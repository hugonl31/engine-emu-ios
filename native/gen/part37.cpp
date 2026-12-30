#include "game.hpp"
// icon 9772
Value f68(Value c2_7467, Value name_7468, Value x_7469, double y_7470, Value col_7471, Value back5_7472) { Globals& G = *now_; 
(void)({ const Value t607 = c2_7467; invoke(t607, NM(31), SITE(475), nullptr, uint32_t(0)); });
(void)({ const Value t608 = c2_7467; ({ const Value t609[] = {x_7469, Value(y_7470)}; invoke(t608, NM(180), SITE(476), t609, uint32_t(2)); }); });
if (equal(name_7468, TX(86))) {
{
(void)({ const Value t610 = col_7471; set(c2_7467, NM(25), t610, SITE(477)); t610; });
(void)({ const Value t611 = TX(11); set(c2_7467, NM(28), t611, SITE(478)); t611; });
(void)({ const Value t612 = c2_7467; ({ const Value t613[] = {TX(87), Value(0.0), Value((-1.0))}; invoke(t612, NM(29), SITE(479), t613, uint32_t(3)); }); });
(void)({ const Value t614 = c2_7467; invoke(t614, NM(38), SITE(480), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7473 = element(G.ICON_355, name_7468);
(void)({ const Value t616 = ({ const Value t615 = col_7471; set(c2_7467, NM(158), t615, SITE(481)); t615; }); set(c2_7467, NM(25), t616, SITE(482)); t616; });
(void)({ const double t617 = 1.2; set(c2_7467, NM(162), Value(t617), SITE(483)); t617; });
(void)({ const Value t619 = ({ const Value t618 = TX(82); set(c2_7467, NM(157), t618, SITE(484)); t618; }); set(c2_7467, NM(156), t619, SITE(485)); t619; });
if (truthy(get(I2_7473, NM(181), SITE(486)))) {
{
(void)({ const Value t621 = ({ const Value t620[] = {get(I2_7473, NM(181), SITE(487))}; call(G.say_353, undefined, t620, uint32_t(1)); }); ({ const Value t622[] = {c2_7467}; call(t621, undefined, t622, uint32_t(1)); }); });
(void)({ const Value t623 = c2_7467; invoke(t623, NM(161), SITE(488), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7473, NM(112), SITE(489)))) {
for (Walk t624(get(I2_7473, NM(112), SITE(490))); t624.next();) { const Value t625 = listOf(t624.now()); Value a2_7474 = element(t625, 0.0); Value b_7475 = element(t625, 1.0); Value r_7476 = element(t625, 2.0);
{
(void)({ const Value t626 = c2_7467; invoke(t626, NM(159), SITE(491), nullptr, uint32_t(0)); });
(void)({ const Value t627 = c2_7467; ({ const Value t628[] = {a2_7474, b_7475, r_7476, Value(0.0), Value(7.0)}; invoke(t627, NM(175), SITE(492), t628, uint32_t(5)); }); });
(void)({ const Value t629 = c2_7467; invoke(t629, NM(161), SITE(493), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7473, NM(126), SITE(494)))) {
for (Walk t630(get(I2_7473, NM(126), SITE(495))); t630.next();) { const Value t631 = listOf(t630.now()); Value a2_7477 = element(t631, 0.0); Value b_7478 = element(t631, 1.0); Value r_7479 = element(t631, 2.0);
{
(void)({ const Value t632 = c2_7467; invoke(t632, NM(159), SITE(496), nullptr, uint32_t(0)); });
(void)({ const Value t633 = c2_7467; ({ const Value t634[] = {a2_7477, b_7478, r_7479, Value(0.0), Value(7.0)}; invoke(t633, NM(175), SITE(497), t634, uint32_t(5)); }); });
(void)({ const Value t635 = c2_7467; invoke(t635, NM(163), SITE(498), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7473, NM(182), SITE(499)))) {
{
(void)({ const Value t636 = back5_7472; set(c2_7467, NM(25), t636, SITE(500)); t636; });
(void)({ const Value t638 = ({ const Value t637[] = {get(I2_7473, NM(182), SITE(501))}; call(G.say_353, undefined, t637, uint32_t(1)); }); ({ const Value t639[] = {c2_7467}; call(t638, undefined, t639, uint32_t(1)); }); });
(void)({ const Value t640 = c2_7467; invoke(t640, NM(161), SITE(502), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7473, NM(183), SITE(503)))) {
{
(void)({ const Value t642 = ({ const Value t641[] = {get(I2_7473, NM(183), SITE(504))}; call(G.say_353, undefined, t641, uint32_t(1)); }); ({ const Value t643[] = {c2_7467}; call(t642, undefined, t643, uint32_t(1)); }); });
(void)({ const Value t644 = c2_7467; invoke(t644, NM(163), SITE(505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t645 = c2_7467; invoke(t645, NM(38), SITE(506), nullptr, uint32_t(0)); });
return undefined;
}
// function 10016
Value w88(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_7601 = c.fn->held_()[0]; const Value all6_7605 = c.fn->held_()[1]; const Value name_7600 = c.fn->held_()[2]; const Value kind3_7603 = c.fn->held_()[3];  Value l_7621 = c[0]; 
return Value((f86(l_7621, sh3_7601, all6_7605, name_7600, kind3_7603) || less(({ const Value t918[] = {l_7621}; call(G.round_373, undefined, t918, uint32_t(1)); }), Value(0.034), 0)));
}
// fillRect 10364
Value w121(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_7790 = c.fn->held_()[2]; const Value Y_7791 = c.fn->held_()[3]; const Value out10_7793 = c.fn->held_()[4]; Box* n3_7799 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_7891 = c[0]; Value y_7892 = c[1]; Value w_7893 = c[2]; Value h4_7894 = c[3]; 
(void)({ const Value t1155 = get(own8_7794, NM(44), SITE(771)); ({ const Value t1156[] = {self, x_7891, y_7892, w_7893, h4_7894}; invoke(t1155, NM(226), SITE(772), t1156, uint32_t(5)); }); });
(void)f107(listed({f104(self, x_7891, y_7892, M7_7795), f104(self, add(x_7891, w_7893), y_7892, M7_7795), ({ Value t1157 = add(x_7891, w_7893); f104(self, t1157, add(y_7892, h4_7894), M7_7795); }), f104(self, x_7891, add(y_7892, h4_7894), M7_7795)}), self, X_7790, Y_7791, out10_7793, n3_7799);
return undefined;
}
// dimBox 10497
Value w140(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7984 = c[0]; Value b_7985 = c[1]; Value w_7986 = c[2]; Value h4_7987 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = Value(0.2); Value q2_7988 = t1252; 
(void)({ const Value t1253 = P14_7939->v; ({ const Value t1254[] = {listed({listed({a2_7984, b_7985}), listed({add(a2_7984, w_7986), b_7985}), listed({add(a2_7984, w_7986), add(b_7985, h4_7987)}), listed({a2_7984, add(b_7985, h4_7987)})}), q2_7988}; invoke(t1253, NM(250), SITE(832), t1254, uint32_t(2)); }); });
return undefined;
}
// function 16999
Value w283(const Call& c) { (void)c;     Value v_9289 = c[0]; 
return Value((num(v_9289) * 0.78));
}
// function 19267
Value w326(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const Value a2_9681 = c.fn->held_()[1]; const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9683 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9681, u_9683), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// function 19413
Value w356(const Call& c) { (void)c;   const Value base10_9548 = c.fn->held_()[0]; const Value cuts2_9551 = c.fn->held_()[1];  Value x2_9768 = c[0]; 
Value v_9769 = ({ const Value t4948 = base10_9548; truthy(t4948) ? t4948 : Value(999.0); });
for (Walk t4949(cuts2_9551); t4949.next();) { const Value t4950 = listOf(t4949.now()); Value a2_9770 = element(t4950, 0.0); Value q2_9771 = element(t4950, 1.0); Value b_9772 = element(t4950, 2.0);
if ((less(x2_9768, a2_9770, 3) && less(x2_9768, b_9772, 0))) {
(void)(v_9769 = Value(Jmin(num(v_9769), num(q2_9771))));
}
}
return (equal(v_9769, Value(999.0)) ? Value(0.0) : v_9769);
}
// patch 24792
Value w521(const Call& c) { Globals& G = *now_; (void)c;     const Value t6996 = c[0]; needObject(t6996); Value Z6_10770 = get(t6996, NM(623), SITE(4751)); Value e_10771 = get(t6996, NM(216), SITE(4752)); Value f3_10772 = get(t6996, NM(181), SITE(4753)); Value dir_10773 = get(t6996, NM(114), SITE(4754)); Value hi_10774 = get(t6996, NM(624), SITE(4755)); Value reach7_10775 = get(t6996, NM(198), SITE(4756)); Value gap3_10776 = get(t6996, NM(303), SITE(4757)); Value edges2_10777 = get(t6996, NM(625), SITE(4758)); Value rough_10778 = get(t6996, NM(65), SITE(4759)); Value steps3_10779 = get(t6996, NM(626), SITE(4760)); Value warm15_10780 = get(t6996, NM(508), SITE(4761)); Value gain2_10781 = get(t6996, NM(627), SITE(4762)); 
double near13_10782 = Jmin(10.0, (num(Z6_10770) - 8.0)); Value key7_10783 = ({ const Value t6999 = ({ const Value t6997 = listed({Value((num(Z6_10770) * 2.0)), Value((num(e_10771) * 10.0)), Value((num(f3_10772) / 8.0)), dir_10773, Value((num(hi_10774) * 5.0)), reach7_10775, Value((num(gap3_10776) * 4.0)), Value((num(element(edges2_10777, 0.0)) * 2.0)), Value((num(element(edges2_10777, 1.0)) * 2.0)), Value((num(rough_10778) * 10.0)), steps3_10779, Value((num(warm15_10780) * 10.0)), Value((num(gain2_10781) * 5.0))}); ({ const Value t6998[] = {get(global(NM(14), SITE(4763)), NM(15), SITE(4764))}; invoke(t6997, NM(16), SITE(4765), t6998, uint32_t(1)); }); }); invoke(t6999, NM(17), SITE(4766), nullptr, uint32_t(0)); });
Value q2_10784 = ({ const Value t7000 = G.have_844; ({ const Value t7001[] = {key7_10783}; invoke(t7000, NM(176), SITE(4767), t7001, uint32_t(1)); }); });
if (truthy(q2_10784)) {
{
(void)({ const Value t7002 = G.have_844; ({ const Value t7003[] = {key7_10783}; invoke(t7002, NM(496), SITE(4768), t7003, uint32_t(1)); }); });
(void)({ const Value t7004 = G.have_844; ({ const Value t7005[] = {key7_10783, q2_10784}; invoke(t7004, NM(179), SITE(4769), t7005, uint32_t(2)); }); });
return q2_10784;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_10786 = f522(G.FAR3_842, e_10771, f3_10772, Z6_10770); double y12_10787 = f522((-near13_10782), e_10771, f3_10772, Z6_10770); double x12_10788 = ({ double t7006 = (num(reach7_10775) * num(f3_10772)); (t7006 / (num(Z6_10770) - 3.0)); }); Value cv_10789 = ({ const Value t7007 = global(NM(5), SITE(4770)); ({ const Value t7008[] = {TX(18)}; invoke(t7007, NM(39), SITE(4771), t7008, uint32_t(1)); }); });
(void)({ const double t7009 = G.NX_840; set(cv_10789, NM(27), Value(t7009), SITE(4772)); t7009; });
(void)({ const double t7010 = G.NY_841; set(cv_10789, NM(40), Value(t7010), SITE(4773)); t7010; });
Value x_10790 = ({ const Value t7011 = cv_10789; ({ const Value t7012[] = {TX(19)}; invoke(t7011, NM(41), SITE(4774), t7012, uint32_t(1)); }); }); Value im_10791 = ({ Value t7014; t7014 = ({ const Value t7015 = x_10790; const Value t7016 = get(t7015, NM(628), SITE(4775)); if (t7016.none()) goto L7013; ({ const Value t7017[] = {Value(G.NX_840), Value(G.NY_841)}; call(t7016, t7015, t7017, uint32_t(2)); }); }); L7013: t7014; });
if (!truthy(({ Value t7019; t7019 = ({ const Value t7020 = im_10791; if (t7020.none()) goto L7018; get(t7020, NM(629), SITE(4776)); }); L7018: t7019; }))) {
return null;
}
Value D9_10792 = get(im_10791, NM(629), SITE(4777)); Value tint4_10793 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_10797 = 0.0;
for (; ({ double t7022 = j_10797; (t7022 < G.NY_841); }); (j_10797 = (j_10797 + 1.0))) {
{
double y_10798 = (y02_10786 + ({ double t7023 = ((y12_10787 - y02_10786) * j_10797); (t7023 / (G.NY_841 - 1.0)); })); double z_10799 = (1.0 / ({ double t7024 = (1.0 / num(Z6_10770)); (t7024 + (y_10798 / (num(e_10771) * num(f3_10772)))); })); double u_10800 = (z_10799 - num(Z6_10770)); double side7_10801 = ({ Value t7027 = ({ const Value t7025[] = {Value((G.FAR3_842 - u_10800)), Value(0.0), Value(6.0)}; call(G.ease_225, undefined, t7025, uint32_t(3)); }); (num(t7027) * num(({ const Value t7026[] = {Value((u_10800 + near13_10782)), Value(0.0), Value(2.5)}; call(G.ease_225, undefined, t7026, uint32_t(3)); }))); }); double off3_10802 = ({ double t7028 = (num(element(edges2_10777, 0.0)) - u_10800); Jmax(t7028, (u_10800 - num(element(edges2_10777, 1.0)))); }); double k_10803 = (side7_10801 * (1.0 - ({ double t7030 = (1.0 - num(rough_10778)); (t7030 * num(({ const Value t7029[] = {Value(off3_10802), Value((-0.3)), Value(0.8)}; call(G.ease_225, undefined, t7029, uint32_t(3)); }))); })));
{ double i_10804 = 0.0;
for (; ({ double t7032 = i_10804; (t7032 < G.NX_840); }); (i_10804 = (i_10804 + 1.0))) {
{
double s2_10805 = ({ double t7033 = i_10804; (t7033 / (G.NX_840 - 1.0)); }); double X_10806 = ((x12_10788 * s2_10805) * s2_10805); double a2_10807 = ((X_10806 * z_10799) / num(f3_10772)); double b_10808 = ((-u_10800) * num(dir_10773)); double E2_10809 = ({ double t7039 = ({ double t7035 = (num(gain2_10781) * k_10803); (t7035 * (1.0 - num(({ const Value t7034[] = {Value(s2_10805), Value(0.9), Value(1.0)}; call(G.ease_225, undefined, t7034, uint32_t(3)); })))); }); (t7039 * ({ double t7038 = ({ double t7036 = (1.0 - (0.3 * num(hi_10774))); (t7036 * f519(a2_10807, b_10808, (-0.66), gap3_10776)); }); (t7038 + ({ double t7037 = (0.8 * num(hi_10774)); (t7037 * f520(a2_10807, b_10808, (-0.66), gap3_10776)); })); })); }); double o_10810 = (({ double t7041 = ({ double t7040 = j_10797; (t7040 * G.NX_840); }); (t7041 + i_10804); }) * 4.0);
{ double n3_10811 = 0.0;
for (; (n3_10811 < 3.0); (n3_10811 = (n3_10811 + 1.0))) {
{
double G16_10812 = (1.0 + (E2_10809 * Jpow(num(element(tint4_10793, n3_10811)), ((E2_10809 > 1.0) ? 1.0 : E2_10809))));
(void)({ double t7044 = (o_10810 + n3_10811); ({ const double t7043 = (truthy(steps3_10779) ? (255.0 * (Jpow(G16_10812, (1.0 / num(steps3_10779))) - 1.0)) : (255.0 * (1.0 - (1.0 / G16_10812)))); put(D9_10792, Value(t7044), Value(t7043)); t7043; }); });
}
} }
(void)({ const double t7045 = 255.0; put(D9_10792, Value((o_10810 + 3.0)), Value(t7045)); t7045; });
}
} }
}
} }
(void)({ const Value t7046 = x_10790; ({ const Value t7047[] = {im_10791, Value(0.0), Value(0.0)}; invoke(t7046, NM(630), SITE(4778), t7047, uint32_t(3)); }); });
Value wide4_10794 = ({ const Value t7048 = global(NM(5), SITE(4779)); ({ const Value t7049[] = {TX(18)}; invoke(t7048, NM(39), SITE(4780), t7049, uint32_t(1)); }); });
(void)({ const double t7050 = 320.0; set(wide4_10794, NM(27), Value(t7050), SITE(4781)); t7050; });
(void)({ const double t7051 = G.NY_841; set(wide4_10794, NM(40), Value(t7051), SITE(4782)); t7051; });
Value w_10795 = ({ const Value t7052 = wide4_10794; ({ const Value t7053[] = {TX(19)}; invoke(t7052, NM(41), SITE(4783), t7053, uint32_t(1)); }); });
{ double i_10813 = 0.0;
for (; (i_10813 < 320.0); (i_10813 = (i_10813 + 1.0))) {
{
double s2_10814 = ({ double t7055 = std::sqrt(((i_10813 + 0.5) / 320.0)); (t7055 * (G.NX_840 - 1.0)); });
(void)({ const Value t7056 = w_10795; ({ const Value t7057[] = {cv_10789, ({ const Value t7058[] = {Value(s2_10814), Value(0.0), Value((G.NX_840 - 1.0))}; call(G.clamp4_222, undefined, t7058, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_841), Value(i_10813), Value(0.0), Value(1.0), Value(G.NY_841)}; invoke(t7056, NM(46), SITE(4784), t7057, uint32_t(9)); }); });
}
} }
(void)(q2_10784 = made(SHAPE(84), {wide4_10794, Value(0.0), Value(x12_10788), Value(y02_10786), Value(y12_10787)}));
(void)({ const Value t7059 = G.have_844; ({ const Value t7060[] = {key7_10783, q2_10784}; invoke(t7059, NM(179), SITE(4785), t7060, uint32_t(2)); }); });
if (({ Value t7061 = get(G.have_844, NM(177), SITE(4786)); less(t7061, Value(G.KEEP_843), 1); })) {
(void)({ const Value t7062 = G.have_844; ({ const Value t7063[] = {get(({ const Value t7065 = ({ const Value t7064 = G.have_844; invoke(t7064, NM(442), SITE(4787), nullptr, uint32_t(0)); }); invoke(t7065, NM(494), SITE(4788), nullptr, uint32_t(0)); }), NM(495), SITE(4789))}; invoke(t7062, NM(496), SITE(4790), t7063, uint32_t(1)); }); });
}
return q2_10784;
}
// hand7 25123
Value f526(Value q2_10873, Value d_10874, Value S37_10835) { 
return listed({({ Value t7296 = element(S37_10835, 0.0); add(t7296, element(({ const Value t7295 = q2_10873; truthy(t7295) ? t7295 : d_10874; }), 0.0)); }), ({ Value t7298 = element(S37_10835, 1.0); add(t7298, element(({ const Value t7297 = q2_10873; truthy(t7297) ? t7297 : d_10874; }), 1.0)); })});
}
// caps 25137
Value f528(Value l2_10878, double more7_10879, double least_10880, Value c2_10815) { Globals& G = *now_; 
(void)({ const Value t7308 = c2_10815; invoke(t7308, NM(159), SITE(4979), nullptr, uint32_t(0)); });
for (Walk t7309(l2_10878); t7309.next();) { const Value t7310 = listOf(t7309.now()); Value p_10881 = element(t7310, 0.0); Value T4_10882 = element(t7310, 1.0);
{
double r_10883 = (num(({ const Value t7311[] = {add(T4_10882, Value(more7_10879)), Value(least_10880)}; call(G.max2_849, undefined, t7311, uint32_t(2)); })) / 2.0);
{ double i_10884 = 0.0;
for (; ({ double t7314 = i_10884; less(Value(t7314), ({ const Value t7313[] = {Value(1.0), Value((num(lengthOf(p_10881, SITE(4980))) - 1.0))}; call(G.max2_849, undefined, t7313, uint32_t(2)); }), 0); }); (i_10884 = (i_10884 + 1.0))) {
{
const Value t7315 = listOf(element(p_10881, i_10884)); Value x02_10885 = element(t7315, 0.0); Value y02_10886 = element(t7315, 1.0); const Value t7317 = listOf(({ const Value t7316 = element(p_10881, (i_10884 + 1.0)); truthy(t7316) ? t7316 : element(p_10881, i_10884); })); Value x12_10887 = element(t7317, 0.0); Value y12_10888 = element(t7317, 1.0); double t2_10889 = ({ double t7318 = (num(y12_10888) - num(y02_10886)); std::atan2(t7318, (num(x12_10887) - num(x02_10885))); });
(void)({ const Value t7319 = c2_10815; ({ const Value t7320[] = {add(x12_10887, Value((r_10883 * num(({ const Value t7321[] = {Value(t2_10889)}; call(G.sin2_846, undefined, t7321, uint32_t(1)); }))))), Value((num(y12_10888) - (r_10883 * num(({ const Value t7322[] = {Value(t2_10889)}; call(G.cos2_847, undefined, t7322, uint32_t(1)); })))))}; invoke(t7319, NM(166), SITE(4981), t7320, uint32_t(2)); }); });
(void)({ const Value t7323 = c2_10815; ({ const Value t7324[] = {x12_10887, y12_10888, Value(r_10883), Value((t2_10889 - (num(G.PI3_851) / 2.0))), Value((t2_10889 + (num(G.PI3_851) / 2.0)))}; invoke(t7323, NM(175), SITE(4982), t7324, uint32_t(5)); }); });
(void)({ const Value t7325 = c2_10815; ({ const Value t7326[] = {x02_10885, y02_10886, Value(r_10883), Value((t2_10889 + (num(G.PI3_851) / 2.0))), Value((t2_10889 + (num(G.PI3_851) * 1.5)))}; invoke(t7325, NM(175), SITE(4983), t7326, uint32_t(5)); }); });
(void)({ const Value t7327 = c2_10815; invoke(t7327, NM(164), SITE(4984), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// leg3 25215
Value f541(Value q2_10916, Value far7_10917, Value hx7_10830, Value h4_10829, Value P14_10827, bool going2_10826, Value bone2_10845, Value shorts_10852, Value o_10819, Value skin3_10839, Value tr_10837, bool big3_10828, Value tint4_10824, Value shoe_10840, Box* few_10841, Value got_10842, Value c2_10815, Value line8_10825, double w_10822) { Globals& G = *now_; 
Value a2_10918 = listed({add(hx7_10830, Value((truthy(far7_10917) ? (-0.02) : 0.02))), h4_10829}); Value b_10919 = (truthy(get(P14_10827, NM(637), SITE(5021))) ? listed({add(element(q2_10916, 0.0), hx7_10830), add(h4_10829, element(q2_10916, 1.0))}) : listed({add(element(q2_10916, 0.0), Value((going2_10826 ? 0.0 : 0.0))), add(element(q2_10916, 1.0), Value(0.05))})); const Value t7389 = listOf(({ const Value t7387[] = {a2_10918, b_10919, Value(0.432), Value(0.422), Value((truthy(({ const Value t7388 = get(P14_10827, NM(658), SITE(5022)); !truthy(t7388) ? t7388 : Value(!truthy(far7_10917)); })) ? 1.0 : 1.0))}; call(G.joint_862, undefined, t7387, uint32_t(5)); })); Value kn_10920 = element(t7389, 0.0); Value ft_10921 = element(t7389, 1.0);
if (less(get(P14_10827, NM(639), SITE(5023)), Value(1.2), 1)) {
{
(void)({ const Value t7391 = ({ const Value t7390[] = {element(a2_10918, 0.0), element(ft_10921, 0.0), Value(0.5)}; call(G.mix4_855, undefined, t7390, uint32_t(3)); }); put(kn_10920, Value(0.0), t7391); t7391; });
(void)({ const Value t7393 = add(({ const Value t7392[] = {element(a2_10918, 1.0), element(ft_10921, 1.0), Value(0.5)}; call(G.mix4_855, undefined, t7392, uint32_t(3)); }), Value(0.02)); put(kn_10920, Value(1.0), t7393); t7393; });
}
}
(void)({ Value t7396 = listed({a2_10918, kn_10920, ft_10921}); f534(t7396, Value(0.125), (truthy(({ const Value t7395 = shorts_10852; truthy(t7395) ? t7395 : ({ const Value t7394 = get(o_10819, NM(138), SITE(5024)); !truthy(t7394) ? t7394 : Value(!truthy(get(o_10819, NM(641), SITE(5025)))); }); })) ? skin3_10839 : tr_10837), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
if (truthy(({ const Value t7401 = ({ const Value t7400 = ({ Value t7398; t7398 = ({ const Value t7399 = get(o_10819, NM(641), SITE(5026)); if (t7399.none()) goto L7397; get(t7399, NM(580), SITE(5027)); }); L7397: t7398; }); !truthy(t7400) ? t7400 : Value(!truthy(far7_10917)); }); !truthy(t7401) ? t7401 : Value(big3_10828); }))) {
(void)({ Value t7403 = listed({a2_10918, kn_10920, ft_10921}); f536(t7403, 0.03, ({ const Value t7402[] = {get(get(o_10819, NM(641), SITE(5028)), NM(580), SITE(5029))}; call(tint4_10824, undefined, t7402, uint32_t(1)); }), c2_10815, w_10822); });
}
if (truthy(shorts_10852)) {
(void)f534(listed({a2_10918, ({ const Value t7404[] = {a2_10918, kn_10920, Value(0.9)}; call(G.mid2_858, undefined, t7404, uint32_t(3)); })}), Value(0.15), tr_10837, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822);
}
(void)f534(listed({ft_10921, listed({({ Value t7405 = element(ft_10921, 0.0); add(t7405, Value((truthy(get(P14_10827, NM(637), SITE(5030))) ? 0.0 : 0.11))); }), ({ Value t7406 = element(ft_10921, 1.0); add(t7406, Value((truthy(get(P14_10827, NM(637), SITE(5031))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10840, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822);
return undefined;
}
// pouch 25631
Value w562(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3]; const Value S37_10988 = c.fn->held_()[4]; const Value tint4_10983 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ const Value t7778[] = {listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.07))}), listed({add(x_10991, Value(0.07)), Value((num(y_10992) - 0.07))}), listed({add(x_10991, Value(0.055)), add(y_10992, Value(0.07))}), listed({add(x_10991, Value(0.025)), add(y_10992, Value(0.1))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.1))}), listed({Value((num(x_10991) - 0.035)), add(y_10992, Value(0.07))})}), it_10993}; call(area5_10986, undefined, t7778, uint32_t(2)); });
(void)({ Value t7779 = add(x_10991, Value(0.01)); f558(t7779, add(y_10992, Value(0.1)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// knife 25842
Value w616(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8016 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.02))})}); f556(t8016, 0.025, ({ const Value t8015[] = {TX(395)}; call(tint4_10983, undefined, t8015, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// on13 26753
Value f682(Value f3_11340, Box* c2_11072) { 
return Value(function(w683, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), f3_11340}, 2));
}
// function 27608
Value w703(const Call& c) { (void)c;   const Value q2_11438 = c.fn->held_()[0];   
return get(q2_11438, NM(115), SITE(6772));
}
// g 28597
Value w736(const Call& c) { (void)c;   const Value c2_11814 = c.fn->held_()[0];  Value i_11890 = c[0]; Value p_11891 = restArgs(c, 1); 
return ({ const Value t11454 = c2_11814; const Value t11455 = element(t11454, i_11890); ({ Arr* t11456 = array(1); spread(t11456, ({ const Value t11457 = p_11891; invoke(t11457, NM(637), SITE(7269), nullptr, uint32_t(0)); })); const Value t11456r = call(t11455, t11454, t11456->a, uint32_t(t11456->n)); keep(t11456); t11456r; }); });
}
// function 29612
Value w766(const Call& c) { (void)c;   const Value k_12151 = c.fn->held_()[0];  Value u_12152 = c[0]; 
return Value(equal(get(u_12152, NM(135), SITE(7783)), k_12151));
}
// function 29993
Value w788(const Call& c) { Globals& G = *now_; (void)c;   const double f3_12281 = num(c.fn->held_()[0]);  Value v_12282 = c[0]; 
return Value((num(v_12282) * (0.7 + (0.3 * num(({ const Value t12606[] = {Value(f3_12281), Value(2.0)}; call(G.hash2_1052, undefined, t12606, uint32_t(2)); }))))));
}
// function 31181
Value w891(const Call& c) { (void)c;     Value v_12819 = c[0]; 
return Value((num(v_12819) * 0.75));
}
// function 31559
Value w911(const Call& c) { (void)c;     Value a2_12894 = c[0]; 
return ({ const Value t14168 = a2_12894; ({ const Value t14169[] = {TX(58), Value(4.0)}; invoke(t14168, NM(922), SITE(8995), t14169, uint32_t(2)); }); });
}
// function 31826
Value w963(const Call& c) { (void)c;   const Value S37_12998 = c.fn->held_()[0];  Value a2_13000 = c[0]; Value i_13001 = c[1]; 
return ({ const Value t14757 = a2_13000; ({ const Value t14758[] = {add(Value((num(get(S37_12998, NM(7), SITE(9390))) - 1.0)), i_13001), get(S37_12998, NM(108), SITE(9391))}; invoke(t14757, NM(918), SITE(9392), t14758, uint32_t(2)); }); });
}
// function 32166
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13121 = c[0]; 
Value a2_13122 = ({ const Value t15480 = S37_13121; ({ const Value t15481[] = {TX(684), TX(12)}; invoke(t15480, NM(920), SITE(9893), t15481, uint32_t(2)); }); });
(void)({ const Value t15482 = TX(1036); set(a2_13122, NM(57), t15482, SITE(9894)); t15482; });
(void)(co_await Each{({ const Value t15483 = a2_13122; ({ const Value t15484[] = {get(S37_13121, NM(7), SITE(9895)), get(S37_13121, NM(108), SITE(9896))}; invoke(t15483, NM(918), SITE(9897), t15484, uint32_t(2)); }); })});
(void)({ const double t15485 = 1.0; set(a2_13122, NM(114), Value(t15485), SITE(9898)); t15485; });
(void)({ const Value t15486 = S37_13121; ({ const Value t15487[] = {({ const Value t15488 = a2_13122; ({ const Value t15489[] = {TX(675), Value(6.0), made(SHAPE(104), {TX(1036)})}; invoke(t15488, NM(922), SITE(9899), t15489, uint32_t(3)); }); })}; invoke(t15486, NM(317), SITE(9900), t15487, uint32_t(1)); }); });
Value m3_13123 = ({ const Value t15490 = S37_13121; ({ const Value t15491[] = {TX(1037), null, made(SHAPE(206), {add(element(get(S37_13121, NM(322), SITE(9901)), 1.0), Value(1.0)), Value((num(get(S37_13121, NM(108), SITE(9902))) - 0.1)), Value((-1.0))})}; invoke(t15490, NM(921), SITE(9903), t15491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15492 = m3_13123; ({ const Value t15493[] = {add(get(S37_13121, NM(7), SITE(9904)), Value(1.0)), Value((num(get(S37_13121, NM(108), SITE(9905))) - 0.1)), made(SHAPE(181), {Value(2.6)})}; invoke(t15492, NM(918), SITE(9906), t15493, uint32_t(3)); }); })});
(void)({ const Value t15494 = TX(581); set(m3_13123, NM(946), t15494, SITE(9907)); t15494; });
(void)({ const Value t15495 = S37_13121; ({ const Value t15496[] = {TX(580), Value((-14.0)), m3_13123}; invoke(t15495, NM(902), SITE(9908), t15496, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15497 = S37_13121; ({ const Value t15498[] = {Value(2.0)}; invoke(t15497, NM(856), SITE(9909), t15498, uint32_t(1)); }); })});
(void)({ const Value t15499 = TX(1037); set(m3_13123, NM(946), t15499, SITE(9910)); t15499; });
(void)(co_await Each{({ const Value t15500 = m3_13123; ({ const Value t15501[] = {add(get(S37_13121, NM(7), SITE(9911)), Value(0.3)), Value((num(get(S37_13121, NM(108), SITE(9912))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t15500, NM(918), SITE(9913), t15501, uint32_t(3)); }); })});
(void)({ const Value t15502 = ({ 0.0; undefined; }); set(a2_13122, NM(57), t15502, SITE(9914)); t15502; });
(void)({ const Value t15503 = S37_13121; ({ const Value t15504[] = {TX(986), Value((-14.0)), a2_13122}; invoke(t15503, NM(902), SITE(9915), t15504, uint32_t(3)); }); });
(void)({ const Value t15505 = S37_13121; ({ const Value t15506[] = {({ const Value t15507 = a2_13122; ({ const Value t15508[] = {TX(926), Value(2.0)}; invoke(t15507, NM(922), SITE(9916), t15508, uint32_t(2)); }); })}; invoke(t15505, NM(317), SITE(9917), t15506, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15509 = m3_13123; ({ const Value t15510[] = {add(get(S37_13121, NM(7), SITE(9918)), Value(3.4)), Value((num(get(S37_13121, NM(108), SITE(9919))) - 0.1)), made(SHAPE(181), {Value(3.4)})}; invoke(t15509, NM(918), SITE(9920), t15510, uint32_t(3)); }); })});
(void)({ const Value t15511 = TX(581); set(m3_13123, NM(946), t15511, SITE(9921)); t15511; });
(void)({ const double t15512 = 1.0; set(m3_13123, NM(761), Value(t15512), SITE(9922)); t15512; });
(void)(co_await Each{({ const Value t15513 = S37_13121; ({ const Value t15514[] = {({ const Value t15515 = S37_13121; ({ const Value t15516[] = {Value(4.0), Value(8.0)}; invoke(t15515, NM(115), SITE(9923), t15516, uint32_t(2)); }); })}; invoke(t15513, NM(856), SITE(9924), t15514, uint32_t(1)); }); })});
(void)({ const double t15517 = 0.0; set(m3_13123, NM(761), Value(t15517), SITE(9925)); t15517; });
(void)(co_await Each{({ const Value t15518 = a2_13122; ({ const Value t15519[] = {TX(731), Value(2.4)}; invoke(t15518, NM(922), SITE(9926), t15519, uint32_t(2)); }); })});
(void)({ const Value t15520 = TX(1037); set(m3_13123, NM(946), t15520, SITE(9927)); t15520; });
(void)({ const Value t15521 = S37_13121; ({ const Value t15522[] = {({ const Value t15523 = Value(function(w1025, "", 0, {m3_13123, S37_13121}, 0)); call(t15523, undefined, nullptr, uint32_t(0)); })}; invoke(t15521, NM(317), SITE(9928), t15522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15524 = a2_13122; ({ const Value t15525[] = {Value((-1.0))}; invoke(t15524, NM(924), SITE(9929), t15525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32325
Value w1049(const Call& c) { (void)c;     Value a2_13173 = c[0]; 
return ({ const Value t15832 = a2_13173; ({ const Value t15833[] = {Value(1.0)}; invoke(t15832, NM(924), SITE(10145), t15833, uint32_t(1)); }); });
}
// function 33024
Value w1144(const Call& c) { (void)c;   const Value o_13391 = c.fn->held_()[0];   
return get(o_13391, NM(928), SITE(11187));
}
// function 33091
Value w1159(const Call& c) { (void)c;   const Value S37_13409 = c.fn->held_()[0]; const Value D9_13411 = c.fn->held_()[1];  Value a2_13427 = c[0]; Value i_13428 = c[1]; 
return ({ const Value t17713 = Value(function(w1160, "", 0, {S37_13409, i_13428, a2_13427, D9_13411}, 0)); call(t17713, undefined, nullptr, uint32_t(0)); });
}
// function 34100
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13666 = c[0]; 
Value a2_13667 = ({ const Value t19527 = S37_13666; ({ const Value t19528[] = {TX(684), ({ const Value t19529 = S37_13666; ({ const Value t19530[] = {TX(12), TX(9)}; invoke(t19529, NM(919), SITE(12623), t19530, uint32_t(2)); }); })}; invoke(t19527, NM(920), SITE(12624), t19528, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19531 = a2_13667; ({ const Value t19532[] = {({ Value t19535 = get(G.WC_1085, NM(861), SITE(12625)); add(t19535, Value((num(({ const Value t19533 = S37_13666; ({ const Value t19534[] = {Value((-1.0)), Value(1.0)}; invoke(t19533, NM(919), SITE(12626), t19534, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1127, NM(341), SITE(12627)), made(SHAPE(191), {({ const Value t19536 = S37_13666; ({ const Value t19537[] = {Value(0.4)}; invoke(t19536, NM(221), SITE(12628), t19537, uint32_t(1)); }); })})}; invoke(t19531, NM(918), SITE(12629), t19532, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19538[] = {S37_13666, a2_13667}; call(G.toilet_6068, undefined, t19538, uint32_t(2)); })});
if (truthy(({ const Value t19539 = S37_13666; ({ const Value t19540[] = {Value(0.4)}; invoke(t19539, NM(221), SITE(12630), t19540, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19541 = a2_13667; ({ const Value t19542[] = {TX(730), Value(3.0)}; invoke(t19541, NM(922), SITE(12631), t19542, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19543 = a2_13667; invoke(t19543, NM(924), SITE(12632), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34194
static Sleeper g1282(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13706 = c[0]; 
Value l_13707 = listed({({ const Value t19777 = S37_13706; ({ const Value t19778[] = {TX(944), TX(12)}; invoke(t19777, NM(920), SITE(12772), t19778, uint32_t(2)); }); }), ({ const Value t19779 = S37_13706; ({ const Value t19780[] = {TX(721), TX(12)}; invoke(t19779, NM(920), SITE(12773), t19780, uint32_t(2)); }); }), ({ const Value t19781 = S37_13706; ({ const Value t19782[] = {TX(944), TX(12)}; invoke(t19781, NM(920), SITE(12774), t19782, uint32_t(2)); }); })});
(void)({ const Value t19783 = S37_13706; ({ const Value t19784[] = {TX(1218), Value((-24.0)), element(l_13707, 0.0)}; invoke(t19783, NM(902), SITE(12775), t19784, uint32_t(3)); }); });
{ double r_13709 = 0.0;
for (; (r_13709 < 5.0); (r_13709 = (r_13709 + 1.0))) {
{
Value at14_13710 = ({ Value t19788 = get(S37_13706, NM(7), SITE(12776)); add(t19788, ({ const Value t19786 = S37_13706; ({ const Value t19787[] = {Value((-2.5)), Value(2.5)}; invoke(t19786, NM(115), SITE(12777), t19787, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19789 = S37_13706; ({ Arr* t19790 = array(1); spread(t19790, ({ const Value t19791 = l_13707; ({ const Value t19792[] = {Value(function(w1283, "", 2, {at14_13710, S37_13706}, 2))}; invoke(t19791, NM(16), SITE(12778), t19792, uint32_t(1)); }); })); const Value t19790r = invoke(t19789, NM(270), SITE(12779), t19790->a, uint32_t(t19790->n)); keep(t19790); t19790r; }); })});
if (truthy(({ const Value t19793 = S37_13706; ({ const Value t19794[] = {Value(0.5)}; invoke(t19793, NM(221), SITE(12780), t19794, uint32_t(1)); }); }))) {
(void)({ const Value t19795 = S37_13706; ({ const Value t19796[] = {TX(958), Value((-21.0)), element(l_13707, Jmod(r_13709, 3.0))}; invoke(t19795, NM(902), SITE(12781), t19796, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19797 = S37_13706; ({ const Value t19798[] = {({ const Value t19799 = element(l_13707, Jmod(r_13709, 3.0)); ({ const Value t19800[] = {TX(950), Value(1.4)}; invoke(t19799, NM(922), SITE(12782), t19800, uint32_t(2)); }); }), ({ const Value t19801 = element(l_13707, Jmod((r_13709 + 1.0), 3.0)); ({ const Value t19802[] = {TX(731), Value(1.4)}; invoke(t19801, NM(922), SITE(12783), t19802, uint32_t(2)); }); })}; invoke(t19797, NM(270), SITE(12784), t19798, uint32_t(2)); }); })});
}
} }
Value m3_13708 = ({ const Value t19803 = S37_13706; ({ const Value t19804[] = {TX(886), TX(12)}; invoke(t19803, NM(920), SITE(12785), t19804, uint32_t(2)); }); });
(void)({ const Value t19805 = TX(959); set(m3_13708, NM(113), t19805, SITE(12786)); t19805; });
(void)({ const Value t19806 = m3_13708; ({ const Value t19807[] = {TX(1053), Value((-24.0))}; invoke(t19806, NM(967), SITE(12787), t19807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19808 = m3_13708; ({ const Value t19809[] = {Value((num(get(S37_13706, NM(7), SITE(12788))) - 4.0)), get(S37_13706, NM(108), SITE(12789))}; invoke(t19808, NM(918), SITE(12790), t19809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19810 = m3_13708; ({ const Value t19811[] = {TX(959), Value(1.6)}; invoke(t19810, NM(922), SITE(12791), t19811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19812 = S37_13706; ({ Arr* t19813 = array(2); t19813->push(({ const Value t19814 = m3_13708; ({ const Value t19815[] = {Value((-1.0))}; invoke(t19814, NM(924), SITE(12792), t19815, uint32_t(1)); }); })); spread(t19813, ({ const Value t19816 = l_13707; ({ const Value t19817[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19816, NM(16), SITE(12793), t19817, uint32_t(1)); }); })); const Value t19813r = invoke(t19812, NM(270), SITE(12794), t19813->a, uint32_t(t19813->n)); keep(t19813); t19813r; }); })});
co_return undefined;
}
Value w1282(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1282(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36496
Value w1412(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14146 = c.fn->held_()[0];  Value a2_14148 = c[0]; Value i_14149 = c[1]; 
return ({ const Value t22545 = a2_14148; ({ const Value t22546[] = {Value(({ double t22547 = (num(get(S37_14146, NM(7), SITE(14556))) - 1.4); (t22547 + (num(i_14149) * 1.4)); })), get(S37_14146, NM(108), SITE(14557)), G.slow3_1137}; invoke(t22545, NM(918), SITE(14558), t22546, uint32_t(3)); }); });
}
// draw 38076
Value f1487(Value K_14423, Value a2_14424, Value x_14425, Value y_14426, double m3_14427) { Globals& G = *now_; 
double roof4_14428 = (equal(({ Value t23467; t23467 = ({ const Value t23469 = ({ const Value t23468 = get(K_14423, NM(873), SITE(15197)); if (t23468.none()) goto L23466; get(t23468, NM(929), SITE(15198)); }); if (t23469.none()) goto L23466; get(t23469, NM(56), SITE(15199)); }); L23466: t23467; }), TX(40)) ? ({ double t23456 = ({ Value t23454 = ({ const Value t23451[] = {Value(((17.0 - num(({ const Value t23452[] = {get(a2_14424, NM(7), SITE(15189))}; call(G.abs7_1164, undefined, t23452, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1168, undefined, t23451, uint32_t(1)); }); (num(t23454) * num(({ const Value t23453[] = {Value(((25.0 - num(get(a2_14424, NM(108), SITE(15190)))) / 2.0))}; call(G.clamp6_1168, undefined, t23453, uint32_t(1)); }))); }); (t23456 * num(({ const Value t23455[] = {Value(((num(get(a2_14424, NM(108), SITE(15191))) - 12.4) / 2.0))}; call(G.clamp6_1168, undefined, t23455, uint32_t(1)); }))); }) : (equal(({ Value t23463; t23463 = ({ const Value t23465 = ({ const Value t23464 = get(K_14423, NM(873), SITE(15194)); if (t23464.none()) goto L23462; get(t23464, NM(929), SITE(15195)); }); if (t23465.none()) goto L23462; get(t23465, NM(56), SITE(15196)); }); L23462: t23463; }), TX(41)) ? (0.15 + ({ double t23461 = (0.65 * num(({ const Value t23457[] = {Value(((num(get(a2_14424, NM(108), SITE(15192))) - 20.0) / 3.0))}; call(G.clamp6_1168, undefined, t23457, uint32_t(1)); }))); (t23461 * num(({ Arr* t23458 = array(1); spread(t23458, ({ const Value t23459 = G.LAMPS3_1086; ({ const Value t23460[] = {Value(function(w1488, "", 1, {a2_14424}, 2))}; invoke(t23459, NM(16), SITE(15193), t23460, uint32_t(1)); }); })); const Value t23458r = call(G.max8_1163, undefined, t23458->a, uint32_t(t23458->n)); keep(t23458); t23458r; }))); })) : 0.25)); Value tint4_14429 = ({ const Value t23470[] = {K_14423, Value(roof4_14428)}; call(G.toner_1182, undefined, t23470, uint32_t(2)); }); Value line8_14430 = (truthy(get(K_14423, NM(872), SITE(15202))) ? TX(1339) : ({ const Value t23471 = K_14423; ({ const Value t23472[] = {get(K_14423, NM(48), SITE(15200)), Value(0.7)}; invoke(t23471, NM(233), SITE(15201), t23472, uint32_t(2)); }); }));
if (truthy(get(a2_14424, NM(984), SITE(15203)))) {
{
(void)({ const Value t23473 = get(K_14423, NM(128), SITE(15204)); invoke(t23473, NM(31), SITE(15205), nullptr, uint32_t(0)); });
(void)({ const Value t23474 = get(K_14423, NM(128), SITE(15206)); const Value t23476 = get(t23474, NM(45), SITE(15207)); const double t23477 = (num(t23476) * num(({ const Value t23478[] = {get(a2_14424, NM(984), SITE(15208))}; call(G.clamp6_1168, undefined, t23478, uint32_t(1)); }))); set(t23474, NM(45), Value(t23477), SITE(15209)); t23477; });
}
}
if (truthy(get(a2_14424, NM(936), SITE(15210)))) {
{
(void)({ const Value t23485 = ({ const Value t23484 = ({ Value t23483 = G.THINGS_1189; element(t23483, ({ const Value t23482 = ({ const Value t23481 = ({ const Value t23479[] = {K_14423, a2_14424}; call(G.outside_1183, undefined, t23479, uint32_t(2)); }); !truthy(t23481) ? t23481 : ({ Value t23480 = G.PACKS2_1188; element(t23480, get(a2_14424, NM(936), SITE(15211))); }); }); truthy(t23482) ? t23482 : get(a2_14424, NM(936), SITE(15212)); })); }); truthy(t23484) ? t23484 : Value(function(w1489, "", 0, {}, 2)); }); ({ const Value t23486[] = {K_14423, a2_14424, x_14425, y_14426, Value(m3_14427), tint4_14429, line8_14430}; call(t23485, undefined, t23486, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_14424, NM(946), SITE(15213)))) {
{
Value B12_14432 = ({ Value t23487 = G.BEASTS_952; element(t23487, get(a2_14424, NM(946), SITE(15214))); }); Value lying5_14433 = get(a2_14424, NM(764), SITE(15215)); Value cloth4_14434 = ({ const bool t23489 = !truthy(get(K_14423, NM(872), SITE(15216))); !t23489 ? Value(t23489) : ({ const Value t23488[] = {K_14423, a2_14424}; call(G.clothes_1184, undefined, t23488, uint32_t(2)); }); });
if (truthy(B12_14432)) {
{
if ((!truthy(get(a2_14424, NM(635), SITE(15217))) && !truthy(get(a2_14424, NM(321), SITE(15218))))) {
(void)({ Value t23494 = x_14425; Value t23495 = y_14426; f1485(K_14423, t23494, t23495, (({ Value t23493 = ({ const Value t23491 = get(B12_14432, NM(299), SITE(15219)); truthy(t23491) ? t23491 : ({ const Value t23490[] = {Value(0.2), Value((num(get(B12_14432, NM(428), SITE(15220))) * 0.7))}; call(G.max8_1163, undefined, t23490, uint32_t(2)); }); }); (num(t23493) * num(({ const Value t23492 = get(a2_14424, NM(135), SITE(15221)); truthy(t23492) ? t23492 : Value(1.0); }))); }) * m3_14427)); });
}
Value o_14435 = made(SHAPE(279), {get(a2_14424, NM(114), SITE(15222)), (({ Value t23502 = get(a2_14424, NM(111), SITE(15231)); equal(t23502, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B12_14432, NM(307), SITE(15230))) ? get(a2_14424, NM(111), SITE(15223)) : Value(({ double t23501 = ({ Value t23500 = get(a2_14424, NM(111), SITE(15224)); (num(t23500) / num(({ const Value t23499 = ({ const Value t23498 = ({ const Value t23496[] = {get(a2_14424, NM(946), SITE(15225)), get(a2_14424, NM(336), SITE(15226)), get(a2_14424, NM(135), SITE(15227))}; call(G.STRIDE_905, undefined, t23496, uint32_t(3)); }); truthy(t23498) ? t23498 : ({ Value t23497 = G.PACE_1143; element(t23497, get(a2_14424, NM(946), SITE(15228))); }); }); truthy(t23499) ? t23499 : Value((num(get(B12_14432, NM(428), SITE(15229))) * 0.85)); }))); }); (t23501 * G.TAU19_1167); })))), get(a2_14424, NM(49), SITE(15232)), tint4_14429, get(a2_14424, NM(91), SITE(15233)), get(a2_14424, NM(380), SITE(15234)), get(a2_14424, NM(490), SITE(15235)), get(a2_14424, NM(169), SITE(15236)), get(a2_14424, NM(756), SITE(15237)), get(a2_14424, NM(336), SITE(15238)), get(a2_14424, NM(581), SITE(15239)), get(a2_14424, NM(820), SITE(15240)), get(a2_14424, NM(474), SITE(15241)), get(a2_14424, NM(814), SITE(15242)), get(a2_14424, NM(131), SITE(15243)), get(a2_14424, NM(634), SITE(15244)), get(a2_14424, NM(815), SITE(15245)), ({ const Value t23503 = get(a2_14424, NM(761), SITE(15246)); truthy(t23503) ? t23503 : Value(0.0); }), ({ double t23506 = ({ Value t23505 = get(K_14423, NM(123), SITE(15247)); (num(t23505) * num(({ const Value t23504 = get(a2_14424, NM(754), SITE(15248)); truthy(t23504) ? t23504 : Value(5.0); }))); }); add(Value(t23506), get(a2_14424, NM(49), SITE(15249))); }), get(a2_14424, NM(971), SITE(15250)), get(a2_14424, NM(762), SITE(15251)), lying5_14433, get(a2_14424, NM(135), SITE(15252)), get(K_14423, NM(123), SITE(15253)), Value(0.8), line8_14430});
if (truthy(get(a2_14424, NM(985), SITE(15254)))) {
{
(void)({ const Value t23507 = get(K_14423, NM(128), SITE(15255)); invoke(t23507, NM(31), SITE(15256), nullptr, uint32_t(0)); });
(void)({ const Value t23508 = get(K_14423, NM(128), SITE(15257)); ({ const Value t23509[] = {x_14425, y_14426}; invoke(t23508, NM(180), SITE(15258), t23509, uint32_t(2)); }); });
(void)({ const Value t23510 = get(K_14423, NM(128), SITE(15259)); ({ const Value t23511[] = {get(a2_14424, NM(985), SITE(15260))}; invoke(t23510, NM(556), SITE(15261), t23511, uint32_t(1)); }); });
(void)(x_14425 = (y_14426 = Value(0.0)));
}
}
if (truthy(({ const Value t23512 = get(B12_14432, NM(307), SITE(15262)); !truthy(t23512) ? t23512 : Value(!less(get(a2_14424, NM(581), SITE(15263)), Value(0.01), 1)); }))) {
(void)({ const Value t23513 = B12_14432; ({ const Value t23514[] = {get(K_14423, NM(128), SITE(15264)), x_14425, y_14426, Value(m3_14427), ({ Obj* t23515 = object(2); copyInto(t23515, o_14435); t23515->put(NM(284), Value(function(w1490, "tone", 1, {tint4_14429}, 2))); Value{t23515}; })}; invoke(t23513, NM(307), SITE(15265), t23514, uint32_t(5)); }); });
} else {
(void)({ Value t23531 = get(K_14423, NM(128), SITE(15266)); Value t23532 = get(a2_14424, NM(946), SITE(15267)); Value t23533 = x_14425; Value t23534 = y_14426; f737(t23531, t23532, t23533, t23534, Value(m3_14427), ({ Obj* t23516 = object(8); copyInto(t23516, o_14435); copyInto(t23516, (truthy(cloth4_14434) ? made(SHAPE(280), {made(SHAPE(281), {({ const Value t23517[] = {get(cloth4_14434, NM(776), SITE(15268))}; call(tint4_14429, undefined, t23517, uint32_t(1)); }), ({ const Value t23518[] = {get(cloth4_14434, NM(147), SITE(15269))}; call(tint4_14429, undefined, t23518, uint32_t(1)); }), ({ const Value t23520 = get(cloth4_14434, NM(580), SITE(15270)); !truthy(t23520) ? t23520 : ({ const Value t23519[] = {get(cloth4_14434, NM(580), SITE(15271))}; call(tint4_14429, undefined, t23519, uint32_t(1)); }); })})}) : Value(0.0))); t23516->put(NM(161), ({ const Value t23521[] = {(truthy(cloth4_14434) ? get(cloth4_14434, NM(173), SITE(15272)) : get(a2_14424, NM(173), SITE(15273)))}; call(tint4_14429, undefined, t23521, uint32_t(1)); })); t23516->put(NM(315), ({ const Value t23522[] = {({ const Value t23523[] = {(truthy(cloth4_14434) ? get(cloth4_14434, NM(173), SITE(15274)) : get(a2_14424, NM(173), SITE(15275)))}; call(G.dark_1185, undefined, t23523, uint32_t(1)); })}; call(tint4_14429, undefined, t23522, uint32_t(1)); })); t23516->put(NM(757), ({ const Value t23525 = get(a2_14424, NM(757), SITE(15276)); !truthy(t23525) ? t23525 : ({ const Value t23524[] = {get(a2_14424, NM(757), SITE(15277))}; call(tint4_14429, undefined, t23524, uint32_t(1)); }); })); t23516->put(NM(541), (truthy(get(a2_14424, NM(541), SITE(15280))) ? ({ const Value t23526[] = {get(a2_14424, NM(541), SITE(15278))}; call(tint4_14429, undefined, t23526, uint32_t(1)); }) : (truthy(cloth4_14434) ? ({ const Value t23527[] = {get(a2_14424, NM(173), SITE(15279))}; call(tint4_14429, undefined, t23527, uint32_t(1)); }) : ({ 0.0; undefined; })))); t23516->put(NM(787), ({ const Value t23528[] = {TX(473)}; call(tint4_14429, undefined, t23528, uint32_t(1)); })); t23516->put(NM(785), ({ const Value t23530 = get(a2_14424, NM(785), SITE(15281)); !truthy(t23530) ? t23530 : ({ const Value t23529[] = {TX(1340)}; call(tint4_14429, undefined, t23529, uint32_t(1)); }); })); Value{t23516}; })); });
}
if (truthy(get(a2_14424, NM(985), SITE(15282)))) {
(void)({ const Value t23535 = get(K_14423, NM(128), SITE(15283)); invoke(t23535, NM(38), SITE(15284), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_14424, NM(635), SITE(15285)))) {
(void)({ Value t23537 = x_14425; Value t23538 = y_14426; f1485(K_14423, t23537, t23538, ((0.35 * m3_14427) * num(({ const Value t23536 = get(a2_14424, NM(135), SITE(15286)); truthy(t23536) ? t23536 : Value(1.0); })))); });
}
Value out10_14438 = ({ const Value t23539[] = {K_14423, a2_14424}; call(G.outside_1183, undefined, t23539, uint32_t(2)); });
(void)({ Value t23543 = get(K_14423, NM(128), SITE(15287)); Value t23544 = x_14425; Value t23545 = y_14426; f523(t23543, t23544, t23545, Value(m3_14427), ({ Obj* t23540 = object(6); copyInto(t23540, a2_14424); copyInto(t23540, ({ const Value t23541[] = {K_14423, a2_14424}; call(G.clothes_1184, undefined, t23541, uint32_t(2)); })); t23540->put(NM(291), tint4_14429); t23540->put(NM(48), line8_14430); t23540->put(NM(123), ({ Value t23542 = get(K_14423, NM(123), SITE(15288)); add(t23542, get(a2_14424, NM(49), SITE(15289))); })); t23540->put(NM(122), get(a2_14424, NM(122), SITE(15290))); Value{t23540}; })); });
if (truthy(({ const Value t23546 = get(a2_14424, NM(101), SITE(15291)); !truthy(t23546) ? t23546 : Value(!truthy(out10_14438)); }))) {
{
const Value t23547 = listOf(get(a2_14424, NM(101), SITE(15292))); Value k_14439 = element(t23547, 0.0); Value dx_14440 = element(t23547, 1.0); Value dy_14441 = element(t23547, 2.0); Value col_14442 = element(t23547, 3.0); double h4_14443 = (num(({ const Value t23548 = get(a2_14424, NM(135), SITE(15293)); truthy(t23548) ? t23548 : Value(1.0); })) * m3_14427);
(void)({ Value t23554 = get(K_14423, NM(128), SITE(15294)); Value t23555 = ({ Value t23549 = x_14425; add(t23549, Value(((num(get(a2_14424, NM(114), SITE(15295))) * num(dx_14440)) * h4_14443))); }); double t23556 = ({ Value t23550 = y_14426; (num(t23550) - (num(dy_14441) * h4_14443)); }); f737(t23554, k_14439, t23555, Value(t23556), Value(m3_14427), made(SHAPE(282), {get(a2_14424, NM(114), SITE(15296)), ({ const Value t23551[] = {({ const Value t23552 = col_14442; truthy(t23552) ? t23552 : TX(382); })}; call(tint4_14429, undefined, t23551, uint32_t(1)); }), ({ const Value t23553[] = {TX(83)}; call(tint4_14429, undefined, t23553, uint32_t(1)); }), line8_14430, Value((num(get(K_14423, NM(123), SITE(15297))) * 4.0)), get(K_14423, NM(123), SITE(15298)), get(a2_14424, NM(49), SITE(15299))})); });
}
}
}
}
}
if (truthy(get(a2_14424, NM(984), SITE(15300)))) {
(void)({ const Value t23557 = get(K_14423, NM(128), SITE(15301)); invoke(t23557, NM(38), SITE(15302), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 41063
Value w1544(const Call& c) { (void)c;     Value f3_14908 = c[0]; 
return Value(equal(get(f3_14908, NM(56), SITE(16201)), TX(1353)));
}
// rimOf 45287
Value f1668(Value sp_15791, Value m3_15792, Value roll4_15590, Value dir_15572, Value base10_15591, Value ctx_15563, Value o_15568, Value tone3_15581, Value lv_15576, double fin2_15578, Value P14_15580) { Globals& G = *now_; 
double back5_15793 = (num(roll4_15590) * num(dir_15572));
(void)({ const Value t26738 = base10_15591; set(ctx_15563, NM(45), t26738, SITE(17711)); t26738; });
(void)({ const Value t26739 = ctx_15563; invoke(t26739, NM(159), SITE(17712), nullptr, uint32_t(0)); });
(void)({ const Value t26740 = ctx_15563; ({ const Value t26741[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t26740, NM(175), SITE(17713), t26741, uint32_t(5)); }); });
(void)({ const Value t26742 = G.VOID_1291; set(ctx_15563, NM(25), t26742, SITE(17714)); t26742; });
(void)({ const Value t26743 = ctx_15563; invoke(t26743, NM(161), SITE(17715), nullptr, uint32_t(0)); });
if (({ Value t26744 = get(o_15568, NM(295), SITE(17716)); !equal(t26744, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26746 = ({ const Value t26745[] = {TX(1536)}; call(tone3_15581, undefined, t26745, uint32_t(1)); }); set(ctx_15563, NM(158), t26746, SITE(17717)); t26746; });
(void)({ const double t26747 = 0.12; set(ctx_15563, NM(162), Value(t26747), SITE(17718)); t26747; });
(void)({ const Value t26748 = ctx_15563; invoke(t26748, NM(159), SITE(17719), nullptr, uint32_t(0)); });
(void)({ const Value t26749 = ctx_15563; ({ const Value t26750[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU22_1286)}; invoke(t26749, NM(175), SITE(17720), t26750, uint32_t(5)); }); });
(void)({ const Value t26751 = ctx_15563; invoke(t26751, NM(163), SITE(17721), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_15791, NM(1068), SITE(17722)))) {
{
double C5_15795 = (({ Value t26752 = element(get(get(sp_15791, NM(1068), SITE(17723)), NM(1120), SITE(17724)), 0.0); (num(t26752) * G.TAU22_1286); }) / 360.0);
(void)({ const Value t26754 = ({ const Value t26753[] = {TX(1537)}; call(tone3_15581, undefined, t26753, uint32_t(1)); }); set(ctx_15563, NM(25), t26754, SITE(17725)); t26754; });
(void)({ const Value t26755 = ctx_15563; invoke(t26755, NM(159), SITE(17726), nullptr, uint32_t(0)); });
(void)({ const Value t26756 = ctx_15563; ({ const Value t26757[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1286)}; invoke(t26756, NM(175), SITE(17727), t26757, uint32_t(5)); }); });
(void)({ const Value t26758 = ctx_15563; invoke(t26758, NM(161), SITE(17728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26759 = get(o_15568, NM(1034), SITE(17729)); !truthy(t26759) ? t26759 : get(ctx_15563, NM(1119), SITE(17730)); }))) {
{
(void)({ const Value t26760 = f1664((back5_15793 + 0.7), 0.12, ctx_15563); set(ctx_15563, NM(25), t26760, SITE(17731)); t26760; });
(void)({ const Value t26761 = ctx_15563; invoke(t26761, NM(161), SITE(17732), nullptr, uint32_t(0)); });
}
}
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26763 = ({ const Value t26762[] = {TX(1538)}; call(tone3_15581, undefined, t26762, uint32_t(1)); }); set(ctx_15563, NM(25), t26763, SITE(17733)); t26763; });
(void)({ const Value t26764 = ctx_15563; invoke(t26764, NM(159), SITE(17734), nullptr, uint32_t(0)); });
{ double k2_15797 = 0.0;
for (; (k2_15797 < 72.0); (k2_15797 = (k2_15797 + 1.0))) {
{
Value R3_15798 = ({ Value t26766 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26766, Jmod(k2_15797, 4.0)); }); double t_15799 = (({ double t26767 = k2_15797; (t26767 * G.TAU22_1286); }) / 72.0);
(void)({ const Value t26768 = ctx_15563; ({ const Value t26769[] = {Value(((num(R3_15798) * std::cos(t_15799)) + 0.009)), Value((num(R3_15798) * std::sin(t_15799)))}; invoke(t26768, NM(166), SITE(17735), t26769, uint32_t(2)); }); });
(void)({ const Value t26770 = ctx_15563; ({ const Value t26771[] = {Value((num(R3_15798) * std::cos(t_15799))), Value((num(R3_15798) * std::sin(t_15799))), Value(0.009), Value(0.0), Value(G.TAU22_1286)}; invoke(t26770, NM(175), SITE(17736), t26771, uint32_t(5)); }); });
}
} }
(void)({ const double t26772 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26772), SITE(17737)); t26772; });
(void)({ const Value t26773 = ctx_15563; invoke(t26773, NM(161), SITE(17738), nullptr, uint32_t(0)); });
(void)({ const Value t26774 = base10_15591; set(ctx_15563, NM(45), t26774, SITE(17739)); t26774; });
}
}
(void)({ const Value t26776 = ({ const Value t26775[] = {TX(1539)}; call(tone3_15581, undefined, t26775, uint32_t(1)); }); set(ctx_15563, NM(25), t26776, SITE(17740)); t26776; });
(void)({ const Value t26777 = ctx_15563; invoke(t26777, NM(159), SITE(17741), nullptr, uint32_t(0)); });
(void)({ const Value t26778 = ctx_15563; ({ const Value t26779[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1286)}; invoke(t26778, NM(175), SITE(17742), t26779, uint32_t(5)); }); });
(void)({ const Value t26780 = ctx_15563; invoke(t26780, NM(161), SITE(17743), nullptr, uint32_t(0)); });
(void)({ const Value t26781 = ctx_15563; invoke(t26781, NM(31), SITE(17744), nullptr, uint32_t(0)); });
(void)({ const Value t26782 = ctx_15563; ({ const Value t26783[] = {Value(((back5_15793 + (less(dir_15572, Value(0.0), 0) ? 0.0 : 0.0)) + C5_15795))}; invoke(t26782, NM(556), SITE(17745), t26783, uint32_t(1)); }); });
(void)({ const Value t26784 = TX(666); set(ctx_15563, NM(157), t26784, SITE(17746)); t26784; });

(void)({ const Value t26785 = TX(82); set(ctx_15563, NM(156), t26785, SITE(17747)); t26785; });
(void)f1669(0.5, 0.775, 0.74, TX(1447), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.6, 0.755, 0.71, ({ const Value t26786[] = {get(P14_15580, NM(535), SITE(17748)), TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26786, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.515, 0.755, 0.56, get(P14_15580, NM(535), SITE(17749)), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.7, 0.755, 0.53, ({ const Value t26787[] = {get(P14_15580, NM(535), SITE(17750)), TX(265), Value(0.45)}; call(G.mix5_1318, undefined, t26787, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.515, 0.56, 0.53, ({ const Value t26788[] = {get(P14_15580, NM(535), SITE(17751)), TX(1492), Value(0.42)}; call(G.mix5_1318, undefined, t26788, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
if (equal(lv_15576, Value(2.0))) {
{
for (Walk t26789(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26789.next();) { Value e_15805 = t26789.now();
{
(void)({ const Value t26790 = ctx_15563; invoke(t26790, NM(159), SITE(17752), nullptr, uint32_t(0)); });
(void)({ const Value t26791 = ctx_15563; ({ const Value t26792[] = {Value((0.6 * std::cos(num(e_15805)))), Value((0.6 * std::sin(num(e_15805)))), Value(0.062), Value(0.0), Value(G.TAU22_1286)}; invoke(t26791, NM(175), SITE(17753), t26792, uint32_t(5)); }); });
(void)({ const Value t26795 = ({ const Value t26793[] = {({ const Value t26794[] = {get(P14_15580, NM(535), SITE(17754)), TX(1492), Value(0.2)}; call(G.mix5_1318, undefined, t26794, uint32_t(3)); })}; call(tone3_15581, undefined, t26793, uint32_t(1)); }); set(ctx_15563, NM(25), t26795, SITE(17755)); t26795; });
(void)({ const double t26796 = ((num(base10_15591) * fin2_15578) * 0.8); set(ctx_15563, NM(45), Value(t26796), SITE(17756)); t26796; });
(void)({ const Value t26797 = ctx_15563; invoke(t26797, NM(161), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26798 = ctx_15563; invoke(t26798, NM(159), SITE(17758), nullptr, uint32_t(0)); });
(void)({ const Value t26799 = ctx_15563; ({ const Value t26800[] = {Value((0.608 * std::cos(num(e_15805)))), Value((0.608 * std::sin(num(e_15805)))), Value(0.046), Value(0.0), Value(G.TAU22_1286)}; invoke(t26799, NM(175), SITE(17759), t26800, uint32_t(5)); }); });
(void)({ const Value t26803 = ({ const Value t26801[] = {({ const Value t26802[] = {get(P14_15580, NM(535), SITE(17760)), TX(265), Value(0.18)}; call(G.mix5_1318, undefined, t26802, uint32_t(3)); })}; call(tone3_15581, undefined, t26801, uint32_t(1)); }); set(ctx_15563, NM(25), t26803, SITE(17761)); t26803; });
(void)({ const Value t26804 = ctx_15563; invoke(t26804, NM(161), SITE(17762), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26806 = ({ const Value t26805[] = {TX(1447)}; call(tone3_15581, undefined, t26805, uint32_t(1)); }); set(ctx_15563, NM(25), t26806, SITE(17763)); t26806; });
for (Walk t26807(listed({Value((-0.63)), Value(0.63)})); t26807.next();) { Value e_15806 = t26807.now();
{
(void)({ const Value t26808 = ctx_15563; invoke(t26808, NM(159), SITE(17764), nullptr, uint32_t(0)); });
(void)({ const Value t26809 = ctx_15563; ({ const Value t26810[] = {Value((0.68 * std::cos(num(e_15806)))), Value((0.68 * std::sin(num(e_15806)))), Value(0.024), Value(0.0), Value(G.TAU22_1286)}; invoke(t26809, NM(175), SITE(17765), t26810, uint32_t(5)); }); });
(void)({ const Value t26811 = ctx_15563; invoke(t26811, NM(161), SITE(17766), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26812 = base10_15591; set(ctx_15563, NM(45), t26812, SITE(17767)); t26812; });
(void)({ const Value t26813 = ctx_15563; invoke(t26813, NM(38), SITE(17768), nullptr, uint32_t(0)); });
(void)({ const Value t26814 = TX(82); set(ctx_15563, NM(157), t26814, SITE(17769)); t26814; });
}
} else {
if (truthy(({ const Value t26815 = element(sp_15791, 3.0); truthy(t26815) ? t26815 : element(sp_15791, 4.0); }))) {
{
(void)({ const Value t26817 = ({ const Value t26816[] = {TX(1540)}; call(tone3_15581, undefined, t26816, uint32_t(1)); }); set(ctx_15563, NM(25), t26817, SITE(17770)); t26817; });
(void)({ const Value t26818 = ctx_15563; invoke(t26818, NM(159), SITE(17771), nullptr, uint32_t(0)); });
(void)({ const Value t26819 = ctx_15563; ({ const Value t26820[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1286)}; invoke(t26819, NM(175), SITE(17772), t26820, uint32_t(5)); }); });
(void)({ const Value t26821 = ctx_15563; invoke(t26821, NM(161), SITE(17773), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26822 = get(o_15568, NM(1034), SITE(17774)); !truthy(t26822) ? t26822 : get(ctx_15563, NM(1119), SITE(17775)); }))) {
{
(void)({ const Value t26823 = f1664((back5_15793 + 0.7), 0.8, ctx_15563); set(ctx_15563, NM(25), t26823, SITE(17776)); t26823; });
(void)({ const Value t26824 = ctx_15563; invoke(t26824, NM(161), SITE(17777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26826 = ({ const Value t26825[] = {TX(1541)}; call(tone3_15581, undefined, t26825, uint32_t(1)); }); set(ctx_15563, NM(25), t26826, SITE(17778)); t26826; });
(void)({ const Value t26827 = ctx_15563; invoke(t26827, NM(159), SITE(17779), nullptr, uint32_t(0)); });
(void)({ const Value t26828 = ctx_15563; ({ const Value t26829[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1286)}; invoke(t26828, NM(175), SITE(17780), t26829, uint32_t(5)); }); });
(void)({ const Value t26830 = ctx_15563; invoke(t26830, NM(161), SITE(17781), nullptr, uint32_t(0)); });
(void)({ const Value t26831 = ctx_15563; invoke(t26831, NM(31), SITE(17782), nullptr, uint32_t(0)); });
(void)({ const Value t26832 = ctx_15563; ({ const Value t26833[] = {Value(back5_15793)}; invoke(t26832, NM(556), SITE(17783), t26833, uint32_t(1)); }); });
(void)({ const Value t26835 = ({ const Value t26834[] = {get(P14_15580, NM(535), SITE(17784))}; call(tone3_15581, undefined, t26834, uint32_t(1)); }); set(ctx_15563, NM(158), t26835, SITE(17785)); t26835; });
(void)({ const Value t26836 = TX(666); set(ctx_15563, NM(157), t26836, SITE(17786)); t26836; });
(void)({ const double t26837 = 0.24; set(ctx_15563, NM(162), Value(t26837), SITE(17787)); t26837; });
(void)({ const Value t26838 = ctx_15563; invoke(t26838, NM(159), SITE(17788), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = ctx_15563; ({ const Value t26840[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26839, NM(175), SITE(17789), t26840, uint32_t(5)); }); });
(void)({ const Value t26841 = ctx_15563; invoke(t26841, NM(163), SITE(17790), nullptr, uint32_t(0)); });
(void)({ const Value t26842 = ctx_15563; invoke(t26842, NM(38), SITE(17791), nullptr, uint32_t(0)); });
(void)({ const Value t26843 = TX(82); set(ctx_15563, NM(157), t26843, SITE(17792)); t26843; });
}
}
}
}
Value g_15794 = ({ const Value t26844 = ctx_15563; ({ const Value t26845[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26844, NM(42), SITE(17793), t26845, uint32_t(6)); }); });
(void)({ const Value t26846 = g_15794; ({ const Value t26847[] = {Value(0.0), ({ const Value t26848[] = {({ const Value t26849[] = {m3_15792, TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26849, uint32_t(3)); })}; call(tone3_15581, undefined, t26848, uint32_t(1)); })}; invoke(t26846, NM(43), SITE(17794), t26847, uint32_t(2)); }); });
(void)({ const Value t26850 = g_15794; ({ const Value t26851[] = {Value(0.35), ({ const Value t26852[] = {m3_15792}; call(tone3_15581, undefined, t26852, uint32_t(1)); })}; invoke(t26850, NM(43), SITE(17795), t26851, uint32_t(2)); }); });
(void)({ const Value t26853 = g_15794; ({ const Value t26854[] = {Value(0.82), ({ const Value t26855[] = {({ const Value t26856[] = {m3_15792, TX(1492), Value(0.18)}; call(G.mix5_1318, undefined, t26856, uint32_t(3)); })}; call(tone3_15581, undefined, t26855, uint32_t(1)); })}; invoke(t26853, NM(43), SITE(17796), t26854, uint32_t(2)); }); });
(void)({ const Value t26857 = g_15794; ({ const Value t26858[] = {Value(0.93), ({ const Value t26859[] = {({ const Value t26860[] = {m3_15792, TX(265), Value(0.28)}; call(G.mix5_1318, undefined, t26860, uint32_t(3)); })}; call(tone3_15581, undefined, t26859, uint32_t(1)); })}; invoke(t26857, NM(43), SITE(17797), t26858, uint32_t(2)); }); });
(void)({ const Value t26861 = g_15794; ({ const Value t26862[] = {Value(1.0), ({ const Value t26863[] = {({ const Value t26864[] = {m3_15792, TX(1492), Value(0.4)}; call(G.mix5_1318, undefined, t26864, uint32_t(3)); })}; call(tone3_15581, undefined, t26863, uint32_t(1)); })}; invoke(t26861, NM(43), SITE(17798), t26862, uint32_t(2)); }); });
if (truthy(element(sp_15791, 4.0))) {
{
(void)({ const Value t26865 = g_15794; set(ctx_15563, NM(158), t26865, SITE(17799)); t26865; });
(void)({ const Value t26866 = TX(666); set(ctx_15563, NM(157), t26866, SITE(17800)); t26866; });
(void)({ const Value t26867 = element(sp_15791, 4.0); set(ctx_15563, NM(162), t26867, SITE(17801)); t26867; });
(void)({ const Value t26868 = ctx_15563; ({ const Value t26869[] = {element(sp_15791, 0.0)}; invoke(t26868, NM(163), SITE(17802), t26869, uint32_t(1)); }); });
(void)({ const double t26870 = 0.11; set(ctx_15563, NM(162), Value(t26870), SITE(17803)); t26870; });
(void)({ const Value t26871 = ctx_15563; invoke(t26871, NM(159), SITE(17804), nullptr, uint32_t(0)); });
(void)({ const Value t26872 = ctx_15563; ({ const Value t26873[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU22_1286)}; invoke(t26872, NM(175), SITE(17805), t26873, uint32_t(5)); }); });
(void)({ const Value t26874 = ctx_15563; invoke(t26874, NM(163), SITE(17806), nullptr, uint32_t(0)); });
(void)({ const Value t26875 = TX(82); set(ctx_15563, NM(157), t26875, SITE(17807)); t26875; });
(void)({ const Value t26878 = ({ const Value t26876[] = {({ const Value t26877[] = {m3_15792, TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t26877, uint32_t(3)); })}; call(tone3_15581, undefined, t26876, uint32_t(1)); }); set(ctx_15563, NM(25), t26878, SITE(17808)); t26878; });
(void)({ const Value t26879 = ctx_15563; invoke(t26879, NM(159), SITE(17809), nullptr, uint32_t(0)); });
(void)({ const Value t26880 = ctx_15563; ({ const Value t26881[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU22_1286)}; invoke(t26880, NM(175), SITE(17810), t26881, uint32_t(5)); }); });
(void)({ const Value t26882 = ctx_15563; invoke(t26882, NM(161), SITE(17811), nullptr, uint32_t(0)); });
(void)({ const Value t26885 = ({ const Value t26883[] = {({ const Value t26884[] = {m3_15792, TX(1492), Value(0.7)}; call(G.mix5_1318, undefined, t26884, uint32_t(3)); })}; call(tone3_15581, undefined, t26883, uint32_t(1)); }); set(ctx_15563, NM(25), t26885, SITE(17812)); t26885; });
(void)({ const Value t26886 = ctx_15563; invoke(t26886, NM(159), SITE(17813), nullptr, uint32_t(0)); });
(void)({ const Value t26887 = ctx_15563; ({ const Value t26888[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU22_1286)}; invoke(t26887, NM(175), SITE(17814), t26888, uint32_t(5)); }); });
(void)({ const Value t26889 = ctx_15563; invoke(t26889, NM(161), SITE(17815), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26890 = g_15794; set(ctx_15563, NM(25), t26890, SITE(17816)); t26890; });
if (truthy(element(sp_15791, 3.0))) {
{
(void)({ const Value t26891 = ctx_15563; ({ const Value t26892[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26891, NM(161), SITE(17817), t26892, uint32_t(2)); }); });
if (truthy(({ const Value t26893 = get(o_15568, NM(1034), SITE(17818)); !truthy(t26893) ? t26893 : get(ctx_15563, NM(1119), SITE(17819)); }))) {
{
(void)({ const Value t26894 = ctx_15563; invoke(t26894, NM(31), SITE(17820), nullptr, uint32_t(0)); });
(void)({ const Value t26895 = ctx_15563; invoke(t26895, NM(159), SITE(17821), nullptr, uint32_t(0)); });
(void)({ const Value t26896 = ctx_15563; ({ const Value t26897[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t26896, NM(175), SITE(17822), t26897, uint32_t(5)); }); });
double hub2_15807 = (truthy(get(sp_15791, NM(1068), SITE(17823))) ? 0.1 : 0.3);
(void)({ const Value t26898 = ctx_15563; ({ const Value t26899[] = {Value(hub2_15807), Value(0.0)}; invoke(t26898, NM(166), SITE(17824), t26899, uint32_t(2)); }); });
(void)({ const Value t26900 = ctx_15563; ({ const Value t26901[] = {Value(0.0), Value(0.0), Value(hub2_15807), Value(0.0), Value(G.TAU22_1286)}; invoke(t26900, NM(175), SITE(17825), t26901, uint32_t(5)); }); });
(void)({ const Value t26902 = ctx_15563; ({ const Value t26903[] = {TX(207)}; invoke(t26902, NM(290), SITE(17826), t26903, uint32_t(1)); }); });
(void)({ const Value t26906 = f1664(back5_15793, ({ Value t26905 = ({ const Value t26904[] = {m3_15792}; call(G.lumOf_1330, undefined, t26904, uint32_t(1)); }); (num(t26905) * (truthy(get(sp_15791, NM(1068), SITE(17827))) ? 0.6 : 1.0)); }), ctx_15563); set(ctx_15563, NM(25), t26906, SITE(17828)); t26906; });
(void)({ const Value t26907 = ctx_15563; ({ const Value t26908[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26907, NM(161), SITE(17829), t26908, uint32_t(2)); }); });
(void)({ const Value t26909 = ctx_15563; invoke(t26909, NM(38), SITE(17830), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_15791, NM(1068), SITE(17831)))) {
{
Value S37_15808 = get(sp_15791, NM(1068), SITE(17832)); Value up6_15810 = listed({Value(std::sin(back5_15793)), Value(std::cos(back5_15793))});
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26910 = ctx_15563; invoke(t26910, NM(31), SITE(17833), nullptr, uint32_t(0)); });
(void)({ const Value t26911 = ctx_15563; ({ const Value t26912[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26911, NM(290), SITE(17834), t26912, uint32_t(2)); }); });
(void)({ const Value t26915 = ({ const Value t26913[] = {({ const Value t26914[] = {m3_15792, TX(1492), Value(0.62)}; call(G.mix5_1318, undefined, t26914, uint32_t(3)); })}; call(tone3_15581, undefined, t26913, uint32_t(1)); }); set(ctx_15563, NM(158), t26915, SITE(17835)); t26915; });
for (Walk t26916(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26916.next();) { const Value t26917 = listOf(t26916.now()); Value w_15823 = element(t26917, 0.0); Value v_15824 = element(t26917, 1.0);
{
(void)({ const Value t26918 = w_15823; set(ctx_15563, NM(162), t26918, SITE(17836)); t26918; });
(void)({ const double t26919 = ((num(base10_15591) * fin2_15578) * num(v_15824)); set(ctx_15563, NM(45), Value(t26919), SITE(17837)); t26919; });
(void)({ const Value t26920 = ctx_15563; ({ const Value t26921[] = {element(sp_15791, 0.0)}; invoke(t26920, NM(163), SITE(17838), t26921, uint32_t(1)); }); });
}
}
(void)({ const double t26922 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26922), SITE(17839)); t26922; });
for (Walk t26923(listed({listed({Value(0.91), Value(0.04), TX(1542), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(211), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(265), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(211), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(265), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1542), Value(0.6)})})); t26923.next();) { const Value t26924 = listOf(t26923.now()); Value R4_15825 = element(t26924, 0.0); Value w_15826 = element(t26924, 1.0); Value h4_15827 = element(t26924, 2.0); Value v_15828 = element(t26924, 3.0);
{
(void)({ const Value t26925 = ctx_15563; invoke(t26925, NM(159), SITE(17840), nullptr, uint32_t(0)); });
{ double k2_15829 = 0.0;
for (; (k2_15829 < 5.0); (k2_15829 = (k2_15829 + 1.0))) {
{
double t_15830 = ({ double t26928 = ((G.TAU22_1286 / 4.0) - (back5_15793 * 0.0)); (t26928 + (({ double t26927 = k2_15829; (t26927 * G.TAU22_1286); }) / 5.0)); }); double e_15831 = 0.0;
(void)({ const Value t26929 = ctx_15563; ({ const Value t26930[] = {Value((num(R4_15825) * std::cos((t_15830 + e_15831)))), Value((num(R4_15825) * std::sin((t_15830 + e_15831))))}; invoke(t26929, NM(166), SITE(17841), t26930, uint32_t(2)); }); });
(void)({ const Value t26931 = ctx_15563; ({ const Value t26932[] = {Value(0.0), Value(0.0), R4_15825, Value((t_15830 + e_15831)), Value(((t_15830 + (G.TAU22_1286 / 5.0)) - e_15831))}; invoke(t26931, NM(175), SITE(17842), t26932, uint32_t(5)); }); });
}
} }
(void)({ const Value t26934 = ({ const Value t26933[] = {h4_15827}; call(tone3_15581, undefined, t26933, uint32_t(1)); }); set(ctx_15563, NM(158), t26934, SITE(17843)); t26934; });
(void)({ const Value t26935 = w_15826; set(ctx_15563, NM(162), t26935, SITE(17844)); t26935; });
(void)({ const Value t26936 = TX(666); set(ctx_15563, NM(157), t26936, SITE(17845)); t26936; });
(void)({ const double t26937 = ((num(base10_15591) * fin2_15578) * num(v_15828)); set(ctx_15563, NM(45), Value(t26937), SITE(17846)); t26937; });
(void)({ const Value t26938 = ctx_15563; invoke(t26938, NM(163), SITE(17847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26939 = TX(82); set(ctx_15563, NM(157), t26939, SITE(17848)); t26939; });
(void)({ const Value t26940 = ctx_15563; invoke(t26940, NM(38), SITE(17849), nullptr, uint32_t(0)); });
(void)({ const double t26941 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26941), SITE(17850)); t26941; });
(void)({ const Value t26942 = g_15794; set(ctx_15563, NM(25), t26942, SITE(17851)); t26942; });
(void)({ const Value t26943 = ctx_15563; ({ const Value t26944[] = {get(S37_15808, NM(560), SITE(17852))}; invoke(t26943, NM(161), SITE(17853), t26944, uint32_t(1)); }); });
if (truthy(get(ctx_15563, NM(1119), SITE(17854)))) {
{
(void)({ const Value t26946 = f1664(back5_15793, (num(({ const Value t26945[] = {m3_15792}; call(G.lumOf_1330, undefined, t26945, uint32_t(1)); })) * 0.6), ctx_15563); set(ctx_15563, NM(25), t26946, SITE(17855)); t26946; });
(void)({ const Value t26947 = ctx_15563; ({ const Value t26948[] = {get(S37_15808, NM(560), SITE(17856))}; invoke(t26947, NM(161), SITE(17857), t26948, uint32_t(1)); }); });
}
}
(void)({ const double t26949 = 0.012; set(ctx_15563, NM(162), Value(t26949), SITE(17858)); t26949; });
(void)({ const Value t26952 = ({ const Value t26950[] = {({ const Value t26951[] = {m3_15792, TX(1492), Value(0.6)}; call(G.mix5_1318, undefined, t26951, uint32_t(3)); })}; call(tone3_15581, undefined, t26950, uint32_t(1)); }); set(ctx_15563, NM(158), t26952, SITE(17859)); t26952; });
(void)({ const double t26953 = ((num(base10_15591) * fin2_15578) * 0.6); set(ctx_15563, NM(45), Value(t26953), SITE(17860)); t26953; });
(void)({ const Value t26954 = ctx_15563; ({ const Value t26955[] = {get(S37_15808, NM(1067), SITE(17861))}; invoke(t26954, NM(163), SITE(17862), t26955, uint32_t(1)); }); });
for (Walk t26956(listed({listed({Value(0.042), TX(265), Value(0.2)}), listed({Value(0.013), TX(265), Value(0.55)})})); t26956.next();) { const Value t26957 = listOf(t26956.now()); Value w_15832 = element(t26957, 0.0); Value h4_15833 = element(t26957, 1.0); Value v_15834 = element(t26957, 2.0);
{
(void)({ const Value t26958 = w_15832; set(ctx_15563, NM(162), t26958, SITE(17863)); t26958; });
(void)({ const Value t26960 = ({ const Value t26959[] = {h4_15833}; call(tone3_15581, undefined, t26959, uint32_t(1)); }); set(ctx_15563, NM(158), t26960, SITE(17864)); t26960; });
(void)({ const double t26961 = ((num(base10_15591) * fin2_15578) * num(v_15834)); set(ctx_15563, NM(45), Value(t26961), SITE(17865)); t26961; });
(void)({ const Value t26962 = ctx_15563; ({ const Value t26963[] = {get(S37_15808, NM(1066), SITE(17866))}; invoke(t26962, NM(163), SITE(17867), t26963, uint32_t(1)); }); });
}
}
(void)({ const Value t26965 = ({ const Value t26964[] = {TX(211)}; call(tone3_15581, undefined, t26964, uint32_t(1)); }); set(ctx_15563, NM(158), t26965, SITE(17868)); t26965; });
(void)({ const double t26966 = 0.036; set(ctx_15563, NM(162), Value(t26966), SITE(17869)); t26966; });
(void)({ const double t26967 = ((num(base10_15591) * fin2_15578) * 0.3); set(ctx_15563, NM(45), Value(t26967), SITE(17870)); t26967; });
(void)({ const Value t26968 = ctx_15563; invoke(t26968, NM(159), SITE(17871), nullptr, uint32_t(0)); });
{ double k2_15835 = 0.0;
for (; (k2_15835 < 5.0); (k2_15835 = (k2_15835 + 1.0))) {
{
double t_15836 = ({ double t26971 = (G.TAU22_1286 / 4.0); (t26971 + (({ double t26970 = k2_15835; (t26970 * G.TAU22_1286); }) / 5.0)); });
(void)({ const Value t26972 = ctx_15563; ({ const Value t26973[] = {Value((0.36 * std::cos(t_15836))), Value((0.36 * std::sin(t_15836)))}; invoke(t26972, NM(166), SITE(17872), t26973, uint32_t(2)); }); });
(void)({ const Value t26974 = ctx_15563; ({ const Value t26975[] = {Value((0.21 * std::cos(t_15836))), Value((0.21 * std::sin(t_15836)))}; invoke(t26974, NM(165), SITE(17873), t26975, uint32_t(2)); }); });
}
} }
(void)({ const Value t26976 = ctx_15563; invoke(t26976, NM(163), SITE(17874), nullptr, uint32_t(0)); });
}
}
const Value t26977 = listOf(get(S37_15808, NM(1121), SITE(17875))); Value N8_15811 = element(t26977, 0.0); Value R3_15812 = element(t26977, 1.0); Value size3_15813 = element(t26977, 2.0); Value from3_15814 = element(t26977, 3.0);
(void)({ const double t26978 = (num(base10_15591) * (equal(lv_15576, Value(2.0)) ? fin2_15578 : 0.6)); set(ctx_15563, NM(45), Value(t26978), SITE(17876)); t26978; });
{ double k2_15837 = 0.0;
for (; less(Value(k2_15837), N8_15811, 0); (k2_15837 = (k2_15837 + 1.0))) {
{
double t_15838 = (({ Value t26980 = add(from3_15814, Value(((k2_15837 * 360.0) / num(N8_15811)))); (num(t26980) * G.TAU22_1286); }) / 360.0); double x2_15839 = ((num(R3_15812) / 100.0) * std::cos(t_15838)); double y2_15840 = ((num(R3_15812) / 100.0) * std::sin(t_15838)); double z_15841 = (num(size3_15813) / 100.0);
(void)({ const Value t26981 = ctx_15563; invoke(t26981, NM(159), SITE(17877), nullptr, uint32_t(0)); });
(void)({ const Value t26982 = ctx_15563; ({ const Value t26983[] = {Value(x2_15839), Value(y2_15840), Value((z_15841 * 1.25)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26982, NM(175), SITE(17878), t26983, uint32_t(5)); }); });
(void)({ const Value t26985 = ({ const Value t26984[] = {TX(1543)}; call(tone3_15581, undefined, t26984, uint32_t(1)); }); set(ctx_15563, NM(25), t26985, SITE(17879)); t26985; });
(void)({ const Value t26986 = ctx_15563; invoke(t26986, NM(161), SITE(17880), nullptr, uint32_t(0)); });
(void)({ const Value t26987 = ctx_15563; invoke(t26987, NM(159), SITE(17881), nullptr, uint32_t(0)); });
(void)({ const Value t26988 = ctx_15563; ({ const Value t26989[] = {Value(x2_15839), Value(y2_15840), Value((z_15841 * 0.86)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26988, NM(175), SITE(17882), t26989, uint32_t(5)); }); });
(void)({ const Value t26992 = ({ double t26990 = (x2_15839 + ((num(element(up6_15810, 0.0)) * z_15841) * 0.3)); double t26991 = (y2_15840 + ((num(element(up6_15810, 1.0)) * z_15841) * 0.3)); f1670(t26990, t26991, z_15841, listed({listed({Value(0.0), TX(1544)}), listed({Value(0.55), TX(1545)}), listed({Value(1.0), TX(1546)})}), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t26992, SITE(17883)); t26992; });
(void)({ const Value t26993 = ctx_15563; invoke(t26993, NM(161), SITE(17884), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26994 = base10_15591; set(ctx_15563, NM(45), t26994, SITE(17885)); t26994; });
double c2_15815 = (num(element(get(S37_15808, NM(596), SITE(17886)), 0.0)) / 100.0);
(void)({ const Value t26995 = ctx_15563; invoke(t26995, NM(159), SITE(17887), nullptr, uint32_t(0)); });
(void)({ const Value t26996 = ctx_15563; ({ const Value t26997[] = {Value(0.0), Value(0.0), Value((c2_15815 * 1.12)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26996, NM(175), SITE(17888), t26997, uint32_t(5)); }); });
(void)({ const Value t27000 = ({ const Value t26998[] = {({ const Value t26999[] = {m3_15792, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26999, uint32_t(3)); })}; call(tone3_15581, undefined, t26998, uint32_t(1)); }); set(ctx_15563, NM(25), t27000, SITE(17889)); t27000; });
(void)({ const Value t27001 = ctx_15563; invoke(t27001, NM(161), SITE(17890), nullptr, uint32_t(0)); });
(void)({ const Value t27002 = ctx_15563; invoke(t27002, NM(159), SITE(17891), nullptr, uint32_t(0)); });
(void)({ const Value t27003 = ctx_15563; ({ const Value t27004[] = {Value(0.0), Value(0.0), Value(c2_15815), Value(0.0), Value(G.TAU22_1286)}; invoke(t27003, NM(175), SITE(17892), t27004, uint32_t(5)); }); });
(void)({ const Value t27009 = ({ double t27007 = ((num(element(up6_15810, 0.0)) * c2_15815) * 0.4); double t27008 = ((num(element(up6_15810, 1.0)) * c2_15815) * 0.4); f1670(t27007, t27008, (c2_15815 * 1.5), listed({listed({Value(0.0), ({ const Value t27005[] = {element(get(S37_15808, NM(596), SITE(17893)), 1.0), TX(265), Value(0.25)}; call(G.mix5_1318, undefined, t27005, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_15808, NM(596), SITE(17894)), 1.0)}), listed({Value(1.0), ({ const Value t27006[] = {element(get(S37_15808, NM(596), SITE(17895)), 1.0), TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t27006, uint32_t(3)); })})}), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t27009, SITE(17896)); t27009; });
(void)({ const Value t27010 = ctx_15563; invoke(t27010, NM(161), SITE(17897), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t27011 = ctx_15563; invoke(t27011, NM(159), SITE(17898), nullptr, uint32_t(0)); });
(void)({ const Value t27012 = ctx_15563; ({ const Value t27013[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27012, NM(175), SITE(17899), t27013, uint32_t(5)); }); });
(void)({ const Value t27014 = ctx_15563; invoke(t27014, NM(161), SITE(17900), nullptr, uint32_t(0)); });
if (less(element(sp_15791, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t27015 = G.VOID_1291; set(ctx_15563, NM(25), t27015, SITE(17901)); t27015; });
(void)({ const Value t27016 = ctx_15563; ({ const Value t27017[] = {element(sp_15791, 0.0)}; invoke(t27016, NM(161), SITE(17902), t27017, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// coat3 46039
Value w1697(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_15587 = truthy(c.fn->held_()[0]); const Value base10_15591 = c.fn->held_()[1]; const Value ctx_15563 = c.fn->held_()[2]; const Value ink_15582 = c.fn->held_()[3]; const Value grey_15602 = c.fn->held_()[4]; const double W8_15588 = num(c.fn->held_()[5]); const Value g_15970 = c.fn->held_()[6]; const Value P14_15580 = c.fn->held_()[7]; const Value tone3_15581 = c.fn->held_()[8]; const double u_15589 = num(c.fn->held_()[9]);  Value L3_15972 = restArgs(c, 0); 
if (tiny_15587) {
{
(void)({ const Value t27499 = base10_15591; set(ctx_15563, NM(45), t27499, SITE(18244)); t27499; });
(void)({ const Value t27500 = ink_15582; set(ctx_15563, NM(25), t27500, SITE(18245)); t27500; });
for (Walk t27501(L3_15972); t27501.next();) { Value q2_15973 = t27501.now();
(void)({ const Value t27502 = ctx_15563; ({ const Value t27503[] = {q2_15973}; invoke(t27502, NM(161), SITE(18246), t27503, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t27504 = grey_15602; set(ctx_15563, NM(158), t27504, SITE(18247)); t27504; });
(void)f1635(Value((W8_15588 * 1.7)), Value(0.95), u_15589, ctx_15563, base10_15591);
for (Walk t27505(L3_15972); t27505.next();) { Value q2_15974 = t27505.now();
(void)({ const Value t27506 = ctx_15563; ({ const Value t27507[] = {q2_15974}; invoke(t27506, NM(163), SITE(18248), t27507, uint32_t(1)); }); });
}
(void)({ const Value t27508 = base10_15591; set(ctx_15563, NM(45), t27508, SITE(18249)); t27508; });
for (Walk t27509(L3_15972); t27509.next();) { Value q2_15975 = t27509.now();
{
(void)({ const Value t27513 = ((equal(q2_15975, get(g_15970, NM(776), SITE(18251))) || equal(q2_15975, get(g_15970, NM(660), SITE(18252)))) ? G.TYRE_1290 : (truthy(({ const Value t27512 = ({ const Value t27511 = P14_15580; !truthy(t27511) ? t27511 : Value(equal(element(G.SUIT_1307, 0.0), TX(1341))); }); !truthy(t27512) ? t27512 : Value(equal(lengthOf(G.SUIT_1307, SITE(18250)), Value(7.0))); })) ? ({ const Value t27510[] = {G.SUIT_1307}; call(tone3_15581, undefined, t27510, uint32_t(1)); }) : G.SUIT_1307)); set(ctx_15563, NM(25), t27513, SITE(18253)); t27513; });
(void)({ const Value t27514 = ctx_15563; ({ const Value t27515[] = {q2_15975}; invoke(t27514, NM(161), SITE(18254), t27515, uint32_t(1)); }); });
}
}
return undefined;
}
// spot6 48251
Value f1726(Value r_16651, double gen_16652, Value stay_16635, Value STILL_16638, Value da_16637, Value dz_16622, Value H6_16629) { Globals& G = *now_; if (missing(gen_16652)) gen_16652 = 0.0; 
if (truthy(({ const bool t28734 = !truthy(stay_16635); t28734 ? Value(t28734) : get(r_16651, NM(1166), SITE(18738)); }))) {
{
(void)({ const Value t28735 = get(r_16651, NM(108), SITE(18739)); set(STILL_16638, NM(623), t28735, SITE(18740)); t28735; });
(void)({ const double t28737 = (num(da_16637) * num(add(({ const Value t28736 = get(r_16651, NM(108), SITE(18741)); truthy(t28736) ? t28736 : Value(0.0); }), dz_16622))); set(STILL_16638, NM(112), Value(t28737), SITE(18742)); t28737; });
return STILL_16638;
}
}
double span7_16653 = (num(get(r_16651, NM(108), SITE(18743))) * 0.5); Value u_16654 = ({ double t28741 = ({ double t28739 = (num(({ Value t28738 = get(stay_16635, NM(80), SITE(18744)); add(t28738, element(get(H6_16629, NM(1192), SITE(18745)), 2.0)); })) / span7_16653); (t28739 + (num(get(r_16651, NM(1186), SITE(18746))) * 0.618)); }); add(Value(t28741), ({ const Value t28740[] = {get(H6_16629, NM(106), SITE(18747)), Value(3150.0)}; call(G.hash_226, undefined, t28740, uint32_t(2)); })); }); double n3_16655 = (std::floor(num(u_16654)) + gen_16652); double p_16656 = (num(u_16654) - n3_16655); double Z6_16657 = (num(get(r_16651, NM(108), SITE(18748))) * (1.25 - (0.5 * p_16656))); double key7_16658 = ((num(get(r_16651, NM(1186), SITE(18749))) * 4.0) + double(i32(n3_16655) & i32(3.0)));
Value q2_16659 = ({ const Value t28742 = get(stay_16635, NM(611), SITE(18750)); ({ const Value t28743[] = {Value(key7_16658)}; invoke(t28742, NM(176), SITE(18751), t28743, uint32_t(1)); }); });
if ((!truthy(q2_16659) || !equal(get(q2_16659, NM(115), SITE(18752)), Value(n3_16655)))) {
(void)({ const Value t28744 = get(stay_16635, NM(611), SITE(18753)); ({ const Value t28745[] = {Value(key7_16658), (q2_16659 = made(SHAPE(320), {Value(n3_16655), Value(Z6_16657), Value(0.0), Value(span7_16653)}))}; invoke(t28744, NM(179), SITE(18754), t28745, uint32_t(2)); }); });
}
if (!equal(get(q2_16659, NM(623), SITE(18755)), Value(Z6_16657))) {
{
(void)({ const Value t28746 = q2_16659; const Value t28748 = get(t28746, NM(1200), SITE(18756)); const Value t28749 = add(t28748, Value((num(da_16637) * (num(get(q2_16659, NM(623), SITE(18757))) - Z6_16657)))); set(t28746, NM(1200), t28749, SITE(18758)); t28749; });
(void)({ const double t28750 = Z6_16657; set(q2_16659, NM(623), Value(t28750), SITE(18759)); t28750; });
}
}
(void)({ Value t28753 = q2_16659; ({ const Value t28752 = ({ Value t28751 = get(q2_16659, NM(1200), SITE(18760)); add(t28751, Value((num(da_16637) * num(add(Value(Z6_16657), dz_16622))))); }); set(t28753, NM(112), t28752, SITE(18761)); t28752; }); });
(void)({ const double t28754 = p_16656; set(q2_16659, NM(221), Value(t28754), SITE(18762)); t28754; });
return q2_16659;
}
// valley2 48449
Value f1742(Value K_16864, Value H6_16865, Value a2_16866, Value was_16867, Value z_16868) { Globals& G = *now_; 
if ((less(z_16868, Value(480.0), 0) || less(was_16867, Value(16000.0), 1))) {
return undefined;
}
const Value t28985 = K_16864; needObject(t28985); Value c2_16869 = get(t28985, NM(128), SITE(18948)); Value css12_16870 = get(t28985, NM(233), SITE(18949)); Value mixc16_16871 = get(t28985, NM(234), SITE(18950)); Value L3_16872 = get(t28985, NM(171), SITE(18951)); Value box10_16873 = get(t28985, NM(82), SITE(18952)); Value right_16874 = get(t28985, NM(300), SITE(18953)); Value s2_16875 = get(t28985, NM(77), SITE(18954)); Value PX_16876 = get(t28985, NM(296), SITE(18955)); Value PY_16877 = get(t28985, NM(297), SITE(18956)); Value f3_16878 = get(t28985, NM(181), SITE(18957)); Value dz_16879 = get(t28985, NM(285), SITE(18958)); Value world_16880 = get(t28985, NM(119), SITE(18959)); Value land_16881 = get(t28985, NM(78), SITE(18960)); Value here3_16882 = get(t28985, NM(120), SITE(18961)); Value bot_16883 = get(t28985, NM(294), SITE(18962)); double zz_16884 = std::sqrt((num(was_16867) * num(z_16868))); double m3_16885 = (num(f3_16878) / num(add(Value(zz_16884), dz_16879))); double G16_16886 = 2600.0; Value eye4_16887 = ({ const Value t28986 = get(K_16864, NM(613), SITE(18963)); !t28986.none() ? t28986 : get(here3_16882, NM(40), SITE(18964)); }); Value x02_16888 = ({ const Value t28987[] = {s2_16875, Value(zz_16884)}; call(PX_16876, undefined, t28987, uint32_t(2)); });

Value P14_16891 = Value(array());
double y02_16892 = 1000000000.0; double y12_16893 = (-1000000000.0);
{ double x_16908 = (num(get(box10_16873, NM(7), SITE(18965))) - 20.0);
for (; ({ double t28989 = x_16908; less(Value(t28989), add(right_16874, Value(40.0)), 2); }); (void)(x_16908 = (x_16908 + 20.0))) {
{
Value X_16909 = add(s2_16875, Value(((x_16908 - num(x02_16888)) / m3_16885))); Value y_16910 = ({ const Value t28990[] = {Value(({ double t28992 = f1744(X_16909, G16_16886, zz_16884, H6_16865, z_16868, eye4_16887, land_16881); (t28992 + ((2.2 + (zz_16884 * 0.0006)) * num(({ const Value t28991[] = {get(H6_16865, NM(106), SITE(18966)), Value(3451.0), Value((num(X_16909) / 170.0)), z_16868}; call(G.noise_227, undefined, t28991, uint32_t(4)); })))); })), Value(zz_16884)}; call(PY_16877, undefined, t28990, uint32_t(2)); });
(void)({ const Value t28993 = P14_16891; ({ const Value t28994[] = {Value(x_16908), y_16910}; invoke(t28993, NM(2), SITE(18967), t28994, uint32_t(2)); }); });
(void)(y02_16892 = Jmin(y02_16892, num(y_16910)));
(void)(y12_16893 = Jmax(y12_16893, num(y_16910)));
}
} }
if (({ double t28996 = y02_16892; less(Value(t28996), ({ const Value t28995 = bot_16883; !t28995.none() ? t28995 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16894 = ({ const Value t28997[] = {({ const Value t28998[] = {get(L3_16872, NM(274), SITE(18968)), get(L3_16872, NM(337), SITE(18969)), Value(0.3)}; call(mixc16_16871, undefined, t28998, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_16872, NM(263), SITE(18970))))))}; call(mixc16_16871, undefined, t28997, uint32_t(3)); }); double soft9_16895 = Jmax(3.0, (16.0 * m3_16885)); Value g_16896 = ({ const Value t28999 = c2_16869; ({ const Value t29000[] = {Value(0.0), Value(y02_16892), Value(0.0), Value((y12_16893 + soft9_16895))}; invoke(t28999, NM(265), SITE(18971), t29000, uint32_t(4)); }); }); double k_16897 = ({ double t29004 = (0.9 * num(({ const Value t29001[] = {a2_16866, Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t29001, uint32_t(3)); }))); (t29004 * (1.0 - num(({ const Value t29002[] = {({ const Value t29003 = get(here3_16882, NM(1147), SITE(18972)); truthy(t29003) ? t29003 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t29002, uint32_t(3)); })))); });
(void)({ const Value t29005 = g_16896; ({ const Value t29006[] = {Value(0.0), ({ const Value t29007[] = {({ const Value t29008[] = {col_16894, element(({ const Value t29009 = L3_16872; ({ const Value t29010[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29009, NM(186), SITE(18973), t29010, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc16_16871, undefined, t29008, uint32_t(3)); }), Value((0.55 * k_16897))}; call(css12_16870, undefined, t29007, uint32_t(2)); })}; invoke(t29005, NM(43), SITE(18974), t29006, uint32_t(2)); }); });
(void)({ const Value t29011 = g_16896; ({ const Value t29012[] = {Value(1.0), ({ const Value t29013[] = {col_16894, Value(k_16897)}; call(css12_16870, undefined, t29013, uint32_t(2)); })}; invoke(t29011, NM(43), SITE(18975), t29012, uint32_t(2)); }); });
(void)({ const Value t29014 = g_16896; set(c2_16869, NM(25), t29014, SITE(18976)); t29014; });
(void)({ const Value t29015 = c2_16869; invoke(t29015, NM(159), SITE(18977), nullptr, uint32_t(0)); });
(void)({ const Value t29016 = c2_16869; ({ const Value t29017[] = {element(P14_16891, 0.0), element(P14_16891, 1.0)}; invoke(t29016, NM(166), SITE(18978), t29017, uint32_t(2)); }); });
{ double i_16911 = 2.0;
for (; ({ double t29019 = i_16911; less(Value(t29019), lengthOf(P14_16891, SITE(18979)), 0); }); (void)(i_16911 = (i_16911 + 2.0))) {
(void)({ const Value t29020 = c2_16869; ({ const Value t29021[] = {element(P14_16891, i_16911), element(P14_16891, (i_16911 + 1.0))}; invoke(t29020, NM(165), SITE(18980), t29021, uint32_t(2)); }); });
} }
double foot8_16898 = ({ Value t29023 = ({ const Value t29022 = bot_16883; !t29022.none() ? t29022 : Value(1000000000.0); }); Jmin(num(t29023), ((y12_16893 + (90.0 * m3_16885)) + 12.0)); });
(void)({ const Value t29024 = c2_16869; ({ const Value t29025[] = {add(right_16874, Value(40.0)), Value(foot8_16898)}; invoke(t29024, NM(165), SITE(18981), t29025, uint32_t(2)); }); });
(void)({ const Value t29026 = c2_16869; ({ const Value t29027[] = {Value((num(get(box10_16873, NM(7), SITE(18982))) - 20.0)), Value(foot8_16898)}; invoke(t29026, NM(165), SITE(18983), t29027, uint32_t(2)); }); });
(void)({ const Value t29028 = c2_16869; invoke(t29028, NM(164), SITE(18984), nullptr, uint32_t(0)); });
(void)({ const Value t29029 = c2_16869; invoke(t29029, NM(161), SITE(18985), nullptr, uint32_t(0)); });
return undefined;
}
// pole2 53387
Value f1929(Value z_17980, Value X_17981, double high4_17982, double arm3_17983, Value out10_17956, Value f3_17965, Value dz_17966, Value PX_17958, Value PY_17959, Value world_17960, Value mixc16_17962, Value L3_17963, Value kind3_17971, Value smear_17970, Value css12_17961, Value c2_17957, Value BLACK22_17967, Value now4_17976) { 
return ({ const Value t30956 = out10_17956; ({ const Value t30957[] = {listed({z_17980, Value(function(w1930, "", 0, {f3_17965, z_17980, dz_17966, PX_17958, X_17981, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, Value(high4_17982), Value(arm3_17983), BLACK22_17967, now4_17976}, 2))})}; invoke(t30956, NM(2), SITE(20167), t30957, uint32_t(1)); }); });
}
// z 57894
double f2135(Value X_20091, Value world_18575) { 
return (num(f2259(X_20091, world_18575)) - 0.02);
}
// fan3 55012
Value f2220(Value x_20720, Value y_20721, Value ux_20722, Value uy_20723, Value most_20724, Box* facing_18617, Box* sunX_18615, Box* yh_18606) { Globals& G = *now_; 
return ((less(facing_18617->v, Value(0.0), 1) && less(uy_20723, Value(0.0), 1)) ? ({ const Value t38516[] = {ux_20722, ({ const Value t38517[] = {Value(({ double t38518 = (num(uy_20723) * (num(x_20720) - num(sunX_18615->v))); (t38518 / Jmax(6.0, (num(y_20721) - num(yh_18606->v)))); })), Value((-num(most_20724))), most_20724}; call(G.clamp4_222, undefined, t38517, uint32_t(3)); }), facing_18617->v}; call(G.mix3_223, undefined, t38516, uint32_t(3)); }) : ux_20722);
}
// key7 59130
double f2350(Value q2_21316) { 
return ({ double t39346 = (Jround(num(get(q2_21316, NM(77), SITE(25192)))) * 10.0); (t39346 + std::floor(num(get(q2_21316, NM(115), SITE(25193))))); });
}
// function 62496
Value w2414(const Call& c) { (void)c;     Value q2_21726 = c[0]; 
return Value((truthy(get(q2_21726, NM(1378), SITE(25790))) ? 1.0 : 0.0));
}
// shop2 63668
Value f2449(double a2_21931, double w_21932, double u_21933, Value P14_21900, Value K_21899, Value L3_21904, Value r_21901, bool all6_21911) { Globals& G = *now_; 
(void)({ const Value t40742 = P14_21900; ({ const Value t40743[] = {Value(a2_21931), Value(0.7), Value(w_21932), Value(1.7), ({ const Value t40744 = K_21899; ({ const Value t40745[] = {({ const Value t40746 = K_21899; ({ const Value t40747[] = {({ const Value t40748 = L3_21904; ({ const Value t40749[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t40748, NM(267), SITE(26062), t40749, uint32_t(1)); }); }), G.WARM9_1886, Value(({ double t40751 = (less(({ const Value t40750[] = {Value(u_21933)}; call(r_21901, undefined, t40750, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t40751 * num(get(L3_21904, NM(203), SITE(26063)))); }))}; invoke(t40746, NM(234), SITE(26064), t40747, uint32_t(3)); }); })}; invoke(t40744, NM(233), SITE(26065), t40745, uint32_t(1)); }); })}; invoke(t40742, NM(82), SITE(26066), t40743, uint32_t(5)); }); });
if (all6_21911) {
(void)({ const Value t40752 = P14_21900; ({ const Value t40753[] = {listed({listed({listed({Value((a2_21931 + (w_21932 / 2.0))), Value(0.7)}), listed({Value((a2_21931 + (w_21932 / 2.0))), Value(2.4)})})}), ({ const Value t40754 = K_21899; ({ const Value t40755[] = {G.BLACK8_1887, Value(0.35)}; invoke(t40754, NM(233), SITE(26067), t40755, uint32_t(2)); }); }), Value(0.7)}; invoke(t40752, NM(246), SITE(26068), t40753, uint32_t(3)); }); });
}
return undefined;
}
// y 64053
Value f2468(Value X_22068, Value zz_22069, Value K_22043, Value land_22051) { 
return ({ const Value t40944 = K_22043; ({ const Value t40945[] = {(less(zz_22069, Value(60.0), 0) ? ({ const Value t40946 = get(K_22043, NM(119), SITE(26189)); ({ const Value t40947[] = {X_22068}; invoke(t40946, NM(40), SITE(26190), t40947, uint32_t(1)); }); }) : ({ const Value t40948 = land_22051; ({ const Value t40949[] = {X_22068, zz_22069}; invoke(t40948, NM(53), SITE(26191), t40949, uint32_t(2)); }); })), zz_22069}; invoke(t40944, NM(297), SITE(26192), t40945, uint32_t(2)); }); });
}
// hut4 64242
Value f2486(Value K_22254, Value x_22255, Value y_22256, Value m3_22257, Value o_22258) { Globals& G = *now_; 
const Value t41215 = K_22254; needObject(t41215); Value c2_22259 = get(t41215, NM(128), SITE(26364)); Value css12_22260 = get(t41215, NM(233), SITE(26365)); Value mixc16_22261 = get(t41215, NM(234), SITE(26366)); Value L3_22262 = get(t41215, NM(171), SITE(26367)); Value R3_22264 = get(({ const Value t41216 = get(K_22254, NM(119), SITE(26368)); ({ const Value t41217[] = {get(o_22258, NM(83), SITE(26369)), Value(12.0)}; invoke(t41216, NM(53), SITE(26370), t41217, uint32_t(2)); }); }), NM(376), SITE(26371));
(void)({ const Value t41222 = ({ const Value t41218[] = {({ const Value t41219[] = {get(K_22254, NM(48), SITE(26372)), get(L3_22262, NM(274), SITE(26373)), ({ const Value t41220 = K_22254; ({ const Value t41221[] = {get(o_22258, NM(108), SITE(26374))}; invoke(t41220, NM(292), SITE(26375), t41221, uint32_t(1)); }); })}; call(mixc16_22261, undefined, t41219, uint32_t(3)); }), Value(0.5)}; call(css12_22260, undefined, t41218, uint32_t(2)); }); set(c2_22259, NM(158), t41222, SITE(26376)); t41222; });
(void)({ const double t41223 = 0.7; set(c2_22259, NM(162), Value(t41223), SITE(26377)); t41223; });
Value W8_22270 = undefined;
if ((equal(R3_22264, TX(1906)) || equal(R3_22264, TX(38)))) {
{
(void)(W8_22270 = Value((15.0 + (5.0 * num(f2487(2.0, K_22254, o_22258))))));
bool two7_22279 = less(f2487(3.0, K_22254, o_22258), Value(0.5), 0); double H6_22280 = (two7_22279 ? 5.8 : 3.0); Value wall4_22281 = ({ Value t41224 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t41224, double(i32((num(f2487(4.0, K_22254, o_22258)) * 4.0)) | i32(0.0))); }); Value tile_22282 = ({ Value t41225 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t41225, double(i32((num(f2487(5.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); });
(void)({ Value t41226 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_22280)}), listed({W8_22270, Value(H6_22280)}), listed({W8_22270, Value((-1.0))})}); f2492(t41226, f2488(wall4_22281, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41227 = listed({listed({Value((-0.7)), Value(H6_22280)}), listed({Value(2.4), Value((H6_22280 + 2.0))}), listed({Value((num(W8_22270) - 2.4)), Value((H6_22280 + 2.0))}), listed({add(W8_22270, Value(0.7)), Value(H6_22280)})}); f2492(t41227, f2489(tile_22282, K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
if (two7_22279) {
{
(void)({ Value t41228 = listed({listed({W8_22270, Value((-1.0))}), listed({W8_22270, Value(2.8)}), listed({add(W8_22270, Value(6.0)), Value(2.8)}), listed({add(W8_22270, Value(6.0)), Value((-1.0))})}); f2492(t41228, f2488(wall4_22281, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41229 = listed({listed({W8_22270, Value(2.8)}), listed({W8_22270, Value(4.2)}), listed({add(W8_22270, Value(5.0)), Value(4.2)}), listed({add(W8_22270, Value(6.6)), Value(2.8)})}); f2492(t41229, f2489(tile_22282, K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
(void)({ Value t41230 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_22270, Value(9.0)), Value(1.2)}), listed({add(W8_22270, Value(9.0)), Value((-1.0))})}); f2492(t41230, f2488(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
if ((equal(R3_22264, TX(1907)) || equal(R3_22264, TX(1908)))) {
{
(void)(W8_22270 = Value((9.0 + (4.0 * num(f2487(2.0, K_22254, o_22258))))));
Value log_22283 = ({ Value t41231 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t41231, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); });
(void)({ Value t41232 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22270) / 2.0)), Value((3.0 + (num(W8_22270) * 0.42)))}), listed({W8_22270, Value(3.0)}), listed({W8_22270, Value((-1.0))})}); f2492(t41232, f2488(log_22283, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41233 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_22270) / 2.0)), Value((3.9 + (num(W8_22270) * 0.42)))}), listed({add(W8_22270, Value(1.0)), Value(2.4)}), listed({Value((num(W8_22270) / 2.0)), Value((3.0 + (num(W8_22270) * 0.42)))})}); f2492(t41233, f2489(listed({Value(92.0), Value(104.0), Value(92.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41234 = listed({listed({Value((num(W8_22270) * 0.68)), Value(4.0)}), listed({Value((num(W8_22270) * 0.68)), Value((4.6 + (num(W8_22270) * 0.34)))}), listed({Value((num(W8_22270) * 0.8)), Value((4.6 + (num(W8_22270) * 0.34)))}), listed({Value((num(W8_22270) * 0.8)), Value(4.0)})}); f2492(t41234, f2488(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
if (equal(R3_22264, TX(1909))) {
{
(void)(W8_22270 = Value((12.0 + (3.0 * num(f2487(2.0, K_22254, o_22258))))));
(void)({ Value t41236 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_22270, Value(3.4)}), listed({W8_22270, Value((-0.6))})}); f2492(t41236, f2488(({ Value t41235 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t41235, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41238 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_22270) - 2.0)), Value(6.0)}), listed({add(W8_22270, Value(0.6)), Value(3.3)})}); f2492(t41238, f2489(({ Value t41237 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t41237, double(i32((num(f2487(4.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
if (less(f2487(5.0, K_22254, o_22258), Value(0.7), 0)) {
{
(void)({ Value t41239 = listed({listed({add(W8_22270, Value(5.0)), Value((-0.6))}), listed({add(W8_22270, Value(5.0)), Value(5.0)}), listed({add(W8_22270, Value(11.0)), Value(8.6)}), listed({add(W8_22270, Value(17.0)), Value(5.0)}), listed({add(W8_22270, Value(17.0)), Value((-0.6))})}); f2492(t41239, f2488((less(f2487(6.0, K_22254, o_22258), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41240 = listed({listed({add(W8_22270, Value(4.4)), Value(4.7)}), listed({add(W8_22270, Value(11.0)), Value(9.2)}), listed({add(W8_22270, Value(17.6)), Value(4.7)}), listed({add(W8_22270, Value(11.0)), Value(8.4)})}); f2492(t41240, f2489(listed({Value(150.0), Value(146.0), Value(138.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
}
} else {
if (equal(R3_22264, TX(1910))) {
{
(void)(W8_22270 = Value((7.0 + (3.0 * num(f2487(2.0, K_22254, o_22258))))));
Value wall4_22284 = ({ Value t41241 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t41241, double(i32((num(f2487(3.0, K_22254, o_22258)) * 4.0)) | i32(0.0))); });
(void)({ Value t41242 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22270) / 2.0)), Value(5.2)}), listed({W8_22270, Value(3.0)}), listed({W8_22270, Value((-2.0))})}); f2492(t41242, f2488(wall4_22284, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41243 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_22270) / 2.0)), Value(5.7)}), listed({add(W8_22270, Value(0.6)), Value(2.7)}), listed({Value((num(W8_22270) / 2.0)), Value(5.1)})}); f2492(t41243, f2489(listed({Value(134.0), Value(112.0), Value(98.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
{
(void)(W8_22270 = Value((12.0 + (5.0 * num(f2487(2.0, K_22254, o_22258))))));
(void)({ Value t41245 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_22270, Value(2.7)}), listed({W8_22270, Value((-0.6))})}); f2492(t41245, f2488(({ Value t41244 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t41244, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41247 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_22270) - 1.0)), Value(3.6)}), listed({add(W8_22270, Value(0.5)), Value(2.7)})}); f2492(t41247, f2489(({ Value t41246 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t41246, double(i32((num(f2487(4.0, K_22254, o_22258)) * 2.0)) | i32(0.0))); }), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
}
}
}
if (less(get(o_22258, NM(204), SITE(26378)), Value(0.01), 1)) {
{
Value s2_22285 = ({ const Value t41248[] = {Value((1.4 * num(m3_22257))), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t41248, uint32_t(3)); });
(void)({ const Value t41250 = ({ const Value t41249[] = {G.WARM4_394, get(o_22258, NM(204), SITE(26379))}; call(css12_22260, undefined, t41249, uint32_t(2)); }); set(c2_22259, NM(25), t41250, SITE(26380)); t41250; });
(void)({ const Value t41251 = c2_22259; ({ const Value t41252[] = {f2490(Value((num(W8_22270) * 0.2)), x_22255, m3_22257), Value(f2491(Value(2.2), y_22256, m3_22257)), s2_22285, s2_22285}; invoke(t41251, NM(44), SITE(26381), t41252, uint32_t(4)); }); });
if (less(f2487(8.0, K_22254, o_22258), Value(0.6), 0)) {
(void)({ const Value t41253 = c2_22259; ({ const Value t41254[] = {f2490(Value((num(W8_22270) * 0.6)), x_22255, m3_22257), Value(f2491(Value(2.2), y_22256, m3_22257)), s2_22285, s2_22285}; invoke(t41253, NM(44), SITE(26382), t41254, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2486(const Call& c) { (void)c;  return Value(f2486(c[0], c[1], c[2], c[3], c[4])); }
// function 64446
Value w2507(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22361 = c.fn->held_()[0]; const double X_22359 = num(c.fn->held_()[1]); const Value w_22360 = c.fn->held_()[2];  Value q2_22363 = c[0]; 
return Value((((equal(get(q2_22363, NM(56), SITE(26504)), TX(172)) && ({ Value t41442 = get(q2_22363, NM(108), SITE(26505)); less(t41442, Value((num(z_22361) - 25.0)), 1); })) && ({ Value t41446 = add(Value(X_22359), w_22360); less(t41446, Value(({ Value t41445 = get(q2_22363, NM(77), SITE(26506)); (num(t41445) - num(({ const Value t41444 = ({ Value t41443 = G.HALF2_1981; element(t41443, get(q2_22363, NM(85), SITE(26507))); }); truthy(t41444) ? t41444 : Value(50.0); }))); })), 1); })) && less(Value(X_22359), ({ Value t41449 = get(q2_22363, NM(77), SITE(26508)); add(t41449, ({ const Value t41448 = ({ Value t41447 = G.HALF2_1981; element(t41447, get(q2_22363, NM(85), SITE(26509))); }); truthy(t41448) ? t41448 : Value(50.0); })); }), 0)));
}
// glitterFronts 69110
Value f2562(Value K_22730, Value cells3_22731) { 
Value L3_22732 = get(K_22730, NM(171), SITE(26982)); Value d_22733 = get(L3_22732, NM(203), SITE(26983));
(void)({ const Value t42272[] = {K_22730, TX(1922), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2563, "", 7, {L3_22732, d_22733}, 2))}; call(cells3_22731, undefined, t42272, uint32_t(6)); });
return undefined;
}
Value w2562(const Call& c) { (void)c;  return Value(f2562(c[0], c[1])); }
// function 69270
Value w2578(const Call& c) { Globals& G = *now_; (void)c;   const Value r_22831 = c.fn->held_()[0]; const double H6_22835 = num(c.fn->held_()[1]); const double W8_22833 = num(c.fn->held_()[2]); const Value L3_22812 = c.fn->held_()[3]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_22819 = num(c.fn->held_()[5]); const Value sd_22811 = c.fn->held_()[6]; const Value zr_22808 = c.fn->held_()[7];  Value K2_22843 = c[0]; Value P14_22844 = c[1]; 
Value q2_22845 = ({ Value t42603 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t42603, double(i32((num(f2575(Value(5.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0))); }); double k_22846 = double(i32((num(f2575(Value(4.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0));
(void)({ const Value t42604 = P14_22844; ({ const Value t42605[] = {((k_22846 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.9))}), listed({Value((W8_22833 * 0.3)), Value(H6_22835)}), listed({Value((W8_22833 * 0.7)), Value(H6_22835)}), listed({Value(W8_22833), Value((H6_22835 * 0.9))}), listed({Value(W8_22833), Value((-9.0))})}) : ((k_22846 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value((W8_22833 * 0.4)), Value((H6_22835 * 0.7))}), listed({Value((W8_22833 * 0.4)), Value(H6_22835)}), listed({Value((W8_22833 * 0.8)), Value(H6_22835)}), listed({Value((W8_22833 * 0.8)), Value((H6_22835 * 0.82))}), listed({Value(W8_22833), Value((H6_22835 * 0.82))}), listed({Value(W8_22833), Value((-9.0))})}) : ((k_22846 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.8))}), listed({Value((W8_22833 * 0.5)), Value(H6_22835)}), listed({Value(W8_22833), Value((H6_22835 * 0.86))}), listed({Value(W8_22833), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_22835)}), listed({Value(W8_22833), Value(H6_22835)}), listed({Value(W8_22833), Value((-9.0))})})))), q2_22845}; invoke(t42604, NM(245), SITE(27200), t42605, uint32_t(2)); }); });
if (less(get(L3_22812, NM(203), SITE(27201)), Value(0.02), 0)) {
return undefined;
}
Value l_22847 = get(get(K2_22843, NM(171), SITE(27202)), NM(203), SITE(27203));
if (less(f2575(Value(6.0), sd_22811, zr_22808, g_22830), Value(0.5), 0)) {
(void)f2579(K2_22843, P14_22844, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_22835, W8_22833);
} else {
(void)({ const Value t42606[] = {K2_22843, P14_22844, Value(function(w2580, "", 2, {Value(reinterpret_cast<uint64_t>(g_22830), 0), Value(H6_22835), Value(W8_22833)}, 2))}; call(G.alive_1682, undefined, t42606, uint32_t(3)); });
}
{ double e_22854 = 0.0;
for (; (e_22854 < 7.0); (e_22854 = (e_22854 + 1.0))) {
(void)({ const Value t42608 = P14_22844; ({ const Value t42609[] = {Value((W8_22833 * (0.1 + (0.8 * num(({ const Value t42610[] = {g_22830->v, Value(e_22854), Value(1.0)}; call(G.hash_226, undefined, t42610, uint32_t(3)); })))))), Value(((H6_22835 * 0.72) * num(({ const Value t42611[] = {g_22830->v, Value(e_22854), Value(2.0)}; call(G.hash_226, undefined, t42611, uint32_t(3)); })))), ({ const Value t42612[] = {Value(((2.4 * m3_22819) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_222, undefined, t42612, uint32_t(3)); }), G.WARM4_394, Value(0.75), ({ const Value t42613[] = {g_22830->v, Value(e_22854), Value(3.0)}; call(G.hash_226, undefined, t42613, uint32_t(3)); })}; invoke(t42608, NM(257), SITE(27204), t42609, uint32_t(6)); }); });
} }
(void)({ const Value t42614[] = {K2_22843, P14_22844, Value(function(w2581, "", 2, {Value(H6_22835), Value(W8_22833), Value(reinterpret_cast<uint64_t>(g_22830), 0), l_22847}, 2))}; call(G.alive_1682, undefined, t42614, uint32_t(3)); });
(void)({ const Value t42615 = P14_22844; ({ const Value t42616[] = {Value((W8_22833 / 2.0)), Value(H6_22835), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t42615, NM(257), SITE(27205), t42616, uint32_t(5)); }); });
return undefined;
}
// crop 72906
Value f2702(Value d_23712, Value high4_23713) { if (missing(high4_23713)) high4_23713 = Value(0.0); 
(void)(d_23712 = Value(Jmod((Jmod(num(d_23712), 365.0) + 365.0), 365.0)));
Value l_23714 = (truthy(high4_23713) ? listed({listed({Value(142.0), Value(172.0), TX(57)}), listed({Value(172.0), Value(192.0), TX(36)}), listed({Value(192.0), Value(248.0), TX(43)}), listed({Value(248.0), Value(282.0), TX(1983)})}) : listed({listed({Value(12.0), Value(28.0), TX(57)}), listed({Value(28.0), Value(48.0), TX(36)}), listed({Value(48.0), Value(108.0), TX(43)}), listed({Value(108.0), Value(138.0), TX(1983)}), listed({Value(152.0), Value(166.0), TX(57)}), listed({Value(166.0), Value(186.0), TX(36)}), listed({Value(186.0), Value(246.0), TX(43)}), listed({Value(246.0), Value(278.0), TX(1983)}), listed({Value(318.0), Value(365.0), TX(57)})}));
for (Walk t44390(l_23714); t44390.next();) { const Value t44391 = listOf(t44390.now()); Value a2_23715 = element(t44391, 0.0); Value b_23716 = element(t44391, 1.0); Value k_23717 = element(t44391, 2.0);
if ((less(d_23712, a2_23715, 3) && less(d_23712, b_23716, 0))) {
return listed({k_23717, Value(({ double t44392 = (num(d_23712) - num(a2_23715)); (t44392 / (num(b_23716) - num(a2_23715))); }))});
}
}
return listed({TX(1984), Value(0.5)});
}
Value w2702(const Call& c) { (void)c;  return Value(f2702(c[0], c[1])); }
// function 75137
Value w2773(const Call& c) { (void)c;     Value e_24310 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_24310) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_24310) * 0.2))), Value(1.24)})});
}
// fronts7 75157
Value f2775(Value K_24323) { Globals& G = *now_; 
const Value t45696 = K_24323; needObject(t45696); Value world_24324 = get(t45696, NM(119), SITE(29094)); Value right_24325 = get(t45696, NM(300), SITE(29095)); Value box10_24326 = get(t45696, NM(82), SITE(29096)); Value PX_24327 = get(t45696, NM(296), SITE(29097)); Value PY_24328 = get(t45696, NM(297), SITE(29098)); Value f3_24329 = get(t45696, NM(181), SITE(29099)); Value dz_24330 = get(t45696, NM(285), SITE(29100)); Value s2_24331 = get(t45696, NM(77), SITE(29101)); Value around_24332 = get(t45696, NM(197), SITE(29102)); Value clearOf_24333 = get(t45696, NM(305), SITE(29103)); Value c2_24334 = get(t45696, NM(128), SITE(29104)); double z_24335 = 60.0; double m3_24336 = (num(f3_24329) / num(add(Value(z_24335), dz_24330))); double G16_24337 = 5.2; double a2_24338 = std::floor(((num(s2_24331) - ((({ Value t45698 = ({ const Value t45697[] = {s2_24331, Value(z_24335)}; call(PX_24327, undefined, t45697, uint32_t(2)); }); (num(t45698) - num(get(box10_24326, NM(7), SITE(29105)))); }) + 40.0) / m3_24336)) / G16_24337)); double b_24339 = std::ceil((num(add(s2_24331, Value((((num(right_24325) - num(({ const Value t45699[] = {s2_24331, Value(z_24335)}; call(PX_24327, undefined, t45699, uint32_t(2)); }))) + 40.0) / m3_24336)))) / G16_24337)); Value mat5_24340 = ({ const Value t45700[] = {K_24323}; call(G.near6_2238, undefined, t45700, uint32_t(1)); }); Value ink_24341 = ({ const Value t45701 = K_24323; ({ const Value t45702[] = {get(K_24323, NM(48), SITE(29106)), Value(0.7)}; invoke(t45701, NM(233), SITE(29107), t45702, uint32_t(2)); }); }); Value wide4_24342 = made(SHAPE(444), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t45703 = 0.9; set(c2_24334, NM(162), Value(t45703), SITE(29108)); t45703; });
(void)({ const Value t45704 = ink_24341; set(c2_24334, NM(158), t45704, SITE(29109)); t45704; });
{ Box* i_24343 = box(Value(a2_24338));
for (bool t45705 = false;; t45705 = true) { if (t45705) { i_24343 = box(i_24343->v); (i_24343->v = Value((num(i_24343->v) + 1.0)));
 } if (!less(i_24343->v, Value(b_24339), 2)) break;
{
double X_24344 = (num(i_24343->v) * G16_24337); Value r_24345 = Value(function(w2776, "r", 1, {world_24324, Value(reinterpret_cast<uint64_t>(i_24343), 0)}, 2)); Value t_24346 = ({ const Value t45706[] = {K_24323, Value(X_24344)}; call(G.homeAt_310, undefined, t45706, uint32_t(2)); });
if (truthy(({ const bool t45710 = ((!truthy(t_24346) || less(f2776(Value(0.0), world_24324, i_24343), Value(0.9), 1)) || !truthy(({ const Value t45707[] = {Value((X_24344 + 2.6)), Value(24.0)}; call(clearOf_24333, undefined, t45707, uint32_t(2)); }))); t45710 ? Value(t45710) : ({ const Value t45708 = around_24332; ({ const Value t45709[] = {Value(function(w2777, "", 1, {Value(X_24344), wide4_24342}, 2))}; invoke(t45708, NM(55), SITE(29110), t45709, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t45716 = ({ const Value t45711[] = {K_24323, ({ const Value t45712[] = {Value(X_24344), Value(z_24335)}; call(PX_24327, undefined, t45712, uint32_t(2)); }), add(({ const Value t45713[] = {({ const Value t45714 = world_24324; ({ const Value t45715[] = {Value((X_24344 + 2.6))}; invoke(t45714, NM(40), SITE(29111), t45715, uint32_t(1)); }); }), Value(z_24335)}; call(PY_24328, undefined, t45713, uint32_t(2)); }), Value(2.0)), Value(m3_24336), ink_24341}; call(G.pen5_2241, undefined, t45711, uint32_t(5)); }); f2778(K_24323, t45716, r_24345, mat5_24340, i_24343->v, G16_24337, Value(X_24344)); });
}
} }
(void)f2780(K_24323);
return undefined;
}
Value w2775(const Call& c) { (void)c;  return Value(f2775(c[0])); }
// kind3 75581
double f2795(double X_24537, Value sd_24529) { Globals& G = *now_; 
return (less(({ const Value t46249[] = {sd_24529, Value(2320.0), Value((X_24537 / 1900.0))}; call(G.noise_227, undefined, t46249, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// cityblock 77567
Value f2864(Value K_25200, Value P14_25201, Value r_25202, Value mat5_25203, Value i_25204, Value W8_25205, Value X_25206) { Globals& G = *now_; 
const Value t47542 = K_25200; needObject(t47542); Value L3_25207 = get(t47542, NM(171), SITE(30073)); Value c2_25208 = get(t47542, NM(128), SITE(30074)); Value town2_25209 = ({ const Value t47543 = get(K_25200, NM(197), SITE(30075)); ({ const Value t47544[] = {Value(function(w2865, "", 1, {X_25206}, 2))}; invoke(t47543, NM(355), SITE(30076), t47544, uint32_t(1)); }); }); Value named_25210 = (truthy(town2_25209) ? ({ const Value t47546 = ({ const Value t47545[] = {get(K_25200, NM(119), SITE(30077)), town2_25209, W8_25205, Value(5.0), Value(6.0)}; call(G.once_368, undefined, t47545, uint32_t(5)); }); ({ const Value t47547[] = {i_25204}; invoke(t47546, NM(357), SITE(30078), t47547, uint32_t(1)); }); }) : Value((-1.0))); Value u_25211 = (equal(named_25210, Value(4.0)) ? Value(0.6) : (less(named_25210, Value(0.0), 3) ? Value(0.1) : ({ const Value t47548[] = {Value(function(w2866, "", 1, {K_25200}, 2)), i_25204}; call(G.lot_2372, undefined, t47548, uint32_t(2)); }))); double w_25212 = (num(W8_25205) - 2.4);

if (less(u_25211, Value(0.28), 0)) {
{
double fl_25237 = (9.0 + double(i32((num(({ const Value t47549[] = {Value(2.0)}; call(r_25202, undefined, t47549, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_25238 = (3.4 + (fl_25237 * 3.3)); Value wall4_25239 = ({ const Value t47550[] = {({ Value t47552 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t47552, double(i32((num(({ const Value t47551[] = {Value(3.0)}; call(r_25202, undefined, t47551, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47550, uint32_t(1)); });
(void)({ const Value t47553 = P14_25201; ({ const Value t47554[] = {Value(0.0), Value(0.0), Value(w_25212), Value(h4_25238), wall4_25239}; invoke(t47553, NM(82), SITE(30079), t47554, uint32_t(5)); }); });
(void)f2868(0.0, w_25212, 4.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
(void)f2867(0.4, 3.6, (w_25212 - 0.8), (h4_25238 - 4.0), 7.0, fl_25237, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
if (less(named_25210, Value(0.0), 3)) {
{
(void)({ const Value t47555 = P14_25201; ({ const Value t47556[] = {Value((w_25212 * 0.3)), Value(h4_25238), Value((w_25212 * 0.4)), Value(2.6), wall4_25239}; invoke(t47555, NM(82), SITE(30080), t47556, uint32_t(5)); }); });
(void)({ const Value t47557 = P14_25201; ({ const Value t47558[] = {Value((w_25212 * 0.1)), Value((h4_25238 + 2.6)), Value((w_25212 * 0.8)), Value(2.4), ({ const Value t47559[] = {({ Value t47561 = G.STRONG_2152; element(t47561, double(i32((num(({ const Value t47560[] = {Value(5.0)}; call(r_25202, undefined, t47560, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47559, uint32_t(1)); })}; invoke(t47557, NM(82), SITE(30081), t47558, uint32_t(5)); }); });
(void)({ const Value t47562 = P14_25201; ({ const Value t47563[] = {element(listed({TX(2026), TX(2027), TX(2028), TX(2029)}), named_25210), Value((w_25212 / 2.0)), Value((h4_25238 + 3.1)), Value(1.5), ({ const Value t47564 = K_25200; ({ const Value t47565[] = {G.WHITE14_2345, Value(0.95)}; invoke(t47564, NM(233), SITE(30082), t47565, uint32_t(2)); }); })}; invoke(t47562, NM(37), SITE(30083), t47563, uint32_t(5)); }); });
if (less(get(L3_25207, NM(203), SITE(30084)), Value(0.01), 1)) {
(void)({ const Value t47566[] = {K_25200, ({ const Value t47567 = P14_25201; ({ const Value t47568[] = {Value((w_25212 / 2.0))}; invoke(t47567, NM(83), SITE(30085), t47568, uint32_t(1)); }); }), ({ const Value t47569 = P14_25201; ({ const Value t47570[] = {Value((h4_25238 + 3.8))}; invoke(t47569, NM(241), SITE(30086), t47570, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25201, NM(235), SITE(30087))))), G.WARM14_2346, Value((0.3 * num(get(L3_25207, NM(203), SITE(30088)))))}; call(G.glow2_2242, undefined, t47566, uint32_t(6)); });
}
}
} else {
(void)({ const Value t47571 = P14_25201; ({ const Value t47572[] = {listed({listed({listed({Value((w_25212 / 2.0)), Value(h4_25238)}), listed({Value((w_25212 / 2.0)), Value((h4_25238 + 9.0))})})}), ({ const Value t47573[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_25203, undefined, t47573, uint32_t(1)); }), Value(1.2)}; invoke(t47571, NM(246), SITE(30089), t47572, uint32_t(3)); }); });
}
}
} else {
if (less(u_25211, Value(0.46), 0)) {
{
double h4_25240 = (46.0 + (40.0 * num(({ const Value t47574[] = {Value(2.0)}; call(r_25202, undefined, t47574, uint32_t(1)); })))); Value glass3_25241 = ({ const Value t47575[] = {({ Value t47577 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t47577, double(i32((num(({ const Value t47576[] = {Value(3.0)}; call(r_25202, undefined, t47576, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47575, uint32_t(1)); });
(void)({ const Value t47578 = P14_25201; ({ const Value t47579[] = {Value((-0.6)), Value(0.0), Value((w_25212 + 1.2)), Value(5.0), ({ const Value t47580[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_25203, undefined, t47580, uint32_t(1)); })}; invoke(t47578, NM(82), SITE(30090), t47579, uint32_t(5)); }); });
(void)f2868((-0.4), (w_25212 + 0.8), 3.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
(void)({ const Value t47581 = P14_25201; ({ const Value t47582[] = {(less(({ const Value t47583[] = {Value(4.0)}; call(r_25202, undefined, t47583, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25240)}), listed({Value((w_25212 * 0.55)), Value((h4_25240 + 5.0))}), listed({Value((w_25212 - 1.0)), Value(h4_25240)}), listed({Value((w_25212 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25240)}), listed({Value((w_25212 - 1.0)), Value((h4_25240 + 7.0))}), listed({Value((w_25212 - 1.0)), Value(5.0)})})), glass3_25241}; invoke(t47581, NM(245), SITE(30091), t47582, uint32_t(2)); }); });
(void)f2867(1.4, 5.4, (w_25212 - 2.8), (h4_25240 - 7.0), 6.0, double(i32((h4_25240 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
(void)({ const Value t47584 = P14_25201; ({ const Value t47585[] = {({ const Value t47586 = global(NM(154), SITE(30092)); ({ const Value t47587[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2869, "", 2, {Value(w_25212), Value(h4_25240)}, 2))}; invoke(t47586, NM(100), SITE(30093), t47587, uint32_t(2)); }); }), ({ const Value t47588 = K_25200; ({ const Value t47589[] = {get(K_25200, NM(48), SITE(30094)), Value(0.22)}; invoke(t47588, NM(233), SITE(30095), t47589, uint32_t(2)); }); }), Value(0.7)}; invoke(t47584, NM(246), SITE(30096), t47585, uint32_t(3)); }); });
}
} else {
if (less(u_25211, Value(0.66), 0)) {
{
Value wall4_25244 = ({ const Value t47590[] = {({ Value t47592 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t47592, double(i32((num(({ const Value t47591[] = {Value(2.0)}; call(r_25202, undefined, t47591, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47590, uint32_t(1)); }); Value rim4_25245 = ({ const Value t47593[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_25203, undefined, t47593, uint32_t(1)); }); double h4_25246 = 13.4;
(void)({ const Value t47594 = P14_25201; ({ const Value t47595[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_25246)}), listed({Value((w_25212 - 3.0)), Value(h4_25246)}), listed({Value(w_25212), Value(h4_25246), Value(w_25212), Value((h4_25246 - 3.0))}), listed({Value(w_25212), Value(0.0)})}), wall4_25244}; invoke(t47594, NM(481), SITE(30097), t47595, uint32_t(2)); }); });
(void)f2868(0.0, w_25212, 4.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
{ double f3_25247 = 1.0;
for (; (f3_25247 < 4.0); (f3_25247 = (f3_25247 + 1.0))) {
{
(void)({ const Value t47597 = P14_25201; ({ const Value t47598[] = {Value((-0.3)), Value(((f3_25247 * 3.3) + 0.2)), Value((w_25212 + 0.5)), Value(0.4), rim4_25245, Value(false)}; invoke(t47597, NM(82), SITE(30098), t47598, uint32_t(6)); }); });
(void)({ double t47599 = ((f3_25247 * 3.3) + 0.8); Value t47600 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2867(0.6, t47599, (w_25212 - 1.4), 2.5, 7.0, 1.0, t47600, (20.0 + f3_25247), i_25204, c2_25208, P14_25201, K_25200, L3_25207); });
}
} }
(void)({ const Value t47601 = P14_25201; ({ const Value t47602[] = {Value((w_25212 * 0.36)), Value(h4_25246), Value((w_25212 * 0.22)), Value(3.4), wall4_25244}; invoke(t47601, NM(82), SITE(30099), t47602, uint32_t(5)); }); });
(void)({ const Value t47603 = P14_25201; ({ const Value t47604[] = {listed({listed({listed({Value((w_25212 * 0.47)), Value((h4_25246 + 3.4))}), listed({Value((w_25212 * 0.47)), Value((h4_25246 + 7.0))})})}), ({ const Value t47605[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_25203, undefined, t47605, uint32_t(1)); }), Value(1.2)}; invoke(t47603, NM(246), SITE(30100), t47604, uint32_t(3)); }); });
if (equal(named_25210, Value(4.0))) {
(void)({ const Value t47606 = P14_25201; ({ const Value t47607[] = {TX(2030), Value((w_25212 * 0.47)), Value((h4_25246 + 1.0)), Value(1.0), ({ const Value t47608 = K_25200; ({ const Value t47609[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t47608, NM(233), SITE(30101), t47609, uint32_t(2)); }); })}; invoke(t47606, NM(37), SITE(30102), t47607, uint32_t(5)); }); });
}
}
} else {
if (less(u_25211, Value(0.82), 0)) {
{
{ double e_25248 = 0.0;
for (; (e_25248 < 3.0); (e_25248 = (e_25248 + 1.0))) {
{
double a2_25249 = (e_25248 * 7.2); Value q2_25250 = ({ Value t47612 = G.STRONG_2152; element(t47612, double(i32((num(({ const Value t47611[] = {Value((10.0 + e_25248))}; call(r_25202, undefined, t47611, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t47613 = P14_25201; ({ const Value t47614[] = {Value(a2_25249), Value(0.1), Value(6.2), Value(2.6), ({ const Value t47615[] = {q2_25250}; call(mat5_25203, undefined, t47615, uint32_t(1)); })}; invoke(t47613, NM(82), SITE(30103), t47614, uint32_t(5)); }); });
if (less(get(P14_25201, NM(235), SITE(30104)), Value(4.0), 1)) {
(void)({ const Value t47616 = P14_25201; ({ const Value t47617[] = {({ const Value t47618 = global(NM(154), SITE(30105)); ({ const Value t47619[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2870, "", 2, {Value(a2_25249)}, 2))}; invoke(t47618, NM(100), SITE(30106), t47619, uint32_t(2)); }); }), ({ const Value t47620[] = {K_25200, Value(0.13)}; call(G.shade6_2352, undefined, t47620, uint32_t(2)); }), Value(0.6)}; invoke(t47616, NM(246), SITE(30107), t47617, uint32_t(3)); }); });
}
(void)({ const Value t47621 = P14_25201; ({ const Value t47622[] = {Value((a2_25249 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t47623 = K_25200; ({ const Value t47624[] = {({ const Value t47625 = K_25200; ({ const Value t47626[] = {({ const Value t47627 = L3_25207; ({ const Value t47628[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t47627, NM(267), SITE(30108), t47628, uint32_t(1)); }); }), G.WARM14_2346, Value((0.75 * num(get(L3_25207, NM(203), SITE(30109)))))}; invoke(t47625, NM(234), SITE(30110), t47626, uint32_t(3)); }); })}; invoke(t47623, NM(233), SITE(30111), t47624, uint32_t(1)); }); })}; invoke(t47621, NM(82), SITE(30112), t47622, uint32_t(5)); }); });
(void)({ const Value t47629 = P14_25201; ({ const Value t47630[] = {listed({listed({Value((a2_25249 + 0.3)), Value(2.2)}), listed({Value(a2_25249), Value(2.9)}), listed({Value((a2_25249 + 3.9)), Value(2.9)}), listed({Value((a2_25249 + 3.7)), Value(2.2)})}), ({ const Value t47631[] = {({ Value t47633 = G.STRONG_2152; element(t47633, double(i32((num(({ const Value t47632[] = {Value((20.0 + e_25248))}; call(r_25202, undefined, t47632, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47631, uint32_t(1)); })}; invoke(t47629, NM(245), SITE(30113), t47630, uint32_t(2)); }); });
(void)({ const Value t47634 = P14_25201; ({ const Value t47635[] = {Value((a2_25249 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t47636[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_25203, undefined, t47636, uint32_t(1)); })}; invoke(t47634, NM(82), SITE(30114), t47635, uint32_t(5)); }); });
(void)({ const Value t47637 = P14_25201; ({ const Value t47638[] = {({ Value t47639 = listed({TX(2031), TX(2032), TX(2033), TX(2034), TX(2035), TX(2036)}); element(t47639, Jmod(double(i32(num(add(i_25204, Value(e_25248)))) & i32(255.0)), 6.0)); }), Value((a2_25249 + 3.1)), Value(2.82), Value(0.5), ({ const Value t47640 = K_25200; ({ const Value t47641[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t47640, NM(233), SITE(30115), t47641, uint32_t(2)); }); })}; invoke(t47637, NM(37), SITE(30116), t47638, uint32_t(5)); }); });
if ((less(({ const Value t47642[] = {Value((30.0 + e_25248))}; call(r_25202, undefined, t47642, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t47643[] = {K_25200, add(i_25204, Value(e_25248))}; call(G.day10_2144, undefined, t47643, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t47644 = K_25200; ({ const Value t47645[] = {add(add(X_25206, Value(a2_25249)), Value(1.8)), Value(60.0), ({ Obj* t47646 = object(2); copyInto(t47646, ({ const Value t47647 = K_25200; ({ const Value t47648[] = {add(i_25204, Value(e_25248))}; invoke(t47647, NM(353), SITE(30117), t47648, uint32_t(1)); }); })); t47646->put(NM(114), Value((truthy(double(i32(e_25248) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t47646}; })}; invoke(t47644, NM(125), SITE(30118), t47645, uint32_t(3)); }); });
}
}
} }
(void)({ Value t47651 = add(add(X_25206, Value(w_25212)), Value(0.6)); Value t47652 = ({ 0.0; undefined; }); f2608(K_25200, TX(1978), t47651, Value(61.0), Value(8.0), i_25204, mat5_25203, t47652, ({ const Value t47649 = P14_25201; ({ const Value t47650[] = {Value(0.0)}; invoke(t47649, NM(241), SITE(30119), t47650, uint32_t(1)); }); })); });
}
} else {
if (less(u_25211, Value(0.93), 0)) {
{
double fl_25253 = (5.0 + double(i32((num(({ const Value t47653[] = {Value(2.0)}; call(r_25202, undefined, t47653, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_25254 = ({ const Value t47654[] = {({ Value t47656 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t47656, double(i32((num(({ const Value t47655[] = {Value(3.0)}; call(r_25202, undefined, t47655, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47654, uint32_t(1)); });
(void)({ const Value t47657 = P14_25201; ({ const Value t47658[] = {Value(0.0), Value(0.0), Value(w_25212), Value(((fl_25253 * 3.0) + 0.4)), wall4_25254}; invoke(t47657, NM(82), SITE(30120), t47658, uint32_t(5)); }); });
(void)f2867(0.5, 0.4, (w_25212 - 1.0), (fl_25253 * 3.0), 6.0, fl_25253, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
{ double f3_25255 = 0.0;
for (; (f3_25255 < fl_25253); (f3_25255 = (f3_25255 + 1.0))) {
{
(void)({ const Value t47660 = P14_25201; ({ const Value t47661[] = {Value(0.4), Value(((f3_25255 * 3.0) + 0.3)), Value((w_25212 * 0.4)), Value(0.9), ({ const Value t47662[] = {({ Value t47664 = G.STRONG_2152; element(t47664, double(i32((num(({ const Value t47663[] = {Value(4.0)}; call(r_25202, undefined, t47663, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47662, uint32_t(1)); }), Value(less(get(P14_25201, NM(235), SITE(30121)), Value(4.0), 1))}; invoke(t47660, NM(82), SITE(30122), t47661, uint32_t(6)); }); });
(void)({ const Value t47665 = P14_25201; ({ const Value t47666[] = {Value((w_25212 * 0.56)), Value(((f3_25255 * 3.0) + 0.3)), Value((w_25212 * 0.4)), Value(0.9), ({ const Value t47667[] = {({ Value t47669 = G.STRONG_2152; element(t47669, double(i32((num(({ const Value t47668[] = {Value(4.0)}; call(r_25202, undefined, t47668, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47667, uint32_t(1)); }), Value(less(get(P14_25201, NM(235), SITE(30123)), Value(4.0), 1))}; invoke(t47665, NM(82), SITE(30124), t47666, uint32_t(6)); }); });
}
} }
{ double e_25256 = 0.0;
for (; (e_25256 < 4.0); (e_25256 = (e_25256 + 1.0))) {
(void)({ const Value t47671 = P14_25201; ({ const Value t47672[] = {listed({listed({listed({Value((w_25212 * (0.1 + (0.24 * e_25256)))), Value(((fl_25253 * 3.0) + 0.4))}), listed({Value((w_25212 * (0.1 + (0.24 * e_25256)))), Value(((fl_25253 * 3.0) + 1.6))})})}), ({ const Value t47673[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_25203, undefined, t47673, uint32_t(1)); }), Value(1.0)}; invoke(t47671, NM(246), SITE(30125), t47672, uint32_t(3)); }); });
} }
}
} else {
for (Walk t47674(listed({Value(4.0), Value(12.0), Value(19.0)})); t47674.next();) { Value a2_25257 = t47674.now();
(void)({ Value t47678 = (equal(a2_25257, Value(12.0)) ? TX(1978) : TX(1979)); Value t47679 = add(X_25206, a2_25257); double t47680 = (8.0 + (2.0 * num(({ const Value t47675[] = {a2_25257}; call(r_25202, undefined, t47675, uint32_t(1)); })))); Value t47681 = add(i_25204, a2_25257); Value t47682 = ({ 0.0; undefined; }); f2608(K_25200, t47678, t47679, Value(61.0), Value(t47680), t47681, mat5_25203, t47682, ({ const Value t47676 = P14_25201; ({ const Value t47677[] = {Value(0.0)}; invoke(t47676, NM(241), SITE(30126), t47677, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2864(const Call& c) { (void)c;  return Value(f2864(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 77675
Value w2881(const Call& c) { (void)c;   const Value K_25307 = c.fn->held_()[0];  Value q2_25310 = c[0]; 
return Value(((equal(get(q2_25310, NM(56), SITE(30206)), TX(52)) && ({ double t47832 = (num(get(q2_25310, NM(77), SITE(30207))) - 700.0); less(Value(t47832), get(K_25307, NM(77), SITE(30208)), 0); })) && ({ Value t47833 = add(get(q2_25310, NM(75), SITE(30209)), Value(700.0)); less(t47833, get(K_25307, NM(77), SITE(30210)), 1); })));
}
// function 84005
Value w2960(const Call& c) { (void)c;   const Value c2_26048 = c.fn->held_()[0];   
return ({ const Value t49363 = c2_26048; invoke(t49363, NM(161), SITE(31137), nullptr, uint32_t(0)); });
}
// who 88796
Value w3031(const Call& c) { (void)c;   const Value K_26690 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]); const Value Q2_26691 = c.fn->held_()[3]; const Value i_26697 = c.fn->held_()[4];  Value k_26708 = c[0]; Value x_26709 = c[1]; Value t50959 = c[2]; if (t50959.undef()) t50959 = Value(object()); Value o_26710 = t50959; Value t50960 = c[3]; if (t50960.undef()) t50960 = Value(0.0); Value up6_26711 = t50960; Value t50961 = c[4]; if (t50961.undef()) t50961 = Value(0.0); Value dz_26712 = t50961; 
Value q2_26713 = ({ Obj* t50962 = object(3); copyInto(t50962, f3067(Value(f3028(k_26708, Q2_26691, i_26697)))); copyInto(t50962, o_26710); t50962->put(NM(49), Value(Jmod(f3028(k_26708, Q2_26691, i_26697), 97.0))); Value{t50962}; });
if ((({ Value t50963 = get(o_26710, NM(135), SITE(32052)); equal(t50963, ({ 0.0; undefined; })); }) && less(get(q2_26713, NM(135), SITE(32053)), Value(0.8), 0))) {
(void)({ const double t50964 = 0.94; set(q2_26713, NM(135), Value(t50964), SITE(32054)); t50964; });
}
(void)({ Value t50966 = add(Value(X_26694), x_26709); double t50967 = (num(add(Value(z_26695), dz_26712)) - 0.15); f3070(K_26690, t50966, Value(t50967), q2_26713, (num(add(add(({ const Value t50965 = get(o_26710, NM(635), SITE(32055)); truthy(t50965) ? t50965 : Value(0.0); }), up6_26711), Value(0.3))) - 0.3)); });
return undefined;
}
// thing2 89379
Value f3088(Value k_27142, Value X_27143, Value z_27144, Value w_27145, Value h4_27146, Value sd_27147, Value draw4_27148, Value seen2_27123, Value K_27113, Value Q2_27114) { Globals& G = *now_; 
if (f3085(X_27143, z_27144, w_27145, K_27113, Q2_27114)) {
(void)({ const Value t51947[] = {K_27113, glue({k_27142, TX(488), w_27145, TX(488), h4_27146, TX(488), sd_27147}), Value((num(w_27145) * 1.5)), Value((-0.3)), Value(((num(h4_27146) * 1.25) + 1.0)), ({ const Value t51948 = K_27113; ({ const Value t51949[] = {X_27143, z_27144}; invoke(t51948, NM(296), SITE(32726), t51949, uint32_t(2)); }); }), ({ const Value t51950 = K_27113; ({ const Value t51951[] = {add(({ const Value t51952 = Q2_27114; ({ const Value t51953[] = {X_27143}; invoke(t51952, NM(364), SITE(32727), t51953, uint32_t(1)); }); }), Value(0.3)), z_27144}; invoke(t51950, NM(297), SITE(32728), t51951, uint32_t(2)); }); }), Value(({ Value t51954 = get(K_27113, NM(181), SITE(32729)); (num(t51954) / num(add(z_27144, get(K_27113, NM(285), SITE(32730))))); })), Value(function(w3089, "", 1, {draw4_27148, w_27145, h4_27146, sd_27147}, 2))}; call(G.lay_6361, undefined, t51947, uint32_t(9)); });
}
return undefined;
}
Value w3088(const Call& c) { (void)c; const Value seen2_27123 = c.fn->held_()[0]; const Value K_27113 = c.fn->held_()[1]; const Value Q2_27114 = c.fn->held_()[2]; return Value(f3088(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_27123, K_27113, Q2_27114)); }
// cyclists 89536
Value f3117(Value K_27229, Value Q2_27230, double z_27231, Value v_27232, Value G16_27233, double share6_27234, Value key7_27235) { Globals& G = *now_; 
if (truthy(get(K_27229, NM(1595), SITE(32816)))) {
return undefined;
}
double off3_27236 = (num(v_27232) * num(get(K_27229, NM(123), SITE(32817)))); const Value t52136 = listOf(({ const Value t52135[] = {K_27229, Value(z_27231), Value(4.0)}; call(G.span3_2740, undefined, t52135, uint32_t(3)); })); Value x02_27237 = element(t52136, 0.0); Value x12_27238 = element(t52136, 1.0);
{ Box* i_27239 = box(Value((std::floor(((num(x02_27237) - off3_27236) / num(G16_27233))) - 1.0)));
for (bool t52137 = false;; t52137 = true) { if (t52137) { i_27239 = box(i_27239->v); (i_27239->v = Value((num(i_27239->v) + 1.0)));
 } if (!({ Value t52138 = i_27239->v; less(t52138, Value(std::ceil(((num(x12_27238) - off3_27236) / num(G16_27233)))), 2); })) break;
{

if (less(f3118(0.0, Q2_27230, key7_27235, i_27239), Value(share6_27234), 1)) {
continue;
}
double X_27241 = ((num(({ Value t52139 = i_27239->v; add(t52139, Value((0.7 * num(f3118(1.0, Q2_27230, key7_27235, i_27239))))); })) * num(G16_27233)) + off3_27236);
if ((less(Value(X_27241), add(({ const Value t52140 = Q2_27230; ({ const Value t52141[] = {Value(z_27231)}; invoke(t52140, NM(95), SITE(32818), t52141, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27241 > (num(({ const Value t52142 = Q2_27230; ({ const Value t52143[] = {Value(z_27231)}; invoke(t52142, NM(96), SITE(32819), t52143, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t52144 = K_27229; ({ const Value t52145[] = {made(SHAPE(476), {TX(1969), Value(Jmod(std::fabs(num(i_27239->v)), 7.0)), Value(X_27241), Value(Jsign(num(v_27232))), Value(std::fabs(num(v_27232))), Value(1.8), ({ Value t52146 = listed({TX(2132), TX(2133), TX(2134), TX(2135)}); element(t52146, Jmod(std::fabs(num(i_27239->v)), 4.0)); }), Value(std::fabs(X_27241)), Value(0.0), Value(true)}), Value(z_27231), Value(function(w3119, "", 1, {Q2_27230}, 2))}; invoke(t52144, NM(1476), SITE(32820), t52145, uint32_t(3)); }); });
double m3_27242 = ({ Value t52147 = get(K_27229, NM(181), SITE(32821)); (num(t52147) / num(add(Value(z_27231), get(K_27229, NM(285), SITE(32822))))); }); double n3_27243 = (0.74 * num(get(get(K_27229, NM(171), SITE(32823)), NM(203), SITE(32824))));
(void)({ Value t52157 = ({ const Value t52148[] = {K_27229, ({ const Value t52149 = K_27229; ({ const Value t52150[] = {Value(X_27241), Value(z_27231)}; invoke(t52149, NM(296), SITE(32825), t52150, uint32_t(2)); }); }), ({ const Value t52151 = K_27229; ({ const Value t52152[] = {add(({ const Value t52153 = Q2_27230; ({ const Value t52154[] = {Value(X_27241)}; invoke(t52153, NM(364), SITE(32826), t52154, uint32_t(1)); }); }), Value(0.3)), Value(z_27231)}; invoke(t52151, NM(297), SITE(32827), t52152, uint32_t(2)); }); }), Value(m3_27242), ({ const Value t52155 = K_27229; ({ const Value t52156[] = {get(K_27229, NM(48), SITE(32828)), Value(0.6)}; invoke(t52155, NM(233), SITE(32829), t52156, uint32_t(2)); }); }), Value(Jsign(num(v_27232)))}; call(G.pen5_2241, undefined, t52148, uint32_t(6)); }); Value t52158 = f3067(Value(std::floor((num(f3118(2.0, Q2_27230, key7_27235, i_27239)) * 1000000.0)))); f2593(t52157, std::fabs(X_27241), t52158, Value(function(w3120, "", 1, {K_27229, Value(n3_27243)}, 2)), undefined); });
}
} }
return undefined;
}
// isles 89988
Value f3165(Value K_27530, Value Q2_27531, Value z_27532, Value fog_27533) { Globals& G = *now_; 
const Value t52914 = K_27530; needObject(t52914); Value c2_27534 = get(t52914, NM(128), SITE(33224)); double G16_27535 = 210.0;
const Value t52916 = listOf(({ const Value t52915[] = {K_27530, z_27532, Value(90.0)}; call(G.span3_2740, undefined, t52915, uint32_t(3)); })); Value x02_27536 = element(t52916, 0.0); Value x12_27537 = element(t52916, 1.0);
{ Box* i_27538 = box(Value(std::floor((num(x02_27536) / G16_27535))));
for (bool t52917 = false;; t52917 = true) { if (t52917) { i_27538 = box(i_27538->v); (i_27538->v = Value((num(i_27538->v) + 1.0)));
 } if (!({ Value t52918 = i_27538->v; less(t52918, Value(std::ceil((num(x12_27537) / G16_27535))), 2); })) break;
{

if (less(f3166(0.0, Q2_27531, z_27532, i_27538), Value(0.72), 1)) {
continue;
}
double X_27540 = (num(({ Value t52919 = add(i_27538->v, Value(0.3)); add(t52919, Value((0.4 * num(f3166(1.0, Q2_27531, z_27532, i_27538))))); })) * G16_27535); double w_27541 = (34.0 + (30.0 * num(f3166(2.0, Q2_27531, z_27532, i_27538)))); double g_27542 = ({ Value t52922 = ({ const Value t52920 = Q2_27531; ({ const Value t52921[] = {Value(X_27540)}; invoke(t52920, NM(364), SITE(33225), t52921, uint32_t(1)); }); }); (num(t52922) - G.DEEP2_2776); });
if ((less(Value((X_27540 - w_27541)), add(({ const Value t52923 = Q2_27531; ({ const Value t52924[] = {z_27532}; invoke(t52923, NM(95), SITE(33226), t52924, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_27540 + w_27541) > (num(({ const Value t52925 = Q2_27531; ({ const Value t52926[] = {z_27532}; invoke(t52925, NM(96), SITE(33227), t52926, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_27543 = ({ Value t52927 = get(K_27530, NM(181), SITE(33228)); (num(t52927) / num(add(z_27532, get(K_27530, NM(285), SITE(33229))))); }); Value P14_27544 = ({ const Value t52928[] = {K_27530, ({ const Value t52929 = K_27530; ({ const Value t52930[] = {Value(X_27540), z_27532}; invoke(t52929, NM(296), SITE(33230), t52930, uint32_t(2)); }); }), ({ const Value t52931 = K_27530; ({ const Value t52932[] = {Value(g_27542), z_27532}; invoke(t52931, NM(297), SITE(33231), t52932, uint32_t(2)); }); }), Value(m3_27543), ({ const Value t52933 = K_27530; ({ const Value t52934[] = {get(K_27530, NM(48), SITE(33232)), Value(0.5)}; invoke(t52933, NM(233), SITE(33233), t52934, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52928, uint32_t(5)); }); Value D9_27546 = Value(array());
{ double e_27549 = (-1.0);
for (; (e_27549 <= 1.0); (e_27549 = (e_27549 + 1.0))) {
{
Value kind3_27550 = ({ Value t52936 = listed({TX(2149), TX(809), TX(2150), TX(2151)}); element(t52936, double(i32((num(f3166((4.0 + e_27549), Q2_27531, z_27532, i_27538)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t52937 = e_27549; !truthy(t52937) ? Value(t52937) : Value(less(f3166((7.0 + e_27549), Q2_27531, z_27532, i_27538), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t52938 = D9_27546; ({ const Value t52939[] = {listed({Value((X_27540 + ((e_27549 * w_27541) * 0.56))), made(SHAPE(463), {kind3_27550, Value(Jround((equal(kind3_27550, TX(2149)) ? 30.0 : 15.0))), Value(Jround(({ double t52940 = (truthy(e_27549) ? 16.0 : 26.0); (t52940 + (34.0 * num(f3166((9.0 + e_27549), Q2_27531, z_27532, i_27538)))); }))), Value(double(i32((num(f3166((12.0 + e_27549), Q2_27531, z_27532, i_27538)) * 99.0)) | i32(0.0)))})})}; invoke(t52938, NM(2), SITE(33234), t52939, uint32_t(1)); }); });
}
} }
if (truthy(get(K_27530, NM(1595), SITE(33235)))) {
(void)({ const Value t52941 = K_27530; ({ const Value t52942[] = {TX(2152), made(SHAPE(491), {Value(X_27540), z_27532, Value(w_27541)})}; invoke(t52941, NM(1595), SITE(33236), t52942, uint32_t(2)); }); });
}
(void)({ const Value t52943 = c2_27534; invoke(t52943, NM(31), SITE(33237), nullptr, uint32_t(0)); });
(void)({ const Value t52944 = c2_27534; invoke(t52944, NM(159), SITE(33238), nullptr, uint32_t(0)); });
(void)({ const Value t52945 = c2_27534; ({ const Value t52946[] = {get(get(K_27530, NM(82), SITE(33239)), NM(7), SITE(33240)), ({ const Value t52947 = P14_27544; ({ const Value t52948[] = {Value(0.0)}; invoke(t52947, NM(241), SITE(33241), t52948, uint32_t(1)); }); }), Value(({ Value t52949 = get(K_27530, NM(300), SITE(33242)); (num(t52949) - num(get(get(K_27530, NM(82), SITE(33243)), NM(7), SITE(33244)))); })), Value(900.0)}; invoke(t52945, NM(214), SITE(33245), t52946, uint32_t(4)); }); });
(void)({ const Value t52950 = c2_27534; invoke(t52950, NM(290), SITE(33246), nullptr, uint32_t(0)); });
for (Walk t52951(D9_27546); t52951.next();) { const Value t52952 = listOf(t52951.now()); Value x_27551 = element(t52952, 0.0); Value d_27552 = element(t52952, 1.0);
(void)f3043(K_27530, Q2_27531, d_27552, x_27551, z_27532, Value((g_27542 - 3.0)), made(SHAPE(465), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t52953 = c2_27534; invoke(t52953, NM(38), SITE(33247), nullptr, uint32_t(0)); });
(void)({ const Value t52954 = P14_27544; ({ const Value t52955[] = {listed({listed({Value(((-w_27541) * 1.15)), Value(0.0)}), listed({Value((-w_27541)), Value(3.4), Value(((-w_27541) * 0.6)), Value(3.2)}), listed({Value((w_27541 * 0.6)), Value(3.4)}), listed({Value(w_27541), Value(3.2), Value((w_27541 * 1.15)), Value(0.0)})}), f3167(listed({Value(104.0), Value(100.0), Value(96.0)}), K_27530, fog_27533, z_27532)}; invoke(t52954, NM(481), SITE(33248), t52955, uint32_t(2)); }); });
(void)({ const Value t52956 = P14_27544; ({ const Value t52957[] = {Value((-w_27541)), Value(2.6), Value((2.0 * w_27541)), Value(0.9), f3167(listed({Value(150.0), Value(146.0), Value(136.0)}), K_27530, fog_27533, z_27532), Value(false)}; invoke(t52956, NM(82), SITE(33249), t52957, uint32_t(6)); }); });
for (Walk t52958(D9_27546); t52958.next();) { const Value t52959 = listOf(t52958.now()); Value x_27553 = element(t52959, 0.0); Value d_27554 = element(t52959, 1.0);
(void)f3043(K_27530, Q2_27531, d_27554, x_27553, z_27532, Value((g_27542 + 3.0)), undefined);
}
{ double e_27555 = 0.0;
for (; (e_27555 < 7.0); (e_27555 = (e_27555 + 1.0))) {
{
double x_27556 = (X_27540 + (((num(f3166((20.0 + e_27555), Q2_27531, z_27532, i_27538)) - 0.5) * 2.0) * w_27541)); double sd_27557 = double(i32((num(f3166((30.0 + e_27555), Q2_27531, z_27532, i_27538)) * 9.0)) | i32(0.0));
(void)({ const Value t52961[] = {K_27530, glue({TX(2153), Value(sd_27557)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t52962 = K_27530; ({ const Value t52963[] = {Value(x_27556), z_27532}; invoke(t52962, NM(296), SITE(33250), t52963, uint32_t(2)); }); }), ({ const Value t52964 = K_27530; ({ const Value t52965[] = {Value((g_27542 + 3.0)), z_27532}; invoke(t52964, NM(297), SITE(33251), t52965, uint32_t(2)); }); }), Value(m3_27543), Value(function(w3168, "", 1, {Value(sd_27557)}, 2))}; call(G.lay_6361, undefined, t52961, uint32_t(9)); });
}
} }
(void)({ const Value t52968 = ({ const Value t52966 = K_27530; ({ const Value t52967[] = {G.WARM18_2683, Value(0.9)}; invoke(t52966, NM(233), SITE(33252), t52967, uint32_t(2)); }); }); set(c2_27534, NM(25), t52968, SITE(33253)); t52968; });
{ double e_27559 = (-5.0);
for (; (e_27559 <= 5.0); (e_27559 = (e_27559 + 1.0))) {
(void)({ const Value t52970 = c2_27534; ({ const Value t52971[] = {({ const Value t52972 = P14_27544; ({ const Value t52973[] = {Value(((e_27559 * w_27541) * 0.19))}; invoke(t52972, NM(83), SITE(33254), t52973, uint32_t(1)); }); }), ({ const Value t52974 = P14_27544; ({ const Value t52975[] = {Value(2.2)}; invoke(t52974, NM(241), SITE(33255), t52975, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t52970, NM(44), SITE(33256), t52971, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 90263
Value w3194(const Call& c) { (void)c;   const double X_27746 = num(c.fn->held_()[0]);  Value h4_27747 = c[0]; 
return Value(((X_27746 > (num(get(h4_27747, NM(95), SITE(33606))) - 1.0)) && less(Value(X_27746), add(get(h4_27747, NM(96), SITE(33607)), Value(1.0)), 0)));
}
// paint 90548
Value w3231(const Call& c) { (void)c;     Value q2_27955 = c[0]; 
return q2_27955;
}
// function 91692
Value w3301(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28568 = c.fn->held_()[0]; Box* i_28570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28576 = c.fn->held_()[2];  Value c2_28580 = c[0]; 
return ({ Value t55238 = ({ const Value t55237[] = {c2_28580, null}; call(G.FAKE_2836, undefined, t55237, uint32_t(2)); }); Value t55239 = made(SHAPE(512), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t55240 = i_28570->v; f3268(t55238, q2_28568, t55239, t55240, k_28576, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2810); });
}
// rocket 93048
Value f3357(Value K_28993, Value P14_28994, Value x_28995, Value h4_28996, Value mat5_28997, Value o_28998) { Globals& G = *now_; if (missing(o_28998)) o_28998 = Value(object()); 
double w_28999 = (num(h4_28996) * 0.085);
(void)({ const Value t56139 = P14_28994; ({ const Value t56140[] = {listed({listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.1))}), listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.72))}), listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.93)), x_28995, h4_28996}), listed({add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.93)), add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.72))}), listed({add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.1))})}), ({ const Value t56141[] = {({ const Value t56142 = get(o_28998, NM(6), SITE(35271)); truthy(t56142) ? t56142 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_28997, undefined, t56141, uint32_t(1)); })}; invoke(t56139, NM(481), SITE(35272), t56140, uint32_t(2)); }); });
for (Walk t56143(listed({Value((-1.0)), Value(1.0)})); t56143.next();) { Value s2_29000 = t56143.now();
{
(void)({ const Value t56144 = P14_28994; ({ const Value t56145[] = {listed({listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.3))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 2.5))), Value((num(h4_28996) * 0.04))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 2.5))), Value(0.0)}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 1.9))), Value(0.0)}), listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.12))})}), ({ const Value t56146[] = {({ const Value t56147 = get(o_28998, NM(1632), SITE(35273)); truthy(t56147) ? t56147 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56146, uint32_t(1)); })}; invoke(t56144, NM(245), SITE(35274), t56145, uint32_t(2)); }); });
(void)({ const Value t56148 = P14_28994; ({ const Value t56149[] = {listed({listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.8))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 1.7))), Value((num(h4_28996) * 0.72))}), listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.7))})}), ({ const Value t56150[] = {({ const Value t56151 = get(o_28998, NM(1632), SITE(35275)); truthy(t56151) ? t56151 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56150, uint32_t(1)); })}; invoke(t56148, NM(245), SITE(35276), t56149, uint32_t(2)); }); });
}
}
(void)({ const Value t56152 = P14_28994; ({ const Value t56153[] = {Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.46)), Value((2.0 * w_28999)), Value((num(h4_28996) * 0.04)), ({ const Value t56154[] = {({ const Value t56155 = get(o_28998, NM(1632), SITE(35277)); truthy(t56155) ? t56155 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56154, uint32_t(1)); }), Value(false)}; invoke(t56152, NM(82), SITE(35278), t56153, uint32_t(6)); }); });
for (Walk t56156(listed({Value(0.56), Value(0.64)})); t56156.next();) { Value y_29001 = t56156.now();
(void)({ const Value t56157 = P14_28994; ({ const Value t56158[] = {x_28995, Value((num(h4_28996) * num(y_29001))), Value((w_28999 * 0.3)), ({ const Value t56159 = K_28993; ({ const Value t56160[] = {({ const Value t56161 = K_28993; ({ const Value t56162[] = {({ const Value t56163 = mat5_28997; ({ const Value t56164[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t56163, NM(1631), SITE(35279), t56164, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(get(K_28993, NM(171), SITE(35280)), NM(203), SITE(35281)))))}; invoke(t56161, NM(234), SITE(35282), t56162, uint32_t(3)); }); })}; invoke(t56159, NM(233), SITE(35283), t56160, uint32_t(1)); }); }), Value(true)}; invoke(t56157, NM(231), SITE(35284), t56158, uint32_t(5)); }); });
}
(void)({ const Value t56165 = P14_28994; ({ const Value t56166[] = {listed({listed({Value((num(x_28995) - (w_28999 * 0.6))), Value((num(h4_28996) * 0.1))}), listed({add(x_28995, Value((w_28999 * 0.6))), Value((num(h4_28996) * 0.1))}), listed({add(x_28995, Value((w_28999 * 0.8))), Value((num(h4_28996) * 0.04))}), listed({Value((num(x_28995) - (w_28999 * 0.8))), Value((num(h4_28996) * 0.04))})}), ({ const Value t56167[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_28997, undefined, t56167, uint32_t(1)); })}; invoke(t56165, NM(245), SITE(35285), t56166, uint32_t(2)); }); });
return undefined;
}
// function 95552
Value w3486(const Call& c) { (void)c;     Value v_29961 = c[0]; 
return Value((num(v_29961) * 0.86));
}
// hh 95603
double f3495(Value X_30032, double H6_29997, Value a0_30020, Value b0_30021) { Globals& G = *now_; 
return (H6_29997 * num(({ const Value t58591[] = {Value(({ double t58592 = (num(X_30032) - num(a0_30020)); Jmin(t58592, (num(b0_30021) - num(X_30032))); })), Value(0.0), Value(190.0)}; call(G.ease_225, undefined, t58591, uint32_t(3)); })));
}
// function 95825
Value w3516(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30168 = c.fn->held_()[0]; const Value P14_30169 = c.fn->held_()[1]; const Value G16_30172 = c.fn->held_()[2]; const double n3_30175 = num(c.fn->held_()[3]); const Value X_30173 = c.fn->held_()[4]; const Value r_30170 = c.fn->held_()[5];   
return ({ const Value t58929[] = {K_30168, P14_30169, Value(0.0), Value((num(G16_30172) * 0.44)), Value(n3_30175), X_30173, Value((4.0 + double(i32((num(({ const Value t58930[] = {Value(3.0)}; call(r_30170, undefined, t58930, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58929, uint32_t(7)); });
}
// fieldAt 101013
Value f3678(Value sc_31420, Value X_31421, Value z_31422, Value side7_31423) { Globals& G = *now_; 
Value n3_31424 = ({ const Value t62043[] = {z_31422}; call(G.rowOf2_3206, undefined, t62043, uint32_t(1)); }); Value w_31425 = get(sc_31420, NM(4), SITE(38236)); Value RG_31426 = get(get(sc_31420, NM(78), SITE(38237)), NM(372), SITE(38238)); Value T4_31427 = ({ const Value t62044 = f3656(sc_31420, X_31421, z_31422, n3_31424, side7_31423); truthy(t62044) ? t62044 : f3674(sc_31420, X_31421, z_31422, side7_31423); });
if (truthy(T4_31427)) {
return T4_31427;
}
Value r_31428 = f3653(sc_31420, X_31421, n3_31424, side7_31423);
if (truthy(r_31428)) {
return made(SHAPE(569), {element(r_31428, 0.0), element(r_31428, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3202, n3_31424), Value(1000.0), 3)) {
return null;
}
double W8_31429 = ((num(element(G.Z4_3202, n3_31424)) * 0.42) + 26.0); double off3_31430 = (W8_31429 * num(({ const Value t62045[] = {get(w_31425, NM(106), SITE(38239)), Value(949.0), n3_31424}; call(G.hash_226, undefined, t62045, uint32_t(3)); }))); double i_31431 = std::floor(((num(X_31421) - off3_31430) / W8_31429)); double k_31432 = (i_31431 + (less(side7_31423, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); double X02_31433 = ((i_31431 * W8_31429) + off3_31430); const Value t62048 = listOf(({ const Value t62046 = w_31425; ({ const Value t62047[] = {Value(X02_31433)}; invoke(t62046, NM(400), SITE(38240), t62047, uint32_t(1)); }); })); Value ka_31434 = element(t62048, 0.0); Value kb_31435 = element(t62048, 1.0); Value t_31436 = element(t62048, 2.0); Value R3_31437 = element(RG_31426, (less(({ const Value t62049[] = {get(w_31425, NM(106), SITE(38241)), Value(951.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62049, uint32_t(4)); }), t_31436, 0) ? kb_31435 : ka_31434)); Value l_31438 = get(R3_31437, NM(850), SITE(38242));
if ((!truthy(({ Value t62051; t62051 = ({ const Value t62052 = l_31438; if (t62052.none()) goto L62050; lengthOf(t62052, SITE(38243)); }); L62050: t62051; })) || ({ Value t62054 = ({ const Value t62053[] = {get(w_31425, NM(106), SITE(38244)), add(Value(950.0), n3_31424), Value(k_31432)}; call(G.hash_226, undefined, t62053, uint32_t(3)); }); less(t62054, get(R3_31437, NM(1410), SITE(38245)), 1); }))) {
return null;
}
if (({ double t62056 = (num(X_31421) - X02_31433); (t62056 > (W8_31429 * (less(({ const Value t62055[] = {get(w_31425, NM(106), SITE(38246)), Value(955.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62055, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_31439 = ({ const Value t62057 = sc_31420; ({ const Value t62058[] = {element(l_31438, double(i32(({ Value t62060 = ({ const Value t62059[] = {get(w_31425, NM(106), SITE(38247)), Value(952.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62059, uint32_t(4)); }); (num(t62060) * num(lengthOf(l_31438, SITE(38248)))); })) | i32(0.0)))}; invoke(t62057, NM(939), SITE(38249), t62058, uint32_t(1)); }); });
return (truthy(({ const Value t62063 = global(NM(154), SITE(38251)); ({ const Value t62064[] = {q2_31439}; invoke(t62063, NM(1467), SITE(38252), t62064, uint32_t(1)); }); })) ? made(SHAPE(570), {({ const Value t62061 = sc_31420; ({ const Value t62062[] = {q2_31439}; invoke(t62061, NM(350), SITE(38250), t62062, uint32_t(1)); }); })}) : null);
}
// P14 102516
Value f3811(double u_32531, double v_32532, double x02_32526, double d_32484, double y12_32528, Box* frame5_32462) { 
return listed({Value((x02_32526 - ((d_32484 * u_32531) * 0.52))), Value((((y12_32528 - 0.02) - (v_32532 * 0.32)) + (0.05 * std::sin(num(add(Value((u_32531 * 5.0)), frame5_32462->v))))))});
}
// P14 102524
Value f3812(double u_32543, double k_32544, double x02_32535, double r_32537, double y02_32536) { 
return listed({Value((x02_32535 - (r_32537 * std::cos((u_32543 * M_PI))))), Value((y02_32536 + ((0.27 * std::sin((u_32543 * M_PI))) * k_32544)))});
}
// function 107315
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33523 = c.fn->held_()[0]; const double G16_33506 = num(c.fn->held_()[1]);  Value e_33530 = c[0]; 
return (less(({ const Value t65593[] = {Value(({ Value t65594 = element(e_33530, 1.0); (num(t65594) - num(get(s2_33523, NM(225), SITE(40299)))); }))}; call(G.abs10_3404, undefined, t65593, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_33530, 0.0), Value((num(element(e_33530, 1.0)) - G16_33506))}) : e_33530);
}
// hw 107572
double f3973(Value x_33666, Value s2_33588, Box* D9_33601) { Globals& G = *now_; 
Value u_33667 = ({ const Value t66017[] = {Value(({ double t66018 = (num(x_33666) - num(get(s2_33588, NM(222), SITE(40693)))); (t66018 / num(get(s2_33588, NM(4), SITE(40694)))); }))}; call(G.clamp4_222, undefined, t66017, uint32_t(1)); });
return ({ double t66019 = (num(D9_33601->v) / 2.0); (t66019 * Jmin(1.0, (Jpow((Jmin(num(u_33667), ((1.0 - num(u_33667)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// uv 107608
Value f3988(Value t_33734, double y2_33735, Value w2_33736, Value U2_33578, double xs_33710, Value tube7_33709, Value card3_33567, double W8_33576, double T4_33577) { 
double k_33737 = (std::fabs((Jmod((Jmod(((num(t_33734) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_33737 = (-k_33737));
return f3961(Value((xs_33710 + (((truthy(tube7_33709) ? ((-0.04) + (0.15 * k_33737)) : ((0.97 * k_33737) * 0.5)) * 2.0) * num(w2_33736)))), Value(y2_33735), card3_33567, W8_33576, T4_33577);
}
// function 107692
Value w4008(const Call& c) { (void)c;     Value q2_33842 = c[0]; 
return get(q2_33842, NM(222), SITE(40778));
}
// function 107981
Value w4061(const Call& c) { (void)c;   const double nx_34064 = num(c.fn->held_()[0]); Box* y12_34098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_34097 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_34094 = c.fn->held_()[3];   
double a2_34134 = nx_34064; double b2_34135 = 0.0; double u_34136 = nx_34064; double v_34137 = 0.0;
double h5_34138 = ({ Value t66543 = y12_34098->v; (num(t66543) - num(y02_34097->v)); });
for (Walk t66544(l_34094); t66544.next();) { Value e_34139 = t66544.now();
{
double x_34140 = Jmod(num(e_34139), nx_34064); double y_34141 = double(i32((num(e_34139) / nx_34064)) | i32(0.0));
if (less(Value(y_34141), add(y02_34097->v, Value((h5_34138 * 0.68))), 1)) {
{
(void)(a2_34134 = Jmin(a2_34134, x_34140));
(void)(b2_34135 = Jmax(b2_34135, (x_34140 + 1.0)));
}
}
if (less(Value(y_34141), add(y02_34097->v, Value((h5_34138 * 0.4))), 0)) {
{
(void)(u_34136 = Jmin(u_34136, x_34140));
(void)(v_34137 = Jmax(v_34137, (x_34140 + 1.0)));
}
}
}
}
return Value(({ double t66547 = ({ double t66545 = b2_34135; (t66545 - a2_34134); }); (t66547 < (0.42 * ({ double t66546 = v_34137; (t66546 - u_34136); }))); }));
}
// function 109088
Value w4148(const Call& c) { (void)c;   const Value c2_34660 = c.fn->held_()[0]; const Value V3_34661 = c.fn->held_()[1]; const Value q2_34674 = c.fn->held_()[2];  Value v_34691 = c[0]; Value i_34692 = c[1]; 
return ({ const Value t67479 = c2_34660; const Value t67480 = element(t67479, (truthy(i_34692) ? TX(102) : TX(103))); ({ const Value t67481[] = {({ Value t67482 = element(v_34691, 0.0); f4147(t67482, element(v_34691, 2.0), V3_34661, q2_34674); }), Value(({ Value t67483 = element(v_34691, 1.0); f4146(t67483, element(v_34691, 2.0), V3_34661); }))}; call(t67480, t67479, t67481, uint32_t(2)); }); });
}
// function 110291
Value w4307(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_35655 = c.fn->held_()[0]; const Value k_35664 = c.fn->held_()[1];  Value q2_35671 = c[0]; Value e_35672 = c[1]; 
return ({ Value t69161 = ({ const Value t69160[] = {element(mid5_35655, e_35672), q2_35671, k_35664}; call(G.mix3_223, undefined, t69160, uint32_t(3)); }); add(t69161, Value((equal(e_35672, Value(1.0)) ? 0.05 : 0.0))); });
}
// add10 112847
Value f4346(double i_35890, Value w_35891, Value d_35892, Value n3_35893, Value p_35894, Value more7_35895, double least_35896, Value one8_35805, Value D9_35793) { if (missing(more7_35895)) more7_35895 = one8_35805; if (missing(least_35896)) least_35896 = 0.16; 
if ((less(w_35891, Value(0.01), 0) || less(element(D9_35793, (i_35890 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_35897 = (f4334(Value(i_35890), p_35894, Value(least_35896), D9_35793) * num(w_35891));
if ((k_35897 < 0.01)) {
return undefined;
}
double x_35898 = (num(element(element(d_35892, 0.0), n3_35893)) * k_35897); double y_35899 = (num(element(element(d_35892, 1.0), n3_35893)) * k_35897); double z_35900 = (num(element(element(d_35892, 2.0), n3_35893)) * k_35897);
{ double e_35901 = 0.0;
for (; ({ double t69494 = e_35901; less(Value(t69494), lengthOf(more7_35895, SITE(43018)), 0); }); (e_35901 = (e_35901 + 1.0))) {
{
Value o_35902 = add(Value(i_35890), element(more7_35895, e_35901));
(void)({ const Value t69495 = D9_35793; const Value t69496 = o_35902; const Value t69497 = element(t69495, t69496); const Value t69498 = add(t69497, Value(x_35898)); put(t69495, t69496, t69498); t69498; });
(void)({ const Value t69499 = D9_35793; const Value t69500 = add(o_35902, Value(1.0)); const Value t69501 = element(t69499, t69500); const Value t69502 = add(t69501, Value(y_35899)); put(t69499, t69500, t69502); t69502; });
(void)({ const Value t69503 = D9_35793; const Value t69504 = add(o_35902, Value(2.0)); const Value t69505 = element(t69503, t69504); const Value t69506 = add(t69505, Value(z_35900)); put(t69503, t69504, t69506); t69506; });
}
} }
return undefined;
}
// function 113798
Value w4534(const Call& c) { (void)c;   const Value side7_36099 = c.fn->held_()[0];  Value v_37004 = c[0]; 
return (truthy(get(side7_36099, NM(581), SITE(43904))) ? ({ const Value t71102 = side7_36099; ({ const Value t71103[] = {v_37004}; invoke(t71102, NM(581), SITE(43903), t71103, uint32_t(1)); }); }) : v_37004);
}
// at14 131237
Value w4629(const Call& c) { (void)c;   const Value x_37469 = c.fn->held_()[0]; const Value d_37470 = c.fn->held_()[1];  Value a2_37474 = c[0]; Value b_37475 = c[1]; Value t72451 = c[2]; if (t72451.undef()) t72451 = Value(1.0); Value k_37476 = t72451; 
return listed({Value((num(add(x_37469, Value(((num(d_37470) * ({ double t72452 = (num(a2_37474) * 0.87); (t72452 + (num(b_37475) * 0.5)); })) * 0.76)))) * num(k_37476))), Value((((-7.4) + (({ double t72453 = (num(b_37475) * 0.87); (t72453 - (num(a2_37474) * 0.5)); }) * 0.76)) * num(k_37476)))});
}
// function 140874
Value w4731(const Call& c) { (void)c;   const Value x_38157 = c.fn->held_()[0]; const Value o_38185 = c.fn->held_()[1]; const Value cx_38160 = c.fn->held_()[2]; const Value k_38159 = c.fn->held_()[3]; const Value cy_38161 = c.fn->held_()[4];  const Value t73852 = listOf(c[0]); Value a2_38189 = element(t73852, 0.0); Value b_38190 = element(t73852, 1.0); Value i_38191 = c[1]; 
return ({ const Value t73853 = x_38157; const Value t73854 = element(t73853, (truthy(i_38191) ? TX(102) : TX(103))); ({ Arr* t73855 = array(1); spread(t73855, ({ Value t73856 = add(a2_38189, o_38185); f4729(t73856, Value((num(b_38190) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73855r = call(t73854, t73853, t73855->a, uint32_t(t73855->n)); keep(t73855); t73855r; }); });
}
// lines2 141893
Value w4738(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38246 = restArgs(c, 0); 
for (Walk t73928(({ const Value t73929 = lists_38246; invoke(t73929, NM(637), SITE(45459), nullptr, uint32_t(0)); })); t73928.next();) { Value c2_38247 = t73928.now();
for (Walk t73930(listed({get(c2_38247, NM(470), SITE(45460)), get(c2_38247, NM(1169), SITE(45461))})); t73930.next();) { Value v_38248 = t73930.now();
if (truthy(v_38248)) {
(void)({ const Value t73939 = ({ const Value t73938 = ({ Value t73931 = G.LINES4_4313; element(t73931, get(c2_38247, NM(110), SITE(45462))); }); truthy(t73938) ? t73938 : ({ Value t73933; t73933 = ({ const Value t73936 = ({ const Value t73934 = get(v_38248, NM(1832), SITE(45463)); if (t73934.none()) goto L73932; ({ const Value t73935[] = {regex(TX(2638), "g"), TX(2639)}; invoke(t73934, NM(1537), SITE(45464), t73935, uint32_t(2)); }); }); ({ const Value t73937[] = {regex(TX(2640), "g"), TX(2641)}; invoke(t73936, NM(1537), SITE(45465), t73937, uint32_t(2)); }); }); L73932: t73933; }); }); set(v_38248, NM(1832), t73939, SITE(45466)); t73939; });
}
}
}
return undefined;
}
// function 141928
Value w4752(const Call& c) { (void)c;     Value g2_38281 = c[0]; 
return lengthOf(get(g2_38281, NM(1391), SITE(45579)), SITE(45580));
}
// function 146616
Value w4797(const Call& c) { (void)c;   const Value x_38496 = c.fn->held_()[0]; const Value l_38507 = c.fn->held_()[1]; const double W8_38505 = num(c.fn->held_()[2]); const double y_38508 = num(c.fn->held_()[3]);  Value s2_38513 = c[0]; Value n3_38514 = c[1]; 
return ({ const Value t74489 = x_38496; ({ const Value t74490[] = {s2_38513, add(l_38507, Value((W8_38505 / 2.0))), Value(((y_38508 + 15.0) + (num(n3_38514) * 14.0)))}; invoke(t74489, NM(29), SITE(45838), t74490, uint32_t(3)); }); });
}
// function 153237
Value w5009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39284 = c[0]; 
return Value(equal(get(({ Value t76294 = G.CARS4_4615; element(t76294, get(c2_39284, NM(110), SITE(47587))); }), NM(56), SITE(47588)), TX(1226)));
}
// function 153242
Value w5011(const Call& c) { (void)c;   const Value s2_39285 = c.fn->held_()[0]; const Value now4_39287 = c.fn->held_()[1];  Value id_39292 = c[0]; 
return Value(less(get(element(get(s2_39285, NM(1951), SITE(47633)), id_39292), NM(924), SITE(47634)), now4_39287, 2));
}
// drop3 155033
double f5127(Value f3_39702, Value v_39703, Value start3_39691) { 
return (looseEqual(v_39703, null) ? 0.0 : Jmax(0.0, (num(element(start3_39691, f3_39702)) - num(v_39703))));
}
// crash 155094
Value f5129(Value s2_39714, Value e_39715, Value car3_39716, double kmh_39717, Value notes_39718, Value out10_39719) { Globals& G = *now_; 
Value c2_39720 = ({ Value t77974 = G.CARS4_4615; element(t77974, get(car3_39716, NM(110), SITE(49272))); }); Value part_39721 = ({ const Value t77975[] = {Value(Jpow((kmh_39717 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4600, undefined, t77975, uint32_t(3)); }); double v0_39722 = (truthy(c2_39720) ? f4985(car3_39716) : 0.0); Value body0_39723 = get(car3_39716, NM(6), SITE(49273)); Value cost_39724 = (truthy(c2_39720) ? ({ const Value t77976[] = {({ Value t77978 = ({ const Value t77977[] = {get(car3_39716, NM(110), SITE(49274)), Value((90.0 * num(part_39721)))}; call(G.bodyBill_4698, undefined, t77977, uint32_t(2)); }); add(t77978, Value(((num(part_39721) * num(get(c2_39720, NM(2016), SITE(49275)))) * 0.15))); })}; call(G.round52_4605, undefined, t77976, uint32_t(1)); }) : Value(0.0)); bool tot_39725 = (truthy(c2_39720) ? less(cost_39724, Value((v0_39722 * 0.75)), 1) : less(part_39721, Value(0.5), 1));
(void)({ const Value t77979[] = {s2_39714, Value((tot_39725 ? (-3.0) : (-1.0)))}; call(G.known2_4685, undefined, t77979, uint32_t(2)); });
(void)f5060(s2_39714, TX(1812), undefined);
(void)({ const bool t77980 = true; set(out10_39719, NM(1440), Value(t77980), SITE(49276)); t77980; });
(void)({ const bool t77981 = tot_39725; set(out10_39719, NM(2131), Value(t77981), SITE(49277)); t77981; });
(void)({ const double t77983 = Jmax((tot_39725 ? 5.0 : 30.0), ({ Value t77982 = get(car3_39716, NM(6), SITE(49278)); (num(t77982) - (90.0 * num(part_39721))); })); set(car3_39716, NM(6), Value(t77983), SITE(49279)); t77983; });
if ((less(part_39721, Value(0.1), 1) || tot_39725)) {
(void)({ const Value t77985 = out10_39719; Value t77984 = get(t77985, NM(2132), SITE(49280)); if (!truthy(t77984)) { t77984 = (tot_39725 ? TX(3361) : TX(3362)); set(t77985, NM(2132), t77984, SITE(49281)); } t77984; });
}
(void)({ const Value t77986 = get(e_39715, NM(2039), SITE(49282)); ({ const Value t77987[] = {(tot_39725 ? TX(3363) : TX(3364))}; invoke(t77986, NM(2), SITE(49283), t77987, uint32_t(1)); }); });
if (truthy(({ const Value t77988 = get(e_39715, NM(910), SITE(49284)); !truthy(t77988) ? t77988 : Value(!truthy(get(e_39715, NM(60), SITE(49285)))); }))) {
{
(void)({ const Value t77989 = notes_39718; ({ const Value t77990[] = {TX(3365)}; invoke(t77989, NM(2), SITE(49286), t77990, uint32_t(1)); }); });
(void)({ const Value t77991[] = {s2_39714, Value((-12.0))}; call(G.known2_4685, undefined, t77991, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_39716, NM(1952), SITE(49287)))) {
{
Value had_39726 = get(car3_39716, NM(2142), SITE(49288)); Value bill_39727 = f5128(s2_39714, car3_39716, cost_39724);
(void)({ const Value t77993 = e_39715; Value t77992 = get(t77993, NM(1440), SITE(49289)); if (!truthy(t77992)) { t77992 = Value(tot_39725); set(t77993, NM(1440), t77992, SITE(49290)); } t77992; });
(void)({ const Value t77994 = notes_39718; ({ const Value t77995[] = {(truthy(bill_39727) ? glue({({ const Value t77996[] = {bill_39727}; call(G.money_4604, undefined, t77996, uint32_t(1)); }), TX(3366)}) : TX(3367))}; invoke(t77994, NM(2), SITE(49291), t77995, uint32_t(1)); }); });
(void)({ const Value t77997[] = {s2_39714, glue({TX(3368), (truthy(get(e_39715, NM(60), SITE(49294))) ? glue({get(({ Value t77998 = G.RIVALS_4668; element(t77998, get(e_39715, NM(957), SITE(49292))); }), NM(115), SITE(49293)), TX(3369)}) : TX(3370)), TX(197), ({ const Value t77999[] = {get(car3_39716, NM(110), SITE(49295))}; call(G.carName_4621, undefined, t77999, uint32_t(1)); }), (truthy(had_39726) ? TX(3371) : TX(2)), TX(2706), Value(Jround(kmh_39717)), TX(3372), (truthy(bill_39727) ? glue({TX(3373), ({ const Value t78000[] = {bill_39727}; call(G.money_4604, undefined, t78000, uint32_t(1)); }), TX(2801)}) : TX(3374))}), TX(2754)}; call(G.note_4681, undefined, t77997, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t78001 = get(e_39715, NM(847), SITE(49296)); !truthy(t78001) ? t78001 : Value(!truthy(get(e_39715, NM(2139), SITE(49297)))); }))) {
{
({ const Value t78002 = s2_39714; const Value t78004 = get(t78002, NM(2029), SITE(49298)); const double t78005 = (num(t78004) + 1.0); set(t78002, NM(2029), Value(t78005), SITE(49299)); t78005; });
(void)({ const double t78006 = 0.0; set(s2_39714, NM(1803), Value(t78006), SITE(49300)); t78006; });
(void)({ const double t78007 = Jmin(5.0, num(add(get(s2_39714, NM(2028), SITE(49301)), Value(1.0)))); set(s2_39714, NM(2028), Value(t78007), SITE(49302)); t78007; });
if (less(get(s2_39714, NM(2029), SITE(49303)), Value(3.0), 3)) {
{
(void)({ const Value t78009 = add(({ const Value t78008[] = {s2_39714}; call(G.stamp2_4718, undefined, t78008, uint32_t(1)); }), Value(12.0)); set(s2_39714, NM(2030), t78009, SITE(49304)); t78009; });
}
}
if (tot_39725) {
{
double v_39728 = (truthy(get(car3_39716, NM(2087), SITE(49307))) ? 0.0 : Jmax(0.0, ({ Value t78010 = get(e_39715, NM(2104), SITE(49305)); (num(t78010) - num(get(e_39715, NM(94), SITE(49306)))); })));
(void)f4981(s2_39714, Value(v_39728), TX(3318));
(void)({ const Value t78013 = ({ const Value t78011 = get(s2_39714, NM(1391), SITE(49308)); ({ const Value t78012[] = {Value(function(w5130, "", 1, {car3_39716}, 2))}; invoke(t78011, NM(52), SITE(49309), t78012, uint32_t(1)); }); }); set(s2_39714, NM(1391), t78013, SITE(49310)); t78013; });
(void)({ const bool t78015 = ({ const bool t78014 = true; set(e_39715, NM(1440), Value(t78014), SITE(49311)); t78014; }); set(e_39715, NM(928), Value(t78015), SITE(49312)); t78015; });
(void)({ const Value t78016 = notes_39718; ({ const Value t78017[] = {(truthy(get(car3_39716, NM(2087), SITE(49314))) ? add(TX(3375), (equal(get(car3_39716, NM(2087), SITE(49313)), TX(2453)) ? TX(3376) : TX(3377))) : glue({TX(3375), ({ const Value t78018[] = {Value(v_39728)}; call(G.money_4604, undefined, t78018, uint32_t(1)); }), TX(3378)}))}; invoke(t78016, NM(2), SITE(49315), t78017, uint32_t(1)); }); });
(void)({ const Value t78019[] = {s2_39714, glue({TX(3379), ({ const Value t78020[] = {get(car3_39716, NM(110), SITE(49316)), ({ const Value t78021[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78021, uint32_t(2)); })}; call(G.the_4625, undefined, t78020, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39717)), TX(3380), ({ const Value t78022[] = {Value(v_39728)}; call(G.money_4604, undefined, t78022, uint32_t(1)); }), TX(3381), ({ const Value t78023[] = {get(car3_39716, NM(110), SITE(49317)), TX(3382), TX(3383)}; call(G.by2_4632, undefined, t78023, uint32_t(3)); }), TX(2801)}), TX(2754)}; call(G.note_4681, undefined, t78019, uint32_t(3)); });
}
} else {
{
double v_39730 = Jmax(0.0, (num(cost_39724) - num(get(e_39715, NM(94), SITE(49318)))));
(void)f4981(s2_39714, Value((-Jmin(num(cost_39724), num(get(e_39715, NM(94), SITE(49319)))))), TX(3113));
(void)({ const Value t78024 = body0_39723; set(car3_39716, NM(6), t78024, SITE(49320)); t78024; });
(void)({ const Value t78026 = add(({ const Value t78025[] = {s2_39714}; call(G.stamp2_4718, undefined, t78025, uint32_t(1)); }), Value(1.0)); set(car3_39716, NM(924), t78026, SITE(49321)); t78026; });
(void)({ const Value t78029 = glue({({ const Value t78027[] = {get(car3_39716, NM(110), SITE(49322)), ({ const Value t78028[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78028, uint32_t(2)); })}; call(G.The_4626, undefined, t78027, uint32_t(2)); }), TX(3384)}); set(car3_39716, NM(1879), t78029, SITE(49323)); t78029; });
(void)({ const Value t78030 = notes_39718; ({ const Value t78031[] = {glue({TX(3385), ({ const Value t78032[] = {Value(v_39730)}; call(G.money_4604, undefined, t78032, uint32_t(1)); }), TX(3386), ({ const Value t78033[] = {Value(Jmin(num(cost_39724), num(get(e_39715, NM(94), SITE(49324)))))}; call(G.money_4604, undefined, t78033, uint32_t(1)); }), TX(2801)})}; invoke(t78030, NM(2), SITE(49325), t78031, uint32_t(1)); }); });
(void)({ const Value t78034[] = {s2_39714, glue({TX(3359), Value(Jround(kmh_39717)), TX(3387), ({ const Value t78035[] = {Value(v_39730)}; call(G.money_4604, undefined, t78035, uint32_t(1)); }), TX(3388)}), TX(2754)}; call(G.note_4681, undefined, t78034, uint32_t(3)); });
}
}
}
} else {
{
Value bill_39731 = (truthy(c2_39720) ? ({ const Value t78036[] = {({ const Value t78037[] = {get(car3_39716, NM(110), SITE(49326)), Value((num(body0_39723) - num(get(car3_39716, NM(6), SITE(49327)))))}; call(G.bodyBill_4698, undefined, t78037, uint32_t(2)); })}; call(G.round52_4605, undefined, t78036, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t78038 = notes_39718; ({ const Value t78039[] = {(tot_39725 ? (truthy(get(e_39715, NM(847), SITE(49328))) ? TX(3389) : TX(3390)) : glue({(truthy(get(e_39715, NM(847), SITE(49329))) ? TX(3391) : TX(3392)), (truthy(bill_39731) ? glue({TX(3393), ({ const Value t78040[] = {bill_39731}; call(G.money_4604, undefined, t78040, uint32_t(1)); }), TX(2801)}) : TX(2))}))}; invoke(t78038, NM(2), SITE(49330), t78039, uint32_t(1)); }); });
(void)({ const Value t78041[] = {s2_39714, (tot_39725 ? glue({TX(3379), ({ const Value t78042[] = {get(car3_39716, NM(110), SITE(49331)), ({ const Value t78043[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78043, uint32_t(2)); })}; call(G.the_4625, undefined, t78042, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39717)), TX(3372), (truthy(get(e_39715, NM(847), SITE(49332))) ? TX(3394) : TX(3395))}) : glue({TX(3359), Value(Jround(kmh_39717)), TX(3396), ({ const Value t78044[] = {get(car3_39716, NM(110), SITE(49333)), ({ const Value t78045[] = {e_39715, car3_39716}; call(G.foreign_4627, undefined, t78045, uint32_t(2)); })}; call(G.the_4625, undefined, t78044, uint32_t(2)); }), TX(2762), (truthy(get(e_39715, NM(847), SITE(49334))) ? TX(3397) : TX(3398))})), TX(2754)}; call(G.note_4681, undefined, t78041, uint32_t(3)); });
if (tot_39725) {
{
Value v_39732 = (truthy(get(car3_39716, NM(2087), SITE(49337))) ? Value(0.0) : ({ const Value t78046[] = {Value((num(get(({ Value t78047 = G.CARS4_4615; element(t78047, get(car3_39716, NM(110), SITE(49335))); }), NM(2012), SITE(49336))) * 0.12))}; call(G.round52_4605, undefined, t78046, uint32_t(1)); }));
(void)f4981(s2_39714, v_39732, TX(3247));
(void)({ const Value t78050 = ({ const Value t78048 = get(s2_39714, NM(1391), SITE(49338)); ({ const Value t78049[] = {Value(function(w5131, "", 1, {car3_39716}, 2))}; invoke(t78048, NM(52), SITE(49339), t78049, uint32_t(1)); }); }); set(s2_39714, NM(1391), t78050, SITE(49340)); t78050; });
(void)({ const bool t78052 = ({ const bool t78051 = true; set(e_39715, NM(1440), Value(t78051), SITE(49341)); t78051; }); set(e_39715, NM(928), Value(t78052), SITE(49342)); t78052; });
(void)({ const Value t78053 = notes_39718; ({ const Value t78054[] = {(truthy(get(car3_39716, NM(2087), SITE(49344))) ? (equal(get(car3_39716, NM(2087), SITE(49343)), TX(2453)) ? TX(3399) : TX(3400)) : glue({TX(3401), ({ const Value t78055[] = {v_39732}; call(G.money_4604, undefined, t78055, uint32_t(1)); }), TX(2801)}))}; invoke(t78053, NM(2), SITE(49345), t78054, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 155363
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39797 = c.fn->held_()[0];  Value id_39817 = c[0]; 
return ({ const Value t78489[] = {s2_39797, id_39817}; call(G.nameOf_4724, undefined, t78489, uint32_t(2)); });
}
// function 155621
Value w5201(const Call& c) { (void)c;     Value c2_39933 = c[0]; 
return Value(!truthy(({ const Value t79002 = get(c2_39933, NM(854), SITE(50282)); !truthy(t79002) ? t79002 : ({ const Value t79000 = regex(TX(3661), ""); ({ const Value t79001[] = {get(c2_39933, NM(854), SITE(50283))}; invoke(t79000, NM(210), SITE(50284), t79001, uint32_t(1)); }); }); })));
}
// function 156711
Value w5279(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40207 = c[0]; 
return ({ const Value t79664[] = {p3_40207}; call(G.can_1533, undefined, t79664, uint32_t(1)); });
}
// function 157644
Value w5353(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40494 = c.fn->held_()[0];  Value p2_40501 = c[0]; 
(void)({ const Value t80237 = p2_40501; ({ const Value t80238[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80237, NM(315), SITE(51098), t80238, uint32_t(3)); }); });
(void)({ const Value t80239[] = {p2_40501, Value(Jmax(0.14, (num(y_40494) - 0.035))), Value(0.3)}; call(G.jack_1510, undefined, t80239, uint32_t(3)); });
(void)({ const Value t80240[] = {p2_40501, Value(Jmax(0.14, (num(y_40494) - 0.035)))}; call(G.wood3_4941, undefined, t80240, uint32_t(2)); });
return undefined;
}
// function 158940
Value w5461(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value R3_40816 = c.fn->held_()[1];  Value p2_40891 = c[0]; 
(void)({ const Value t81268 = p2_40891; ({ const Value t81269[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t81268, NM(315), SITE(51651), t81269, uint32_t(3)); }); });
for (Walk t81270(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t81270.next();) { const Value t81271 = listOf(t81270.now()); Value a2_40892 = element(t81271, 0.0); Value b_40893 = element(t81271, 1.0);
{
(void)({ const Value t81272 = p2_40891; ({ const Value t81273[] = {a2_40892, b_40893, Value(0.56), Value(0.44), ({ const Value t81274[] = {TX(4125)}; call(dim12_40819, undefined, t81274, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81272, NM(126), SITE(51652), t81273, uint32_t(7)); }); });
{ double n3_40894 = 0.0;
for (; (n3_40894 < 16.0); (n3_40894 = (n3_40894 + 1.0))) {
{
Value u_40895 = ({ Value t81276 = add(a2_40892, Value(0.04)); add(t81276, Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_40896 = ({ Value t81277 = add(b_40893, Value(0.04)); add(t81277, Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t81278 = p2_40891; ({ const Value t81279[] = {listed({listed({u_40895, v_40896}), listed({add(u_40895, Value(0.08)), add(v_40896, Value((0.02 * (num(call(R3_40816, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t81280[] = {TX(4126)}; call(dim12_40819, undefined, t81280, uint32_t(1)); }), Value(0.006)}; invoke(t81278, NM(183), SITE(51653), t81279, uint32_t(3)); }); });
}
} }
for (Walk t81281(listed({Value(0.17), Value(0.39)})); t81281.next();) { Value e_40897 = t81281.now();
(void)({ const Value t81282 = p2_40891; ({ const Value t81283[] = {listed({listed({add(a2_40892, e_40897), b_40893}), listed({add(a2_40892, e_40897), add(b_40893, Value(0.44))})}), ({ const Value t81284[] = {TX(4068)}; call(dim12_40819, undefined, t81284, uint32_t(1)); }), Value(0.009)}; invoke(t81282, NM(183), SITE(51654), t81283, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 159642
Value w5492(const Call& c) { (void)c;     Value p2_41015 = c[0]; 
(void)({ const Value t81803 = p2_41015; ({ const Value t81804[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4235), Value(0.02)}; invoke(t81803, NM(255), SITE(51912), t81804, uint32_t(3)); }); });
(void)({ const Value t81805 = p2_41015; ({ const Value t81806[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4236)}; invoke(t81805, NM(112), SITE(51913), t81806, uint32_t(4)); }); });
(void)({ const Value t81807 = p2_41015; ({ const Value t81808[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4237), Value(0.005)}; invoke(t81807, NM(183), SITE(51914), t81808, uint32_t(3)); }); });
return undefined;
}
// function 159743
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41056 = c[0]; 
return ({ const Value t81962[] = {p3_41056, Value(L3_41054)}; call(G.spanner_1530, undefined, t81962, uint32_t(2)); });
}
// function 159785
Value w5528(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40968 = c.fn->held_()[0]; const Value H6_40978 = c.fn->held_()[1];  Value p2_41067 = c[0]; 
(void)({ const Value t82003 = p2_41067; ({ const Value t82004[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t82003, NM(315), SITE(52011), t82004, uint32_t(3)); }); });
for (Walk t82005(listed({Value(0.02), Value(0.36), Value(0.7)})); t82005.next();) { Value a2_41072 = t82005.now();
(void)({ const Value t82006 = p2_41067; ({ const Value t82007[] = {a2_41072, Value(0.0), Value(0.08), Value(0.09), TX(3988)}; invoke(t82006, NM(126), SITE(52012), t82007, uint32_t(5)); }); });
}
(void)({ const Value t82008 = p2_41067; ({ const Value t82009[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4052)}; invoke(t82008, NM(126), SITE(52013), t82009, uint32_t(5)); }); });
Value e_41068 = ({ const Value t82010 = get(s2_40968, NM(2226), SITE(52014)); !t82010.none() ? t82010 : Value(7.0); }); const Value t82012 = listOf(({ const Value t82011[] = {e_41068}; call(G.engineSize_1516, undefined, t82011, uint32_t(1)); })); Value W8_41069 = element(t82012, 0.0); Value Hh_41070 = element(t82012, 1.0); double z_41071 = ({ double t82013 = (0.72 / num(W8_41069)); Jmin(Jmin(1.0, t82013), (0.72 / num(Hh_41070))); });
(void)({ const Value t82014 = p2_41067; ({ const Value t82015[] = {Value(0.4), Value(0.12), Value(function(w5529, "", 1, {e_41068}, 2)), Value(0.0), Value(z_41071)}; invoke(t82014, NM(431), SITE(52015), t82015, uint32_t(5)); }); });
(void)({ const Value t82016 = p2_41067; ({ const Value t82017[] = {glue({TX(4291), Value((0.2 + (num(Hh_41070) * z_41071))), TX(3701), Value((0.22 + (num(Hh_41070) * z_41071))), TX(4292), Value((0.2 + (num(Hh_41070) * z_41071))), TX(4293)}), TX(4294), TX(4295), Value(0.006)}; invoke(t82016, NM(217), SITE(52016), t82017, uint32_t(4)); }); });
(void)({ const Value t82018 = p2_41067; ({ const Value t82019[] = {Value(0.62), Value(0.3), Value(function(w5530, "", 1, {}, 2)), Value((-0.08))}; invoke(t82018, NM(431), SITE(52017), t82019, uint32_t(4)); }); });
if (less(lengthOf(get(H6_40978, NM(1970), SITE(52018)), SITE(52019)), Value(1.0), 1)) {
(void)({ const Value t82020 = p2_41067; ({ const Value t82021[] = {glue({TX(4296), Value((num(lengthOf(get(H6_40978, NM(1970), SITE(52020)), SITE(52021))) - 1.0)), TX(4297)}), Value(0.4), Value(0.025), Value(0.036), TX(4000)}; invoke(t82020, NM(122), SITE(52022), t82021, uint32_t(5)); }); });
}
return undefined;
}
// function 160025
Value w5542(const Call& c) { (void)c;     Value p2_41106 = c[0]; 
(void)({ const Value t82097 = p2_41106; ({ const Value t82098[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4262)}; invoke(t82097, NM(126), SITE(52084), t82098, uint32_t(5)); }); });
(void)({ const Value t82099 = p2_41106; ({ const Value t82100[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4316), Value(0.0)}; invoke(t82099, NM(126), SITE(52085), t82100, uint32_t(6)); }); });
(void)({ const Value t82101 = listed({listed({TX(3833), Value(0.1), TX(4317)}), listed({TX(4318), Value(0.2), TX(4319)}), listed({TX(4320), Value(0.3), TX(4080)})}); ({ const Value t82102[] = {Value(function(w5543, "", 1, {p2_41106}, 2))}; invoke(t82101, NM(21), SITE(52086), t82102, uint32_t(1)); }); });
(void)({ const Value t82103 = p2_41106; ({ const Value t82104[] = {TX(4321), Value(0.2), Value((-0.035)), Value(0.034), TX(4177)}; invoke(t82103, NM(122), SITE(52087), t82104, uint32_t(5)); }); });
return undefined;
}
// function 160035
Value w5544(const Call& c) { (void)c;     Value p2_41110 = c[0]; 
(void)({ const Value t82112 = listed({listed({Value(0.5), TX(4322)}), listed({Value(0.62), TX(4323)}), listed({Value(0.71), TX(4324)}), listed({Value(0.7), TX(4325)})}); ({ const Value t82113[] = {Value(function(w5545, "", 1, {p2_41110}, 2))}; invoke(t82112, NM(21), SITE(52091), t82113, uint32_t(1)); }); });
(void)({ const Value t82114 = p2_41110; ({ const Value t82115[] = {TX(4326), Value(0.0), Value(0.84), Value(0.045), TX(4245), TX(12)}; invoke(t82114, NM(122), SITE(52092), t82115, uint32_t(6)); }); });
return undefined;
}
// function 160834
Value w5580(const Call& c) { (void)c;   const Value t_41218 = c.fn->held_()[0]; const Value X_41214 = c.fn->held_()[1]; const Value u_41219 = c.fn->held_()[2];  Value p_41223 = c[0]; 
if (less(t_41218, Value(10.6), 1)) {
(void)({ const Value t82436 = p_41223; ({ const Value t82437[] = {add(X_41214, Value(1.62)), Value(0.0), Value(function(w5581, "", 1, {}, 2))}; invoke(t82436, NM(431), SITE(52232), t82437, uint32_t(3)); }); });
} else {
(void)({ const Value t82438 = p_41223; ({ const Value t82439[] = {X_41214, Value(0.12), Value(function(w5582, "", 1, {u_41219, t_41218}, 2))}; invoke(t82438, NM(431), SITE(52233), t82439, uint32_t(3)); }); });
}
return undefined;
}
// function 160838
Value w5582(const Call& c) { (void)c;   const Value u_41219 = c.fn->held_()[0]; const Value t_41218 = c.fn->held_()[1];  Value p2_41225 = c[0]; 
return f5564(p2_41225, Value(0.74), Value(1.06), u_41219, 1.02, 0.95, t_41218);
}
// view 160912
Value w5602(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41259 = num(c.fn->held_()[0]); const Value P14_41257 = c.fn->held_()[1];  Value t_41271 = c[0]; 
return (less(t_41271, Value(t1_41259), 0) ? listed({({ const Value t82604[] = {Value((num(get(P14_41257, NM(128), SITE(52314))) - 1.4)), Value((num(get(P14_41257, NM(128), SITE(52315))) - 0.3)), ({ const Value t82605[] = {t_41271, Value(2.0), Value(t1_41259)}; call(G.S19_5088, undefined, t82605, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82604, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_41257, NM(128), SITE(52316))) - 0.2)), Value(1.15), Value(1.35)}));
}
// at 161092
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const double dies_41397 = num(c.fn->held_()[0]); const Value X_41396 = c.fn->held_()[1]; const Value G16_41395 = c.fn->held_()[2]; const Value d_41393 = c.fn->held_()[3]; const Value pitch_41401 = c.fn->held_()[4]; const double len2_41398 = num(c.fn->held_()[5]);  Value t_41404 = c[0]; 
Value run9_41405 = ({ const Value t82788[] = {t_41404, Value(0.6), Value(dies_41397)}; call(G.on6_5089, undefined, t82788, uint32_t(3)); }); Value bad_41406 = ({ const Value t82789[] = {t_41404, Value((dies_41397 - 1.6)), Value(dies_41397)}; call(G.on6_5089, undefined, t82789, uint32_t(3)); }); double hop2_41407 = Jmax(0.0, (1.0 - (std::fabs((num(t_41404) - dies_41397)) * 7.0))); double j_41408 = (truthy(run9_41405) ? ({ double t82790 = (truthy(bad_41406) ? 0.016 : 0.007); (t82790 * std::sin((num(t_41404) * (truthy(bad_41406) ? 47.0 : 83.0)))); }) : 0.0); Value y_41409 = ({ Value t82791 = listed({listed({Value(0.0), X_41396, TX(762)}), listed({Value(3.4), X_41396, TX(4409)}), listed({Value((dies_41397 + 0.4)), X_41396, TX(61)}), listed({Value(10.6), Value((num(X_41396) - 0.3)), TX(4082)}), listed({Value(12.0), Value((num(X_41396) - 0.3)), TX(675)}), listed({Value(14.4), Value((num(X_41396) - 0.3)), TX(919)})}); f5322(t_41404, TX(2880), t82791, made(SHAPE(183), {Value((-1.0))})); }); Value z_41410 = ({ Value t82792 = listed({listed({Value(0.0), add(X_41396, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41396, Value(0.85)), TX(816)}), listed({Value((dies_41397 - 0.5)), add(X_41396, Value(0.85)), TX(61)}), listed({Value((dies_41397 + 0.4)), add(X_41396, Value(0.85)), TX(926)}), listed({Value(11.4), add(X_41396, Value(0.85)), TX(988)})}); f5322(t_41404, TX(2795), t82792, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(y_41409, NM(113), SITE(52470)), TX(4409))) {
{
(void)({ const Value t82793 = TX(61); set(y_41409, NM(113), t82793, SITE(52471)); t82793; });
(void)({ const Value t82794 = made(SHAPE(907), {Value(((-0.18) + (0.05 * std::sin((num(t_41404) * 9.0)))))}); set(y_41409, NM(633), t82794, SITE(52472)); t82794; });
}
}
if (truthy(({ const Value t82795[] = {t_41404, Value(10.7), Value(12.0)}; call(G.on6_5089, undefined, t82795, uint32_t(3)); }))) {
(void)({ double t82798 = (num(get(G16_41395, NM(532), SITE(52473))) - 0.02); f5323(y_41409, Value(t82798), ({ const Value t82796[] = {Value(0.3), Value(1.1), ({ const Value t82797[] = {t_41404, Value(11.3), Value(12.0)}; call(G.S19_5088, undefined, t82797, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82796, uint32_t(3)); }), undefined); });
}
return made(SHAPE(909), {({ Obj* t82799 = object(4); copyInto(t82799, ({ const Value t82800[] = {d_41393}; call(G.low7_5110, undefined, t82800, uint32_t(1)); })); t82799->put(NM(72), run9_41405); t82799->put(NM(2217), Value(j_41408)); t82799->put(NM(169), Value((num(pitch_41401) - (0.02 * hop2_41407)))); Value{t82799}; }), listed({z_41410, y_41409}), listed({({ const Value t82801[] = {d_41393, G16_41395, Value((num(pitch_41401) - (0.02 * hop2_41407))), Value(0.0), Value(j_41408), made(SHAPE(910), {Value(f5638(t_41404, dies_41397))})}; call(G.ghost_5113, undefined, t82801, uint32_t(6)); })}), ({ const Value t82804 = ({ const Value t82802 = listed({Value(9.2), Value(9.9)}); ({ const Value t82803[] = {Value(function(w5641, "", 1, {t_41404}, 2))}; invoke(t82802, NM(52), SITE(52474), t82803, uint32_t(1)); }); }); ({ const Value t82805[] = {Value(function(w5642, "", 1, {G16_41395}, 2))}; invoke(t82804, NM(16), SITE(52475), t82805, uint32_t(1)); }); }), made(SHAPE(897), {Value(({ Value t82808 = ({ const Value t82806[] = {t_41404, Value(1.6), Value(3.0)}; call(G.S19_5088, undefined, t82806, uint32_t(3)); }); (num(t82808) * (1.0 - num(({ const Value t82807[] = {t_41404, Value(12.0), Value(13.5)}; call(G.S19_5088, undefined, t82807, uint32_t(3)); })))); }))}), Value(function(w5645, "fx", 2, {t_41404, Value(dies_41397), G16_41395, d_41393, Value(len2_41398)}, 2)), listed({Value(function(w5646, "", 1, {t_41404, X_41396}, 2))})});
}
// function 161116
Value w5652(const Call& c) { (void)c;   const Value h4_41433 = c.fn->held_()[0];  Value p_41436 = c[0]; 
if (equal(get(h4_41433, NM(113), SITE(52497)), TX(919))) {
(void)({ const Value t82837 = p_41436; ({ const Value t82838[] = {Value((num(get(h4_41433, NM(7), SITE(52498))) - 0.34)), Value(1.0), Value(function(w5653, "", 1, {}, 2))}; invoke(t82837, NM(431), SITE(52499), t82838, uint32_t(3)); }); });
}
return undefined;
}
// hoisting 161713
Value f5797(Value c2_41959, Value G16_41960, Value y_41961, double dx_41962, double pump_41963) { Globals& G = *now_; 
const Value t83813 = ({ const Value t83812[] = {G16_41960}; call(G.arch3_5155, undefined, t83812, uint32_t(1)); }); needObject(t83813); Value d_41964 = get(t83813, NM(217), SITE(53125)); Value post2_41965 = get(t83813, NM(882), SITE(53126)); Value out10_41966 = get(t83813, NM(924), SITE(53127)); Value hook_41967 = add(add(y_41961, get(G16_41960, NM(200), SITE(53128))), Value(0.2)); double arm3_41968 = std::asin(num(({ const Value t83814[] = {Value(((num(add(hook_41967, Value(0.1))) - 1.42) / Jmax(num(out10_41966), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_5143, undefined, t83814, uint32_t(3)); }))); double L3_41969 = ((num(out10_41966) / std::cos(arm3_41968)) - 0.2); Value X_41970 = add(post2_41965, Value((num(d_41964) * dx_41962)));
return made(SHAPE(974), {X_41970, d_41964, Value(function(w5798, "draw", 2, {X_41970, Value(arm3_41968), Value(L3_41969), Value(pump_41963), y_41961, G16_41960, d_41964, out10_41966}, 2)), Value((num(X_41970) - (num(d_41964) * num(out10_41966))))});
}
// function 161741
Value w5803(const Call& c) { (void)c;   const Value h4_41987 = c.fn->held_()[0]; const Value i_41983 = c.fn->held_()[1]; const double swing3_41988 = num(c.fn->held_()[2]); const Value c2_41978 = c.fn->held_()[3];  Value p_41990 = c[0]; 
return ({ const Value t83856 = h4_41987; ({ const Value t83857[] = {p_41990, i_41983, made(SHAPE(875), {Value(swing3_41988), ({ const bool t83858 = equal(get(c2_41978, NM(909), SITE(53156)), TX(2884)); !t83858 ? Value(t83858) : Value(0.0); })})}; invoke(t83856, NM(307), SITE(53157), t83857, uint32_t(3)); }); });
}
// at 164444
Value w5905(const Call& c) { Globals& G = *now_; (void)c;   const double walk5_42440 = num(c.fn->held_()[0]); const Value a2_42436 = c.fn->held_()[1]; const Value w_42441 = c.fn->held_()[2]; const Value q2_42435 = c.fn->held_()[3]; const Value c2_42431 = c.fn->held_()[4]; const Value G16_42434 = c.fn->held_()[5]; const Value d_42432 = c.fn->held_()[6]; const double t1_42438 = num(c.fn->held_()[7]); const double t2_42439 = num(c.fn->held_()[8]); const Value go4_42442 = c.fn->held_()[9]; const double bank7_42437 = num(c.fn->held_()[10]); const Value P14_42433 = c.fn->held_()[11]; const Value foot8_42444 = c.fn->held_()[12];  Value t_42447 = c[0]; 
Value y_42448 = (less(t_42447, Value(walk5_42440), 0) ? made(SHAPE(921), {TX(2880), add(a2_42436, Value(0.1)), Value(1.0), TX(61), t_42447}) : ({ const Value t84647 = w_42441; ({ const Value t84648[] = {t_42447}; invoke(t84647, NM(53), SITE(53691), t84648, uint32_t(1)); }); })); Value s2_42449 = made(SHAPE(921), {get(q2_42435, NM(909), SITE(53692)), add(a2_42436, Value(1.05)), Value((-1.0)), TX(61), t_42447}); Value o_42450 = ({ const Value t84649[] = {q2_42435, c2_42431, t_42447, Value(99.0)}; call(G.props_5241, undefined, t84649, uint32_t(4)); }); Value z_42451 = ({ const Value t84650[] = {G16_42434, get(d_42432, NM(235), SITE(53693)), t_42447}; call(G.see2_5246, undefined, t84650, uint32_t(3)); });
if (truthy(({ const Value t84651 = y_42448; !truthy(t84651) ? t84651 : Value(less(t_42447, Value(walk5_42440), 3)); }))) {
(void)({ const double t84652 = 1.0; set(y_42448, NM(108), Value(t84652), SITE(53694)); t84652; });
}
Value it_42452 = Value(array());
if (less(t_42447, Value(walk5_42440), 0)) {
{
(void)({ const Value t84653 = it_42452; ({ const Value t84654[] = {f5901(y_42448, s2_42449, t_42447, Value(t1_42438), TX(3012)), f5901(s2_42449, y_42448, t_42447, Value(t2_42439), TX(4574))}; invoke(t84653, NM(2), SITE(53695), t84654, uint32_t(2)); }); });
if (truthy(({ const Value t84655[] = {t_42447, Value((t1_42438 + 1.6)), Value((t2_42439 - 0.6))}; call(G.on10_5233, undefined, t84655, uint32_t(3)); }))) {
{
(void)({ const Value t84656 = TX(61); set(s2_42449, NM(113), t84656, SITE(53696)); t84656; });
(void)({ const Value t84657 = TX(3012); set(s2_42449, NM(57), t84657, SITE(53697)); t84657; });
(void)({ const Value t84658 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42447) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_42449, NM(633), t84658, SITE(53698)); t84658; });
}
}
}
} else {
(void)({ const Value t84659 = (less(t_42447, add(go4_42442, Value(1.0)), 0) ? TX(816) : TX(959)); set(s2_42449, NM(113), t84659, SITE(53699)); t84659; });
}
if (truthy(({ const double t84660 = bank7_42437; !truthy(t84660) ? Value(t84660) : Value(less(t_42447, Value((t1_42438 - 0.4)), 0)); }))) {
{
(void)({ const Value t84661 = TX(920); set(y_42448, NM(113), t84661, SITE(53700)); t84661; });
(void)({ const Value t84662 = TX(693); set(y_42448, NM(57), t84662, SITE(53701)); t84662; });
}
}
Value g_42453 = f5904(t_42447, G16_42434, go4_42442); Value clerk_42454 = (truthy(bank7_42437) ? ({ Value t84663 = listed({listed({Value(0.0), add(a2_42436, Value(0.62)), TX(61), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_42436, Value(0.62)), TX(61), made(SHAPE(104), {TX(693)})}), listed({Value(4.2), add(get(P14_42433, NM(300), SITE(53702)), Value(0.6)), TX(61)})}); f5322(t_42447, TX(4570), t84663, made(SHAPE(872), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1003), {made(SHAPE(1009), {g_42453, Value((num(g_42453) / num(get(get(G16_42434, NM(359), SITE(53703)), NM(126), SITE(53704))))), Value((num(g_42453) / num(get(get(G16_42434, NM(359), SITE(53705)), NM(126), SITE(53706))))), Value(0.0), Value((less(t_42447, go4_42442, 1) && !truthy(foot8_42444))), Value(((less(t_42447, get(w_42441, NM(122), SITE(53707)), 1) && !truthy(foot8_42444)) ? 1.0 : 0.0))}), ({ Arr* t84664 = array(5); spread(t84664, get(o_42450, NM(2190), SITE(53708))); spread(t84664, (truthy(({ const Value t84666 = foot8_42444; !truthy(t84666) ? t84666 : Value(less(t_42447, get(w_42441, NM(122), SITE(53709)), 1)); })) ? listed({({ const Value t84665[] = {TX(2880), G16_42434, t_42447, g_42453}; call(G.leads_5249, undefined, t84665, uint32_t(4)); })}) : Value(array()))); spread(t84664, (truthy(({ const Value t84667 = clerk_42454; !truthy(t84667) ? t84667 : Value(less(t_42447, Value(4.2), 0)); })) ? listed({clerk_42454}) : Value(array()))); t84664->push(s2_42449); spread(t84664, (truthy(y_42448) ? listed({y_42448}) : Value(array()))); Value{t84664}; }), get(o_42450, NM(533), SITE(53710)), get(z_42451, NM(450), SITE(53711)), ({ Arr* t84668 = array(3); t84668->push(Value(function(w5906, "", 1, {g_42453, G16_42434, d_42432, t_42447}, 2))); spread(t84668, get(o_42450, NM(359), SITE(53712))); spread(t84668, ({ const Value t84669 = it_42452; ({ const Value t84670[] = {global(NM(501), SITE(53713))}; invoke(t84669, NM(52), SITE(53714), t84670, uint32_t(1)); }); })); Value{t84668}; })});
}
// function 164492
Value w5912(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42460 = c.fn->held_()[0]; const Value d_42458 = c.fn->held_()[1];  Value p_42485 = c[0]; 
return ({ const Value t84737[] = {p_42485, G16_42460, get(d_42458, NM(235), SITE(53768))}; call(G.floor8_5236, undefined, t84737, uint32_t(3)); });
}
// function 164916
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2];   
return f5732(a2_42680, s2_42681, n3_42682, G.coatOf_4694);
}
// function 172683
Value w6021(const Call& c) { Globals& G = *now_; (void)c;     const Value t85671 = listOf(c[0]); Value k_42903 = element(t85671, 0.0); Value v_42904 = element(t85671, 1.0); 
return ({ const Value t85672 = G.host3_5565; ({ const Value t85673[] = {TX(2732), made(SHAPE(1052), {k_42903, v_42904})}; invoke(t85672, NM(2318), SITE(54542), t85673, uint32_t(2)); }); });
}
// function 693
Value w6200(const Call& c) { (void)c;   const Value car3_43416 = c.fn->held_()[0];  Value k_43421 = c[0]; 
return ((equal(k_43421, TX(5070)) && less(({ Value t88058; t88058 = ({ const Value t88059 = get(car3_43416, NM(2117), SITE(57174)); if (t88059.none()) goto L88057; get(t88059, NM(2051), SITE(57175)); }); L88057: t88058; }), Value(0.0), 1)) ? TX(814) : (truthy(({ const bool t88056 = equal(k_43421, TX(1356)); !t88056 ? Value(t88056) : get(car3_43416, NM(1442), SITE(57173)); })) ? TX(5044) : k_43421));
}
// function 930
Value w6231(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43601 = c.fn->held_()[0]; const Value w_43588 = c.fn->held_()[1]; const Value h4_43589 = c.fn->held_()[2];  Value n4_43603 = c[0]; Value i_43604 = c[1]; 
return ({ const Value t88463[] = {q2_43601, n4_43603, Value(((num(add(i_43604, Value(0.5))) / 4.0) * num(w_43588))), Value((num(h4_43589) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57516)), TX(11)}; call(G.label_52, undefined, t88463, uint32_t(7)); });
}
// back 1306
Value w6282(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43715 = c.fn->held_()[0];  Value p_43875 = c[0]; Value S37_43876 = c[1]; 
(void)({ const Value t88937 = p_43875; ({ const Value t88938[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5236), TX(5237), Value(1.3)}; invoke(t88937, NM(278), SITE(57863), t88938, uint32_t(5)); }); });
(void)({ const Value t88939 = p_43875; ({ const Value t88940[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5238)}; invoke(t88939, NM(2520), SITE(57864), t88940, uint32_t(5)); }); });
(void)({ const Value t88941 = p_43875; ({ const Value t88942[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5194)}; invoke(t88941, NM(231), SITE(57865), t88942, uint32_t(4)); }); });
(void)({ const Value t88943 = p_43875; ({ const Value t88944[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t88945 = p_43875; ({ const Value t88946[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t88945, NM(1047), SITE(57866), t88946, uint32_t(3)); }); })}; invoke(t88943, NM(47), SITE(57867), t88944, uint32_t(5)); }); });
(void)({ const Value t88947 = p_43875; ({ const Value t88948[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5239), TX(5240)}; invoke(t88947, NM(683), SITE(57868), t88948, uint32_t(5)); }); });
(void)({ const Value t88949 = p_43875; ({ const Value t88950[] = {S37_43876, Value(88.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5241), TX(5241), TX(5242)}), TX(5243)})}; invoke(t88949, NM(2509), SITE(57869), t88950, uint32_t(3)); }); });
(void)({ const Value t88951 = p_43875; ({ const Value t88952[] = {S37_43876, Value(63.0), Value(14.5), TX(5241), made(SHAPE(1112), {ITAL_43715, TX(5174)})}; invoke(t88951, NM(2510), SITE(57870), t88952, uint32_t(5)); }); });
(void)({ const Value t88953 = p_43875; ({ const Value t88954[] = {add(TX(5244), get(S37_43876, NM(2511), SITE(57871))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5245)}; invoke(t88953, NM(596), SITE(57872), t88954, uint32_t(5)); }); });
(void)({ const Value t88955 = p_43875; ({ const Value t88956[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5246), TX(5247)}; invoke(t88955, NM(269), SITE(57873), t88956, uint32_t(7)); }); });
Value names6_43877 = listed({TX(5248), TX(5249), TX(5250), TX(5251), TX(5252)});
(void)({ const Value t88957 = get(self, NM(200), SITE(57874)); ({ const Value t88958[] = {Value(function(w6283, "", 2, {p_43875, names6_43877}, 2))}; invoke(t88957, NM(21), SITE(57875), t88958, uint32_t(1)); }); });
{ double i_43881 = 0.0;
for (; (i_43881 < 3.0); (i_43881 = (i_43881 + 1.0))) {
{
(void)({ const Value t88960 = p_43875; ({ const Value t88961[] = {Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value(4.6), ({ const Value t88962 = p_43875; ({ const Value t88963[] = {Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value(5.0)}; invoke(t88962, NM(1699), SITE(57876), t88963, uint32_t(3)); }); })}; invoke(t88960, NM(231), SITE(57877), t88961, uint32_t(4)); }); });
(void)({ const Value t88964 = p_43875; ({ const Value t88965[] = {TX(1544), Value(2.4), Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value((84.0 + (i_43881 * 17.0))), Value(77.0)}; invoke(t88964, NM(48), SITE(57878), t88965, uint32_t(6)); }); });
}
} }
return undefined;
}
// paper2 1699
Value f6309(double x_44054, double y_44055, double r_44056, double k_44057, Value p_44048) { 
(void)({ const Value t89547 = p_44048; ({ const Value t89548[] = {Value(x_44054), Value(y_44055), Value((r_44056 + 1.6)), TX(5187)}; invoke(t89547, NM(231), SITE(58203), t89548, uint32_t(4)); }); });
(void)({ const Value t89549 = p_44048; ({ const Value t89550[] = {Value((x_44054 + k_44057)), Value((y_44055 - (k_44057 * 0.6))), Value(r_44056), ({ const Value t89551 = p_44048; ({ const Value t89552[] = {Value((x_44054 - r_44056)), Value((y_44055 - r_44056)), Value((x_44054 + r_44056)), Value((y_44055 + r_44056)), TX(5407), TX(5408)}; invoke(t89551, NM(1062), SITE(58204), t89552, uint32_t(6)); }); })}; invoke(t89549, NM(231), SITE(58205), t89550, uint32_t(4)); }); });
(void)({ const Value t89553 = p_44048; ({ const Value t89554[] = {Value((x_44054 + k_44057)), Value((y_44055 - (k_44057 * 0.6))), Value((r_44056 - 1.4)), Value(0.8), TX(5401)}; invoke(t89553, NM(47), SITE(58206), t89554, uint32_t(5)); }); });
return undefined;
}
// function 2602
Value w6382(const Call& c) { (void)c;     Value q2_44591 = c[0]; 
return listed({element(q2_44591, 0.0), element(q2_44591, 1.0), add(element(q2_44591, 5.0), Value(2.0))});
}
// function 6012
Value w6668(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46200 = c.fn->held_()[0]; const Value S37_46201 = c.fn->held_()[1];  Value i_46205 = c[0]; Value f3_46206 = c[1]; 
return ({ const Value t94997 = self; ({ const Value t94998[] = {p_46200, f3_46206, (({ double t94999 = (num(f3_46206) * num(get(S37_46201, NM(288), SITE(61570)))); less(Value(t94999), get(S37_46201, NM(1097), SITE(61571)), 3); }) ? TX(6227) : TX(6228))}; invoke(t94997, NM(1602), SITE(61572), t94998, uint32_t(3)); }); });
}
// function 6543
Value w6726(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value L3_46465 = c.fn->held_()[0]; const Value quiet4_46464 = c.fn->held_()[1]; const Value D9_46456 = c.fn->held_()[2]; const Value S37_46457 = c.fn->held_()[3];  Value b_46491 = c[0]; 
(void)({ const Value t95864 = self; ({ const Value t95865[] = {b_46491, L3_46465, Value(function(w6727, "", 1, {b_46491, quiet4_46464, D9_46456, S37_46457, self}, 2))}; invoke(t95864, NM(964), SITE(62295), t95865, uint32_t(3)); }); });
for (Walk t95866(get(L3_46465, NM(2545), SITE(62296))); t95866.next();) { Value q2_46494 = t95866.now();
if (truthy(get(q2_46494, NM(126), SITE(62297)))) {
{
(void)({ const double t95867 = 1.6; set(b_46491, NM(162), Value(t95867), SITE(62298)); t95867; });
(void)({ const Value t95868 = TX(6316); set(b_46491, NM(158), t95868, SITE(62299)); t95868; });
(void)({ const Value t95869 = b_46491; invoke(t95869, NM(159), SITE(62300), nullptr, uint32_t(0)); });
(void)({ const Value t95870 = b_46491; ({ const Value t95871[] = {get(q2_46494, NM(235), SITE(62301)), get(q2_46494, NM(128), SITE(62302)), Value((num(get(q2_46494, NM(126), SITE(62303))) - 0.8)), Value(0.0), Value(G.TAU2_97)}; invoke(t95870, NM(175), SITE(62304), t95871, uint32_t(5)); }); });
(void)({ const Value t95872 = b_46491; invoke(t95872, NM(163), SITE(62305), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// w 7716
double f6866(Value q2_47091, Value r_47064, Value kc_47067) { 
return ({ double t97127 = (num(r_47064) * num(q2_47091)); Jmax(t97127, (0.75 / num(kc_47067))); });
}
// line 8200
Value w6920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64172)))) {
return undefined;
}
Value G16_47331 = get(self, NM(1306), SITE(64173)); Value n3_47332 = lengthOf(G16_47331, SITE(64174));
if (less(n3_47332, Value(3.0), 1)) {
{
Value s2_47334 = ({ const Value t97807 = G16_47331; ({ const Value t97808[] = {Value(function(w6921, "", 2, {}, 2)), Value(0.0)}; invoke(t97807, NM(498), SITE(64175), t97808, uint32_t(2)); }); });
Value at14_47335 = undefined; Value chip3_47336 = Value(object());
{ try {
(void)(at14_47335 = ({ const Value t97810 = self; invoke(t97810, NM(520), SITE(64176), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t97809) { (void)t97809; 
} }
{ try {
const Value t97813 = ({ const Value t97812 = self; invoke(t97812, NM(2584), SITE(64177), nullptr, uint32_t(0)); }); needObject(t97813); Value F6_47339 = get(t97813, NM(283), SITE(64178)); Value A3_47340 = get(t97813, NM(1385), SITE(64179)); Value ride5_47341 = get(t97813, NM(1475), SITE(64180)); Value pace5_47342 = get(t97813, NM(480), SITE(64181));
double tex2_47343 = 0.0;
if (truthy(F6_47339)) {
for (Walk t97814(({ const Value t97815 = get(F6_47339, NM(1321), SITE(64182)); invoke(t97815, NM(1296), SITE(64183), nullptr, uint32_t(0)); })); t97814.next();) { Value q2_47344 = t97814.now();
(void)(tex2_47343 = ({ double t97818 = tex2_47343; (t97818 + ({ double t97817 = (({ Value t97816 = get(q2_47344, NM(770), SITE(64184)); (num(t97816) * num(get(q2_47344, NM(200), SITE(64185)))); }) * 4.0); (t97817 * (truthy(get(q2_47344, NM(2623), SITE(64186))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_47336 = made(SHAPE(1211), {({ const Value t97819[] = {({ const Value t97820 = pace5_47342; !t97820.none() ? t97820 : Value(0.0); })}; call(G.r1_202, undefined, t97819, uint32_t(1)); }), (truthy(({ Value t97823; t97823 = ({ const Value t97824 = F6_47339; if (t97824.none()) goto L97822; get(t97824, NM(2192), SITE(64197)); }); L97822: t97823; })) ? listed({get(get(F6_47339, NM(631), SITE(64187)), NM(27), SITE(64188)), get(get(F6_47339, NM(631), SITE(64189)), NM(40), SITE(64190)), get(get(F6_47339, NM(2613), SITE(64191)), NM(2444), SITE(64192)), get(get(F6_47339, NM(2613), SITE(64193)), NM(167), SITE(64194)), get(get(F6_47339, NM(1321), SITE(64195)), NM(177), SITE(64196)), ({ const Value t97821[] = {Value((tex2_47343 / 1000000.0))}; call(G.r1_202, undefined, t97821, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_47340) ? listed({get(get(A3_47340, NM(631), SITE(64198)), NM(27), SITE(64199)), get(get(A3_47340, NM(631), SITE(64200)), NM(40), SITE(64201)), get(get(A3_47340, NM(312), SITE(64202)), NM(2624), SITE(64203)), lengthOf(get(get(A3_47340, NM(1668), SITE(64204)), NM(554), SITE(64205)), SITE(64206)), get(get(get(A3_47340, NM(1668), SITE(64207)), NM(112), SITE(64208)), NM(177), SITE(64209)), get(get(get(A3_47340, NM(1668), SITE(64210)), NM(1391), SITE(64211)), NM(177), SITE(64212)), ({ const Value t97825[] = {Value((num(({ const Value t97826 = get(get(A3_47340, NM(312), SITE(64213)), NM(2625), SITE(64214)); truthy(t97826) ? t97826 : Value(0.0); })) / 1000000.0))}; call(G.r1_202, undefined, t97825, uint32_t(1)); }), Value((truthy(({ Value t97828; t97828 = ({ const Value t97829 = ride5_47341; if (t97829.none()) goto L97827; get(t97829, NM(2404), SITE(64215)); }); L97827: t97828; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t97811) { (void)t97811; 
} }
(void)({ const Value t97830 = self; ({ const Value t97831[] = {({ Obj* t97832 = object(15); t97832->put(NM(135), TX(4463)); t97832->put(NM(53), at14_47335); t97832->put(NM(2626), ({ const Value t97833[] = {Value(((num(n3_47332) / num(s2_47334)) * 1000.0))}; call(G.r1_202, undefined, t97833, uint32_t(1)); })); t97832->put(NM(1645), lengthOf(({ const Value t97834 = G16_47331; ({ const Value t97835[] = {Value(function(w6922, "", 1, {}, 2))}; invoke(t97834, NM(52), SITE(64216), t97835, uint32_t(1)); }); }), SITE(64217))); t97832->put(NM(115), n3_47332); t97832->put(NM(182), ({ const Value t97836 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t97837[] = {Value(function(w6923, "", 3, {G16_47331}, 2))}; invoke(t97836, NM(16), SITE(64218), t97837, uint32_t(1)); }); })); t97832->put(NM(288), Value(Jround(num(({ const Value t97838 = global(NM(14), SITE(64219)); ({ Arr* t97839 = array(1); spread(t97839, G16_47331); const Value t97839r = invoke(t97838, NM(288), SITE(64220), t97839->a, uint32_t(t97839->n)); keep(t97839); t97839r; }); }))))); t97832->put(NM(94), listed({({ const Value t97840[] = {get(self, NM(94), SITE(64221)), Value(0.5)}; call(G.mid_203, undefined, t97840, uint32_t(2)); }), ({ const Value t97841[] = {get(self, NM(94), SITE(64222)), Value(0.95)}; call(G.mid_203, undefined, t97841, uint32_t(2)); }), ({ const Value t97842[] = {get(self, NM(94), SITE(64223)), Value(1.0)}; call(G.mid_203, undefined, t97842, uint32_t(2)); })})); t97832->put(NM(531), ({ const Value t97843 = global(NM(50), SITE(64224)); ({ const Value t97844[] = {({ const Value t97847 = ({ const Value t97845 = global(NM(50), SITE(64225)); ({ const Value t97846[] = {get(self, NM(531), SITE(64226))}; invoke(t97845, NM(51), SITE(64227), t97846, uint32_t(1)); }); }); ({ const Value t97848[] = {Value(function(w6925, "", 1, {self}, 2))}; invoke(t97847, NM(16), SITE(64228), t97848, uint32_t(1)); }); })}; invoke(t97843, NM(1082), SITE(64229), t97844, uint32_t(1)); }); })); t97832->put(NM(2575), (truthy(lengthOf(get(self, NM(2575), SITE(64232)), SITE(64233))) ? listed({({ const Value t97849[] = {get(self, NM(2575), SITE(64230)), Value(0.5)}; call(G.mid_203, undefined, t97849, uint32_t(2)); }), ({ const Value t97850[] = {get(self, NM(2575), SITE(64231)), Value(1.0)}; call(G.mid_203, undefined, t97850, uint32_t(2)); })}) : Value(0.0))); t97832->put(NM(542), get(self, NM(542), SITE(64234))); t97832->put(NM(635), ({ const Value t97851[] = {Value((num(get(self, NM(635), SITE(64235))) / 1000000.0))}; call(G.r1_202, undefined, t97851, uint32_t(1)); })); t97832->put(NM(2576), get(self, NM(2576), SITE(64236))); t97832->put(NM(948), get(self, NM(948), SITE(64237))); copyInto(t97832, chip3_47336); Value{t97832}; })}; invoke(t97830, NM(2), SITE(64238), t97831, uint32_t(1)); }); });
}
}
Value held5_47333 = get(self, NM(1444), SITE(64239));
(void)({ const Value t97852 = self; invoke(t97852, NM(178), SITE(64240), nullptr, uint32_t(0)); });
(void)({ const Value t97853 = held5_47333; set(self, NM(1444), t97853, SITE(64241)); t97853; });
return undefined;
}
// at 8251
Value w6932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97901 = get(G.TICK_206, NM(2301), SITE(64283)); !t97901.none() ? t97901 : ({ const Value t97900 = global(NM(1028), SITE(64284)); invoke(t97900, NM(939), SITE(64285), nullptr, uint32_t(0)); }); });
}
// function 9326
Value w7036(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47972 = c.fn->held_()[0]; const Value b_47973 = c.fn->held_()[1];  Value i_47974 = c[0]; 
return Value((((equal(get(i_47974, NM(56), SITE(65226)), TX(40)) || equal(get(i_47974, NM(56), SITE(65227)), TX(41))) && ({ Value t99070 = get(i_47974, NM(77), SITE(65228)); less(t99070, Value((num(a2_47972) - G.APART_323)), 1); })) && ({ Value t99071 = get(i_47974, NM(77), SITE(65229)); less(t99071, add(b_47973, Value(G.APART_323)), 0); })));
}
// once 9956
Value w7065(const Call& c) { (void)c;     Value world_48070 = c[0]; Value t_48071 = c[1]; Value G16_48072 = c[2]; Value n3_48073 = c[3]; Value key7_48074 = c[4]; 
Value m3_48075 = ({ const Value t99213 = t_48071; Value t99212 = get(t99213, NM(1113), SITE(65319)); if (!truthy(t99212)) { t99212 = Value(object()); set(t99213, NM(1113), t99212, SITE(65320)); } t99212; });
return ({ const Value t99215 = m3_48075; const Value t99216 = key7_48074; Value t99214 = element(t99215, t99216); if (!truthy(t99214)) { t99214 = ({ const Value t99217 = global(NM(154), SITE(65321)); ({ const Value t99218[] = {made(SHAPE(11), {n3_48073}), Value(function(w7066, "", 2, {t_48071, G16_48072, world_48070, key7_48074, n3_48073}, 2))}; invoke(t99217, NM(100), SITE(65322), t99218, uint32_t(2)); }); }); put(t99215, t99216, t99214); } t99214; });
}
// area 9976
Value w7069(const Call& c) { (void)c;     Value l_48086 = c[0]; 
double a2_48087 = 0.0;
{ double i_48088 = 0.0; double j_48089 = (num(lengthOf(l_48086, SITE(65332))) - 1.0);
for (; ({ double t99225 = i_48088; less(Value(t99225), lengthOf(l_48086, SITE(65333)), 0); }); (void)(j_48089 = ({ const double t99223 = i_48088; i_48088 = (t99223 + 1.0); t99223; }))) {
(void)(a2_48087 = ({ double t99229 = a2_48087; (t99229 + ({ double t99228 = ({ Value t99226 = element(element(l_48086, j_48089), 0.0); (num(t99226) * num(element(element(l_48086, i_48088), 1.0))); }); (t99228 - ({ Value t99227 = element(element(l_48086, i_48088), 0.0); (num(t99227) * num(element(element(l_48086, j_48089), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_48087) / 2.0));
}
// rect 10998
Value w7100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48221 = c[0]; Value y_48222 = c[1]; Value w_48223 = c[2]; Value h4_48224 = c[3]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99410[] = {x_48221, y_48222}; call(G.see_419, undefined, t99410, uint32_t(2)); });
(void)({ const Value t99411[] = {add(x_48221, w_48223), add(y_48222, h4_48224)}; call(G.see_419, undefined, t99411, uint32_t(2)); });
(void)({ const Value t99412 = get(G.P2_406, NM(214), SITE(65432)); ({ const Value t99413[] = {self, x_48221, y_48222, w_48223, h4_48224}; invoke(t99412, NM(226), SITE(65433), t99413, uint32_t(5)); }); });
return undefined;
}
// wake 11945
Value w7172(const Call& c) { Globals& G = *now_; (void)c;     Value K_48611 = c[0]; Value x_48612 = c[1]; Value y_48613 = c[2]; Value m3_48614 = c[3]; Value dir_48615 = c[4]; Value n3_48616 = c[5]; 
const Value t100384 = K_48611; needObject(t100384); Value c2_48617 = get(t100384, NM(128), SITE(66164));
(void)({ const Value t100385 = c2_48617; invoke(t100385, NM(159), SITE(66165), nullptr, uint32_t(0)); });
{ double e_48618 = 0.0;
for (; (e_48618 < 3.0); (e_48618 = (e_48618 + 1.0))) {
{
(void)({ const Value t100387 = c2_48617; ({ const Value t100388[] = {x_48612, add(y_48613, Value((e_48618 * 0.9)))}; invoke(t100387, NM(166), SITE(66166), t100388, uint32_t(2)); }); });
(void)({ const Value t100389 = c2_48617; ({ const Value t100390[] = {Value((num(x_48612) - ({ double t100391 = ((num(dir_48615) * num(n3_48616)) * num(m3_48614)); (t100391 * (1.0 - (e_48618 * 0.25))); }))), ({ Value t100392 = add(y_48613, Value(0.6)); add(t100392, Value((e_48618 * 1.5))); })}; invoke(t100389, NM(165), SITE(66167), t100390, uint32_t(2)); }); });
}
} }
(void)({ const Value t100397 = ({ const Value t100393 = K_48611; ({ const Value t100394[] = {({ const Value t100395 = K_48611; ({ const Value t100396[] = {get(get(K_48611, NM(171), SITE(66168)), NM(48), SITE(66169)), G.WHITE4_461, Value((0.5 * num(get(get(K_48611, NM(171), SITE(66170)), NM(263), SITE(66171)))))}; invoke(t100395, NM(234), SITE(66172), t100396, uint32_t(3)); }); }), Value(0.4)}; invoke(t100393, NM(233), SITE(66173), t100394, uint32_t(2)); }); }); set(c2_48617, NM(158), t100397, SITE(66174)); t100397; });
(void)({ const double t100398 = 0.8; set(c2_48617, NM(162), Value(t100398), SITE(66175)); t100398; });
(void)({ const Value t100399 = c2_48617; invoke(t100399, NM(163), SITE(66176), nullptr, uint32_t(0)); });
return undefined;
}
// river2 15197
Value w7400(const Call& c) { (void)c;     Value K_50071 = c[0]; 
return ({ const Value t104475 = get(({ Value t104473 = get(K_50071, NM(372), SITE(69023)); element(t104473, get(K_50071, NM(373), SITE(69024))); }), NM(421), SITE(69025)); truthy(t104475) ? t104475 : get(({ Value t104474 = get(K_50071, NM(372), SITE(69026)); element(t104474, get(K_50071, NM(375), SITE(69027))); }), NM(421), SITE(69028)); });
}
// settlement 15353
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value K_50194 = c[0]; Value i_50195 = c[1]; Value T4_50196 = c[2]; 
double n3_50197 = (4.0 + double(i32((num(({ const Value t104748 = T4_50196; ({ const Value t104749[] = {Value(1.0)}; invoke(t104748, NM(126), SITE(69188), t104749, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_50198 = double(i32((num(({ const Value t104750 = T4_50196; ({ const Value t104751[] = {Value(2.0)}; invoke(t104750, NM(126), SITE(69189), t104751, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_50199 = 0.0;
for (; (e_50199 < n3_50197); (e_50199 = (e_50199 + 1.0))) {
{
Value P14_50200 = f126(K_50194, T4_50196, made(SHAPE(1268), {Value(((e_50199 - (n3_50197 / 2.0)) * 16.5)), Value(1.0)})); Value s2_50201 = ({ Value t104753 = get(i_50195, NM(106), SITE(69190)); add(t104753, Value((e_50199 * 7.0))); }); Value wall4_50202 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_50198);
(void)({ const Value t104754 = P14_50200; ({ const Value t104755[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_50202, G.TILE_398, Value(1.6)}; invoke(t104754, NM(151), SITE(69191), t104755, uint32_t(8)); }); });
(void)({ const Value t104756 = P14_50200; ({ const Value t104757[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_50198) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_50202)}; invoke(t104756, NM(245), SITE(69192), t104757, uint32_t(2)); }); });
(void)({ const Value t104758 = P14_50200; ({ const Value t104759[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_50201, made(SHAPE(30), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t104758, NM(254), SITE(69193), t104759, uint32_t(10)); }); });
(void)({ const Value t104760 = P14_50200; ({ const Value t104761[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_50201, Value(1.0))}; invoke(t104760, NM(254), SITE(69194), t104761, uint32_t(9)); }); });
(void)({ const Value t104762 = P14_50200; ({ const Value t104763[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t104762, NM(82), SITE(69195), t104763, uint32_t(5)); }); });
(void)({ const Value t104764 = P14_50200; ({ const Value t104765[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t104764, NM(82), SITE(69196), t104765, uint32_t(5)); }); });
if ((less(({ const Value t104766[] = {s2_50201, Value(3.0)}; call(G.hash_226, undefined, t104766, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_50194, NM(243), SITE(69197))))) {
(void)({ const Value t104767 = P14_50200; ({ const Value t104768[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t104769[] = {get(get(K_50194, NM(120), SITE(69198)), NM(104), SITE(69199)), Value(14.0), Value(6.0)}; call(G.ease_225, undefined, t104769, uint32_t(3)); })))), Value(5.0)}; invoke(t104767, NM(260), SITE(69200), t104768, uint32_t(7)); }); });
}
if (less(get(T4_50196, NM(235), SITE(69201)), Value(1.6), 1)) {
(void)({ const Value t104770 = P14_50200; ({ const Value t104771[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t104770, NM(245), SITE(69202), t104771, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 16459
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value K_50821 = c[0]; Value i_50822 = c[1]; Value T4_50823 = c[2]; 
return ({ const Value t106814 = G.sights2_579; ({ const Value t106815[] = {K_50821, i_50822, T4_50823}; invoke(t106814, NM(2665), SITE(70417), t106815, uint32_t(3)); }); });
}
// species 18712
Value w7677(const Call& c) { (void)c;     Value r_51841 = c[0]; 
return (less(r_51841, Value(0.7), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// function 20587
Value w7735(const Call& c) { (void)c;   const Value h4_51983 = c.fn->held_()[0];  Value n3_51984 = c[0]; 
return ({ const Value t109382[] = {({ const Value t109383 = h4_51983; ({ const Value t109384[] = {n3_51984, add(n3_51984, Value(2.0))}; invoke(t109383, NM(211), SITE(71979), t109384, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(71978)), undefined, t109382, uint32_t(2)); });
}
// fresh 21251
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109741 = null; set(self, NM(1784), t109741, SITE(72381)); t109741; });
(void)({ const bool t109742 = false; set(self, NM(2715), Value(t109742), SITE(72382)); t109742; });
(void)({ const Value t109743 = null; set(self, NM(2714), t109743, SITE(72383)); t109743; });
(void)({ const Value t109744 = null; set(self, NM(1989), t109744, SITE(72384)); t109744; });
(void)({ const bool t109745 = false; set(self, NM(2716), Value(t109745), SITE(72385)); t109745; });
(void)({ const bool t109746 = false; set(self, NM(2377), Value(t109746), SITE(72386)); t109746; });
(void)({ const Value t109747 = null; set(self, NM(2717), t109747, SITE(72387)); t109747; });
(void)({ const double t109748 = 0.0; set(self, NM(2718), Value(t109748), SITE(72388)); t109748; });
return undefined;
}
// horn 21945
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52494 = c[0]; Value E2_52495 = c[1]; Value tm_52496 = c[2]; Value st4_52497 = c[3]; 
Value T4_52498 = get(self, NM(830), SITE(73493));
if (truthy(({ const bool t110802 = (equal(E2_52495, T4_52498) || !equal(M7_52494, T4_52498)); t110802 ? Value(t110802) : get(st4_52497, NM(854), SITE(73494)); }))) {
return undefined;
}
Value e_52499 = ({ const Value t110803 = get(self, NM(2340), SITE(73495)); ({ const Value t110804[] = {E2_52495}; invoke(t110803, NM(176), SITE(73496), t110804, uint32_t(1)); }); });
if (!truthy(e_52499)) {
(void)({ const Value t110805 = get(self, NM(2340), SITE(73497)); ({ const Value t110806[] = {E2_52495, (e_52499 = made(SHAPE(1332), {get(T4_52498, NM(123), SITE(73498)), Value(0.0)}))}; invoke(t110805, NM(179), SITE(73499), t110806, uint32_t(2)); }); });
}
if (((less(tm_52496, Value(1.55), 0) && !truthy(get(e_52499, NM(2039), SITE(73500)))) && less(get(T4_52498, NM(924), SITE(73501)), Value(0.3), 1))) {
{
(void)({ const double t110807 = 1.0; set(e_52499, NM(2039), Value(t110807), SITE(73502)); t110807; });
bool sc_52500 = equal(({ Value t110809; t110809 = ({ const Value t110810 = get(self, NM(1146), SITE(73503)); if (t110810.none()) goto L110808; get(t110810, NM(112), SITE(73504)); }); L110808: t110809; }), E2_52495);
if (((sc_52500 || less(({ const Value t110811 = self; invoke(t110811, NM(1269), SITE(73505), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t110813 = get(T4_52498, NM(123), SITE(73506)); less(t110813, ({ const Value t110812 = get(self, NM(2377), SITE(73507)); truthy(t110812) ? t110812 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t110814 = get(T4_52498, NM(1333), SITE(73508)); ({ const Value t110815[] = {E2_52495, ({ const Value t110816 = get(T4_52498, NM(1333), SITE(73509)); ({ const Value t110817[] = {Value((sc_52500 ? 2.0 : 1.0))}; invoke(t110816, NM(1324), SITE(73510), t110817, uint32_t(1)); }); }), TX(4994)}; invoke(t110814, NM(2683), SITE(73511), t110815, uint32_t(3)); }); });
(void)({ const Value t110818 = add(get(T4_52498, NM(123), SITE(73512)), Value(2.0)); set(self, NM(2377), t110818, SITE(73513)); t110818; });
if (less(({ const Value t110819 = self; invoke(t110819, NM(1269), SITE(73514), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t110820 = get(get(T4_52498, NM(1333), SITE(73515)), NM(1947), SITE(73516)); ({ const Value t110821[] = {made(SHAPE(1313), {E2_52495, Value((Jmax(0.2, num(tm_52496)) + 0.45)), Value(function(w7852, "do", 1, {T4_52498}, 2))})}; invoke(t110820, NM(2), SITE(73517), t110821, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// fresh 22192
Value w7870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t111019 = null; set(self, NM(1703), t111019, SITE(73736)); t111019; });
(void)({ const double t111020 = 0.0; set(self, NM(2700), Value(t111020), SITE(73737)); t111020; });
(void)({ const double t111021 = 0.0; set(self, NM(871), Value(t111021), SITE(73738)); t111021; });
return undefined;
}
// lane 22595
Value w7919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52845 = c[0]; 
(void)({ const Value t111578 = null; set(self, NM(135), t111578, SITE(74253)); t111578; });
(void)({ const Value t111579 = x_52845; set(self, NM(183), t111579, SITE(74254)); t111579; });
return undefined;
}
// soon 22901
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t111961 = c[0]; if (t111961.undef()) t111961 = get(get(self, NM(830), SITE(74654)), NM(167), SITE(74655)); Value v_53002 = t111961; 
return ({ const Value t111962[] = {Value(((22.0 - std::fabs(num(v_53002))) / 11.0))}; call(G.clamp4_222, undefined, t111962, uint32_t(1)); });
}
// function 23489
Value w7986(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53260 = c[0]; 
return ({ const bool t112883 = !truthy(element(q2_53260, 3.0)); t112883 ? Value(t112883) : ({ const Value t112880 = q2_53260; const Value t112881 = element(t112880, Value(3.0)); ({ const Value t112882[] = {get(self, NM(939), SITE(75651))}; call(t112881, t112880, t112882, uint32_t(1)); }); }); });
}
// heavy 24988
Value w8112(const Call& c) { (void)c;      
return made(SHAPE(890), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// bow 25006
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value t_53842 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t114735[] = {t_53842, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_857, undefined, t114735, uint32_t(4)); })))), Value((0.2 * num(({ const Value t114736[] = {t_53842, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_857, undefined, t114736, uint32_t(4)); }))))});
}
// STRIDE 26163
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value name_53965 = c[0]; Value run9_53966 = c[1]; Value t114957 = c[2]; if (t114957.undef()) t114957 = Value(1.0); Value k_53967 = t114957; 
Value q2_53968 = element(G.KIN_899, name_53965);
if (!truthy(q2_53968)) {
return Value((truthy(element(G.GO_904, name_53965)) ? (num(({ const Value t114958 = G.GO_904; const Value t114959 = element(t114958, name_53965); ({ const Value t114960[] = {run9_53966}; call(t114959, t114958, t114960, uint32_t(1)); }); })) * num(k_53967)) : 0.0));
}
Value d_53969 = element(({ Value t114961 = G.GAITS_901; element(t114961, (truthy(run9_53966) ? (truthy(get(q2_53968, NM(766), SITE(77765))) ? TX(454) : TX(455)) : TX(62))); }), 1.0);
return Value((({ double t114963 = ((2.0 * num(({ const Value t114962[] = {q2_53968, run9_53966, d_53969}; call(G.reach__903, undefined, t114962, uint32_t(3)); }))) / num(d_53969)); (t114963 * num(get(q2_53968, NM(77), SITE(77766)))); }) * num(k_53967)));
}
// box3 29371
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value x_54401 = c[0]; Value y_54402 = c[1]; Value len2_54403 = c[2]; Value wid_54404 = c[3]; Value t115749 = c[4]; if (t115749.undef()) t115749 = Value(0.0); Value yaw_54405 = t115749; 
return made(SHAPE(89), {x_54401, y_54402, Value((num(len2_54403) / 2.0)), Value((num(wid_54404) / 2.0)), ({ const Value t115750[] = {yaw_54405}; call(G.cos5_996, undefined, t115750, uint32_t(1)); }), ({ const Value t115751[] = {yaw_54405}; call(G.sin5_995, undefined, t115751, uint32_t(1)); })});
}
// function 35576
static Sleeper g8502(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55115 = c[0]; 
Value o_55116 = ({ const Value t118611 = S37_55115; ({ const Value t118612[] = {TX(684)}; invoke(t118611, NM(920), SITE(80651), t118612, uint32_t(1)); }); }); Value d_55117 = ({ const Value t118613 = S37_55115; ({ const Value t118614[] = {({ const Value t118615[] = {S37_55115}; call(G.breed_1130, undefined, t118615, uint32_t(1)); }), o_55116}; invoke(t118613, NM(921), SITE(80652), t118614, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118616 = o_55116; ({ const Value t118617[] = {get(S37_55115, NM(7), SITE(80653)), get(S37_55115, NM(108), SITE(80654))}; invoke(t118616, NM(918), SITE(80655), t118617, uint32_t(2)); }); })});
Value b_55118 = ({ const Value t118618 = S37_55115; ({ const Value t118619[] = {TX(832), add(get(S37_55115, NM(7), SITE(80656)), Value(0.8)), Value((num(get(S37_55115, NM(108), SITE(80657))) - 0.05))}; invoke(t118618, NM(927), SITE(80658), t118619, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118620 = o_55116; ({ const Value t118621[] = {TX(789), Value(1.6), made(SHAPE(210), {TX(814), Value(1.0)})}; invoke(t118620, NM(922), SITE(80659), t118621, uint32_t(3)); }); })});
(void)({ const bool t118622 = true; set(d_55117, NM(923), Value(t118622), SITE(80660)); t118622; });
(void)(co_await Each{({ const Value t118623 = d_55117; ({ const Value t118624[] = {add(get(S37_55115, NM(7), SITE(80661)), Value(0.35)), Value((num(get(S37_55115, NM(108), SITE(80662))) - 0.06))}; invoke(t118623, NM(918), SITE(80663), t118624, uint32_t(2)); }); })});
(void)({ const double t118625 = 1.0; set(d_55117, NM(114), Value(t118625), SITE(80664)); t118625; });
(void)({ const double t118626 = 0.9; set(d_55117, NM(761), Value(t118626), SITE(80665)); t118626; });
(void)({ const Value t118627 = S37_55115; ({ const Value t118628[] = {TX(913), Value((-24.0)), d_55117}; invoke(t118627, NM(902), SITE(80666), t118628, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118629 = o_55116; ({ const Value t118630[] = {TX(762), ({ const Value t118631 = S37_55115; ({ const Value t118632[] = {Value(5.0), Value(9.0)}; invoke(t118631, NM(115), SITE(80667), t118632, uint32_t(2)); }); })}; invoke(t118629, NM(922), SITE(80668), t118630, uint32_t(2)); }); })});
(void)({ const double t118633 = 0.0; set(d_55117, NM(761), Value(t118633), SITE(80669)); t118633; });
(void)(co_await Each{({ const Value t118634 = o_55116; ({ const Value t118635[] = {TX(788), Value(1.4)}; invoke(t118634, NM(922), SITE(80670), t118635, uint32_t(2)); }); })});
(void)({ const bool t118636 = true; set(b_55118, NM(928), Value(t118636), SITE(80671)); t118636; });
(void)({ const bool t118637 = false; set(d_55117, NM(923), Value(t118637), SITE(80672)); t118637; });
(void)(co_await Each{({ const Value t118638 = o_55116; invoke(t118638, NM(924), SITE(80673), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36120
static Sleeper g8554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55259 = c[0]; 
Value a2_55260 = ({ const Value t119723 = S37_55259; ({ const Value t119724[] = {TX(684)}; invoke(t119723, NM(920), SITE(81430), t119724, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119725 = a2_55260; ({ const Value t119726[] = {get(S37_55259, NM(7), SITE(81431)), get(S37_55259, NM(108), SITE(81432))}; invoke(t119725, NM(918), SITE(81433), t119726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119727 = a2_55260; ({ const Value t119728[] = {TX(708), ({ const Value t119729 = S37_55259; ({ const Value t119730[] = {Value(5.0), Value(10.0)}; invoke(t119729, NM(115), SITE(81434), t119730, uint32_t(2)); }); })}; invoke(t119727, NM(922), SITE(81435), t119728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119731 = a2_55260; ({ const Value t119732[] = {TX(674), Value(8.0), made(SHAPE(104), {TX(623)})}; invoke(t119731, NM(922), SITE(81436), t119732, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119733 = a2_55260; ({ const Value t119734[] = {TX(950), Value(2.0)}; invoke(t119733, NM(922), SITE(81437), t119734, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119735 = a2_55260; invoke(t119735, NM(924), SITE(81438), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 37486
Value w8639(const Call& c) { (void)c; Value self = c.self;  const Value g_55537 = c.fn->held_()[0];   
return Value(({ Value t120842 = get(self, NM(7), SITE(82311)); (num(t120842) - ({ double t120841 = (num(get(g_55537, NM(58), SITE(82312))) / 2.0); (t120841 * num(({ const Value t120840 = get(g_55537, NM(114), SITE(82313)); truthy(t120840) ? t120840 : Value(1.0); }))); })); }));
}
// block 37944
Value w8716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55786 = c[0]; Value z_55787 = c[1]; Value x02_55788 = c[2]; Value z0_55789 = c[3]; 
if (truthy(({ const Value t121637 = ({ const Value t121634 = get(self, NM(544), SITE(83104)); !truthy(t121634) ? t121634 : ({ const Value t121632 = self; ({ const Value t121633[] = {x_55786, z_55787}; invoke(t121632, NM(2847), SITE(83105), t121633, uint32_t(2)); }); }); }); !truthy(t121637) ? t121637 : Value(!truthy(({ const Value t121635 = self; ({ const Value t121636[] = {x02_55788, z0_55789}; invoke(t121635, NM(2847), SITE(83106), t121636, uint32_t(2)); }); }))); }))) {
return made(SHAPE(61), {({ const Value t121638[] = {get(self, NM(544), SITE(83107))}; call(G.abs7_1164, undefined, t121638, uint32_t(1)); })});
}
Value P14_55790 = get(get(self, NM(929), SITE(83108)), NM(77), SITE(83109));
for (Walk t121639(get(get(self, NM(1399), SITE(83110)), NM(183), SITE(83111))); t121639.next();) { Value g_55795 = t121639.now();
{
Value l_55796 = ({ const Value t121646 = ({ Value t121641; t121641 = ({ const Value t121642 = get(g_55795, NM(363), SITE(83112)); if (t121642.none()) goto L121640; get(t121642, NM(183), SITE(83113)); }); L121640: t121641; }); truthy(t121646) ? t121646 : ({ Value t121644; t121644 = ({ const Value t121645 = get(g_55795, NM(1396), SITE(83114)); if (t121645.none()) goto L121643; get(t121645, NM(183), SITE(83115)); }); L121643: t121644; }); });
if (truthy(l_55796)) {
{

if (truthy(({ const Value t121647 = f8718(x_55786, z_55787, l_55796, P14_55790); !truthy(t121647) ? t121647 : Value(!truthy(f8718(x02_55788, z0_55789, l_55796, P14_55790))); }))) {
return g_55795;
}
}
}
}
}
for (Walk t121648(get(get(self, NM(1399), SITE(83116)), NM(183), SITE(83117))); t121648.next();) { Value g_55803 = t121648.now();
{
Value b_55804 = get(g_55803, NM(82), SITE(83118));
if ((!truthy(b_55804) || (less(({ const Value t121649[] = {get(g_55803, NM(167), SITE(83119))}; call(G.abs7_1164, undefined, t121649, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_55803, NM(602), SITE(83120)))))) {
continue;
}
Value n3_55806 = f8720(x_55786, z_55787, P14_55790, b_55804);
if ((less(n3_55806, Value(0.3), 0) && less(n3_55806, Value((num(f8720(x02_55788, z0_55789, P14_55790, b_55804)) - 0.0001)), 0))) {
return g_55803;
}
}
}
for (Walk t121650(get(get(self, NM(1399), SITE(83121)), NM(183), SITE(83122))); t121650.next();) { Value g_55811 = t121650.now();
if (truthy(({ const Value t121661 = f8717(g_55811, x_55786, z_55787, P14_55790); !truthy(t121661) ? t121661 : ({ const bool t121660 = !truthy(f8717(g_55811, x02_55788, z0_55789, P14_55790)); t121660 ? Value(t121660) : ({ const Value t121659 = ({ const Value t121651 = get(g_55811, NM(928), SITE(83123)); truthy(t121651) ? t121651 : Value(less(get(g_55811, NM(122), SITE(83124)), Value(0.0), 0)); }); !truthy(t121659) ? t121659 : Value(({ Value t121658 = ({ const Value t121652[] = {Value(({ Value t121653 = add(x_55786, P14_55790); (num(t121653) - num(get(g_55811, NM(77), SITE(83125)))); })), Value((({ double t121654 = (30.0 - num(z_55787)); (t121654 - num(get(g_55811, NM(854), SITE(83126)))); }) * 2.0))}; call(G.hypot5_1165, undefined, t121652, uint32_t(2)); }); less(t121658, ({ const Value t121655[] = {Value(({ Value t121656 = add(x02_55788, P14_55790); (num(t121656) - num(get(g_55811, NM(77), SITE(83127)))); })), Value((({ double t121657 = (30.0 - num(z0_55789)); (t121657 - num(get(g_55811, NM(854), SITE(83128)))); }) * 2.0))}; call(G.hypot5_1165, undefined, t121655, uint32_t(2)); }), 0); })); }); }); }))) {
return g_55811;
}
}
return null;
}
// packet 38197
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_55954 = c[0]; Value a2_55955 = c[1]; Value x_55956 = c[2]; Value y_55957 = c[3]; Value m3_55958 = c[4]; Value t_55959 = c[5]; Value line8_55960 = c[6]; 
Value P14_55961 = ({ const Value t121999[] = {K_55954, a2_55955, x_55956, y_55957, m3_55958, line8_55960}; call(G.pen2_1186, undefined, t121999, uint32_t(6)); });
(void)({ const Value t122000 = P14_55961; ({ const Value t122001[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t122002[] = {({ const Value t122003 = get(a2_55955, NM(149), SITE(83381)); truthy(t122003) ? t122003 : TX(1272); })}; call(t_55959, undefined, t122002, uint32_t(1)); })}; invoke(t122000, NM(82), SITE(83382), t122001, uint32_t(5)); }); });
(void)({ const Value t122004 = P14_55961; ({ const Value t122005[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t122006[] = {TX(339)}; call(t_55959, undefined, t122006, uint32_t(1)); }), Value(false)}; invoke(t122004, NM(82), SITE(83383), t122005, uint32_t(6)); }); });
(void)({ const Value t122007 = P14_55961; ({ const Value t122008[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t122009[] = {TX(339)}; call(t_55959, undefined, t122009, uint32_t(1)); }), Value(0.014)}; invoke(t122007, NM(48), SITE(83384), t122008, uint32_t(3)); }); });
return undefined;
}
// water 38525
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value K_56387 = c[0]; Value a2_56388 = c[1]; Value x_56389 = c[2]; Value y_56390 = c[3]; Value m3_56391 = c[4]; 
Value P14_56392 = ({ const Value t122592[] = {K_56387, a2_56388, x_56389, y_56390, m3_56391}; call(G.pen2_1186, undefined, t122592, uint32_t(5)); }); Value u_56393 = ({ const Value t122593[] = {Value((num(get(a2_56388, NM(122), SITE(83667))) / 0.5))}; call(G.clamp6_1168, undefined, t122593, uint32_t(1)); });
(void)({ const Value t122594 = get(K_56387, NM(128), SITE(83668)); invoke(t122594, NM(31), SITE(83669), nullptr, uint32_t(0)); });
(void)({ const Value t122595 = get(K_56387, NM(128), SITE(83670)); const Value t122597 = get(t122595, NM(45), SITE(83671)); const double t122598 = (num(t122597) * (1.0 - num(({ const Value t122599[] = {Value(((num(get(a2_56388, NM(122), SITE(83672))) - 0.4) / 0.4))}; call(G.clamp6_1168, undefined, t122599, uint32_t(1)); })))); set(t122595, NM(45), Value(t122598), SITE(83673)); t122598; });
{ double i_56394 = 0.0;
for (; (i_56394 < 12.0); (i_56394 = (i_56394 + 1.0))) {
(void)({ const Value t122601 = P14_56392; ({ const Value t122602[] = {Value((0.1 + (num(u_56393) * (1.4 + (Jmod(i_56394, 4.0) * 0.2))))), Value(({ double t122604 = ({ double t122603 = (1.0 + (0.5 * num(u_56393))); (t122603 - ((1.6 * num(u_56393)) * num(u_56393))); }); (t122604 + (Jmod(i_56394, 5.0) * 0.1)); })), Value(0.05), ({ const Value t122605 = K_56387; ({ const Value t122606[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t122605, NM(233), SITE(83674), t122606, uint32_t(2)); }); }), Value(false)}; invoke(t122601, NM(231), SITE(83675), t122602, uint32_t(5)); }); });
} }
(void)({ const Value t122607 = get(K_56387, NM(128), SITE(83676)); invoke(t122607, NM(38), SITE(83677), nullptr, uint32_t(0)); });
return undefined;
}
// kite 38532
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value K_56395 = c[0]; Value a2_56396 = c[1]; Value x_56397 = c[2]; Value y_56398 = c[3]; Value m3_56399 = c[4]; Value t_56400 = c[5]; Value line8_56401 = c[6]; 
Value P14_56402 = ({ const Value t122608[] = {K_56395, a2_56396, x_56397, y_56398, m3_56399, line8_56401}; call(G.pen2_1186, undefined, t122608, uint32_t(6)); }); double s2_56403 = std::sin((num(get(K_56395, NM(123), SITE(83678))) * 1.4)); double X_56404 = (2.6 + (0.5 * s2_56403)); double Y_56405 = (4.2 + (0.3 * std::cos((num(get(K_56395, NM(123), SITE(83679))) * 1.9))));
(void)({ const Value t122609 = P14_56402; ({ const Value t122610[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_56404), Value(Y_56405)})}), ({ const Value t122611 = K_56395; ({ const Value t122612[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t122611, NM(233), SITE(83680), t122612, uint32_t(2)); }); }), Value(0.008)}; invoke(t122609, NM(48), SITE(83681), t122610, uint32_t(3)); }); });
(void)({ const Value t122613 = P14_56402; ({ const Value t122614[] = {listed({listed({Value(X_56404), Value((Y_56405 + 0.45))}), listed({Value((X_56404 + 0.3)), Value(Y_56405)}), listed({Value(X_56404), Value((Y_56405 - 0.5))}), listed({Value((X_56404 - 0.3)), Value(Y_56405)})}), ({ const Value t122615[] = {TX(838)}; call(t_56400, undefined, t122615, uint32_t(1)); })}; invoke(t122613, NM(278), SITE(83682), t122614, uint32_t(2)); }); });
(void)({ const Value t122616 = P14_56402; ({ const Value t122617[] = {listed({listed({Value(X_56404), Value((Y_56405 - 0.5))}), listed({Value(((X_56404 - 0.25) + (0.1 * s2_56403))), Value((Y_56405 - 0.95))}), listed({Value((X_56404 - 0.1)), Value((Y_56405 - 1.4))})}), ({ const Value t122618[] = {TX(389)}; call(t_56400, undefined, t122618, uint32_t(1)); })}; invoke(t122616, NM(48), SITE(83683), t122617, uint32_t(2)); }); });
return undefined;
}
// propeller 38803
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56523 = c[0]; Value x_56524 = c[1]; Value y_56525 = c[2]; Value m3_56526 = c[3]; Value d_56527 = c[4]; Value o_56528 = c[5]; 
double k_56529 = Jmax(num(m3_56526), 0.8);
(void)({ const Value t122969 = c2_56523; invoke(t122969, NM(31), SITE(83983), nullptr, uint32_t(0)); });
(void)({ const Value t122970 = c2_56523; ({ const Value t122971[] = {x_56524, y_56525}; invoke(t122970, NM(180), SITE(83984), t122971, uint32_t(2)); }); });
(void)({ const Value t122972 = c2_56523; ({ const Value t122973[] = {Value((num(d_56527) * k_56529)), Value(k_56529)}; invoke(t122972, NM(155), SITE(83985), t122973, uint32_t(2)); }); });
(void)({ const Value t122974 = get(o_56528, NM(239), SITE(83986)); set(c2_56523, NM(158), t122974, SITE(83987)); t122974; });
(void)({ const double t122975 = (0.7 / k_56529); set(c2_56523, NM(162), Value(t122975), SITE(83988)); t122975; });
(void)({ const Value t122976 = get(o_56528, NM(239), SITE(83989)); set(c2_56523, NM(25), t122976, SITE(83990)); t122976; });
(void)({ const Value t122977 = c2_56523; invoke(t122977, NM(159), SITE(83991), nullptr, uint32_t(0)); });
for (Walk t122978(listed({Value(2.5), Value(0.4)})); t122978.next();) { Value e_56530 = t122978.now();
{
(void)({ const Value t122979 = c2_56523; ({ const Value t122980[] = {add(e_56530, Value(0.28)), Value(1.25)}; invoke(t122979, NM(166), SITE(83992), t122980, uint32_t(2)); }); });
(void)({ const Value t122981 = c2_56523; ({ const Value t122982[] = {e_56530, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1192)}; invoke(t122981, NM(175), SITE(83993), t122982, uint32_t(5)); }); });
}
}
(void)({ const Value t122983 = c2_56523; invoke(t122983, NM(161), SITE(83994), nullptr, uint32_t(0)); });
(void)({ const Value t122984 = c2_56523; invoke(t122984, NM(159), SITE(83995), nullptr, uint32_t(0)); });
(void)({ const Value t122985 = c2_56523; ({ const Value t122986[] = {Value(2.5), Value(0.5)}; invoke(t122985, NM(166), SITE(83996), t122986, uint32_t(2)); }); });
(void)({ const Value t122987 = c2_56523; ({ const Value t122988[] = {Value(2.5), Value(1.2)}; invoke(t122987, NM(165), SITE(83997), t122988, uint32_t(2)); }); });
(void)({ const Value t122989 = c2_56523; ({ const Value t122990[] = {Value(0.8), Value(0.5)}; invoke(t122989, NM(166), SITE(83998), t122990, uint32_t(2)); }); });
(void)({ const Value t122991 = c2_56523; ({ const Value t122992[] = {Value(0.4), Value(1.2)}; invoke(t122991, NM(165), SITE(83999), t122992, uint32_t(2)); }); });
(void)({ const Value t122993 = c2_56523; invoke(t122993, NM(163), SITE(84000), nullptr, uint32_t(0)); });
(void)({ const Value t122996 = ({ const Value t122994 = o_56528; ({ const Value t122995[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t122994, NM(173), SITE(84001), t122995, uint32_t(1)); }); }); set(c2_56523, NM(25), t122996, SITE(84002)); t122996; });
(void)({ const Value t122997 = c2_56523; invoke(t122997, NM(159), SITE(84003), nullptr, uint32_t(0)); });
(void)({ const Value t122998 = c2_56523; ({ const Value t122999[] = {Value(3.3), Value(0.3)}; invoke(t122998, NM(166), SITE(84004), t122999, uint32_t(2)); }); });
(void)({ const Value t123000 = c2_56523; ({ const Value t123001[] = {Value(3.4), Value((-0.35))}; invoke(t123000, NM(165), SITE(84005), t123001, uint32_t(2)); }); });
(void)({ const Value t123002 = c2_56523; ({ const Value t123003[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t123002, NM(212), SITE(84006), t123003, uint32_t(4)); }); });
(void)({ const Value t123004 = c2_56523; ({ const Value t123005[] = {Value(1.3), Value((-1.2))}; invoke(t123004, NM(165), SITE(84007), t123005, uint32_t(2)); }); });
(void)({ const Value t123006 = c2_56523; ({ const Value t123007[] = {Value((-0.6)), Value((-1.2))}; invoke(t123006, NM(165), SITE(84008), t123007, uint32_t(2)); }); });
(void)({ const Value t123008 = c2_56523; ({ const Value t123009[] = {Value((-3.4)), Value((-0.45))}; invoke(t123008, NM(165), SITE(84009), t123009, uint32_t(2)); }); });
(void)({ const Value t123010 = c2_56523; ({ const Value t123011[] = {Value((-4.3)), Value((-1.75))}; invoke(t123010, NM(165), SITE(84010), t123011, uint32_t(2)); }); });
(void)({ const Value t123012 = c2_56523; ({ const Value t123013[] = {Value((-4.75)), Value((-1.75))}; invoke(t123012, NM(165), SITE(84011), t123013, uint32_t(2)); }); });
(void)({ const Value t123014 = c2_56523; ({ const Value t123015[] = {Value((-4.4)), Value((-0.05))}; invoke(t123014, NM(165), SITE(84012), t123015, uint32_t(2)); }); });
(void)({ const Value t123016 = c2_56523; ({ const Value t123017[] = {Value((-1.0)), Value(0.6)}; invoke(t123016, NM(165), SITE(84013), t123017, uint32_t(2)); }); });
(void)({ const Value t123018 = c2_56523; ({ const Value t123019[] = {Value(2.4), Value(0.6)}; invoke(t123018, NM(165), SITE(84014), t123019, uint32_t(2)); }); });
(void)({ const Value t123020 = c2_56523; invoke(t123020, NM(164), SITE(84015), nullptr, uint32_t(0)); });
(void)({ const Value t123021 = c2_56523; invoke(t123021, NM(161), SITE(84016), nullptr, uint32_t(0)); });
(void)({ const Value t123022 = c2_56523; invoke(t123022, NM(163), SITE(84017), nullptr, uint32_t(0)); });
(void)({ const Value t123025 = ({ const Value t123023 = o_56528; ({ const Value t123024[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t123023, NM(173), SITE(84018), t123024, uint32_t(1)); }); }); set(c2_56523, NM(25), t123025, SITE(84019)); t123025; });
(void)({ const Value t123026 = c2_56523; invoke(t123026, NM(159), SITE(84020), nullptr, uint32_t(0)); });
(void)({ const Value t123027 = c2_56523; ({ const Value t123028[] = {Value(1.7), Value((-0.5))}; invoke(t123027, NM(166), SITE(84021), t123028, uint32_t(2)); }); });
(void)({ const Value t123029 = c2_56523; ({ const Value t123030[] = {Value(1.2), Value((-1.05))}; invoke(t123029, NM(165), SITE(84022), t123030, uint32_t(2)); }); });
(void)({ const Value t123031 = c2_56523; ({ const Value t123032[] = {Value((-0.7)), Value((-1.05))}; invoke(t123031, NM(165), SITE(84023), t123032, uint32_t(2)); }); });
(void)({ const Value t123033 = c2_56523; ({ const Value t123034[] = {Value((-1.0)), Value((-0.5))}; invoke(t123033, NM(165), SITE(84024), t123034, uint32_t(2)); }); });
(void)({ const Value t123035 = c2_56523; invoke(t123035, NM(164), SITE(84025), nullptr, uint32_t(0)); });
(void)({ const Value t123036 = c2_56523; invoke(t123036, NM(161), SITE(84026), nullptr, uint32_t(0)); });
(void)({ const Value t123039 = ({ const Value t123037 = o_56528; ({ const Value t123038[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t123037, NM(173), SITE(84027), t123038, uint32_t(1)); }); }); set(c2_56523, NM(25), t123039, SITE(84028)); t123039; });
(void)({ const Value t123040 = c2_56523; ({ const Value t123041[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t123040, NM(44), SITE(84029), t123041, uint32_t(4)); }); });
(void)({ const Value t123042 = c2_56523; ({ const Value t123043[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t123042, NM(44), SITE(84030), t123043, uint32_t(4)); }); });
(void)({ const double t123044 = 0.5; set(c2_56523, NM(45), Value(t123044), SITE(84031)); t123044; });
(void)({ const Value t123045 = c2_56523; invoke(t123045, NM(159), SITE(84032), nullptr, uint32_t(0)); });
(void)({ const Value t123046 = c2_56523; ({ const Value t123047[] = {Value(3.5), Value((-1.0))}; invoke(t123046, NM(166), SITE(84033), t123047, uint32_t(2)); }); });
(void)({ const Value t123048 = c2_56523; ({ const Value t123049[] = {Value(3.5), Value(1.0)}; invoke(t123048, NM(165), SITE(84034), t123049, uint32_t(2)); }); });
(void)({ const Value t123050 = c2_56523; invoke(t123050, NM(163), SITE(84035), nullptr, uint32_t(0)); });
(void)({ const double t123051 = 1.0; set(c2_56523, NM(45), Value(t123051), SITE(84036)); t123051; });
(void)({ const Value t123052 = c2_56523; invoke(t123052, NM(38), SITE(84037), nullptr, uint32_t(0)); });
if (less(get(o_56528, NM(203), SITE(84038)), Value(0.1), 1)) {
(void)({ const Value t123053[] = {c2_56523, x_56524, y_56525, o_56528}; call(G.blink_1195, undefined, t123053, uint32_t(4)); });
}
return undefined;
}
// function 41504
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     const Value t124038 = listOf(c[0]); Value n3_56977 = element(t124038, 0.0); Value c2_56978 = element(t124038, 1.0); 
return made(SHAPE(1491), {n3_56977, c2_56978, G.SILVER_1248, TX(6849)});
}
// sack 46140
Value w9029(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1579;
}
// ENGINES 46149
Value w9033(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1512;
}
// lost 46247
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_57262 = c[0]; 
return ({ const Value t124648[] = {Value(((0.72 - num(paint4_57262)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_222, undefined, t124648, uint32_t(3)); });
}
// holesOf 46248
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value w_57263 = c[0]; Value a2_57264 = c[1]; Value b_57265 = c[2]; 
double G16_57266 = 7.0; Value out10_57267 = Value(array()); Value sd_57268 = get(w_57263, NM(106), SITE(85079));
if (!equal(get(get(w_57263, NM(78), SITE(85080)), NM(49), SITE(85081)), TX(70))) {
return out10_57267;
}
{ double i_57269 = (num(({ const Value t124650[] = {Value((num(a2_57264) / G16_57266))}; call(G.floor4_1344, undefined, t124650, uint32_t(1)); })) - 1.0);
for (; less(Value((i_57269 * G16_57266)), b_57265, 0); (i_57269 = (i_57269 + 1.0))) {
{
Value bad_57270 = ({ const Value t124651 = w_57263; ({ const Value t124652[] = {Value(((i_57269 + 0.5) * G16_57266)), Value(function(w9097, "", 1, {}, 2))}; invoke(t124651, NM(302), SITE(85082), t124652, uint32_t(2)); }); });
if (less(bad_57270, Value(0.4), 1)) {
{
{ double e_57272 = 0.0;
for (; (e_57272 < 2.0); (e_57272 = (e_57272 + 1.0))) {
if (({ Value t124655 = ({ const Value t124654[] = {sd_57268, Value((1313.0 + e_57272)), Value(i_57269)}; call(G.hash_226, undefined, t124654, uint32_t(3)); }); less(t124655, Value(((num(bad_57270) * 0.24) - 0.06)), 0); })) {
{
double X_57273 = (num(({ double t124657 = i_57269; add(Value(t124657), ({ const Value t124656[] = {sd_57268, Value(1310.0), Value(i_57269), Value(e_57272)}; call(G.hash_226, undefined, t124656, uint32_t(4)); })); })) * G16_57266);
double z_57274 = (29.0 + (6.2 * num(({ const Value t124658[] = {sd_57268, Value(1311.0), Value(i_57269), Value(e_57272)}; call(G.hash_226, undefined, t124658, uint32_t(4)); })))); double r_57275 = (0.2 + (0.7 * Jpow(num(({ const Value t124659[] = {sd_57268, Value(1312.0), Value(i_57269), Value(e_57272)}; call(G.hash_226, undefined, t124659, uint32_t(4)); })), 2.0))); Value q2_57276 = ({ const Value t124660 = w_57263; ({ const Value t124661[] = {Value(X_57273)}; invoke(t124660, NM(116), SITE(85083), t124661, uint32_t(1)); }); });
if ((((less(Value(X_57273), a2_57264, 3) && less(Value(X_57273), b_57265, 0)) && (z_57274 < (num(({ const Value t124662[] = {q2_57276}; call(G.farOf_240, undefined, t124662, uint32_t(1)); })) - (r_57275 * 0.5)))) && !truthy(lengthOf(({ const Value t124663 = w_57263; ({ const Value t124664[] = {Value(X_57273), Value((X_57273 + 1.0)), TX(56)}; invoke(t124663, NM(74), SITE(85084), t124664, uint32_t(3)); }); }), SITE(85085))))) {
(void)({ const Value t124665 = out10_57267; ({ const Value t124666[] = {listed({Value(X_57273), Value(z_57274), Value(r_57275)})}; invoke(t124665, NM(2), SITE(85086), t124666, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_57267;
}
// function 46298
Value w9110(const Call& c) { (void)c;     Value i_57300 = c[0]; 
return Value((equal(get(i_57300, NM(56), SITE(85129)), TX(40)) || (equal(get(i_57300, NM(56), SITE(85130)), TX(41)) && ({ Value t124710 = get(i_57300, NM(106), SITE(85131)); !equal(t124710, ({ 0.0; undefined; })); }))));
}
// mmh 48545
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value r_58501 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t126809[] = {r_58501}; call(G.clamp4_222, undefined, t126809, uint32_t(1)); })), 2.6)));
}
// soak 48976
Value w9323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58647 = c[0]; Value o_58648 = c[1]; Value rate_58649 = c[2]; 
Value g_58650 = get(self, NM(364), SITE(86709)); Value T4_58651 = get(o_58648, NM(104), SITE(86710)); double m3_58652 = ({ double t127503 = (num(dt_58647) / 60.0); (t127503 * num(({ const Value t127502[] = {rate_58649, Value(12.0), Value(90.0)}; call(G.clamp4_222, undefined, t127502, uint32_t(3)); }))); }); bool dry6_58653 = !!truthy(get(o_58648, NM(453), SITE(86711))); Value r_58654 = (dry6_58653 ? Value(0.0) : get(o_58648, NM(103), SITE(86712))); double liquid_58655 = ({ Value t127505 = ({ const Value t127504[] = {r_58654}; call(G.mmh_1458, undefined, t127504, uint32_t(1)); }); (num(t127505) * (1.0 - num(get(o_58648, NM(889), SITE(86713))))); }); double I2_58656 = (liquid_58655 + Jmin(2.6, (({ Value t127506 = get(g_58650, NM(2895), SITE(86714)); (num(t127506) * Jmax(0.0, (num(T4_58651) - 0.5))); }) * 0.3))); Value was_58657 = ({ const Value t127508 = ({ const bool t127507 = equal(get(self, NM(939), SITE(86715)), TX(3223)); !t127507 ? Value(t127507) : get(o_58648, NM(492), SITE(86716)); }); truthy(t127508) ? t127508 : Value(0.0); });
double aim2_58658 = ({ Value t127510 = ({ const Value t127509[] = {Value(I2_58656)}; call(G.film_1460, undefined, t127509, uint32_t(1)); }); double t127511 = (num(was_58657) * 0.2); double t127512 = ((less(get(o_58648, NM(1147), SITE(86718)), Value(0.5), 1) && less(T4_58651, Value(0.0), 1)) ? (0.02 * num(get(o_58648, NM(1147), SITE(86717)))) : 0.0); Jmax(Jmax(Jmax(num(t127510), t127511), t127512), ((less(get(g_58650, NM(243), SITE(86720)), Value(0.1), 1) && less(T4_58651, Value((-4.0)), 1)) ? (0.1 * num(get(g_58650, NM(243), SITE(86719)))) : 0.0)); });
if (less(Value(aim2_58658), get(g_58650, NM(509), SITE(86721)), 1)) {
(void)({ const Value t127513 = g_58650; const Value t127515 = get(t127513, NM(509), SITE(86722)); const Value t127516 = add(t127515, Value(({ double t127517 = (aim2_58658 - num(get(g_58650, NM(509), SITE(86723)))); (t127517 * (1.0 - std::exp(((-num(dt_58647)) / 11.0)))); }))); set(t127513, NM(509), t127516, SITE(86724)); t127516; });
} else {
{
if (less(get(g_58650, NM(509), SITE(86725)), Value(0.25), 1)) {
(void)({ const Value t127518 = g_58650; const Value t127520 = get(t127518, NM(509), SITE(86726)); const double t127521 = (num(t127520) - ({ double t127522 = ((num(get(g_58650, NM(509), SITE(86727))) - Jmax(0.25, aim2_58658)) + 0.01); (t127522 * (1.0 - std::exp(((-num(dt_58647)) / 22.0)))); })); set(t127518, NM(509), Value(t127521), SITE(86728)); t127521; });
}
(void)({ const double t127526 = Jmax(aim2_58658, ({ Value t127525 = get(g_58650, NM(509), SITE(86729)); (num(t127525) - ({ double t127524 = (({ double t127523 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_58651))))) * (1.0 + (0.1 * num(get(o_58648, NM(319), SITE(86730)))))); (t127523 * (1.0 - (0.5 * num(get(o_58648, NM(186), SITE(86731)))))); }) * m3_58652); (t127524 * (less(get(self, NM(949), SITE(86732)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_58650, NM(509), Value(t127526), SITE(86733)); t127526; });
}
}
(void)({ const Value t127530 = ({ const Value t127527[] = {Value(({ Value t127529 = ({ Value t127528 = get(g_58650, NM(1677), SITE(86734)); add(t127528, Value(((((I2_58656 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_58650, NM(1677), SITE(86735))) - 1.2)))) * m3_58652))); }); (num(t127529) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_58651)))) * (less(get(g_58650, NM(1677), SITE(86736)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_58652)); })), Value(0.0), Value(12.0)}; call(G.clamp4_222, undefined, t127527, uint32_t(3)); }); set(g_58650, NM(1677), t127530, SITE(86737)); t127530; });
(void)({ const Value t127532 = ({ const Value t127531[] = {add(get(g_58650, NM(252), SITE(86738)), Value((((Jmax(0.0, (I2_58656 - 24.0)) / 60.0) - 0.12) * m3_58652))), Value(0.0), Value(26.0)}; call(G.clamp4_222, undefined, t127531, uint32_t(3)); }); set(g_58650, NM(252), t127532, SITE(86739)); t127532; });
double fall3_58659 = ((5.0 * Jpow(num(r_58654), 1.4)) * num(get(o_58648, NM(889), SITE(86740))));
(void)({ const Value t127538 = ({ const Value t127533[] = {Value((({ double t127537 = ({ Value t127534 = add(get(g_58650, NM(2895), SITE(86741)), Value(((fall3_58659 / 60.0) * m3_58652))); (num(t127534) - ((Jmax(0.0, (num(T4_58651) - 0.5)) * 0.06) * m3_58652)); }); (t127537 - ((({ Value t127536 = get(g_58650, NM(2895), SITE(86742)); (num(t127536) * num(({ const Value t127535[] = {T4_58651, Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t127535, uint32_t(3)); }))); }) * num(dt_58647)) / 22.0)); }) - (truthy(liquid_58655) ? ((liquid_58655 * 0.004) * m3_58652) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t127533, uint32_t(3)); }); set(g_58650, NM(2895), t127538, SITE(86743)); t127538; });
(void)({ const Value t127542 = ({ const Value t127539[] = {({ Value t127541 = get(g_58650, NM(243), SITE(86744)); add(t127541, Value((((((fall3_58659 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t127540[] = {Value((num(T4_58651) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t127540, uint32_t(3)); })) / 25.0)) * num(dt_58647)))); })}; call(G.clamp4_222, undefined, t127539, uint32_t(1)); }); set(g_58650, NM(243), t127542, SITE(86745)); t127542; });
(void)({ const Value t127546 = ({ const Value t127543[] = {({ Value t127545 = get(g_58650, NM(2882), SITE(86746)); add(t127545, Value(((equal(get(self, NM(939), SITE(86747)), TX(6937)) && less(T4_58651, Value(0.0), 0)) ? (num(dt_58647) / 40.0) : ({ double t127544 = ((-num(dt_58647)) / 90.0); (t127544 - ((Jmax(0.0, num(T4_58651)) * num(dt_58647)) / 60.0)); })))); })}; call(G.clamp4_222, undefined, t127543, uint32_t(1)); }); set(g_58650, NM(2882), t127546, SITE(86748)); t127546; });
double most_58660 = (less(get(g_58650, NM(2882), SITE(86750)), Value(0.3), 1) ? 0.34 : (less(get(g_58650, NM(243), SITE(86749)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t127553 = ({ const Value t127547[] = {Value(((less(T4_58651, Value((-0.5)), 0) && less(get(g_58650, NM(2879), SITE(86758)), Value(most_58660), 1)) ? Jmax(most_58660, ({ Value t127548 = get(g_58650, NM(2879), SITE(86751)); (num(t127548) - (num(dt_58647) / 40.0)); })) : ({ double t127552 = Jmax(most_58660, num(get(g_58650, NM(2879), SITE(86752)))); Jmin(t127552, num(({ Value t127551 = get(g_58650, NM(2879), SITE(86753)); add(t127551, Value((less(T4_58651, Value((-0.5)), 0) ? (((less(get(g_58650, NM(509), SITE(86755)), Value(0.04), 1) || less(get(g_58650, NM(2882), SITE(86756)), Value(0.3), 1)) || less(get(g_58650, NM(243), SITE(86757)), Value(0.5), 1)) ? ({ double t127549 = (num(dt_58647) / 80.0); (t127549 * (less(get(g_58650, NM(2882), SITE(86754)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_58647)) / 300.0)) : (((-num(({ const Value t127550[] = {T4_58651, Value(0.3), Value(0.9)}; call(G.clamp4_222, undefined, t127550, uint32_t(3)); }))) * num(dt_58647)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_222, undefined, t127547, uint32_t(3)); }); set(g_58650, NM(2879), t127553, SITE(86759)); t127553; });
if ((less(T4_58651, Value((-1.0)), 0) && !truthy(liquid_58655))) {
(void)({ const double t127555 = Jmax(0.0, ({ Value t127554 = get(g_58650, NM(509), SITE(86760)); (num(t127554) - (num(dt_58647) / 200.0)); })); set(g_58650, NM(509), Value(t127555), SITE(86761)); t127555; });
}
{
double u_58661 = ({ double t127560 = (0.96 * num(({ const Value t127556[] = {Value(({ Value t127557 = get(g_58650, NM(243), SITE(86762)); Jmax(num(t127557), (num(get(g_58650, NM(2895), SITE(86763))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_225, undefined, t127556, uint32_t(3)); }))); double t127561 = (0.92 * num(({ const Value t127558[] = {get(o_58648, NM(1181), SITE(86764)), Value(0.34), Value(0.8)}; call(G.ease_225, undefined, t127558, uint32_t(3)); }))); Jmax(Jmax(t127560, t127561), (0.42 * num(({ const Value t127559[] = {get(o_58648, NM(1345), SITE(86765)), Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t127559, uint32_t(3)); })))); });
(void)({ const double t127564 = (less(Value(u_58661), get(g_58650, NM(1169), SITE(86769)), 1) ? Jmin(u_58661, num(({ Value t127562 = get(g_58650, NM(1169), SITE(86766)); add(t127562, Value((num(dt_58647) / (less(get(self, NM(949), SITE(86767)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_58661, ({ Value t127563 = get(g_58650, NM(1169), SITE(86768)); (num(t127563) - (num(dt_58647) / 80.0)); }))); set(g_58650, NM(1169), Value(t127564), SITE(86770)); t127564; });
}
(void)({ const Value t127568 = ({ const Value t127565[] = {Value(({ Value t127567 = ({ Value t127566 = get(g_58650, NM(189), SITE(86771)); add(t127566, Value((dry6_58653 ? 0.0 : (less(get(o_58648, NM(189), SITE(86773)), Value(0.15), 1) ? ((num(get(o_58648, NM(189), SITE(86772))) * num(dt_58647)) / 45.0) : ((-num(dt_58647)) / 220.0))))); }); (num(t127567) - ((num(r_58654) * num(dt_58647)) / 30.0)); }))}; call(G.clamp4_222, undefined, t127565, uint32_t(1)); }); set(g_58650, NM(189), t127568, SITE(86774)); t127568; });
return undefined;
}
// gritted 49058
Value w9329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_58693 = get(self, NM(119), SITE(86833)); Value s2_58694 = get(self, NM(77), SITE(86834));
return (truthy(({ const Value t127644 = ({ const Value t127641 = get(self, NM(276), SITE(86837)); truthy(t127641) ? t127641 : Value(!truthy(({ Value t127639; t127639 = ({ const Value t127640 = w_58693; if (t127640.none()) goto L127638; get(t127640, NM(40), SITE(86838)); }); L127638: t127639; }))); }); truthy(t127644) ? t127644 : Value(!truthy(({ const Value t127642 = global(NM(1043), SITE(86839)); ({ const Value t127643[] = {s2_58694}; invoke(t127642, NM(1222), SITE(86840), t127643, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t127632[] = {Value((std::fabs(({ Value t127637 = ({ const Value t127633 = w_58693; ({ const Value t127634[] = {add(s2_58694, Value(20.0))}; invoke(t127633, NM(40), SITE(86835), t127634, uint32_t(1)); }); }); (num(t127637) - num(({ const Value t127635 = w_58693; ({ const Value t127636[] = {Value((num(s2_58694) - 20.0))}; invoke(t127635, NM(40), SITE(86836), t127636, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_225, undefined, t127632, uint32_t(3)); }));
}
// LANDSCAPE 49170
Value w9345(const Call& c) { (void)c;     Value l_58720 = c[0]; 
return ({ const Value t127710 = ({ Value t127709 = made(SHAPE(1552), {TX(35), TX(35), TX(1350), TX(1350), TX(1350)}); element(t127709, get(l_58720, NM(49), SITE(86896))); }); truthy(t127710) ? t127710 : TX(2492); });
}
// parasol 49450
Value w9366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58847 = c[0]; Value e_58848 = c[1]; Value c2_58849 = c[2]; Value P14_58850 = c[3]; Value t_58851 = c[4]; 
(void)({ const Value t128132 = c2_58849; ({ const Value t128133[] = {Value(((num(t_58851) * num(get(e_58848, NM(530), SITE(87232)))) * 0.6))}; invoke(t128132, NM(556), SITE(87233), t128133, uint32_t(1)); }); });
(void)({ const Value t128134 = c2_58849; const Value t128136 = get(t128134, NM(162), SITE(87234)); const double t128137 = (num(t128136) * 1.5); set(t128134, NM(162), Value(t128137), SITE(87235)); t128137; });
(void)({ const Value t128138 = c2_58849; invoke(t128138, NM(159), SITE(87236), nullptr, uint32_t(0)); });
(void)({ const Value t128139 = c2_58849; ({ const Value t128140[] = {Value(0.0), Value(0.4)}; invoke(t128139, NM(166), SITE(87237), t128140, uint32_t(2)); }); });
(void)({ const Value t128141 = c2_58849; ({ const Value t128142[] = {Value(0.0), Value((-1.7))}; invoke(t128141, NM(165), SITE(87238), t128142, uint32_t(2)); }); });
(void)({ const Value t128143 = c2_58849; invoke(t128143, NM(163), SITE(87239), nullptr, uint32_t(0)); });
(void)({ const Value t128144[] = {c2_58849, Value(1.25), Value(0.55)}; call(G.awning_1475, undefined, t128144, uint32_t(3)); });
(void)({ const Value t128146 = ({ const Value t128145[] = {(less(get(e_58848, NM(990), SITE(87240)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58850, undefined, t128145, uint32_t(1)); }); set(c2_58849, NM(25), t128146, SITE(87241)); t128146; });
(void)({ const Value t128147 = c2_58849; invoke(t128147, NM(161), SITE(87242), nullptr, uint32_t(0)); });
(void)({ const Value t128148 = c2_58849; invoke(t128148, NM(163), SITE(87243), nullptr, uint32_t(0)); });
return undefined;
}
// garden 49564
Value w9376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58891 = c[0]; Value y_58892 = c[1]; Value x_58893 = c[2]; Value m3_58894 = c[3]; 
const Value t128312 = K_58891; needObject(t128312); Value c2_58895 = get(t128312, NM(128), SITE(87373)); Value here3_58896 = get(t128312, NM(120), SITE(87374)); Value L3_58897 = get(t128312, NM(171), SITE(87375)); Value time_58898 = get(t128312, NM(123), SITE(87376)); Value q2_58899 = ({ const Value t128315 = get(self, NM(554), SITE(87377)); truthy(t128315) ? t128315 : ({ const Value t128313 = self; ({ const Value t128314[] = {here3_58896}; invoke(t128313, NM(520), SITE(87378), t128314, uint32_t(1)); }); }); }); Value P14_58900 = Value(function(w9377, "P14", 2, {K_58891, y_58892, self}, 2)); Value at14_58901 = Value(function(w9378, "at14", 1, {K_58891, y_58892, self}, 2)); Value h4_58902 = get(y_58892, NM(182), SITE(87379)); Value st4_58903 = get(q2_58899, NM(121), SITE(87380)); bool west_58904 = equal(get(y_58892, NM(221), SITE(87381)), TX(1350)); bool plain11_58905 = (!equal(get(y_58892, NM(221), SITE(87382)), TX(35)) && !west_58904); double blow3_58906 = ({ double t128317 = (less(get(here3_58896, NM(273), SITE(87383)), Value(0.0), 1) ? (-1.0) : 1.0); (t128317 * num(({ const Value t128316[] = {Value((std::fabs(num(get(here3_58896, NM(273), SITE(87384)))) / 14.0))}; call(G.clamp4_222, undefined, t128316, uint32_t(1)); }))); });
(void)({ const Value t128319 = ({ const Value t128318 = TX(82); set(c2_58895, NM(157), t128318, SITE(87385)); t128318; }); set(c2_58895, NM(156), t128319, SITE(87386)); t128319; });
(void)({ const Value t128320 = get(K_58891, NM(239), SITE(87387)); set(c2_58895, NM(158), t128320, SITE(87388)); t128320; });
Value wh_58909 = ({ const Value t128321[] = {get(here3_58896, NM(847), SITE(87389)), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t128321, uint32_t(3)); }); bool white2_58910 = less(wh_58909, Value(0.02), 1); Value snow2_58911 = ({ const Value t128322[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_58909}; call(P14_58900, undefined, t128322, uint32_t(2)); });
if (!plain11_58905) {
(void)f9379(Value((west_58904 ? (-7.0) : (-5.6))), Value(function(w9381, "", 0, {P14_58900, Value(west_58904), h4_58902, c2_58895, Value(white2_58910), snow2_58911, L3_58897, K_58891}, 2)), undefined, c2_58895, x_58893, m3_58894, at14_58901);
}
(void)f9379(Value(0.0), Value(function(w9382, "", 0, {c2_58895, Value(blow3_58906), wh_58909, q2_58899, L3_58897, h4_58902, time_58898, P14_58900, K_58891, st4_58903, self}, 2)), undefined, c2_58895, x_58893, m3_58894, at14_58901);
if (plain11_58905) {
return undefined;
}
Value fallen_58912 = ({ const Value t128323[] = {st4_58903, Value(0.26), Value(0.4)}; call(G.ease_225, undefined, t128323, uint32_t(3)); }); double side7_58913 = ((blow3_58906 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t128324(listed({Value(5.2), Value(7.4)})); t128324.next();) { Value X_58933 = t128324.now();
(void)({ Value t128326 = Value(function(w9383, "", 0, {st4_58903, h4_58902, X_58933, c2_58895, Value(side7_58913), P14_58900, self}, 2)); f9379(X_58933, t128326, Value(({ double t128325 = (1.0 - num(wh_58909)); (t128325 * f9380(0.55, 0.62, undefined, st4_58903)); })), c2_58895, x_58893, m3_58894, at14_58901); });
}
}
(void)f9379(Value(6.3), Value(function(w9384, "", 0, {P14_58900, c2_58895, Value(side7_58913), fallen_58912, st4_58903, Value(white2_58910), snow2_58911}, 2)), undefined, c2_58895, x_58893, m3_58894, at14_58901);
(void)({ Value t128329 = Value(function(w9385, "", 0, {c2_58895, here3_58896, L3_58897, st4_58903, P14_58900, h4_58902}, 2)); f9379(Value(6.3), t128329, Value(({ double t128328 = ({ double t128327 = (1.0 - num(wh_58909)); (t128327 * f9380(0.26, 0.34, undefined, st4_58903)); }); (t128328 * f9380(0.35, 0.6, get(q2_58899, NM(103), SITE(87390)), st4_58903)); })), c2_58895, x_58893, m3_58894, at14_58901); });
(void)f9379(Value(3.8), Value(function(w9386, "", 0, {Value(west_58904), c2_58895, Value(blow3_58906), time_58898, P14_58900, here3_58896, self}, 2)), undefined, c2_58895, x_58893, m3_58894, at14_58901);
(void)({ Value t128330 = Value(function(w9387, "", 0, {c2_58895, Value(side7_58913), st4_58903, P14_58900, Value(white2_58910), snow2_58911, self}, 2)); f9379(Value((west_58904 ? (-11.2) : (-8.1))), t128330, Value(f9380(0.44, 0.5, undefined, st4_58903)), c2_58895, x_58893, m3_58894, at14_58901); });
if (less(({ const Value t128331[] = {Value(5.0)}; call(h4_58902, undefined, t128331, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t128332 = Value(function(w9388, "", 0, {c2_58895, Value(side7_58913), st4_58903, time_58898, P14_58900, snow2_58911}, 2)); f9379(Value(11.0), t128332, Value(f9380(0.5, 0.56, undefined, st4_58903)), c2_58895, x_58893, m3_58894, at14_58901); });
}
if (less(({ const Value t128333[] = {Value(6.0)}; call(h4_58902, undefined, t128333, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t128335 = Value(function(w9389, "", 0, {c2_58895, P14_58900, h4_58902, self}, 2)); f9379(Value(9.4), t128335, ({ const Value t128334[] = {get(here3_58896, NM(2895), SITE(87391)), Value(1.4), Value(2.4)}; call(G.ease_225, undefined, t128334, uint32_t(3)); }), c2_58895, x_58893, m3_58894, at14_58901); });
}
return undefined;
}
// function 50046
Value w9417(const Call& c) { (void)c;   const double d_59115 = num(c.fn->held_()[0]); const double k_59116 = num(c.fn->held_()[1]); const double m3_59088 = num(c.fn->held_()[2]); const Value K_59078 = c.fn->held_()[3]; const Value q2_59079 = c.fn->held_()[4]; const Value time_59085 = c.fn->held_()[5]; const Value z_59087 = c.fn->held_()[6]; const double slim4_59094 = num(c.fn->held_()[7]); const double H6_59090 = num(c.fn->held_()[8]); const double tip2_59093 = num(c.fn->held_()[9]); const Value G16_59089 = c.fn->held_()[10];  Value h4_59117 = c[0]; 
return listed({({ Value t129141 = f9412(h4_59117, K_59078, q2_59079, time_59085, z_59087); add(t129141, Value((((d_59115 * k_59116) * f9414(h4_59117, q2_59079, slim4_59094, H6_59090, time_59085, tip2_59093)) * m3_59088))); }), f9413(h4_59117, K_59078, G16_59089, z_59087)});
}
// glow 51212
Value w9510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60123 = c[0]; Value b_60124 = c[1]; Value r_60125 = c[2]; Value c2_60126 = c[3]; Value al_60127 = c[4]; Value t130816 = c[5]; if (t130816.undef()) t130816 = r_60125; Value q2_60128 = t130816; 
(void)f1760(get(self, NM(7), SITE(89428)), a2_60123, b_60124, r_60125, q2_60128, c2_60126, al_60127);
return undefined;
}
// function 51289
Value w9521(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_60170 = c.fn->held_()[0]; const Value R3_60168 = c.fn->held_()[1]; const Value s2_60167 = c.fn->held_()[2];   
(void)({ const Value t130919 = p2_60170; ({ const Value t130920[] = {Value(0.0), Value(0.0), R3_60168, (truthy(get(s2_60167, NM(1273), SITE(89502))) ? ({ const Value t130921 = p2_60170; ({ const Value t130922[] = {Value((-num(R3_60168))), R3_60168, R3_60168, Value((-num(R3_60168))), listed({Value(0.0), TX(6983)}), listed({Value(0.45), TX(4044)}), listed({Value(1.0), TX(6984)})}; invoke(t130921, NM(236), SITE(89500), t130922, uint32_t(7)); }); }) : ({ const Value t130923 = p2_60170; ({ const Value t130924[] = {Value((-num(R3_60168))), R3_60168, R3_60168, Value((-num(R3_60168))), listed({Value(0.0), TX(6985)}), listed({Value(0.5), TX(6986)}), listed({Value(1.0), TX(6987)})}; invoke(t130923, NM(236), SITE(89501), t130924, uint32_t(7)); }); }))}; invoke(t130919, NM(112), SITE(89503), t130920, uint32_t(4)); }); });
(void)({ const Value t130925 = p2_60170; ({ const Value t130926[] = {Value(0.0), Value(0.0), Value((num(R3_60168) * 0.62)), TX(1636)}; invoke(t130925, NM(112), SITE(89504), t130926, uint32_t(4)); }); });
if (!truthy(get(s2_60167, NM(1273), SITE(89505)))) {
for (Walk t130927(listed({Value(0.72), Value(0.8), Value(0.9)})); t130927.next();) { Value q2_60171 = t130927.now();
(void)({ const Value t130928 = p2_60170; ({ const Value t130929[] = {Value(0.0), Value(0.0), Value((num(R3_60168) * num(q2_60171))), Value(0.0), Value(G.TAU28_1488), TX(6988), Value(0.003)}; invoke(t130928, NM(175), SITE(89506), t130929, uint32_t(7)); }); });
}
} else {
{ double n3_60172 = 0.0;
for (; (n3_60172 < 10.0); (n3_60172 = (n3_60172 + 1.0))) {
(void)({ const Value t130931 = p2_60170; ({ const Value t130932[] = {Value(((std::cos(((({ double t130933 = n3_60172; (t130933 * G.TAU28_1488); }) / 10.0) + 0.3)) * num(R3_60168)) * 0.82)), Value(((std::sin(((({ double t130934 = n3_60172; (t130934 * G.TAU28_1488); }) / 10.0) + 0.3)) * num(R3_60168)) * 0.82)), Value(0.006), TX(6989), Value(0.0)}; invoke(t130931, NM(112), SITE(89507), t130932, uint32_t(5)); }); });
} }
}
return undefined;
}
// mug 51592
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value p_60261 = c[0]; Value t131250 = c[1]; if (t131250.undef()) t131250 = Value(object()); Value s2_60262 = t131250; 
(void)({ const Value t131251 = p_60261; ({ const Value t131252[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t131253 = get(s2_60262, NM(128), SITE(89662)); truthy(t131253) ? t131253 : TX(3856); }), Value(1.0), Value(0.008)}; invoke(t131251, NM(126), SITE(89663), t131252, uint32_t(7)); }); });
if (!equal(get(s2_60262, NM(2259), SITE(89664)), Value(0.0))) {
(void)({ const Value t131254 = p_60261; ({ const Value t131255[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131256 = get(s2_60262, NM(128), SITE(89665)); truthy(t131256) ? t131256 : TX(3856); }), Value(0.014)}; invoke(t131254, NM(175), SITE(89666), t131255, uint32_t(7)); }); });
}
if (truthy(get(s2_60262, NM(290), SITE(89667)))) {
{
(void)({ const Value t131257 = p_60261; ({ const Value t131258[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131259 = get(s2_60262, NM(128), SITE(89668)); truthy(t131259) ? t131259 : TX(3856); }), Value(0.014)}; invoke(t131257, NM(175), SITE(89669), t131258, uint32_t(7)); }); });
for (Walk t131260(listed({Value(0.017), Value(0.08)})); t131260.next();) { Value y_60263 = t131260.now();
{
(void)({ const Value t131261 = p_60261; ({ const Value t131262[] = {listed({listed({Value((-0.043)), y_60263}), listed({Value(0.05), y_60263})}), TX(1586), Value(0.011)}; invoke(t131261, NM(183), SITE(89670), t131262, uint32_t(3)); }); });
(void)({ const Value t131263 = p_60261; ({ const Value t131264[] = {listed({listed({Value((-0.042)), add(y_60263, Value(0.002))}), listed({Value(0.05), add(y_60263, Value(0.002))})}), TX(3758), Value(0.005)}; invoke(t131263, NM(183), SITE(89671), t131264, uint32_t(3)); }); });
(void)({ const Value t131265 = p_60261; ({ const Value t131266[] = {Value((-0.014)), Value((num(y_60263) - 0.008)), Value(0.028), Value(0.016), TX(1661), Value(0.8)}; invoke(t131265, NM(126), SITE(89672), t131266, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_60262, NM(2178), SITE(89673)))) {
(void)({ const Value t131267 = p_60261; ({ const Value t131268[] = {TX(7030), Value(0.0), Value(0.035), Value(0.03), G.RED6_1503}; invoke(t131267, NM(122), SITE(89674), t131268, uint32_t(5)); }); });
}
return undefined;
}
// rest 51883
Value w9593(const Call& c) { (void)c;      
return Value(0.0);
}
// function 52214
Value w9640(const Call& c) { (void)c;   const double L3_60540 = num(c.fn->held_()[0]); const Value R3_60538 = c.fn->held_()[1];  Value p2_60542 = c[0]; 
{ double a2_60543 = (-0.2);
for (; (a2_60543 < L3_60540); (void)(a2_60543 = (a2_60543 + 0.5))) {
(void)({ const Value t131990 = p2_60542; ({ const Value t131991[] = {Value(a2_60543), Value((0.3 + (num(call(R3_60538, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7220), Value(0.0)}; invoke(t131990, NM(112), SITE(90087), t131991, uint32_t(5)); }); });
} }
(void)({ const Value t131992 = p2_60542; ({ const Value t131993[] = {Value(0.0), Value(0.0), Value(L3_60540), Value(0.42), TX(7221), Value(0.0)}; invoke(t131992, NM(126), SITE(90088), t131993, uint32_t(6)); }); });
(void)({ const Value t131994 = p2_60542; ({ const Value t131995[] = {Value(0.0), Value(0.1), Value(L3_60540), Value(0.24), TX(1697), Value(0.0)}; invoke(t131994, NM(126), SITE(90089), t131995, uint32_t(6)); }); });
(void)({ const Value t131996 = p2_60542; ({ const Value t131997[] = {Value(0.0), Value(0.16), Value(L3_60540), Value(0.03), TX(1636), Value(0.0)}; invoke(t131996, NM(126), SITE(90090), t131997, uint32_t(6)); }); });
(void)({ const Value t131998 = p2_60542; ({ const Value t131999[] = {Value((L3_60540 * 0.3)), Value(0.3), Value(function(w9641, "", 1, {}, 2))}; invoke(t131998, NM(431), SITE(90091), t131999, uint32_t(3)); }); });
(void)({ const Value t132000 = p2_60542; ({ const Value t132001[] = {Value((L3_60540 - 1.0)), Value(0.3), Value(function(w9642, "", 1, {}, 2))}; invoke(t132000, NM(431), SITE(90092), t132001, uint32_t(3)); }); });
for (Walk t132002(listed({Value(0.4), Value((L3_60540 * 0.55)), Value((L3_60540 - 0.3))})); t132002.next();) { Value a2_60547 = t132002.now();
(void)({ const Value t132003 = p2_60542; ({ const Value t132004[] = {a2_60547, Value(0.3), Value(function(w9643, "", 1, {}, 2))}; invoke(t132003, NM(431), SITE(90093), t132004, uint32_t(3)); }); });
}
return undefined;
}
// function 53564
Value w9699(const Call& c) { (void)c;     Value r_60870 = c[0]; 
return element(r_60870, 0.0);
}
// function 59309
Value w9812(const Call& c) { (void)c;   const Value h4_61432 = c.fn->held_()[0]; const Value a2_61430 = c.fn->held_()[1]; const double lean5_61434 = num(c.fn->held_()[2]); const Value b_61431 = c.fn->held_()[3];  Value __61440 = c[0]; Value e_61441 = c[1]; 
double u_61442 = ({ Value t133762 = add(e_61441, Value(0.6)); (num(t133762) / (num(h4_61432) * 2.2)); }); Value x_61443 = add(a2_61430, Value((lean5_61434 * u_61442))); double w_61444 = (0.24 - (0.08 * u_61442));
return listed({listed({Value((num(x_61443) - w_61444)), add(add(b_61431, Value((num(h4_61432) * u_61442))), Value(0.05))}), listed({x_61443, Value((num(add(b_61431, Value((num(h4_61432) * u_61442)))) - 0.05))}), listed({add(x_61443, Value(w_61444)), add(add(b_61431, Value((num(h4_61432) * u_61442))), Value(0.05))})});
}
// villa 59395
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value K_61520 = c[0]; Value i_61521 = c[1]; Value T4_61522 = c[2]; 
Value A3_61523 = ({ const Value t133888[] = {K_61520, i_61521, T4_61522, Value(20.0)}; call(G.across_1769, undefined, t133888, uint32_t(4)); });
if (!truthy(A3_61523)) {
return undefined;
}
Value P14_61524 = ({ const Value t133889[] = {K_61520, ({ Obj* t133890 = object(2); copyInto(t133890, get(A3_61523, NM(830), SITE(91273))); t133890->put(NM(235), Value((num(get(get(A3_61523, NM(830), SITE(91274)), NM(235), SITE(91275))) * 1.15))); Value{t133890}; }), made(SHAPE(183), {Value((less(({ const Value t133891 = T4_61522; ({ const Value t133892[] = {Value(1.0)}; invoke(t133891, NM(126), SITE(91276), t133892, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133889, uint32_t(3)); }); Value q2_61525 = ({ Value t133895 = G.SKIN4_1764; element(t133895, double(i32((num(({ const Value t133893 = T4_61522; ({ const Value t133894[] = {Value(2.0)}; invoke(t133893, NM(126), SITE(91277), t133894, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_61526 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t133896 = P14_61524; ({ const Value t133897[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1766}; invoke(t133896, NM(82), SITE(91278), t133897, uint32_t(5)); }); });
(void)({ const Value t133898 = P14_61524; ({ const Value t133899[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t133898, NM(82), SITE(91279), t133899, uint32_t(5)); }); });
(void)({ const Value t133900 = P14_61524; ({ const Value t133901[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_61526, Value(Jmax(1.0, (0.8 * num(get(P14_61524, NM(235), SITE(91280))))))}; invoke(t133900, NM(246), SITE(91281), t133901, uint32_t(3)); }); });
(void)({ const Value t133902 = P14_61524; ({ const Value t133903[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_61525}; invoke(t133902, NM(82), SITE(91282), t133903, uint32_t(5)); }); });
(void)({ const Value t133904 = P14_61524; ({ const Value t133905[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_61521, NM(106), SITE(91283))}; invoke(t133904, NM(254), SITE(91284), t133905, uint32_t(9)); }); });
(void)({ const Value t133906 = P14_61524; ({ const Value t133907[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61521, NM(106), SITE(91285)), Value(3.0))}; invoke(t133906, NM(254), SITE(91286), t133907, uint32_t(9)); }); });
(void)({ const Value t133908 = P14_61524; ({ const Value t133909[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61521, NM(106), SITE(91287)), Value(4.0))}; invoke(t133908, NM(254), SITE(91288), t133909, uint32_t(9)); }); });
(void)({ const Value t133910 = P14_61524; ({ const Value t133911[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t133912 = P14_61524; ({ const Value t133913[] = {G.TERRA_1765}; invoke(t133912, NM(249), SITE(91289), t133913, uint32_t(1)); }); })}; invoke(t133910, NM(245), SITE(91290), t133911, uint32_t(2)); }); });
(void)({ const Value t133914 = P14_61524; ({ const Value t133915[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_61525}; invoke(t133914, NM(82), SITE(91291), t133915, uint32_t(5)); }); });
(void)({ const Value t133916 = P14_61524; ({ const Value t133917[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t133918 = P14_61524; ({ const Value t133919[] = {G.TERRA_1765}; invoke(t133918, NM(249), SITE(91292), t133919, uint32_t(1)); }); })}; invoke(t133916, NM(245), SITE(91293), t133917, uint32_t(2)); }); });
{ double e_61527 = 0.0;
for (; (e_61527 < 5.0); (e_61527 = (e_61527 + 1.0))) {
(void)({ const Value t133921 = P14_61524; ({ const Value t133922[] = {listed({listed({Value(((-7.0) + (e_61527 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_61527 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_61527 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_61527 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_61527 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t133921, NM(245), SITE(91294), t133922, uint32_t(3)); }); });
} }
(void)({ const Value t133923 = P14_61524; ({ const Value t133924[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_61526, Value(1.0)}; invoke(t133923, NM(246), SITE(91295), t133924, uint32_t(3)); }); });
for (Walk t133925(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t133925.next();) { const Value t133926 = listOf(t133925.now()); Value a2_61528 = element(t133926, 0.0); Value h4_61529 = element(t133926, 1.0);
(void)({ const Value t133927[] = {P14_61524, a2_61528, Value(7.0), h4_61529, Value(double(i32(num(a2_61528)) & i32(3.0)))}; call(G.cypress_1772, undefined, t133927, uint32_t(5)); });
}
for (Walk t133928(listed({Value((-25.0)), Value(24.0)})); t133928.next();) { Value a2_61530 = t133928.now();
(void)({ const Value t133929[] = {P14_61524, a2_61530, Value(8.0), Value(9.0), Value(double(i32(num(a2_61530)) & i32(7.0)))}; call(G.palm_1773, undefined, t133929, uint32_t(5)); });
}
(void)({ const Value t133930 = P14_61524; ({ const Value t133931[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(82), Value(1.0)}; invoke(t133930, NM(261), SITE(91296), t133931, uint32_t(5)); }); });
(void)({ const Value t133932 = P14_61524; ({ const Value t133933[] = {Value(56.0), Value(0.0), Value(23.0), TX(82), Value(3.0)}; invoke(t133932, NM(261), SITE(91297), t133933, uint32_t(5)); }); });
(void)({ const Value t133934 = P14_61524; ({ const Value t133935[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t133934, NM(252), SITE(91298), t133935, uint32_t(3)); }); });
{ double e_61531 = 0.0;
for (; (e_61531 < 8.0); (e_61531 = (e_61531 + 1.0))) {
(void)({ const Value t133937 = P14_61524; ({ const Value t133938[] = {Value(((-42.0) + (e_61531 * 12.0))), Value(6.0), Value(1.5), G.WARM4_394, Value(0.9)}; invoke(t133937, NM(257), SITE(91299), t133938, uint32_t(5)); }); });
} }
(void)({ const Value t133939[] = {K_61520, P14_61524, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_405, undefined, t133939, uint32_t(6)); });
return undefined;
}
// at3 60127
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K_61966 = c[0]; Value X_61967 = c[1]; Value z_61968 = c[2]; Value t135248 = c[3]; if (t135248.undef()) t135248 = Value(0.0); Value seed2_61969 = t135248; 
return f126(K_61966, made(SHAPE(33), {({ const Value t135249 = K_61966; ({ const Value t135250[] = {X_61967, z_61968}; invoke(t135249, NM(296), SITE(92115), t135250, uint32_t(2)); }); }), add(({ const Value t135251 = K_61966; ({ const Value t135252[] = {({ const Value t135253 = get(K_61966, NM(78), SITE(92116)); ({ const Value t135254[] = {X_61967, z_61968}; invoke(t135253, NM(53), SITE(92117), t135254, uint32_t(2)); }); }), z_61968}; invoke(t135251, NM(297), SITE(92118), t135252, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t135255 = get(K_61966, NM(181), SITE(92119)); (num(t135255) / num(add(z_61968, get(K_61966, NM(285), SITE(92120))))); })), ({ const Value t135256[] = {K_61966, z_61968}; call(G.matAt2_1786, undefined, t135256, uint32_t(2)); }), ({ const Value t135257 = K_61966; ({ const Value t135258[] = {({ const Value t135259 = K_61966; ({ const Value t135260[] = {get(K_61966, NM(48), SITE(92121)), get(get(K_61966, NM(171), SITE(92122)), NM(274), SITE(92123)), ({ const Value t135261 = K_61966; ({ const Value t135262[] = {z_61968}; invoke(t135261, NM(292), SITE(92124), t135262, uint32_t(1)); }); })}; invoke(t135259, NM(234), SITE(92125), t135260, uint32_t(3)); }); }), Value(0.55)}; invoke(t135257, NM(233), SITE(92126), t135258, uint32_t(2)); }); }), Value(function(w9876, "r", 1, {seed2_61969}, 2))}), undefined);
}
// apres 60433
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K_62150 = c[0]; Value i_62151 = c[1]; Value T4_62152 = c[2]; 
Value P14_62153 = f126(K_62150, T4_62152, undefined); Value sd_62154 = get(i_62151, NM(106), SITE(92432));
(void)({ Value t135752 = ({ const Value t135748 = P14_62153; ({ const Value t135749[] = {Value((-19.0))}; invoke(t135748, NM(83), SITE(92433), t135749, uint32_t(1)); }); }); Value t135753 = ({ const Value t135750 = P14_62153; ({ const Value t135751[] = {Value(0.0)}; invoke(t135750, NM(241), SITE(92434), t135751, uint32_t(1)); }); }); Value t135754 = get(P14_62153, NM(235), SITE(92435)); f231(K_62150, t135752, t135753, t135754, made(SHAPE(418), {Value(15.0), Value(1.0), sd_62154, Value(true)})); });
(void)({ const Value t135755 = P14_62153; ({ const Value t135756[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t135755, NM(82), SITE(92436), t135756, uint32_t(5)); }); });
(void)({ const Value t135757 = P14_62153; ({ const Value t135758[] = {(truthy(({ const Value t135759[] = {K_62150}; call(G.snowy_1788, undefined, t135759, uint32_t(1)); })) ? TX(7239) : TX(7240)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t135757, NM(37), SITE(92437), t135758, uint32_t(5)); }); });
(void)({ const Value t135760 = P14_62153; ({ const Value t135761[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t135760, NM(82), SITE(92438), t135761, uint32_t(5)); }); });
(void)({ const Value t135762 = P14_62153; ({ const Value t135763[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED8_1782}; invoke(t135762, NM(245), SITE(92439), t135763, uint32_t(2)); }); });
(void)({ const Value t135764 = P14_62153; ({ const Value t135765[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_62153, NM(239), SITE(92440)), Value(1.0)}; invoke(t135764, NM(246), SITE(92441), t135765, uint32_t(3)); }); });
(void)({ const Value t135766 = P14_62153; ({ const Value t135767[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t135766, NM(246), SITE(92442), t135767, uint32_t(3)); }); });
(void)({ const Value t135768 = P14_62153; ({ const Value t135769[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t135768, NM(82), SITE(92443), t135769, uint32_t(5)); }); });
(void)({ const Value t135770 = P14_62153; ({ const Value t135771[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t135770, NM(82), SITE(92444), t135771, uint32_t(5)); }); });
{ double e_62155 = 0.0;
for (; (e_62155 <= 12.0); (e_62155 = (e_62155 + 1.0))) {
(void)({ const Value t135773 = P14_62153; ({ const Value t135774[] = {Value((1.8 + (e_62155 * 1.2))), Value(2.45), Value(2.0), ({ Value t135775 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t135775, Jmod(e_62155, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t135773, NM(257), SITE(92445), t135774, uint32_t(6)); }); });
} }
(void)({ const Value t135776 = P14_62153; ({ const Value t135777[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_394, Value(0.42), Value(0.3)}; invoke(t135776, NM(259), SITE(92446), t135777, uint32_t(6)); }); });
(void)({ const Value t135778 = P14_62153; ({ const Value t135779[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_394, Value(0.3), Value(0.3)}; invoke(t135778, NM(259), SITE(92447), t135779, uint32_t(6)); }); });
if ((less(get(get(K_62150, NM(120), SITE(92448)), NM(103), SITE(92449)), Value(0.5), 0) && less(get(K_62150, NM(102), SITE(92450)), Value(9.5), 1))) {
{
double busy3_62156 = (truthy(({ const Value t135780[] = {K_62150}; call(G.snowy_1788, undefined, t135780, uint32_t(1)); })) ? ((less(get(K_62150, NM(102), SITE(92451)), Value(14.5), 1) && less(get(K_62150, NM(102), SITE(92452)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_62157 = 0.0;
for (; (e_62157 < busy3_62156); (e_62157 = (e_62157 + 1.0))) {
(void)({ const Value t135782 = K_62150; ({ const Value t135783[] = {Value(({ double t135786 = ({ double t135784 = (num(get(i_62151, NM(77), SITE(92453))) - 2.0); (t135784 + (e_62157 * 1.45)); }); (t135786 + (0.5 * num(({ const Value t135785[] = {sd_62154, Value(e_62157)}; call(G.hash_226, undefined, t135785, uint32_t(2)); })))); })), Value(({ double t135787 = (num(get(i_62151, NM(108), SITE(92454))) - 1.4); (t135787 - (Jmod(e_62157, 3.0) * 0.7)); })), ({ Obj* t135788 = object(7); copyInto(t135788, ({ const Value t135789 = K_62150; ({ const Value t135790[] = {Value(double(i32(num(add(sd_62154, Value((e_62157 * 5.0))))) & i32(4095.0)))}; invoke(t135789, NM(353), SITE(92455), t135790, uint32_t(1)); }); })); t135788->put(NM(114), Value((truthy(double(i32(e_62157) & i32(1.0))) ? 1.0 : (-1.0)))); t135788->put(NM(113), (truthy(({ const Value t135793 = ({ const Value t135791[] = {K_62150}; call(G.snowy_1788, undefined, t135791, uint32_t(1)); }); !truthy(t135793) ? t135793 : Value((std::sin(({ double t135792 = (num(get(K_62150, NM(123), SITE(92456))) * 3.4); (t135792 + (e_62157 * 1.7)); })) > 0.55)); })) ? TX(959) : ((Jmod(e_62157, 4.0) == 2.0) ? TX(866) : TX(61)))); t135788->put(NM(538), TX(1044)); t135788->put(NM(57), (truthy(double(i32(e_62157) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))); t135788->put(NM(143), Value((truthy(({ const Value t135794[] = {K_62150}; call(G.snowy_1788, undefined, t135794, uint32_t(1)); })) ? 3.0 : 0.0))); t135788->put(NM(144), ({ Value t135795 = G.CAPS_1784; element(t135795, Jmod(e_62157, 6.0)); })); Value{t135788}; })}; invoke(t135782, NM(125), SITE(92457), t135783, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t135796[] = {K_62150}; call(G.snowy_1788, undefined, t135796, uint32_t(1)); }))) {
(void)({ const Value t135797 = P14_62153; ({ const Value t135798[] = {({ const Value t135799 = global(NM(154), SITE(92458)); ({ const Value t135800[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w9917, "", 2, {}, 2))}; invoke(t135799, NM(100), SITE(92459), t135800, uint32_t(2)); }); }), ({ Value t135801 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t135801, double(i32(num(sd_62154)) & i32(1.0))); }), Value(1.1)}; invoke(t135797, NM(246), SITE(92460), t135798, uint32_t(3)); }); });
}
return undefined;
}
// dolomites 60536
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value X_62225 = c[0]; Value z_62226 = c[1]; Value base10_62227 = c[2]; Value k_62228 = c[3]; Value sd_62229 = c[4]; 
double off3_62230 = Jmax(0.0, (num(z_62226) - 36.0)); Value R3_62231 = ({ const Value t135896[] = {sd_62229, add(Value(1430.0), k_62228), Value((num(X_62225) / ((num(z_62226) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t135896, uint32_t(3)); }); Value q2_62232 = ({ const Value t135897[] = {sd_62229, add(Value(1440.0), k_62228), Value((num(X_62225) / ((num(z_62226) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t135897, uint32_t(3)); });
if (less(z_62226, Value(620.0), 0)) {
return Value(({ Value t135900 = add(base10_62227, Value((off3_62230 * ({ double t135898 = (0.018 + (0.034 * num(R3_62231))); (t135898 + (0.012 * num(q2_62232))); })))); (num(t135900) - (2.4 * num(({ const Value t135899[] = {Value(off3_62230), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t135899, uint32_t(3)); })))); }));
}
Value M7_62233 = ({ const Value t135901[] = {sd_62229, X_62225, z_62226}; call(G.crag_1819, undefined, t135901, uint32_t(3)); }); Value jag_62234 = ({ const Value t135902[] = {sd_62229, k_62228, X_62225, z_62226}; call(G.jags_1818, undefined, t135902, uint32_t(4)); });
return ({ Value t135905 = add(base10_62227, Value((less(z_62226, Value(1200.0), 0) ? ({ double t135903 = (16.0 + (26.0 * num(R3_62231))); (t135903 + (num(M7_62233) * (40.0 + (46.0 * num(jag_62234))))); }) : ({ double t135904 = (34.0 + (44.0 * num(R3_62231))); (t135904 + (num(M7_62233) * (84.0 + (116.0 * num(jag_62234))))); })))); add(t135905, Value((5.0 * num(q2_62232)))); });
}
// mat5 63813
Value f10250(Value q2_63764, Value K_63752, Value T4_63755) { 
return ({ const Value t139826 = K_63752; ({ const Value t139827[] = {({ const Value t139828 = T4_63755; ({ const Value t139829[] = {q2_63764}; invoke(t139828, NM(633), SITE(95007), t139829, uint32_t(1)); }); })}; invoke(t139826, NM(233), SITE(95008), t139827, uint32_t(1)); }); });
}
// function 65792
Value w10395(const Call& c) { (void)c;   const Value R3_64304 = c.fn->held_()[0];  Value p_64309 = c[0]; 
return ({ Arr* t140591 = array(1); spread(t140591, p_64309); const Value t140591r = call(R3_64304, undefined, t140591->a, uint32_t(t140591->n)); keep(t140591); t140591r; });
}
// parade 67659
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65483 = c[0]; Value q2_65484 = c[1]; Value T4_65485 = c[2]; 
if (less(get(get(K_65483, NM(120), SITE(97367)), NM(103), SITE(97368)), Value(0.3), 1)) {
return undefined;
}
Value g_65486 = ({ const Value t143764[] = {K_65483, Value(60.0), Value(0.9), Value((num(({ const Value t143765 = T4_65485; ({ const Value t143766[] = {Value(1.0)}; invoke(t143765, NM(126), SITE(97369), t143766, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143764, uint32_t(4)); }); Value P14_65487 = f126(K_65483, T4_65485, undefined);
{ double e_65489 = 0.0;
for (; (e_65489 < 8.0); (e_65489 = (e_65489 + 1.0))) {
{
double X2_65490 = ({ Value t143769 = get(g_65486, NM(7), SITE(97370)); (num(t143769) - (({ Value t143768 = get(g_65486, NM(114), SITE(97371)); (num(t143768) * e_65489); }) * 1.7)); });
(void)({ const Value t143770 = K_65483; ({ const Value t143771[] = {add(get(q2_65484, NM(77), SITE(97372)), Value(X2_65490)), get(q2_65484, NM(108), SITE(97373)), ({ Obj* t143772 = object(7); copyInto(t143772, ({ const Value t143773 = K_65483; ({ const Value t143774[] = {({ Value t143775 = get(q2_65484, NM(110), SITE(97374)); add(t143775, Value(e_65489)); })}; invoke(t143773, NM(353), SITE(97375), t143774, uint32_t(1)); }); })); t143772->put(NM(114), get(g_65486, NM(114), SITE(97376))); t143772->put(NM(111), Value(({ double t143776 = (num(get(K_65483, NM(123), SITE(97377))) * 5.0); (t143776 + (double(i32(e_65489) & i32(1.0)) * 0.2)); }))); t143772->put(NM(130), ({ Value t143777 = listed({TX(7817), TX(7818)}); element(t143777, double(i32(e_65489) & i32(1.0))); })); t143772->put(NM(131), TX(2097)); t143772->put(NM(143), Value(1.0)); t143772->put(NM(144), TX(7819)); Value{t143772}; })}; invoke(t143770, NM(125), SITE(97378), t143771, uint32_t(3)); }); });
if ((Jmod(e_65489, 3.0) == 0.0)) {
{
(void)({ const Value t143778 = P14_65487; ({ const Value t143779[] = {listed({listed({listed({Value((X2_65490 + 0.3)), Value(0.9)}), listed({Value((X2_65490 + 0.3)), Value(3.2)})})}), get(P14_65487, NM(239), SITE(97379)), Value(1.0)}; invoke(t143778, NM(246), SITE(97380), t143779, uint32_t(3)); }); });
(void)({ const Value t143780 = P14_65487; ({ const Value t143781[] = {listed({listed({Value((X2_65490 + 0.3)), Value(3.2)}), listed({Value((X2_65490 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t143782 = (num(get(K_65483, NM(123), SITE(97381))) * 4.0); (t143782 + e_65489); })))))}), listed({Value((X2_65490 + 1.5)), Value(2.3)}), listed({Value((X2_65490 + 0.3)), Value(2.4)})}), ({ Value t143783 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t143783, double(i32((e_65489 / 3.0)) | i32(0.0))); })}; invoke(t143780, NM(245), SITE(97382), t143781, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_65489, 3.0) == 1.0)) {
(void)({ const Value t143784 = P14_65487; ({ const Value t143785[] = {Value(({ double t143786 = (X2_65490 + (0.1 * num(get(g_65486, NM(114), SITE(97383))))); (t143786 - (0.3 * double(less(get(g_65486, NM(114), SITE(97384)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t143784, NM(82), SITE(97385), t143785, uint32_t(5)); }); });
}
}
}
} }
Value X_65488 = ({ Value t143787 = get(g_65486, NM(7), SITE(97386)); add(t143787, Value((num(get(g_65486, NM(114), SITE(97387))) * 3.4))); });
{
double w_65491 = std::sin((num(get(K_65483, NM(123), SITE(97388))) * 3.0)); double a2_65492 = (0.3 * w_65491);
(void)({ const Value t143788 = P14_65487; ({ const Value t143789[] = {listed({listed({Value((num(X_65488) - 0.12)), Value(1.75)}), listed({Value(((num(X_65488) - 0.12) - a2_65492)), Value(0.0)}), listed({Value((num(add(X_65488, Value(0.02))) - a2_65492)), Value(0.0)}), listed({add(X_65488, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t143788, NM(245), SITE(97389), t143789, uint32_t(2)); }); });
(void)({ const Value t143790 = P14_65487; ({ const Value t143791[] = {listed({listed({Value((num(X_65488) - 0.1)), Value(1.75)}), listed({Value(((num(X_65488) - 0.02) + a2_65492)), Value(0.0)}), listed({add(add(X_65488, Value(0.12)), Value(a2_65492)), Value(0.0)}), listed({add(X_65488, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t143790, NM(245), SITE(97390), t143791, uint32_t(2)); }); });
(void)({ const Value t143792[] = {K_65483, get(q2_65484, NM(108), SITE(97391)), ({ const Value t143793 = P14_65487; ({ const Value t143794[] = {X_65488}; invoke(t143793, NM(83), SITE(97392), t143794, uint32_t(1)); }); }), ({ const Value t143795 = P14_65487; ({ const Value t143796[] = {Value(1.02)}; invoke(t143795, NM(241), SITE(97393), t143796, uint32_t(1)); }); }), add(get(q2_65484, NM(110), SITE(97394)), Value(21.0)), made(SHAPE(1674), {({ const Value t143797 = get(g_65486, NM(114), SITE(97395)); truthy(t143797) ? t143797 : Value(1.0); }), TX(959), TX(7820), TX(7821), made(SHAPE(1675), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_65483, NM(123), SITE(97396))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2069, undefined, t143792, uint32_t(6)); });
(void)({ const Value t143798 = P14_65487; ({ const Value t143799[] = {Value((num(X_65488) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143798, NM(82), SITE(97397), t143799, uint32_t(5)); }); });
(void)({ const Value t143800 = P14_65487; ({ const Value t143801[] = {Value((num(X_65488) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143800, NM(82), SITE(97398), t143801, uint32_t(5)); }); });
}
return undefined;
}
// atRoad 68428
Value w10677(const Call& c) { (void)c;     Value K_65961 = c[0]; Value i_65962 = c[1]; Value T4_65963 = c[2]; 
return ({ Obj* t145007 = object(2); copyInto(t145007, T4_65963); t145007->put(NM(8), ({ const Value t145008 = K_65961; ({ const Value t145009[] = {({ const Value t145010 = get(K_65961, NM(119), SITE(98134)); ({ const Value t145011[] = {get(i_65962, NM(77), SITE(98135))}; invoke(t145010, NM(40), SITE(98136), t145011, uint32_t(1)); }); }), get(i_65962, NM(108), SITE(98137))}; invoke(t145008, NM(297), SITE(98138), t145009, uint32_t(2)); }); })); Value{t145007}; });
}
// lala 69946
Value w10810(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146551[] = {Value(6.0), G.palm2_2131}; call(G.set5_2117, undefined, t146551, uint32_t(2)); });
}
// table6 70267
Value w10843(const Call& c) { (void)c;     Value K_66807 = c[0]; Value P14_66808 = c[1]; Value T4_66809 = c[2]; Value x_66810 = c[3]; Value w_66811 = c[4]; Value wood4_66812 = c[5]; 
(void)({ const Value t146726 = P14_66808; ({ const Value t146727[] = {Value((num(x_66810) - (num(w_66811) / 2.0))), Value(0.62), w_66811, Value(0.1), wood4_66812}; invoke(t146726, NM(82), SITE(99040), t146727, uint32_t(5)); }); });
(void)({ const Value t146728 = P14_66808; ({ const Value t146729[] = {listed({listed({listed({Value(((num(x_66810) - (num(w_66811) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_66810) - (num(w_66811) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_66810, Value((num(w_66811) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_66810, Value((num(w_66811) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_66812, Value(Jmax(1.2, (0.08 * num(get(P14_66808, NM(235), SITE(99041))))))}; invoke(t146728, NM(246), SITE(99042), t146729, uint32_t(3)); }); });
return undefined;
}
// springboks 70410
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value K_66959 = c[0]; Value q2_66960 = c[1]; Value T4_66961 = c[2]; 
Value n3_66962 = ({ const Value t146962[] = {T4_66961, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2162, undefined, t146962, uint32_t(4)); });
(void)f2609(K_66959, q2_66960, T4_66961, TX(7958), n3_66962, 28.0, undefined);
double t_66963 = Jmod(num(({ double t146965 = (num(get(K_66959, NM(123), SITE(99186))) * 0.045); add(Value(t146965), ({ const Value t146963 = T4_66961; ({ const Value t146964[] = {Value(3.0)}; invoke(t146963, NM(126), SITE(99187), t146964, uint32_t(1)); }); })); })), 1.0);
if ((t_66963 < 0.3)) {
{ double j_66964 = 0.0;
for (; (j_66964 < 3.0); (j_66964 = (j_66964 + 1.0))) {
{
double d_66965 = (less(({ const Value t146967 = T4_66961; ({ const Value t146968[] = {Value(4.0)}; invoke(t146967, NM(126), SITE(99188), t146968, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_66966 = (((t_66963 / 0.3) * 60.0) + (j_66964 * (-3.6))); double h4_66967 = std::fabs(std::sin(({ double t146969 = (num(get(K_66959, NM(123), SITE(99189))) * 3.6); (t146969 + j_66964); })));
if (((a2_66966 > 0.0) && (a2_66966 < 52.0))) {
(void)({ const Value t146970 = K_66959; ({ const Value t146971[] = {TX(7958), add(get(q2_66960, NM(77), SITE(99190)), Value((d_66965 * (a2_66966 - 26.0)))), Value((num(get(q2_66960, NM(108), SITE(99191))) - 1.0)), made(SHAPE(1734), {Value(d_66965), Value((1.5 * h4_66967)), ({ 0.0; undefined; })})}; invoke(t146970, NM(946), SITE(99192), t146971, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 71018
Value w10964(const Call& c) { (void)c;   const Value T4_67398 = c.fn->held_()[0]; const Value K_67396 = c.fn->held_()[1]; const Value i_67397 = c.fn->held_()[2];  const Value t148279 = listOf(c[0]); Value k_67404 = element(t148279, 0.0); Value x_67405 = element(t148279, 1.0); Value d_67406 = element(t148279, 2.0); Value j_67407 = c[1]; 
if (less(({ const Value t148280 = T4_67398; ({ const Value t148281[] = {add(Value(20.0), j_67407)}; invoke(t148280, NM(126), SITE(100032), t148281, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t148282 = K_67396; ({ const Value t148283[] = {k_67404, add(get(i_67397, NM(77), SITE(100033)), x_67405), ({ Value t148284 = get(i_67397, NM(108), SITE(100034)); add(t148284, Value((equal(k_67404, TX(1344)) ? 5.0 : (Jmod(num(j_67407), 3.0) * 1.4)))); }), made(SHAPE(1748), {d_67406, Value(((std::sin(({ double t148285 = (num(get(K_67396, NM(123), SITE(100035))) * 0.16); (t148285 + (num(j_67407) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_67396, NM(123), SITE(100036)), j_67407), Value((equal(k_67404, TX(1344)) ? 1.0 : 0.4))})}; invoke(t148282, NM(946), SITE(100037), t148283, uint32_t(4)); }); });
}
return undefined;
}
// X 72097
double f11040(Value e_67862, Value i_67852, Value w_67854, double n3_67857) { 
return ({ double t149831 = (num(get(i_67852, NM(77), SITE(101098))) - num(w_67854)); (t149831 + (((2.0 * num(w_67854)) * num(e_67862)) / n3_67857)); });
}
// shoes 72451
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68030 = c[0]; 
const Value t150275 = S37_68030; needObject(t150275); Value P14_68031 = get(t150275, NM(633), SITE(101378)); Value mat5_68032 = get(t150275, NM(240), SITE(101379)); Value r_68033 = get(t150275, NM(126), SITE(101380));
(void)({ const Value t150276 = P14_68031; ({ const Value t150277[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150278[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_68032, undefined, t150278, uint32_t(1)); })}; invoke(t150276, NM(245), SITE(101381), t150277, uint32_t(2)); }); });
(void)({ const Value t150279 = S37_68030; ({ const Value t150280[] = {Value(function(w11100, "", 0, {P14_68031, mat5_68032, S37_68030}, 2))}; invoke(t150279, NM(1034), SITE(101382), t150280, uint32_t(1)); }); });
(void)({ const Value t150281[] = {S37_68030, Value((-0.7))}; call(G.seller_2218, undefined, t150281, uint32_t(2)); });
(void)({ const Value t150282[] = {S37_68030, listed({Value(1.2)})}; call(G.buyers_2219, undefined, t150282, uint32_t(2)); });
if (less(({ const Value t150283[] = {Value(9.0)}; call(r_68033, undefined, t150283, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t150284[] = {S37_68030, Value(1.6), ({ const Value t150285 = S37_68030; ({ const Value t150286[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150285, NM(919), SITE(101383), t150286, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150284, uint32_t(3)); });
}
return undefined;
}
// heads 73101
Value w11189(const Call& c) { (void)c;     Value l_68396 = c[0]; 
return ({ const Value t151116 = ({ const Value t151114 = l_68396; ({ const Value t151115[] = {Value(function(w11190, "", 1, {}, 2))}; invoke(t151114, NM(16), SITE(101796), t151115, uint32_t(1)); }); }); ({ const Value t151117[] = {TX(2)}; invoke(t151116, NM(17), SITE(101797), t151117, uint32_t(1)); }); });
}
// tw 74026
Value f11219(double a2_68646, double w_68647, double h4_68648, double u_68649, Value r_68638, Value P14_68640, Value st4_68641, Value K_68635, Value T4_68637) { Globals& G = *now_; 
Value l_68650 = listed({listed({Value((a2_68646 - w_68647)), Value(0.0)})}); double n3_68651 = 6.0;
{ double e_68653 = 0.0;
for (; (e_68653 <= n3_68651); (e_68653 = (e_68653 + 1.0))) {
{
double v_68654 = (e_68653 / n3_68651); double x_68655 = ((w_68647 * Jpow((1.0 - v_68654), 0.55)) * (1.0 - (0.06 * num(({ const Value t151831[] = {Value((u_68649 + e_68653))}; call(r_68638, undefined, t151831, uint32_t(1)); })))));
(void)({ const Value t151832 = l_68650; ({ const Value t151833[] = {listed({Value(((a2_68646 - x_68655) - 0.25)), Value(((h4_68648 * (0.3 + (0.7 * v_68654))) - 0.5))}), listed({Value((a2_68646 - x_68655)), Value((h4_68648 * (0.3 + (0.7 * v_68654))))})}; invoke(t151832, NM(2), SITE(102293), t151833, uint32_t(2)); }); });
}
} }
{ double e_68656 = n3_68651;
for (; (e_68656 >= 0.0); (e_68656 = (e_68656 - 1.0))) {
{
double v_68657 = (e_68656 / n3_68651); double x_68658 = ((w_68647 * Jpow((1.0 - v_68657), 0.55)) * (1.0 - (0.06 * num(({ const Value t151835[] = {Value(((u_68649 + 9.0) + e_68656))}; call(r_68638, undefined, t151835, uint32_t(1)); })))));
(void)({ const Value t151836 = l_68650; ({ const Value t151837[] = {listed({Value((a2_68646 + x_68658)), Value((h4_68648 * (0.3 + (0.7 * v_68657))))}), listed({Value(((a2_68646 + x_68658) + 0.25)), Value(((h4_68648 * (0.3 + (0.7 * v_68657))) - 0.5))})}; invoke(t151836, NM(2), SITE(102294), t151837, uint32_t(2)); }); });
}
} }
(void)({ const Value t151838 = l_68650; ({ const Value t151839[] = {listed({Value((a2_68646 + w_68647)), Value(0.0)})}; invoke(t151838, NM(2), SITE(102295), t151839, uint32_t(1)); }); });
(void)({ const Value t151840 = P14_68640; ({ const Value t151841[] = {l_68650, st4_68641}; invoke(t151840, NM(245), SITE(102296), t151841, uint32_t(2)); }); });
Value b_68652 = Value(array());
{ double e_68659 = 1.0;
for (; (e_68659 < 9.0); (e_68659 = (e_68659 + 1.0))) {
(void)({ const Value t151843 = b_68652; ({ const Value t151844[] = {listed({listed({Value((a2_68646 - ((w_68647 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68659 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68648 * e_68659) / 9.0))}), listed({Value((a2_68646 + ((w_68647 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68659 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68648 * e_68659) / 9.0))})})}; invoke(t151843, NM(2), SITE(102297), t151844, uint32_t(1)); }); });
} }
(void)({ const Value t151845 = P14_68640; ({ const Value t151846[] = {b_68652, ({ const Value t151847 = K_68635; ({ const Value t151848[] = {G.BLACK11_2233, Value(0.2)}; invoke(t151847, NM(233), SITE(102298), t151848, uint32_t(2)); }); }), Value(0.7)}; invoke(t151845, NM(246), SITE(102299), t151846, uint32_t(3)); }); });
if (((h4_68648 > 11.0) && less(get(T4_68637, NM(235), SITE(102300)), Value(1.6), 1))) {
{
(void)({ const Value t151849 = P14_68640; ({ const Value t151850[] = {listed({listed({Value((a2_68646 - 1.5)), Value((h4_68648 * 0.62))}), listed({Value((a2_68646 - 1.0)), Value((h4_68648 * 0.56)), Value((a2_68646 - 0.5)), Value((h4_68648 * 0.6))})}), null, ({ const Value t151851 = K_68635; ({ const Value t151852[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151851, NM(233), SITE(102301), t151852, uint32_t(2)); }); })}; invoke(t151849, NM(481), SITE(102302), t151850, uint32_t(3)); }); });
(void)({ const Value t151853 = P14_68640; ({ const Value t151854[] = {listed({listed({Value((a2_68646 + 0.5)), Value((h4_68648 * 0.6))}), listed({Value((a2_68646 + 1.0)), Value((h4_68648 * 0.56)), Value((a2_68646 + 1.5)), Value((h4_68648 * 0.62))})}), null, ({ const Value t151855 = K_68635; ({ const Value t151856[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151855, NM(233), SITE(102303), t151856, uint32_t(2)); }); })}; invoke(t151853, NM(481), SITE(102304), t151854, uint32_t(3)); }); });
(void)({ const Value t151857 = P14_68640; ({ const Value t151858[] = {listed({listed({Value((a2_68646 - 1.1)), Value((h4_68648 * 0.45))}), listed({Value(a2_68646), Value((h4_68648 * 0.41)), Value((a2_68646 + 1.1)), Value((h4_68648 * 0.45))})}), null, ({ const Value t151859 = K_68635; ({ const Value t151860[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151859, NM(233), SITE(102305), t151860, uint32_t(2)); }); })}; invoke(t151857, NM(481), SITE(102306), t151858, uint32_t(3)); }); });
(void)({ const Value t151861 = P14_68640; ({ const Value t151862[] = {listed({listed({listed({Value((a2_68646 - 0.1)), Value((h4_68648 * 0.58))}), listed({Value((a2_68646 - 0.35)), Value((h4_68648 * 0.5))}), listed({Value((a2_68646 + 0.3)), Value((h4_68648 * 0.5))})})}), ({ const Value t151863 = K_68635; ({ const Value t151864[] = {G.BLACK11_2233, Value(0.4)}; invoke(t151863, NM(233), SITE(102307), t151864, uint32_t(2)); }); }), Value(0.8)}; invoke(t151861, NM(246), SITE(102308), t151862, uint32_t(3)); }); });
}
}
return undefined;
}
// toddy 75464
Value w11318(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154347[] = {Value(5.0), ({ const Value t154348[] = {G.toddy_2317}; call(G.mid3_2266, undefined, t154348, uint32_t(1)); })}; call(G.set6_2249, undefined, t154347, uint32_t(2)); });
}
// step4 76574
Value f11376(double a2_69946, double w2_69947, double y2_69948, double h4_69949, Value P14_69932, Value roof4_69936, Value gold_69937, Value T4_69931) { 
(void)({ const Value t155699 = P14_69932; ({ const Value t155700[] = {listed({listed({Value((a2_69946 - w2_69947)), Value(y2_69948)}), listed({Value((a2_69946 - (w2_69947 * 0.78))), Value((y2_69948 + h4_69949))}), listed({Value((a2_69946 + (w2_69947 * 0.78))), Value((y2_69948 + h4_69949))}), listed({Value((a2_69946 + w2_69947)), Value(y2_69948)})}), roof4_69936}; invoke(t155699, NM(245), SITE(104781), t155700, uint32_t(2)); }); });
for (Walk t155701(listed({Value((-1.0)), Value(1.0)})); t155701.next();) { Value d_69950 = t155701.now();
(void)({ const Value t155702 = P14_69932; ({ const Value t155703[] = {listed({listed({Value((a2_69946 + (num(d_69950) * w2_69947))), Value(y2_69948)}), listed({Value((a2_69946 + (num(d_69950) * (w2_69947 + 1.0)))), Value((y2_69948 + 0.2)), Value((a2_69946 + (num(d_69950) * (w2_69947 + 1.2)))), Value((y2_69948 + 1.3))})}), null, gold_69937}; invoke(t155702, NM(481), SITE(104782), t155703, uint32_t(3)); }); });
}
if (less(get(T4_69931, NM(235), SITE(104783)), Value(2.4), 1)) {
(void)({ const Value t155704 = P14_69932; ({ const Value t155705[] = {listed({({ Arr* t155706 = array(1); spread(t155706, ({ const Value t155707 = global(NM(154), SITE(104784)); ({ const Value t155708[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w11377, "", 2, {Value(a2_69946), Value(w2_69947), Value(y2_69948)}, 2))}; invoke(t155707, NM(100), SITE(104785), t155708, uint32_t(2)); }); })); Value{t155706}; })}), gold_69937, Value(1.0)}; invoke(t155704, NM(246), SITE(104786), t155705, uint32_t(3)); }); });
}
return undefined;
}
// function 76620
Value w11381(const Call& c) { (void)c;   const Value K_69956 = c.fn->held_()[0]; const Value i_69957 = c.fn->held_()[1];  Value X_69975 = c[0]; 
return ({ const Value t155784 = get(K_69956, NM(78), SITE(104826)); ({ const Value t155785[] = {X_69975, get(i_69957, NM(108), SITE(104827))}; invoke(t155784, NM(53), SITE(104828), t155785, uint32_t(2)); }); });
}
// toddyman 76974
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value K_70230 = c[0]; Value q2_70231 = c[1]; Value T4_70232 = c[2]; 
Value P14_70233 = ({ const Value t156511[] = {K_70230, get(T4_70232, NM(7), SITE(105265)), get(T4_70232, NM(8), SITE(105266)), get(T4_70232, NM(235), SITE(105267)), get(T4_70232, NM(239), SITE(105268))}; call(G.pen5_2241, undefined, t156511, uint32_t(5)); }); Value f3_70234 = get(T4_70232, NM(161), SITE(105269)); const Value t156512 = K_70230; needObject(t156512); Value c2_70235 = get(t156512, NM(128), SITE(105270)); double H6_70236 = 13.0; double u_70237 = (0.5 + (0.42 * std::sin(({ double t156515 = (num(get(K_70230, NM(123), SITE(105271))) * 0.07); (t156515 + (num(({ const Value t156513 = T4_70232; ({ const Value t156514[] = {Value(1.0)}; invoke(t156513, NM(126), SITE(105272), t156514, uint32_t(1)); }); })) * 6.0)); })))); double s2_70238 = (0.1 * std::sin((num(get(K_70230, NM(123), SITE(105273))) * 1.4))); double y_70239 = ((H6_70236 * 0.84) * u_70237);
(void)({ const Value t156516 = c2_70235; invoke(t156516, NM(159), SITE(105274), nullptr, uint32_t(0)); });
(void)({ const Value t156517 = K_70230; ({ const Value t156518[] = {c2_70235, element(get(get(K_70230, NM(275), SITE(105275)), NM(3025), SITE(105276)), 1.0), get(T4_70232, NM(7), SITE(105277)), get(T4_70232, NM(8), SITE(105278)), Value((H6_70236 * num(get(T4_70232, NM(235), SITE(105279)))))}; invoke(t156517, NM(278), SITE(105280), t156518, uint32_t(5)); }); });
(void)({ const Value t156520 = ({ const Value t156519[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_70234, undefined, t156519, uint32_t(1)); }); set(c2_70235, NM(25), t156520, SITE(105281)); t156520; });
(void)({ const Value t156521 = c2_70235; invoke(t156521, NM(161), SITE(105282), nullptr, uint32_t(0)); });
(void)({ const Value t156524 = ({ const Value t156522 = K_70230; ({ const Value t156523[] = {get(K_70230, NM(48), SITE(105283)), Value(0.5)}; invoke(t156522, NM(233), SITE(105284), t156523, uint32_t(2)); }); }); set(c2_70235, NM(158), t156524, SITE(105285)); t156524; });
(void)({ const Value t156525 = c2_70235; invoke(t156525, NM(163), SITE(105286), nullptr, uint32_t(0)); });
(void)({ const Value t156526 = c2_70235; invoke(t156526, NM(159), SITE(105287), nullptr, uint32_t(0)); });
(void)({ const Value t156527 = K_70230; ({ const Value t156528[] = {c2_70235, get(element(get(get(K_70230, NM(275), SITE(105288)), NM(3025), SITE(105289)), 1.0), NM(209), SITE(105290)), get(T4_70232, NM(7), SITE(105291)), get(T4_70232, NM(8), SITE(105292)), Value((H6_70236 * num(get(T4_70232, NM(235), SITE(105293)))))}; invoke(t156527, NM(278), SITE(105294), t156528, uint32_t(5)); }); });
(void)({ const Value t156530 = ({ const Value t156529[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_70234, undefined, t156529, uint32_t(1)); }); set(c2_70235, NM(25), t156530, SITE(105295)); t156530; });
(void)({ const Value t156531 = c2_70235; invoke(t156531, NM(161), SITE(105296), nullptr, uint32_t(0)); });
(void)({ const Value t156532 = P14_70233; ({ const Value t156533[] = {({ Arr* t156534 = array(2); t156534->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_70236 * 0.82))})})); spread(t156534, ({ const Value t156535 = global(NM(154), SITE(105297)); ({ const Value t156536[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w11407, "", 2, {}, 2))}; invoke(t156535, NM(100), SITE(105298), t156536, uint32_t(2)); }); })); Value{t156534}; }), ({ const Value t156537[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_70234, undefined, t156537, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_70232, NM(235), SITE(105299))))))}; invoke(t156532, NM(246), SITE(105300), t156533, uint32_t(3)); }); });
(void)({ const Value t156538 = P14_70233; ({ const Value t156539[] = {listed({listed({listed({Value(0.34), Value((y_70239 + 0.8))}), listed({Value(0.52), Value(((y_70239 + 0.4) + s2_70238))}), listed({Value(0.36), Value((y_70239 + s2_70238))})}), listed({listed({Value(0.34), Value((y_70239 + 0.8))}), listed({Value(0.5), Value(((y_70239 + 0.3) - s2_70238))}), listed({Value(0.34), Value(((y_70239 - 0.1) - s2_70238))})}), listed({listed({Value(0.42), Value((y_70239 + 1.3))}), listed({Value(0.3), Value(((y_70239 + 1.6) + s2_70238))})})}), ({ const Value t156540[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_70234, undefined, t156540, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_70232, NM(235), SITE(105301))))))}; invoke(t156538, NM(246), SITE(105302), t156539, uint32_t(3)); }); });
(void)({ const Value t156541 = P14_70233; ({ const Value t156542[] = {listed({listed({Value(0.3), Value((y_70239 + 0.8))}), listed({Value(0.34), Value((y_70239 + 1.4))}), listed({Value(0.6), Value((y_70239 + 1.4))}), listed({Value(0.56), Value((y_70239 + 0.8))})}), ({ const Value t156543[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_70234, undefined, t156543, uint32_t(1)); })}; invoke(t156541, NM(245), SITE(105303), t156542, uint32_t(2)); }); });
(void)({ const Value t156544 = P14_70233; ({ const Value t156545[] = {Value(0.42), Value((y_70239 + 1.58)), Value(0.12), ({ const Value t156546[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_70234, undefined, t156546, uint32_t(1)); })}; invoke(t156544, NM(231), SITE(105304), t156545, uint32_t(4)); }); });
(void)({ const Value t156547 = P14_70233; ({ const Value t156548[] = {Value(0.7), Value((y_70239 + 0.74)), Value(0.16), ({ const Value t156549[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_70234, undefined, t156549, uint32_t(1)); })}; invoke(t156547, NM(231), SITE(105305), t156548, uint32_t(4)); }); });
{ double e_70242 = 0.0;
for (; (e_70242 < 4.0); (e_70242 = (e_70242 + 1.0))) {
(void)({ const Value t156551 = P14_70233; ({ const Value t156552[] = {Value(((-1.8) + (e_70242 * 0.36))), Value(0.17), Value(0.17), ({ const Value t156553[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_70234, undefined, t156553, uint32_t(1)); })}; invoke(t156551, NM(231), SITE(105306), t156552, uint32_t(4)); }); });
} }
(void)({ const Value t156554 = K_70230; ({ const Value t156555[] = {Value((num(get(q2_70231, NM(77), SITE(105307))) - 2.8)), get(q2_70231, NM(108), SITE(105308)), ({ Obj* t156556 = object(3); copyInto(t156556, ({ const Value t156557 = K_70230; ({ const Value t156558[] = {get(q2_70231, NM(110), SITE(105309))}; invoke(t156557, NM(353), SITE(105310), t156558, uint32_t(1)); }); })); t156556->put(NM(113), TX(866)); t156556->put(NM(114), Value(1.0)); Value{t156556}; })}; invoke(t156554, NM(125), SITE(105311), t156555, uint32_t(3)); }); });
return undefined;
}
// function 77224
Value w11435(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_70409 = c.fn->held_()[0]; const Value high4_70408 = c.fn->held_()[1];  Value X_70410 = c[0]; Value z_70411 = c[1]; Value base10_70412 = c[2]; Value k_70413 = c[3]; Value sd_70414 = c[4]; 
Value shore5_70415 = ({ const Value t156955[] = {sd_70414, X_70410}; call(G.SHORE_2246, undefined, t156955, uint32_t(2)); }); Value n3_70416 = ({ const Value t156956[] = {sd_70414, k_70413, X_70410, z_70411}; call(G.roll_2357, undefined, t156956, uint32_t(4)); });
if (less(z_70411, shore5_70415, 0)) {
return ({ Value t156961 = ({ const Value t156957[] = {Value((num(base10_70412) - 0.6)), ({ const Value t156958[] = {Value(Jmax(2.2, (num(base10_70412) - 3.4))), Value(0.9), ({ const Value t156959[] = {z_70411, Value(58.0), shore5_70415}; call(G.ease_225, undefined, t156959, uint32_t(3)); })}; call(G.mix3_223, undefined, t156958, uint32_t(3)); }), ({ const Value t156960[] = {z_70411, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t156960, uint32_t(3)); })}; call(G.mix3_223, undefined, t156957, uint32_t(3)); }); add(t156961, Value((0.2 * num(n3_70416)))); });
}
double c2_70417 = (less(z_70411, far7_70409, 1) ? (num(({ const Value t156962[] = {sd_70414, add(k_70413, Value(200.0)), Value((num(X_70410) / ((num(z_70411) * 0.4) + 900.0)))}; call(G.noise_227, undefined, t156962, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_70417 > 0.0) ? ({ double t156965 = ((1.0 - std::exp(((-c2_70417) * 3.0))) * num(add(high4_70408, Value(((num(z_70411) * num(high4_70408)) * 0.0003))))); (t156965 * ({ double t156964 = (0.55 + (0.5 * num(({ const Value t156963[] = {sd_70414, add(k_70413, Value(60.0)), Value((num(X_70410) / ((num(z_70411) * 0.1) + 300.0)))}; call(G.ridge4_2358, undefined, t156963, uint32_t(3)); })))); (t156964 + (0.3 * num(n3_70416))); })); }) : (-8.0)));
}
// seafort 78236
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_70892 = c[0]; Value i_70893 = c[1]; Value T4_70894 = c[2]; 
Value P14_70895 = ({ const Value t158392[] = {K_70892, i_70893, T4_70894}; call(G.PT2_2351, undefined, t158392, uint32_t(3)); }); Value st4_70896 = ({ const Value t158393 = T4_70894; ({ const Value t158394[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t158393, NM(240), SITE(106364), t158394, uint32_t(1)); }); }); Value dk_70897 = ({ const Value t158395 = T4_70894; ({ const Value t158396[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t158395, NM(240), SITE(106365), t158396, uint32_t(1)); }); });
(void)({ const Value t158397 = P14_70895; ({ const Value t158398[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_70896}; invoke(t158397, NM(82), SITE(106366), t158398, uint32_t(5)); }); });

(void)f11501((-26.0), Value(26.0), Value(9.0), st4_70896, P14_70895);
for (Walk t158399(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t158399.next();) { const Value t158400 = listOf(t158399.now()); Value a2_70904 = element(t158400, 0.0); Value w_70905 = element(t158400, 1.0); Value h4_70906 = element(t158400, 2.0);
{
(void)({ const Value t158401 = P14_70895; ({ const Value t158402[] = {listed({listed({Value(((num(a2_70904) - num(w_70905)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_70904) - num(w_70905))), h4_70906}), listed({add(a2_70904, w_70905), h4_70906}), listed({add(add(a2_70904, w_70905), Value(0.5)), Value((-1.4))})}), dk_70897}; invoke(t158401, NM(245), SITE(106367), t158402, uint32_t(2)); }); });
(void)({ double t158403 = (num(a2_70904) - num(w_70905)); f11501(t158403, add(a2_70904, w_70905), h4_70906, dk_70897, P14_70895); });
(void)({ const Value t158404 = P14_70895; ({ const Value t158405[] = {Value((num(a2_70904) - 0.3)), Value((num(h4_70906) * 0.6)), Value(0.6), Value(1.4), ({ const Value t158406[] = {K_70892, Value(0.5)}; call(G.shade6_2352, undefined, t158406, uint32_t(2)); })}; invoke(t158404, NM(82), SITE(106368), t158405, uint32_t(5)); }); });
}
}
(void)({ const Value t158407 = P14_70895; ({ const Value t158408[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t158409 = T4_70894; ({ const Value t158410[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t158409, NM(240), SITE(106369), t158410, uint32_t(1)); }); })}; invoke(t158407, NM(481), SITE(106370), t158408, uint32_t(2)); }); });
(void)({ const Value t158411 = P14_70895; ({ const Value t158412[] = {({ const Value t158413[] = {get(i_70893, NM(106), SITE(106371)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t158413, uint32_t(7)); }), ({ const Value t158414 = T4_70894; ({ const Value t158415[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t158414, NM(240), SITE(106372), t158415, uint32_t(1)); }); }), Value(false)}; invoke(t158411, NM(245), SITE(106373), t158412, uint32_t(3)); }); });
if (less(get(get(K_70892, NM(171), SITE(106374)), NM(203), SITE(106375)), Value(0.01), 1)) {
(void)({ const Value t158416[] = {K_70892, P14_70895, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2349, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158416, uint32_t(6)); });
}
for (Walk t158417(listed({Value((-17.0)), Value(12.0)})); t158417.next();) { Value a2_70907 = t158417.now();
(void)({ Value t158420 = add(get(i_70893, NM(77), SITE(106376)), a2_70907); double t158421 = (num(get(i_70893, NM(108), SITE(106377))) - 0.3); double t158422 = double(i32(num(a2_70907)) & i32(7.0)); Value t158423 = get(T4_70894, NM(240), SITE(106378)); Value t158424 = ({ 0.0; undefined; }); f2608(K_70892, TX(2048), t158420, Value(t158421), Value(9.0), Value(t158422), t158423, t158424, ({ const Value t158418 = P14_70895; ({ const Value t158419[] = {Value(0.0)}; invoke(t158418, NM(241), SITE(106379), t158419, uint32_t(1)); }); })); });
}
return undefined;
}
// nightfood 78273
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value K_70922 = c[0]; Value i_70923 = c[1]; Value T4_70924 = c[2]; 
Value P14_70925 = ({ const Value t158473[] = {K_70922, i_70923, T4_70924}; call(G.PT2_2351, undefined, t158473, uint32_t(3)); }); const Value t158474 = K_70922; needObject(t158474); Value L3_70926 = get(t158474, NM(171), SITE(106409)); Value c2_70927 = get(t158474, NM(128), SITE(106410)); Value time_70928 = get(t158474, NM(123), SITE(106411)); double t_70930 = Jmod((Jmod(num(get(get(K_70922, NM(121), SITE(106412)), NM(122), SITE(106413))), 24.0) + 24.0), 24.0); Value eve6_70931 = ({ Value t158477 = ({ const Value t158475[] = {Value(t_70930), Value(16.8), Value(18.6)}; call(G.ease_225, undefined, t158475, uint32_t(3)); }); add(t158477, Value(((t_70930 < 6.0) ? (1.0 - num(({ const Value t158476[] = {Value(t_70930), Value(0.0), Value(1.4)}; call(G.ease_225, undefined, t158476, uint32_t(3)); }))) : 0.0))); });
{ double e_70935 = 0.0;
for (; (e_70935 < 9.0); (e_70935 = (e_70935 + 1.0))) {
{
double a2_70936 = ((-22.0) + (e_70935 * 5.0));
(void)({ const Value t158479 = P14_70925; ({ const Value t158480[] = {listed({listed({listed({Value((a2_70936 + 1.9)), Value(0.8)}), listed({Value((a2_70936 + 1.9)), Value(2.7)})})}), ({ const Value t158481 = T4_70924; ({ const Value t158482[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t158481, NM(240), SITE(106414), t158482, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70924, NM(235), SITE(106415))))))}; invoke(t158479, NM(246), SITE(106416), t158480, uint32_t(3)); }); });
(void)({ const Value t158483 = P14_70925; ({ const Value t158484[] = {listed({listed({Value((a2_70936 - 0.1)), Value(2.3)}), listed({Value((a2_70936 + 0.5)), Value(2.75)}), listed({Value((a2_70936 + 1.9)), Value(2.95)}), listed({Value((a2_70936 + 3.3)), Value(2.75)}), listed({Value((a2_70936 + 3.9)), Value(2.3)})}), ({ const Value t158485 = T4_70924; ({ const Value t158486[] = {({ Value t158487 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t158487, Jmod(e_70935, 4.0)); })}; invoke(t158485, NM(240), SITE(106417), t158486, uint32_t(1)); }); })}; invoke(t158483, NM(245), SITE(106418), t158484, uint32_t(2)); }); });
(void)({ const Value t158488 = P14_70925; ({ const Value t158489[] = {Value(a2_70936), Value(0.0), Value(3.8), Value(0.85), ({ const Value t158490 = T4_70924; ({ const Value t158491[] = {({ Value t158492 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t158492, Jmod(e_70935, 3.0)); })}; invoke(t158490, NM(240), SITE(106419), t158491, uint32_t(1)); }); })}; invoke(t158488, NM(82), SITE(106420), t158489, uint32_t(5)); }); });
if (less(eve6_70931, Value(0.3), 1)) {
{ double k_70937 = 0.0;
for (; (k_70937 < 8.0); (k_70937 = (k_70937 + 1.0))) {
(void)({ const Value t158494 = P14_70925; ({ const Value t158495[] = {Value(((a2_70936 + 0.3) + (k_70937 * 0.45))), Value(1.0), Value(0.16), ({ const Value t158496 = T4_70924; ({ const Value t158497[] = {({ Value t158499 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t158499, Jmod(({ double t158498 = e_70935; (t158498 + k_70937); }), 3.0)); })}; invoke(t158496, NM(240), SITE(106421), t158497, uint32_t(1)); }); }), Value(false)}; invoke(t158494, NM(231), SITE(106422), t158495, uint32_t(5)); }); });
} }
}
if (less(eve6_70931, Value(0.05), 1)) {
{
(void)({ const Value t158500 = P14_70925; ({ const Value t158501[] = {listed({listed({listed({Value((a2_70936 + 0.2)), Value(0.85)}), listed({Value((a2_70936 + 0.2)), Value(2.0)})})}), get(T4_70924, NM(48), SITE(106423)), Value(0.9)}; invoke(t158500, NM(246), SITE(106424), t158501, uint32_t(3)); }); });
(void)({ Value t158506 = add(add(get(i_70923, NM(77), SITE(106425)), Value(a2_70936)), Value(2.0)); Value t158507 = add(get(i_70923, NM(108), SITE(106426)), Value(0.5)); f11507(t158506, t158507, ({ Obj* t158502 = object(3); copyInto(t158502, ({ const Value t158503 = K_70922; ({ const Value t158504[] = {({ Value t158505 = get(i_70923, NM(106), SITE(106427)); add(t158505, Value(e_70935)); })}; invoke(t158503, NM(353), SITE(106428), t158504, uint32_t(1)); }); })); t158502->put(NM(114), Value((truthy(double(i32(e_70935) & i32(1.0))) ? 1.0 : (-1.0)))); t158502->put(NM(130), TX(7844)); Value{t158502}; }), c2_70927, P14_70925, K_70922); });
{ double q2_70938 = 0.0;
for (; (q2_70938 < 4.0); (q2_70938 = (q2_70938 + 1.0))) {
{
Value u_70939 = ({ double t158509 = q2_70938; f58(time_70928, 0.2, t158509, Value(4.0), Value((e_70935 * 0.13))); });
if ((Jmod(e_70935, 2.0) == 0.0)) {
(void)({ Value t158518 = ({ const Value t158510 = P14_70925; ({ const Value t158511[] = {add(Value((a2_70936 + 1.5)), u_70939)}; invoke(t158510, NM(83), SITE(106429), t158511, uint32_t(1)); }); }); Value t158519 = ({ const Value t158512 = P14_70925; ({ const Value t158513[] = {Value((1.2 + (4.6 * num(u_70939))))}; invoke(t158512, NM(241), SITE(106430), t158513, uint32_t(1)); }); }); double t158520 = ({ double t158514 = (0.3 + (1.3 * num(u_70939))); (t158514 * num(get(T4_70924, NM(235), SITE(106431)))); }); Value t158521 = ({ const Value t158515 = K_70922; ({ const Value t158516[] = {get(L3_70926, NM(274), SITE(106432)), G.WARM14_2346, Value((0.4 * num(get(L3_70926, NM(203), SITE(106433)))))}; invoke(t158515, NM(234), SITE(106434), t158516, uint32_t(3)); }); }); double t158522 = ({ double t158517 = (0.36 * num(eve6_70931)); (t158517 * (1.0 - num(u_70939))); }); f66(c2_70927, t158518, t158519, t158520, t158521, Value(t158522), Value(q2_70938)); });
}
}
} }
}
}
}
} }
{ double e_70940 = 0.0;
for (; (e_70940 < 8.0); (e_70940 = (e_70940 + 1.0))) {
if ((less(eve6_70931, Value(0.3), 1) || (e_70940 < 2.0))) {
(void)({ double t158533 = ({ double t158526 = ({ double t158524 = (num(get(i_70923, NM(77), SITE(106435))) - 20.0); (t158524 + (e_70940 * 5.6)); }); (t158526 + (1.6 * std::sin(({ double t158525 = (num(time_70928) * 0.15); (t158525 + (e_70940 * 2.0)); })))); }); double t158534 = (num(get(i_70923, NM(108), SITE(106436))) - 1.8); f11507(Value(t158533), Value(t158534), ({ Obj* t158527 = object(3); copyInto(t158527, ({ const Value t158528 = K_70922; ({ const Value t158529[] = {Value(({ double t158530 = Jmod(num(get(i_70923, NM(106), SITE(106437))), 50.0); (t158530 + e_70940); }))}; invoke(t158528, NM(353), SITE(106438), t158529, uint32_t(1)); }); })); t158527->put(NM(114), Value(((std::cos(({ double t158531 = (num(time_70928) * 0.15); (t158531 + (e_70940 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t158527->put(NM(111), (truthy(Jmod(e_70940, 3.0)) ? Value(({ double t158532 = (num(time_70928) * 2.4); (t158532 + e_70940); })) : ({ 0.0; undefined; }))); Value{t158527}; }), c2_70927, P14_70925, K_70922); });
}
} }
for (Walk t158535(listed({Value((-26.0)), Value(25.0)})); t158535.next();) { Value a2_70941 = t158535.now();
(void)({ Value t158538 = add(get(i_70923, NM(77), SITE(106439)), a2_70941); Value t158539 = get(i_70923, NM(108), SITE(106440)); double t158540 = double(i32(num(a2_70941)) & i32(7.0)); Value t158541 = get(T4_70924, NM(240), SITE(106441)); Value t158542 = ({ 0.0; undefined; }); f2608(K_70922, TX(2048), t158538, t158539, Value(10.0), Value(t158540), t158541, t158542, ({ const Value t158536 = P14_70925; ({ const Value t158537[] = {Value(0.0)}; invoke(t158536, NM(241), SITE(106442), t158537, uint32_t(1)); }); })); });
}
if (less(get(L3_70926, NM(203), SITE(106443)), Value(0.01), 1)) {
{
(void)({ const Value t158543[] = {K_70922, P14_70925, ({ const Value t158544 = global(NM(154), SITE(106444)); ({ const Value t158545[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11508, "", 2, {}, 2))}; invoke(t158544, NM(100), SITE(106445), t158545, uint32_t(2)); }); }), G.OIL_2349, eve6_70931, Value(2.4)}; call(G.lampRow_2292, undefined, t158543, uint32_t(6)); });
(void)({ const Value t158546[] = {K_70922, ({ const Value t158547 = P14_70925; ({ const Value t158548[] = {Value(0.0)}; invoke(t158547, NM(83), SITE(106446), t158548, uint32_t(1)); }); }), ({ const Value t158549 = P14_70925; ({ const Value t158550[] = {Value(2.0)}; invoke(t158549, NM(241), SITE(106447), t158550, uint32_t(1)); }); }), Value((25.0 * num(get(T4_70924, NM(235), SITE(106448))))), G.OIL_2349, Value(({ double t158551 = (0.3 * num(eve6_70931)); (t158551 * num(get(L3_70926, NM(203), SITE(106449)))); }))}; call(G.glow2_2242, undefined, t158546, uint32_t(6)); });
}
}
return undefined;
}
// species 79804
Value w11608(const Call& c) { (void)c;     Value r_71352 = c[0]; 
return (less(r_71352, Value(0.8), 0) ? listed({TX(2048), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(6.0), Value(9.0)}));
}
// whale 82954
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K_72696 = c[0]; Value q2_72697 = c[1]; Value T4_72698 = c[2]; 
double m3_72699 = ({ Value t163108 = get(K_72696, NM(181), SITE(109114)); (num(t163108) / num(({ Value t163107 = get(q2_72697, NM(108), SITE(109115)); add(t163107, get(K_72696, NM(285), SITE(109116))); }))); }); Value P14_72700 = ({ const Value t163109[] = {K_72696, ({ const Value t163110 = K_72696; ({ const Value t163111[] = {get(q2_72697, NM(77), SITE(109117)), get(q2_72697, NM(108), SITE(109118))}; invoke(t163110, NM(296), SITE(109119), t163111, uint32_t(2)); }); }), ({ const Value t163112 = K_72696; ({ const Value t163113[] = {Value(0.0), get(q2_72697, NM(108), SITE(109120))}; invoke(t163112, NM(297), SITE(109121), t163113, uint32_t(2)); }); }), Value(m3_72699), get(T4_72698, NM(239), SITE(109122))}; call(G.pen5_2241, undefined, t163109, uint32_t(5)); }); double t_72701 = Jmod(num(get(K_72696, NM(123), SITE(109123))), 16.0); double a2_72702 = std::sin((M_PI * num(({ const Value t163114[] = {Value((t_72701 / 5.0))}; call(G.clamp4_222, undefined, t163114, uint32_t(1)); })))); double b_72703 = std::sin((M_PI * num(({ const Value t163115[] = {Value(((t_72701 - 7.0) / 4.0))}; call(G.clamp4_222, undefined, t163115, uint32_t(1)); }))));
if ((a2_72702 > 0.02)) {
{
(void)({ const Value t163116 = P14_72700; ({ const Value t163117[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_72702)), Value(1.0), Value((1.6 * a2_72702))}), listed({Value(5.0), Value((1.4 * a2_72702)), Value(7.0), Value(0.0)})}), ({ const Value t163118 = T4_72698; ({ const Value t163119[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163118, NM(161), SITE(109124), t163119, uint32_t(1)); }); })}; invoke(t163116, NM(481), SITE(109125), t163117, uint32_t(2)); }); });
{ double e_72704 = 0.0;
for (; (e_72704 < 6.0); (e_72704 = (e_72704 + 1.0))) {
{
const Value t163123 = listOf(({ Value t163121 = get(K_72696, NM(123), SITE(109126)); double t163122 = e_72704; f59(t163121, Value(2.0), Value(t163122), get(q2_72697, NM(110), SITE(109127))); })); Value w_72705 = element(t163123, 0.0);
(void)({ Value t163131 = get(K_72696, NM(128), SITE(109128)); Value t163132 = ({ const Value t163124 = P14_72700; ({ const Value t163125[] = {Value(({ double t163126 = (4.0 + ((0.5 * std::sin((e_72704 * 2.4))) * num(w_72705))); (t163126 - (num(w_72705) * 0.8)); }))}; invoke(t163124, NM(83), SITE(109129), t163125, uint32_t(1)); }); }); Value t163133 = ({ const Value t163127 = P14_72700; ({ const Value t163128[] = {Value(((1.2 * a2_72702) + ((4.0 * a2_72702) * std::sin((num(w_72705) * 2.0)))))}; invoke(t163127, NM(241), SITE(109130), t163128, uint32_t(1)); }); }); double t163134 = ((0.3 + (0.9 * num(w_72705))) * m3_72699); Value t163135 = ({ const Value t163129 = K_72696; ({ const Value t163130[] = {get(get(K_72696, NM(171), SITE(109131)), NM(274), SITE(109132)), G.WHITE15_2468, Value((0.5 * num(get(get(K_72696, NM(171), SITE(109133)), NM(263), SITE(109134)))))}; invoke(t163129, NM(234), SITE(109135), t163130, uint32_t(3)); }); }); double t163136 = ((0.42 * a2_72702) * (1.0 - num(w_72705))); f66(t163131, t163132, t163133, t163134, t163135, Value(t163136), Value(e_72704)); });
}
} }
}
}
if ((b_72703 > 0.02)) {
(void)({ const Value t163137 = P14_72700; ({ const Value t163138[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_72703))}), listed({Value((-3.4)), Value((3.4 * b_72703)), Value((-3.8)), Value((3.9 * b_72703))}), listed({Value((-1.6)), Value((4.1 * b_72703)), Value(0.0), Value((3.2 * b_72703))}), listed({Value(1.6), Value((4.1 * b_72703)), Value(3.8), Value((3.9 * b_72703))}), listed({Value(3.4), Value((3.2 * b_72703)), Value(0.6), Value((2.0 * b_72703))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t163139 = T4_72698; ({ const Value t163140[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163139, NM(161), SITE(109136), t163140, uint32_t(1)); }); })}; invoke(t163137, NM(481), SITE(109137), t163138, uint32_t(2)); }); });
}
return undefined;
}
// bridgefishers 83000
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value K_72735 = c[0]; Value q2_72736 = c[1]; Value T4_72737 = c[2]; 
{ double j_72738 = 0.0;
for (; (j_72738 < 3.0); (j_72738 = (j_72738 + 1.0))) {
{
double a2_72739 = ((-3.0) + (j_72738 * 3.0)); Value P14_72740 = ({ const Value t163210[] = {K_72735, T4_72737}; call(G.small6_2480, undefined, t163210, uint32_t(2)); });
(void)({ const Value t163211 = K_72735; ({ const Value t163212[] = {add(get(q2_72736, NM(77), SITE(109192)), Value(a2_72739)), get(q2_72736, NM(108), SITE(109193)), ({ Obj* t163213 = object(4); copyInto(t163213, ({ const Value t163214 = K_72735; ({ const Value t163215[] = {({ Value t163216 = get(q2_72736, NM(110), SITE(109194)); add(t163216, Value(j_72738)); })}; invoke(t163214, NM(353), SITE(109195), t163215, uint32_t(1)); }); })); t163213->put(NM(143), Value((truthy(double(i32(j_72738) & i32(1.0))) ? 2.0 : 1.0))); t163213->put(NM(144), TX(8010)); t163213->put(NM(113), ((j_72738 == 1.0) ? TX(866) : TX(61))); Value{t163213}; })}; invoke(t163211, NM(125), SITE(109196), t163212, uint32_t(3)); }); });
double Y_72741 = ((j_72738 == 1.0) ? (-0.4) : 0.0); Value tip2_72742 = listed({({ const Value t163217 = P14_72740; ({ const Value t163218[] = {Value((a2_72739 + 1.5))}; invoke(t163217, NM(83), SITE(109197), t163218, uint32_t(1)); }); }), ({ const Value t163219 = P14_72740; ({ const Value t163220[] = {Value((2.9 + Y_72741))}; invoke(t163219, NM(241), SITE(109198), t163220, uint32_t(1)); }); })}); Value far7_72743 = listed({({ const Value t163221 = K_72735; ({ const Value t163222[] = {add(add(get(q2_72736, NM(77), SITE(109199)), Value(a2_72739)), Value(3.4)), Value(104.0)}; invoke(t163221, NM(296), SITE(109200), t163222, uint32_t(2)); }); }), ({ const Value t163223 = K_72735; ({ const Value t163224[] = {Value(0.0), Value(104.0)}; invoke(t163223, NM(297), SITE(109201), t163224, uint32_t(2)); }); })});
(void)({ const Value t163225 = P14_72740; ({ const Value t163226[] = {listed({listed({listed({Value((a2_72739 + 0.22)), Value((1.0 + Y_72741))}), listed({Value((a2_72739 + 1.5)), Value((2.9 + Y_72741))})})}), ({ const Value t163227 = K_72735; ({ const Value t163228[] = {get(K_72735, NM(48), SITE(109202)), Value(0.8)}; invoke(t163227, NM(233), SITE(109203), t163228, uint32_t(2)); }); }), Value(0.9)}; invoke(t163225, NM(246), SITE(109204), t163226, uint32_t(3)); }); });
(void)({ Value t163232 = get(K_72735, NM(128), SITE(109207)); ({ const Value t163231 = ({ const Value t163229 = K_72735; ({ const Value t163230[] = {get(K_72735, NM(48), SITE(109205)), Value(0.45)}; invoke(t163229, NM(233), SITE(109206), t163230, uint32_t(2)); }); }); set(t163232, NM(158), t163231, SITE(109208)); t163231; }); });
(void)({ const double t163233 = 0.6; set(get(K_72735, NM(128), SITE(109209)), NM(162), Value(t163233), SITE(109210)); t163233; });
(void)({ const Value t163234 = get(K_72735, NM(128), SITE(109211)); invoke(t163234, NM(159), SITE(109212), nullptr, uint32_t(0)); });
(void)({ const Value t163235 = get(K_72735, NM(128), SITE(109213)); ({ Arr* t163236 = array(1); spread(t163236, tip2_72742); const Value t163236r = invoke(t163235, NM(166), SITE(109214), t163236->a, uint32_t(t163236->n)); keep(t163236); t163236r; }); });
(void)({ const Value t163237 = get(K_72735, NM(128), SITE(109215)); ({ Arr* t163238 = array(3); t163238->push(({ Value t163240 = element(tip2_72742, 0.0); add(t163240, Value((({ Value t163239 = element(far7_72743, 0.0); (num(t163239) - num(element(tip2_72742, 0.0))); }) * 0.7))); })); t163238->push(element(tip2_72742, 1.0)); spread(t163238, far7_72743); const Value t163238r = invoke(t163237, NM(212), SITE(109216), t163238->a, uint32_t(t163238->n)); keep(t163238); t163238r; }); });
(void)({ const Value t163241 = get(K_72735, NM(128), SITE(109217)); invoke(t163241, NM(163), SITE(109218), nullptr, uint32_t(0)); });
(void)({ const Value t163242 = P14_72740; ({ const Value t163243[] = {Value((a2_72739 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t163244 = T4_72737; ({ const Value t163245[] = {({ Value t163247 = G.SHADE_2475; element(t163247, Jmod(num(({ double t163246 = j_72738; add(Value(t163246), get(q2_72736, NM(110), SITE(109219))); })), 6.0)); })}; invoke(t163244, NM(161), SITE(109220), t163245, uint32_t(1)); }); })}; invoke(t163242, NM(82), SITE(109221), t163243, uint32_t(5)); }); });
}
} }
return undefined;
}
// fruitstand 83205
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value K_72898 = c[0]; Value q2_72899 = c[1]; Value T4_72900 = c[2]; 
Value P14_72901 = ({ const Value t163701[] = {K_72898, T4_72900}; call(G.small6_2480, undefined, t163701, uint32_t(2)); }); Value f3_72902 = get(T4_72900, NM(161), SITE(109535)); const Value t163702 = T4_72900; needObject(t163702); Value r_72903 = get(t163702, NM(126), SITE(109536));
(void)({ const Value t163703 = T4_72900; ({ const Value t163704[] = {get(T4_72900, NM(7), SITE(109537)), get(T4_72900, NM(8), SITE(109538)), Value(3.0)}; invoke(t163703, NM(315), SITE(109539), t163704, uint32_t(3)); }); });
(void)({ const Value t163705 = P14_72901; ({ const Value t163706[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t163707[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_72902, undefined, t163707, uint32_t(1)); }), Value(1.6)}; invoke(t163705, NM(246), SITE(109540), t163706, uint32_t(3)); }); });
(void)({ const Value t163708 = P14_72901; ({ const Value t163709[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t163710[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_72902, undefined, t163710, uint32_t(1)); })}; invoke(t163708, NM(245), SITE(109541), t163709, uint32_t(2)); }); });
{ double e_72904 = 0.0;
for (; (e_72904 < 6.0); (e_72904 = (e_72904 + 1.0))) {
if (truthy(double(i32(e_72904) & i32(1.0)))) {
(void)({ const Value t163712 = P14_72901; ({ const Value t163713[] = {listed({listed({Value(((-2.9) + (e_72904 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_72904 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_72904 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_72904 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t163714[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72902, undefined, t163714, uint32_t(1)); }), Value(false)}; invoke(t163712, NM(245), SITE(109542), t163713, uint32_t(3)); }); });
}
} }
(void)({ const Value t163715 = K_72898; ({ const Value t163716[] = {add(get(q2_72899, NM(77), SITE(109543)), Value(0.4)), add(get(q2_72899, NM(108), SITE(109544)), Value(0.6)), ({ Obj* t163717 = object(3); copyInto(t163717, ({ const Value t163718 = K_72898; ({ const Value t163719[] = {get(q2_72899, NM(110), SITE(109545))}; invoke(t163718, NM(353), SITE(109546), t163719, uint32_t(1)); }); })); t163717->put(NM(143), Value(2.0)); t163717->put(NM(144), TX(8321)); Value{t163717}; })}; invoke(t163715, NM(125), SITE(109547), t163716, uint32_t(3)); }); });
(void)({ const Value t163720 = P14_72901; ({ const Value t163721[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t163722[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_72902, undefined, t163722, uint32_t(1)); })}; invoke(t163720, NM(82), SITE(109548), t163721, uint32_t(5)); }); });
{ double e_72905 = 0.0;
for (; (e_72905 < 11.0); (e_72905 = (e_72905 + 1.0))) {
(void)({ const Value t163724 = P14_72901; ({ const Value t163725[] = {Value(((-2.05) + (e_72905 * 0.41))), Value((1.08 + (double(i32(e_72905) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t163726[] = {({ Value t163727 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t163727, Jmod(double(i32((e_72905 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_72902, undefined, t163726, uint32_t(1)); }), Value(false)}; invoke(t163724, NM(231), SITE(109549), t163725, uint32_t(5)); }); });
} }
(void)({ const Value t163728 = P14_72901; ({ const Value t163729[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t163730[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_72902, undefined, t163730, uint32_t(1)); })}; invoke(t163728, NM(82), SITE(109550), t163729, uint32_t(5)); }); });
(void)({ const Value t163731 = P14_72901; ({ const Value t163732[] = {({ Value t163734 = listed({TX(8322), TX(8323), TX(8324), TX(8325)}); element(t163734, double(i32((num(({ const Value t163733[] = {Value(1.0)}; call(r_72903, undefined, t163733, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t163735 = K_72898; ({ const Value t163736[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t163735, NM(233), SITE(109551), t163736, uint32_t(1)); }); })}; invoke(t163731, NM(37), SITE(109552), t163732, uint32_t(5)); }); });
(void)({ const Value t163737[] = {K_72898, made(SHAPE(434), {TX(1284), Value((num(get(q2_72899, NM(77), SITE(109553))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t163738 = G.COATS4_2484; element(t163738, double(i32(num(get(q2_72899, NM(110), SITE(109554)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72899, NM(108), SITE(109555))) - 0.4)), (less(get(q2_72899, NM(108), SITE(109558)), Value(52.0), 0) ? get(get(K_72898, NM(119), SITE(109556)), NM(40), SITE(109557)) : Value(function(w11898, "", 1, {K_72898, q2_72899}, 2)))}; call(G.park_2483, undefined, t163737, uint32_t(4)); });
return undefined;
}
// canefire 85190
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_73805 = c[0]; Value i_73806 = c[1]; Value T4_73807 = c[2]; 
Value P14_73808 = ({ const Value t166413[] = {K_73805, T4_73807}; call(G.P04_2543, undefined, t166413, uint32_t(2)); }); const Value t166414 = T4_73807; needObject(t166414); Value m3_73809 = get(t166414, NM(235), SITE(111048)); Value r_73810 = get(t166414, NM(126), SITE(111049)); double on13_73811 = ({ Value t166416 = ({ const Value t166415[] = {K_73805}; call(G.season2_2547, undefined, t166415, uint32_t(1)); }); (num(t166416) * (less(get(get(K_73805, NM(120), SITE(111050)), NM(103), SITE(111051)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t166417 = P14_73808; ({ const Value t166418[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t166419 = T4_73807; ({ const Value t166420[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t166419, NM(240), SITE(111052), t166420, uint32_t(1)); }); }), Value(false)}; invoke(t166417, NM(245), SITE(111053), t166418, uint32_t(3)); }); });
if ((on13_73811 < 0.1)) {
return undefined;
}
double n3_73812 = 26.0;
{ double e_73814 = 0.0;
for (; (e_73814 < n3_73812); (e_73814 = (e_73814 + 1.0))) {
{
double x_73815 = ({ double t166423 = ((-100.0) + (e_73814 * 8.0)); (t166423 + ((num(({ const Value t166422[] = {Value((e_73814 + 80.0))}; call(r_73810, undefined, t166422, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_73816 = (0.5 + (1.5 * num(({ const Value t166424[] = {Value((e_73814 + 120.0))}; call(r_73810, undefined, t166424, uint32_t(1)); })))); double lean5_73817 = (0.6 * std::sin(({ double t166425 = (num(get(K_73805, NM(123), SITE(111054))) * 2.1); (t166425 + (e_73814 * 2.3)); }))); double h4_73818 = ((({ double t166430 = (3.0 + (4.0 * num(({ const Value t166426[] = {Value(e_73814)}; call(r_73810, undefined, t166426, uint32_t(1)); })))); (t166430 + (2.4 * std::sin(({ double t166429 = ({ Value t166428 = get(K_73805, NM(123), SITE(111055)); (num(t166428) * (2.4 + (1.6 * num(({ const Value t166427[] = {Value((e_73814 + 60.0))}; call(r_73810, undefined, t166427, uint32_t(1)); }))))); }); (t166429 + (e_73814 * 1.7)); })))); }) * g_73816) * on13_73811);
(void)({ const Value t166431 = P14_73808; ({ const Value t166432[] = {listed({listed({Value((x_73815 - (3.4 * g_73816))), Value(1.0)}), listed({Value((x_73815 - (1.8 * g_73816))), Value(((h4_73818 * 0.45) + 1.0))}), listed({Value(((x_73815 + lean5_73817) - 0.8)), Value(((h4_73818 * 0.7) + 1.0))}), listed({Value((x_73815 + lean5_73817)), Value((h4_73818 + 1.0))}), listed({Value((x_73815 + (0.9 * g_73816))), Value(((h4_73818 * 0.55) + 1.0))}), listed({Value((x_73815 + (1.9 * g_73816))), Value(((h4_73818 * 0.72) + 1.0))}), listed({Value((x_73815 + (3.4 * g_73816))), Value(1.0)})}), ({ const Value t166433 = K_73805; ({ const Value t166434[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t166435[] = {Value((e_73814 + 40.0))}; call(r_73810, undefined, t166435, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t166433, NM(233), SITE(111056), t166434, uint32_t(2)); }); }), Value(false)}; invoke(t166431, NM(245), SITE(111057), t166432, uint32_t(3)); }); });
}
} }
(void)({ const Value t166436[] = {K_73805, ({ const Value t166437 = P14_73808; ({ const Value t166438[] = {Value(0.0)}; invoke(t166437, NM(83), SITE(111058), t166438, uint32_t(1)); }); }), ({ const Value t166439 = P14_73808; ({ const Value t166440[] = {Value(4.0)}; invoke(t166439, NM(241), SITE(111059), t166440, uint32_t(1)); }); }), Value((90.0 * num(m3_73809))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_73805, NM(171), SITE(111060)), NM(203), SITE(111061))))) * on13_73811))}; call(G.glow2_2242, undefined, t166436, uint32_t(6)); });
Value far7_73813 = ({ const Value t166443 = ({ const Value t166441[] = {Value(((-num(({ const Value t166442 = get(get(K_73805, NM(120), SITE(111062)), NM(273), SITE(111063)); truthy(t166442) ? t166442 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_222, undefined, t166441, uint32_t(3)); }); truthy(t166443) ? t166443 : Value(90.0); });
{ double e_73819 = 0.0;
for (; (e_73819 < 60.0); (e_73819 = (e_73819 + 1.0))) {
{
const Value t166447 = listOf(({ Value t166445 = get(K_73805, NM(123), SITE(111064)); double t166446 = e_73819; f59(t166445, Value(0.012), Value(t166446), get(i_73806, NM(106), SITE(111065))); })); Value u_73820 = element(t166447, 0.0); Value f3_73821 = element(t166447, 1.0); double x_73822 = ({ double t166450 = ({ double t166449 = (num(({ const Value t166448[] = {Value(1.0)}; call(f3_73821, undefined, t166448, uint32_t(1)); })) - 0.5); (t166449 * (150.0 - (60.0 * num(u_73820)))); }); (t166450 + ((num(u_73820) * num(u_73820)) * num(far7_73813))); }); double y_73823 = (3.0 + (Jpow(num(u_73820), 0.85) * 230.0));
(void)({ Value t166462 = get(K_73805, NM(128), SITE(111066)); Value t166463 = ({ const Value t166451 = P14_73808; ({ const Value t166452[] = {Value(x_73822)}; invoke(t166451, NM(83), SITE(111067), t166452, uint32_t(1)); }); }); Value t166464 = ({ const Value t166453 = P14_73808; ({ const Value t166454[] = {Value(y_73823)}; invoke(t166453, NM(241), SITE(111068), t166454, uint32_t(1)); }); }); double t166465 = (({ double t166456 = (14.0 + (6.0 * num(({ const Value t166455[] = {Value(2.0)}; call(f3_73821, undefined, t166455, uint32_t(1)); })))); (t166456 + (44.0 * num(u_73820))); }) * num(m3_73809)); Value t166466 = ({ const Value t166457 = K_73805; ({ const Value t166458[] = {({ const Value t166459 = get(K_73805, NM(171), SITE(111069)); ({ const Value t166460[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t166459, NM(267), SITE(111070), t166460, uint32_t(1)); }); }), get(get(K_73805, NM(171), SITE(111071)), NM(274), SITE(111072)), Value((0.25 + (0.55 * num(u_73820))))}; invoke(t166457, NM(234), SITE(111073), t166458, uint32_t(3)); }); }); double t166467 = ({ double t166461 = ((0.34 * on13_73811) * Jpow((1.0 - num(u_73820)), 1.2)); (t166461 * Jmin(1.0, (num(u_73820) * 14.0))); }); f66(t166462, t166463, t166464, t166465, t166466, Value(t166467), Value(e_73819)); });
}
} }
return undefined;
}
// species 86787
Value w12186(const Call& c) { (void)c;     Value r_74488 = c[0]; 
return (less(r_74488, Value(0.5), 0) ? listed({TX(2050), Value(9.0), Value(14.0)}) : (less(r_74488, Value(0.84), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(2049), Value(9.0), Value(13.0)})));
}
// function 87090
Value w12203(const Call& c) { Globals& G = *now_; (void)c;   const Value k_74514 = c.fn->held_()[0]; const Value f3_74515 = c.fn->held_()[1]; const Value memo2_74503 = c.fn->held_()[2];  Value K_74516 = c[0]; Value q2_74517 = c[1]; Value T4_74518 = c[2]; 
if (truthy(({ const Value t168333 = ({ const bool t168332 = (less(get(q2_74517, NM(108), SITE(112137)), Value(58.0), 1) && !truthy(({ const Value t168327 = get(G.florida_2633, NM(1429), SITE(112138)); ({ const Value t168328[] = {k_74514}; invoke(t168327, NM(57), SITE(112139), t168328, uint32_t(1)); }); }))); !t168332 ? Value(t168332) : ({ const Value t168331 = get(({ Value t168329 = get(K_74516, NM(372), SITE(112140)); element(t168329, get(K_74516, NM(373), SITE(112141))); }), NM(3038), SITE(112142)); truthy(t168331) ? t168331 : get(({ Value t168330 = get(K_74516, NM(372), SITE(112143)); element(t168330, get(K_74516, NM(375), SITE(112144))); }), NM(3038), SITE(112145)); }); }); !truthy(t168333) ? t168333 : Value(!truthy(f12201(K_74516, q2_74517, memo2_74503))); }))) {
return undefined;
}
(void)({ const Value t168334[] = {K_74516, q2_74517, T4_74518}; call(f3_74515, undefined, t168334, uint32_t(3)); });
return undefined;
}
// fresh 87108
Value w12207(const Call& c) { (void)c;     Value X_74526 = c[0]; Value t_74527 = c[1]; 
return made(SHAPE(1830), {X_74526, t_74527, Value(0.0), Value(array())});
}
// function 87203
Value w12221(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74563 = c.fn->held_()[0];  Value __74564 = c[0]; Value i_74565 = c[1]; 
return ({ const Value t168398[] = {q2_74563, i_74565}; call(G.rest_2650, undefined, t168398, uint32_t(2)); });
}
// function 87476
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74615 = c[0]; const Value t168474 = c[1]; needObject(t168474); Value put6_74616 = get(t168474, NM(448), SITE(112269)); Value seed2_74617 = get(t168474, NM(106), SITE(112270)); 
Value q2_74618 = ({ const Value t168475[] = {seed2_74617, Value(7004.0), get(c2_74615, NM(49), SITE(112271))}; call(G.hash_226, undefined, t168475, uint32_t(3)); }); Value what_74619 = (less(q2_74618, get(G.RARE_2663, NM(1982), SITE(112274)), 0) ? TX(8453) : (less(q2_74618, ({ Value t168476 = get(G.RARE_2663, NM(1982), SITE(112272)); add(t168476, get(G.RARE_2663, NM(3040), SITE(112273))); }), 0) ? TX(86) : TX(2)));
if (truthy(({ const Value t168477 = what_74619; !truthy(t168477) ? t168477 : Value(less(get(c2_74615, NM(171), SITE(112275)), Value(6000.0), 1)); }))) {
(void)({ const Value t168478[] = {TX(172), Value(({ Value t168481 = get(c2_74615, NM(171), SITE(112276)); (num(t168481) * num(({ const Value t168479[] = {Value(0.34), Value(0.66), ({ const Value t168480[] = {seed2_74617, Value(7005.0), get(c2_74615, NM(49), SITE(112277))}; call(G.hash_226, undefined, t168480, uint32_t(3)); })}; call(G.mix3_223, undefined, t168479, uint32_t(3)); }))); })), made(SHAPE(1836), {what_74619, Value(Jround(num((equal(what_74619, TX(8453)) ? ({ const Value t168482[] = {Value(300.0), Value(400.0), ({ const Value t168483[] = {seed2_74617, Value(7006.0), get(c2_74615, NM(49), SITE(112278))}; call(G.hash_226, undefined, t168483, uint32_t(3)); })}; call(G.mix3_223, undefined, t168482, uint32_t(3)); }) : ({ const Value t168484[] = {Value(900.0), Value(1300.0), ({ const Value t168485[] = {seed2_74617, Value(7006.0), get(c2_74615, NM(49), SITE(112279))}; call(G.hash_226, undefined, t168485, uint32_t(3)); })}; call(G.mix3_223, undefined, t168484, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t168486[] = {seed2_74617, Value(7007.0), get(c2_74615, NM(49), SITE(112280))}; call(G.hash_226, undefined, t168486, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74616, undefined, t168478, uint32_t(3)); });
}
if ((equal(what_74619, TX(86)) && less(({ const Value t168487[] = {seed2_74617, Value(7008.0), get(c2_74615, NM(49), SITE(112281))}; call(G.hash_226, undefined, t168487, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t168488[] = {TX(172), ({ Value t168492 = add(get(({ const Value t168489 = get(c2_74615, NM(440), SITE(112282)); ({ const Value t168490[] = {Value((-1.0))}; invoke(t168489, NM(53), SITE(112283), t168490, uint32_t(1)); }); }), NM(7), SITE(112284)), Value(150.0)); add(t168492, Value((200.0 * num(({ const Value t168491[] = {seed2_74617, Value(7009.0), get(c2_74615, NM(49), SITE(112285))}; call(G.hash_226, undefined, t168491, uint32_t(3)); }))))); }), made(SHAPE(1836), {TX(8454), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t168493[] = {seed2_74617, Value(7007.0), get(c2_74615, NM(49), SITE(112286))}; call(G.hash_226, undefined, t168493, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74616, undefined, t168488, uint32_t(3)); });
}
return undefined;
}
// hives 88467
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75279 = c[0]; 
(void)({ const Value t169803 = E2_75279; ({ const Value t169804[] = {TX(8484), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t169803, NM(448), SITE(112884), t169804, uint32_t(5)); }); });
(void)({ const Value t169805 = E2_75279; ({ const Value t169806[] = {Value(1.0), Value(2.7), made(SHAPE(1841), {TX(180), Value((-1.0)), Value(2.0), TX(8485), TX(8485), TX(8485), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t169805, NM(909), SITE(112885), t169806, uint32_t(3)); }); });
(void)({ Value t169810 = get(get(E2_75279, NM(988), SITE(112887)), NM(128), SITE(112888)); ({ const Value t169809 = ({ const Value t169807 = E2_75279; ({ const Value t169808[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t169807, NM(173), SITE(112886), t169808, uint32_t(1)); }); }); set(t169810, NM(25), t169809, SITE(112889)); t169809; }); });
{ double i_75280 = 0.0;
for (; (i_75280 < 9.0); (i_75280 = (i_75280 + 1.0))) {
{
double a2_75281 = ({ double t169814 = ({ Value t169813 = get(E2_75279, NM(122), SITE(112890)); (num(t169813) * num(add(Value(1.2), ({ const Value t169812[] = {Value(i_75280), Value(3.0)}; call(G.hash_226, undefined, t169812, uint32_t(2)); })))); }); (t169814 + (i_75280 * 2.0)); });
(void)({ const Value t169815 = get(get(E2_75279, NM(988), SITE(112891)), NM(128), SITE(112892)); ({ const Value t169816[] = {({ const Value t169817 = get(E2_75279, NM(633), SITE(112893)); ({ const Value t169818[] = {Value((std::sin(a2_75281) * num(add(Value(1.0), ({ const Value t169819[] = {Value(i_75280), Value(4.0)}; call(G.hash_226, undefined, t169819, uint32_t(2)); })))))}; invoke(t169817, NM(83), SITE(112894), t169818, uint32_t(1)); }); }), ({ const Value t169820 = get(E2_75279, NM(633), SITE(112895)); ({ const Value t169821[] = {Value((1.1 + (0.7 * std::sin(((a2_75281 * 1.7) + i_75280)))))}; invoke(t169820, NM(241), SITE(112896), t169821, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t169815, NM(44), SITE(112897), t169816, uint32_t(4)); }); });
}
} }
return undefined;
}
// shed 88690
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75387 = c[0]; 
(void)({ const Value t170111 = E2_75387; ({ const Value t170112[] = {TX(4456), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_75387, NM(110), SITE(113119)))), 3.0))}; invoke(t170111, NM(448), SITE(113120), t170112, uint32_t(6)); }); });
if (less(get(E2_75387, NM(923), SITE(113121)), Value(0.3), 1)) {
{
(void)({ const Value t170113 = get(E2_75387, NM(633), SITE(113122)); ({ const Value t170114[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170115 = E2_75387; ({ const Value t170116[] = {G.POST_2723}; invoke(t170115, NM(173), SITE(113123), t170116, uint32_t(1)); }); }), Value(true)}; invoke(t170113, NM(82), SITE(113124), t170114, uint32_t(6)); }); });
(void)({ const Value t170117 = E2_75387; ({ const Value t170118[] = {Value(1.0), Value(2.7), made(SHAPE(1861), {TX(866), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t170117, NM(909), SITE(113125), t170118, uint32_t(3)); }); });
}
}
return undefined;
}
// a 90543
Value w12466(const Call& c) { (void)c;   const Value q2_75590 = c.fn->held_()[0];  Value z_75607 = c[0]; 
return Value((({ Value t170503 = get(q2_75590, NM(1058), SITE(113418)); (num(t170503) - f12465(z_75607, q2_75590)); }) + 14.0));
}
// crash 91897
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value K_75943 = c[0]; Value i_75944 = c[1]; Value T4_75945 = c[2]; 
const Value t171295 = K_75943; needObject(t171295); Value c2_75946 = get(t171295, NM(128), SITE(113842)); Value L3_75947 = get(t171295, NM(171), SITE(113843)); Value time_75948 = get(t171295, NM(123), SITE(113844)); Value P14_75949 = ({ const Value t171296[] = {K_75943, i_75944, T4_75945}; call(G.begin2_2900, undefined, t171296, uint32_t(3)); }); Value mat5_75950 = ({ const Value t171297[] = {K_75943, T4_75945}; call(G.matOf_2917, undefined, t171297, uint32_t(2)); }); Value n3_75951 = get(L3_75947, NM(203), SITE(113845)); double d_75952 = (truthy(double(i32(num(get(i_75944, NM(106), SITE(113846)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_75954 = ({ const Value t171298 = K_75943; ({ const Value t171299[] = {get(i_75944, NM(108), SITE(113847)), get(K_75943, NM(364), SITE(113848))}; invoke(t171298, NM(284), SITE(113849), t171299, uint32_t(2)); }); }); Value low9_75955 = ({ const Value t171300 = K_75943; ({ const Value t171301[] = {({ const Value t171302 = K_75943; ({ const Value t171303[] = {dust2_75954, G.BLACK18_2845, Value(0.42)}; invoke(t171302, NM(234), SITE(113850), t171303, uint32_t(3)); }); })}; invoke(t171300, NM(233), SITE(113851), t171301, uint32_t(1)); }); }); Value high4_75956 = ({ const Value t171304 = K_75943; ({ const Value t171305[] = {({ const Value t171306 = K_75943; ({ const Value t171307[] = {dust2_75954, G.WHITE20_2844, Value(0.12)}; invoke(t171306, NM(234), SITE(113852), t171307, uint32_t(3)); }); })}; invoke(t171304, NM(233), SITE(113853), t171305, uint32_t(1)); }); });
(void)({ const double t171308 = 0.9; set(c2_75946, NM(162), Value(t171308), SITE(113854)); t171308; });
(void)({ const Value t171309 = P14_75949; ({ const Value t171310[] = {listed({listed({Value(f12545((-150.0), d_75952)), Value(0.0)}), listed({Value(f12545((-96.0), d_75952)), Value(1.4), Value(f12545((-46.0), d_75952)), Value(8.0)}), listed({Value(f12545((-34.0), d_75952)), Value(4.0), Value(f12545((-30.0), d_75952)), Value(0.0)})}), high4_75956}; invoke(t171309, NM(481), SITE(113855), t171310, uint32_t(2)); }); });
(void)({ const Value t171311 = P14_75949; ({ const Value t171312[] = {listed({listed({Value(f12545((-138.0), d_75952)), Value(0.1)}), listed({Value(f12545((-90.0), d_75952)), Value(1.2), Value(f12545((-44.0), d_75952)), Value(5.4)}), listed({Value(f12545((-36.0), d_75952)), Value(2.0), Value(f12545((-32.0), d_75952)), Value(0.1)})}), low9_75955, Value(false)}; invoke(t171311, NM(481), SITE(113856), t171312, uint32_t(3)); }); });
(void)({ const Value t171313 = c2_75946; invoke(t171313, NM(31), SITE(113857), nullptr, uint32_t(0)); });
(void)({ const Value t171314 = c2_75946; invoke(t171314, NM(159), SITE(113858), nullptr, uint32_t(0)); });
(void)({ const Value t171315 = c2_75946; ({ const Value t171316[] = {({ const Value t171317 = P14_75949; ({ const Value t171318[] = {Value((-90.0))}; invoke(t171317, NM(83), SITE(113859), t171318, uint32_t(1)); }); }), ({ const Value t171319 = P14_75949; ({ const Value t171320[] = {Value(70.0)}; invoke(t171319, NM(241), SITE(113860), t171320, uint32_t(1)); }); }), Value((180.0 * num(get(P14_75949, NM(235), SITE(113861))))), Value((70.0 * num(get(P14_75949, NM(235), SITE(113862)))))}; invoke(t171315, NM(214), SITE(113863), t171316, uint32_t(4)); }); });
(void)({ const Value t171321 = c2_75946; invoke(t171321, NM(290), SITE(113864), nullptr, uint32_t(0)); });
(void)({ const Value t171322 = c2_75946; ({ const Value t171323[] = {({ const Value t171324 = P14_75949; ({ const Value t171325[] = {Value(f12545(4.0, d_75952))}; invoke(t171324, NM(83), SITE(113865), t171325, uint32_t(1)); }); }), ({ const Value t171326 = P14_75949; ({ const Value t171327[] = {Value(6.0)}; invoke(t171326, NM(241), SITE(113866), t171327, uint32_t(1)); }); })}; invoke(t171322, NM(180), SITE(113867), t171323, uint32_t(2)); }); });
(void)({ const Value t171328 = c2_75946; ({ const Value t171329[] = {Value(((-0.34) * d_75952))}; invoke(t171328, NM(556), SITE(113868), t171329, uint32_t(1)); }); });
double R3_75957 = (42.0 * num(get(P14_75949, NM(235), SITE(113869)))); Value g_75958 = ({ const Value t171330 = c2_75946; ({ const Value t171331[] = {Value(0.0), Value(((-R3_75957) * 0.32)), Value(0.0), Value((R3_75957 * 0.24))}; invoke(t171330, NM(265), SITE(113870), t171331, uint32_t(4)); }); });
(void)({ const Value t171332 = g_75958; ({ const Value t171333[] = {Value(0.0), ({ const Value t171334 = K_75943; ({ const Value t171335[] = {({ const Value t171336 = K_75943; ({ const Value t171337[] = {({ const Value t171338 = mat5_75950; ({ const Value t171339[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t171338, NM(1631), SITE(113871), t171339, uint32_t(1)); }); }), G.WHITE20_2844, Value((0.25 * num(get(L3_75947, NM(263), SITE(113872)))))}; invoke(t171336, NM(234), SITE(113873), t171337, uint32_t(3)); }); })}; invoke(t171334, NM(233), SITE(113874), t171335, uint32_t(1)); }); })}; invoke(t171332, NM(43), SITE(113875), t171333, uint32_t(2)); }); });
(void)({ const Value t171340 = g_75958; ({ const Value t171341[] = {Value(0.55), ({ const Value t171342 = K_75943; ({ const Value t171343[] = {({ const Value t171344 = mat5_75950; ({ const Value t171345[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t171344, NM(1631), SITE(113876), t171345, uint32_t(1)); }); })}; invoke(t171342, NM(233), SITE(113877), t171343, uint32_t(1)); }); })}; invoke(t171340, NM(43), SITE(113878), t171341, uint32_t(2)); }); });
(void)({ const Value t171346 = g_75958; ({ const Value t171347[] = {Value(0.62), ({ const Value t171348 = K_75943; ({ const Value t171349[] = {({ const Value t171350 = mat5_75950; ({ const Value t171351[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t171350, NM(1631), SITE(113879), t171351, uint32_t(1)); }); })}; invoke(t171348, NM(233), SITE(113880), t171349, uint32_t(1)); }); })}; invoke(t171346, NM(43), SITE(113881), t171347, uint32_t(2)); }); });
(void)({ const Value t171352 = g_75958; ({ const Value t171353[] = {Value(1.0), ({ const Value t171354 = K_75943; ({ const Value t171355[] = {({ const Value t171356 = mat5_75950; ({ const Value t171357[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t171356, NM(1631), SITE(113882), t171357, uint32_t(1)); }); })}; invoke(t171354, NM(233), SITE(113883), t171355, uint32_t(1)); }); })}; invoke(t171352, NM(43), SITE(113884), t171353, uint32_t(2)); }); });
(void)({ const Value t171358 = c2_75946; invoke(t171358, NM(159), SITE(113885), nullptr, uint32_t(0)); });
(void)({ const Value t171359 = c2_75946; ({ const Value t171360[] = {Value((-R3_75957)), Value(0.0)}; invoke(t171359, NM(166), SITE(113886), t171360, uint32_t(2)); }); });
(void)({ const Value t171361 = c2_75946; ({ const Value t171362[] = {Value(((-R3_75957) * 0.7)), Value(((-R3_75957) * 0.13)), Value(((-R3_75957) * 0.5)), Value(((-R3_75957) * 0.2)), Value(((-R3_75957) * 0.3)), Value(((-R3_75957) * 0.22))}; invoke(t171361, NM(213), SITE(113887), t171362, uint32_t(6)); }); });
(void)({ const Value t171363 = c2_75946; ({ const Value t171364[] = {Value(((-R3_75957) * 0.22)), Value(((-R3_75957) * 0.38)), Value((R3_75957 * 0.22)), Value(((-R3_75957) * 0.38)), Value((R3_75957 * 0.3)), Value(((-R3_75957) * 0.22))}; invoke(t171363, NM(213), SITE(113888), t171364, uint32_t(6)); }); });
(void)({ const Value t171365 = c2_75946; ({ const Value t171366[] = {Value((R3_75957 * 0.5)), Value(((-R3_75957) * 0.2)), Value((R3_75957 * 0.7)), Value(((-R3_75957) * 0.13)), Value(R3_75957), Value(0.0)}; invoke(t171365, NM(213), SITE(113889), t171366, uint32_t(6)); }); });
(void)({ const Value t171367 = c2_75946; ({ const Value t171368[] = {Value((R3_75957 * 0.6)), Value((R3_75957 * 0.15)), Value((R3_75957 * 0.3)), Value((R3_75957 * 0.2)), Value(0.0), Value((R3_75957 * 0.2))}; invoke(t171367, NM(213), SITE(113890), t171368, uint32_t(6)); }); });
(void)({ const Value t171369 = c2_75946; ({ const Value t171370[] = {Value(((-R3_75957) * 0.3)), Value((R3_75957 * 0.2)), Value(((-R3_75957) * 0.6)), Value((R3_75957 * 0.15)), Value((-R3_75957)), Value(0.0)}; invoke(t171369, NM(213), SITE(113891), t171370, uint32_t(6)); }); });
(void)({ const Value t171371 = c2_75946; invoke(t171371, NM(164), SITE(113892), nullptr, uint32_t(0)); });
(void)({ const Value t171372 = g_75958; set(c2_75946, NM(25), t171372, SITE(113893)); t171372; });
(void)({ const Value t171373 = c2_75946; invoke(t171373, NM(161), SITE(113894), nullptr, uint32_t(0)); });
(void)({ const Value t171376 = ({ const Value t171374 = K_75943; ({ const Value t171375[] = {get(K_75943, NM(48), SITE(113895)), Value(0.85)}; invoke(t171374, NM(233), SITE(113896), t171375, uint32_t(2)); }); }); set(c2_75946, NM(158), t171376, SITE(113897)); t171376; });
(void)({ const Value t171377 = c2_75946; invoke(t171377, NM(163), SITE(113898), nullptr, uint32_t(0)); });
(void)({ const Value t171378 = c2_75946; invoke(t171378, NM(159), SITE(113899), nullptr, uint32_t(0)); });
(void)({ const Value t171379 = c2_75946; ({ const Value t171380[] = {Value(((-R3_75957) * 0.3)), Value(((-R3_75957) * 0.22))}; invoke(t171379, NM(166), SITE(113900), t171380, uint32_t(2)); }); });
(void)({ const Value t171381 = c2_75946; ({ const Value t171382[] = {Value(0.0), Value(((-R3_75957) * 0.15)), Value((R3_75957 * 0.3)), Value(((-R3_75957) * 0.22))}; invoke(t171381, NM(212), SITE(113901), t171382, uint32_t(4)); }); });
(void)({ const Value t171383 = c2_75946; ({ const Value t171384[] = {Value((-R3_75957)), Value(0.0)}; invoke(t171383, NM(166), SITE(113902), t171384, uint32_t(2)); }); });
(void)({ const Value t171385 = c2_75946; ({ const Value t171386[] = {Value(0.0), Value((R3_75957 * 0.1)), Value(R3_75957), Value(0.0)}; invoke(t171385, NM(212), SITE(113903), t171386, uint32_t(4)); }); });
{ double e_75962 = 0.0;
for (; (e_75962 < 9.0); (e_75962 = (e_75962 + 1.0))) {
{
double u_75963 = ((e_75962 - 4.0) / 4.6);
(void)({ const Value t171388 = c2_75946; ({ const Value t171389[] = {Value(((R3_75957 * u_75963) * 0.34)), Value((((-R3_75957) * 0.19) + ((R3_75957 * 0.04) * (1.0 - (u_75963 * u_75963)))))}; invoke(t171388, NM(166), SITE(113904), t171389, uint32_t(2)); }); });
(void)({ const Value t171390 = c2_75946; ({ const Value t171391[] = {Value(((R3_75957 * u_75963) * 0.86)), Value(((R3_75957 * 0.03) * (1.0 - (u_75963 * u_75963))))}; invoke(t171390, NM(165), SITE(113905), t171391, uint32_t(2)); }); });
}
} }
(void)({ const double t171392 = 0.7; set(c2_75946, NM(162), Value(t171392), SITE(113906)); t171392; });
(void)({ const Value t171397 = ({ const Value t171393 = K_75943; ({ const Value t171394[] = {({ const Value t171395 = K_75943; ({ const Value t171396[] = {get(K_75943, NM(48), SITE(113907)), G.BLACK18_2845, Value(0.3)}; invoke(t171395, NM(234), SITE(113908), t171396, uint32_t(3)); }); }), Value(0.5)}; invoke(t171393, NM(233), SITE(113909), t171394, uint32_t(2)); }); }); set(c2_75946, NM(158), t171397, SITE(113910)); t171397; });
(void)({ const Value t171398 = c2_75946; invoke(t171398, NM(163), SITE(113911), nullptr, uint32_t(0)); });
(void)({ const Value t171399 = c2_75946; invoke(t171399, NM(159), SITE(113912), nullptr, uint32_t(0)); });
(void)({ const Value t171400 = c2_75946; ({ const Value t171401[] = {Value((R3_75957 * 0.34)), Value(((-R3_75957) * 0.12))}; invoke(t171400, NM(166), SITE(113913), t171401, uint32_t(2)); }); });
(void)({ const Value t171402 = c2_75946; ({ const Value t171403[] = {Value((R3_75957 * 0.5)), Value(((-R3_75957) * 0.15))}; invoke(t171402, NM(165), SITE(113914), t171403, uint32_t(2)); }); });
(void)({ const Value t171404 = c2_75946; ({ const Value t171405[] = {Value((R3_75957 * 0.58)), Value(((-R3_75957) * 0.05))}; invoke(t171404, NM(165), SITE(113915), t171405, uint32_t(2)); }); });
(void)({ const Value t171406 = c2_75946; ({ const Value t171407[] = {Value((R3_75957 * 0.47)), Value(((-R3_75957) * 0.01))}; invoke(t171406, NM(165), SITE(113916), t171407, uint32_t(2)); }); });
(void)({ const Value t171408 = c2_75946; ({ const Value t171409[] = {Value((R3_75957 * 0.4)), Value(((-R3_75957) * 0.05))}; invoke(t171408, NM(165), SITE(113917), t171409, uint32_t(2)); }); });
(void)({ const Value t171410 = c2_75946; invoke(t171410, NM(164), SITE(113918), nullptr, uint32_t(0)); });
(void)({ const Value t171413 = ({ const Value t171411 = K_75943; ({ const Value t171412[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t171411, NM(233), SITE(113919), t171412, uint32_t(1)); }); }); set(c2_75946, NM(25), t171413, SITE(113920)); t171413; });
(void)({ const Value t171414 = c2_75946; invoke(t171414, NM(161), SITE(113921), nullptr, uint32_t(0)); });
double a2_75959 = (0.3 + ({ double t171415 = (0.22 * std::sin((num(time_75948) * 0.31))); (t171415 * std::sin((num(time_75948) * 0.083))); }));
{ double e_75964 = 0.0;
for (; (e_75964 < 7.0); (e_75964 = (e_75964 + 1.0))) {
{
double u_75965 = ((e_75964 - 3.0) / 3.4); Value q2_75966 = ({ const Value t171417[] = {Value((a2_75959 + (0.6 * ((std::sin(({ double t171418 = (num(time_75948) * 0.5); (t171418 - e_75964); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_222, undefined, t171417, uint32_t(1)); });
(void)({ const Value t171421 = ({ const Value t171419 = K_75943; ({ const Value t171420[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_75966}; invoke(t171419, NM(233), SITE(113922), t171420, uint32_t(2)); }); }); set(c2_75946, NM(25), t171421, SITE(113923)); t171421; });
(void)({ const Value t171422 = c2_75946; ({ const Value t171423[] = {Value((((R3_75957 * u_75965) * 0.8) - 1.2)), Value((((R3_75957 * 0.035) * (1.0 - (u_75965 * u_75965))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t171422, NM(44), SITE(113924), t171423, uint32_t(4)); }); });
if (less(n3_75951, Value(0.1), 1)) {
(void)({ const Value t171424[] = {K_75943, Value(((R3_75957 * u_75965) * 0.8)), Value((R3_75957 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_75966)) * num(n3_75951)))}; call(G.glow2_2242, undefined, t171424, uint32_t(6)); });
}
}
} }
(void)({ const Value t171425 = c2_75946; invoke(t171425, NM(38), SITE(113925), nullptr, uint32_t(0)); });
(void)({ const Value t171426 = P14_75949; ({ const Value t171427[] = {listed({listed({Value(f12545((-52.0), d_75952)), Value(0.0)}), listed({Value(f12545((-34.0), d_75952)), Value(11.0), Value(f12545((-8.0), d_75952)), Value(5.6)}), listed({Value(f12545(12.0, d_75952)), Value(2.2), Value(f12545(34.0, d_75952)), Value(7.4)}), listed({Value(f12545(52.0, d_75952)), Value(9.0), Value(f12545(70.0, d_75952)), Value(0.0)})}), ({ const Value t171428 = K_75943; ({ const Value t171429[] = {dust2_75954}; invoke(t171428, NM(233), SITE(113926), t171429, uint32_t(1)); }); }), Value(false)}; invoke(t171426, NM(481), SITE(113927), t171427, uint32_t(3)); }); });
(void)({ const Value t171430 = P14_75949; ({ const Value t171431[] = {listed({listed({Value(f12545((-52.0), d_75952)), Value(0.0)}), listed({Value(f12545((-34.0), d_75952)), Value(11.0), Value(f12545((-8.0), d_75952)), Value(5.6)}), listed({Value(f12545(12.0, d_75952)), Value(2.2), Value(f12545(34.0, d_75952)), Value(7.4)}), listed({Value(f12545(52.0, d_75952)), Value(9.0), Value(f12545(70.0, d_75952)), Value(0.0)})}), null}; invoke(t171430, NM(481), SITE(113928), t171431, uint32_t(2)); }); });
Value posts3_75960 = Value(array());
{ double e_75967 = (-6.0);
for (; (e_75967 <= 6.0); (e_75967 = (e_75967 + 1.0))) {
(void)({ const Value t171433 = posts3_75960; ({ const Value t171434[] = {listed({listed({Value((e_75967 * 13.0)), Value(0.0)}), listed({Value((e_75967 * 13.0)), Value(1.7)})})}; invoke(t171433, NM(2), SITE(113929), t171434, uint32_t(1)); }); });
} }
(void)({ const Value t171435 = P14_75949; ({ const Value t171436[] = {posts3_75960, ({ const Value t171437[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_75950, undefined, t171437, uint32_t(1)); }), Value(1.4)}; invoke(t171435, NM(246), SITE(113930), t171436, uint32_t(3)); }); });
(void)({ const Value t171438 = P14_75949; ({ const Value t171439[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t171440[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_75950, undefined, t171440, uint32_t(1)); }), Value(0.9)}; invoke(t171438, NM(246), SITE(113931), t171439, uint32_t(3)); }); });
for (Walk t171441(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t171441.next();) { Value X_75968 = t171441.now();
{
(void)({ const Value t171442 = P14_75949; ({ const Value t171443[] = {listed({listed({listed({X_75968, Value(0.0)}), listed({X_75968, Value(10.0)})})}), null, Value(1.1)}; invoke(t171442, NM(246), SITE(113932), t171443, uint32_t(3)); }); });
(void)({ const Value t171444 = P14_75949; ({ const Value t171445[] = {Value((num(X_75968) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t171446[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_75950, undefined, t171446, uint32_t(1)); })}; invoke(t171444, NM(82), SITE(113933), t171445, uint32_t(5)); }); });
if (less(n3_75951, Value(0.02), 1)) {
{
(void)({ const Value t171447[] = {K_75943, ({ const Value t171448 = P14_75949; ({ const Value t171449[] = {X_75968}; invoke(t171448, NM(83), SITE(113934), t171449, uint32_t(1)); }); }), ({ const Value t171450 = P14_75949; ({ const Value t171451[] = {Value(10.0)}; invoke(t171450, NM(241), SITE(113935), t171451, uint32_t(1)); }); }), Value((13.0 * num(get(P14_75949, NM(235), SITE(113936))))), G.COOL2_2684, Value((0.8 * num(n3_75951)))}; call(G.glow2_2242, undefined, t171447, uint32_t(6)); });
(void)({ const Value t171454 = ({ const Value t171452 = K_75943; ({ const Value t171453[] = {G.COOL2_2684, Value((0.1 * num(n3_75951)))}; invoke(t171452, NM(233), SITE(113937), t171453, uint32_t(2)); }); }); set(c2_75946, NM(25), t171454, SITE(113938)); t171454; });
(void)({ const Value t171455 = c2_75946; invoke(t171455, NM(159), SITE(113939), nullptr, uint32_t(0)); });
(void)({ const Value t171456 = c2_75946; ({ const Value t171457[] = {({ const Value t171458 = P14_75949; ({ const Value t171459[] = {X_75968}; invoke(t171458, NM(83), SITE(113940), t171459, uint32_t(1)); }); }), ({ const Value t171460 = P14_75949; ({ const Value t171461[] = {Value(10.0)}; invoke(t171460, NM(241), SITE(113941), t171461, uint32_t(1)); }); })}; invoke(t171456, NM(166), SITE(113942), t171457, uint32_t(2)); }); });
(void)({ const Value t171462 = c2_75946; ({ const Value t171463[] = {({ const Value t171464 = P14_75949; ({ const Value t171465[] = {Value(((num(X_75968) * 0.4) - 18.0))}; invoke(t171464, NM(83), SITE(113943), t171465, uint32_t(1)); }); }), ({ const Value t171466 = P14_75949; ({ const Value t171467[] = {Value(0.0)}; invoke(t171466, NM(241), SITE(113944), t171467, uint32_t(1)); }); })}; invoke(t171462, NM(165), SITE(113945), t171463, uint32_t(2)); }); });
(void)({ const Value t171468 = c2_75946; ({ const Value t171469[] = {({ const Value t171470 = P14_75949; ({ const Value t171471[] = {Value(((num(X_75968) * 0.4) + 16.0))}; invoke(t171470, NM(83), SITE(113946), t171471, uint32_t(1)); }); }), ({ const Value t171472 = P14_75949; ({ const Value t171473[] = {Value(0.0)}; invoke(t171472, NM(241), SITE(113947), t171473, uint32_t(1)); }); })}; invoke(t171468, NM(165), SITE(113948), t171469, uint32_t(2)); }); });
(void)({ const Value t171474 = c2_75946; invoke(t171474, NM(161), SITE(113949), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t171475 = P14_75949; ({ const Value t171476[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t171477[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75950, undefined, t171477, uint32_t(1)); })}; invoke(t171475, NM(481), SITE(113950), t171476, uint32_t(2)); }); });
(void)({ const Value t171478 = P14_75949; ({ const Value t171479[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t171480 = K_75943; ({ const Value t171481[] = {({ const Value t171482 = K_75943; ({ const Value t171483[] = {({ const Value t171484 = mat5_75950; ({ const Value t171485[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t171484, NM(1631), SITE(113951), t171485, uint32_t(1)); }); }), G.WARM18_2683, Value((0.9 * num(n3_75951)))}; invoke(t171482, NM(234), SITE(113952), t171483, uint32_t(3)); }); })}; invoke(t171480, NM(233), SITE(113953), t171481, uint32_t(1)); }); })}; invoke(t171478, NM(82), SITE(113954), t171479, uint32_t(5)); }); });
for (Walk t171486(listed({listed({Value((-40.0)), TX(2194)}), listed({Value(44.0), TX(2194)}), listed({Value(84.0), TX(2202)})})); t171486.next();) { const Value t171487 = listOf(t171486.now()); Value X_75969 = element(t171487, 0.0); Value k_75970 = element(t171487, 1.0);
(void)({ const Value t171488 = K_75943; ({ const Value t171489[] = {made(SHAPE(477), {k_75970, add(Value(Jmod(num(get(i_75944, NM(106), SITE(113955))), 90.0)), X_75969), add(get(i_75944, NM(77), SITE(113956)), X_75969), Value((less(X_75969, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7780), Value(0.0), Value(1.0)}), Value((num(get(i_75944, NM(108), SITE(113957))) - 6.0)), Value(function(w12546, "", 1, {K_75943, i_75944}, 2))}; invoke(t171488, NM(1476), SITE(113958), t171489, uint32_t(3)); }); });
}
{ double e_75972 = 0.0;
for (; (e_75972 < 6.0); (e_75972 = (e_75972 + 1.0))) {
(void)({ const Value t171491[] = {K_75943, Value(({ double t171494 = ({ double t171492 = (num(get(i_75944, NM(77), SITE(113959))) - 22.0); (t171492 + (e_75972 * 9.4)); }); (t171494 + (1.5 * std::sin(({ double t171493 = (num(time_75948) * 0.1); (t171493 + e_75972); })))); })), Value((num(get(i_75944, NM(108), SITE(113960))) - 9.0)), made(SHAPE(1877), {Value((truthy(double(i32(e_75972) & i32(1.0))) ? (-1.0) : 1.0)), ((e_75972 == 2.0) ? TX(625) : ({ 0.0; undefined; })), element(G.HUE2_2909, 2.0)})}; call(G.standing_2846, undefined, t171491, uint32_t(4)); });
} }
return undefined;
}
// ajisai 94261
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77090 = c[0]; 
return ({ const Value t174111[] = {({ Arr* t174112 = array(2); t174112->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t174112, ({ const Value t174116 = ({ Arr* t174113 = array(1); spread(t174113, ({ const Value t174115 = ({ const Value t174114[] = {Value(6.0)}; call(global(NM(154), SITE(115436)), undefined, t174114, uint32_t(1)); }); invoke(t174115, NM(442), SITE(115437), nullptr, uint32_t(0)); })); Value{t174113}; }); ({ const Value t174117[] = {Value(function(w12746, "", 1, {s2_77090}, 2))}; invoke(t174116, NM(16), SITE(115438), t174117, uint32_t(1)); }); })); Value{t174112}; })}; call(G.many3_2251, undefined, t174111, uint32_t(1)); });
}
// brewery 97614
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K_78075 = c[0]; Value i_78076 = c[1]; Value T4_78077 = c[2]; 
Value P14_78078 = ({ const Value t176334[] = {K_78075, T4_78077}; call(G.at6_3072, undefined, t176334, uint32_t(2)); }); Value f3_78079 = ({ const Value t176335[] = {K_78075}; call(G.near6_2238, undefined, t176335, uint32_t(1)); }); Value s2_78080 = get(i_78076, NM(106), SITE(116559));
(void)({ const Value t176336[] = {K_78075, P14_78078, Value((-14.0)), Value(9.0), s2_78080}; call(G.storehouse_3071, undefined, t176336, uint32_t(5)); });
(void)({ const Value t176337[] = {K_78075, P14_78078, Value(6.0), Value(9.0), add(s2_78080, Value(1.0))}; call(G.storehouse_3071, undefined, t176337, uint32_t(5)); });
(void)({ const Value t176338 = P14_78078; ({ const Value t176339[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t176340[] = {G.PLASTER3_3062}; call(f3_78079, undefined, t176340, uint32_t(1)); })}; invoke(t176338, NM(82), SITE(116560), t176339, uint32_t(5)); }); });
(void)({ const Value t176341[] = {K_78075, P14_78078, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t176342[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78079, undefined, t176342, uint32_t(1)); }), s2_78080}; call(G.lattice2_3065, undefined, t176341, uint32_t(8)); });
(void)({ const Value t176343 = P14_78078; ({ const Value t176344[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t176345 = K_78075; ({ const Value t176346[] = {({ const Value t176347 = K_78075; ({ const Value t176348[] = {({ const Value t176349 = get(K_78075, NM(171), SITE(116561)); ({ const Value t176350[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t176349, NM(267), SITE(116562), t176350, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t176351[] = {K_78075}; call(G.eve3_2965, undefined, t176351, uint32_t(1)); }))))}; invoke(t176347, NM(234), SITE(116563), t176348, uint32_t(3)); }); })}; invoke(t176345, NM(233), SITE(116564), t176346, uint32_t(1)); }); })}; invoke(t176343, NM(82), SITE(116565), t176344, uint32_t(5)); }); });
(void)({ const Value t176352[] = {K_78075, P14_78078, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2241)}; call(G.noren_2979, undefined, t176352, uint32_t(8)); });
(void)({ const Value t176353[] = {K_78075, P14_78078, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t176354[] = {element(G.TILE5_3060, 0.0)}; call(f3_78079, undefined, t176354, uint32_t(1)); }), made(SHAPE(537), {TX(158), Value(0.8), Value(0.6)})}; call(G.roof2_2974, undefined, t176353, uint32_t(8)); });
(void)({ const Value t176355 = P14_78078; ({ const Value t176356[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t176357[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_78079, undefined, t176357, uint32_t(1)); })}; invoke(t176355, NM(231), SITE(116566), t176356, uint32_t(4)); }); });
(void)({ const Value t176358 = P14_78078; ({ const Value t176359[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t176360[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_78079, undefined, t176360, uint32_t(1)); }), Value(1.0)}; invoke(t176358, NM(246), SITE(116567), t176359, uint32_t(3)); }); });
(void)({ const Value t176361 = P14_78078; ({ const Value t176362[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t176363[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_78079, undefined, t176363, uint32_t(1)); })}; invoke(t176361, NM(82), SITE(116568), t176362, uint32_t(5)); }); });
(void)({ const Value t176364[] = {K_78075, P14_78078, ({ Value t176366 = listed({TX(8601), TX(8602), TX(8603)}); element(t176366, ({ const Value t176365[] = {s2_78080, Value(3.0)}; call(G.mod2_3019, undefined, t176365, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t176367[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_78079, undefined, t176367, uint32_t(1)); })}; call(G.down2_2964, undefined, t176364, uint32_t(7)); });
if (less(({ const Value t176368 = T4_78077; ({ const Value t176369[] = {Value(2.0)}; invoke(t176368, NM(126), SITE(116569), t176369, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176370[] = {K_78075, P14_78078, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_78080}; call(G.steam_3014, undefined, t176370, uint32_t(8)); });
}
{ double e_78081 = 0.0;
for (; (e_78081 < 4.0); (e_78081 = (e_78081 + 1.0))) {
{ double y_78082 = 0.0;
for (; ({ double t176373 = y_78082; (t176373 < (3.0 - ((e_78081 > 1.0) ? 1.0 : 0.0))); }); (y_78082 = (y_78082 + 1.0))) {
{
(void)({ const Value t176374 = P14_78078; ({ const Value t176375[] = {Value((((-4.4) + (e_78081 * 1.1)) + 7.4)), Value((y_78082 * 0.8)), Value(1.0), Value(0.78), ({ const Value t176376[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_78079, undefined, t176376, uint32_t(1)); })}; invoke(t176374, NM(82), SITE(116570), t176375, uint32_t(5)); }); });
(void)({ const Value t176377 = P14_78078; ({ const Value t176378[] = {listed({listed({listed({Value((3.0 + (e_78081 * 1.1))), Value(((y_78082 * 0.8) + 0.4))}), listed({Value((4.0 + (e_78081 * 1.1))), Value(((y_78082 * 0.8) + 0.4))})})}), ({ const Value t176379[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_78079, undefined, t176379, uint32_t(1)); }), Value(1.0)}; invoke(t176377, NM(246), SITE(116571), t176378, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// routesign 98382
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K_78551 = c[0]; Value q2_78552 = c[1]; Value T4_78553 = c[2]; 
Value P14_78554 = ({ const Value t177645[] = {K_78551, T4_78553}; call(G.at7_3111, undefined, t177645, uint32_t(2)); }); Value f3_78555 = ({ const Value t177646[] = {K_78551}; call(G.near6_2238, undefined, t177646, uint32_t(1)); }); const Value t177649 = listOf(({ Value t177648 = G.ROUTES_3125; element(t177648, ({ const Value t177647[] = {get(q2_78552, NM(110), SITE(117242)), Value(8.0)}; call(G.mod2_3019, undefined, t177647, uint32_t(2)); })); })); Value near1_78556 = element(t177649, 0.0); Value far1_78557 = element(t177649, 1.0); Value gap3_78558 = element(t177649, 2.0); Value no_78559 = element(t177649, 3.0); Value n3_78560 = ({ Value t177651; t177651 = ({ const Value t177655 = ({ Value t177654 = get(get(get(K_78551, NM(119), SITE(117243)), NM(78), SITE(117244)), NM(392), SITE(117245)); element(t177654, get(({ const Value t177652 = get(K_78551, NM(119), SITE(117246)); ({ const Value t177653[] = {get(q2_78552, NM(77), SITE(117247))}; invoke(t177652, NM(53), SITE(117248), t177653, uint32_t(1)); }); }), NM(376), SITE(117249))); }); if (t177655.none()) goto L177650; get(t177655, NM(414), SITE(117250)); }); L177650: t177651; });
double w_78561 = 3.4; Value col_78562 = (truthy(n3_78560) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_78563 = ({ const Value t177656[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78555, undefined, t177656, uint32_t(1)); });
(void)({ const Value t177657 = P14_78554; ({ const Value t177658[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t177659[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78555, undefined, t177659, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_78554, NM(235), SITE(117251))))))}; invoke(t177657, NM(246), SITE(117252), t177658, uint32_t(3)); }); });
(void)({ const Value t177660[] = {K_78551, P14_78554, Value(((-w_78561) / 2.0)), Value(2.3), Value(w_78561), Value(1.7), col_78562}; call(G.blue_3122, undefined, t177660, uint32_t(7)); });
{ double e_78564 = 0.0;
for (; (e_78564 < 2.0); (e_78564 = (e_78564 + 1.0))) {
{
const Value t177663 = listOf(({ Value t177662 = G.PLACES4_3124; element(t177662, (truthy(e_78564) ? far1_78557 : near1_78556)); })); Value jp_78565 = element(t177663, 0.0); Value en_78566 = element(t177663, 1.0); double y_78567 = (3.32 - (e_78564 * 0.74)); double km_78568 = ({ double t177665 = (3.0 + double(i32((num(({ const Value t177664[] = {get(q2_78552, NM(110), SITE(117253)), Value(8.0)}; call(G.hash_226, undefined, t177664, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t177665 + (e_78564 * num(gap3_78558))); });
(void)({ const Value t177666 = P14_78554; ({ const Value t177667[] = {jp_78565, Value((-1.5)), Value(y_78567), Value(0.42), W8_78563, TX(12)}; invoke(t177666, NM(37), SITE(117254), t177667, uint32_t(6)); }); });
(void)({ const Value t177668 = P14_78554; ({ const Value t177669[] = {en_78566, Value((-0.42)), Value((y_78567 + 0.04)), Value(0.22), W8_78563, TX(12)}; invoke(t177668, NM(37), SITE(117255), t177669, uint32_t(6)); }); });
(void)({ const Value t177670 = P14_78554; ({ const Value t177671[] = {add(Value(km_78568), TX(2)), Value(1.52), Value(y_78567), Value(0.36), W8_78563, TX(9)}; invoke(t177670, NM(37), SITE(117256), t177671, uint32_t(6)); }); });
}
} }
(void)({ const Value t177672 = P14_78554; ({ const Value t177673[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t177674[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78555, undefined, t177674, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_78554, NM(235), SITE(117257))))))}; invoke(t177672, NM(246), SITE(117258), t177673, uint32_t(3)); }); });
(void)({ const Value t177675 = P14_78554; ({ const Value t177676[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t177677[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78555, undefined, t177677, uint32_t(1)); })}; invoke(t177675, NM(245), SITE(117259), t177676, uint32_t(2)); }); });
(void)({ const Value t177678 = P14_78554; ({ const Value t177679[] = {Value(toStr(no_78559)), Value(0.0), Value(1.78), Value(0.27), W8_78563}; invoke(t177678, NM(37), SITE(117260), t177679, uint32_t(5)); }); });
return undefined;
}
// fieldshrine 98495
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value K_78629 = c[0]; Value q2_78630 = c[1]; Value T4_78631 = c[2]; 
Value P14_78632 = ({ const Value t177918[] = {K_78629, T4_78631}; call(G.at7_3111, undefined, t177918, uint32_t(2)); }); Value f3_78633 = ({ const Value t177919[] = {K_78629}; call(G.near6_2238, undefined, t177919, uint32_t(1)); });
(void)({ const Value t177920[] = {K_78629, P14_78632, Value((-1.6)), Value(8.0), TX(2261), ({ const Value t177921[] = {get(q2_78630, NM(110), SITE(117392)), Value(6.0)}; call(G.mod2_3019, undefined, t177921, uint32_t(2)); })}; call(G.grow2_3006, undefined, t177920, uint32_t(6)); });
(void)({ const Value t177922[] = {K_78629, P14_78632, Value(2.4), Value(6.0), TX(8547), ({ const Value t177923[] = {add(get(q2_78630, NM(110), SITE(117393)), Value(1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t177923, uint32_t(2)); })}; call(G.grow2_3006, undefined, t177922, uint32_t(6)); });
(void)({ const Value t177924[] = {K_78629, P14_78632, Value((-0.6)), Value(2.4), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t177924, uint32_t(6)); });
(void)({ const Value t177925 = P14_78632; ({ const Value t177926[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t177927[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_78633, undefined, t177927, uint32_t(1)); })}; invoke(t177925, NM(82), SITE(117394), t177926, uint32_t(5)); }); });
(void)({ const Value t177928 = P14_78632; ({ const Value t177929[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t177930[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_78633, undefined, t177930, uint32_t(1)); })}; invoke(t177928, NM(82), SITE(117395), t177929, uint32_t(5)); }); });
(void)({ const Value t177931 = P14_78632; ({ const Value t177932[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t177933[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_78633, undefined, t177933, uint32_t(1)); })}; invoke(t177931, NM(245), SITE(117396), t177932, uint32_t(2)); }); });
return undefined;
}
// teapickers 99082
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value K_79071 = c[0]; Value q2_79072 = c[1]; Value T4_79073 = c[2]; 
double n3_79074 = (3.0 + double(i32((num(({ const Value t179226 = T4_79073; ({ const Value t179227[] = {Value(1.0)}; invoke(t179226, NM(126), SITE(118151), t179227, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79075 = ({ const Value t179228[] = {K_79071, T4_79073}; call(G.at7_3111, undefined, t179228, uint32_t(2)); }); Value f3_79076 = ({ const Value t179229[] = {K_79071}; call(G.near6_2238, undefined, t179229, uint32_t(1)); });
{ double j_79077 = 0.0;
for (; (j_79077 < n3_79074); (j_79077 = (j_79077 + 1.0))) {
{
double a2_79078 = ((j_79077 - (n3_79074 / 2.0)) * 1.8);
(void)({ const Value t179231 = K_79071; ({ const Value t179232[] = {add(get(q2_79072, NM(77), SITE(118152)), Value(a2_79078)), get(q2_79072, NM(108), SITE(118153)), ({ Obj* t179233 = object(8); copyInto(t179233, ({ const Value t179234 = K_79071; ({ const Value t179235[] = {({ Value t179236 = get(q2_79072, NM(110), SITE(118154)); add(t179236, Value(j_79077)); })}; invoke(t179234, NM(353), SITE(118155), t179235, uint32_t(1)); }); })); t179233->put(NM(130), TX(8639)); t179233->put(NM(131), TX(8639)); t179233->put(NM(143), Value(2.0)); t179233->put(NM(144), TX(7810)); t179233->put(NM(113), TX(625)); t179233->put(NM(123), Value(({ double t179237 = (num(get(K_79071, NM(123), SITE(118156))) * 0.5); (t179237 + j_79077); }))); t179233->put(NM(114), Value((truthy(double(i32(j_79077) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t179233}; })}; invoke(t179231, NM(125), SITE(118157), t179232, uint32_t(3)); }); });
(void)({ const Value t179238 = P14_79075; ({ const Value t179239[] = {listed({listed({listed({Value((a2_79078 - 0.16)), Value(1.3)}), listed({Value((a2_79078 + 0.16)), Value(1.0)})})}), ({ const Value t179240[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_79076, undefined, t179240, uint32_t(1)); }), Value(1.4)}; invoke(t179238, NM(246), SITE(118158), t179239, uint32_t(3)); }); });
(void)({ const Value t179241 = P14_79075; ({ const Value t179242[] = {listed({listed({Value((a2_79078 + (truthy(double(i32(j_79077) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_79078 + (truthy(double(i32(j_79077) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_79078 + (truthy(double(i32(j_79077) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_79078 + (truthy(double(i32(j_79077) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t179243[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_79076, undefined, t179243, uint32_t(1)); })}; invoke(t179241, NM(245), SITE(118159), t179242, uint32_t(2)); }); });
}
} }
return undefined;
}
// hoshigaki 99169
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value K_79146 = c[0]; Value q2_79147 = c[1]; Value T4_79148 = c[2]; 
Value P14_79149 = ({ const Value t179428[] = {K_79146, T4_79148}; call(G.at7_3111, undefined, t179428, uint32_t(2)); }); Value f3_79150 = ({ const Value t179429[] = {K_79146}; call(G.near6_2238, undefined, t179429, uint32_t(1)); });
for (Walk t179430(listed({Value((-2.4)), Value(2.4)})); t179430.next();) { Value a2_79151 = t179430.now();
(void)({ const Value t179431 = P14_79149; ({ const Value t179432[] = {listed({listed({listed({a2_79151, Value(0.0)}), listed({a2_79151, Value(2.6)})})}), ({ const Value t179433[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79150, undefined, t179433, uint32_t(1)); }), Value(1.8)}; invoke(t179431, NM(246), SITE(118265), t179432, uint32_t(3)); }); });
}
(void)({ const Value t179434 = P14_79149; ({ const Value t179435[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t179436[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_79150, undefined, t179436, uint32_t(1)); }), Value(1.8)}; invoke(t179434, NM(246), SITE(118266), t179435, uint32_t(3)); }); });
{ double e_79152 = 0.0;
for (; (e_79152 < 11.0); (e_79152 = (e_79152 + 1.0))) {
{
double a2_79153 = ((-2.2) + (e_79152 * 0.44));
(void)({ const Value t179438 = P14_79149; ({ const Value t179439[] = {listed({listed({listed({Value(a2_79153), Value(2.5)}), listed({Value(a2_79153), Value(0.9)})})}), get(T4_79148, NM(239), SITE(118267)), Value(0.5)}; invoke(t179438, NM(246), SITE(118268), t179439, uint32_t(3)); }); });
{ double k_79154 = 0.0;
for (; (k_79154 < 5.0); (k_79154 = (k_79154 + 1.0))) {
(void)({ const Value t179441 = P14_79149; ({ const Value t179442[] = {Value(a2_79153), Value((2.2 - (k_79154 * 0.3))), Value(0.1), ({ const Value t179443[] = {({ const Value t179444[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t179445[] = {get(q2_79147, NM(110), SITE(118269)), Value(e_79152), Value(k_79154)}; call(G.hash_226, undefined, t179445, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t179444, uint32_t(3)); })}; call(f3_79150, undefined, t179443, uint32_t(1)); }), Value(false)}; invoke(t179441, NM(231), SITE(118270), t179442, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// road5 99426
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value K_79265 = c[0]; Value o_79266 = c[1]; 
(void)({ const Value t179743[] = {K_79265, o_79266}; call(G.centre_6554, undefined, t179743, uint32_t(2)); });
(void)f3521(K_79265, o_79266);
(void)f3530(K_79265);
return undefined;
}
// function 100512
Value w13163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_79508 = c[0]; 
if (less(get(self, NM(847), SITE(118637)), Value(0.02), 1)) {
(void)({ const double t180091 = ({ Value t180090 = ({ const Value t180089 = get(o_79508, NM(847), SITE(118638)); truthy(t180089) ? t180089 : Value(0.0); }); Jmax(num(t180090), num(get(self, NM(847), SITE(118639)))); }); set(o_79508, NM(847), Value(t180091), SITE(118640)); t180091; });
}
return undefined;
}
// function 101438
Value w13225(const Call& c) { (void)c;   const Value top2_79762 = c.fn->held_()[0]; const double most_79767 = num(c.fn->held_()[1]); const Value G16_79761 = c.fn->held_()[2];  Value q2_79781 = c[0]; Value i_79782 = c[1]; 
return Value(({ Value t180548 = element(top2_79762, i_79782); Jmin(num(t180548), Jmax(num(q2_79781), (f13224(i_79782, G16_79761) + most_79767))); }));
}
// pt 101616
Value f13259(Value u_80007, Value y_80008, Value v_80009, Value m3_79985, Value U2_79983, Value V3_79984) { 
return listed({({ Value t180886 = ({ Value t180885 = element(m3_79985, 0.0); add(t180885, Value((num(element(U2_79983, 0.0)) * num(u_80007)))); }); add(t180886, Value((num(element(V3_79984, 0.0)) * num(v_80009)))); }), add(({ Value t180887 = element(m3_79985, 1.0); add(t180887, Value((num(element(U2_79983, 1.0)) * num(u_80007)))); }), y_80008), ({ Value t180889 = ({ Value t180888 = element(m3_79985, 2.0); add(t180888, Value((num(element(U2_79983, 2.0)) * num(u_80007)))); }); add(t180889, Value((num(element(V3_79984, 2.0)) * num(v_80009)))); })});
}
// function 102305
Value w13282(const Call& c) { (void)c;   const Value X_80130 = c.fn->held_()[0];  Value b_80131 = c[0]; 
return Value((less(X_80130, get(b_80131, NM(77), SITE(119301)), 1) && less(X_80130, get(b_80131, NM(75), SITE(119302)), 0)));
}
// lamp 102853
Value w13306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80234 = c[0]; Value d_80235 = c[1]; Value y_80236 = c[2]; Value t181086 = c[3]; if (t181086.undef()) t181086 = Value(object()); Value o_80237 = t181086; 
(void)({ const Value t181087 = get(self, NM(258), SITE(119370)); ({ const Value t181088[] = {({ Obj* t181089 = object(8); t181089->put(NM(83), X_80234); t181089->put(NM(217), d_80235); t181089->put(NM(8), y_80236); t181089->put(NM(126), Value(4.6)); t181089->put(NM(128), listed({Value(1.0), Value(0.95), Value(0.84)})); t181089->put(NM(95), Value(0.85)); t181089->put(NM(1677), Value(4.4)); copyInto(t181089, o_80237); Value{t181089}; })}; invoke(t181087, NM(2), SITE(119371), t181088, uint32_t(1)); }); });
return undefined;
}
// mobile 103038
Value w13324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80368 = c[0]; Value d_80369 = c[1]; 
(void)({ const Value t181398 = self; ({ const Value t181399[] = {X_80368, d_80369}; invoke(t181398, NM(53), SITE(119540), t181399, uint32_t(2)); }); });
(void)({ const Value t181400 = self; ({ const Value t181401[] = {Value((num(X_80368) - 1.0)), add(X_80368, Value(1.0)), Value((num(d_80369) - 0.5)), add(d_80369, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3308, NM(1692), SITE(119541))}; invoke(t181400, NM(82), SITE(119542), t181401, uint32_t(7)); }); });
(void)({ const Value t181402 = self; ({ const Value t181403[] = {listed({X_80368}), Value((num(d_80369) - 0.53)), Value(0.32)}; invoke(t181402, NM(1432), SITE(119543), t181403, uint32_t(3)); }); });
(void)({ const Value t181404 = self; ({ const Value t181405[] = {Value((num(X_80368) - 0.06)), add(X_80368, Value(0.06)), Value((num(d_80369) - 0.06)), add(d_80369, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3308, NM(1699), SITE(119544))}; invoke(t181404, NM(82), SITE(119545), t181405, uint32_t(7)); }); });
for (Walk t181406(listed({Value(7.1), Value(7.7)})); t181406.next();) { Value y_80370 = t181406.now();
(void)({ const Value t181407 = self; ({ const Value t181408[] = {Value((num(X_80368) - 0.75)), add(X_80368, Value(0.75)), Value((num(d_80369) - 0.3)), Value((num(d_80369) - 0.08)), y_80370, add(y_80370, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181407, NM(82), SITE(119546), t181408, uint32_t(7)); }); });
}
(void)({ const Value t181409 = self; ({ const Value t181410[] = {X_80368, Value((num(d_80369) - 0.4)), Value(7.7), made(SHAPE(1943), {Value(4.0), ({ const Value t181411 = get(get(self, NM(1746), SITE(119547)), NM(1331), SITE(119548)); truthy(t181411) ? t181411 : Value(0.8); }), Value(3.4)})}; invoke(t181409, NM(257), SITE(119549), t181410, uint32_t(4)); }); });
return undefined;
}
// cart 103263
Value w13348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80571 = c[0]; Value d_80572 = c[1]; Value t181754 = c[2]; if (t181754.undef()) t181754 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_80573 = t181754; 
(void)({ const Value t181755 = self; ({ const Value t181756[] = {add(X_80571, Value(2.0)), d_80572}; invoke(t181755, NM(53), SITE(119688), t181756, uint32_t(2)); }); });
Value D9_80574 = add(d_80572, Value(1.5)); Value w_80575 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t181757 = self; ({ const Value t181758[] = {X_80571, add(X_80571, Value(2.9)), add(d_80572, Value(0.1)), Value((num(D9_80574) - 0.1)), Value(0.92), Value(1.02), w_80575}; invoke(t181757, NM(82), SITE(119689), t181758, uint32_t(7)); }); });
for (Walk t181759(listed({add(d_80572, Value(0.12)), Value((num(D9_80574) - 0.12))})); t181759.next();) { Value e_80576 = t181759.now();
{
(void)({ const Value t181760 = self; ({ const Value t181761[] = {X_80571, Value(1.42), e_80576, add(X_80571, Value(2.9)), Value(1.42), e_80576, Value(0.07), w_80575}; invoke(t181760, NM(576), SITE(119690), t181761, uint32_t(8)); }); });
{ double i_80577 = 0.0;
for (; (i_80577 < 6.0); (i_80577 = (i_80577 + 1.0))) {
(void)({ const Value t181763 = self; ({ const Value t181764[] = {({ Value t181765 = add(X_80571, Value(0.1)); add(t181765, Value((i_80577 * 0.54))); }), e_80576, Value(1.02), Value(1.45), Value(0.05), ({ const Value t181766[] = {w_80575, Value(0.9)}; call(G.dim6_3307, undefined, t181766, uint32_t(2)); })}; invoke(t181763, NM(460), SITE(119691), t181764, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181767 = self; ({ const Value t181768[] = {add(X_80571, Value(2.9)), Value(0.95), add(d_80572, Value(0.5)), add(X_80571, Value(5.2)), Value(0.16), add(d_80572, Value(0.72)), Value(0.1), w_80575}; invoke(t181767, NM(576), SITE(119692), t181768, uint32_t(8)); }); });
(void)({ const Value t181769 = self; ({ const Value t181770[] = {add(X_80571, Value(2.9)), Value(0.95), Value((num(D9_80574) - 0.5)), add(X_80571, Value(5.2)), Value(0.16), Value((num(D9_80574) - 0.72)), Value(0.1), ({ const Value t181771[] = {w_80575, Value(0.9)}; call(G.dim6_3307, undefined, t181771, uint32_t(2)); })}; invoke(t181769, NM(576), SITE(119693), t181770, uint32_t(8)); }); });
(void)({ const Value t181772 = self; ({ const Value t181773[] = {add(X_80571, Value(5.1)), Value(0.14), add(d_80572, Value(0.1)), add(X_80571, Value(5.22)), Value(0.14), Value((num(D9_80574) - 0.1)), Value(0.1), ({ const Value t181774[] = {w_80575, Value(1.1)}; call(G.dim6_3307, undefined, t181774, uint32_t(2)); })}; invoke(t181772, NM(576), SITE(119694), t181773, uint32_t(8)); }); });
for (Walk t181775(listed({d_80572, D9_80574})); t181775.next();) { Value e_80578 = t181775.now();
{
{ double i_80579 = 0.0;
for (; (i_80579 < 10.0); (i_80579 = (i_80579 + 1.0))) {
{
double a2_80580 = (((i_80579 / 10.0) * M_PI) * 2.0); double b_80581 = (a2_80580 + (M_PI / 5.0)); double r_80582 = 0.74;
(void)({ const Value t181777 = self; ({ const Value t181778[] = {add(add(X_80571, Value(1.4)), Value((std::cos(a2_80580) * r_80582))), Value((0.72 + (std::sin(a2_80580) * r_80582))), e_80578, add(add(X_80571, Value(1.4)), Value((std::cos(b_80581) * r_80582))), Value((0.72 + (std::sin(b_80581) * r_80582))), e_80578, Value(0.1), ({ const Value t181779[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim6_3307, undefined, t181779, uint32_t(2)); })}; invoke(t181777, NM(576), SITE(119695), t181778, uint32_t(8)); }); });
if ((i_80579 < 5.0)) {
(void)({ const Value t181780 = self; ({ const Value t181781[] = {Value((num(add(X_80571, Value(1.4))) - (std::cos(a2_80580) * r_80582))), Value((0.74 - (std::sin(a2_80580) * r_80582))), e_80578, add(add(X_80571, Value(1.4)), Value((std::cos(a2_80580) * r_80582))), Value((0.74 + (std::sin(a2_80580) * r_80582))), e_80578, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t181780, NM(576), SITE(119696), t181781, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t181782 = self; ({ const Value t181783[] = {add(X_80571, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_80578) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t181782, NM(231), SITE(119697), t181783, uint32_t(5)); }); });
}
}
if (truthy(load_80573)) {
{
(void)({ const Value t181784 = self; ({ const Value t181785[] = {add(X_80571, Value(0.9)), Value(1.45), add(d_80572, Value(0.75)), Value(0.72), load_80573, Value(0.8)}; invoke(t181784, NM(709), SITE(119698), t181785, uint32_t(6)); }); });
(void)({ const Value t181786 = self; ({ const Value t181787[] = {add(X_80571, Value(1.95)), Value(1.5), add(d_80572, Value(0.75)), Value(0.78), ({ const Value t181788[] = {load_80573, Value(1.05)}; call(G.dim6_3307, undefined, t181788, uint32_t(2)); }), Value(0.8)}; invoke(t181786, NM(709), SITE(119699), t181787, uint32_t(6)); }); });
}
}
return undefined;
}
// function 105132
Value w13463(const Call& c) { (void)c;   const Value s2_81256 = c.fn->held_()[0];  Value a2_81263 = c[0]; Value b_81264 = c[1]; 
return Value(({ double t183827 = std::fabs((num(get(a2_81263, NM(83), SITE(120736))) - num(s2_81256))); (t183827 - std::fabs((num(get(b_81264, NM(83), SITE(120737))) - num(s2_81256)))); }));
}
// cell 105505
Value w13487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81344 = c[0]; Value pick7_81345 = c[1]; Value draw4_81346 = c[2]; Value t183910 = c[3]; if (t183910.undef()) t183910 = Value(1.0); Value wide4_81347 = t183910; 
Value key7_81348 = add(name_81344, pick7_81345);
Value q2_81349 = ({ const Value t183911 = get(self, NM(1611), SITE(120802)); ({ const Value t183912[] = {key7_81348}; invoke(t183911, NM(176), SITE(120803), t183912, uint32_t(1)); }); });
if (truthy(q2_81349)) {
return q2_81349;
}
Value n3_81350 = get(get(self, NM(1611), SITE(120804)), NM(177), SITE(120805));
if (less(n3_81350, Value(({ double t183913 = G.ROW4_3375; (t183913 * G.ROW4_3375); })), 3)) {
return get(({ const Value t183915 = ({ const Value t183914 = get(self, NM(1611), SITE(120806)); invoke(t183914, NM(1296), SITE(120807), nullptr, uint32_t(0)); }); invoke(t183915, NM(494), SITE(120808), nullptr, uint32_t(0)); }), NM(495), SITE(120809));
}
Value c2_81351 = get(self, NM(128), SITE(120810)); double k_81352 = ((G.CELL13_3374 / Jmax(num(wide4_81347), 1.02)) * 0.97);
(void)({ const Value t183916 = c2_81351; ({ const Value t183917[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183916, NM(1039), SITE(120811), t183917, uint32_t(6)); }); });
(void)({ const Value t183918 = c2_81351; ({ const Value t183919[] = {Value(0.0), Value(0.0), Value(G.CELL13_3374), Value(G.CELL13_3374)}; invoke(t183918, NM(1771), SITE(120812), t183919, uint32_t(4)); }); });
(void)({ const Value t183920 = c2_81351; ({ const Value t183921[] = {Value(k_81352), Value(0.0), Value(0.0), Value((-k_81352)), Value((G.CELL13_3374 / 2.0)), Value((G.CELL13_3374 - 1.0))}; invoke(t183920, NM(1039), SITE(120813), t183921, uint32_t(6)); }); });
(void)({ const Value t183923 = ({ const Value t183922 = TX(82); set(c2_81351, NM(157), t183922, SITE(120814)); t183922; }); set(c2_81351, NM(156), t183923, SITE(120815)); t183923; });
(void)({ const Value t183924[] = {c2_81351, pick7_81345}; call(draw4_81346, undefined, t183924, uint32_t(2)); });
(void)(q2_81349 = made(SHAPE(1967), {Value(({ double t183925 = Jmod(num(n3_81350), G.ROW4_3375); (t183925 / G.ROW4_3375); })), Value(({ double t183926 = double(i32((num(n3_81350) / G.ROW4_3375)) | i32(0.0)); (t183926 / G.ROW4_3375); })), Value((G.CELL13_3374 / k_81352)), Value((G.CELL13_3374 / k_81352))}));
(void)({ const Value t183927 = get(self, NM(1611), SITE(120816)); ({ const Value t183928[] = {key7_81348, q2_81349}; invoke(t183927, NM(179), SITE(120817), t183928, uint32_t(2)); }); });
(void)({ const Value t183929 = get(self, NM(312), SITE(120818)); ({ const Value t183930[] = {get(self, NM(1321), SITE(120819)), get(c2_81351, NM(1498), SITE(120820)), Value(({ double t183931 = Jmod(num(n3_81350), G.ROW4_3375); (t183931 * G.CELL13_3374); })), Value(({ double t183932 = double(i32((num(n3_81350) / G.ROW4_3375)) | i32(0.0)); (t183932 * G.CELL13_3374); })), Value(false)}; invoke(t183929, NM(161), SITE(120821), t183930, uint32_t(5)); }); });
(void)({ const bool t183933 = true; set(self, NM(1352), Value(t183933), SITE(120822)); t183933; });
return q2_81349;
}
// dim7 105748
Value w13518(const Call& c) { (void)c;     Value q2_81533 = c[0]; Value k_81534 = c[1]; 
return listed({Value((num(element(q2_81533, 0.0)) * num(k_81534))), Value((num(element(q2_81533, 1.0)) * num(k_81534))), Value((num(element(q2_81533, 2.0)) * num(k_81534)))});
}
// field 105972
Value w13562(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81738 = c[0]; Value t184577 = c[1]; if (t184577.undef()) t184577 = Value(24.0); Value n3_81739 = t184577; 
return Value(function(w13563, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_81551), 0)}, 2));
}
// plate5 106926
Value f13780(double w_82858, double h4_82859, Value t_82860, Value k_82861) { 
return Value(function(w13781, "", 1, {Value(w_82858), Value(h4_82859), t_82860}, 2));
}
// up6 110832
Value f14010(Value u_83801, Value v_83802, bool far7_83792) { Globals& G = *now_; 
double k2_83803 = ({ double t188352 = (9.0 / Jmax(0.1, ({ Value t188350 = get(v_83802, NM(182), SITE(124189)); (num(t188350) - num(get(u_83801, NM(182), SITE(124190)))); }))); Jmin(Jmin(1.0, t188352), ((far7_83792 ? 60.0 : 9.0) / std::fabs(({ Value t188351 = get(v_83802, NM(217), SITE(124191)); (num(t188351) - num(get(u_83801, NM(217), SITE(124192)))); })))); });
return listed({({ const Value t188353[] = {element(get(u_83801, NM(221), SITE(124193)), 0.0), element(get(v_83802, NM(221), SITE(124194)), 0.0), Value(k2_83803)}; call(G.mix3_223, undefined, t188353, uint32_t(3)); }), add(({ const Value t188354[] = {element(get(u_83801, NM(221), SITE(124195)), 1.0), element(get(v_83802, NM(221), SITE(124196)), 1.0), Value(k2_83803)}; call(G.mix3_223, undefined, t188354, uint32_t(3)); }), Value(0.25)), ({ const Value t188355[] = {element(get(u_83801, NM(221), SITE(124197)), 2.0), element(get(v_83802, NM(221), SITE(124198)), 2.0), Value(k2_83803)}; call(G.mix3_223, undefined, t188355, uint32_t(3)); })});
}
// function 110900
Value w14025(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_83658 = c.fn->held_()[0]; const Value sm_83765 = c.fn->held_()[1]; const double s0_83773 = num(c.fn->held_()[2]); const double S03_83660 = num(c.fn->held_()[3]); const Value LG_83680 = c.fn->held_()[4]; Box* i_83756 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_83837 = c[0]; 
return listed({Value((({ double t188373 = ((({ Value t188372 = ({ const Value t188366[] = {get(get(w_83658, NM(78), SITE(124217)), NM(49), SITE(124218)), ({ Value t188368; t188368 = ({ const Value t188371 = element(({ const Value t188369 = get(self, NM(78), SITE(124219)); ({ const Value t188370[] = {Value((num(sm_83765) - 1.0)), add(sm_83765, Value(1.0))}; invoke(t188369, NM(1356), SITE(124220), t188370, uint32_t(2)); }); }), 0.0); if (t188371.none()) goto L188367; get(t188371, NM(56), SITE(124221)); }); L188367: t188368; })}; call(G.soilOf2_1596, undefined, t188366, uint32_t(2)); }); !equal(t188372, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_83773); (t188373 - num(get(e_83837, NM(77), SITE(124222)))); }) + S03_83660)), Value(({ Value t188374 = get(e_83837, NM(182), SITE(124223)); (num(t188374) - num(get(element(LG_83680, i_83756->v), NM(200), SITE(124224)))); }))});
}
// o 111237
Value w14107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_84173 = c.fn->held_()[0]; const Value side7_84156 = c.fn->held_()[1];  Value p_84184 = c[0]; 
double u_84185 = 0.0;
for (Walk t189013(to_84173); t189013.next();) { Value i_84186 = t189013.now();
(void)(u_84185 = ({ double t189019 = u_84185; Jmax(t189019, (1.0 - num(({ const Value t189014[] = {Value((({ Value t189018 = get(p_84184, NM(77), SITE(124759)); less(t189018, get(i_84186, NM(77), SITE(124760)), 0); }) ? ({ Value t189015 = get(i_84186, NM(77), SITE(124753)); (num(t189015) - num(get(p_84184, NM(77), SITE(124754)))); }) : (({ Value t189017 = get(p_84184, NM(77), SITE(124757)); less(t189017, get(i_84186, NM(75), SITE(124758)), 1); }) ? ({ Value t189016 = get(p_84184, NM(77), SITE(124755)); (num(t189016) - num(get(i_84186, NM(75), SITE(124756)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t189014, uint32_t(3)); })))); }));
}
return Value((num(side7_84156) * num(({ Value t189026 = (less(side7_84156, Value(0.0), 0) ? get(p_84184, NM(1665), SITE(124761)) : get(p_84184, NM(1678), SITE(124762))); add(t189026, ({ const Value t189020[] = {({ const Value t189021[] = {({ const Value t189023 = p_84184; Value t189022 = get(t189023, NM(554), SITE(124763)); if (!truthy(t189022)) { t189022 = ({ const Value t189024 = get(self, NM(4), SITE(124765)); ({ const Value t189025[] = {get(p_84184, NM(77), SITE(124766))}; invoke(t189024, NM(116), SITE(124767), t189025, uint32_t(1)); }); }); set(t189023, NM(554), t189022, SITE(124764)); } t189022; }), side7_84156}; call(G.railOff_983, undefined, t189021, uint32_t(2)); }), Value(0.24), Value(u_84185)}; call(G.mix3_223, undefined, t189020, uint32_t(3)); })); }))));
}
// function 111443
Value w14145(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84469 = c.fn->held_()[0]; const Value ch2_84433 = c.fn->held_()[1];  Value e_84470 = c[0]; 
return Value(({ double t189479 = std::fabs(({ Value t189478 = get(e_84470, NM(77), SITE(125186)); (num(t189478) - f14144(q2_84469, ch2_84433)); })); less(Value(t189479), add(get(G.STOP_674, NM(100), SITE(125187)), Value(20.0)), 0); }));
}
// function 111561
Value w14163(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value K_84568 = c[0]; 
(void)f820(K_84568, get(i_84525, NM(110), SITE(125826)), 0.0, undefined, undefined);
return undefined;
}
// pt 111865
Value w14192(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_84778 = c.fn->held_()[0];  Value X_84800 = c[0]; Value o_84801 = c[1]; Value h4_84802 = c[2]; 
Value p_84803 = ({ const Value t190237 = self; ({ const Value t190238[] = {X_84800, out10_84778}; invoke(t190237, NM(173), SITE(126186), t190238, uint32_t(2)); }); }); Value l_84804 = ({ const Value t190239[] = {p_84803, o_84801}; call(G.bow2_3193, undefined, t190239, uint32_t(2)); });
return listed({({ Value t190240 = get(p_84803, NM(7), SITE(126187)); add(t190240, Value((num(get(p_84803, NM(128), SITE(126188))) * num(l_84804)))); }), Value((num(h4_84802) - num(get(out10_84778, NM(8), SITE(126189))))), ({ Value t190241 = get(p_84803, NM(108), SITE(126190)); add(t190241, Value((num(get(p_84803, NM(115), SITE(126191))) * num(l_84804)))); })});
}
// lid 114376
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85577 = c[0]; 
(void)({ const Value t192013 = P14_85577; ({ const Value t192014[] = {({ const Value t192015[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192015, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192013, NM(236), SITE(127605), t192014, uint32_t(4)); }); });
return undefined;
}
// back 114946
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85689 = c[0]; 
(void)({ const Value t192577[] = {P14_85689, ({ const Value t192578[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3628, undefined, t192578, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3671, undefined, t192577, uint32_t(5)); });
(void)({ const Value t192579 = P14_85689; ({ const Value t192580[] = {({ const Value t192581[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3628, undefined, t192581, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t192579, NM(181), SITE(127770), t192580, uint32_t(3)); }); });
(void)({ const Value t192582 = P14_85689; ({ const Value t192583[] = {({ const Value t192584[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3628, undefined, t192584, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.4)}; invoke(t192582, NM(183), SITE(127771), t192583, uint32_t(4)); }); });
(void)({ const Value t192585 = P14_85689; ({ const Value t192586[] = {({ const Value t192587[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3628, undefined, t192587, uint32_t(5)); }), TX(2510), Value(0.7)}; invoke(t192585, NM(181), SITE(127772), t192586, uint32_t(3)); }); });
Value L3_85690 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t192588[] = {P14_85689, L3_85690, TX(8889), Value(true), Value(4.0), TX(2510)}; call(G.lam_6673, undefined, t192588, uint32_t(6)); });
(void)({ const Value t192589[] = {P14_85689, Value(46.0), Value(74.0), TX(1575), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6676, undefined, t192589, uint32_t(7)); });
(void)({ const Value t192590[] = {P14_85689, Value(61.0), TX(1830)}; call(G.plate4_6677, undefined, t192590, uint32_t(3)); });
(void)({ const Value t192591 = P14_85689; ({ const Value t192592[] = {({ const Value t192593[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t192593, uint32_t(5)); }), TX(8816)}; invoke(t192591, NM(96), SITE(127773), t192592, uint32_t(2)); }); });
(void)({ const Value t192594 = P14_85689; ({ const Value t192595[] = {TX(1421), ({ const Value t192596[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3628, undefined, t192596, uint32_t(5)); })}; invoke(t192594, NM(257), SITE(127774), t192595, uint32_t(2)); }); });
(void)({ const Value t192597[] = {P14_85689, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192597, uint32_t(4)); });
return undefined;
}
// lamps 116710
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85985 = c[0]; 
(void)({ const Value t194469 = P15_85985; ({ const Value t194470[] = {({ const Value t194471[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3628, undefined, t194471, uint32_t(5)); }), TX(2510)}; invoke(t194469, NM(96), SITE(128300), t194470, uint32_t(2)); }); });
for (Walk t194472(listed({Value(82.0), Value(102.0)})); t194472.next();) { Value x_85986 = t194472.now();
(void)f4564(P15_85985, TX(180), x_85986, 122.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194473 = P15_85985; ({ const Value t194474[] = {TX(1857), ({ const Value t194475[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3628, undefined, t194475, uint32_t(5)); })}; invoke(t194473, NM(257), SITE(128301), t194474, uint32_t(2)); }); });
return undefined;
}
// back 117264
Value w14577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86105 = c[0]; 
(void)({ const Value t195033 = P14_86105; ({ const Value t195034[] = {({ const Value t195035[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3628, undefined, t195035, uint32_t(4)); }), TX(1424), Value(0.25)}; invoke(t195033, NM(181), SITE(128475), t195034, uint32_t(3)); }); });
Value b_86106 = ({ const Value t195036[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3628, undefined, t195036, uint32_t(5)); });
(void)({ const Value t195037 = P14_86105; ({ const Value t195038[] = {b_86106, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t195037, NM(181), SITE(128476), t195038, uint32_t(2)); }); });
(void)({ const Value t195039 = P14_86105; ({ const Value t195040[] = {b_86106, Value(0.6), TX(1424), Value(0.7)}; invoke(t195039, NM(183), SITE(128477), t195040, uint32_t(4)); }); });
{ double i_86107 = 0.0;
for (; (i_86107 < 3.0); (i_86107 = (i_86107 + 1.0))) {
(void)({ const Value t195042 = P14_86105; ({ const Value t195043[] = {({ const Value t195044[] = {listed({Value((44.0 + (i_86107 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_86107 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_86107 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_86107 * 9.0))), Value(83.0)})}; call(G.pp_3627, undefined, t195044, uint32_t(4)); }), TX(45), Value(0.85)}; invoke(t195042, NM(96), SITE(128478), t195043, uint32_t(3)); }); });
} }
(void)({ const Value t195045[] = {P14_86105, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9031), Value(false), Value(1.4)}; call(G.lam_6673, undefined, t195045, uint32_t(5)); });
(void)({ const Value t195046 = P14_86105; ({ const Value t195047[] = {({ const Value t195048[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3627, undefined, t195048, uint32_t(3)); }), TX(45)}; invoke(t195046, NM(96), SITE(128479), t195047, uint32_t(2)); }); });
(void)({ const Value t195049[] = {P14_86105, Value(75.0)}; call(G.plate4_6677, undefined, t195049, uint32_t(2)); });
(void)({ const Value t195050 = P14_86105; ({ const Value t195051[] = {({ const Value t195052[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3628, undefined, t195052, uint32_t(4)); }), TX(2510)}; invoke(t195050, NM(96), SITE(128480), t195051, uint32_t(2)); }); });
return undefined;
}
// back 118198
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86285 = c[0]; 
(void)({ const Value t196303 = P14_86285; ({ const Value t196304[] = {({ const Value t196305[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3628, undefined, t196305, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196303, NM(181), SITE(128916), t196304, uint32_t(3)); }); });
(void)f4564(P14_86285, TX(46), Value(56.0), 76.0, 10.0, TX(2549), undefined);
(void)f4564(P14_86285, TX(1857), Value(56.0), 56.0, 4.6, TX(2510), undefined);
(void)({ const Value t196306 = P14_86285; ({ const Value t196307[] = {({ const Value t196308[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3630, undefined, t196308, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196306, NM(183), SITE(128917), t196307, uint32_t(4)); }); });
(void)({ const Value t196309[] = {P14_86285, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_3691, undefined, t196309, uint32_t(6)); });
(void)({ const Value t196310[] = {P14_86285, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6676, undefined, t196310, uint32_t(6)); });
(void)({ const Value t196311 = P14_86285; ({ const Value t196312[] = {TX(1421), ({ const Value t196313[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3628, undefined, t196313, uint32_t(5)); })}; invoke(t196311, NM(257), SITE(128918), t196312, uint32_t(2)); }); });
return undefined;
}
// g 118488
Value f14659(Value P14_86340, Value e_86342, Value back5_86341) { Globals& G = *now_; 
(void)({ const Value t196580 = P14_86340; ({ const Value t196581[] = {e_86342, (truthy(back5_86341) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t196580, NM(181), SITE(128994), t196581, uint32_t(2)); }); });
(void)({ const Value t196582 = P14_86340; ({ const Value t196583[] = {e_86342, Value(183.0), Value(245.0), (truthy(back5_86341) ? listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.4)})}))}; invoke(t196582, NM(236), SITE(128995), t196583, uint32_t(4)); }); });
for (Walk t196584(listed({Value(0.7), Value(0.4)})); t196584.next();) { Value q2_86344 = t196584.now();
(void)({ const Value t196585 = P14_86340; ({ const Value t196586[] = {({ const Value t196587[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_86344))), Value((31.0 * num(q2_86344)))}; call(G.ov_3629, undefined, t196587, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t196585, NM(183), SITE(128996), t196586, uint32_t(4)); }); });
}
{ double i_86345 = 0.0;
for (; (i_86345 < 6.0); (i_86345 = (i_86345 + 1.0))) {
(void)({ const Value t196589 = P14_86340; ({ const Value t196590[] = {glue({TX(9136), ({ const Value t196591[] = {Value(((-50.0) + (33.0 * std::cos((i_86345 * 1.047)))))}; call(G.N4_3625, undefined, t196591, uint32_t(1)); }), TX(1), ({ const Value t196592[] = {Value((214.0 + (31.0 * std::sin((i_86345 * 1.047)))))}; call(G.N4_3625, undefined, t196592, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.4)}; invoke(t196589, NM(183), SITE(128997), t196590, uint32_t(4)); }); });
} }
(void)({ const Value t196593 = P14_86340; ({ const Value t196594[] = {e_86342, Value(0.8), TX(1424), Value(0.7)}; invoke(t196593, NM(183), SITE(128998), t196594, uint32_t(4)); }); });
return undefined;
}
// nose 118873
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86413 = c[0]; 
for (Walk t196989(listed({Value(0.0), Value(46.0), Value(92.0)})); t196989.next();) { Value x_86414 = t196989.now();
(void)({ const Value t196990 = P14_86413; ({ const Value t196991[] = {({ const Value t196992[] = {listed({Value((num(x_86414) - (truthy(x_86414) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86414, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86414) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196993 = (num(x_86414) * 1.24); (t196993 - (truthy(x_86414) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3627, undefined, t196992, uint32_t(4)); }), TX(1416)}; invoke(t196990, NM(96), SITE(129107), t196991, uint32_t(2)); }); });
}
(void)({ const Value t196994 = P14_86413; ({ const Value t196995[] = {({ const Value t196996[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196996, uint32_t(5)); }), TX(1355)}; invoke(t196994, NM(181), SITE(129108), t196995, uint32_t(2)); }); });
(void)({ const Value t196997 = P14_86413; ({ const Value t196998[] = {({ const Value t196999[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3628, undefined, t196999, uint32_t(4)); }), TX(2510)}; invoke(t196997, NM(96), SITE(129109), t196998, uint32_t(2)); }); });
return undefined;
}
// CHROME 121248
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87139 = c[0]; Value x_87140 = c[1]; Value y_87141 = c[2]; Value w_87142 = c[3]; Value h4_87143 = c[4]; 
(void)({ const Value t201734 = P14_87139; ({ const Value t201735[] = {({ const Value t201736[] = {x_87140, y_87141, w_87142, h4_87143}; call(G.box6_3787, undefined, t201736, uint32_t(4)); }), x_87140, add(x_87140, w_87142), G.SHINE_3805}; invoke(t201734, NM(1804), SITE(130755), t201735, uint32_t(4)); }); });
(void)({ const Value t201737 = P14_87139; ({ const Value t201738[] = {({ const Value t201739[] = {Value(((-num(x_87140)) - num(w_87142))), y_87141, w_87142, h4_87143}; call(G.box6_3787, undefined, t201739, uint32_t(4)); }), Value(((-num(x_87140)) - num(w_87142))), Value((-num(x_87140))), G.SHINE_3805}; invoke(t201737, NM(1804), SITE(130756), t201738, uint32_t(4)); }); });
return undefined;
}
// draw 122046
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87292 = c[0]; 
Value c2_87293 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t203456[] = {P14_87292, Value(5.0)}; call(G.stalks_3796, undefined, t203456, uint32_t(2)); });
for (Walk t203457(listed({Value((-1.0)), Value(1.0)})); t203457.next();) { Value k_87295 = t203457.now();
{
(void)({ const Value t203458[] = {P14_87292, listed({listed({Value((num(k_87295) * 6.0)), Value(1.0)}), listed({Value((num(k_87295) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_87293}; call(G.spoke2_3794, undefined, t203458, uint32_t(5)); });
(void)({ const Value t203459[] = {P14_87292, listed({listed({Value((num(k_87295) * 3.4)), Value((-4.0))}), listed({Value((num(k_87295) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_87293}; call(G.spoke2_3794, undefined, t203459, uint32_t(5)); });
}
}
(void)({ const Value t203460[] = {P14_87292, Value(18.6), Value(3.2), c2_87293}; call(G.rim2_3793, undefined, t203460, uint32_t(4)); });
Value h4_87294 = ({ const Value t203461[] = {TX(10409)}; call(G.half2_3782, undefined, t203461, uint32_t(1)); });
(void)({ const Value t203462 = P14_87292; ({ const Value t203463[] = {h4_87294, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203462, NM(236), SITE(131329), t203463, uint32_t(4)); }); });
(void)({ const Value t203464 = P14_87292; ({ const Value t203465[] = {h4_87294, Value(0.4), TX(1424), Value(0.8)}; invoke(t203464, NM(183), SITE(131330), t203465, uint32_t(4)); }); });
(void)({ const Value t203466 = P14_87292; ({ const Value t203467[] = {({ const Value t203468[] = {TX(10410)}; call(G.run4_3785, undefined, t203468, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t203466, NM(1805), SITE(131331), t203467, uint32_t(4)); }); });
(void)({ const Value t203469 = P14_87292; ({ const Value t203470[] = {({ const Value t203471[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t203471, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203469, NM(183), SITE(131332), t203470, uint32_t(4)); }); });
return undefined;
}
// dim12 124921
Value f14954(Value d_87888, double y02_87889, double y12_87890, Value s2_87891, Value b_87892, Value P14_87877) { 
return ({ const Value t208786 = P14_87877; const Value t208787 = element(t208786, (truthy(b_87892) ? TX(10780) : TX(1356))); ({ const Value t208788[] = {d_87888, Value(y02_87889), Value(y12_87890), ({ const Value t208789 = s2_87891; ({ const Value t208790[] = {Value(function(w14955, "", 1, {}, 2))}; invoke(t208789, NM(16), SITE(133273), t208790, uint32_t(1)); }); })}; call(t208787, t208786, t208788, uint32_t(4)); }); });
}
// rear 125308
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88072 = c[0]; 
(void)({ const Value t209355 = P14_88072; ({ const Value t209356[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t209355, NM(539), SITE(133483), t209356, uint32_t(3)); }); });
(void)({ const Value t209357 = P14_88072; ({ const Value t209358[] = {TX(11580), TX(1424)}; invoke(t209357, NM(181), SITE(133484), t209358, uint32_t(2)); }); });
(void)({ const Value t209359[] = {P14_88072, ({ const Value t209360[] = {G.S26_3884}; call(G.hull5_3865, undefined, t209360, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3869, undefined, t209359, uint32_t(5)); });
(void)({ const Value t209361[] = {P14_88072, ({ const Value t209362[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3865, undefined, t209362, uint32_t(1)); }), ({ const Value t209363[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3865, undefined, t209363, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3870, undefined, t209361, uint32_t(6)); });
(void)({ const Value t209364 = P14_88072; ({ const Value t209365[] = {({ const Value t209366[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3865, undefined, t209366, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.7), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209364, NM(236), SITE(133485), t209365, uint32_t(4)); }); });
(void)({ const Value t209367 = P14_88072; ({ const Value t209368[] = {TX(11581), Value(0.5), TX(2505), Value(0.75)}; invoke(t209367, NM(1805), SITE(133486), t209368, uint32_t(4)); }); });
(void)({ const Value t209369 = P14_88072; ({ const Value t209370[] = {({ const Value t209371[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3865, undefined, t209371, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t209369, NM(236), SITE(133487), t209370, uint32_t(4)); }); });
(void)({ const Value t209372 = P14_88072; ({ const Value t209373[] = {TX(11582), Value(0.4), TX(2505), Value(0.6)}; invoke(t209372, NM(1805), SITE(133488), t209373, uint32_t(4)); }); });
(void)({ const Value t209374 = P14_88072; ({ const Value t209375[] = {({ const Value t209376[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3867, undefined, t209376, uint32_t(5)); }), TX(1424)}; invoke(t209374, NM(181), SITE(133489), t209375, uint32_t(2)); }); });
(void)({ const Value t209377 = P14_88072; ({ const Value t209378[] = {({ const Value t209379[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3868, undefined, t209379, uint32_t(3)); }), TX(2549)}; invoke(t209377, NM(181), SITE(133490), t209378, uint32_t(2)); }); });
(void)({ const Value t209380 = P14_88072; ({ const Value t209381[] = {TX(11583), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t209380, NM(236), SITE(133491), t209381, uint32_t(4)); }); });
(void)({ const Value t209382 = P14_88072; ({ const Value t209383[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t209382, NM(573), SITE(133492), t209383, uint32_t(4)); }); });
(void)({ const Value t209384 = P14_88072; ({ const Value t209385[] = {TX(11584), TX(1424)}; invoke(t209384, NM(96), SITE(133493), t209385, uint32_t(2)); }); });
(void)({ const Value t209386 = P14_88072; ({ const Value t209387[] = {TX(11585), Value(0.7), TX(1423), Value(0.85)}; invoke(t209386, NM(1805), SITE(133494), t209387, uint32_t(4)); }); });
(void)({ const Value t209388 = P14_88072; ({ const Value t209389[] = {TX(11586), Value(0.7), TX(1423), Value(0.85)}; invoke(t209388, NM(1805), SITE(133495), t209389, uint32_t(4)); }); });
(void)({ const Value t209390 = P14_88072; ({ const Value t209391[] = {TX(1857), TX(11587)}; invoke(t209390, NM(257), SITE(133496), t209391, uint32_t(2)); }); });
(void)({ const Value t209392 = P14_88072; ({ const Value t209393[] = {TX(2524), TX(11588)}; invoke(t209392, NM(257), SITE(133497), t209393, uint32_t(2)); }); });
(void)({ const Value t209394 = P14_88072; ({ const Value t209395[] = {TX(11589), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t209394, NM(96), SITE(133498), t209395, uint32_t(2)); }); });
(void)({ const Value t209396 = P14_88072; ({ const Value t209397[] = {TX(11590), Value(0.4), TX(1423), Value(0.55)}; invoke(t209396, NM(1805), SITE(133499), t209397, uint32_t(4)); }); });
(void)({ const Value t209398 = P14_88072; ({ const Value t209399[] = {TX(4892), TX(11591)}; invoke(t209398, NM(257), SITE(133500), t209399, uint32_t(2)); }); });
(void)({ const Value t209400 = P14_88072; ({ const Value t209401[] = {TX(160), TX(11592)}; invoke(t209400, NM(257), SITE(133501), t209401, uint32_t(2)); }); });
(void)({ const Value t209402 = P14_88072; ({ const Value t209403[] = {TX(11593), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209402, NM(96), SITE(133502), t209403, uint32_t(2)); }); });
for (Walk t209404(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t209404.next();) { Value y_88073 = t209404.now();
(void)({ const Value t209405 = P14_88072; ({ const Value t209406[] = {glue({TX(11594), y_88073, TX(11595), y_88073}), Value(0.22), TX(1424), Value(0.28)}; invoke(t209405, NM(1805), SITE(133503), t209406, uint32_t(4)); }); });
}
(void)({ const Value t209407 = P14_88072; ({ const Value t209408[] = {TX(11596), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209407, NM(1806), SITE(133504), t209408, uint32_t(4)); }); });
(void)({ const Value t209409 = P14_88072; ({ const Value t209410[] = {TX(11597), Value(0.7), TX(2505), Value(0.8)}; invoke(t209409, NM(183), SITE(133505), t209410, uint32_t(4)); }); });
(void)({ const Value t209411 = P14_88072; ({ const Value t209412[] = {({ const Value t209413[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3865, undefined, t209413, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t209411, NM(236), SITE(133506), t209412, uint32_t(4)); }); });
(void)({ const Value t209414 = P14_88072; ({ const Value t209415[] = {({ const Value t209416[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3865, undefined, t209416, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t209414, NM(236), SITE(133507), t209415, uint32_t(4)); }); });
(void)({ const Value t209417 = P14_88072; ({ const Value t209418[] = {TX(11598), Value(0.4), TX(2505), Value(0.5)}; invoke(t209417, NM(183), SITE(133508), t209418, uint32_t(4)); }); });
(void)({ const Value t209419 = P14_88072; ({ const Value t209420[] = {TX(11599), Value(0.35), TX(2505), Value(0.3)}; invoke(t209419, NM(183), SITE(133509), t209420, uint32_t(4)); }); });
(void)({ const Value t209421 = P14_88072; ({ const Value t209422[] = {TX(11600), TX(1424)}; invoke(t209421, NM(181), SITE(133510), t209422, uint32_t(2)); }); });
(void)({ const Value t209423 = P14_88072; ({ const Value t209424[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209423, NM(743), SITE(133511), t209424, uint32_t(5)); }); });
(void)({ const Value t209425 = P14_88072; ({ const Value t209426[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209425, NM(743), SITE(133512), t209426, uint32_t(5)); }); });
(void)({ const Value t209427 = P14_88072; ({ const Value t209428[] = {TX(11601), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209427, NM(1806), SITE(133513), t209428, uint32_t(4)); }); });
return undefined;
}
// rear 128516
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88890 = c[0]; 
(void)({ const Value t214843 = P14_88890; ({ const Value t214844[] = {({ const Value t214845[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t214845, uint32_t(4)); }), TX(1424)}; invoke(t214843, NM(181), SITE(135630), t214844, uint32_t(2)); }); });
(void)({ const Value t214846 = P14_88890; ({ const Value t214847[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t214846, NM(539), SITE(135631), t214847, uint32_t(3)); }); });
(void)({ const Value t214848[] = {P14_88890, ({ const Value t214849[] = {G.E45r_3924}; call(G.half2_3782, undefined, t214849, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3789, undefined, t214848, uint32_t(6)); });
Value T4_88891 = ({ const Value t214850[] = {TX(12670)}; call(G.half2_3782, undefined, t214850, uint32_t(1)); });
(void)({ const Value t214851 = P14_88890; ({ const Value t214852[] = {T4_88891, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214851, NM(181), SITE(135632), t214852, uint32_t(2)); }); });
(void)({ const Value t214853 = P14_88890; ({ const Value t214854[] = {T4_88891, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t214853, NM(236), SITE(135633), t214854, uint32_t(4)); }); });
(void)({ const Value t214855 = P14_88890; ({ const Value t214856[] = {({ const Value t214857[] = {TX(12671)}; call(G.shut_3784, undefined, t214857, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214855, NM(1806), SITE(135634), t214856, uint32_t(4)); }); });
(void)({ const Value t214858 = P14_88890; ({ const Value t214859[] = {({ const Value t214860[] = {TX(12672)}; call(G.shut_3784, undefined, t214860, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t214858, NM(1806), SITE(135635), t214859, uint32_t(4)); }); });
(void)({ const Value t214861 = P14_88890; ({ const Value t214862[] = {({ const Value t214863[] = {TX(12673)}; call(G.run4_3785, undefined, t214863, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t214861, NM(1805), SITE(135636), t214862, uint32_t(4)); }); });
(void)({ const Value t214864 = P14_88890; ({ const Value t214865[] = {({ const Value t214866[] = {TX(12674)}; call(G.half2_3782, undefined, t214866, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t214864, NM(181), SITE(135637), t214865, uint32_t(2)); }); });
(void)({ const Value t214867 = P14_88890; ({ const Value t214868[] = {({ const Value t214869[] = {TX(12675)}; call(G.half2_3782, undefined, t214869, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t214867, NM(236), SITE(135638), t214868, uint32_t(4)); }); });
(void)({ const Value t214870 = P14_88890; ({ const Value t214871[] = {({ const Value t214872[] = {TX(12676)}; call(G.shut_3784, undefined, t214872, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t214870, NM(96), SITE(135639), t214871, uint32_t(3)); }); });
(void)({ const Value t214873 = P14_88890; ({ const Value t214874[] = {({ const Value t214875[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_3787, undefined, t214875, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214873, NM(181), SITE(135640), t214874, uint32_t(3)); }); });
Value l_88892 = ({ const Value t214876[] = {TX(12677)}; call(G.half2_3782, undefined, t214876, uint32_t(1)); });
(void)({ const Value t214877 = P14_88890; ({ const Value t214878[] = {l_88892, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t214877, NM(236), SITE(135641), t214878, uint32_t(4)); }); });
(void)({ const Value t214879 = P14_88890; ({ const Value t214880[] = {({ const Value t214881[] = {TX(12678)}; call(G.run4_3785, undefined, t214881, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t214879, NM(183), SITE(135642), t214880, uint32_t(4)); }); });
(void)({ const Value t214882 = P14_88890; ({ const Value t214883[] = {({ const Value t214884[] = {TX(12679)}; call(G.shut_3784, undefined, t214884, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t214882, NM(96), SITE(135643), t214883, uint32_t(2)); }); });
for (Walk t214885(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t214885.next();) { Value y_88897 = t214885.now();
(void)({ const Value t214886 = P14_88890; ({ const Value t214887[] = {glue({TX(12680), y_88897, TX(12681)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t214886, NM(1805), SITE(135644), t214887, uint32_t(4)); }); });
}
Value lip_88893 = ({ const Value t214888[] = {TX(12682)}; call(G.half2_3782, undefined, t214888, uint32_t(1)); });
(void)({ const Value t214889 = P14_88890; ({ const Value t214890[] = {lip_88893}; invoke(t214889, NM(181), SITE(135645), t214890, uint32_t(1)); }); });
(void)({ const Value t214891 = P14_88890; ({ const Value t214892[] = {lip_88893, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t214891, NM(236), SITE(135646), t214892, uint32_t(4)); }); });
(void)({ const Value t214893 = P14_88890; ({ const Value t214894[] = {({ const Value t214895[] = {TX(12683)}; call(G.arch2_3783, undefined, t214895, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t214893, NM(183), SITE(135647), t214894, uint32_t(4)); }); });
(void)({ const Value t214896 = P14_88890; ({ const Value t214897[] = {({ const Value t214898[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_3787, undefined, t214898, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t214896, NM(96), SITE(135648), t214897, uint32_t(3)); }); });
(void)({ const Value t214899 = P14_88890; ({ const Value t214900[] = {TX(1421), ({ const Value t214901[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_3787, undefined, t214901, uint32_t(5)); }), TX(8816)}; invoke(t214899, NM(257), SITE(135649), t214900, uint32_t(3)); }); });
Value h4_88894 = ({ const Value t214902[] = {TX(12684)}; call(G.half2_3782, undefined, t214902, uint32_t(1)); });
(void)({ const Value t214903 = P14_88890; ({ const Value t214904[] = {h4_88894, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(0.5), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214903, NM(236), SITE(135650), t214904, uint32_t(4)); }); });
(void)({ const Value t214905 = P14_88890; ({ const Value t214906[] = {({ const Value t214907[] = {TX(12685)}; call(G.arch2_3783, undefined, t214907, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t214905, NM(183), SITE(135651), t214906, uint32_t(4)); }); });
for (Walk t214908(listed({listed({Value(55.6), Value(71.6), TX(46)}), listed({Value(40.0), Value(72.6), TX(1857)})})); t214908.next();) { const Value t214909 = listOf(t214908.now()); Value x_88898 = element(t214909, 0.0); Value y_88899 = element(t214909, 1.0); Value k_88900 = element(t214909, 2.0);
{
(void)({ const Value t214910 = P14_88890; ({ const Value t214911[] = {({ const Value t214912[] = {x_88898, y_88899, Value(7.0)}; call(G.ov2_3786, undefined, t214912, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t214910, NM(96), SITE(135652), t214911, uint32_t(2)); }); });
(void)({ const Value t214913 = P14_88890; ({ const Value t214914[] = {TX(160), ({ const Value t214915[] = {x_88898, y_88899, Value(5.9)}; call(G.ov2_3786, undefined, t214915, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t214913, NM(257), SITE(135653), t214914, uint32_t(3)); }); });
if (equal(k_88900, TX(46))) {
(void)({ const Value t214916 = P14_88890; ({ const Value t214917[] = {TX(4892), ({ const Value t214918[] = {x_88898, y_88899, Value(3.5)}; call(G.ov2_3786, undefined, t214918, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t214916, NM(257), SITE(135654), t214917, uint32_t(3)); }); });
} else {
(void)({ const Value t214919 = P14_88890; ({ const Value t214920[] = {TX(1857), ({ const Value t214921[] = {x_88898, y_88899, Value(3.2)}; call(G.ov2_3786, undefined, t214921, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t214919, NM(257), SITE(135655), t214920, uint32_t(3)); }); });
}
(void)({ const Value t214922 = P14_88890; ({ const Value t214923[] = {({ const Value t214924[] = {x_88898, y_88899, Value(4.2)}; call(G.ov2_3786, undefined, t214924, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t214922, NM(1805), SITE(135656), t214923, uint32_t(4)); }); });
(void)({ const Value t214925 = P14_88890; ({ const Value t214926[] = {({ const Value t214927[] = {x_88898, y_88899, Value(5.9)}; call(G.ov2_3786, undefined, t214927, uint32_t(3)); }), Value((num(y_88899) - 6.0)), add(y_88899, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t214925, NM(1806), SITE(135657), t214926, uint32_t(4)); }); });
(void)({ const Value t214928 = P14_88890; ({ const Value t214929[] = {({ const Value t214930[] = {Value((num(x_88898) - 1.8)), add(y_88899, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov2_3786, undefined, t214930, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t214928, NM(96), SITE(135658), t214929, uint32_t(3)); }); });
}
}
(void)({ const Value t214931 = P14_88890; ({ const Value t214932[] = {({ const Value t214933[] = {TX(12686)}; call(G.run4_3785, undefined, t214933, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t214931, NM(183), SITE(135659), t214932, uint32_t(4)); }); });
(void)({ const Value t214934 = P14_88890; ({ const Value t214935[] = {({ const Value t214936[] = {TX(12687)}; call(G.run4_3785, undefined, t214936, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t214934, NM(183), SITE(135660), t214935, uint32_t(4)); }); });
Value M7_88895 = ({ const Value t214937[] = {TX(12688)}; call(G.half2_3782, undefined, t214937, uint32_t(1)); });
(void)({ const Value t214938 = P14_88890; ({ const Value t214939[] = {M7_88895, TX(1424)}; invoke(t214938, NM(181), SITE(135661), t214939, uint32_t(2)); }); });
(void)({ const Value t214940 = P14_88890; ({ const Value t214941[] = {M7_88895, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t214940, NM(236), SITE(135662), t214941, uint32_t(4)); }); });
(void)({ const Value t214942 = P14_88890; ({ const Value t214943[] = {({ const Value t214944[] = {TX(12689)}; call(G.arch2_3783, undefined, t214944, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.3)}; invoke(t214942, NM(183), SITE(135663), t214943, uint32_t(4)); }); });
(void)({ const Value t214945 = P14_88890; ({ const Value t214946[] = {({ const Value t214947[] = {TX(12690)}; call(G.arch2_3783, undefined, t214947, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t214945, NM(183), SITE(135664), t214946, uint32_t(4)); }); });
{ double y_88901 = 31.0;
for (; (y_88901 < 53.0); (void)(y_88901 = (y_88901 + 1.7))) {
{
double w_88902 = ((y_88901 < 42.0) ? (60.0 - ((y_88901 - 31.0) * 0.42)) : (55.0 - ((y_88901 - 42.0) * 2.1)));
if ((w_88902 > 27.0)) {
(void)({ const Value t214949 = P14_88890; ({ const Value t214950[] = {glue({TX(12691), Value(y_88901), TX(9244), Value(Jround(w_88902))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t214949, NM(1805), SITE(135665), t214950, uint32_t(4)); }); });
}
}
} }
{ double x_88903 = 29.0;
for (; (x_88903 < 58.0); (void)(x_88903 = (x_88903 + 2.2))) {
(void)({ const Value t214952 = P14_88890; ({ const Value t214953[] = {glue({TX(1643), Value(x_88903), TX(12692), Value(Jround(((x_88903 < 44.0) ? 51.0 : (50.0 - ((x_88903 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t214952, NM(1805), SITE(135666), t214953, uint32_t(4)); }); });
} }
(void)({ const Value t214954 = P14_88890; ({ const Value t214955[] = {TX(12693), ({ const Value t214956[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t214956, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214954, NM(257), SITE(135667), t214955, uint32_t(3)); }); });
(void)({ const Value t214957 = P14_88890; ({ const Value t214958[] = {TX(12693), ({ const Value t214959[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t214959, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214957, NM(257), SITE(135668), t214958, uint32_t(3)); }); });
(void)({ const Value t214960 = P14_88890; ({ const Value t214961[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t214960, NM(573), SITE(135669), t214961, uint32_t(4)); }); });
Value D9_88896 = ({ const Value t214962[] = {TX(12694)}; call(G.half2_3782, undefined, t214962, uint32_t(1)); });
(void)({ const Value t214963 = P14_88890; ({ const Value t214964[] = {D9_88896, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t214963, NM(236), SITE(135670), t214964, uint32_t(4)); }); });
(void)({ const Value t214965 = P14_88890; ({ const Value t214966[] = {({ const Value t214967[] = {TX(12694)}; call(G.half2_3782, undefined, t214967, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t214965, NM(183), SITE(135671), t214966, uint32_t(4)); }); });
for (Walk t214968(listed({Value(18.0), Value(32.0), Value(46.0)})); t214968.next();) { Value x_88904 = t214968.now();
(void)({ const Value t214969 = P14_88890; ({ const Value t214970[] = {glue({TX(1643), x_88904, TX(12695), Value((num(x_88904) - 0.6)), TX(1), Value((less(x_88904, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214969, NM(1805), SITE(135672), t214970, uint32_t(4)); }); });
}
(void)({ const Value t214971 = P14_88890; ({ const Value t214972[] = {({ const Value t214973[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_3787, undefined, t214973, uint32_t(5)); }), TX(1424)}; invoke(t214971, NM(181), SITE(135673), t214972, uint32_t(2)); }); });
(void)({ const Value t214974 = P14_88890; ({ const Value t214975[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214974, NM(743), SITE(135674), t214975, uint32_t(5)); }); });
(void)({ const Value t214976 = P14_88890; ({ const Value t214977[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214976, NM(743), SITE(135675), t214977, uint32_t(5)); }); });
(void)({ const Value t214978 = P14_88890; ({ const Value t214979[] = {({ const Value t214980[] = {TX(12696)}; call(G.half2_3782, undefined, t214980, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t214978, NM(181), SITE(135676), t214979, uint32_t(3)); }); });
(void)({ const Value t214981 = P14_88890; ({ const Value t214982[] = {({ const Value t214983[] = {TX(12697)}; call(G.run4_3785, undefined, t214983, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t214981, NM(1805), SITE(135677), t214982, uint32_t(4)); }); });
return undefined;
}
// sh2 132058
Value w15404(const Call& c) { (void)c;     Value c2_90308 = c[0]; Value k_90309 = c[1]; 
return ({ const Value t220785 = c2_90308; ({ const Value t220786[] = {Value(function(w15405, "", 1, {k_90309}, 2))}; invoke(t220785, NM(16), SITE(138231), t220786, uint32_t(1)); }); });
}
// constructor 132160
Value w15419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90418 = c[0]; 
(void)({ const Value t220920 = A3_90418; set(self, NM(1385), t220920, SITE(138316)); t220920; });
(void)({ const Value t220921 = get(A3_90418, NM(312), SITE(138317)); set(self, NM(312), t220921, SITE(138318)); t220921; });
(void)({ const Value t220922 = get(A3_90418, NM(4), SITE(138319)); set(self, NM(4), t220922, SITE(138320)); t220922; });
(void)({ const Value t220923 = TX(2); set(self, NM(193), t220923, SITE(138321)); t220923; });
(void)({ const Value t220924 = null; set(self, NM(1302), t220924, SITE(138322)); t220924; });
(void)({ const Value t220926 = ({ const Value t220925[] = {Value(24000.0)}; construct(global(NM(510), SITE(138323)), t220925, uint32_t(1)); }); set(self, NM(983), t220926, SITE(138324)); t220926; });
(void)({ const Value t220927 = construct(global(NM(396), SITE(138325)), nullptr, uint32_t(0)); set(self, NM(230), t220927, SITE(138326)); t220927; });
(void)({ const Value t220928 = Value(array()); set(self, NM(74), t220928, SITE(138327)); t220928; });
return self;
}
// glows 132395
Value w15447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3275), SITE(138615)))) {
for (Walk t221336(get(get(self, NM(3275), SITE(138616)), NM(258), SITE(138617))); t221336.next();) { const Value t221337 = listOf(t221336.now()); Value p_90602 = element(t221337, 0.0); Value c2_90603 = element(t221337, 1.0); Value r_90604 = element(t221337, 2.0);
(void)({ const Value t221338 = get(self, NM(1385), SITE(138618)); ({ const Value t221339[] = {listed({({ Value t221340 = element(p_90602, 0.0); add(t221340, element(get(get(self, NM(1385), SITE(138619)), NM(805), SITE(138620)), 0.0)); }), ({ Value t221341 = element(p_90602, 1.0); add(t221341, element(get(get(self, NM(1385), SITE(138621)), NM(805), SITE(138622)), 1.0)); }), ({ Value t221342 = element(p_90602, 2.0); add(t221342, element(get(get(self, NM(1385), SITE(138623)), NM(805), SITE(138624)), 2.0)); })}), r_90604, c2_90603, Value(0.5)}; invoke(t221338, NM(826), SITE(138625), t221339, uint32_t(4)); }); });
}
}
Value A3_90596 = get(self, NM(1385), SITE(138626)); Value s2_90597 = get(A3_90596, NM(1200), SITE(138627)); Value w_90598 = get(self, NM(4), SITE(138628)); Value e_90599 = get(A3_90596, NM(805), SITE(138629)); Value time_90600 = get(A3_90596, NM(1271), SITE(138630)); Value spot6_90601 = Value(function(w15448, "spot6", 6, {A3_90596, e_90599, self}, 2));
for (Walk t221343(get(self, NM(74), SITE(138631))); t221343.next();) { Value q2_90612 = t221343.now();
{
Value S37_90613 = ({ const Value t221344[] = {w_90598, q2_90612}; call(G.lockState_2656, undefined, t221344, uint32_t(2)); }); double jr_90614 = ((30.0 - num(({ const Value t221345[] = {({ const Value t221346 = w_90598; ({ const Value t221347[] = {get(q2_90612, NM(95), SITE(138632))}; invoke(t221346, NM(116), SITE(138633), t221347, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221345, uint32_t(1)); }))) + 0.7);
(void)({ const Value t221348 = get(q2_90612, NM(1585), SITE(138634)); ({ const Value t221349[] = {Value(function(w15449, "", 2, {s2_90597, S37_90613, time_90600, spot6_90601, Value(jr_90614)}, 2))}; invoke(t221348, NM(21), SITE(138635), t221349, uint32_t(1)); }); });
{ double i_90626 = 0.0;
for (; ({ double t221351 = i_90626; less(Value(t221351), get(q2_90612, NM(1586), SITE(138636)), 0); }); (i_90626 = (i_90626 + 1.0))) {
{
Value a2_90627 = ({ Value t221352 = get(q2_90612, NM(1585), SITE(138637)); element(t221352, i_90626); }); Value b_90628 = ({ Value t221353 = get(q2_90612, NM(1585), SITE(138638)); element(t221353, (i_90626 + 1.0)); });
if ((less(b_90628, s2_90597, 0) || less(a2_90627, add(s2_90597, Value(260.0)), 1))) {
continue;
}
Value T4_90629 = (truthy(get(q2_90612, NM(84), SITE(138640))) ? ({ const Value t221354[] = {({ Value t221355 = get(S37_90613, NM(221), SITE(138639)); element(t221355, i_90626); })}; call(G.tone_2817, undefined, t221354, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_90632 = (std::ceil((num(add(a2_90627, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t221357 = x_90632; (t221357 < (num(b_90628) - 3.0)); }); (void)(x_90632 = (x_90632 + 6.0))) {
if (less(Value(x_90632), s2_90597, 1)) {
(void)({ const Value t221358[] = {Value(x_90632), Value((-2.95)), Value(5.95), Value(1.9), T4_90629, Value(0.3)}; call(spot6_90601, undefined, t221358, uint32_t(6)); });
}
} }
if (((({ double t221359 = std::fabs((num(a2_90627) - num(s2_90597))); Jmin(t221359, std::fabs((num(b_90628) - num(s2_90597)))); }) > 90.0) && ({ Value t221361 = ({ const Value t221360[] = {q2_90612, s2_90597}; call(G.roomAt_2652, undefined, t221360, uint32_t(2)); }); !equal(t221361, Value(i_90626)); }))) {
continue;
}
double d_90630 = std::fabs(num(({ Value t221362 = get(S37_90613, NM(217), SITE(138641)); element(t221362, i_90626); }))); double m3_90631 = (truthy(get(q2_90612, NM(84), SITE(138644))) ? ({ double t221366 = (0.3 * num(({ const Value t221363[] = {Value((d_90630 / 0.12))}; call(G.clamp4_222, undefined, t221363, uint32_t(1)); }))); (t221366 * num(({ const Value t221364[] = {({ Value t221365 = get(S37_90613, NM(221), SITE(138642)); element(t221365, i_90626); }), Value(0.01), Value(0.12)}; call(G.ease_225, undefined, t221364, uint32_t(3)); }))); }) : (0.34 * num(({ Value t221367 = get(S37_90613, NM(1592), SITE(138643)); element(t221367, i_90626); }))));
if ((m3_90631 > 0.02)) {
{
{ double x_90633 = (std::ceil((num(add(a2_90627, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t221369 = x_90633; (t221369 < (num(b_90628) - 2.0)); }); (void)(x_90633 = (x_90633 + 6.0))) {
if ((({ double t221370 = x_90633; less(Value(t221370), add(s2_90597, Value(1.0)), 1); }) && ({ double t221371 = x_90633; less(Value(t221371), add(s2_90597, Value(90.0)), 0); }))) {
for (Walk t221372(listed({listed({Value((jr_90614 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t221372.next();) { const Value t221373 = listOf(t221372.now()); Value o_90634 = element(t221373, 0.0); Value z_90635 = element(t221373, 1.0);
{ double n3_90636 = 0.0;
for (; (n3_90636 < 2.0); (n3_90636 = (n3_90636 + 1.0))) {
{
double u_90637 = Jmod(({ double t221376 = ({ double t221375 = (num(time_90600) * (truthy(get(q2_90612, NM(84), SITE(138645))) ? 0.42 : 1.3)); (t221375 + (n3_90636 / 2.0)); }); (t221376 + std::fabs(std::sin(num(add(Value((x_90633 * 7.3)), z_90635))))); }), 1.0);
(void)({ const Value t221377[] = {Value((x_90633 + (u_90637 * 0.8))), Value((num(o_90634) - (num(z_90635) * (1.2 + (1.2 * u_90637))))), Value((truthy(n3_90636) ? (5.6 - (2.4 * u_90637)) : (0.3 + (1.8 * u_90637)))), Value((1.3 + (2.4 * u_90637))), (truthy(get(q2_90612, NM(84), SITE(138646))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_90631) * std::sin((M_PI * Jmin(1.0, ((u_90637 * 1.1) + 0.06))))))}; call(spot6_90601, undefined, t221377, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// row 132489
Value w15454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_90652 = c[0]; Value n3_90653 = c[1]; Value q2_90654 = c[2]; 
Value c2_90655 = ({ const Value t221439 = self; Value t221438 = get(t221439, NM(128), SITE(138690)); if (!truthy(t221438)) { t221438 = ({ const Value t221445 = ({ const Value t221440 = global(NM(50), SITE(138692)); ({ const Value t221441[] = {({ const Value t221442 = global(NM(5), SITE(138693)); ({ const Value t221443[] = {TX(18)}; invoke(t221442, NM(39), SITE(138694), t221443, uint32_t(1)); }); }), made(SHAPE(620), {Value(({ double t221444 = G.W6_4029; (t221444 * G.COLS4_4033); })), Value(G.H5_4030)})}; invoke(t221440, NM(427), SITE(138695), t221441, uint32_t(2)); }); }); ({ const Value t221446[] = {TX(19)}; invoke(t221445, NM(41), SITE(138696), t221446, uint32_t(1)); }); }); set(t221439, NM(128), t221438, SITE(138691)); } t221438; }); Value o_90656 = f47(land_90652, n3_90653, q2_90654);
(void)({ const Value t221447 = c2_90655; ({ const Value t221448[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t221447, NM(1039), SITE(138697), t221448, uint32_t(6)); }); });
(void)({ const Value t221449 = c2_90655; ({ const Value t221450[] = {Value(0.0), Value(0.0), Value(({ double t221451 = G.W6_4029; (t221451 * G.COLS4_4033); })), Value(G.H5_4030)}; invoke(t221449, NM(1771), SITE(138698), t221450, uint32_t(4)); }); });
{ double i_90657 = 0.0;
for (; ({ double t221453 = i_90657; (t221453 < G.COLS4_4033); }); (i_90657 = (i_90657 + 1.0))) {
{
(void)({ const Value t221454 = c2_90655; invoke(t221454, NM(31), SITE(138699), nullptr, uint32_t(0)); });
(void)({ const Value t221455 = c2_90655; invoke(t221455, NM(159), SITE(138700), nullptr, uint32_t(0)); });
(void)({ const Value t221456 = c2_90655; ({ const Value t221457[] = {Value((({ double t221458 = i_90657; (t221458 * G.W6_4029); }) + 1.0)), Value(1.0), Value((G.W6_4029 - 2.0)), Value((G.H5_4030 - 2.0))}; invoke(t221456, NM(214), SITE(138701), t221457, uint32_t(4)); }); });
(void)({ const Value t221459 = c2_90655; invoke(t221459, NM(290), SITE(138702), nullptr, uint32_t(0)); });
(void)({ const Value t221460 = c2_90655; ({ const Value t221461[] = {Value(({ double t221462 = (i_90657 + 0.5); (t221462 * G.W6_4029); })), Value((G.H5_4030 - 5.0))}; invoke(t221460, NM(180), SITE(138703), t221461, uint32_t(2)); }); });
(void)({ const Value t221463 = TX(13404); set(c2_90655, NM(25), t221463, SITE(138704)); t221463; });
(void)({ const Value t221464 = c2_90655; invoke(t221464, NM(159), SITE(138705), nullptr, uint32_t(0)); });
(void)({ const Value t221465 = c2_90655; ({ const Value t221466[] = {Value(0.0), Value(0.0), Value(({ double t221467 = (0.3 * G.H5_4030); (t221467 / G.HIGH2_4031); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4036)}; invoke(t221465, NM(160), SITE(138706), t221466, uint32_t(7)); }); });
(void)({ const Value t221468 = c2_90655; invoke(t221468, NM(161), SITE(138707), nullptr, uint32_t(0)); });
double m3_90658 = ({ double t221469 = G.H5_4030; (t221469 / G.HIGH2_4031); });
if (((i_90657 < 12.0) || (i_90657 == 21.0))) {
{
(void)({ const Value t221470 = c2_90655; ({ const Value t221471[] = {Value(m3_90658), Value((-m3_90658))}; invoke(t221470, NM(155), SITE(138708), t221471, uint32_t(2)); }); });
(void)({ double t221473 = ({ double t221472 = (Jmod(i_90657, 6.0) / 6.0); (t221472 * G.TAU59_4036); }); bool t221474 = ((i_90657 > 5.0) && (i_90657 < 12.0)); f50(c2_90655, o_90656, t221473, t221474, (i_90657 == 21.0)); });
}
} else {
(void)f740(c2_90655, Value(0.0), Value(0.0), Value(m3_90658), ({ Obj* t221475 = object(6); copyInto(t221475, o_90656); t221475->put(NM(111), ((i_90657 < 20.0) ? Value(({ double t221476 = ((i_90657 - 12.0) / 8.0); (t221476 * G.TAU59_4036); })) : ({ 0.0; undefined; }))); t221475->put(NM(113), ((i_90657 < 20.0) ? TX(62) : TX(60))); t221475->put(NM(846), n3_90653); t221475->put(NM(123), n3_90653); t221475->put(NM(48), TX(75)); Value{t221475}; }));
}
(void)({ const Value t221477 = c2_90655; invoke(t221477, NM(38), SITE(138709), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221478 = get(self, NM(312), SITE(138710)); ({ const Value t221479[] = {get(self, NM(122), SITE(138711)), get(c2_90655, NM(1498), SITE(138712)), Value(0.0), Value((num(n3_90653) * G.H5_4030)), Value(equal(n3_90653, Value((G.KINDS_314 - 1.0))))}; invoke(t221478, NM(161), SITE(138713), t221479, uint32_t(5)); }); });
return undefined;
}
// function 134244
Value w15588(const Call& c) { (void)c;     Value a2_91576 = c[0]; Value b_91577 = c[1]; 
return Value(({ Value t224263 = get(b_91577, NM(77), SITE(141232)); (num(t224263) - num(get(a2_91576, NM(77), SITE(141233)))); }));
}
// now4 134339
Value f15597(Value i_91605, Value gl_91494, Value lit6_91533) { 
return ({ const Value t224276 = gl_91494; ({ const Value t224277[] = {TX(3002), (truthy(({ const Value t224283 = get(i_91605, NM(204), SITE(141251)); !truthy(t224283) ? t224283 : Value(less(element(get(i_91605, NM(204), SITE(141252)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224281 = listed({Value(({ Value t224278 = element(lit6_91533, 0.0); (num(t224278) / Jmax(0.04, num(element(get(i_91605, NM(204), SITE(141247)), 0.0)))); })), Value(({ Value t224279 = element(lit6_91533, 1.0); (num(t224279) / Jmax(0.04, num(element(get(i_91605, NM(204), SITE(141248)), 1.0)))); })), Value(({ Value t224280 = element(lit6_91533, 2.0); (num(t224280) / Jmax(0.04, num(element(get(i_91605, NM(204), SITE(141249)), 2.0)))); }))}); ({ const Value t224282[] = {Value(function(w15598, "", 1, {}, 2))}; invoke(t224281, NM(16), SITE(141250), t224282, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224276, NM(179), SITE(141253), t224277, uint32_t(2)); }); });
}
// function 134486
Value w15620(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91654 = c.fn->held_()[0];  Value v_91655 = c[0]; Value k_91656 = c[1]; 
return ({ const Value t224410[] = {Value((num(v_91655) / Jmax(0.04, num(element(get(i_91654, NM(204), SITE(141355)), k_91656))))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224410, uint32_t(3)); });
}
// door 135771
Value w15741(const Call& c) { (void)c;     Value D9_92313 = c[0]; Value P14_92314 = c[1]; Value far7_92315 = c[2]; 
if (truthy(far7_92315)) {
return undefined;
}
(void)({ const Value t226321 = D9_92313; ({ const Value t226322[] = {TX(13494), Value(0.5), TX(1424), Value(0.75)}; invoke(t226321, NM(183), SITE(142577), t226322, uint32_t(4)); }); });
(void)({ const Value t226323 = D9_92313; ({ const Value t226324[] = {({ const Value t226325 = D9_92313; ({ const Value t226326[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226325, NM(15), SITE(142578), t226326, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226323, NM(181), SITE(142579), t226324, uint32_t(2)); }); });
(void)({ const Value t226327 = D9_92313; ({ const Value t226328[] = {({ const Value t226329 = D9_92313; ({ const Value t226330[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226329, NM(15), SITE(142580), t226330, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t226327, NM(47), SITE(142581), t226328, uint32_t(4)); }); });
(void)({ const Value t226331 = D9_92313; ({ const Value t226332[] = {({ const Value t226333 = D9_92313; ({ const Value t226334[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t226333, NM(15), SITE(142582), t226334, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226331, NM(47), SITE(142583), t226332, uint32_t(4)); }); });
(void)({ const Value t226335 = D9_92313; ({ const Value t226336[] = {({ const Value t226337 = D9_92313; ({ const Value t226338[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t226337, NM(82), SITE(142584), t226338, uint32_t(5)); }); }), TX(1424)}; invoke(t226335, NM(181), SITE(142585), t226336, uint32_t(2)); }); });
(void)({ const Value t226339 = D9_92313; ({ const Value t226340[] = {({ const Value t226341 = D9_92313; ({ const Value t226342[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t226341, NM(82), SITE(142586), t226342, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t226339, NM(181), SITE(142587), t226340, uint32_t(4)); }); });
(void)({ const Value t226343 = D9_92313; ({ const Value t226344[] = {TX(13581), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t226343, NM(181), SITE(142588), t226344, uint32_t(4)); }); });
(void)({ const Value t226345 = D9_92313; ({ const Value t226346[] = {TX(13582), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t226345, NM(183), SITE(142589), t226346, uint32_t(5)); }); });
return undefined;
}
// function 136749
Value w15821(const Call& c) { (void)c;   const Value v_92560 = c.fn->held_()[0]; const Value L3_92559 = c.fn->held_()[1];  Value n3_92562 = c[0]; Value i_92563 = c[1]; 
return Value(({ double t227487 = (num(n3_92562) * 0.8); (t227487 + ({ Value t227486 = element(v_92560, i_92563); (num(t227486) * (0.035 + (0.05 * num(({ const Value t227485 = get(L3_92559, NM(203), SITE(143175)); truthy(t227485) ? t227485 : Value(0.0); }))))); })); }));
}
// function 136859
Value w15830(const Call& c) { (void)c;   const double u_92669 = num(c.fn->held_()[0]);  Value v_92670 = c[0]; 
return Value((num(v_92670) - u_92669));
}
// function 136957
Value w15834(const Call& c) { (void)c;   const Value cx_92663 = c.fn->held_()[0]; Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_92664 = num(c.fn->held_()[2]);  Value X_92681 = c[0]; 
return listed({add(cx_92663, Value((num(X_92681) * num(get(q2_92627->v, NM(135), SITE(143721)))))), Value(cy_92664), Value((10.0 * num(get(q2_92627->v, NM(135), SITE(143722)))))});
}
// css7 137024
Value w15845(const Call& c) { (void)c;     Value q2_92719 = c[0]; Value a2_92720 = c[1]; 
return glue({TX(85), ({ const Value t228004 = q2_92719; ({ const Value t228005[] = {Value(function(w15846, "", 1, {}, 2))}; invoke(t228004, NM(16), SITE(143744), t228005, uint32_t(1)); }); }), TX(1), a2_92720, TX(21)});
}
// Wreck 137314
Value w15861(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4292;
}
// SOFT5 137393
Value w15869(const Call& c) { (void)c;     Value v_92814 = c[0]; 
return Value((less(v_92814, Value(0.35), 0) ? ((num(v_92814) / 0.35) * 0.9) : (less(v_92814, Value(0.9), 0) ? (0.9 + (((num(v_92814) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_92814)) * 10.0))));
}
// hot 137768
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value o_93011 = c[0]; Value u_93012 = c[1]; 
(void)({ const Value t228552[] = {o_93011, Value(G.STAND2_4228), Value((-7.0)), Value((-4.0)), TX(508), TX(508)}; call(G.pose2_4244, undefined, t228552, uint32_t(6)); });
(void)({ const Value t228553 = o_93011; const Value t228554 = Value(9.0); const Value t228555 = element(t228553, t228554); const Value t228556 = add(t228555, Value(0.14)); put(t228553, t228554, t228556); t228556; });
(void)({ const Value t228557 = o_93011; const Value t228558 = Value(10.0); const Value t228559 = element(t228557, t228558); const Value t228560 = add(t228559, Value((0.1 * std::sin(((num(u_93012) * G.TAU62_4201) * 3.2))))); put(t228557, t228558, t228560); t228560; });
return undefined;
}
// kick 137776
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value o_93014 = c[0]; Value u_93015 = c[1]; 
(void)({ const Value t228562[] = {o_93014, Value(G.STAND2_4228), Value(0.0), Value(14.0), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228562, uint32_t(6)); });
double b_93016 = ({ Value t228565 = ({ const Value t228563[] = {Value((num(u_93015) * 3.4))}; call(G.ease9_4208, undefined, t228563, uint32_t(1)); }); (num(t228565) * (1.0 - num(({ const Value t228564[] = {Value(((num(u_93015) * 6.0) - 2.4))}; call(G.ease9_4208, undefined, t228564, uint32_t(1)); })))); }); double f3_93017 = ({ Value t228568 = ({ const Value t228566[] = {Value(((num(u_93015) * 6.0) - 2.4))}; call(G.ease9_4208, undefined, t228566, uint32_t(1)); }); (num(t228568) * (1.0 - num(({ const Value t228567[] = {Value(((num(u_93015) * 3.0) - 2.0))}; call(G.ease9_4208, undefined, t228567, uint32_t(1)); })))); });
(void)({ const double t228569 = (((6.0 * b_93016) - (9.0 * f3_93017)) * G.D5_4202); put(o_93014, Value(1.0), Value(t228569)); t228569; });
(void)({ const double t228570 = (((-0.34) * b_93016) + (0.5 * f3_93017)); put(o_93014, Value(6.0), Value(t228570)); t228570; });
(void)({ const double t228571 = ((G.AN_4224 + (0.2 * b_93016)) + (0.2 * f3_93017)); put(o_93014, Value(7.0), Value(t228571)); t228571; });
(void)({ const double t228572 = ((((-42.0) * b_93016) + (14.0 * f3_93017)) * G.D5_4202); put(o_93014, Value(8.0), Value(t228572)); t228572; });
(void)({ const double t228573 = (0.05 + (0.22 * f3_93017)); put(o_93014, Value(9.0), Value(t228573)); t228573; });
(void)({ const double t228574 = (0.03 - (0.2 * f3_93017)); put(o_93014, Value(11.0), Value(t228574)); t228574; });
return undefined;
}
// hop 137786
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value o_93018 = c[0]; Value u_93019 = c[1]; 
double h4_93020 = (std::fabs(std::sin(((num(u_93019) * G.TAU62_4201) * 1.05))) * 0.07);
(void)({ const Value t228575[] = {o_93018, Value(((G.STAND2_4228 - 0.03) + h4_93020)), Value(10.0), Value(18.0), TX(13720), TX(13720)}; call(G.pose2_4244, undefined, t228575, uint32_t(6)); });
(void)({ const double t228576 = (G.AN_4224 + h4_93020); put(o_93018, Value(4.0), Value(t228576)); t228576; });
(void)({ const double t228577 = 0.24; put(o_93018, Value(6.0), Value(t228577)); t228577; });
(void)({ const double t228578 = (0.5 + h4_93020); put(o_93018, Value(7.0), Value(t228578)); t228578; });
(void)({ const double t228579 = ((-20.0) * G.D5_4202); put(o_93018, Value(8.0), Value(t228579)); t228579; });
return undefined;
}
// billow2 138351
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value ty_93132 = c[0]; Value n3_93133 = c[1]; Value t228888 = c[2]; if (t228888.undef()) t228888 = element(element(G.SM_3470, ty_93132), 0.0); Value col_93134 = t228888; 
Value kind3_93135 = add(Value((num(ty_93132) * 4.0)), n3_93133); Value key7_93136 = add(kind3_93135, col_93134);
if (isIn(key7_93136, G.BILLOWS_4268)) {
return element(G.BILLOWS_4268, key7_93136);
}
if (((G.held3_4269 = (G.held3_4269 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4268 = Value(object()));
(void)(G.held3_4269 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t228889 = null; put(G.BILLOWS_4268, key7_93136, t228889); t228889; });
}
Value c2_93137 = ({ const Value t228890 = global(NM(5), SITE(144248)); ({ const Value t228891[] = {TX(18)}; invoke(t228890, NM(39), SITE(144249), t228891, uint32_t(1)); }); }); Value g_93138 = ({ const Value t228892 = c2_93137; ({ const Value t228893[] = {TX(19)}; invoke(t228892, NM(41), SITE(144250), t228893, uint32_t(1)); }); }); Value h4_93139 = ({ const Value t228894[] = {({ const Value t228895 = col_93134; ({ const Value t228896[] = {Value(1.0)}; invoke(t228895, NM(211), SITE(144252), t228896, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(144251)), undefined, t228894, uint32_t(2)); }); Value rgb10_93140 = listed({Value(double(i32(num(h4_93139)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_93139)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_93139)) & i32(255.0)))});
(void)({ const double t228898 = ({ const double t228897 = 96.0; set(c2_93137, NM(40), Value(t228897), SITE(144253)); t228897; }); set(c2_93137, NM(27), Value(t228898), SITE(144254)); t228898; });
Box* q2_93141 = box(Value(((num(kind3_93135) * 7.13) + 1.0)));

{ double i_93143 = 0.0;
for (; (i_93143 < 9.0); (i_93143 = (i_93143 + 1.0))) {
{
double a2_93144 = ({ double t228900 = (i_93143 * 2.4); (t228900 + f15949(q2_93141)); }); double d_93145 = (truthy(i_93143) ? (12.0 + (13.0 * f15949(q2_93141))) : 0.0); double X_93146 = (48.0 + (std::cos(a2_93144) * d_93145)); double Y_93147 = (48.0 + (std::sin(a2_93144) * d_93145)); double R3_93148 = (truthy(i_93143) ? (13.0 + (9.0 * f15949(q2_93141))) : 27.0); double up6_93149 = (1.0 + (0.14 * (f15949(q2_93141) - 0.5))); Value G16_93150 = ({ const Value t228901 = g_93138; ({ const Value t228902[] = {Value(X_93146), Value(Y_93147), Value(0.0), Value(X_93146), Value(Y_93147), Value(R3_93148)}; invoke(t228901, NM(42), SITE(144255), t228902, uint32_t(6)); }); }); Value t_93151 = ({ const Value t228905 = ({ const Value t228903 = rgb10_93140; ({ const Value t228904[] = {Value(function(w15950, "", 1, {Value(up6_93149)}, 2))}; invoke(t228903, NM(16), SITE(144256), t228904, uint32_t(1)); }); }); invoke(t228905, NM(17), SITE(144257), nullptr, uint32_t(0)); });
for (Walk t228906(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t228906.next();) { const Value t228907 = listOf(t228906.now()); Value p_93153 = element(t228907, 0.0); Value o_93154 = element(t228907, 1.0);
(void)({ const Value t228908 = G16_93150; ({ const Value t228909[] = {p_93153, glue({TX(85), t_93151, TX(1), o_93154, TX(21)})}; invoke(t228908, NM(43), SITE(144258), t228909, uint32_t(2)); }); });
}
(void)({ const Value t228910 = G16_93150; set(g_93138, NM(25), t228910, SITE(144259)); t228910; });
(void)({ const Value t228911 = g_93138; ({ const Value t228912[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t228911, NM(44), SITE(144260), t228912, uint32_t(4)); }); });
}
} }
return ({ const Value t228913 = c2_93137; put(G.BILLOWS_4268, key7_93136, t228913); t228913; });
}
// wreck 139520
Value w16020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93664 = c[0]; Value ox_93665 = c[1]; Value y_93666 = c[2]; Value k_93667 = c[3]; Value c2_93668 = c[4]; Value o_93669 = c[5]; 
if (less(get(c2_93668, NM(122), SITE(146027)), Value(2.6), 0)) {
{
(void)({ const Value t230946 = self; ({ const Value t230947[] = {x_93664, ox_93665, y_93666, k_93667, c2_93668, o_93669}; invoke(t230946, NM(1829), SITE(146028), t230947, uint32_t(6)); }); });
return undefined;
}
}
Value g_93670 = get(self, NM(3158), SITE(146029)); Value q2_93671 = ({ const Value t230949 = get(({ const Value t230948 = x_93664; invoke(t230948, NM(215), SITE(146030), nullptr, uint32_t(0)); }), NM(95), SITE(146031)); truthy(t230949) ? t230949 : Value(1.0); }); double W8_93672 = std::ceil(((({ Value t230950 = get(g_93670, NM(532), SITE(146032)); (num(t230950) - num(get(g_93670, NM(534), SITE(146033)))); }) + 1.0) * num(k_93667))); double H6_93673 = std::ceil((num(add(get(g_93670, NM(428), SITE(146034)), Value(1.0))) * num(k_93667)));
Value p_93674 = get(self, NM(2571), SITE(146035));
if (!truthy(p_93674)) {
{
(void)(p_93674 = ({ const Value t230953 = ({ const Value t230951 = global(NM(5), SITE(146036)); ({ const Value t230952[] = {TX(18)}; invoke(t230951, NM(39), SITE(146037), t230952, uint32_t(1)); }); }); set(self, NM(2571), t230953, SITE(146038)); t230953; }));
(void)({ const double t230954 = 0.0; set(p_93674, NM(135), Value(t230954), SITE(146039)); t230954; });
}
}
if ((((std::fabs(((num(get(p_93674, NM(135), SITE(146040))) / num(k_93667)) - 1.0)) > 0.004) || !equal(get(p_93674, NM(554), SITE(146041)), q2_93671)) || !equal(get(p_93674, NM(302), SITE(146042)), c2_93668))) {
{
(void)({ Value t230956 = p_93674; ({ const double t230955 = (W8_93672 * num(q2_93671)); set(t230956, NM(27), Value(t230955), SITE(146043)); t230955; }); });
(void)({ Value t230958 = p_93674; ({ const double t230957 = (H6_93673 * num(q2_93671)); set(t230958, NM(40), Value(t230957), SITE(146044)); t230957; }); });
(void)({ const Value t230959 = k_93667; set(p_93674, NM(135), t230959, SITE(146045)); t230959; });
(void)({ const Value t230960 = q2_93671; set(p_93674, NM(554), t230960, SITE(146046)); t230960; });
(void)({ const Value t230961 = c2_93668; set(p_93674, NM(302), t230961, SITE(146047)); t230961; });
Value z_93675 = ({ const Value t230962 = p_93674; ({ const Value t230963[] = {TX(19)}; invoke(t230962, NM(41), SITE(146048), t230963, uint32_t(1)); }); });
(void)({ const Value t230964 = z_93675; ({ const Value t230965[] = {q2_93671, q2_93671}; invoke(t230964, NM(155), SITE(146049), t230965, uint32_t(2)); }); });
(void)({ const Value t230966 = self; ({ const Value t230967[] = {z_93675, Value(((0.5 - num(get(g_93670, NM(534), SITE(146050)))) * num(k_93667))), Value((H6_93673 - 4.0)), k_93667, c2_93668, o_93669}; invoke(t230966, NM(1829), SITE(146051), t230967, uint32_t(6)); }); });
}
}
(void)({ const Value t230968 = x_93664; ({ const Value t230969[] = {p_93674, Value((Jround(((num(ox_93665) - ((0.5 - num(get(g_93670, NM(534), SITE(146052)))) * num(k_93667))) * num(q2_93671))) / num(q2_93671))), Value((Jround((((num(y_93666) - H6_93673) + 4.0) * num(q2_93671))) / num(q2_93671))), Value((num(get(p_93674, NM(27), SITE(146053))) / num(q2_93671))), Value((num(get(p_93674, NM(40), SITE(146054))) / num(q2_93671)))}; invoke(t230968, NM(46), SITE(146055), t230969, uint32_t(5)); }); });
return undefined;
}
// X 139847
Value f16045(Value m3_93899, Value ox_93870, Value k_93872) { 
return add(ox_93870, Value((num(m3_93899) * num(k_93872))));
}
// rider 140798
Value w16109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94474 = c[0]; Value q2_94475 = c[1]; Value lit6_94476 = c[2]; 
Value a2_94477 = ({ Value t232899; t232899 = ({ const Value t232900 = get(self, NM(509), SITE(147727)); if (t232900.none()) goto L232898; get(t232900, NM(1659), SITE(147728)); }); L232898: t232899; });
if (((!truthy(a2_94477) || !equal(get(get(self, NM(128), SITE(147729)), NM(56), SITE(147730)), TX(1226))) || !truthy(get(get(self, NM(509), SITE(147731)), NM(1982), SITE(147732))))) {
return undefined;
}
double m3_94478 = 88.0; double W8_94479 = 192.0; double H6_94480 = 224.0; Value h4_94481 = get(({ const Value t232901 = get(A3_94474, NM(1433), SITE(147733)); ({ const Value t232902[] = {({ Value t232903 = get(q2_94475, NM(53), SITE(147734)); add(t232903, get(a2_94477, NM(7), SITE(147735))); }), Value(object())}; invoke(t232901, NM(53), SITE(147736), t232902, uint32_t(2)); }); }), NM(95), SITE(147737)); double turn5_94482 = ({ Value t232904 = add(Value(((-M_PI) / 2.0)), h4_94481); (num(t232904) - num(get(A3_94474, NM(602), SITE(147738)))); });
(void)({ const Value t232905 = self; ({ const Value t232906[] = {A3_94474, TX(672), Value(W8_94479), Value(H6_94480), Value(m3_94478), Value(function(w16110, "", 1, {a2_94477, Value(turn5_94482), Value(W8_94479), Value(H6_94480), Value(m3_94478)}, 2)), ({ const Value t232907 = self; ({ const Value t232908[] = {A3_94474, q2_94475, Value(({ Value t232910 = get(a2_94477, NM(7), SITE(147739)); Jmin(num(t232910), num(({ const Value t232909 = self; invoke(t232909, NM(944), SITE(147740), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(221), SITE(147741)), NM(84), SITE(147742))) * 0.5)), Value(((-10.0) / m3_94478))}; invoke(t232907, NM(53), SITE(147743), t232908, uint32_t(5)); }); }), ({ const Value t232911 = lit6_94476; ({ const Value t232912[] = {Value(function(w16111, "", 1, {}, 2))}; invoke(t232911, NM(16), SITE(147744), t232912, uint32_t(1)); }); })}; invoke(t232905, NM(1729), SITE(147745), t232906, uint32_t(8)); }); });
return undefined;
}
// open 142253
Value w16266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95030 = c[0]; 
(void)({ const Value t234696 = i_95030; set(self, NM(110), t234696, SITE(149567)); t234696; });
const Value t234697 = get(self, NM(3526), SITE(149568)); needObject(t234697); Value cars6_95031 = get(t234697, NM(1391), SITE(149569)); Value best2_95032 = get(t234697, NM(2007), SITE(149570));
Value by3_95033 = ({ const Value t234698 = get(get(self, NM(3526), SITE(149571)), NM(1519), SITE(149572)); ({ const Value t234699[] = {TX(13841), TX(2708)}; invoke(t234698, NM(176), SITE(149573), t234699, uint32_t(2)); }); });
(void)({ Value t234715 = get(self, NM(74), SITE(149580)); ({ const Value t234714 = ({ Value t234713 = glue({TX(13849), ({ const Value t234702 = ({ const Value t234700 = G.SORTS_4326; ({ const Value t234701[] = {Value(function(w16267, "", 1, {by3_95033}, 2))}; invoke(t234700, NM(16), SITE(149574), t234701, uint32_t(1)); }); }); ({ const Value t234703[] = {TX(2)}; invoke(t234702, NM(17), SITE(149575), t234703, uint32_t(1)); }); }), TX(2694)}); add(t234713, ({ const Value t234711 = ({ const Value t234709 = f4744(({ const Value t234708 = ({ Value t234705; t234705 = ({ const Value t234706 = get(self, NM(3526), SITE(149576)); const Value t234707 = get(t234706, NM(74), SITE(149577)); if (t234707.none()) goto L234704; call(t234707, t234706, nullptr, uint32_t(0)); }); L234704: t234705; }); truthy(t234708) ? t234708 : cars6_95031; }), by3_95033); ({ const Value t234710[] = {Value(function(w16268, "", 1, {best2_95032, i_95030, self}, 2))}; invoke(t234709, NM(16), SITE(149578), t234710, uint32_t(1)); }); }); ({ const Value t234712[] = {TX(2)}; invoke(t234711, NM(17), SITE(149579), t234712, uint32_t(1)); }); })); }); set(t234715, NM(2351), t234714, SITE(149581)); t234714; }); });
(void)({ const Value t234718 = ({ const Value t234716 = get(self, NM(74), SITE(149582)); ({ const Value t234717[] = {TX(13850)}; invoke(t234716, NM(2372), SITE(149583), t234717, uint32_t(1)); }); }); ({ const Value t234719[] = {Value(function(w16270, "", 1, {i_95030}, 2))}; invoke(t234718, NM(21), SITE(149584), t234719, uint32_t(1)); }); });
(void)({ const Value t234720 = G.U_21; ({ const Value t234721[] = {null, element(cars6_95031, i_95030)}; invoke(t234720, NM(179), SITE(149585), t234721, uint32_t(2)); }); });
(void)({ Value t234723; t234723 = ({ const Value t234726 = ({ const Value t234724 = get(self, NM(74), SITE(149586)); ({ const Value t234725[] = {TX(13851)}; invoke(t234724, NM(2369), SITE(149587), t234725, uint32_t(1)); }); }); if (t234726.none()) goto L234722; ({ const Value t234727[] = {made(SHAPE(2260), {TX(13852), TX(11)})}; invoke(t234726, NM(3557), SITE(149588), t234727, uint32_t(1)); }); }); L234722: t234723; });
Value c2_95034 = element(cars6_95031, i_95030); Value s2_95035 = get(c2_95034, NM(1169), SITE(149589)); Value t_95036 = ({ const Value t234730 = ({ const Value t234728 = get(self, NM(3526), SITE(149590)); ({ const Value t234729[] = {i_95030}; invoke(t234728, NM(3558), SITE(149591), t234729, uint32_t(1)); }); }); set(self, NM(122), t234730, SITE(149592)); t234730; }); Value b_95037 = ({ const Value t234731[] = {i_95030}; call(best2_95032, undefined, t234731, uint32_t(1)); }); bool na_95038 = equal(get(s2_95035, NM(2021), SITE(149593)), TX(3028));
Value open11_95039 = get(get(get(get(self, NM(3526), SITE(149594)), NM(3550), SITE(149595)), NM(2327), SITE(149596)), NM(2117), SITE(149597)); Value fuel2_95040 = get(get(get(get(self, NM(3526), SITE(149598)), NM(3550), SITE(149599)), NM(2327), SITE(149600)), NM(441), SITE(149601));
(void)({ Value t234798 = get(self, NM(82), SITE(149674)); ({ const Value t234797 = glue({TX(13853), ({ const Value t234734 = ({ const Value t234732 = element(G.PAINTS_1257, i_95030); ({ const Value t234733[] = {Value(function(w16272, "", 2, {i_95030}, 2))}; invoke(t234732, NM(16), SITE(149602), t234733, uint32_t(1)); }); }); ({ const Value t234735[] = {TX(2)}; invoke(t234734, NM(17), SITE(149603), t234735, uint32_t(1)); }); }), TX(13854), ({ const Value t234736[] = {get(({ const Value t234737[] = {i_95030}; call(G.worn_1268, undefined, t234737, uint32_t(1)); }), NM(115), SITE(149604))}; call(G.h_4347, undefined, t234736, uint32_t(1)); }), TX(13855), ({ const Value t234738[] = {({ const Value t234739[] = {c2_95034}; call(G.called_4346, undefined, t234739, uint32_t(1)); })}; call(G.h_4347, undefined, t234738, uint32_t(1)); }), TX(13856), ({ const Value t234740[] = {({ const Value t234741[] = {c2_95034}; call(G.called_4346, undefined, t234741, uint32_t(1)); })}; call(G.h_4347, undefined, t234740, uint32_t(1)); }), TX(13857), (truthy(({ const Value t234743[] = {i_95030}; call(G.own6_4345, undefined, t234743, uint32_t(1)); })) ? glue({TX(13858), ({ const Value t234742[] = {get(s2_95035, NM(64), SITE(149605))}; call(G.h_4347, undefined, t234742, uint32_t(1)); }), TX(13859)}) : TX(2)), ({ const Value t234744[] = {get(s2_95035, NM(1832), SITE(149606))}; call(G.h_4347, undefined, t234744, uint32_t(1)); }), TX(2649), (truthy(({ const Value t234745[] = {i_95030}; call(G.has6_4317, undefined, t234745, uint32_t(1)); })) ? TX(13860) : TX(2)), TX(13861), ({ const Value t234746 = G.U_21; ({ const Value t234747[] = {TX(2669), get(c2_95034, NM(1842), SITE(149607))}; invoke(t234746, NM(77), SITE(149608), t234747, uint32_t(2)); }); }), TX(13862), ({ const Value t234748 = G.U_21; ({ const Value t234749[] = {TX(2681), get(s2_95035, NM(2440), SITE(149609))}; invoke(t234748, NM(77), SITE(149610), t234749, uint32_t(2)); }); }), TX(13863), get(({ Value t234750 = G.DIST2_24; element(t234750, get(get(get(self, NM(3526), SITE(149611)), NM(3550), SITE(149612)), NM(1337), SITE(149613))); }), NM(64), SITE(149614)), TX(2701), ({ const Value t234752 = get(({ Value t234751 = get(c2_95034, NM(1337), SITE(149615)); element(t234751, get(get(get(self, NM(3526), SITE(149616)), NM(3550), SITE(149617)), NM(1337), SITE(149618))); }), NM(1861), SITE(149619)); ({ const Value t234753[] = {Value(2.0)}; invoke(t234752, NM(174), SITE(149620), t234753, uint32_t(1)); }); }), TX(13864), (truthy(b_95037) ? add(({ const Value t234754 = get(b_95037, NM(2052), SITE(149621)); ({ const Value t234755[] = {Value(2.0)}; invoke(t234754, NM(174), SITE(149622), t234755, uint32_t(1)); }); }), TX(2683)) : TX(13865)), TX(13866), (truthy(open11_95039) ? TX(2) : glue({TX(13867)})), TX(13868), (na_95038 ? TX(2) : f16271(TX(4902), (equal(get(s2_95035, NM(2021), SITE(149623)), TX(2726)) ? TX(13869) : TX(13870)), 0.6, Value(1.8), 0.01, TX(13871), open11_95039)), TX(13872), f16271(TX(4516), TX(13873), 0.0, Value(0.8), 0.05, TX(13874), open11_95039), TX(13872), f16271(TX(13875), TX(13876), 0.9, Value(1.2), 0.01, TX(13877), open11_95039), TX(13872), (!truthy(fuel2_95040) ? TX(2) : ({ Value t234761 = get(({ const Value t234756[] = {s2_95035}; call(G.tankOf_27, undefined, t234756, uint32_t(1)); }), NM(288), SITE(149624)); f16271(TX(40), TX(13878), 0.1, t234761, 0.1, glue({(!equal(({ const Value t234759 = G.U_21; ({ const Value t234760[] = {TX(4990)}; invoke(t234759, NM(64), SITE(149626), t234760, uint32_t(1)); }); }), TX(1894)) ? glue({TX(13879), (equal(({ const Value t234757 = G.U_21; ({ const Value t234758[] = {TX(2681)}; invoke(t234757, NM(64), SITE(149625), t234758, uint32_t(1)); }); }), TX(8824)) ? TX(13880) : TX(13881))}) : TX(13882)), TX(13883)}), open11_95039); })), TX(13872), f16271(TX(2162), TX(13884), 0.1, Value(0.8), 0.01, TX(13885), open11_95039), TX(13872), (truthy(get(s2_95035, NM(927), SITE(149632))) ? TX(2) : glue({TX(13886), get(f4637(({ const Value t234762 = G.TYRES_4348; ({ const Value t234763[] = {Value(function(w16273, "", 2, {}, 2))}; invoke(t234762, NM(16), SITE(149627), t234763, uint32_t(1)); }); }), undefined), NM(22), SITE(149628)), TX(4798), ({ const Value t234766 = ({ const Value t234764 = G.TYRES_4348; ({ const Value t234765[] = {Value(function(w16274, "", 2, {t_95036, open11_95039}, 2))}; invoke(t234764, NM(16), SITE(149629), t234765, uint32_t(1)); }); }); ({ const Value t234767[] = {TX(2)}; invoke(t234766, NM(17), SITE(149630), t234767, uint32_t(1)); }); }), TX(13887), element(({ Value t234769 = G.TYRES_4348; element(t234769, ({ const Value t234768 = get(t_95036, NM(750), SITE(149631)); truthy(t234768) ? t234768 : Value(0.0); })); }), 1.0), TX(13888), f16271(TX(4531), TX(13889), 0.7, Value(1.5), 0.05, TX(13890), open11_95039)})), TX(13891), (truthy(open11_95039) ? TX(13892) : TX(2)), (truthy(({ const Value t234770 = get(self, NM(3526), SITE(149633)); invoke(t234770, NM(3559), SITE(149634), nullptr, uint32_t(0)); })) ? TX(13893) : TX(2)), TX(13894), f16271(TX(4532), TX(13895), 0.6, Value(1.8), 0.01, TX(13896), open11_95039), ({ const Value t234773 = ({ const Value t234771 = get(s2_95035, NM(1865), SITE(149635)); ({ const Value t234772[] = {Value(function(w16275, "", 2, {open11_95039}, 2))}; invoke(t234771, NM(16), SITE(149636), t234772, uint32_t(1)); }); }); ({ const Value t234774[] = {TX(2)}; invoke(t234773, NM(17), SITE(149637), t234774, uint32_t(1)); }); }), TX(13897), ({ const Value t234775 = G.U_21; ({ const Value t234776[] = {TX(2681), get(s2_95035, NM(2440), SITE(149638))}; invoke(t234775, NM(77), SITE(149639), t234776, uint32_t(2)); }); }), TX(13863), get(({ Value t234777 = G.DIST2_24; element(t234777, get(get(get(self, NM(3526), SITE(149640)), NM(3550), SITE(149641)), NM(1337), SITE(149642))); }), NM(64), SITE(149643)), TX(2701), ({ const Value t234779 = get(({ Value t234778 = get(c2_95034, NM(1337), SITE(149644)); element(t234778, get(get(get(self, NM(3526), SITE(149645)), NM(3550), SITE(149646)), NM(1337), SITE(149647))); }), NM(1861), SITE(149648)); ({ const Value t234780[] = {Value(3.0)}; invoke(t234779, NM(174), SITE(149649), t234780, uint32_t(1)); }); }), TX(13898), ({ const Value t234781 = G.U_21; ({ const Value t234782[] = {get(({ Value t234783 = get(c2_95034, NM(1337), SITE(149650)); element(t234783, get(get(get(self, NM(3526), SITE(149651)), NM(3550), SITE(149652)), NM(1337), SITE(149653))); }), NM(1862), SITE(149654))}; invoke(t234781, NM(167), SITE(149655), t234782, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149656)), TX(13899), ({ const Value t234784 = get(self, NM(3526), SITE(149657)); invoke(t234784, NM(3560), SITE(149658), nullptr, uint32_t(0)); }), TX(2701), (truthy(b_95037) ? ({ Value t234790 = add(({ Value t234789 = add(({ const Value t234785 = get(b_95037, NM(2052), SITE(149659)); ({ const Value t234786[] = {Value(3.0)}; invoke(t234785, NM(174), SITE(149660), t234786, uint32_t(1)); }); }), TX(13898)); add(t234789, ({ const Value t234787 = G.U_21; ({ const Value t234788[] = {get(b_95037, NM(1862), SITE(149661))}; invoke(t234787, NM(167), SITE(149662), t234788, uint32_t(1)); }); })); }), TX(197)); add(t234790, get(G.U_21, NM(115), SITE(149663))); }) : TX(13865)), TX(13900), ({ const Value t234791 = G.U_21; ({ const Value t234792[] = {TX(2440), get(({ Value t234793 = get(c2_95034, NM(1337), SITE(149664)); element(t234793, get(get(get(self, NM(3526), SITE(149665)), NM(3550), SITE(149666)), NM(1337), SITE(149667))); }), NM(1863), SITE(149668))}; invoke(t234791, NM(77), SITE(149669), t234792, uint32_t(2)); }); }), TX(13901), (truthy(get(c2_95034, NM(2390), SITE(149673))) ? ({ Value t234796 = add(add(TX(13902), ({ const Value t234794 = G.U_21; ({ const Value t234795[] = {get(c2_95034, NM(2390), SITE(149670))}; invoke(t234794, NM(167), SITE(149671), t234795, uint32_t(1)); }); })), TX(197)); add(t234796, get(G.U_21, NM(115), SITE(149672))); }) : TX(203)), TX(13903), f4739(i_95030)}); set(t234798, NM(2351), t234797, SITE(149675)); t234797; }); });
(void)({ const Value t234799 = self; invoke(t234799, NM(84), SITE(149676), nullptr, uint32_t(0)); });
{
Value t2_95062 = ({ const Value t234800 = get(self, NM(82), SITE(149677)); ({ const Value t234801[] = {TX(13844)}; invoke(t234800, NM(2369), SITE(149678), t234801, uint32_t(1)); }); });
Box* was_95063 = box(({ Value t234802 = add(get(t2_95062, NM(3515), SITE(149679)), TX(2489)); add(t234802, get(t2_95062, NM(3561), SITE(149680))); }));
(void)({ Value t234804; t234804 = ({ const Value t234805 = get(self, NM(805), SITE(149681)); if (t234805.none()) goto L234803; invoke(t234805, NM(3562), SITE(149682), nullptr, uint32_t(0)); }); L234803: t234804; });
(void)({ const Value t234807 = ({ const Value t234806[] = {Value(function(w16276, "", 0, {t2_95062, Value(reinterpret_cast<uint64_t>(was_95063), 0), self}, 2))}; construct(global(NM(2459), SITE(149683)), t234806, uint32_t(1)); }); set(self, NM(805), t234807, SITE(149684)); t234807; });
(void)({ const Value t234808 = get(self, NM(805), SITE(149685)); ({ const Value t234809[] = {t2_95062}; invoke(t234808, NM(2460), SITE(149686), t234809, uint32_t(1)); }); });
}
(void)({ const Value t234813 = ({ const Value t234810[] = {({ const Value t234811 = get(self, NM(82), SITE(149687)); ({ const Value t234812[] = {TX(13904)}; invoke(t234811, NM(2369), SITE(149688), t234812, uint32_t(1)); }); })}; construct(G.Curve_85, t234810, uint32_t(1)); }); set(self, NM(481), t234813, SITE(149689)); t234813; });
(void)({ const Value t234817 = ({ const Value t234814[] = {({ const Value t234815 = get(self, NM(82), SITE(149690)); ({ const Value t234816[] = {TX(13905)}; invoke(t234815, NM(2369), SITE(149691), t234816, uint32_t(1)); }); })}; construct(G.Gears_86, t234814, uint32_t(1)); }); set(self, NM(2313), t234817, SITE(149692)); t234817; });
(void)({ Value t234819 = get(get(self, NM(2313), SITE(149693)), NM(77), SITE(149694)); ({ const Value t234818 = Value(function(w16277, "", 0, {self}, 2)); set(t234819, NM(2458), t234818, SITE(149695)); t234818; }); });
(void)({ const Value t234822 = ({ const Value t234820 = get(self, NM(82), SITE(149696)); ({ const Value t234821[] = {TX(13906)}; invoke(t234820, NM(2372), SITE(149697), t234821, uint32_t(1)); }); }); ({ const Value t234823[] = {Value(function(w16278, "", 1, {t_95036, self}, 2))}; invoke(t234822, NM(21), SITE(149698), t234823, uint32_t(1)); }); });
(void)({ Value t234825 = get(self, NM(82), SITE(149699)); ({ const Value t234824 = Value(function(w16280, "", 1, {i_95030, t_95036, self}, 2)); set(t234825, NM(3546), t234824, SITE(149700)); t234824; }); });
(void)({ const Value t234826 = self; invoke(t234826, NM(3551), SITE(149701), nullptr, uint32_t(0)); });
(void)({ const Value t234827 = self; ({ const Value t234828[] = {i_95030, t_95036}; invoke(t234827, NM(1923), SITE(149702), t234828, uint32_t(2)); }); });
return undefined;
}
// function 143781
Value w16476(const Call& c) { Globals& G = *now_; (void)c;     Value e_95558 = c[0]; 
return Value(({ double t237113 = ({ double t237112 = ({ double t237109 = ({ Value t237107 = ({ const Value t237104 = e_95558; ({ const Value t237105[] = {TX(52), TX(2047)}; invoke(t237104, NM(53), SITE(151724), t237105, uint32_t(2)); }); }); (num(t237107) * (truthy(({ const Value t237106[] = {e_95558, TX(2055), TX(54), TX(14022)}; call(G.at12_4391, undefined, t237106, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237109 * num(({ Value t237108 = get(e_95558, NM(326), SITE(151725)); add(t237108, Value((0.5 * num(get(e_95558, NM(3664), SITE(151726)))))); }))); }); (t237112 * num(({ const Value t237110 = e_95558; ({ const Value t237111[] = {Value(60.0), Value(270.0)}; invoke(t237110, NM(395), SITE(151727), t237111, uint32_t(2)); }); }))); }); (t237113 * (truthy(get(e_95558, NM(1328), SITE(151728))) ? 1.5 : 0.5)); }));
}
// function 143799
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value e_95575 = c[0]; 
return Value((({ Value t237223 = ({ const Value t237220[] = {e_95575, TX(14025), TX(1903), TX(14026), TX(14027)}; call(G.at12_4391, undefined, t237220, uint32_t(5)); }); (num(t237223) * num(({ const Value t237221 = e_95575; ({ const Value t237222[] = {Value(0.0), Value(5.0)}; invoke(t237221, NM(377), SITE(151774), t237222, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143919
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95690 = c[0]; 
return Value(({ double t238048 = ({ double t238046 = ({ Value t238044 = ({ const Value t238041[] = {e_95690, TX(1875), TX(7284), TX(14065)}; call(G.at12_4391, undefined, t238041, uint32_t(4)); }); (num(t238044) * num(({ const Value t238042 = e_95690; ({ const Value t238043[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t238042, NM(395), SITE(152154), t238043, uint32_t(3)); }); }))); }); (t238046 * num(({ Value t238045 = get(e_95690, NM(326), SITE(152155)); add(t238045, Value((0.5 * num(get(e_95690, NM(3664), SITE(152156)))))); }))); }); (t238048 * num(({ const Value t238047[] = {get(e_95690, NM(104), SITE(152157)), Value(14.0), Value(18.0)}; call(G.up3_4389, undefined, t238047, uint32_t(3)); }))); }));
}
// function 143968
Value w16641(const Call& c) { Globals& G = *now_; (void)c;     Value e_95726 = c[0]; 
return ({ const Value t238110 = ({ const Value t238109[] = {Value(18.0), Value(22.0)}; call(G.run6_4408, undefined, t238109, uint32_t(2)); }); ({ const Value t238111[] = {e_95726}; call(t238110, undefined, t238111, uint32_t(1)); }); });
}
// function 144049
Value w16677(const Call& c) { (void)c;     Value e_95767 = c[0]; 
return Value(({ double t238382 = ({ double t238381 = ({ Value t238378 = ({ const Value t238374 = e_95767; ({ const Value t238375[] = {TX(205), TX(1799), TX(14003)}; invoke(t238374, NM(53), SITE(152317), t238375, uint32_t(3)); }); }); (num(t238378) * num(({ const Value t238376 = e_95767; ({ const Value t238377[] = {Value(3.0), Value(8.0)}; invoke(t238376, NM(377), SITE(152318), t238377, uint32_t(2)); }); }))); }); (t238381 * num(({ const Value t238379 = e_95767; ({ const Value t238380[] = {Value(65.0), Value(310.0)}; invoke(t238379, NM(395), SITE(152319), t238380, uint32_t(2)); }); }))); }); (t238382 * (truthy(get(e_95767, NM(3666), SITE(152320))) ? 0.05 : 0.4)); }));
}
// function 144092
Value w16717(const Call& c) { (void)c;     Value e_95807 = c[0]; 
return Value((({ Value t238642 = ({ const Value t238638 = e_95807; ({ const Value t238639[] = {TX(182), TX(1799), TX(7995)}; invoke(t238638, NM(53), SITE(152464), t238639, uint32_t(3)); }); }); (num(t238642) * num(({ const Value t238640 = e_95807; ({ const Value t238641[] = {Value((-1.0)), Value(4.0)}; invoke(t238640, NM(377), SITE(152465), t238641, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144262
Value w16805(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_95921 = c.fn->held_()[0];  Value i_95922 = c[0]; 
return Value(less(Value(({ double t239333 = ({ Value t239332 = get(i_95922, NM(77), SITE(152895)); (num(t239332) - num(get(self, NM(1755), SITE(152896)))); }); Jhypot(t239333, num(get(i_95922, NM(108), SITE(152897)))); })), r_95921, 0));
}
// rnd5 145810
double f16974(Box* r_96617) { 
return (num((r_96617->v = Value(double(i32((Jimul(num(r_96617->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// second 146220
Value w17020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242419 = ({ const Value t242417 = global(NM(50), SITE(155879)); ({ const Value t242418[] = {get(self, NM(939), SITE(155880))}; invoke(t242417, NM(442), SITE(155881), t242418, uint32_t(1)); }); }); ({ const Value t242420[] = {Value(function(w17021, "", 1, {}, 2))}; invoke(t242419, NM(355), SITE(155882), t242420, uint32_t(1)); }); });
}
// function 146432
Value w17077(const Call& c) { (void)c;     Value w_96965 = c[0]; 
return Value(equal(Value(kindOf(w_96965)), TX(100)));
}
// function 146513
Value w17104(const Call& c) { (void)c;     Value c2_97021 = c[0]; 
return listed({TX(1766), c2_97021});
}
// say5 146752
Value f17134(Value s3_97117) { 
return made(SHAPE(2373), {s3_97117});
}
// straps 147353
Value w17173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97370 = c[0]; 
const Value t244153 = get(self, NM(167), SITE(157275)); needObject(t244153); Value k_97371 = get(t244153, NM(135), SITE(157276)); Value X_97372 = get(t244153, NM(83), SITE(157277)); Value g_97373 = get(get(self, NM(167), SITE(157278)), NM(8), SITE(157279)); Value A3_97374 = ({ Value t244154 = G.ART_1315; element(t244154, get(self, NM(110), SITE(157280))); }); Value kind3_97375 = get(get(self, NM(1989), SITE(157281)), NM(56), SITE(157282)); Value ax2_97376 = get(A3_97374, NM(583), SITE(157283)); Value first3_97377 = element(ax2_97376, 0.0); Value end_97378 = ({ const Value t244155 = ax2_97376; ({ const Value t244156[] = {Value((-1.0))}; invoke(t244155, NM(53), SITE(157284), t244156, uint32_t(1)); }); }); double hold4_97379 = Jmin(0.3, (num(get(first3_97377, NM(126), SITE(157285))) * 0.95)); Value o_97380 = get(get(self, NM(1989), SITE(157286)), NM(222), SITE(157287)); Value u_97381 = get(self, NM(53), SITE(157288));
Value one8_97382 = Value(function(w17174, "one8", 4, {u_97381, X_97372, o_97380, g_97373, k_97371, x_97370, self}, 2));
if (equal(kind3_97375, TX(8798))) {
{
(void)({ const Value t244157[] = {add(get(A3_97374, NM(534), SITE(157289)), Value(0.75)), Value(0.5), Value((num(get(A3_97374, NM(534), SITE(157290))) - 0.3))}; call(one8_97382, undefined, t244157, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244158 = TX(666); set(x_97370, NM(157), t244158, SITE(157291)); t244158; });
if (equal(kind3_97375, TX(1226))) {
{
(void)({ const Value t244159[] = {Value((num(get(end_97378, NM(7), SITE(157292))) - 0.22)), Value((num(get(A3_97374, NM(40), SITE(157293))) * 0.74)), add(get(end_97378, NM(7), SITE(157294)), Value(0.62))}; call(one8_97382, undefined, t244159, uint32_t(3)); });
(void)({ const Value t244160[] = {Value((-0.12)), Value((num(get(A3_97374, NM(40), SITE(157295))) * 0.5)), Value((num(get(A3_97374, NM(534), SITE(157296))) - 0.45))}; call(one8_97382, undefined, t244160, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244161[] = {Value(0.05), Value(hold4_97379), Value((num(get(A3_97374, NM(534), SITE(157297))) - 0.72)), Value(true)}; call(one8_97382, undefined, t244161, uint32_t(4)); });
(void)({ const Value t244162[] = {Value((-0.1)), Value(hold4_97379), Value((num(get(A3_97374, NM(534), SITE(157298))) - 0.52))}; call(one8_97382, undefined, t244162, uint32_t(3)); });
(void)({ const Value t244163[] = {Value((num(get(end_97378, NM(7), SITE(157299))) - 0.05)), Value(hold4_97379), add(get(A3_97374, NM(532), SITE(157300)), Value(0.5)), Value(true)}; call(one8_97382, undefined, t244163, uint32_t(4)); });
(void)({ const Value t244164[] = {add(get(end_97378, NM(7), SITE(157301)), Value(0.1)), Value(hold4_97379), add(get(A3_97374, NM(532), SITE(157302)), Value(0.32))}; call(one8_97382, undefined, t244164, uint32_t(3)); });
return undefined;
}
// height 147938
Value f17217(Value X_97605, Value s2_97601, Value H6_97602, Value w_97600) { Globals& G = *now_; 
Value u_97606 = ({ const Value t244988[] = {Value((less(X_97605, s2_97601, 0) ? ((num(s2_97601) - 500.0) - num(X_97605)) : ((num(X_97605) - num(s2_97601)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_225, undefined, t244988, uint32_t(3)); });
return (less(u_97606, Value(0.0), 2) ? H6_97602 : ({ const Value t244989[] = {H6_97602, ({ const Value t244990 = w_97600; ({ const Value t244991[] = {X_97605}; invoke(t244990, NM(40), SITE(157972), t244991, uint32_t(1)); }); }), u_97606}; call(G.mix3_223, undefined, t244989, uint32_t(3)); }));
}
Value w17217(const Call& c) { (void)c; const Value s2_97601 = c.fn->held_()[0]; const Value H6_97602 = c.fn->held_()[1]; const Value w_97600 = c.fn->held_()[2]; return Value(f17217(c[0], s2_97601, H6_97602, w_97600)); }
// wires 147942
Value w17221(const Call& c) { (void)c;      
return null;
}
// function 148158
Value w17249(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97751 = c.fn->held_()[0]; const double li_97798 = num(c.fn->held_()[1]); const double hz_97797 = num(c.fn->held_()[2]);  Value q2_97805 = c[0]; 
return ({ const Value t245515[] = {({ const Value t245516[] = {({ const Value t245517 = L3_97751; ({ const Value t245518[] = {q2_97805}; invoke(t245517, NM(267), SITE(158438), t245518, uint32_t(1)); }); }), q2_97805, Value((0.3 * li_97798))}; call(G.mixc2_1629, undefined, t245516, uint32_t(3)); }), get(L3_97751, NM(274), SITE(158439)), Value(hz_97797)}; call(G.mixc2_1629, undefined, t245515, uint32_t(3)); });
}
// q2 148283
Value f17270(Value d_97926, Value L3_97873, Value S37_97878, Value lit6_97876, Value cover3_97886, Value snow2_97879, Value hz_97885, Value here3_97874) { Globals& G = *now_; 
Value p_97927 = ({ const Value t245770[] = {({ const Value t245771 = L3_97873; ({ const Value t245772[] = {get(S37_97878, NM(654), SITE(158638))}; invoke(t245771, NM(267), SITE(158639), t245772, uint32_t(1)); }); }), get(S37_97878, NM(654), SITE(158640)), Value((0.4 * num(lit6_97876)))}; call(G.mixc2_1629, undefined, t245770, uint32_t(3)); });
return ({ const Value t245773[] = {({ const Value t245774[] = {(less(cover3_97886, Value(0.02), 1) ? ({ const Value t245775[] = {p_97927, snow2_97879, Value((0.9 * num(cover3_97886)))}; call(G.mixc2_1629, undefined, t245775, uint32_t(3)); }) : p_97927), get(L3_97873, NM(274), SITE(158641)), f17266(d_97926, here3_97874)}; call(G.mixc2_1629, undefined, t245774, uint32_t(3)); })}; call(G.css2_1628, undefined, t245773, uint32_t(1)); });
}
// X 148450
Value f17289(Value q2_98075, Value box10_98059, Value K_98057, Value s2_98061, Value k_98062) { 
return ({ Value t246030 = ({ Value t246029 = get(box10_98059, NM(7), SITE(158871)); add(t246029, Value(({ Value t246028 = get(box10_98059, NM(4), SITE(158872)); (num(t246028) * num(get(K_98057, NM(53), SITE(158873)))); }))); }); add(t246030, Value(((num(q2_98075) - num(s2_98061)) * num(k_98062)))); });
}
// drift 148842
Value w17332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98287 = c[0]; Value v_98288 = c[1]; Value dt_98289 = c[2]; Value hold4_98290 = c[3]; Value s2_98291 = c[4]; Value goes2_98292 = c[5]; 
double way3_98293 = std::fabs(num(v_98288)); double dir_98294 = Jsign(num(v_98288));
if (((way3_98293 < 0.02) || less(dt_98289, Value(0.0), 2))) {
{
(void)({ const double t246483 = ({ const double t246482 = 0.0; set(self, NM(606), Value(t246482), SITE(159316)); t246482; }); set(self, NM(853), Value(t246483), SITE(159317)); t246483; });
if ((std::fabs(({ Value t246484 = get(self, NM(88), SITE(159318)); (num(t246484) - f17333(d_98287, goes2_98292)); })) < 0.001)) {
(void)({ const double t246485 = f17333(d_98287, goes2_98292); set(self, NM(88), Value(t246485), SITE(159319)); t246485; });
}
(void)({ const Value t246486 = get(self, NM(88), SITE(159320)); set(self, NM(854), t246486, SITE(159321)); t246486; });
return undefined;
}
}
{ double left_98300 = Jmin(num(dt_98289), 0.5);
for (; (left_98300 > 0.000001); (void)(left_98300 = (left_98300 - 0.01))) {
{
double h4_98301 = Jmin(0.01, left_98300); double x_98302 = (num(d_98287) - (num(v_98288) * left_98300)); double L3_98303 = (truthy(({ const Value t246488 = goes2_98292; !truthy(t246488) ? t246488 : Value(((x_98302 * Jsign(num(v_98288))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_98302 * Jsign(num(v_98288))))) : 120.0); double need3_98304 = ((5.2 * std::fabs(({ double t246490 = f17333(Value((truthy(({ const Value t246489 = goes2_98292; !truthy(t246489) ? t246489 : Value(((x_98302 * num(v_98288)) < 0.0)); })) ? 0.0 : (x_98302 + (num(v_98288) * G.EYE5_4493)))), goes2_98292); (t246490 - num(get(self, NM(88), SITE(159322)))); }))) * Jpow((way3_98293 / L3_98303), 2.0)); double most_98305 = Jmax(({ double t246491 = (9.81 * num(hold4_98290)); (t246491 * (1.0 - (0.4 * num(get(self, NM(1288), SITE(159323)))))); }), Jmin(30.0, need3_98304));
Value a2_98306 = ({ const Value t246492[] = {Value(({ double t246497 = (2.0 * ({ double t246495 = ({ double t246493 = f17334(x_98302, dir_98294, way3_98293, goes2_98292); (t246493 - num(get(self, NM(88), SITE(159324)))); }); (t246495 - ({ Value t246494 = get(self, NM(853), SITE(159325)); (num(t246494) * G.EYE5_4493); })); })); (t246497 / ({ double t246496 = G.EYE5_4493; (t246496 * G.EYE5_4493); })); })), Value((-most_98305)), Value(most_98305)}; call(G.clamp23_4494, undefined, t246492, uint32_t(3)); });
(void)({ const Value t246498 = self; const Value t246500 = get(t246498, NM(606), SITE(159326)); const Value t246501 = add(t246500, ({ const Value t246502[] = {Value((num(a2_98306) - num(get(self, NM(606), SITE(159327))))), Value(((-48.0) * h4_98301)), Value((48.0 * h4_98301))}; call(G.clamp23_4494, undefined, t246502, uint32_t(3)); })); set(t246498, NM(606), t246501, SITE(159328)); t246501; });
(void)({ const Value t246505 = ({ const Value t246503[] = {({ Value t246504 = get(self, NM(853), SITE(159329)); add(t246504, Value((num(get(self, NM(606), SITE(159330))) * h4_98301))); }), Value(((-0.38) * way3_98293)), Value((0.38 * way3_98293))}; call(G.clamp23_4494, undefined, t246503, uint32_t(3)); }); set(self, NM(853), t246505, SITE(159331)); t246505; });
(void)({ const Value t246506 = self; const Value t246508 = get(t246506, NM(88), SITE(159332)); const Value t246509 = add(t246508, Value((num(get(self, NM(853), SITE(159333))) * h4_98301))); set(t246506, NM(88), t246509, SITE(159334)); t246509; });
if (less(get(self, NM(88), SITE(159335)), Value((-0.9)), 0)) {
{
(void)({ const double t246510 = (-0.9); set(self, NM(88), Value(t246510), SITE(159336)); t246510; });
(void)({ const double t246511 = Jmax(0.0, num(get(self, NM(853), SITE(159337)))); set(self, NM(853), Value(t246511), SITE(159338)); t246511; });
}
}
}
} }
if (((!truthy(goes2_98292) && (std::fabs(num(get(self, NM(88), SITE(159339)))) < 0.004)) && (std::fabs(num(get(self, NM(853), SITE(159340)))) < 0.02))) {
(void)({ const double t246514 = ({ const double t246513 = ({ const double t246512 = 0.0; set(self, NM(606), Value(t246512), SITE(159341)); t246512; }); set(self, NM(853), Value(t246513), SITE(159342)); t246513; }); set(self, NM(88), Value(t246514), SITE(159343)); t246514; });
}
(void)({ const Value t246515 = get(self, NM(88), SITE(159344)); set(self, NM(854), t246515, SITE(159345)); t246515; });
{
double z_98307 = (30.0 - num(get(self, NM(88), SITE(159346)))); double D9_98308 = std::fabs(num(d_98287)); double hi_98309 = (((D9_98308 > 74.0) && less(Value(D9_98308), get(G.STOP_674, NM(100), SITE(159348)), 0)) ? ((30.0 - ({ Value t246517 = ({ const Value t246516[] = {d_98287}; call(G.slip_679, undefined, t246516, uint32_t(1)); }); (num(t246517) * num(get(G.STOP_674, NM(854), SITE(159347)))); })) + 2.4) : 40.0); Value near13_98310 = ({ const Value t246518[] = {({ const Value t246519 = get(self, NM(4), SITE(159349)); ({ const Value t246520[] = {s2_98291}; invoke(t246519, NM(116), SITE(159350), t246520, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t246518, uint32_t(1)); }); double out10_98311 = (less(get(self, NM(88), SITE(159351)), Value(0.5), 0) ? 0.0 : ({ double t246522 = Jmin(((z_98307 + 0.85) - hi_98309), ((num(near13_98310) - z_98307) + 0.85)); Jmax(t246522, ((num(({ const Value t246521[] = {d_98287}; call(G.tarmac_1009, undefined, t246521, uint32_t(1)); })) - z_98307) + 0.85)); }));
(void)({ const Value t246524 = ({ const Value t246523[] = {Value((out10_98311 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4494, undefined, t246523, uint32_t(3)); }); set(self, NM(1288), t246524, SITE(159352)); t246524; });
}
return undefined;
}
// clamp26 149291
Value w17362(const Call& c) { (void)c;     Value x_98460 = c[0]; Value t247012 = c[1]; if (t247012.undef()) t247012 = Value(0.0); Value a2_98461 = t247012; Value t247013 = c[2]; if (t247013.undef()) t247013 = Value(1.0); Value b_98462 = t247013; 
return (less(x_98460, a2_98461, 0) ? a2_98461 : (less(x_98460, b_98462, 1) ? b_98462 : x_98460));
}
// end 149486
Value w17383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at14_98507 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_98508 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98511 = c[0]; 
if (truthy(({ const Value t247297 = at14_98507->v; !truthy(t247297) ? t247297 : Value(({ Value t247296 = get(e_98511, NM(2358), SITE(160191)); equal(t247296, get(at14_98507->v, NM(49), SITE(160192))); })); }))) {
{
if ((!truthy(get(at14_98507->v, NM(1722), SITE(160193))) && (({ Value t247299 = ({ const Value t247298[] = {e_98511}; call(G.fingerTime_46, undefined, t247298, uint32_t(1)); }); (num(t247299) - num(get(at14_98507->v, NM(122), SITE(160194)))); }) < 300.0))) {
{
Value n3_98512 = ({ const Value t247300 = global(NM(1028), SITE(160195)); invoke(t247300, NM(939), SITE(160196), nullptr, uint32_t(0)); });
if (((num(n3_98512) - num(tap_98508->v)) < 350.0)) {
{
(void)({ const double t247301 = Jmod(num(add(get(self, NM(1096), SITE(160197)), Value(1.0))), 3.0); set(self, NM(1096), Value(t247301), SITE(160198)); t247301; });
(void)(tap_98508->v = Value(0.0));
}
} else {
(void)(tap_98508->v = n3_98512);
}
}
}
(void)(at14_98507->v = null);
}
}
return undefined;
}
// line 149965
Value w17431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98687 = c[0]; Value e_98688 = c[1]; Value y_98689 = c[2]; Value m3_98690 = c[3]; 
Value cab3_98691 = ({ const Value t247997 = ({ const Value t247995 = get(get(global(NM(5), SITE(161108)), NM(6), SITE(161109)), NM(18), SITE(161110)); ({ const Value t247996[] = {TX(4824)}; invoke(t247995, NM(2345), SITE(161111), t247996, uint32_t(1)); }); }); !truthy(t247997) ? t247997 : get(self, NM(1475), SITE(161112)); }); Value x_98692 = (truthy(cab3_98691) ? Value(({ double t248000 = (num(e_98688) - 210.0); Jmin(t248000, num(({ const Value t247998 = get(self, NM(1475), SITE(161113)); ({ const Value t247999[] = {l_98687, Value((num(y_98689) - 17.0)), e_98688, y_98689, Value(1.0)}; invoke(t247998, NM(470), SITE(161114), t247999, uint32_t(5)); }); }))); })) : l_98687);
return made(SHAPE(2251), {x_98692, Value((num(e_98688) - num(x_98692))), y_98689, Value((num(e_98688) - num((truthy(m3_98690) ? (truthy(cab3_98691) ? Value(Jmin(num(x_98692), num(({ const Value t248001 = get(self, NM(1475), SITE(161115)); ({ const Value t248002[] = {m3_98690, Value((num(y_98689) - 17.0)), x_98692, y_98689, Value(1.0)}; invoke(t248001, NM(470), SITE(161116), t248002, uint32_t(5)); }); })))) : m3_98690) : x_98692))))});
}
// yes 150606
Value w17505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t248966 = ({ const Value t248965 = self; invoke(t248965, NM(3849), SITE(162089), nullptr, uint32_t(0)); }); equal(t248966, get(G.NAMES10_4549, NM(3847), SITE(162090))); }) ? 1.0 : 0.0));
}
// function 150660
Value w17514(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_99019 = c[0]; Value i_99020 = c[1]; 
if (less(v_99019, Value((-0.9)), 0)) {
(void)({ const double t249114 = (-1.0); put(get(self, NM(458), SITE(162226)), i_99020, Value(t249114)); t249114; });
}
return undefined;
}
// still 150821
Value w17536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249233 = Value(array()); set(self, NM(2779), t249233, SITE(162335)); t249233; });
if (truthy(({ const Value t249234 = element(get(self, NM(2084), SITE(162336)), 0.0); truthy(t249234) ? t249234 : element(get(self, NM(2084), SITE(162337)), 1.0); }))) {
{
(void)({ const double t249235 = 0.0; set(self, NM(135), Value(t249235), SITE(162338)); t249235; });
(void)({ const Value t249236 = self; ({ const Value t249237[] = {Value(0.0), Value(0.0)}; invoke(t249236, NM(2318), SITE(162339), t249237, uint32_t(2)); }); });
}
}
return undefined;
}
// tease 151796
Value w17633(const Call& c) { (void)c;      
return TX(14640);
}
// log 152319
Value w17783(const Call& c) { (void)c;     Value x_99348 = c[0]; Value k_99349 = c[1]; 
return (equal(k_99349, TX(2957)) ? TX(15283) : (equal(k_99349, TX(2482)) ? TX(15284) : TX(15285)));
}
// carName 152768
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value i_99439 = c[0]; 
return ({ const Value t249616 = ({ Value t249614; t249614 = ({ const Value t249615 = element(G.T3_4620, i_99439); if (t249615.none()) goto L249613; get(t249615, NM(64), SITE(162846)); }); L249613: t249614; }); truthy(t249616) ? t249616 : add(TX(15340), i_99439); });
}
// note 152913
Value w17886(const Call& c) { (void)c;     Value s2_99484 = c[0]; Value text2_99485 = c[1]; Value t249703 = c[2]; if (t249703.undef()) t249703 = TX(2); Value tone3_99486 = t249703; 
(void)({ const Value t249704 = get(s2_99484, NM(2036), SITE(162887)); ({ const Value t249705[] = {made(SHAPE(2458), {get(s2_99484, NM(395), SITE(162888)), get(s2_99484, NM(1901), SITE(162889)), text2_99485, tone3_99486})}; invoke(t249704, NM(2), SITE(162890), t249705, uint32_t(1)); }); });
if (less(lengthOf(get(s2_99484, NM(2036), SITE(162891)), SITE(162892)), Value(900.0), 1)) {
(void)({ const Value t249706 = get(s2_99484, NM(2036), SITE(162893)); invoke(t249706, NM(242), SITE(162894), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 153428
Value w17993(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99681 = c[0]; 
return ({ const Value t250078 = G.LOWDOWN_4768; ({ const Value t250079[] = {get(q2_99681, NM(110), SITE(163153))}; invoke(t250078, NM(277), SITE(163154), t250079, uint32_t(1)); }); });
}
// finance 153855
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99849 = c[0]; Value id_99850 = c[1]; 
(void)({ const Value t250474[] = {s2_99849}; call(G.free2_4792, undefined, t250474, uint32_t(1)); });
Value l_99851 = ({ const Value t250475 = get(s2_99849, NM(1730), SITE(163471)); ({ const Value t250476[] = {Value(function(w18130, "", 1, {id_99850}, 2))}; invoke(t250475, NM(355), SITE(163472), t250476, uint32_t(1)); }); });
(void)({ const Value t250477[] = {l_99851, TX(15433)}; call(G.need2_4791, undefined, t250477, uint32_t(2)); });
(void)({ const Value t250478[] = {Value((((less(get(l_99851, NM(517), SITE(163473)), Value(12000.0), 3) && less(get(s2_99849, NM(64), SITE(163474)), Value(40.0), 3)) && !truthy(get(s2_99849, NM(1960), SITE(163475)))) && !({ Value t250480 = get(get(s2_99849, NM(1926), SITE(163476)), NM(3893), SITE(163477)); less(t250480, ({ const Value t250479[] = {s2_99849}; call(G.stamp2_4718, undefined, t250479, uint32_t(1)); }), 1); }))), TX(15466)}; call(G.need2_4791, undefined, t250478, uint32_t(2)); });
(void)({ const Value t250481[] = {Value(less(lengthOf(get(s2_99849, NM(1391), SITE(163478)), SITE(163479)), Value(4.0), 0)), TX(15441)}; call(G.need2_4791, undefined, t250481, uint32_t(2)); });
Value down5_99852 = ({ const Value t250482[] = {Value((num(get(l_99851, NM(517), SITE(163480))) * 0.35))}; call(G.round52_4605, undefined, t250482, uint32_t(1)); }); double rest5_99853 = (num(get(l_99851, NM(517), SITE(163481))) - num(down5_99852));
(void)({ const Value t250483[] = {s2_99849, down5_99852}; call(G.cash_4794, undefined, t250483, uint32_t(2)); });
(void)({ const Value t250484 = made(SHAPE(2475), {Value(Jround((rest5_99853 * 1.12))), Value(rest5_99853), Value(Jround((rest5_99853 * 0.006))), get(get(l_99851, NM(930), SITE(163482)), NM(49), SITE(163483))}); set(s2_99849, NM(1960), t250484, SITE(163484)); t250484; });
(void)f4981(s2_99849, Value(rest5_99853), TX(3023));
(void)({ const Value t250485 = G.A2_4795; ({ const Value t250486[] = {s2_99849, id_99850}; invoke(t250485, NM(2092), SITE(163485), t250486, uint32_t(2)); }); });
(void)({ const Value t250487[] = {s2_99849, glue({({ const Value t250488[] = {Value(rest5_99853)}; call(G.money_4604, undefined, t250488, uint32_t(1)); }), TX(15467), ({ const Value t250489[] = {get(get(s2_99849, NM(1960), SITE(163486)), NM(1901), SITE(163487))}; call(G.money_4604, undefined, t250489, uint32_t(1)); }), TX(15468)})}; call(G.note_4681, undefined, t250487, uint32_t(2)); });
return undefined;
}
// function 155817
Value w18374(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value x_100419 = c[0]; 
return ({ const Value t252803[] = {get(element(G.GEAR_4720, x_100419), NM(64), SITE(165567)), listed({TX(2630), x_100419, get(c2_100369, NM(49), SITE(165568))}), made(SHAPE(2533), {get(element(G.GEAR_4720, x_100419), NM(477), SITE(165569)), glue({TX(15788), get(element(G.GEAR_4720, x_100419), NM(2055), SITE(165570)), TX(2801)})})}; call(G.ch_4861, undefined, t252803, uint32_t(3)); });
}
// function 157052
Value w18564(const Call& c) { (void)c;   const Value n3_100832 = c.fn->held_()[0]; const Value B12_100851 = c.fn->held_()[1]; const Value big3_100852 = c.fn->held_()[2]; const Value paper2_100833 = c.fn->held_()[3]; const Value p_100839 = c.fn->held_()[4];  Value b_100856 = c[0]; Value i_100857 = c[1]; 
if (({ double t254129 = (num(n3_100832) * num(lengthOf(B12_100851, SITE(167098)))); less(Value(t254129), add(i_100857, Value(0.3)), 0); })) {
return undefined;
}
const Value t254132 = listOf(({ const Value t254130 = b_100856; ({ const Value t254131[] = {Value(function(w18565, "", 1, {}, 2))}; invoke(t254130, NM(16), SITE(167099), t254131, uint32_t(1)); }); })); Value a2_100858 = element(t254132, 0.0); Value c2_100859 = element(t254132, 1.0); Value d_100860 = element(t254132, 2.0); Value e_100861 = element(t254132, 3.0);
(void)f18562(a2_100858, c2_100859, d_100860, e_100861, ((equal(i_100857, big3_100852) && ((num(d_100860) - num(a2_100858)) > 0.5)) ? listed({Value(({ double t254133 = (num(add(a2_100858, d_100860)) / 2.0); (t254133 - ((num(d_100860) - num(a2_100858)) * 0.1)); })), Value(((num(add(c2_100859, e_100861)) / 2.0) - 0.1))}) : null), i_100857, paper2_100833, p_100839);
return undefined;
}
// function 157823
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101104 = c[0]; 
return ({ const Value t254701[] = {p2_101104}; call(G.star2_4973, undefined, t254701, uint32_t(1)); });
}
// function 158658
Value w18802(const Call& c) { (void)c;     Value q2_101431 = c[0]; 
return listed({q2_101431, TX(2630), Value(0.0), Value(0.2)});
}
// function 158661
Value w18806(const Call& c) { (void)c;     Value p3_101437 = c[0]; 
return ({ const Value t255519 = p3_101437; ({ const Value t255520[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1697), Value(0.0)}; invoke(t255519, NM(126), SITE(168153), t255520, uint32_t(6)); }); });
}
// rng6 160254
Value w19047(const Call& c) { (void)c;     Box* s2_101917 = box(c[0]); 
return Value(function(w19048, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101917), 0)}, 2));
}
// no 160788
Value w19128(const Call& c) { (void)c;     Value d_102170 = c[0]; 
return made(SHAPE(2611), {TX(16646), listed({({ Obj* t257657 = object(6); copyInto(t257657, d_102170); t257657->put(NM(419), TX(2201)); t257657->put(NM(929), TX(3335)); t257657->put(NM(102), Value(18.6)); t257657->put(NM(488), Value(0.0)); t257657->put(NM(890), Value(function(w19129, "play", 1, {}, 0))); Value{t257657}; })})});
}
// function 161085
Value w19168(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102259 = c.fn->held_()[0];  Value p2_102260 = c[0]; 
(void)({ const Value t257823 = p2_102260; ({ const Value t257824[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7139), G.INK13_5087, Value(0.004)}; invoke(t257823, NM(216), SITE(169706), t257824, uint32_t(7)); }); });
(void)({ const Value t257825 = p2_102260; ({ const Value t257826[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16670), Value(0.0)}; invoke(t257825, NM(216), SITE(169707), t257826, uint32_t(6)); }); });
{ double n3_102261 = 0.0;
for (; (n3_102261 < 2.0); (n3_102261 = (n3_102261 + 1.0))) {
(void)({ const Value t257828 = p2_102260; ({ const Value t257829[] = {glue({TX(1643), Value(((-0.04) + (n3_102261 * 0.03))), TX(16671)}), Value(0.0), glue({TX(16672), Value((0.45 + (0.2 * std::sin(({ double t257830 = (num(t_102259) * 5.0); (t257830 + n3_102261); }))))), TX(21)}), Value(0.006)}; invoke(t257828, NM(217), SITE(169708), t257829, uint32_t(4)); }); });
} }
return undefined;
}
// at 162553
Value w19298(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102620 = c.fn->held_()[0]; const double x_102619 = num(c.fn->held_()[1]); const double d_102618 = num(c.fn->held_()[2]); const Value G16_102617 = c.fn->held_()[3]; const Value t0_102621 = c.fn->held_()[4];  Value t_102622 = c[0]; 
Value m3_102623 = ({ const Value t258595 = w_102620; ({ const Value t258596[] = {t_102622}; invoke(t258595, NM(53), SITE(170314), t258596, uint32_t(1)); }); });
if (equal(get(m3_102623, NM(113), SITE(170315)), TX(4364))) {
(void)f5323(m3_102623, Value((x_102619 - (d_102618 * 0.5))), get(G16_102617, NM(2181), SITE(170316)), undefined);
}
return made(SHAPE(2634), {m3_102623, made(SHAPE(2644), {Value(({ Value t258599 = ({ const Value t258597[] = {t_102622, Value(0.2), Value(0.8)}; call(G.S23_5173, undefined, t258597, uint32_t(3)); }); (num(t258599) * (1.0 - num(({ const Value t258598[] = {t_102622, Value((num(get(w_102620, NM(122), SITE(170317))) - 1.4)), Value((num(get(w_102620, NM(122), SITE(170318))) - 0.7))}; call(G.S23_5173, undefined, t258598, uint32_t(3)); })))); })), Value((truthy(({ const Value t258600[] = {t_102622, Value((num(t0_102621) - 0.5)), add(t0_102621, Value(4.0))}; call(G.on9_5174, undefined, t258600, uint32_t(3)); })) ? (0.005 * std::sin((num(t_102622) * 77.0))) : 0.0))})});
}
// function 162875
Value w19362(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_102761 = c.fn->held_()[0]; const Value q2_102766 = c.fn->held_()[1]; const Value v_102763 = c.fn->held_()[2];   
if (equal(({ const Value t258977 = get(self, NM(101), SITE(170641)); ({ const Value t258978[] = {who4_102761}; invoke(t258977, NM(176), SITE(170642), t258978, uint32_t(1)); }); }), q2_102766)) {
(void)({ const Value t258979 = get(self, NM(101), SITE(170643)); ({ const Value t258980[] = {who4_102761}; invoke(t258979, NM(496), SITE(170644), t258980, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t258982 = v_102763; invoke(t258982, NM(3562), SITE(170645), nullptr, uint32_t(0)); });
}
 catch (Thrown& t258981) { (void)t258981; 
} }
return undefined;
}
// function 163998
Value w19521(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103259 = c[0]; 
return ({ const Value t260748[] = {p2_103259, made(SHAPE(2676), {Value(1.0)})}; call(G.mug_1532, undefined, t260748, uint32_t(2)); });
}
// lid5 164529
Value w19628(const Call& c) { Globals& G = *now_; (void)c;     Value p_103505 = c[0]; Value h4_103506 = c[1]; 
(void)({ const Value t261322 = p_103505; ({ const Value t261323[] = {glue({TX(1643), Value(((-0.17) * num(h4_103506))), TX(16818), Value((0.2 * num(h4_103506))), TX(197), Value((0.17 * num(h4_103506))), TX(6694)}), TX(16819), G.INK15_5257, Value(0.006)}; invoke(t261322, NM(217), SITE(172934), t261323, uint32_t(4)); }); });
(void)({ const Value t261324 = p_103505; ({ const Value t261325[] = {Value(0.0), Value((0.14 * num(h4_103506))), Value((0.03 * num(h4_103506))), TX(16470), G.INK15_5257, Value(0.005)}; invoke(t261324, NM(112), SITE(172935), t261325, uint32_t(6)); }); });
return undefined;
}
// play 164718
Value w19654(const Call& c) { (void)c;   const Value d_103572 = c.fn->held_()[0];  Value c2_103573 = c[0]; 
return f5955(c2_103573, d_103572);
}
// tyre2 165004
Value f19704(double a2_103713, double r_103714, double n3_103715, Value p_103708, Value cream_103711, Value red_103710, Value o_103709) { Globals& G = *now_; 
(void)({ const Value t261858 = p_103708; ({ const Value t261859[] = {Value(a2_103713), Value(r_103714), Value(r_103714), TX(5717)}; invoke(t261858, NM(112), SITE(173330), t261859, uint32_t(4)); }); });
(void)({ const Value t261860 = p_103708; ({ const Value t261861[] = {Value(a2_103713), Value(r_103714), Value((r_103714 * 0.62)), cream_103711}; invoke(t261860, NM(112), SITE(173331), t261861, uint32_t(4)); }); });
(void)({ const Value t261862 = p_103708; ({ const Value t261863[] = {Value(a2_103713), Value(r_103714), Value((r_103714 * 0.5)), TX(16867), Value(0.0)}; invoke(t261862, NM(112), SITE(173332), t261863, uint32_t(5)); }); });
(void)({ const Value t261864 = p_103708; ({ const Value t261865[] = {Value(a2_103713), Value(r_103714), Value((r_103714 * 0.2)), red_103710}; invoke(t261864, NM(112), SITE(173333), t261865, uint32_t(4)); }); });
if (!truthy(get(o_103709, NM(107), SITE(173334)))) {
{ double i_103716 = 0.0;
for (; (i_103716 < n3_103715); (i_103716 = (i_103716 + 1.0))) {
{
double e_103717 = ({ double t261867 = (i_103716 / n3_103715); (t261867 * num(G.TAU81_5283)); });
(void)({ const Value t261868 = p_103708; ({ const Value t261869[] = {listed({listed({Value((a2_103713 + ((std::cos(e_103717) * r_103714) * 0.84))), Value((r_103714 + ((std::sin(e_103717) * r_103714) * 0.84)))}), listed({Value((a2_103713 + ((std::cos((e_103717 + 0.12)) * r_103714) * 0.99))), Value((r_103714 + ((std::sin((e_103717 + 0.12)) * r_103714) * 0.99)))})}), TX(16868), Value((r_103714 * 0.07))}; invoke(t261868, NM(183), SITE(173335), t261869, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// wake 165805
Value w19806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104141 = c[0]; 
(void)({ const Value t262997 = self; invoke(t262997, NM(2103), SITE(173986), nullptr, uint32_t(0)); });
(void)({ const Value t262999 = ({ const Value t262998 = id_104141; set(self, NM(1271), t262998, SITE(173987)); t262998; }); set(self, NM(101), t262999, SITE(173988)); t262999; });
(void)({ const Value t263005 = (truthy(get(self, NM(523), SITE(173991))) ? element(G.END_5350, id_104141) : (equal(({ const Value t263004 = ({ Value t263001; t263001 = ({ const Value t263002 = get(self, NM(3526), SITE(173989)); const Value t263003 = get(t263002, NM(2367), SITE(173990)); if (t263003.none()) goto L263000; call(t263003, t263002, nullptr, uint32_t(0)); }); L263000: t263001; }); !t263004.none() ? t263004 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5351, id_104141) : Value(0.0))); set(self, NM(122), t263005, SITE(173992)); t263005; });
(void)({ const Value t263008 = ({ const Value t263006 = element(G.CUES_5355, id_104141); ({ const Value t263007[] = {Value(function(w19807, "", 1, {self}, 2))}; invoke(t263006, NM(500), SITE(173993), t263007, uint32_t(1)); }); }); set(self, NM(3622), t263008, SITE(173994)); t263008; });
if (less(get(self, NM(3622), SITE(173995)), Value(0.0), 0)) {
(void)({ const double t263009 = 99.0; set(self, NM(3622), Value(t263009), SITE(173996)); t263009; });
}
(void)({ const Value t263011 = ({ const Value t263010 = get(self, NM(523), SITE(173997)); !truthy(t263010) ? t263010 : Value(equal(id_104141, TX(3014))); }); set(self, NM(336), t263011, SITE(173998)); t263011; });
(void)({ const Value t263012 = (truthy(get(self, NM(336), SITE(173999))) ? Value((G.START4_5312 + 0.4)) : null); set(self, NM(4000), t263012, SITE(174000)); t263012; });
(void)({ const double t263013 = (truthy(get(self, NM(336), SITE(174001))) ? 9.0 : 0.0); set(self, NM(2136), Value(t263013), SITE(174002)); t263013; });
(void)({ const double t263014 = 0.0; set(self, NM(1444), Value(t263014), SITE(174003)); t263014; });
(void)({ const bool t263015 = true; set(self, NM(1273), Value(t263015), SITE(174004)); t263015; });
if (equal(id_104141, TX(3014))) {
{
(void)({ const Value t263020 = (truthy(({ Value t263017; t263017 = ({ const Value t263018 = get(get(self, NM(3526), SITE(174005)), NM(932), SITE(174006)); if (t263018.none()) goto L263016; ({ const Value t263019[] = {get(get(get(self, NM(217), SITE(174007)), NM(2023), SITE(174008)), NM(2282), SITE(174009))}; invoke(t263018, NM(371), SITE(174010), t263019, uint32_t(1)); }); }); L263016: t263017; })) ? made(SHAPE(528), {Value(false)}) : null); set(self, NM(1916), t263020, SITE(174011)); t263020; });
}
}
(void)({ const Value t263021 = self; ({ const Value t263022[] = {id_104141}; invoke(t263021, NM(1034), SITE(174012), t263022, uint32_t(1)); }); });
(void)({ const Value t263023 = self; invoke(t263023, NM(1954), SITE(174013), nullptr, uint32_t(0)); });
return undefined;
}
// function 166013
Value w19825(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L3_104187 = c.fn->held_()[0]; const bool low9_104184 = truthy(c.fn->held_()[1]); const double col_104186 = num(c.fn->held_()[2]); const Value h4_104182 = c.fn->held_()[3]; const double foot8_104188 = num(c.fn->held_()[4]);  Value id_104198 = c[0]; Value i_104199 = c[1]; 
Value s2_104200 = get(element(get(self, NM(3992), SITE(174304)), id_104198), NM(22), SITE(174305)); double y02_104201 = (num(get(L3_104187, NM(13), SITE(174306))) - (low9_104184 ? 2.0 : 8.0));
(void)({ const Value t263291 = global(NM(50), SITE(174307)); ({ const Value t263292[] = {s2_104200, made(SHAPE(2713), {add(Value(((num(i_104199) * col_104186) + 3.0)), TX(8)), add(Value((col_104186 - 6.0)), TX(8)), add(Value(y02_104201), TX(8)), add(Value((((num(h4_104182) - foot8_104188) - y02_104201) - 2.0)), TX(8))})}; invoke(t263291, NM(427), SITE(174308), t263292, uint32_t(2)); }); });
return undefined;
}
// last2 166702
Value w19914(const Call& c) { (void)c;     Value l_104657 = c[0]; Value t_104658 = c[1]; 
Value q2_104659 = element(l_104657, 0.0);
for (Walk t264299(l_104657); t264299.next();) { Value e_104660 = t264299.now();
if (less(element(e_104660, 0.0), t_104658, 2)) {
(void)(q2_104659 = e_104660);
}
}
return q2_104659;
}
// wall 166807
Value w19928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104687 = c[0]; Value b_104688 = c[1]; Value d_104689 = c[2]; 
Value k_104690 = get(self, NM(135), SITE(175234));
(void)({ const Value t264414 = TX(17053); set(x_104687, NM(25), t264414, SITE(175235)); t264414; });
(void)({ const Value t264415 = x_104687; ({ const Value t264416[] = {Value(0.0), Value(0.0), get(b_104688, NM(27), SITE(175236)), get(b_104688, NM(40), SITE(175237))}; invoke(t264415, NM(44), SITE(175238), t264416, uint32_t(4)); }); });
{ double a2_104691 = 0.0;
for (; (a2_104691 < 1.0); (void)(a2_104691 = (a2_104691 + 0.06))) {
{
(void)({ const Value t264418 = TX(17165); set(x_104687, NM(25), t264418, SITE(175239)); t264418; });
(void)({ const Value t264419 = x_104687; ({ const Value t264420[] = {Value((a2_104691 * num(k_104690))), Value(0.0), Value((0.028 * num(k_104690))), get(b_104688, NM(40), SITE(175240))}; invoke(t264419, NM(44), SITE(175241), t264420, uint32_t(4)); }); });
}
} }
{ double i_104692 = 0.0;
for (; (i_104692 < 260.0); (i_104692 = (i_104692 + 1.0))) {
{
(void)({ const Value t264422 = (truthy(Jmod(i_104692, 2.0)) ? TX(17166) : TX(17167)); set(x_104687, NM(25), t264422, SITE(175242)); t264422; });
(void)({ const Value t264423 = x_104687; ({ const Value t264424[] = {Value(({ Value t264426 = ({ const Value t264425[] = {Value(1.0), Value(i_104692)}; call(G.hash_226, undefined, t264425, uint32_t(2)); }); (num(t264426) * num(get(b_104688, NM(27), SITE(175243)))); })), Value(({ Value t264428 = ({ const Value t264427[] = {Value(2.0), Value(i_104692)}; call(G.hash_226, undefined, t264427, uint32_t(2)); }); (num(t264428) * num(get(b_104688, NM(40), SITE(175244)))); })), Value(((2.0 + (4.0 * num(({ const Value t264429[] = {Value(3.0), Value(i_104692)}; call(G.hash_226, undefined, t264429, uint32_t(2)); })))) * num(d_104689))), Value((1.1 * num(d_104689)))}; invoke(t264423, NM(44), SITE(175245), t264424, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 167250
Value w19989(const Call& c) { (void)c;   const Value z_104909 = c.fn->held_()[0]; const Value top2_104914 = c.fn->held_()[1];  Value o2_104920 = c[0]; 
return Value(less(({ Value t265090 = ({ Value t265089 = element(z_104909, o2_104920); add(t265089, element(z_104909, add(o2_104920, Value(1.0)))); }); add(t265090, element(z_104909, add(o2_104920, Value(2.0)))); }), top2_104914, 3));
}
// function 167428
Value w20009(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105044 = c.fn->held_()[0];  const Value t265360 = listOf(c[0]); Value a2_105045 = element(t265360, 0.0); 
return Value((less(u_105044, a2_105045, 1) ? ({ Value t265363 = ({ const Value t265361[] = {Value((num(u_105044) - num(a2_105045))), Value(0.0), Value(0.14)}; call(G.st3_5370, undefined, t265361, uint32_t(3)); }); (num(t265363) * (1.0 - num(({ const Value t265362[] = {Value((num(u_105044) - num(a2_105045))), Value(0.3), Value(1.8)}; call(G.st3_5370, undefined, t265362, uint32_t(3)); })))); }) : 0.0));
}
// function 168457
Value w20172(const Call& c) { (void)c;   const double u_105555 = num(c.fn->held_()[0]); const Value k_105554 = c.fn->held_()[1];  Value x_105556 = c[0]; Value m3_105557 = c[1]; 
{ double i_105558 = 0.0;
for (; (i_105558 < 5.0); (i_105558 = (i_105558 + 1.0))) {
{
double v_105559 = (u_105555 - (i_105558 * 0.05));
if ((v_105559 > 0.0)) {
(void)({ double t266680 = ((-(0.12 + ((v_105559 * 1.0) * num(k_105554)))) * num(m3_105557)); double t266681 = ((-((0.1 * i_105558) + ((0.7 * v_105559) * v_105559))) * num(m3_105557)); double t266682 = (((0.06 + (0.24 * v_105559)) * num(k_105554)) * num(m3_105557)); Value t266683 = listed({Value(222.0), Value(224.0), Value(222.0)}); f66(x_105556, Value(t266680), Value(t266681), t266682, t266683, Value(((0.7 * (1.0 - u_105555)) * Jmin(1.0, (v_105559 * 9.0)))), Value(i_105558)); });
}
}
} }
return undefined;
}
// FENCE2 169472
Value w20310(const Call& c) { (void)c;     Value o_106036 = c[0]; 
return made(SHAPE(2773), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t267797 = get(o_106036, NM(1144), SITE(176986)); truthy(t267797) ? t267797 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_106036, NM(258), SITE(176987)), ({ const Value t267798 = get(o_106036, NM(2116), SITE(176988)); truthy(t267798) ? t267798 : listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w20311, "back", 3, {o_106036}, 2)), Value(function(w20312, "live", 3, {o_106036}, 2))});
}
// function 169547
Value w20320(const Call& c) { (void)c;      
return Value(0.0);
}
// stopped 169563
Value w20325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267901[] = {made(SHAPE(2777), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5498, undefined, t267901, uint32_t(1)); });
}
// function 169732
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106141 = c[0]; 
(void)({ const Value t268183 = p3_106141; ({ const Value t268184[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4072), G.INK21_5468, Value(0.01)}; invoke(t268183, NM(126), SITE(177157), t268184, uint32_t(7)); }); });
(void)({ const Value t268185 = p3_106141; ({ const Value t268186[] = {TX(17639), Value(0.17), Value(0.05), Value(0.09), TX(17640)}; invoke(t268185, NM(122), SITE(177158), t268186, uint32_t(5)); }); });
return undefined;
}
// nilsnear 170776
Value w20540(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106652 = c[0]; 
return ({ const Value t269645[] = {Value(1.7), Value(0.0), Value(function(w20541, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(6957), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w20542, "live", 3, {}, 2)), Value(function(w20544, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269645, uint32_t(4)); });
}
// live 170779
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value p_106659 = c[0]; Value t_106660 = c[1]; Value q3_106661 = c[2]; 
bool off3_106662 = equal(get(q3_106661, NM(919), SITE(177802)), TX(2957)); double b_106663 = (num(({ const Value t269652[] = {q3_106661, Value(1.3)}; call(G.pit2_5515, undefined, t269652, uint32_t(2)); })) - (off3_106662 ? 0.0 : 0.09));
(void)f5985(p_106659, TX(2960), 0.66, Value(b_106663), 1.3, made(SHAPE(2839), {t_106660, (off3_106662 ? TX(919) : TX(2111)), listed({Value(0.16), Value((-0.36))}), (off3_106662 ? Value(function(w20543, "", 2, {t_106660}, 2)) : Value(0.0)), Value(1.0), ({ const Value t269653 = q3_106661; ({ const Value t269654[] = {TX(2960), t_106660}; invoke(t269653, NM(2286), SITE(177803), t269654, uint32_t(2)); }); }), (off3_106662 ? TX(2) : TX(2724)), Value((off3_106662 ? 1.0 : (-0.5))), TX(4652)}));
if (!off3_106662) {
(void)({ const Value t269655[] = {p_106659, Value(0.69), Value((b_106663 + 0.245)), Value(1.32), t_106660, Value(1.0)}; call(G.helmet2_5526, undefined, t269655, uint32_t(6)); });
}
(void)({ const Value t269656[] = {p_106659, t_106660, Value(1.7), get(q3_106661, NM(200), SITE(177804)), Value(40.0)}; call(G.drops_5490, undefined, t269656, uint32_t(5)); });
return undefined;
}
// function 170785
Value w20546(const Call& c) { Globals& G = *now_; (void)c;     Value p_106670 = c[0]; Value w_106671 = c[1]; Value h4_106672 = c[2]; Value q3_106673 = c[3]; 
(void)({ const Value t269661[] = {p_106670, w_106671, h4_106672, ({ Obj* t269662 = object(4); copyInto(t269662, G.NIGHTFIELD_5510); t269662->put(NM(8), Value(0.62)); t269662->put(NM(135), Value(0.34)); t269662->put(NM(412), Value(0.0)); Value{t269662}; })}; call(G.FAR13_5519, undefined, t269661, uint32_t(4)); });
Value f3_106674 = ({ const Value t269666 = ({ Value t269664; t269664 = ({ const Value t269665 = get(q3_106673, NM(302), SITE(177807)); if (t269665.none()) goto L269663; get(t269665, NM(181), SITE(177808)); }); L269663: t269664; }); truthy(t269666) ? t269666 : Value(object()); });
(void)({ const Value t269667[] = {p_106670, w_106671, Value((num(h4_106672) * 0.5)), TX(17952), TX(17953), Value(110.0), Value(0.2)}; call(G.grass2_5476, undefined, t269667, uint32_t(7)); });
if (truthy(get(f3_106674, NM(74), SITE(177809)))) {
{
(void)({ const Value t269668[] = {p_106670, Value((-0.1)), Value(0.5), Value((num(h4_106672) * 0.34)), Value(object())}; call(G.rail2_5481, undefined, t269668, uint32_t(5)); });
(void)({ const Value t269669 = p_106670; ({ const Value t269670[] = {glue({TX(17954), Value(((num(h4_106672) * 0.34) + 0.34)), TX(17955), Value(((num(h4_106672) * 0.34) + 0.2)), TX(17956), Value(((num(h4_106672) * 0.34) + 0.34)), TX(1622), Value(((num(h4_106672) * 0.34) + 0.64)), TX(17955), Value(((num(h4_106672) * 0.34) + 0.5)), TX(4433), Value(((num(h4_106672) * 0.34) + 0.64)), TX(3696)}), ({ const Value t269671 = p_106670; ({ const Value t269672[] = {Value(0.0), Value(((num(h4_106672) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_106672) * 0.34) + 0.64)), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t269671, NM(236), SITE(177810), t269672, uint32_t(7)); }); }), G.INK21_5468, Value(0.004)}; invoke(t269669, NM(217), SITE(177811), t269670, uint32_t(4)); }); });
(void)({ const Value t269673[] = {p_106670, Value(1.5), Value(2.1), Value((num(h4_106672) * 0.34)), Value(object())}; call(G.rail2_5481, undefined, t269673, uint32_t(5)); });
}
} else {
{
(void)({ const Value t269674[] = {p_106670, Value((-0.1)), Value(0.4), Value((num(h4_106672) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t269674, uint32_t(5)); });
(void)({ const Value t269675 = p_106670; ({ const Value t269676[] = {Value(0.4), Value(((num(h4_106672) * 0.34) + 0.5)), Value(function(w20547, "", 1, {}, 2)), Value((-0.8))}; invoke(t269675, NM(431), SITE(177812), t269676, uint32_t(4)); }); });
(void)({ const Value t269677[] = {p_106670, Value(1.72), Value(2.1), Value((num(h4_106672) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t269677, uint32_t(5)); });
}
}
return undefined;
}
// back 171841
Value w20743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(509), SITE(178947)), NM(101), SITE(178948)))) {
{
(void)({ const Value t271175 = get(self, NM(509), SITE(178949)); invoke(t271175, NM(833), SITE(178950), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2340), SITE(178951)), NM(101), SITE(178952)))) {
return ({ const Value t271176 = get(self, NM(2340), SITE(178953)); invoke(t271176, NM(533), SITE(178954), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t271178 = !truthy(get(self, NM(77), SITE(178955))); !t271178 ? Value(t271178) : ({ const Value t271177 = get(self, NM(4027), SITE(178956)); invoke(t271177, NM(4031), SITE(178957), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_107180 = ({ const Value t271179 = get(self, NM(324), SITE(178958)); ({ const Value t271180[] = {TX(18125)}; invoke(t271179, NM(2369), SITE(178959), t271180, uint32_t(1)); }); });
(void)({ Value t271182; t271182 = ({ const Value t271183 = b_107180; if (t271183.none()) goto L271181; invoke(t271183, NM(4029), SITE(178960), nullptr, uint32_t(0)); }); L271181: t271182; });
return Value(!!truthy(b_107180));
}
// do 171861
Value w20745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107182 = c[0]; 
Value next3_107183 = undefined;
{ try {
(void)(next3_107183 = ({ Arr* t271190 = array(2); t271190->push(get(self, NM(77), SITE(178966))); spread(t271190, a2_107182); const Value t271190r = call(G.act2_6795, undefined, t271190->a, uint32_t(t271190->n)); keep(t271190); t271190r; }));
}
 catch (Thrown& t271189) { (void)t271189; Value e_107188 = t271189.v;
(void)({ const Value t271191 = get(e_107188, NM(2597), SITE(178967)); set(self, NM(1516), t271191, SITE(178968)); t271191; });
return ({ const Value t271192 = self; ({ const Value t271193[] = {Value(true)}; invoke(t271192, NM(307), SITE(178969), t271193, uint32_t(1)); }); });
} }
Value was_107184 = get(self, NM(77), SITE(178970));
(void)({ const Value t271194 = next3_107183; set(self, NM(77), t271194, SITE(178971)); t271194; });
(void)({ const Value t271195 = self; invoke(t271195, NM(31), SITE(178972), nullptr, uint32_t(0)); });
(void)({ const Value t271196 = self; ({ const Value t271197[] = {was_107184}; invoke(t271196, NM(2112), SITE(178973), t271197, uint32_t(1)); }); });
Value show4_107185 = ({ const Value t271198 = get(self, NM(360), SITE(178974)); ({ const Value t271199[] = {a2_107182, was_107184, next3_107183}; invoke(t271198, NM(1915), SITE(178975), t271199, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t271200 = self; ({ const Value t271201[] = {element(a2_107182, 0.0), was_107184, next3_107183, show4_107185}; invoke(t271200, NM(1125), SITE(178976), t271201, uint32_t(4)); }); }), SITE(178977)))) {
(void)(show4_107185 = null);
}
(void)({ const Value t271202 = null; set(self, NM(1516), t271202, SITE(178978)); t271202; });
(void)({ const Value t271203 = null; set(self, NM(301), t271203, SITE(178979)); t271203; });
(void)({ const Value t271204 = null; set(self, NM(4032), t271204, SITE(178980)); t271204; });
Value n3_107186 = element(a2_107182, 0.0); double id_107187 = num(element(a2_107182, 1.0));
if (truthy(({ const Value t271205 = listed({TX(4586), TX(4587)}); ({ const Value t271206[] = {n3_107186}; invoke(t271205, NM(277), SITE(178981), t271206, uint32_t(1)); }); }))) {
return ({ const Value t271207 = self; ({ const Value t271208[] = {TX(2892)}; invoke(t271207, NM(4028), SITE(178982), t271208, uint32_t(1)); }); });
}
if (truthy(({ const bool t271210 = equal(n3_107186, TX(3338)); !t271210 ? Value(t271210) : ({ const Value t271209 = self; invoke(t271209, NM(1877), SITE(178983), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t271211 = self; invoke(t271211, NM(1784), SITE(178984), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t271215 = (equal(n3_107186, TX(2892)) && !truthy(get(next3_107183, NM(479), SITE(178985)))); !t271215 ? Value(t271215) : ({ Value t271213; t271213 = ({ const Value t271214 = get(next3_107183, NM(2047), SITE(178986)); if (t271214.none()) goto L271212; lengthOf(t271214, SITE(178987)); }); L271212: t271213; }); }))) {
(void)({ const Value t271216 = made(SHAPE(2867), {glue({TX(3654), get(next3_107183, NM(395), SITE(178988)), TX(197), get(next3_107183, NM(1901), SITE(178989)), TX(197), get(next3_107183, NM(106), SITE(178990))}), get(next3_107183, NM(2047), SITE(178991)), get(next3_107183, NM(1901), SITE(178992))}); set(self, NM(4032), t271216, SITE(178993)); t271216; });
}
if (truthy(({ const Value t271217 = listed({TX(4588), TX(2892), TX(15751), TX(3335), TX(2415), TX(4062), TX(3290), TX(2783), TX(2959), TX(16049)}); ({ const Value t271218[] = {n3_107186}; invoke(t271217, NM(277), SITE(178994), t271218, uint32_t(1)); }); }))) {
return ({ const Value t271219 = self; ({ const Value t271220[] = {TX(2892)}; invoke(t271219, NM(4028), SITE(178995), t271220, uint32_t(1)); }); });
}
if ((equal(n3_107186, TX(4584)) && !truthy(({ const Value t271221 = get(next3_107183, NM(1730), SITE(178996)); ({ const Value t271222[] = {Value(function(w20746, "", 1, {Value(id_107187)}, 2))}; invoke(t271221, NM(55), SITE(178997), t271222, uint32_t(1)); }); })))) {
{
(void)({ const Value t271223 = self; ({ const Value t271224[] = {TX(3634)}; invoke(t271223, NM(4028), SITE(178998), t271224, uint32_t(1)); }); });
(void)({ const Value t271227 = get(({ const Value t271225 = get(next3_107183, NM(2036), SITE(178999)); ({ const Value t271226[] = {Value((-1.0))}; invoke(t271225, NM(53), SITE(179000), t271226, uint32_t(1)); }); }), NM(122), SITE(179001)); set(self, NM(1516), t271227, SITE(179002)); t271227; });
return ({ const Value t271228 = self; ({ const Value t271229[] = {Value(true)}; invoke(t271228, NM(307), SITE(179003), t271229, uint32_t(1)); }); });
}
}
if (equal(n3_107186, TX(4584))) {
{
double x_107190 = ({ Value t271234 = get(({ const Value t271230 = get(was_107184, NM(1730), SITE(179004)); ({ const Value t271231[] = {Value(function(w20747, "", 1, {Value(id_107187)}, 2))}; invoke(t271230, NM(355), SITE(179005), t271231, uint32_t(1)); }); }), NM(517), SITE(179006)); (num(t271234) - num(get(({ const Value t271232 = get(next3_107183, NM(1730), SITE(179007)); ({ const Value t271233[] = {Value(function(w20748, "", 1, {Value(id_107187)}, 2))}; invoke(t271232, NM(355), SITE(179008), t271233, uint32_t(1)); }); }), NM(517), SITE(179009)))); });
(void)({ const Value t271236 = ((x_107190 > 0.0) ? glue({({ const Value t271235[] = {Value(x_107190)}; call(G.___5545, undefined, t271235, uint32_t(1)); }), TX(18126)}) : TX(18127)); set(self, NM(1516), t271236, SITE(179010)); t271236; });
}
}
if ((equal(n3_107186, TX(14536)) && ({ Value t271237 = lengthOf(get(next3_107183, NM(1935), SITE(179011)), SITE(179012)); less(t271237, lengthOf(get(was_107184, NM(1935), SITE(179013)), SITE(179014)), 0); }))) {
{
(void)({ const Value t271238 = self; ({ const Value t271239[] = {TX(2892)}; invoke(t271238, NM(4028), SITE(179015), t271239, uint32_t(1)); }); });
(void)({ const Value t271242 = get(({ const Value t271240 = get(next3_107183, NM(2036), SITE(179016)); ({ const Value t271241[] = {Value((-1.0))}; invoke(t271240, NM(53), SITE(179017), t271241, uint32_t(1)); }); }), NM(122), SITE(179018)); set(self, NM(1516), t271242, SITE(179019)); t271242; });
return ({ const Value t271243 = self; ({ const Value t271244[] = {Value(true)}; invoke(t271243, NM(307), SITE(179020), t271244, uint32_t(1)); }); });
}
}
if ((((equal(n3_107186, TX(2855)) || equal(n3_107186, TX(2822))) || equal(n3_107186, TX(159))) || equal(n3_107186, TX(41)))) {
(void)({ const Value t271245 = listed({TX(1110), Value(toStr(Value(id_107187)))}); set(self, NM(53), t271245, SITE(179021)); t271245; });
}
if (equal(n3_107186, TX(1110))) {
(void)({ const Value t271246 = listed({TX(1110), glue({Value(id_107187), TX(115), element(a2_107182, 2.0)})}); set(self, NM(53), t271246, SITE(179022)); t271246; });
}
if (truthy(({ const bool t271247 = equal(n3_107186, TX(866)); !t271247 ? Value(t271247) : get(next3_107183, NM(769), SITE(179023)); }))) {
{
(void)({ const Value t271248 = listed({TX(2892)}); set(self, NM(53), t271248, SITE(179024)); t271248; });
}
}
if (truthy(({ const Value t271259 = ({ const Value t271257 = ({ const Value t271249 = listed({TX(178), TX(2385), TX(2733), TX(625), TX(2865), TX(766), TX(2837), TX(1110), TX(2855), TX(159), TX(41), TX(2822), TX(2954), TX(55), TX(2904)}); ({ const Value t271250[] = {n3_107186}; invoke(t271249, NM(277), SITE(179025), t271250, uint32_t(1)); }); }); truthy(t271257) ? t271257 : ({ const bool t271256 = (equal(n3_107186, TX(866)) && !truthy(get(next3_107183, NM(769), SITE(179026)))); !t271256 ? Value(t271256) : ({ const Value t271251 = regex(TX(18128), ""); ({ const Value t271252[] = {({ Value t271254; t271254 = ({ const Value t271255 = get(was_107184, NM(769), SITE(179027)); if (t271255.none()) goto L271253; get(t271255, NM(135), SITE(179028)); }); L271253: t271254; })}; invoke(t271251, NM(210), SITE(179029), t271252, uint32_t(1)); }); }); }); }); !truthy(t271259) ? t271259 : Value(({ Value t271258 = lengthOf(get(next3_107183, NM(2036), SITE(179030)), SITE(179031)); less(t271258, lengthOf(get(was_107184, NM(2036), SITE(179032)), SITE(179033)), 1); })); }))) {
(void)({ const Value t271262 = get(({ const Value t271260 = get(next3_107183, NM(2036), SITE(179034)); ({ const Value t271261[] = {Value((-1.0))}; invoke(t271260, NM(53), SITE(179035), t271261, uint32_t(1)); }); }), NM(122), SITE(179036)); set(self, NM(1516), t271262, SITE(179037)); t271262; });
} else {
if (equal(n3_107186, TX(178))) {
(void)({ const Value t271263 = TX(18129); set(self, NM(1516), t271263, SITE(179038)); t271263; });
}
}
if ((equal(n3_107186, TX(866)) && equal(({ Value t271265; t271265 = ({ const Value t271266 = get(was_107184, NM(769), SITE(179039)); if (t271266.none()) goto L271264; get(t271266, NM(135), SITE(179040)); }); L271264: t271265; }), TX(2782)))) {
(void)({ const Value t271273 = ({ const Value t271271 = ({ const Value t271269 = ({ const Value t271267 = get(next3_107183, NM(2036), SITE(179041)); ({ const Value t271268[] = {lengthOf(get(was_107184, NM(2036), SITE(179042)), SITE(179043))}; invoke(t271267, NM(211), SITE(179044), t271268, uint32_t(1)); }); }); ({ const Value t271270[] = {Value(function(w20749, "", 1, {}, 2))}; invoke(t271269, NM(16), SITE(179045), t271270, uint32_t(1)); }); }); ({ const Value t271272[] = {TX(197)}; invoke(t271271, NM(17), SITE(179046), t271272, uint32_t(1)); }); }); set(self, NM(1516), t271273, SITE(179047)); t271273; });
}
if (equal(n3_107186, TX(16082))) {
(void)({ const Value t271274 = TX(18130); set(self, NM(1516), t271274, SITE(179048)); t271274; });
}
if (equal(n3_107186, TX(766))) {
(void)({ const Value t271275 = listed({TX(192), Value(toStr(Value(id_107187)))}); set(self, NM(53), t271275, SITE(179049)); t271275; });
}
(void)({ const Value t271276 = self; ({ const Value t271277[] = {Value(!equal(n3_107186, TX(766)))}; invoke(t271276, NM(307), SITE(179050), t271277, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(360), SITE(179051)), NM(82), SITE(179052)), NM(1856), SITE(179053)))) {
(void)({ Value t271279; t271279 = ({ const Value t271280 = show4_107185; if (t271280.none()) goto L271278; call(t271280, undefined, nullptr, uint32_t(0)); }); L271278: t271279; });
}
return undefined;
}
// click 171922
Value w20753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107201 = c[0]; 
Value b_107202 = ({ const Value t271296 = get(e_107201, NM(3548), SITE(179074)); ({ const Value t271297[] = {TX(13840)}; invoke(t271296, NM(3549), SITE(179075), t271297, uint32_t(1)); }); });
if (truthy(({ const Value t271301 = ({ const bool t271298 = !truthy(b_107202); t271298 ? Value(t271298) : get(b_107202, NM(2389), SITE(179076)); }); truthy(t271301) ? t271301 : Value(!truthy(({ const Value t271299 = get(self, NM(324), SITE(179077)); ({ const Value t271300[] = {b_107202}; invoke(t271299, NM(2345), SITE(179078), t271300, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_107203 = get(b_107202, NM(2362), SITE(179079));
if (!looseEqual(get(d_107203, NM(787), SITE(179080)), null)) {
{
if (!truthy(get(e_107201, NM(1085), SITE(179081)))) {
{
(void)({ Value t271303; t271303 = ({ const Value t271304 = get(G.Runs_4881, NM(939), SITE(179082)); if (t271304.none()) goto L271302; ({ const Value t271305[] = {Value(num(get(d_107203, NM(787), SITE(179083))))}; invoke(t271304, NM(2683), SITE(179084), t271305, uint32_t(1)); }); }); L271302: t271303; });
(void)({ const Value t271306[] = {Value(function(w20754, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1030), SITE(179085)), undefined, t271306, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_107203, NM(4030), SITE(179086)), null)) {
{
if (!truthy(get(e_107201, NM(1085), SITE(179087)))) {
{
(void)({ Value t271308; t271308 = ({ const Value t271309 = get(self, NM(3526), SITE(179088)); const Value t271310 = get(t271309, NM(4030), SITE(179089)); if (t271310.none()) goto L271307; ({ const Value t271311[] = {Value(true)}; call(t271310, t271309, t271311, uint32_t(1)); }); }); L271307: t271308; });
(void)({ const Value t271312[] = {Value(function(w20755, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1030), SITE(179090)), undefined, t271312, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_107202, get(get(self, NM(75), SITE(179091)), NM(82), SITE(179092)))) {
return ({ ({ const Value t271313 = get(self, NM(75), SITE(179093)); invoke(t271313, NM(1638), SITE(179094), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107202, get(get(self, NM(939), SITE(179095)), NM(82), SITE(179096)))) {
return ({ ({ const Value t271314 = get(self, NM(939), SITE(179097)); invoke(t271314, NM(1638), SITE(179098), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107202, get(get(self, NM(1742), SITE(179099)), NM(82), SITE(179100)))) {
{
if (truthy(({ const Value t271316 = ({ const Value t271315 = get(self, NM(1742), SITE(179101)); invoke(t271315, NM(1638), SITE(179102), nullptr, uint32_t(0)); }); truthy(t271316) ? t271316 : Value(!truthy(get(d_107203, NM(918), SITE(179103)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_107203, NM(419), SITE(179104)), null)) {
{
(void)({ const Value t271317 = get(self, NM(360), SITE(179105)); ({ const Value t271318[] = {get(d_107203, NM(419), SITE(179106))}; invoke(t271317, NM(931), SITE(179107), t271318, uint32_t(1)); }); });
return ({ const Value t271319 = self; ({ const Value t271320[] = {Value(true)}; invoke(t271319, NM(307), SITE(179108), t271320, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(509), SITE(179109)), null)) {
{
(void)({ const Value t271321 = self; invoke(t271321, NM(2103), SITE(179110), nullptr, uint32_t(0)); });
Value f3_107204 = (equal(get(d_107203, NM(509), SITE(179115)), TX(82)) ? ({ const Value t271322[] = {get(self, NM(77), SITE(179111)), element(get(self, NM(53), SITE(179112)), 1.0)}; call(G.walkRound_5280, undefined, t271322, uint32_t(2)); }) : ({ Value t271323 = get(self, NM(4033), SITE(179113)); element(t271323, num(get(d_107203, NM(509), SITE(179114)))); }));
if (truthy(({ const bool t271324 = equal(get(d_107203, NM(509), SITE(179116)), TX(82)); !t271324 ? Value(t271324) : f3_107204; }))) {
{
Value l_107205 = ({ const Value t271325 = get(get(self, NM(77), SITE(179117)), NM(1730), SITE(179118)); ({ const Value t271326[] = {Value(function(w20756, "", 1, {self}, 2))}; invoke(t271325, NM(355), SITE(179119), t271326, uint32_t(1)); }); });
if (truthy(l_107205)) {
{
(void)({ const Value t271331 = ({ const Value t271329 = ({ const Value t271327 = global(NM(50), SITE(179120)); ({ const Value t271328[] = {get(get(f3_107204, NM(217), SITE(179121)), NM(235), SITE(179122))}; invoke(t271327, NM(442), SITE(179123), t271328, uint32_t(1)); }); }); ({ const Value t271330[] = {Value(function(w20757, "", 1, {f3_107204}, 2))}; invoke(t271329, NM(52), SITE(179124), t271330, uint32_t(1)); }); }); set(l_107205, NM(3563), t271331, SITE(179125)); t271331; });
(void)({ const Value t271332 = self; invoke(t271332, NM(31), SITE(179126), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_107204)) {
(void)({ const Value t271333 = get(self, NM(509), SITE(179127)); ({ const Value t271334[] = {f3_107204, Value(function(w20758, "", 0, {self}, 2))}; invoke(t271333, NM(371), SITE(179128), t271334, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107203, NM(918), SITE(179129)), null)) {
{
(void)({ const Value t271335 = e_107201; invoke(t271335, NM(3572), SITE(179130), nullptr, uint32_t(0)); });
return ({ const Value t271336 = self; ({ Arr* t271337 = array(1); spread(t271337, ({ const Value t271338 = global(NM(2598), SITE(179131)); ({ const Value t271339[] = {get(d_107203, NM(918), SITE(179132))}; invoke(t271338, NM(3540), SITE(179133), t271339, uint32_t(1)); }); })); const Value t271337r = invoke(t271336, NM(4028), SITE(179134), t271337->a, uint32_t(t271337->n)); keep(t271337); t271337r; }); });
}
}
if (!looseEqual(get(d_107203, NM(1829), SITE(179135)), null)) {
{
bool on13_107208 = ({ Value t271342 = get(self, NM(1829), SITE(179138)); Value t271343 = get(d_107203, NM(1829), SITE(179139)); ({ const bool t271341 = !truthy(({ Value t271340 = get(self, NM(1829), SITE(179136)); element(t271340, get(d_107203, NM(1829), SITE(179137))); })); put(t271342, t271343, Value(t271341)); t271341; }); });
(void)({ const Value t271344 = self; ({ const Value t271345[] = {Value(true)}; invoke(t271344, NM(307), SITE(179140), t271345, uint32_t(1)); }); });
if (on13_107208) {
(void)({ const Value t271346 = self; ({ const Value t271347[] = {get(d_107203, NM(1829), SITE(179141))}; invoke(t271346, NM(4034), SITE(179142), t271347, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107203, NM(2054), SITE(179143)), null)) {
{
(void)({ const double t271349 = (Jround((num(({ Value t271348 = get(self, NM(2054), SITE(179144)); add(t271348, Value(num(get(d_107203, NM(2054), SITE(179145))))); })) * 100.0)) / 100.0); set(self, NM(2054), Value(t271349), SITE(179146)); t271349; });
return ({ const Value t271350 = self; ({ const Value t271351[] = {Value(true)}; invoke(t271350, NM(307), SITE(179147), t271351, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(179), SITE(179148)), null)) {
{
(void)({ const double t271352 = num(get(d_107203, NM(179), SITE(179149))); set(self, NM(2054), Value(t271352), SITE(179150)); t271352; });
return ({ const Value t271353 = self; ({ const Value t271354[] = {Value(true)}; invoke(t271353, NM(307), SITE(179151), t271354, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(2112), SITE(179152)), null)) {
{
(void)({ const Value t271355 = self; invoke(t271355, NM(2103), SITE(179153), nullptr, uint32_t(0)); });
return ({ const Value t271356 = get(self, NM(2340), SITE(179154)); ({ const Value t271357[] = {get(d_107203, NM(2112), SITE(179155))}; invoke(t271356, NM(371), SITE(179156), t271357, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(4035), SITE(179157)), null)) {
return ({ const Value t271358 = self; ({ const Value t271359[] = {listed({TX(18131), get(d_107203, NM(4035), SITE(179158))})}; invoke(t271358, NM(922), SITE(179159), t271359, uint32_t(1)); }); });
}
if (!looseEqual(get(d_107203, NM(1273), SITE(179160)), null)) {
{
if (!equal(get(self, NM(301), SITE(179161)), TX(4928))) {
{
(void)({ const Value t271360 = TX(4928); set(self, NM(301), t271360, SITE(179162)); t271360; });
return ({ const Value t271361 = self; ({ const Value t271362[] = {Value(true)}; invoke(t271361, NM(307), SITE(179163), t271362, uint32_t(1)); }); });
}
}
(void)({ Value t271364; t271364 = ({ const Value t271365 = get(self, NM(3526), SITE(179164)); const Value t271366 = get(t271365, NM(4036), SITE(179165)); if (t271366.none()) goto L271363; call(t271366, t271365, nullptr, uint32_t(0)); }); L271363: t271364; });
return ({ const Value t271367 = self; invoke(t271367, NM(371), SITE(179166), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_107203, NM(1969), SITE(179167)), null)) {
{
(void)({ const double t271368 = num(get(d_107203, NM(1969), SITE(179168))); set(self, NM(101), Value(t271368), SITE(179169)); t271368; });
Value l_107209 = ({ const Value t271369 = get(get(self, NM(77), SITE(179170)), NM(1730), SITE(179171)); ({ const Value t271370[] = {Value(function(w20759, "", 1, {self}, 2))}; invoke(t271369, NM(355), SITE(179172), t271370, uint32_t(1)); }); });
if (truthy(l_107209)) {
{
(void)({ const Value t271372 = ({ const Value t271371[] = {get(self, NM(77), SITE(179173)), TX(16079), get(l_107209, NM(49), SITE(179174))}; call(G.act2_6795, undefined, t271371, uint32_t(3)); }); set(self, NM(77), t271372, SITE(179175)); t271372; });
(void)({ const Value t271373 = self; invoke(t271373, NM(31), SITE(179176), nullptr, uint32_t(0)); });
}
}
Value own8_107210 = (truthy(l_107209) ? null : ({ const Value t271374 = get(get(self, NM(77), SITE(179177)), NM(1391), SITE(179178)); ({ const Value t271375[] = {Value(function(w20760, "", 1, {self}, 2))}; invoke(t271374, NM(355), SITE(179179), t271375, uint32_t(1)); }); }));
(void)({ Value t271377; t271377 = ({ const Value t271378 = get(self, NM(3526), SITE(179180)); const Value t271379 = get(t271378, NM(1969), SITE(179181)); if (t271379.none()) goto L271376; ({ const Value t271380[] = {({ Value t271382 = get(self, NM(77), SITE(179182)); f5114(t271382, ({ const Value t271381 = own8_107210; truthy(t271381) ? t271381 : get(l_107209, NM(930), SITE(179183)); })); }), (truthy(({ Value t271384; t271384 = ({ const Value t271385 = own8_107210; if (t271385.none()) goto L271383; get(t271385, NM(1929), SITE(179184)); }); L271383: t271384; })) ? Value(function(w20761, "", 0, {own8_107210, self}, 2)) : null)}; call(t271379, t271378, t271380, uint32_t(2)); }); }); L271376: t271377; });
return ({ const Value t271386 = self; ({ const Value t271387[] = {Value(true)}; invoke(t271386, NM(307), SITE(179185), t271387, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(242), SITE(179186)), null)) {
{
(void)({ Value t271389; t271389 = ({ const Value t271390 = get(self, NM(3526), SITE(179187)); const Value t271391 = get(t271390, NM(242), SITE(179188)); if (t271391.none()) goto L271388; ({ const Value t271392[] = {Value(num(get(d_107203, NM(242), SITE(179189))))}; call(t271391, t271390, t271392, uint32_t(1)); }); }); L271388: t271389; });
return ({ const Value t271393 = self; ({ const Value t271394[] = {Value(true)}; invoke(t271393, NM(307), SITE(179190), t271394, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(1784), SITE(179191)), null)) {
return ({ const Value t271395 = self; invoke(t271395, NM(1784), SITE(179192), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_107203, NM(1493), SITE(179193)), null)) {
{
Value a2_107213 = listed({TX(2168)});
if (truthy(get(self, NM(2054), SITE(179194)))) {
(void)({ const Value t271396 = a2_107213; ({ const Value t271397[] = {get(self, NM(2054), SITE(179195))}; invoke(t271396, NM(2), SITE(179196), t271397, uint32_t(1)); }); });
}
return ({ const Value t271398 = self; ({ const Value t271399[] = {a2_107213}; invoke(t271398, NM(922), SITE(179197), t271399, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(115), SITE(179198)), null)) {
{
Value c2_107214 = ({ Value t271400 = get(self, NM(74), SITE(179199)); element(t271400, num(get(d_107203, NM(115), SITE(179200)))); });
if (!truthy(c2_107214)) {
return undefined;
}
if (truthy(get(c2_107214, NM(504), SITE(179201)))) {
return ({ const Value t271401 = self; ({ Arr* t271402 = array(1); spread(t271402, get(c2_107214, NM(504), SITE(179202))); const Value t271402r = invoke(t271401, NM(4028), SITE(179203), t271402->a, uint32_t(t271402->n)); keep(t271402); t271402r; }); });
}
if (!looseEqual(get(c2_107214, NM(412), SITE(179204)), null)) {
return ({ const Value t271403 = self; ({ const Value t271404[] = {c2_107214}; invoke(t271403, NM(924), SITE(179205), t271404, uint32_t(1)); }); });
}
Value key7_107215 = ({ const Value t271405 = global(NM(2598), SITE(179206)); ({ const Value t271406[] = {get(c2_107214, NM(922), SITE(179207))}; invoke(t271405, NM(2599), SITE(179208), t271406, uint32_t(1)); }); });
if (truthy(({ const Value t271408 = ({ Value t271407 = G.SURE_5548; element(t271407, element(get(c2_107214, NM(922), SITE(179209)), 0.0)); }); !truthy(t271408) ? t271408 : Value(!equal(get(self, NM(301), SITE(179210)), key7_107215)); }))) {
{
(void)({ const Value t271409 = key7_107215; set(self, NM(301), t271409, SITE(179211)); t271409; });
return ({ const Value t271410 = self; ({ const Value t271411[] = {Value(true)}; invoke(t271410, NM(307), SITE(179212), t271411, uint32_t(1)); }); });
}
}
return ({ const Value t271412 = self; ({ const Value t271413[] = {get(c2_107214, NM(922), SITE(179213))}; invoke(t271412, NM(922), SITE(179214), t271413, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172144
Value w20779(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107260 = c[0]; 
return Value((less(get(get(c2_107260, NM(1696), SITE(179528)), NM(12), SITE(179529)), Value(40.0), 1) && equal(get(({ Value t271654 = G.CARS4_4615; element(t271654, get(c2_107260, NM(110), SITE(179530))); }), NM(56), SITE(179531)), TX(2525))));
}
// bark 172158
Value w20790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107280 = c[0]; Value t_107281 = c[1]; 
return glue({TX(18159), ({ const Value t271700[] = {({ const Value t271704 = ({ Value t271702; t271702 = ({ const Value t271703 = element(G.RIVALS_4668, id_107280); if (t271703.none()) goto L271701; get(t271703, NM(115), SITE(179570)); }); L271701: t271702; }); truthy(t271704) ? t271704 : TX(2); })}; call(G.h3_5544, undefined, t271700, uint32_t(1)); }), TX(18160), ({ const Value t271705[] = {t_107281}; call(G.h3_5544, undefined, t271705, uint32_t(1)); }), TX(2649)});
}
// function 172247
Value w20834(const Call& c) { (void)c;     Value c2_107380 = c[0]; 
return get(c2_107380, NM(1962), SITE(179972));
}
// diary 172348
Value w20880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107493 = c[0]; 
Box* y_107494 = box(Value(0.0));
(void)({ const Value t272338 = Value(array()); set(self, NM(4033), t272338, SITE(180223)); t272338; });
return made(SHAPE(2888), {TX(3655), listed({TX(2892)}), ({ Value t272352 = ({ const Value t272344 = ({ const Value t272342 = ({ const Value t272340 = ({ const Value t272339 = get(v_107493, NM(1956), SITE(180224)); truthy(t272339) ? t272339 : Value(array()); }); ({ const Value t272341[] = {Value(function(w20881, "", 1, {}, 2))}; invoke(t272340, NM(52), SITE(180225), t272341, uint32_t(1)); }); }); ({ const Value t272343[] = {Value(function(w20882, "", 1, {self}, 2))}; invoke(t272342, NM(16), SITE(180226), t272343, uint32_t(1)); }); }); ({ const Value t272345[] = {TX(2)}; invoke(t272344, NM(17), SITE(180227), t272345, uint32_t(1)); }); }); add(t272352, ({ const Value t272350 = ({ const Value t272348 = ({ const Value t272347 = ({ Arr* t272346 = array(1); spread(t272346, get(v_107493, NM(246), SITE(180228))); Value{t272346}; }); invoke(t272347, NM(201), SITE(180229), nullptr, uint32_t(0)); }); ({ const Value t272349[] = {Value(function(w20885, "", 1, {Value(reinterpret_cast<uint64_t>(y_107494), 0), self}, 2))}; invoke(t272348, NM(16), SITE(180230), t272349, uint32_t(1)); }); }); ({ const Value t272351[] = {TX(2)}; invoke(t272350, NM(17), SITE(180231), t272351, uint32_t(1)); }); })); })});
}
// function 172560
Value w20936(const Call& c) { (void)c;     const Value t272720 = listOf(c[0]); Value l_107592 = element(t272720, 0.0); Value s2_107593 = element(t272720, 1.0); 
return listed({s2_107593, l_107592});
}
// function 172738
Value w20956(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272831 = G.fresh3_5603; invoke(t272831, NM(517), SITE(180697), nullptr, uint32_t(0)); });
}
// oldBest 172852
Value w20968(const Call& c) { Globals& G = *now_; (void)c;     Value i_107627 = c[0]; 
return ({ const Value t272866 = G.store4_4339; ({ const Value t272867[] = {({ const Value t272868[] = {i_107627, TX(18409)}; call(G.bestKey_5590, undefined, t272868, uint32_t(2)); }), null}; invoke(t272866, NM(176), SITE(180739), t272867, uint32_t(2)); }); });
}
// function 173883
Value w21084(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
return undefined;
}
// peek 173896
Value w21090(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273688 = get(G.body2_5558, NM(18), SITE(181499)); ({ const Value t273689[] = {TX(5019)}; invoke(t273688, NM(232), SITE(181500), t273689, uint32_t(1)); }); });
(void)({ const Value t273690[] = {G.peekT_5748}; call(global(NM(1214), SITE(181501)), undefined, t273690, uint32_t(1)); });
(void)(G.peekT_5748 = ({ const Value t273691[] = {Value(function(w21091, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(181502)), undefined, t273691, uint32_t(2)); }));
return undefined;
}
// showName 174161
Value w21124(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273844 = get(G.body2_5558, NM(18), SITE(181679)); ({ const Value t273845[] = {TX(13789)}; invoke(t273844, NM(232), SITE(181680), t273845, uint32_t(1)); }); });
(void)({ const Value t273846[] = {G.namedT_5774}; call(global(NM(1214), SITE(181681)), undefined, t273846, uint32_t(1)); });
(void)(G.namedT_5774 = ({ const Value t273847[] = {Value(function(w21125, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1030), SITE(181682)), undefined, t273847, uint32_t(2)); }));
return undefined;
}
// pick 174805
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value i_107972 = c[0]; 
(void)({ const Value t274694 = i_107972; set(G.S36_5584, NM(110), t274694, SITE(182456)); t274694; });
(void)f6017(undefined);
(void)f6030();
return undefined;
}
// on 174954
Value w21315(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_5854, NM(101), SITE(182598));
}
// function 175030
Value w21356(const Call& c) { (void)c;   const Value c2_108019 = c.fn->held_()[0];   
return ({ const Value t274935 = c2_108019; invoke(t274935, NM(4029), SITE(182641), nullptr, uint32_t(0)); });
}
// function 175048
Value w21360(const Call& c) { (void)c;     Value b_108024 = c[0]; 
return get(get(b_108024, NM(2362), SITE(182659)), NM(918), SITE(182660));
}
// function 175834
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value e_108076 = c[0]; 
if (truthy(({ const Value t275109 = get(e_108076, NM(4078), SITE(182870)); !truthy(t275109) ? t275109 : get(G.S36_5584, NM(2337), SITE(182871)); }))) {
(void)({ const Value t275110 = G.host3_5565; ({ const Value t275111[] = {Value(false)}; invoke(t275110, NM(1445), SITE(182872), t275111, uint32_t(1)); }); });
}
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f68, "sightnames.js:81 icon"},
{(const void*)w88, "leafwork.js:17 function"},
{(const void*)w121, "mould.js:29 fillRect"},
{(const void*)w140, "germanykit.js:18 dimBox"},
{(const void*)w283, "germanyland.js:115 function"},
{(const void*)w326, "road.js:124 function"},
{(const void*)w356, "road.js:155 function"},
{(const void*)w521, "lampmap.js:14 patch"},
{(const void*)f526, "figure.js:153 hand7"},
{(const void*)f528, "figure.js:156 caps"},
{(const void*)f541, "figure.js:161 leg3"},
{(const void*)w562, "figure.js:205 pouch"},
{(const void*)w616, "figure.js:212 knife"},
{(const void*)f682, "fauna.js:196 on13"},
{(const void*)w703, "fauna.js:294 function"},
{(const void*)w736, "wildkin.js:132 g"},
{(const void*)w766, "stationroom.js:15 function"},
{(const void*)w788, "stationroom.js:92 function"},
{(const void*)w891, "restplace.js:81 function"},
{(const void*)w911, "stationlocal.js:57 function"},
{(const void*)w963, "stationlocal.js:91 function"},
{(const void*)g1024, "stationlocal.js:124 function"}, {(const void*)w1024, "stationlocal.js:124 function"},
{(const void*)w1049, "stationlocal.js:137 function"},
{(const void*)w1144, "stationwild.js:31 function"},
{(const void*)w1159, "stationwild.js:39 function"},
{(const void*)g1264, "stationrest.js:52 function"}, {(const void*)w1264, "stationrest.js:52 function"},
{(const void*)g1282, "stationrest.js:59 function"}, {(const void*)w1282, "stationrest.js:59 function"},
{(const void*)w1412, "stationmoon.js:20 function"},
{(const void*)f1487, "stationlife.js:234 draw"},
{(const void*)w1544, "bodylight.js:34 function"},
{(const void*)f1668, "carart.js:1415 rimOf"},
{(const void*)w1697, "carart.js:1498 coat3"},
{(const void*)f1726, "clouds.js:185 spot6"},
{(const void*)f1742, "clouds.js:255 valley2"},
{(const void*)f1929, "roadpaint.js:106 pole2"},
{(const void*)f2135, "roadview.js:600 z"},
{(const void*)f2220, "roadview.js:163 fan3"},
{(const void*)f2350, "roadview.js:798 key7"},
{(const void*)w2414, "nevadaview.js:110 function"},
{(const void*)f2449, "nevadaview.js:319 shop2"},
{(const void*)f2468, "nevadaland.js:53 y"},
{(const void*)f2486, "nevadaland.js:89 hut4"}, {(const void*)w2486, "nevadaland.js:89 hut4"},
{(const void*)w2507, "nevadaland.js:129 function"},
{(const void*)f2562, "nevadacity.js:130 glitterFronts"}, {(const void*)w2562, "nevadacity.js:130 glitterFronts"},
{(const void*)w2578, "nevadacity.js:155 function"},
{(const void*)f2702, "asiaview.js:28 crop"}, {(const void*)w2702, "asiaview.js:28 crop"},
{(const void*)w2773, "asiaview.js:386 function"},
{(const void*)f2775, "asiaview.js:394 fronts7"}, {(const void*)w2775, "asiaview.js:394 fronts7"},
{(const void*)f2795, "asiaplaces.js:58 kind3"},
{(const void*)f2864, "africaplaces.js:96 cityblock"}, {(const void*)w2864, "africaplaces.js:96 cityblock"},
{(const void*)w2881, "africaplaces.js:115 function"},
{(const void*)w2960, "floridaplaces.js:74 function"},
{(const void*)w3031, "moontown.js:140 who"},
{(const void*)f3088, "mooncity.js:95 thing2"}, {(const void*)w3088, "mooncity.js:95 thing2"},
{(const void*)f3117, "mooncity.js:115 cyclists"},
{(const void*)f3165, "mooncity.js:177 isles"},
{(const void*)w3194, "mooncity.js:199 function"},
{(const void*)w3231, "mooncity.js:247 paint"},
{(const void*)w3301, "moonlockview.js:121 function"},
{(const void*)f3357, "dreamview.js:100 rocket"},
{(const void*)w3486, "japantokyo.js:161 function"},
{(const void*)f3495, "japantokyo.js:174 hh"},
{(const void*)w3516, "japantokyo.js:204 function"},
{(const void*)f3678, "coarse.js:55 fieldAt"},
{(const void*)f3811, "fans.js:34 P14"},
{(const void*)f3812, "fans.js:35 P14"},
{(const void*)w3947, "form3.js:69 function"},
{(const void*)f3973, "form3.js:145 hw"},
{(const void*)f3988, "form3.js:152 uv"},
{(const void*)w4008, "form3.js:122 function"},
{(const void*)w4061, "form3.js:196 function"},
{(const void*)w4148, "storypeople.js:37 function"},
{(const void*)w4307, "wetland.js:17 function"},
{(const void*)f4346, "skin.js:28 add10"},
{(const void*)w4534, "solid.js:139 function"},
{(const void*)w4629, "out.js:79 at14"},
{(const void*)w4731, "crash.js:137 function"},
{(const void*)w4738, "carbook.js:12 lines2"},
{(const void*)w4752, "order.js:12 function"},
{(const void*)w4797, "stage.js:15 function"},
{(const void*)w5009, "career.js:352 function"},
{(const void*)w5011, "career.js:358 function"},
{(const void*)f5127, "career.js:783 drop3"},
{(const void*)f5129, "career.js:795 crash"},
{(const void*)w5150, "career.js:854 function"},
{(const void*)w5201, "career.js:929 function"},
{(const void*)w5279, "shoprudy.js:39 function"},
{(const void*)w5353, "shopunder.js:47 function"},
{(const void*)w5461, "shopdrive.js:40 function"},
{(const void*)w5492, "shophome.js:52 function"},
{(const void*)w5518, "shophome.js:64 function"},
{(const void*)w5528, "shophome.js:67 function"},
{(const void*)w5542, "shophome.js:109 function"},
{(const void*)w5544, "shophome.js:110 function"},
{(const void*)w5580, "shopshed.js:130 function"},
{(const void*)w5582, "shopshed.js:130 function"},
{(const void*)w5602, "shopshed.js:164 view"},
{(const void*)w5640, "shopshed.js:216 at"},
{(const void*)w5652, "shopshed.js:226 function"},
{(const void*)f5797, "shopacts.js:61 hoisting"},
{(const void*)w5803, "shopacts.js:67 function"},
{(const void*)w5905, "shopdeal.js:88 at"},
{(const void*)w5912, "shopdeal.js:100 function"},
{(const void*)w5974, "shopfilm.js:51 function"},
{(const void*)w6021, "main.js:74 function"},
{(const void*)w6200, "draw.js:184 function"},
{(const void*)w6231, "draw.js:237 function"},
{(const void*)w6282, "dials2.js:53 back"},
{(const void*)f6309, "dials2.js:129 paper2"},
{(const void*)w6382, "dials2.js:323 function"},
{(const void*)w6668, "dials.js:419 function"},
{(const void*)w6726, "dials.js:523 function"},
{(const void*)f6866, "clocks.js:275 w"},
{(const void*)w6920, "report.js:40 line"},
{(const void*)w6932, "beat.js:6 at"},
{(const void*)w7036, "townfolk.js:29 function"},
{(const void*)w7065, "many.js:26 once"},
{(const void*)w7069, "leafwork.js:10 area"},
{(const void*)w7100, "form.js:40 rect"},
{(const void*)w7172, "germanyview.js:82 wake"},
{(const void*)w7400, "germanysights.js:4 river2"},
{(const void*)w7416, "germanysights.js:39 settlement"},
{(const void*)w7486, "germanysights.js:186 function"},
{(const void*)w7677, "europe.js:34 species"},
{(const void*)w7735, "roadcars.js:132 function"},
{(const void*)w7775, "roadfast.js:10 fresh"},
{(const void*)w7851, "roadclose.js:79 horn"},
{(const void*)w7870, "roadsolid.js:35 fresh"},
{(const void*)w7919, "roadhand.js:13 lane"},
{(const void*)w7946, "roadhand.js:71 soon"},
{(const void*)w7986, "traffic.js:25 function"},
{(const void*)w8112, "figure.js:82 heavy"},
{(const void*)w8130, "figure.js:100 bow"},
{(const void*)w8183, "fauna.js:110 STRIDE"},
{(const void*)w8287, "roadyard.js:25 box3"},
{(const void*)g8502, "stationplays.js:82 function"}, {(const void*)w8502, "stationplays.js:82 function"},
{(const void*)g8554, "stationplays.js:111 function"}, {(const void*)w8554, "stationplays.js:111 function"},
{(const void*)w8639, "stationlife.js:105 back"},
{(const void*)w8716, "stationlife.js:200 block"},
{(const void*)w8763, "stationlife.js:252 packet"},
{(const void*)w8815, "stationlife.js:266 water"},
{(const void*)w8816, "stationlife.js:266 kite"},
{(const void*)w8838, "roadsky.js:73 propeller"},
{(const void*)w8923, "paint.js:90 function"},
{(const void*)w9029, "shopwrecks.js:1 sack"},
{(const void*)w9033, "shopthings.js:1 ENGINES"},
{(const void*)w9095, "roadage.js:42 lost"},
{(const void*)w9096, "roadage.js:45 holesOf"},
{(const void*)w9110, "roadage.js:53 function"},
{(const void*)w9292, "weather.js:44 mmh"},
{(const void*)w9323, "weather.js:152 soak"},
{(const void*)w9329, "weather.js:184 gritted"},
{(const void*)w9345, "wild.js:23 LANDSCAPE"},
{(const void*)w9366, "wild.js:69 parasol"},
{(const void*)w9376, "wild.js:82 garden"},
{(const void*)w9417, "wild.js:146 function"},
{(const void*)w9510, "shopthings.js:36 glow"},
{(const void*)w9521, "shopthings.js:54 function"},
{(const void*)w9547, "shopthings.js:104 mug"},
{(const void*)w9593, "shopwrecks.js:4 rest"},
{(const void*)w9640, "shopwrecks.js:110 function"},
{(const void*)w9699, "light.js:29 function"},
{(const void*)w9812, "alpssights.js:13 function"},
{(const void*)w9820, "alpssights.js:29 villa"},
{(const void*)w9875, "alpsvillage.js:6 at3"},
{(const void*)w9916, "alpsvillage.js:72 apres"},
{(const void*)w9934, "alpsland.js:14 dolomites"},
{(const void*)f10250, "nevadaview.js:343 mat5"},
{(const void*)w10395, "nevadasights.js:22 function"},
{(const void*)w10588, "nevadalittles.js:89 parade"},
{(const void*)w10677, "nevadacity.js:6 atRoad"},
{(const void*)w10810, "africaplants.js:32 lala"},
{(const void*)w10843, "africalittles.js:22 table6"},
{(const void*)w10884, "africalittles.js:51 springboks"},
{(const void*)w10964, "africaview.js:29 function"},
{(const void*)f11040, "stalls.js:9 X"},
{(const void*)w11099, "africamarket.js:28 shoes"},
{(const void*)w11189, "asiaview.js:68 heads"},
{(const void*)f11219, "asiaview.js:239 tw"},
{(const void*)w11318, "asiaplaces.js:18 toddy"},
{(const void*)f11376, "asiaplaces.js:199 step4"},
{(const void*)w11381, "asiaplaces.js:201 function"},
{(const void*)w11406, "asiaplaces.js:237 toddyman"},
{(const void*)w11435, "africaplaces.js:22 function"},
{(const void*)w11500, "africaplaces.js:180 seafort"},
{(const void*)w11506, "africaplaces.js:184 nightfood"},
{(const void*)w11608, "africa.js:166 species"},
{(const void*)w11865, "floridaview.js:244 whale"},
{(const void*)w11872, "floridaview.js:251 bridgefishers"},
{(const void*)w11897, "floridaview.js:279 fruitstand"},
{(const void*)w12037, "floridaplaces.js:220 canefire"},
{(const void*)w12186, "florida.js:83 species"},
{(const void*)w12203, "florida.js:153 function"},
{(const void*)w12207, "grains.js:4 fresh"},
{(const void*)w12221, "moonlock.js:28 function"},
{(const void*)w12233, "moonplace.js:24 function"},
{(const void*)w12360, "moontown.js:79 hives"},
{(const void*)w12385, "moontown.js:110 shed"},
{(const void*)w12466, "mooncity.js:242 a"},
{(const void*)w12544, "moonsights.js:24 crash"},
{(const void*)w12745, "japankit.js:98 ajisai"},
{(const void*)w12903, "japanplaces.js:68 brewery"},
{(const void*)w12982, "japanlittles.js:64 routesign"},
{(const void*)w12990, "japanlittles.js:72 fieldshrine"},
{(const void*)w13056, "japanlittles.js:138 teapickers"},
{(const void*)w13068, "japanlittles.js:149 hoshigaki"},
{(const void*)w13090, "japanview.js:18 road5"},
{(const void*)w13163, "stamps.js:11 function"},
{(const void*)w13225, "rails.js:15 function"},
{(const void*)f13259, "rails.js:74 pt"},
{(const void*)w13282, "bridges.js:8 function"},
{(const void*)w13306, "sites.js:37 lamp"},
{(const void*)w13324, "sites.js:63 mobile"},
{(const void*)w13348, "sites.js:96 cart"},
{(const void*)w13463, "alive.js:11 function"},
{(const void*)w13487, "close.js:9 cell"},
{(const void*)w13518, "moon.js:4 dim7"},
{(const void*)w13562, "moon.js:66 field"},
{(const void*)f13780, "moon.js:235 plate5"},
{(const void*)f14010, "scene.js:113 up6"},
{(const void*)w14025, "scene.js:117 function"},
{(const void*)w14107, "scene.js:181 o"},
{(const void*)w14145, "scene.js:228 function"},
{(const void*)w14163, "scene.js:246 function"},
{(const void*)w14192, "scene.js:295 pt"},
{(const void*)w14352, "traffic.js:100 lid"},
{(const void*)w14396, "traffic.js:191 back"},
{(const void*)w14528, "traffic.js:421 lamps"},
{(const void*)w14577, "traffic.js:500 back"},
{(const void*)w14631, "traffic.js:605 back"},
{(const void*)f14659, "traffic.js:642 g"},
{(const void*)w14698, "traffic.js:675 nose"},
{(const void*)w14814, "young.js:42 CHROME"},
{(const void*)w14838, "young.js:323 draw"},
{(const void*)f14954, "street.js:505 dim12"},
{(const void*)w14988, "icons.js:120 rear"},
{(const void*)w15104, "cars2.js:16 rear"},
{(const void*)w15404, "moonview.js:5 sh2"},
{(const void*)w15419, "moonview.js:44 constructor"},
{(const void*)w15447, "moonview.js:93 glows"},
{(const void*)w15454, "folk.js:8 row"},
{(const void*)w15588, "view.js:54 function"},
{(const void*)f15597, "view.js:68 now4"},
{(const void*)w15620, "view.js:87 function"},
{(const void*)w15741, "eight.js:66 door"},
{(const void*)w15821, "cab.js:44 function"},
{(const void*)w15830, "cab.js:61 function"},
{(const void*)w15834, "cab.js:72 function"},
{(const void*)w15845, "glass.js:3 css7"},
{(const void*)w15861, "crash.js:1 Wreck"},
{(const void*)w15869, "heat.js:5 SOFT5"},
{(const void*)w15914, "scene.js:142 hot"},
{(const void*)w15916, "scene.js:144 kick"},
{(const void*)w15917, "scene.js:145 hop"},
{(const void*)w15948, "scene.js:257 billow2"},
{(const void*)w16020, "scene.js:564 wreck"},
{(const void*)f16045, "scene.js:617 X"},
{(const void*)w16109, "crash.js:122 rider"},
{(const void*)w16266, "garage.js:44 open"},
{(const void*)w16476, "surroundlife.js:66 function"},
{(const void*)w16493, "surroundlife.js:84 function"},
{(const void*)w16608, "surroundlife.js:200 function"},
{(const void*)w16641, "surroundlife.js:212 function"},
{(const void*)w16677, "surround.js:66 function"},
{(const void*)w16717, "surround.js:108 function"},
{(const void*)w16805, "surround.js:190 function"},
{(const void*)f16974, "station.js:225 rnd5"},
{(const void*)w17020, "announcer.js:31 second"},
{(const void*)w17077, "announcer.js:91 function"},
{(const void*)w17104, "announcer.js:113 function"},
{(const void*)f17134, "stage.js:45 say5"},
{(const void*)w17173, "stage.js:131 straps"},
{(const void*)f17217, "venue.js:53 height"}, {(const void*)w17217, "venue.js:53 height"},
{(const void*)w17221, "venue.js:54 wires"},
{(const void*)w17249, "venue.js:107 function"},
{(const void*)f17270, "venue.js:126 q2"},
{(const void*)f17289, "venue.js:156 X"},
{(const void*)w17332, "roaddock.js:46 drift"},
{(const void*)w17362, "tour.js:18 clamp26"},
{(const void*)w17383, "tour.js:52 end"},
{(const void*)w17431, "tour.js:169 line"},
{(const void*)w17505, "pad.js:30 yes"},
{(const void*)w17514, "pad.js:41 function"},
{(const void*)w17536, "rumble.js:12 still"},
{(const void*)w17633, "story.js:168 tease"},
{(const void*)w17783, "story.js:426 log"},
{(const void*)w17855, "career.js:77 carName"},
{(const void*)w17886, "career.js:185 note"},
{(const void*)w17993, "career.js:407 function"},
{(const void*)w18129, "career.js:561 finance"},
{(const void*)w18374, "career.js:1023 function"},
{(const void*)w18564, "shopcar.js:33 function"},
{(const void*)w18685, "shopollie.js:36 function"},
{(const void*)w18802, "shopollie.js:184 function"},
{(const void*)w18806, "shopollie.js:184 function"},
{(const void*)w19047, "shopshed.js:5 rng6"},
{(const void*)w19128, "shopshed.js:111 no"},
{(const void*)w19168, "shopshed.js:213 function"},
{(const void*)w19298, "shoplife.js:43 at"},
{(const void*)w19362, "shopvoice.js:60 function"},
{(const void*)w19521, "shop.js:116 function"},
{(const void*)w19628, "shopbig.js:7 lid5"},
{(const void*)w19654, "shopbig.js:67 play"},
{(const void*)f19704, "firstplaces.js:22 tyre2"},
{(const void*)w19806, "firstevening.js:47 wake"},
{(const void*)w19825, "firstevening.js:85 function"},
{(const void*)w19914, "tin.js:35 last2"},
{(const void*)w19928, "tin.js:55 wall"},
{(const void*)w19989, "lastweek.js:54 function"},
{(const void*)w20009, "lastweek.js:91 function"},
{(const void*)w20172, "weekcard.js:161 function"},
{(const void*)w20310, "storyart.js:74 FENCE2"},
{(const void*)w20320, "storyart.js:84 function"},
{(const void*)w20325, "storyart.js:89 stopped"},
{(const void*)w20355, "storyart.js:99 function"},
{(const void*)w20540, "storyart.js:194 nilsnear"},
{(const void*)w20542, "storyart.js:194 live"},
{(const void*)w20546, "storyart.js:195 function"},
{(const void*)w20743, "careerview.js:81 back"},
{(const void*)w20745, "careerview.js:84 do"},
{(const void*)w20753, "careerview.js:102 click"},
{(const void*)w20779, "careerview.js:140 function"},
{(const void*)w20790, "careerview.js:149 bark"},
{(const void*)w20834, "careerview.js:197 function"},
{(const void*)w20880, "careerview.js:251 diary"},
{(const void*)w20936, "main.js:35 function"},
{(const void*)w20956, "main.js:85 function"},
{(const void*)w20968, "main.js:110 oldBest"},
{(const void*)w21084, "main.js:300 function"},
{(const void*)w21090, "main.js:300 peek"},
{(const void*)w21124, "main.js:338 showName"},
{(const void*)w21266, "main.js:474 pick"},
{(const void*)w21315, "main.js:499 on"},
{(const void*)w21356, "main.js:505 function"},
{(const void*)w21360, "main.js:507 function"},
{(const void*)w21390, "main.js:665 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
