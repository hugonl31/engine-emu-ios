#include "game.hpp"
// fan2 9116
Value f12(double a2_8612, double stalk_8613, double r4_8614, double wide4_8615, double tips_8616, double deep4_8617, double lean6_8596, double hy2_8597, double R6_8591, Value parts5_8598, Value fans_8599, Value s2_8590) { 
double x_8618 = (lean6_8596 + (std::cos(a2_8612) * stalk_8613)); double y_8619 = (hy2_8597 + (std::sin(a2_8612) * stalk_8613)); Value l_8620 = listed({listed({Value((x_8618 - ((std::cos(a2_8612) * r4_8614) * 0.12))), Value((y_8619 - ((std::sin(a2_8612) * r4_8614) * 0.12)))})});
{ double e_8621 = 0.0;
for (; (e_8621 <= (tips_8616 * 2.0)); (e_8621 = (e_8621 + 1.0))) {
{
double b_8622 = (a2_8612 + ((((e_8621 / tips_8616) / 2.0) - 0.5) * wide4_8615)); double t_8623 = (truthy(double(i32(e_8621) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8621 + (a2_8612 * 9.0))) | i32(0.0)), 2.0, s2_8590))))); double k_8624 = std::fabs(((e_8621 / tips_8616) - 1.0));
(void)({ const Value t154 = l_8620; ({ const Value t155[] = {listed({Value((x_8618 + ((std::cos(b_8622) * r4_8614) * t_8623))), Value(((y_8619 + ((std::sin(b_8622) * r4_8614) * t_8623)) - ((r4_8614 * 0.1) * k_8624)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8613 > (R6_8591 * 0.3))) {
(void)({ const Value t156 = parts5_8598; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8596 - 0.002)), Value((hy2_8597 - 0.002))}), listed({Value(x_8618), Value((y_8619 - 0.003))}), listed({Value(x_8618), Value((y_8619 + 0.003))}), listed({Value((lean6_8596 + 0.002)), Value((hy2_8597 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8598; ({ const Value t159[] = {f11(l_8620)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8599; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8618), Value(y_8619), Value(a2_8612), Value(r4_8614), Value(wide4_8615), Value(tips_8616), Value(deep4_8617)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// haul 10787
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9093 = c[0]; Value put7_9094 = c[1]; const Value t772 = listOf(c[2]); Value x02_9095 = element(t772, 0.0); Value y02_9096 = element(t772, 1.0); Value size2_9097 = element(t772, 2.0); Value S44_9098 = element(t772, 3.0); Value TT_9099 = element(t772, 4.0); 
double k_9100 = (num(size2_9097) / 340.0); Value uv_9101 = Value(function(w67, "uv", 3, {kind3_9093, x02_9095, Value(k_9100), S44_9098, y02_9096, TT_9099}, 2));


if (equal(kind3_9093, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9094, uv_9101);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9094, uv_9101);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9094, uv_9101);
}
} else {
if (equal(kind3_9093, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9094, uv_9101);
} else {
if (equal(kind3_9093, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9094, uv_9101);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9094, uv_9101);
double N8_9138 = 8.0; double z0_9139 = (-24.0); double z1_9140 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9141 = t773.now();
{
Value ring7_9142 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9138 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9138)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9143 = 98.0;
{ double i_9149 = 0.0;
for (; (i_9149 < N8_9138); (i_9149 = (i_9149 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9142, i_9149)); Value a2_9150 = element(t777, 0.0); Value b_9151 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9142, (i_9149 + 1.0))); Value c2_9152 = element(t778, 0.0); Value d_9153 = element(t778, 1.0); Value nn_9154 = ({ const Value t779[] = {listed({Value((num(add(a2_9150, c2_9152)) / 2.0)), Value((num(add(b_9151, d_9153)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9155 = listed({listed({a2_9150, b_9151, Value(z0_9139)}), listed({a2_9150, b_9151, Value(z1_9140)}), listed({c2_9152, d_9153, Value(z1_9140)}), listed({c2_9152, d_9153, Value(z0_9139)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9156 = t780.now();
{
const Value t781 = listOf(element(l_9155, q2_9156)); Value x_9157 = element(t781, 0.0); Value y_9158 = element(t781, 1.0); Value z_9159 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9141, x_9157), add(Value(Y_9143), y_9158), z_9159}), ({ const Value t783[] = {TX(79), Value(((num(z_9159) - z0_9139) / (z1_9140 - z0_9139))), Value(f73(y_9158))}; call(uv_9101, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9154}; call(put7_9094, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9139), Value(1.0)}), listed({Value(z1_9140), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9160 = element(t785, 0.0); Value s2_9161 = element(t785, 1.0);
{ double i_9162 = 1.0;
for (; (i_9162 < (N8_9138 - 1.0)); (i_9162 = (i_9162 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9162), Value((i_9162 + 1.0))})); t787.next();) { Value q2_9163 = t787.now();
{
const Value t788 = listOf(element(ring7_9142, q2_9163)); Value x_9164 = element(t788, 0.0); Value y_9165 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9141, x_9164), add(Value(Y_9143), y_9165), z_9160}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9161) * num(x_9164)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9165))}; call(uv_9101, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9161)))})}; call(put7_9094, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9093, TX(84))) {
{
double N8_9166 = 8.0; double M7_9167 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9168 = t791.now();
{

{ double i_9178 = 0.0;
for (; (i_9178 < N8_9166); (i_9178 = (i_9178 + 1.0))) {
{ double j_9179 = 0.0;
for (; (j_9179 < M7_9167); (j_9179 = (j_9179 + 1.0))) {
{
Value a2_9180 = ({ double t794 = i_9178; f74(t794, j_9179, N8_9166, M7_9167, m3_9168); }); Value b_9181 = ({ double t795 = (i_9178 + 1.0); f74(t795, j_9179, N8_9166, M7_9167, m3_9168); }); Value c2_9182 = ({ double t796 = (i_9178 + 1.0); f74(t796, (j_9179 + 1.0), N8_9166, M7_9167, m3_9168); }); Value d_9183 = ({ double t797 = i_9178; f74(t797, (j_9179 + 1.0), N8_9166, M7_9167, m3_9168); });
for (Walk t798(listed({(truthy(j_9179) ? listed({a2_9180, b_9181, c2_9182}) : null), ((j_9179 < (M7_9167 - 1.0)) ? listed({a2_9180, c2_9182, d_9183}) : null)})); t798.next();) { Value t_9184 = t798.now();
for (Walk t799(({ const Value t800 = t_9184; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9185 = t799.now();
(void)({ const Value t801[] = {get(q2_9185, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9185, NM(125), SITE(396))); const Value t802r = call(uv_9101, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9185, NM(126), SITE(397))}; call(put7_9094, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9186 = 0.0;
for (; (e_9186 < 12.0); (e_9186 = (e_9186 + 1.0))) {
{
double z_9187 = ((-20.0) + ((72.0 * Jmod(e_9186, 6.0)) / 5.0)); double y_9188 = ((e_9186 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9186), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9186), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9189 = ((e_9186 < 6.0) ? 24.0 : 38.0); double w_9190 = 17.0; double h4_9191 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9186), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9192 = ((e_9186 < 6.0) ? 5.0 : 6.0); double t_9193 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9186), add(m3_9168, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9186, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9186, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9194 = (num(m3_9168) * (o_9189 - ((w_9190 * std::fabs(std::sin(t_9193))) * 0.4))); double dx_9195 = ((num(m3_9168) * w_9190) * std::sin(t_9193)); double dz_9196 = (w_9190 * std::cos(t_9193));
(void)({ Value t812 = (truthy(Jmod(e_9186, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9194 - dx_9195)), Value(y_9188), Value((z_9187 - dz_9196))}), listed({Value((X_9194 + dx_9195)), Value(y_9188), Value((z_9187 + dz_9196))}), listed({Value(((X_9194 + dx_9195) + ((num(m3_9168) * out10_9192) * 0.6))), Value((y_9188 + h4_9191)), Value((z_9187 + dz_9196))}), listed({Value(((X_9194 - dx_9195) + ((num(m3_9168) * out10_9192) * 0.6))), Value((y_9188 + h4_9191)), Value((z_9187 - dz_9196))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9168, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9094, uv_9101); });
}
} }
}
}
}
} else {
if (equal(kind3_9093, TX(87))) {
{
double R6_9198 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9209 = element(t815, 0.0); Value q2_9210 = element(t815, 1.0);
{
double z_9211 = (13.0 - (num(element(q2_9210, 0.0)) * 0.62)); Value y_9212 = element(q2_9210, 1.0); double x_9213 = (num(element(q2_9210, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9209), 7.0))), x_9213, y_9212, z_9211, R6_9198, R6_9198, put7_9094, uv_9101);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9209), 7.0))); Value t818 = listed({listed({Value(x_9213), Value((num(y_9212) - R6_9198)), Value((z_9211 - R6_9198))}), listed({Value(x_9213), Value((num(y_9212) - R6_9198)), Value((z_9211 + R6_9198))}), listed({Value(x_9213), add(y_9212, Value(R6_9198)), Value((z_9211 + R6_9198))}), listed({Value(x_9213), add(y_9212, Value(R6_9198)), Value((z_9211 - R6_9198))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9094, uv_9101); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9214 = element(t820, 0.0); Value b_9215 = element(t820, 1.0); Value c2_9216 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9217 = t821.now();
{
double s2_9218 = ((equal(i_9217, Value(1.0)) || equal(i_9217, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9219 = less(i_9217, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9218 * num(a2_9214))), Value((top3_9219 ? 268.0 : 74.0)), Value(((top3_9219 ? 14.0 : 30.0) + (s2_9218 * num(b_9215))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9101, undefined, t823, uint32_t(3)); }), c2_9216, Value(0.0), (equal(c2_9216, Value(6.0)) ? listed({Value((s2_9218 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9218 * 0.45))}))}; call(put7_9094, undefined, t822, uint32_t(5)); });
}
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
// stack 13737
Value f125(Value P15_9414, double o_9415) { Globals& G = *now_; if (missing(o_9415)) o_9415 = 0.0; 
(void)({ const Value t1481 = P15_9414; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9416 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9416; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9415), P15_9414}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// lineTo 23631
Value w265(const Call& c) { (void)c;   const Value o_10534 = c.fn->held_()[0]; const double c2_10529 = num(c.fn->held_()[1]); const double d_10530 = num(c.fn->held_()[2]);  Value x_10538 = c[0]; Value y_10539 = c[1]; 
return ({ const Value t3689 = o_10534; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10538, y_10539, c2_10529, d_10530)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
}
// function 24683
Value w337(const Call& c) { (void)c;   const Value z_10981 = c.fn->held_()[0]; const Value tone3_10739 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_10982 = element(t5219, 0.0); Value h4_10983 = element(t5219, 1.0); 
return ({ const Value t5220 = z_10981; ({ const Value t5221[] = {t_10982, ({ const Value t5222[] = {h4_10983}; call(tone3_10739, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// function 39515
Value w466(const Call& c) { (void)c;   const Value t_11824 = c.fn->held_()[0]; const Value o_11820 = c.fn->held_()[1]; const Value m3_11821 = c.fn->held_()[2]; const Value q2_11822 = c.fn->held_()[3]; const Value z_11823 = c.fn->held_()[4];  Value i_11825 = c[0]; 
return Value(({ double t6662 = ({ double t6660 = ({ double t6657 = ({ double t6654 = Jpow((1.0 - num(t_11824)), 3.0); (t6654 * num(element(o_11820, i_11825))); }); (t6657 + ({ double t6656 = ({ double t6655 = (3.0 * num(t_11824)); (t6655 * Jpow((1.0 - num(t_11824)), 2.0)); }); (t6656 * num(element(m3_11821, i_11825))); })); }); (t6660 + ({ double t6659 = ({ double t6658 = ((3.0 * num(t_11824)) * num(t_11824)); (t6658 * (1.0 - num(t_11824))); }); (t6659 * num(element(q2_11822, i_11825))); })); }); (t6662 + ({ double t6661 = Jpow(num(t_11824), 3.0); (t6661 * num(element(z_11823, i_11825))); })); }));
}
// function 39978
Value w513(const Call& c) { (void)c;   const Value o_12172 = c.fn->held_()[0];  Value R6_12192 = c[0]; 
return Value((truthy(({ const Value t7311 = o_12172; ({ const Value t7312[] = {R6_12192}; invoke(t7311, NM(84), SITE(4544), t7312, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// foot8 43529
double f600(double q2_12952, Value a2_12946, Value y_12900, double W9_12904, Value m3_12898, double H7_12905, Value i_12892) { 
return ((({ Value t8955 = element(a2_12946, 1.0); (num(t8955) - (num(y_12900) - (f596((1.0 + (q2_12952 / W9_12904)), H7_12905, i_12892) * num(m3_12898)))); }) / num(m3_12898)) - 2.0);
}
// function 44597
Value w618(const Call& c) { (void)c;   const double up6_13134 = num(c.fn->held_()[0]);  Value v_13137 = c[0]; 
return Value((num(v_13137) * up6_13134));
}
// heart 46608
Value f645(Value K2_13321, Value q2_13322, Value T6_13323) { Globals& G = *now_; 
const Value t9753 = q2_13322; needObject(t9753); Value kind3_13324 = get(t9753, NM(83), SITE(6064)); Value g_13325 = get(t9753, NM(127), SITE(6065)); Value m3_13326 = get(T6_13323, NM(302), SITE(6066)); Value r4_13327 = Value(function(w646, "r4", 1, {K2_13321, g_13325}, 2)); Value P15_13328 = f477(K2_13321, made(SHAPE(88), {Value(({ Value t9754 = get(T6_13323, NM(477), SITE(6067)); (num(t9754) - ((num(get(element(G.CHURCH_1226, kind3_13324), NM(4), SITE(6068))) / 2.0) * num(m3_13326))); })), add(get(T6_13323, NM(8), SITE(6069)), Value(1.0)), m3_13326, ({ const Value t9755[] = {K2_13321}; call(G.near_1192, undefined, t9755, uint32_t(1)); }), get(K2_13321, NM(190), SITE(6070)), r4_13327}), undefined);
(void)({ const Value t9756 = element(G.CHURCH_1226, kind3_13324); ({ const Value t9757[] = {P15_13328, r4_13327, Value(double(i32(num(g_13325)) & i32(1023.0)))}; invoke(t9756, NM(451), SITE(6071), t9757, uint32_t(3)); }); });
{
const Value t9758 = listOf(element(G.LIT4_1425, kind3_13324)); Value x02_13330 = element(t9758, 0.0); Value x12_13331 = element(t9758, 1.0); Value up6_13332 = element(t9758, 2.0);
(void)({ const Value t9759 = P15_13328; ({ const Value t9760[] = {listed({listed({x02_13330, Value((-2.0))}), listed({x02_13330, up6_13332}), listed({x12_13331, up6_13332}), listed({x12_13331, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9759, NM(567), SITE(6072), t9760, uint32_t(3)); }); });
}
(void)({ const Value t9761 = P15_13328; ({ const Value t9762[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9761, NM(574), SITE(6073), t9762, uint32_t(5)); }); });
(void)({ const Value t9763 = P15_13328; ({ const Value t9764[] = {add(get(element(G.CHURCH_1226, kind3_13324), NM(4), SITE(6074)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9763, NM(574), SITE(6075), t9764, uint32_t(5)); }); });
return undefined;
}
Value w645(const Call& c) { (void)c;  return Value(f645(c[0], c[1], c[2])); }
// function 48824
Value w699(const Call& c) { (void)c;     Value o_13708 = c[0]; 
return get(o_13708, NM(418), SITE(6555));
}
// h4 48966
Value f730(double e_13809, Value i_13810, Box* seed2_13432, Value out10_13798) { Globals& G = *now_; 
return ({ const Value t10650[] = {seed2_13432->v, Value((1360.0 + e_13809)), get(out10_13798, NM(80), SITE(6608)), i_13810}; call(G.hash_268, undefined, t10650, uint32_t(4)); });
}
// bust 49787
Value f846(Value c2_14367, Value T6_14368, Value x_14369, Value y_14370, Value id_14371, Value look7_14372, Value o_14373) { Globals& G = *now_; if (missing(o_14373)) o_14373 = Value(object()); 
Value sk_14374 = ({ const Value t11518[] = {({ Value t11521 = G.SKIN3_1542; element(t11521, ({ const Value t11519[] = {({ const Value t11520 = element(G.LOOK3_1551, look7_14372); truthy(t11520) ? t11520 : get(G.LOOK3_1551, NM(799), SITE(7297)); }), id_14371, Value(1.0)}; call(G.of_1541, undefined, t11519, uint32_t(3)); })); })}; call(T6_14368, undefined, t11518, uint32_t(1)); }); const Value t11525 = ({ const Value t11524 = get(o_14373, NM(244), SITE(7298)); truthy(t11524) ? t11524 : ({ const Value t11522[] = {Value((truthy(get(o_14373, NM(150), SITE(7299))) ? 1.0 : 0.0)), Value((less(({ const Value t11523[] = {Value(double(i32(num(id_14371)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11523, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1557, undefined, t11522, uint32_t(2)); }); }); needObject(t11525); Value J4_14375 = get(t11525, NM(800), SITE(7300)); Value L5_14376 = get(t11525, NM(207), SITE(7301)); Value m3_14377 = ({ const Value t11526 = get(o_14373, NM(302), SITE(7302)); truthy(t11526) ? t11526 : Value(40.0); }); Value ln_14378 = ({ const Value t11527[] = {Value(0.55), Value((55.0 / num(m3_14377)))}; call(G.max_1536, undefined, t11527, uint32_t(2)); }); Value ink2_14379 = TX(673); Value shirt_14380 = ({ const Value t11528[] = {({ const Value t11530 = get(o_14373, NM(460), SITE(7303)); truthy(t11530) ? t11530 : ({ const Value t11529[] = {G.SHIRT_1544, id_14371, Value(2.0)}; call(G.of_1541, undefined, t11529, uint32_t(3)); }); })}; call(T6_14368, undefined, t11528, uint32_t(1)); });
if (equal(get(o_14373, NM(801), SITE(7304)), Value(2.0))) {
{
(void)({ const Value t11532 = ({ const Value t11531[] = {TX(662)}; call(T6_14368, undefined, t11531, uint32_t(1)); }); set(c2_14367, NM(27), t11532, SITE(7305)); t11532; });
(void)({ const Value t11533 = c2_14367; ({ const Value t11534[] = {Value((num(x_14369) - 0.3)), Value((num(y_14370) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11533, NM(46), SITE(7306), t11534, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14373, NM(801), SITE(7307)), Value(0.0))) {
{
(void)({ const Value t11536 = ({ const Value t11535[] = {TX(674)}; call(T6_14368, undefined, t11535, uint32_t(1)); }); set(c2_14367, NM(27), t11536, SITE(7308)); t11536; });
(void)({ const Value t11537 = c2_14367; invoke(t11537, NM(119), SITE(7309), nullptr, uint32_t(0)); });
(void)({ const Value t11538 = c2_14367; ({ const Value t11539[] = {Value((num(x_14369) - 0.36)), Value((num(y_14370) - 0.75))}; invoke(t11538, NM(326), SITE(7310), t11539, uint32_t(2)); }); });
(void)({ const Value t11540 = c2_14367; ({ const Value t11541[] = {Value((num(x_14369) - 0.34)), Value((num(y_14370) - 0.12))}; invoke(t11540, NM(276), SITE(7311), t11541, uint32_t(2)); }); });
(void)({ const Value t11542 = c2_14367; ({ const Value t11543[] = {Value((num(x_14369) - 0.34)), y_14370, Value((num(x_14369) - 0.24)), y_14370}; invoke(t11542, NM(327), SITE(7312), t11543, uint32_t(4)); }); });
(void)({ const Value t11544 = c2_14367; ({ const Value t11545[] = {Value((num(x_14369) - 0.14)), Value((num(y_14370) - 0.75))}; invoke(t11544, NM(276), SITE(7313), t11545, uint32_t(2)); }); });
(void)({ const Value t11546 = c2_14367; invoke(t11546, NM(204), SITE(7314), nullptr, uint32_t(0)); });
(void)({ const Value t11547 = c2_14367; invoke(t11547, NM(119), SITE(7315), nullptr, uint32_t(0)); });
(void)({ const Value t11548 = c2_14367; ({ const Value t11549[] = {Value((num(x_14369) - 0.235)), add(y_14370, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1534)}; invoke(t11548, NM(324), SITE(7316), t11549, uint32_t(7)); }); });
(void)({ const Value t11550 = c2_14367; invoke(t11550, NM(204), SITE(7317), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11551 = c2_14367; invoke(t11551, NM(35), SITE(7318), nullptr, uint32_t(0)); });
(void)({ const Value t11552 = c2_14367; ({ const Value t11553[] = {x_14369, y_14370}; invoke(t11552, NM(187), SITE(7319), t11553, uint32_t(2)); }); });
(void)({ const Value t11554 = c2_14367; ({ const Value t11555[] = {Value(0.01), Value(0.01)}; invoke(t11554, NM(188), SITE(7320), t11555, uint32_t(2)); }); });
if (truthy(get(o_14373, NM(150), SITE(7321)))) {
{
(void)({ const Value t11557 = ({ const Value t11556[] = {TX(675)}; call(T6_14368, undefined, t11556, uint32_t(1)); }); set(c2_14367, NM(289), t11557, SITE(7322)); t11557; });
(void)({ const double t11558 = 3.0; set(c2_14367, NM(290), Value(t11558), SITE(7323)); t11558; });
(void)({ const Value t11559 = c2_14367; invoke(t11559, NM(119), SITE(7324), nullptr, uint32_t(0)); });
(void)({ const Value t11560 = c2_14367; ({ const Value t11561[] = {Value(29.0), Value((-42.0))}; invoke(t11560, NM(326), SITE(7325), t11561, uint32_t(2)); }); });
(void)({ const Value t11562 = c2_14367; ({ const Value t11563[] = {Value(45.0), Value((-11.0))}; invoke(t11562, NM(276), SITE(7326), t11563, uint32_t(2)); }); });
(void)({ const Value t11564 = c2_14367; invoke(t11564, NM(291), SITE(7327), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11568 = made(SHAPE(132), {shirt_14380, sk_14374, sk_14374, ({ const Value t11565[] = {({ const Value t11566[] = {G.LEGS2_1547, id_14371, Value(4.0)}; call(G.of_1541, undefined, t11566, uint32_t(3)); })}; call(T6_14368, undefined, t11565, uint32_t(1)); }), ({ const Value t11567[] = {TX(676)}; call(T6_14368, undefined, t11567, uint32_t(1)); })}); f198(c2_14367, L5_14376, t11568, made(SHAPE(133), {ink2_14379, ln_14378, (less(m3_14377, Value(45.0), 1) ? TX(677) : null), null})); });
(void)({ Value t11572 = made(SHAPE(134), {sk_14374, ({ const Value t11569[] = {({ const Value t11570[] = {look7_14372, id_14371}; call(G.hairOf_1548, undefined, t11570, uint32_t(2)); })}; call(T6_14368, undefined, t11569, uint32_t(1)); })}); f195(c2_14367, J4_14375, t11572, made(SHAPE(135), {ink2_14379, ln_14378, Value(less(({ const Value t11571[] = {Value(double(i32(num(id_14371)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11571, uint32_t(2)); }), Value(0.35), 0)), TX(678), Value(less(m3_14377, Value(30.0), 1)), Value((Jmod(num(id_14371), 3.0) == 0.0))})); });
(void)({ const Value t11573 = c2_14367; invoke(t11573, NM(40), SITE(7328), nullptr, uint32_t(0)); });
return undefined;
}
// neck 59777
Value f1125(Box* c2_15988, double walks2_15994, double bob_16013, Value eat_16004, Box* N8_16017, Value B14_16008) { Globals& G = *now_; 
(void)({ const Value t16928 = c2_15988->v; invoke(t16928, NM(119), SITE(10719), nullptr, uint32_t(0)); });
if (truthy(walks2_15994)) {
(void)({ Value t16931 = c2_15988->v; Value t16932 = listed({listed({Value(0.12), Value((0.37 + bob_16013))}), listed({Value(0.215), add(({ const Value t16929[] = {Value(0.42), Value(0.34), eat_16004}; call(G.mix3_265, undefined, t16929, uint32_t(3)); }), Value(bob_16013))}), listed({add(element(N8_16017->v, 0.0), Value(0.012)), Value(({ Value t16930 = add(element(N8_16017->v, 1.0), Value(0.06)); (num(t16930) - (0.05 * num(eat_16004))); }))})}); f1060(t16931, t16932, listed({Value(0.05), Value((0.072 * num(B14_16008))), Value(0.058)})); });
} else {
(void)({ Value t16933 = c2_15988->v; Value t16934 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16017->v, 0.0), Value(0.004)), add(element(N8_16017->v, 1.0), Value(0.07))})}); f1060(t16933, t16934, listed({Value(0.07), Value((0.08 * num(B14_16008))), Value(0.064)})); });
}
return undefined;
}
// function 60768
Value w1156(const Call& c) { (void)c;     Value q2_16357 = c[0]; 
return (less(lengthOf(q2_16357, SITE(11362)), Value(4.0), 1) ? ({ Arr* t17920 = array(3); spread(t17920, ({ const Value t17921 = q2_16357; ({ const Value t17922[] = {Value(0.0), Value(4.0)}; invoke(t17921, NM(74), SITE(11360), t17922, uint32_t(2)); }); })); t17920->push(f1151(element(q2_16357, 4.0), true)); spread(t17920, ({ const Value t17923 = q2_16357; ({ const Value t17924[] = {Value(5.0)}; invoke(t17923, NM(74), SITE(11361), t17924, uint32_t(1)); }); })); Value{t17920}; }) : q2_16357);
}
// function 61693
Value w1188(const Call& c) { (void)c;      
return Value(array());
}
// dark5 63413
Value f1306(Value q2_17221, Value mixc18_17201, Value L5_17202) { 
return ({ const Value t19910[] = {q2_17221, get(L5_17202, NM(104), SITE(12678)), Value((0.5 * (1.0 - num(get(L5_17202, NM(576), SITE(12679))))))}; call(mixc18_17201, undefined, t19910, uint32_t(3)); });
}
// function 63888
static Sleeper g1334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17355 = c[0]; 
Value a2_17356 = ({ const Value t20469 = S44_17355; ({ const Value t20470[] = {({ const Value t20471 = S44_17355; ({ const Value t20472[] = {TX(53), TX(1342), TX(1119)}; invoke(t20471, NM(1128), SITE(12909), t20472, uint32_t(3)); }); }), ({ const Value t20473 = S44_17355; ({ const Value t20474[] = {TX(13), TX(9)}; invoke(t20473, NM(1128), SITE(12910), t20474, uint32_t(2)); }); })}; invoke(t20469, NM(1129), SITE(12911), t20470, uint32_t(2)); }); });
(void)({ const double t20475 = 1.0; set(a2_17356, NM(508), Value(t20475), SITE(12912)); t20475; });
(void)({ const Value t20476 = TX(1384); set(a2_17356, NM(84), t20476, SITE(12913)); t20476; });
(void)({ const Value t20478 = ({ const Value t20477 = TX(1385); set(a2_17356, NM(361), t20477, SITE(12914)); t20477; }); set(a2_17356, NM(723), t20478, SITE(12915)); t20478; });
(void)(co_await Each{({ const Value t20479 = a2_17356; ({ const Value t20480[] = {get(S44_17355, NM(7), SITE(12916)), get(S44_17355, NM(493), SITE(12917)), made(SHAPE(275), {Value(true), Value(0.9)})}; invoke(t20479, NM(1127), SITE(12918), t20480, uint32_t(3)); }); })});
Value c2_17357 = ({ const Value t20481 = S44_17355; ({ const Value t20482[] = {TX(1384), add(get(S44_17355, NM(7), SITE(12919)), Value(0.7)), get(S44_17355, NM(493), SITE(12920))}; invoke(t20481, NM(411), SITE(12921), t20482, uint32_t(3)); }); });
(void)({ const Value t20483 = ({ 0.0; undefined; }); set(a2_17356, NM(84), t20483, SITE(12922)); t20483; });
(void)({ const double t20484 = 0.0; set(a2_17356, NM(723), Value(t20484), SITE(12923)); t20484; });
{ double i_17358 = 0.0;
for (; (i_17358 < 5.0); (i_17358 = (i_17358 + 1.0))) {
{
(void)(co_await Each{({ const Value t20486 = a2_17356; ({ const Value t20487[] = {TX(117), Value(1.3), made(SHAPE(276), {Value(1.0), TX(1259)})}; invoke(t20486, NM(1131), SITE(12924), t20487, uint32_t(3)); }); })});
(void)({ const Value t20488 = S44_17355; ({ const Value t20489[] = {TX(1386), Value((-20.0)), c2_17357}; invoke(t20488, NM(1113), SITE(12925), t20489, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20490 = a2_17356; ({ const Value t20491[] = {TX(1133), Value(1.6)}; invoke(t20490, NM(1131), SITE(12926), t20491, uint32_t(2)); }); })});
(void)({ const bool t20492 = true; set(c2_17357, NM(1135), Value(t20492), SITE(12927)); t20492; });
(void)({ const Value t20493 = TX(1384); set(a2_17356, NM(84), t20493, SITE(12928)); t20493; });
(void)({ const Value t20495 = ({ const Value t20494 = TX(1385); set(a2_17356, NM(361), t20494, SITE(12929)); t20494; }); set(a2_17356, NM(723), t20495, SITE(12930)); t20495; });
(void)(co_await Each{({ const Value t20496 = a2_17356; ({ const Value t20497[] = {Value(6.0), made(SHAPE(277), {Value(true)})}; invoke(t20496, NM(636), SITE(12931), t20497, uint32_t(2)); }); })});
(void)({ const Value t20498 = ({ 0.0; undefined; }); set(a2_17356, NM(84), t20498, SITE(12932)); t20498; });
(void)({ const double t20499 = 0.0; set(a2_17356, NM(723), Value(t20499), SITE(12933)); t20499; });
(void)(co_await Each{({ const Value t20500 = a2_17356; ({ const Value t20501[] = {TX(1209), Value(2.0)}; invoke(t20500, NM(1131), SITE(12934), t20501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20502 = a2_17356; invoke(t20502, NM(143), SITE(12935), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64490
Value w1439(const Call& c) { (void)c;   const Value S44_17568 = c.fn->held_()[0];  Value i_17573 = c[0]; 
return ({ const Value t21804 = S44_17568; ({ const Value t21805[] = {TX(1384), add(get(S44_17568, NM(7), SITE(13833)), Value(0.9)), Value(({ Value t21806 = get(S44_17568, NM(493), SITE(13834)); (num(t21806) - (0.02 * num(i_17573))); })), made(SHAPE(294), {Value((num(i_17573) * 0.36)), TX(1487)})}; invoke(t21804, NM(411), SITE(13835), t21805, uint32_t(4)); }); });
}
// function 64533
Value w1450(const Call& c) { (void)c;   const Value S44_17588 = c.fn->held_()[0];  Value a2_17591 = c[0]; Value i_17592 = c[1]; 
return ({ const Value t21873 = a2_17591; ({ const Value t21874[] = {Value(({ double t21875 = (num(get(S44_17588, NM(7), SITE(13874))) - 1.4); (t21875 + (num(i_17592) * 1.4)); })), get(S44_17588, NM(493), SITE(13875))}; invoke(t21873, NM(1127), SITE(13876), t21874, uint32_t(2)); }); });
}
// function 64540
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17597 = c[0]; 
Value a2_17598 = ({ const Value t21880 = S44_17597; ({ const Value t21881[] = {TX(1131), TX(13)}; invoke(t21880, NM(1129), SITE(13879), t21881, uint32_t(2)); }); });
(void)({ const Value t21882 = TX(1490); set(a2_17598, NM(84), t21882, SITE(13880)); t21882; });
(void)(co_await Each{({ const Value t21883 = a2_17598; ({ const Value t21884[] = {get(S44_17597, NM(7), SITE(13881)), get(S44_17597, NM(493), SITE(13882))}; invoke(t21883, NM(1127), SITE(13883), t21884, uint32_t(2)); }); })});
(void)({ const double t21885 = 1.0; set(a2_17598, NM(370), Value(t21885), SITE(13884)); t21885; });
(void)({ const Value t21886 = S44_17597; ({ const Value t21887[] = {({ const Value t21888 = a2_17598; ({ const Value t21889[] = {TX(1122), Value(6.0), made(SHAPE(181), {TX(1490)})}; invoke(t21888, NM(1131), SITE(13885), t21889, uint32_t(3)); }); })}; invoke(t21886, NM(453), SITE(13886), t21887, uint32_t(1)); }); });
Value m3_17599 = ({ const Value t21890 = S44_17597; ({ const Value t21891[] = {TX(1491), null, made(SHAPE(295), {add(element(get(S44_17597, NM(603), SITE(13887)), 1.0), Value(1.0)), Value((num(get(S44_17597, NM(493), SITE(13888))) - 0.1)), Value((-1.0))})}; invoke(t21890, NM(1130), SITE(13889), t21891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21892 = m3_17599; ({ const Value t21893[] = {add(get(S44_17597, NM(7), SITE(13890)), Value(1.0)), Value((num(get(S44_17597, NM(493), SITE(13891))) - 0.1)), made(SHAPE(270), {Value(2.6)})}; invoke(t21892, NM(1127), SITE(13892), t21893, uint32_t(3)); }); })});
(void)({ const Value t21894 = TX(1032); set(m3_17599, NM(1152), t21894, SITE(13893)); t21894; });
(void)({ const Value t21895 = S44_17597; ({ const Value t21896[] = {TX(1031), Value((-14.0)), m3_17599}; invoke(t21895, NM(1113), SITE(13894), t21896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21897 = S44_17597; ({ const Value t21898[] = {Value(2.0)}; invoke(t21897, NM(1069), SITE(13895), t21898, uint32_t(1)); }); })});
(void)({ const Value t21899 = TX(1491); set(m3_17599, NM(1152), t21899, SITE(13896)); t21899; });
(void)(co_await Each{({ const Value t21900 = m3_17599; ({ const Value t21901[] = {add(get(S44_17597, NM(7), SITE(13897)), Value(0.3)), Value((num(get(S44_17597, NM(493), SITE(13898))) - 0.1)), made(SHAPE(270), {Value(3.0)})}; invoke(t21900, NM(1127), SITE(13899), t21901, uint32_t(3)); }); })});
(void)({ const Value t21902 = ({ 0.0; undefined; }); set(a2_17598, NM(84), t21902, SITE(13900)); t21902; });
(void)({ const Value t21903 = S44_17597; ({ const Value t21904[] = {TX(1440), Value((-14.0)), a2_17598}; invoke(t21903, NM(1113), SITE(13901), t21904, uint32_t(3)); }); });
(void)({ const Value t21905 = S44_17597; ({ const Value t21906[] = {({ const Value t21907 = a2_17598; ({ const Value t21908[] = {TX(1382), Value(2.0)}; invoke(t21907, NM(1131), SITE(13902), t21908, uint32_t(2)); }); })}; invoke(t21905, NM(453), SITE(13903), t21906, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21909 = m3_17599; ({ const Value t21910[] = {add(get(S44_17597, NM(7), SITE(13904)), Value(3.4)), Value((num(get(S44_17597, NM(493), SITE(13905))) - 0.1)), made(SHAPE(270), {Value(3.4)})}; invoke(t21909, NM(1127), SITE(13906), t21910, uint32_t(3)); }); })});
(void)({ const Value t21911 = TX(1032); set(m3_17599, NM(1152), t21911, SITE(13907)); t21911; });
(void)({ const double t21912 = 1.0; set(m3_17599, NM(990), Value(t21912), SITE(13908)); t21912; });
(void)(co_await Each{({ const Value t21913 = S44_17597; ({ const Value t21914[] = {({ const Value t21915 = S44_17597; ({ const Value t21916[] = {Value(4.0), Value(8.0)}; invoke(t21915, NM(126), SITE(13909), t21916, uint32_t(2)); }); })}; invoke(t21913, NM(1069), SITE(13910), t21914, uint32_t(1)); }); })});
(void)({ const double t21917 = 0.0; set(m3_17599, NM(990), Value(t21917), SITE(13911)); t21917; });
(void)(co_await Each{({ const Value t21918 = a2_17598; ({ const Value t21919[] = {TX(1179), Value(2.4)}; invoke(t21918, NM(1131), SITE(13912), t21919, uint32_t(2)); }); })});
(void)({ const Value t21920 = TX(1491); set(m3_17599, NM(1152), t21920, SITE(13913)); t21920; });
(void)({ const Value t21921 = S44_17597; ({ const Value t21922[] = {({ const Value t21923 = Value(function(w1454, "", 0, {m3_17599, S44_17597}, 0)); call(t21923, undefined, nullptr, uint32_t(0)); })}; invoke(t21921, NM(453), SITE(13914), t21922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21924 = a2_17598; ({ const Value t21925[] = {Value((-1.0))}; invoke(t21924, NM(143), SITE(13915), t21925, uint32_t(1)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64679
Value w1475(const Call& c) { (void)c;     Value a2_17645 = c[0]; 
return ({ const Value t22184 = a2_17645; ({ const Value t22185[] = {TX(1179), Value(2.0)}; invoke(t22184, NM(1131), SITE(14101), t22185, uint32_t(2)); }); });
}
// function 64737
static Sleeper g1483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17662 = c.fn->held_()[0]; const Value s2_17661 = c.fn->held_()[1]; const Value S44_17660 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22309 = o_17662; ({ const Value t22310[] = {(less(s2_17661, Value(0.0), 1) ? Value((num(element(get(S44_17660, NM(603), SITE(14196)), 0.0)) - 3.0)) : add(element(get(S44_17660, NM(603), SITE(14197)), 1.0), Value(3.0))), get(S44_17660, NM(493), SITE(14198)), made(SHAPE(270), {Value(4.6)})}; invoke(t22309, NM(1127), SITE(14199), t22310, uint32_t(3)); }); })});
(void)({ const bool t22311 = true; set(o_17662, NM(1135), Value(t22311), SITE(14200)); t22311; });
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65052
Value w1535(const Call& c) { (void)c;     Value a2_17773 = c[0]; 
return ({ const Value t23051 = a2_17773; ({ const Value t23052[] = {TX(286), Value(1.8), made(SHAPE(272), {Value(1.0)})}; invoke(t23051, NM(1131), SITE(14640), t23052, uint32_t(3)); }); });
}
// function 66903
Value w1745(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18287 = c.fn->held_()[0]; const Value k_18288 = c.fn->held_()[1];  Value __18292 = c[0]; Value i_18293 = c[1]; 
return ({ const Value t26907 = S44_18287; ({ const Value t26908[] = {k_18288, null, made(SHAPE(287), {Value(Jmax((-60.0), ({ double t26909 = (num(element(get(S44_18287, NM(603), SITE(17250)), 0.0)) - 1.5); (t26909 - (num(i_18293) * 0.8)); }))), ({ Value t26910 = get(G.Z_2151, NM(158), SITE(17251)); add(t26910, Value(((Jmod(num(i_18293), 3.0) - 1.0) * 0.35))); })})}; invoke(t26907, NM(1130), SITE(17252), t26908, uint32_t(3)); }); });
}
// function 67225
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18411 = c[0]; 
Value a2_18412 = ({ const Value t27628 = S44_18411; ({ const Value t27629[] = {({ const Value t27630 = S44_18411; ({ const Value t27631[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t27630, NM(1128), SITE(17687), t27631, uint32_t(4)); }); }), ({ const Value t27632 = S44_18411; ({ const Value t27633[] = {TX(13), TX(9)}; invoke(t27632, NM(1128), SITE(17688), t27633, uint32_t(2)); }); })}; invoke(t27628, NM(1129), SITE(17689), t27629, uint32_t(2)); }); });
(void)({ const Value t27634 = ({ 0.0; undefined; }); set(a2_18412, NM(84), t27634, SITE(17690)); t27634; });
(void)(co_await Each{({ const Value t27635 = a2_18412; ({ const Value t27636[] = {get(S44_18411, NM(7), SITE(17691)), get(S44_18411, NM(493), SITE(17692)), G.slow2_2145}; invoke(t27635, NM(1127), SITE(17693), t27636, uint32_t(3)); }); })});
Value b_18413 = ({ const Value t27637 = S44_18411; ({ const Value t27638[] = {TX(1394), get(S44_18411, NM(7), SITE(17694)), add(get(S44_18411, NM(493), SITE(17695)), Value(0.1)), made(SHAPE(279), {({ const Value t27639 = S44_18411; ({ const Value t27640[] = {TX(1729), TX(808), TX(1730)}; invoke(t27639, NM(1128), SITE(17696), t27640, uint32_t(3)); }); })})}; invoke(t27637, NM(411), SITE(17697), t27638, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27641 = a2_18412; ({ const Value t27642[] = {TX(117), Value(1.8)}; invoke(t27641, NM(1131), SITE(17698), t27642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27643 = a2_18412; ({ const Value t27644[] = {TX(1079), Value(5.0)}; invoke(t27643, NM(1131), SITE(17699), t27644, uint32_t(2)); }); })});
Value t0_18414 = get(S44_18411, NM(174), SITE(17700)); Value T6_18415 = ({ const Value t27645 = S44_18411; ({ const Value t27646[] = {Value(30.0), Value(60.0)}; invoke(t27645, NM(126), SITE(17701), t27646, uint32_t(2)); }); });
while (less(Value((num(get(S44_18411, NM(174), SITE(17702))) - num(t0_18414))), T6_18415, 0)) {
(void)(co_await Each{({ const Value t27647 = a2_18412; ({ const Value t27648[] = {TX(1668), Value(8.0)}; invoke(t27647, NM(1131), SITE(17703), t27648, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27649 = a2_18412; ({ const Value t27650[] = {TX(1079), Value(3.0)}; invoke(t27649, NM(1131), SITE(17704), t27650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27651 = a2_18412; ({ const Value t27652[] = {TX(1178), Value(3.3)}; invoke(t27651, NM(1131), SITE(17705), t27652, uint32_t(2)); }); })});
(void)({ const bool t27653 = true; set(b_18413, NM(1135), Value(t27653), SITE(17706)); t27653; });
(void)(co_await Each{({ const Value t27654 = a2_18412; ({ const Value t27655[] = {Value(0.0), G.slow2_2145}; invoke(t27654, NM(143), SITE(17707), t27655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68957
static Sleeper g1854(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18647 = c.fn->held_()[0]; const Value i_18655 = c.fn->held_()[1]; const Value a2_18654 = c.fn->held_()[2]; const Value p_18653 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29079 = S44_18647; ({ const Value t29080[] = {Value((num(i_18655) * 0.3))}; invoke(t29079, NM(1069), SITE(18644), t29080, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29081 = a2_18654; ({ const Value t29082[] = {p_18653, Value((4.2 - (num(i_18655) * 0.3))), made(SHAPE(272), {Value(1.0)})}; invoke(t29081, NM(1131), SITE(18645), t29082, uint32_t(3)); }); })});
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn3 71860
Value f1934(Value c2_18980, Value q2_18986, double turn8_19005) { 
(void)({ const Value t30285 = c2_18980; invoke(t30285, NM(35), SITE(19606), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30286 = get(q2_18986, NM(1207), SITE(19607)); !truthy(t30286) ? t30286 : Value((turn8_19005 < (-0.8))); }))) {
{
(void)({ const Value t30287 = c2_18980; ({ Arr* t30288 = array(1); spread(t30288, get(q2_18986, NM(1207), SITE(19608))); const Value t30288r = invoke(t30287, NM(187), SITE(19609), t30288->a, uint32_t(t30288->n)); keep(t30288); t30288r; }); });
(void)({ const Value t30289 = c2_18980; ({ const Value t30290[] = {Value((0.62 * ((-turn8_19005) - 0.8)))}; invoke(t30289, NM(279), SITE(19610), t30290, uint32_t(1)); }); });
(void)({ const Value t30291 = c2_18980; ({ const Value t30292[] = {Value((-num(element(get(q2_18986, NM(1207), SITE(19611)), 0.0)))), Value((-num(element(get(q2_18986, NM(1207), SITE(19612)), 1.0))))}; invoke(t30291, NM(187), SITE(19613), t30292, uint32_t(2)); }); });
}
}
(void)({ const Value t30293 = c2_18980; ({ const Value t30294[] = {get(q2_18986, NM(1012), SITE(19614))}; invoke(t30293, NM(291), SITE(19615), t30294, uint32_t(1)); }); });
(void)({ const Value t30295 = c2_18980; invoke(t30295, NM(40), SITE(19616), nullptr, uint32_t(0)); });
return undefined;
}
// h4 73846
double f1980(double a2_19840, Value b_19841, Value seed2_19826, Value r4_19827, double i_19828, Box* n3_19833) { Globals& G = *now_; 
return (a2_19840 + ({ double t31914 = (num(b_19841) - a2_19840); (t31914 * num(({ const Value t31913[] = {seed2_19826, add(Value(3260.0), get(r4_19827, NM(1283), SITE(20473))), Value(i_19828), (n3_19833->v = Value((num(n3_19833->v) + 1.0)))}; call(G.hash_268, undefined, t31913, uint32_t(4)); }))); }));
}
// function 78800
Value w2059(const Call& c) { (void)c;   Box* flag3_20497 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20510 = c[0]; 
return Value((truthy(element(q2_20510, flag3_20497->v)) ? 1.0 : 0.0));
}
// function 79988
Value w2158(const Call& c) { (void)c;   const Value M7_21161 = c.fn->held_()[0]; const Value f3_21249 = c.fn->held_()[1];  Value q2_21250 = c[0]; Value i_21251 = c[1]; 
return ({ const bool t34443 = less(i_21251, M7_21161, 2); !t34443 ? Value(t34443) : ({ const Value t34442[] = {q2_21250}; call(f3_21249, undefined, t34442, uint32_t(1)); }); });
}
// dazzle 81127
Value f2255(Value K2_21986, double d_21987) { 
if ((std::fabs(d_21987) < 0.012)) {
return undefined;
}
const Value t35724 = K2_21986; needObject(t35724); Value c2_21988 = get(t35724, NM(186), SITE(22763)); Value css12_21989 = get(t35724, NM(555), SITE(22764)); Value box11_21990 = get(t35724, NM(476), SITE(22765)); Value L5_21991 = get(t35724, NM(207), SITE(22766)); Value mixc18_21992 = get(t35724, NM(556), SITE(22767)); Value WHITE36_21993 = get(t35724, NM(1225), SITE(22768));
(void)({ const Value t35728 = ((d_21987 > 0.0) ? ({ const Value t35725[] = {({ const Value t35726[] = {get(L5_21991, NM(579), SITE(22769)), WHITE36_21993, Value(0.55)}; call(mixc18_21992, undefined, t35726, uint32_t(3)); }), Value(Jmin(0.42, (d_21987 * 0.55)))}; call(css12_21989, undefined, t35725, uint32_t(2)); }) : ({ const Value t35727[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_21987) * 0.62)))}; call(css12_21989, undefined, t35727, uint32_t(2)); })); set(c2_21988, NM(27), t35728, SITE(22770)); t35728; });
(void)({ const Value t35729 = c2_21988; ({ const Value t35730[] = {get(box11_21990, NM(7), SITE(22771)), get(box11_21990, NM(8), SITE(22772)), get(box11_21990, NM(4), SITE(22773)), get(box11_21990, NM(140), SITE(22774))}; invoke(t35729, NM(46), SITE(22775), t35730, uint32_t(4)); }); });
return undefined;
}
// ocean 82358
bool f2276(Value world_22023, Box* s2_22044, Box* L5_22079, Box* here3_22049, Box* c2_22021, Box* yh_22054, Box* bot_22055, Value box11_22022, Box* w_22026, Box* sunEl_22061, Box* right2_22056, Box* k_22041, Box* pale2_22117, Box* view10_22059, Box* f3_22042, Value st6_22024, Box* sky3_22060, Box* PX_22057, Box* PY_22058, Box* dz_22034, Box* time_22036, Box* WX_22080, Box* H0_22051, Box* carX_22052) { Globals& G = *now_; 
const Value t37457 = listOf(({ const Value t37455 = world_22023; ({ const Value t37456[] = {s2_22044->v}; invoke(t37455, NM(684), SITE(23994), t37456, uint32_t(1)); }); })); Value a2_22445 = element(t37457, 0.0); Value b_22446 = element(t37457, 1.0); Value t_22447 = element(t37457, 2.0);
Value W_2_22448 = get(get(world_22023, NM(104), SITE(23995)), NM(615), SITE(23996));
Value deep5_22449 = ({ const Value t37458[] = {get(L5_22079->v, NM(104), SITE(23997)), (truthy(W_2_22448) ? ({ const Value t37459[] = {({ const Value t37461 = ({ const Value t37460 = element(W_2_22448, a2_22445); truthy(t37460) ? t37460 : element(W_2_22448, b_22446); }); truthy(t37461) ? t37461 : element(W_2_22448, TX(2)); }), ({ const Value t37463 = ({ const Value t37462 = element(W_2_22448, b_22446); truthy(t37462) ? t37462 : element(W_2_22448, a2_22445); }); truthy(t37463) ? t37463 : element(W_2_22448, TX(2)); }), t_22447}; call(G.mixc3_2555, undefined, t37459, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37464 = get(L5_22079->v, NM(576), SITE(23998)); (num(t37464) * (0.9 - (0.45 * num(get(here3_22049->v, NM(533), SITE(23999)))))); }))}; call(G.mixc3_2555, undefined, t37458, uint32_t(3)); });
{
Value a__22457 = ({ Value t37466; t37466 = ({ const Value t37468 = get(({ const Value t37467[] = {world_22023}; call(G.heavenOf_2335, undefined, t37467, uint32_t(1)); }), NM(329), SITE(24000)); if (t37468.none()) goto L37465; get(t37468, NM(60), SITE(24001)); }); L37465: t37466; }); double shut3_22458 = (truthy(a__22457) ? ({ Value t37471 = ({ const Value t37469[] = {get(here3_22049->v, NM(533), SITE(24002)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37469, uint32_t(3)); }); (num(t37471) * (1.0 - num(({ const Value t37470[] = {a__22457}; call(G.openOf_2299, undefined, t37470, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22458 > 0.02)) {
(void)(deep5_22449 = ({ const Value t37472[] = {deep5_22449, ({ const Value t37473[] = {get(L5_22079->v, NM(104), SITE(24003)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22079->v, NM(576), SITE(24004)))))}; call(G.mixc3_2555, undefined, t37473, uint32_t(3)); }), Value((0.72 * shut3_22458))}; call(G.mixc3_2555, undefined, t37472, uint32_t(3)); }));
}
}
Value g_22450 = ({ const Value t37474 = c2_22021->v; ({ const Value t37475[] = {Value(0.0), yh_22054->v, Value(0.0), bot_22055->v}; invoke(t37474, NM(301), SITE(24005), t37475, uint32_t(4)); }); });
(void)({ const Value t37476 = g_22450; ({ const Value t37477[] = {Value(0.0), ({ const Value t37478[] = {({ const Value t37479[] = {({ const Value t37480[] = {get(L5_22079->v, NM(579), SITE(24006)), get(L5_22079->v, NM(13), SITE(24007)), Value(0.3)}; call(G.mixc3_2555, undefined, t37480, uint32_t(3)); }), deep5_22449, Value((0.3 * num(get(L5_22079->v, NM(576), SITE(24008)))))}; call(G.mixc3_2555, undefined, t37479, uint32_t(3)); })}; call(G.css2_2554, undefined, t37478, uint32_t(1)); })}; invoke(t37476, NM(45), SITE(24009), t37477, uint32_t(2)); }); });
(void)({ const Value t37481 = g_22450; ({ const Value t37482[] = {Value(0.3), ({ const Value t37483[] = {({ const Value t37484[] = {get(L5_22079->v, NM(13), SITE(24010)), deep5_22449, Value((0.35 + (0.5 * num(get(L5_22079->v, NM(576), SITE(24011))))))}; call(G.mixc3_2555, undefined, t37484, uint32_t(3)); })}; call(G.css2_2554, undefined, t37483, uint32_t(1)); })}; invoke(t37481, NM(45), SITE(24012), t37482, uint32_t(2)); }); });
(void)({ const Value t37485 = g_22450; ({ const Value t37486[] = {Value(1.0), ({ const Value t37487[] = {({ const Value t37488[] = {({ const Value t37489[] = {get(L5_22079->v, NM(104), SITE(24013)), deep5_22449, get(L5_22079->v, NM(576), SITE(24014))}; call(G.mixc3_2555, undefined, t37489, uint32_t(3)); }), get(L5_22079->v, NM(104), SITE(24015)), Value(0.35)}; call(G.mixc3_2555, undefined, t37488, uint32_t(3)); })}; call(G.css2_2554, undefined, t37487, uint32_t(1)); })}; invoke(t37485, NM(45), SITE(24016), t37486, uint32_t(2)); }); });
(void)({ const Value t37490 = g_22450; set(c2_22021->v, NM(27), t37490, SITE(24017)); t37490; });
(void)({ const Value t37491 = c2_22021->v; ({ const Value t37492[] = {get(box11_22022, NM(7), SITE(24018)), yh_22054->v, w_22026->v, Value((num(bot_22055->v) - num(yh_22054->v)))}; invoke(t37491, NM(46), SITE(24019), t37492, uint32_t(4)); }); });
{
double q2_22459 = (0.74 * (1.0 - (0.6 * num(({ const Value t37493[] = {sunEl_22061->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37493, uint32_t(3)); }))))); Value g2_22460 = ({ const Value t37494 = c2_22021->v; ({ const Value t37495[] = {get(box11_22022, NM(7), SITE(24020)), Value(0.0), right2_22056->v, Value(0.0)}; invoke(t37494, NM(301), SITE(24021), t37495, uint32_t(4)); }); });
{ double i_22462 = 0.0;
for (; (i_22462 <= 4.0); (i_22462 = (i_22462 + 1.0))) {
(void)({ const Value t37497 = g2_22460; ({ const Value t37498[] = {Value((i_22462 / 4.0)), ({ const Value t37499[] = {({ const Value t37500[] = {({ const Value t37501 = L5_22079->v; ({ const Value t37502[] = {Value((i_22462 / 4.0))}; invoke(t37501, NM(626), SITE(24022), t37502, uint32_t(1)); }); }), get(L5_22079->v, NM(104), SITE(24023)), Value((0.3 - (0.16 * num(get(L5_22079->v, NM(863), SITE(24024))))))}; call(G.mixc3_2555, undefined, t37500, uint32_t(3)); }), Value((q2_22459 + (0.2 * num(get(L5_22079->v, NM(863), SITE(24025))))))}; call(G.css2_2554, undefined, t37499, uint32_t(2)); })}; invoke(t37497, NM(45), SITE(24026), t37498, uint32_t(2)); }); });
} }
(void)({ const Value t37503 = g2_22460; set(c2_22021->v, NM(27), t37503, SITE(24027)); t37503; });
double deepY_22461 = Jmin(num(bot_22055->v), num(add(yh_22054->v, Value(((26.0 * num(k_22041->v)) / 14.0)))));
(void)({ const double t37504 = 0.127; set(c2_22021->v, NM(30), Value(t37504), SITE(24028)); t37504; });
{ double e_22463 = 1.0;
for (; (e_22463 < 13.0); (e_22463 = (e_22463 + 1.0))) {
(void)({ const Value t37506 = c2_22021->v; ({ const Value t37507[] = {get(box11_22022, NM(7), SITE(24029)), yh_22054->v, w_22026->v, Value(((({ double t37508 = (deepY_22461 - num(yh_22054->v)); (t37508 * e_22463); }) / 12.0) * 1.15))}; invoke(t37506, NM(46), SITE(24030), t37507, uint32_t(4)); }); });
} }
(void)({ const double t37509 = 1.0; set(c2_22021->v, NM(30), Value(t37509), SITE(24031)); t37509; });
}
(void)({ Value t37512 = c2_22021->v; ({ const Value t37511 = ({ const Value t37510[] = {pale2_22117->v, Value(0.5)}; call(G.css2_2554, undefined, t37510, uint32_t(2)); }); set(t37512, NM(27), t37511, SITE(24032)); t37511; }); });
(void)({ const Value t37513 = c2_22021->v; ({ const Value t37514[] = {get(box11_22022, NM(7), SITE(24033)), Value((num(yh_22054->v) - 0.4)), w_22026->v, Value(0.8)}; invoke(t37513, NM(46), SITE(24034), t37514, uint32_t(4)); }); });
const Value t37517 = listOf(({ Value t37516 = get(sky3_22060->v, NM(575), SITE(24035)); f2277(t37516, (0.8 * num(({ const Value t37515[] = {sunEl_22061->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37515, uint32_t(3)); }))), view10_22059, box11_22022, w_22026, f3_22042, st6_22024, here3_22049); })); Value gx_22452 = element(t37517, 0.0); Value on14_22453 = element(t37517, 1.0); const Value t37522 = listOf(({ Value t37521 = get(sky3_22060->v, NM(606), SITE(24036)); f2277(t37521, ({ double t37520 = ({ Value t37518 = get(get(sky3_22060->v, NM(606), SITE(24037)), NM(66), SITE(24038)); (num(t37518) * num(get(L5_22079->v, NM(607), SITE(24039)))); }); (t37520 * num(({ const Value t37519[] = {get(get(sky3_22060->v, NM(606), SITE(24040)), NM(605), SITE(24041)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37519, uint32_t(3)); }))); }), view10_22059, box11_22022, w_22026, f3_22042, st6_22024, here3_22049); })); Value gm_22454 = element(t37522, 0.0); Value om_22455 = element(t37522, 1.0); Value wave2_22456 = ({ const Value t37523[] = {get(L5_22079->v, NM(49), SITE(24042)), G.WHITE10_2631, Value((0.25 + (0.3 * num(get(L5_22079->v, NM(576), SITE(24043))))))}; call(G.mixc3_2555, undefined, t37523, uint32_t(3)); });
if (((num(on14_22453) * num(get(L5_22079->v, NM(863), SITE(24044)))) > 0.02)) {
{
double R6_22467 = (num(w_22026->v) * 0.16); Value g3_22468 = ({ const Value t37524 = c2_22021->v; ({ const Value t37525[] = {Value((num(gx_22452) - R6_22467)), Value(0.0), add(gx_22452, Value(R6_22467)), Value(0.0)}; invoke(t37524, NM(301), SITE(24045), t37525, uint32_t(4)); }); });
for (Walk t37526(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37526.next();) { const Value t37527 = listOf(t37526.now()); Value u_22469 = element(t37527, 0.0); Value q2_22470 = element(t37527, 1.0);
(void)({ const Value t37528 = g3_22468; ({ const Value t37529[] = {u_22469, ({ const Value t37530[] = {({ const Value t37531[] = {get(L5_22079->v, NM(349), SITE(24046)), G.WHITE10_2631, Value(0.2)}; call(G.mixc3_2555, undefined, t37531, uint32_t(3)); }), Value(({ double t37532 = ((0.55 * num(q2_22470)) * num(on14_22453)); (t37532 * num(get(L5_22079->v, NM(863), SITE(24047)))); }))}; call(G.css2_2554, undefined, t37530, uint32_t(2)); })}; invoke(t37528, NM(45), SITE(24048), t37529, uint32_t(2)); }); });
}
(void)({ const Value t37533 = g3_22468; set(c2_22021->v, NM(27), t37533, SITE(24049)); t37533; });
(void)({ const Value t37534 = c2_22021->v; ({ const Value t37535[] = {Value((num(gx_22452) - R6_22467)), yh_22054->v, Value((2.0 * R6_22467)), Value((num(bot_22055->v) - num(yh_22054->v)))}; invoke(t37534, NM(46), SITE(24050), t37535, uint32_t(4)); }); });
}
}
(void)({ Value t37537 = made(SHAPE(457), {c2_22021->v, box11_22022, right2_22056->v, yh_22054->v}); f1976(t37537, ({ const Value t37536[] = {world_22023}; call(G.heavenOf_2335, undefined, t37536, uint32_t(1)); }), bot_22055->v); });
{
Value K2_22471 = made(SHAPE(458), {c2_22021->v, G.css2_2554, G.mixc3_2555, L5_22079->v, PX_22057->v, PY_22058->v, box11_22022, right2_22056->v, s2_22044->v, f3_22042->v, dz_22034->v, time_22036->v, here3_22049->v, st6_22024, sky3_22060->v, view10_22059->v, sunEl_22061->v, world_22023}); double r4_22472 = Jmax(0.14, num(({ const Value t37538[] = {K2_22471}; call(G.roughOf_1183, undefined, t37538, uint32_t(1)); })));
(void)({ const Value t37539 = c2_22021->v; invoke(t37539, NM(119), SITE(24051), nullptr, uint32_t(0)); });
(void)({ const Value t37540 = c2_22021->v; ({ const Value t37541[] = {get(box11_22022, NM(7), SITE(24052)), yh_22054->v, w_22026->v, Value((num(bot_22055->v) - num(yh_22054->v)))}; invoke(t37540, NM(120), SITE(24053), t37541, uint32_t(4)); }); });
(void)f524(K2_22471, 0.8);
(void)({ const Value t37542[] = {K2_22471, made(SHAPE(459), {(truthy(WX_22080->v) ? ({ const Value t37543 = get(WX_22080->v, NM(654), SITE(24054)); truthy(t37543) ? t37543 : Value(0.0); }) : Value(0.0)), ({ const Value t37544[] = {Value(({ double t37545 = (num(H0_22051->v) * num(f3_22042->v)); (t37545 / Jmax(4.0, (num(bot_22055->v) - num(yh_22054->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37544, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22472), (truthy(W_2_22448) ? ({ const Value t37548 = ({ const Value t37547 = ({ const Value t37546 = element(W_2_22448, a2_22445); truthy(t37546) ? t37546 : element(W_2_22448, b_22446); }); truthy(t37547) ? t37547 : element(W_2_22448, TX(2)); }); truthy(t37548) ? t37548 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7344, undefined, t37542, uint32_t(2)); });
}
if ((less(get(L5_22079->v, NM(65), SITE(24055)), Value(0.95), 0) && less(get(here3_22049->v, NM(533), SITE(24056)), Value(0.97), 0))) {
{ double i_22473 = 0.0;
for (; (i_22473 < 2.0); (i_22473 = (i_22473 + 1.0))) {
{
double z_22474 = (900.0 + (1500.0 * num(({ const Value t37550[] = {get(world_22023, NM(492), SITE(24057)), Value(870.0), Value(i_22473)}; call(G.hash_268, undefined, t37550, uint32_t(3)); })))); double gap3_22475 = (z_22474 * 1.9); double sway2_22476 = (60.0 + (0.35 * gap3_22475));
{ double n3_22477 = std::floor((((num(s2_22044->v) - (({ double t37552 = ((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(24058)))) + 30.0); (t37552 * num(add(Value(z_22474), dz_22034->v))); }) / num(f3_22042->v))) - sway2_22476) / gap3_22475));
for (; ({ double t37554 = n3_22477; (t37554 <= std::ceil((num(add(add(s2_22044->v, Value((({ double t37553 = ((num(right2_22056->v) - num(carX_22052->v)) + 30.0); (t37553 * num(add(Value(z_22474), dz_22034->v))); }) / num(f3_22042->v)))), Value(sway2_22476))) / gap3_22475))); }); (n3_22477 = (n3_22477 + 1.0))) {
{
Value X_22478 = f2571(Value(({ double t37558 = (({ double t37556 = n3_22477; (t37556 + ((num(({ const Value t37555[] = {get(world_22023, NM(492), SITE(24059)), Value((871.0 + i_22473)), Value(n3_22477)}; call(G.hash_268, undefined, t37555, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22475); (t37558 + (std::sin(({ double t37557 = (num(time_22036->v) * 0.02); (t37557 + i_22473); })) * 60.0)); })), Value(z_22474), carX_22052, s2_22044, f3_22042, dz_22034); double y_22479 = num(add(yh_22054->v, Value(({ double t37559 = (num(H0_22051->v) * num(f3_22042->v)); (t37559 / num(add(Value(z_22474), dz_22034->v))); })))); double q2_22480 = Jmax(4.5, ({ double t37560 = (11.0 * num(f3_22042->v)); (t37560 / num(add(Value(z_22474), dz_22034->v))); }));
if ((less(({ const Value t37561[] = {get(world_22023, NM(492), SITE(24060)), Value((873.0 + i_22473)), Value(n3_22477)}; call(G.hash_268, undefined, t37561, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22479), bot_22055->v, 1))) {
continue;
}
double sail2_22481 = ({ double t37564 = (0.9 * (1.0 - num(({ const Value t37562[] = {get(L5_22079->v, NM(65), SITE(24061)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37562, uint32_t(3)); })))); (t37564 * (1.0 - num(({ const Value t37563[] = {get(here3_22049->v, NM(533), SITE(24062)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37563, uint32_t(3)); })))); });
(void)({ Value t37570 = c2_22021->v; ({ const Value t37569 = ({ const Value t37565[] = {({ const Value t37566[] = {({ const Value t37567 = L5_22079->v; ({ const Value t37568[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37567, NM(66), SITE(24063), t37568, uint32_t(1)); }); }), G.WHITE10_2631, Value((0.3 * num(get(L5_22079->v, NM(576), SITE(24064)))))}; call(G.mixc3_2555, undefined, t37566, uint32_t(3)); }), Value(sail2_22481)}; call(G.css2_2554, undefined, t37565, uint32_t(2)); }); set(t37570, NM(27), t37569, SITE(24065)); t37569; }); });
(void)({ const Value t37571 = c2_22021->v; invoke(t37571, NM(119), SITE(24066), nullptr, uint32_t(0)); });
(void)({ const Value t37572 = c2_22021->v; ({ const Value t37573[] = {X_22478, Value((y_22479 - 1.0))}; invoke(t37572, NM(326), SITE(24067), t37573, uint32_t(2)); }); });
(void)({ const Value t37574 = c2_22021->v; ({ const Value t37575[] = {X_22478, Value((y_22479 - (q2_22480 * 1.5)))}; invoke(t37574, NM(276), SITE(24068), t37575, uint32_t(2)); }); });
(void)({ const Value t37576 = c2_22021->v; ({ const Value t37577[] = {add(X_22478, Value((q2_22480 * 0.62))), Value((y_22479 - 1.0))}; invoke(t37576, NM(276), SITE(24069), t37577, uint32_t(2)); }); });
(void)({ const Value t37578 = c2_22021->v; ({ const Value t37579[] = {Value((num(X_22478) - 0.8)), Value((y_22479 - 1.0))}; invoke(t37578, NM(326), SITE(24070), t37579, uint32_t(2)); }); });
(void)({ const Value t37580 = c2_22021->v; ({ const Value t37581[] = {Value((num(X_22478) - 0.8)), Value((y_22479 - (q2_22480 * 1.2)))}; invoke(t37580, NM(276), SITE(24071), t37581, uint32_t(2)); }); });
(void)({ const Value t37582 = c2_22021->v; ({ const Value t37583[] = {Value((num(X_22478) - (q2_22480 * 0.4))), Value((y_22479 - 1.0))}; invoke(t37582, NM(276), SITE(24072), t37583, uint32_t(2)); }); });
(void)({ const Value t37584 = c2_22021->v; invoke(t37584, NM(204), SITE(24073), nullptr, uint32_t(0)); });
(void)({ Value t37587 = c2_22021->v; ({ const Value t37586 = ({ const Value t37585[] = {get(L5_22079->v, NM(104), SITE(24074)), Value((sail2_22481 / 0.9))}; call(G.css2_2554, undefined, t37585, uint32_t(2)); }); set(t37587, NM(27), t37586, SITE(24075)); t37586; }); });
(void)({ const Value t37588 = c2_22021->v; ({ const Value t37589[] = {Value((num(X_22478) - (q2_22480 * 0.5))), Value((y_22479 - 1.0)), Value((q2_22480 * 1.15)), Value(1.3)}; invoke(t37588, NM(46), SITE(24076), t37589, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// function 82442
Value w2281(const Call& c) { (void)c;   const double X_22487 = num(c.fn->held_()[0]);  Value i_22493 = c[0]; 
return Value((((equal(get(i_22493, NM(83), SITE(24124)), TX(61)) || equal(get(i_22493, NM(83), SITE(24125)), TX(495))) && (X_22487 > (num(get(i_22493, NM(103), SITE(24126))) - 5.0))) && less(Value(X_22487), add(get(i_22493, NM(101), SITE(24127)), Value(5.0)), 0)));
}
// h5 82989
Value f2299(Value o_22639, Value world_22023, double n3_22593, Box* k2_22629, Box* q2_22628) { Globals& G = *now_; 
return ({ const Value t37963[] = {get(world_22023, NM(492), SITE(24285)), Value(((1752.0 + n3_22593) + (20.0 * num(k2_22629->v)))), add(Value((num(q2_22628->v) * 8.0)), o_22639)}; call(G.hash_268, undefined, t37963, uint32_t(3)); });
}
Value w2299(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; const double n3_22593 = num(c.fn->held_()[1]); Box* k2_22629 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22628 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2299(c[0], world_22023, n3_22593, k2_22629, q2_22628)); }
// function 83831
Value w2379(const Call& c) { (void)c;   const Value u_23237 = c.fn->held_()[0];  Value e_23240 = c[0]; 
return Value(less(u_23237, element(e_23240, 1.0), 0));
}
// function 84217
Value w2418(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23498 = c.fn->held_()[1]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22024 = c.fn->held_()[5]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_23519 = c[0]; 
return ({ const Value t40425[] = {({ const Value t40426[] = {({ Value t40429 = get(i_23498, NM(493), SITE(25651)); f2592(t40429, ({ const Value t40427 = L5_22079->v; ({ const Value t40428[] = {q2_23519}; invoke(t40427, NM(651), SITE(25652), t40428, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049); }), get(L5_22079->v, NM(104), SITE(25653)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(25654))))))}; call(G.mixc3_2555, undefined, t40426, uint32_t(3)); })}; call(G.css2_2554, undefined, t40425, uint32_t(1)); });
}
// stroll2 84953
Value f2449(Value q2_23803, Value reach9_23804, Value speed_23805, Value look7_23806, Value pet2_23807, Value friend2_23808, Box* time_22036, Box* folk4_22246, Box* animal_22248, Box* note2_22127, Box* c2_22021, Box* PX_22057, Value box11_22022, Box* right2_22056, Box* WX_22080, Box* f3_22042, Box* dz_22034, Box* PY_22058, Value world_22023, Box* land2_22039, Box* tone3_22122, Box* L5_22079, Box* line10_22118, Box* airy2_22120, Box* carX_22052, Box* s2_22044, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* v_22031, Box* vel_22030, Box* k_22041, Box* H0_22051, Box* yh_22054, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* lives_22242, Box* herd_22250, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { 
double T7_23809 = ((num(reach9_23804) * 2.0) / num(speed_23805)); double u_23810 = Jmod(num(({ double t40936 = (num(time_22036->v) / T7_23809); add(Value(t40936), ({ const Value t40934 = q2_23803; ({ const Value t40935[] = {Value(1.0)}; invoke(t40934, NM(61), SITE(25945), t40935, uint32_t(1)); }); })); })), 2.0); double go4_23811 = ((u_23810 < 1.0) ? u_23810 : (2.0 - u_23810)); double dir_23812 = ((u_23810 < 1.0) ? 1.0 : (-1.0)); Value X12_23813 = ({ Value t40937 = get(q2_23803, NM(103), SITE(25946)); add(t40937, Value((((go4_23811 - 0.5) * 2.0) * num(reach9_23804)))); }); double walk6_23814 = ({ double t40938 = ((((go4_23811 * num(reach9_23804)) * 2.0) / 0.72) * M_PI); (t40938 * (truthy(get(look7_23806, NM(152), SITE(25948))) ? (1.0 / num(get(look7_23806, NM(152), SITE(25947)))) : 1.0)); });
(void)({ Value t40940 = get(q2_23803, NM(493), SITE(25949)); f2447(X12_23813, t40940, ({ Obj* t40939 = object(5); copyInto(t40939, look7_23806); t40939->put(NM(496), Value(walk6_23814)); t40939->put(NM(370), Value(dir_23812)); t40939->put(NM(1130), pet2_23807); t40939->put(NM(80), add(Value(700000.0), get(q2_23803, NM(495), SITE(25950)))); Value{t40939}; }), note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, WX_22080, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, line10_22118, airy2_22120, time_22036, carX_22052, s2_22044, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
if (truthy(friend2_23808)) {
(void)({ double t40942 = (num(X12_23813) - (dir_23812 * 1.1)); Value t40943 = get(q2_23803, NM(493), SITE(25951)); f2447(Value(t40942), t40943, ({ Obj* t40941 = object(5); copyInto(t40941, friend2_23808); t40941->put(NM(496), Value((walk6_23814 + 1.0))); t40941->put(NM(370), Value(dir_23812)); t40941->put(NM(152), Value(0.97)); t40941->put(NM(80), add(Value(800000.0), get(q2_23803, NM(495), SITE(25952)))); Value{t40941}; }), note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, WX_22080, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, line10_22118, airy2_22120, time_22036, carX_22052, s2_22044, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
}
if (truthy(pet2_23807)) {
(void)({ Value t40947 = add(X12_23813, Value((dir_23812 * 1.5))); Value t40948 = get(q2_23803, NM(493), SITE(25953)); f2450(pet2_23807, t40947, t40948, made(SHAPE(481), {Value(dir_23812), Value((walk6_23814 * 1.8)), ({ Value t40946 = listed({TX(2021), TX(2022), TX(2023)}); element(t40946, double(i32((num(({ const Value t40944 = q2_23803; ({ const Value t40945[] = {Value(6.0)}; invoke(t40944, NM(61), SITE(25954), t40945, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_22036->v) * 5.0))}), note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, airy2_22120, time_22036, line10_22118, WX_22080, here3_22049, carX_22052, s2_22044, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
}
return undefined;
}
Value w2449(const Call& c) { (void)c; Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22022 = c.fn->held_()[6]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22023 = c.fn->held_()[12]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22024 = c.fn->held_()[20]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2449(c[0], c[1], c[2], c[3], c[4], c[5], time_22036, folk4_22246, animal_22248, note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, WX_22080, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, line10_22118, airy2_22120, carX_22052, s2_22044, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, lives_22242, herd_22250, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)); }
// bays2 85436
Value f2484(Box* inTunnel_22139, Box* land2_22039, Box* X0_22157, Box* X1_22158, Box* along4_22253, Box* c2_22021, Box* PX_22057, Box* PY_22058, Value world_22023, Box* frost_22112, Value asphalt_22255, Box* L5_22079, Box* ground8_22115, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* snowy7_22111, Box* white2_22073) { Globals& G = *now_; 
if (truthy(inTunnel_22139->v)) {
return undefined;
}
for (Walk t41456(({ const Value t41457 = get(land2_22039->v, NM(271), SITE(26239)); ({ const Value t41458[] = {Value((num(X0_22157->v) - 10.0)), add(X1_22158->v, Value(10.0)), Value((-1.0))}; invoke(t41457, NM(1553), SITE(26240), t41458, uint32_t(3)); }); })); t41456.next();) { Value q2_24020 = t41456.now();
{
if (truthy(get(q2_24020, NM(487), SITE(26241)))) {
continue;
}
Value XS_24021 = ({ Value t41459 = get(q2_24020, NM(60), SITE(26242)); f2458(t41459, get(q2_24020, NM(129), SITE(26243)), Value(3.0)); });
(void)({ const Value t41460 = c2_22021->v; invoke(t41460, NM(119), SITE(26244), nullptr, uint32_t(0)); });
(void)({ const Value t41461 = XS_24021; ({ const Value t41462[] = {Value(function(w2487, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t41461, NM(21), SITE(26245), t41462, uint32_t(1)); }); });
{ double i_24028 = (num(lengthOf(XS_24021, SITE(26246))) - 1.0);
for (; (i_24028 >= 0.0); (i_24028 = (i_24028 - 1.0))) {
{
Value X_24029 = element(XS_24021, i_24028); double e_24030 = ({ double t41464 = f2485(X_24029, world_22023); (t41464 + f2486(X_24029, q2_24020)); });
(void)({ const Value t41465 = c2_22021->v; ({ const Value t41466[] = {f2571(X_24029, Value(e_24030), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(({ const Value t41467 = world_22023; ({ const Value t41468[] = {X_24029}; invoke(t41467, NM(42), SITE(26247), t41468, uint32_t(1)); }); }), Value(e_24030), yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t41465, NM(276), SITE(26248), t41466, uint32_t(2)); }); });
}
} }
(void)({ const Value t41469 = c2_22021->v; invoke(t41469, NM(277), SITE(26249), nullptr, uint32_t(0)); });
(void)({ Value t41475 = c2_22021->v; ({ const Value t41474 = ({ const Value t41470[] = {f2588((truthy(get(q2_24020, NM(1504), SITE(26251))) ? asphalt_22255 : ({ const Value t41471[] = {({ const Value t41472 = L5_22079->v; ({ const Value t41473[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41472, NM(193), SITE(26250), t41473, uint32_t(1)); }); }), ground8_22115->v, Value(0.3)}; call(G.mixc3_2555, undefined, t41471, uint32_t(3)); })), Value(0.9), snowy7_22111, white2_22073)}; call(G.css2_2554, undefined, t41470, uint32_t(1)); }); set(t41475, NM(27), t41474, SITE(26252)); t41474; }); });
(void)({ const Value t41476 = c2_22021->v; invoke(t41476, NM(204), SITE(26253), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// w2 85440
double f2486(Value X_24025, Value q2_24020) { Globals& G = *now_; 
return ({ Value t41482 = get(G.BAY_1969, NM(62), SITE(26254)); (num(t41482) * ({ Value t41481 = ({ const Value t41477[] = {X_24025, get(q2_24020, NM(60), SITE(26255)), ({ Value t41478 = get(q2_24020, NM(60), SITE(26256)); add(t41478, get(G.BAY_1969, NM(617), SITE(26257))); })}; call(G.ease_267, undefined, t41477, uint32_t(3)); }); Jmin(num(t41481), (1.0 - num(({ const Value t41479[] = {X_24025, Value(({ Value t41480 = get(q2_24020, NM(129), SITE(26258)); (num(t41480) - num(get(G.BAY_1969, NM(617), SITE(26259)))); })), get(q2_24020, NM(129), SITE(26260))}; call(G.ease_267, undefined, t41479, uint32_t(3)); })))); })); });
}
// run9 85601
Value f2505(double h0_24124, double h1_24125, Value col_24126, double al_24127, Box* c2_22021, double q2_24088, double ia_24086, double ib_24087, Box* PX_22057, double TZ2_24073, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Value world_22023, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
(void)({ const Value t41797 = c2_22021->v; invoke(t41797, NM(119), SITE(26436), nullptr, uint32_t(0)); });
{ double i_24128 = 0.0;
for (; (i_24128 <= q2_24088); (i_24128 = (i_24128 + 1.0))) {
{
double X_24129 = (ia_24086 + (((ib_24087 - ia_24086) * i_24128) / q2_24088));
(void)({ const Value t41799 = c2_22021->v; ({ const Value t41800[] = {f2571(Value(X_24129), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(add(f2504(Value(X_24129), world_22023), Value(h1_24125)), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t41799, NM(276), SITE(26437), t41800, uint32_t(2)); }); });
}
} }
{ double i_24130 = q2_24088;
for (; (i_24130 >= 0.0); (i_24130 = (i_24130 - 1.0))) {
{
double X_24131 = (ia_24086 + (((ib_24087 - ia_24086) * i_24130) / q2_24088));
(void)({ const Value t41802 = c2_22021->v; ({ const Value t41803[] = {f2571(Value(X_24131), Value(TZ2_24073), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(add(f2504(Value(X_24131), world_22023), Value(h0_24124)), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t41802, NM(276), SITE(26438), t41803, uint32_t(2)); }); });
}
} }
(void)({ const Value t41804 = c2_22021->v; invoke(t41804, NM(277), SITE(26439), nullptr, uint32_t(0)); });
(void)({ Value t41807 = c2_22021->v; ({ const Value t41806 = ({ const Value t41805[] = {col_24126, Value(al_24127)}; call(G.css2_2554, undefined, t41805, uint32_t(2)); }); set(t41807, NM(27), t41806, SITE(26440)); t41806; }); });
(void)({ const Value t41808 = c2_22021->v; invoke(t41808, NM(204), SITE(26441), nullptr, uint32_t(0)); });
return undefined;
}
// self2 86091
Value f2543(Box* lamps4_22092, Box* highK_22090, Box* here3_22049, Box* own9_22029, Box* len3_22040, Box* PX_22057, Box* zMe_22285, Value world_22023, Box* PY_22058, Box* lampK_22089, Box* thick_22098, Box* glare2_22096, Box* L5_22079, Box* me_22286, Box* c2_22021, Box* myX_22298, Box* carY_22297, Box* vel_22030, Box* stopK_22091, Box* WX_22080, Box* bored_22046, Value st6_22024, Box* T6_22283, Box* v_22031, Box* pitch_22299, Box* mine7_22303, Box* out10_22284, Box* time_22036, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* bore2_22086, Box* SOFT11_22082, Box* onGround_22085, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Value box11_22022, Box* right2_22056, Box* land2_22039, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* line10_22118, Box* pale2_22117, Box* white2_22073, Box* here__22077, Box* sky3_22060, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129, Box* eye5_22050) { Globals& G = *now_; 
if (truthy(lamps4_22092->v)) {
{
double reach9_24403 = ({ Value t42497 = ({ const Value t42496[] = {Value(75.0), Value(120.0), highK_22090->v}; call(G.mix3_265, undefined, t42496, uint32_t(3)); }); Jmin(num(t42497), (14.0 + (0.9 * num(get(here3_22049->v, NM(531), SITE(26910)))))); }); Value X_24404 = add(own9_22029->v, Value((num(len3_22040->v) * 0.46))); Value fx2_24405 = f2571(X_24404, zMe_22285->v, carX_22052, s2_22044, f3_22042, dz_22034); Value X3_24406 = add(X_24404, Value(20.0)); Value H02_24407 = ({ const Value t42498 = world_22023; ({ const Value t42499[] = {X_24404}; invoke(t42498, NM(42), SITE(26911), t42499, uint32_t(1)); }); });
double air__24409 = ({ double t42509 = ({ double t42502 = ({ double t42500 = (Jmax(num(lampK_22089->v), num(highK_22090->v)) * (1.0 + (0.6 * num(highK_22090->v)))); (t42500 * (0.03 + (0.42 * num(thick_22098->v)))); }); (t42502 * num(({ const Value t42501[] = {Value(0.3), Value(1.0), glare2_22096->v}; call(G.mix3_265, undefined, t42501, uint32_t(3)); }))); }); (t42509 * (truthy(({ const Value t42508 = get(L5_22079->v, NM(1464), SITE(26912)); !truthy(t42508) ? t42508 : Value(!truthy(({ Value t42504; t42504 = ({ const Value t42505 = get(world_22023, NM(104), SITE(26913)); const Value t42506 = get(t42505, NM(634), SITE(26914)); if (t42506.none()) goto L42503; ({ const Value t42507[] = {world_22023, X_24404}; call(t42506, t42505, t42507, uint32_t(2)); }); }); L42503: t42504; }))); })) ? 0.0 : 1.0)); }); double hi_24410 = ((num(({ const Value t42510[] = {Value(1.7), Value(3.6), highK_22090->v}; call(G.mix3_265, undefined, t42510, uint32_t(3)); })) * reach9_24403) / 75.0); double y02_24411 = f2572(add(H02_24407, Value(0.66)), zMe_22285->v, yh_22054, H0_22051, f3_22042, dz_22034);
(void)({ double t42511 = (reach9_24403 * num(me_22286->v)); double t42512 = (hi_24410 * num(me_22286->v)); f2542(fx2_24405, y02_24411, Value(1.0), t42511, t42512, (f2544(num(zMe_22285->v), PY_22058, world_22023, X3_24406, H02_24407, PX_22057, X_24404, yh_22054, H0_22051, f3_22042, dz_22034, carX_22052, s2_22044) - std::atan(((hi_24410 - 0.9) / (reach9_24403 / 2.0)))), (air__24409 * 1.5), undefined, c2_22021); });
}
}

(void)f2521(myX_22298->v, num(carY_22297->v), (num(len3_22040->v) * num(me_22286->v)), zMe_22285->v, undefined, f3_22042, dz_22034, world_22023, L5_22079, bore2_22086, SOFT11_22082, onGround_22085, s2_22044, carX_22052, PX_22057, PY_22058, c2_22021, yh_22054, H0_22051);
(void)({ Value t42514; t42514 = ({ const Value t42515 = get(world_22023, NM(104), SITE(26915)); const Value t42516 = get(t42515, NM(1579), SITE(26916)); if (t42516.none()) goto L42513; ({ const Value t42517[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), made(SHAPE(488), {own9_22029->v, vel_22030->v, Value(1.0), len3_22040->v, Value(true)}), myX_22298->v, carY_22297->v, me_22286->v, zMe_22285->v}; call(t42516, t42515, t42517, uint32_t(6)); }); }); L42513: t42514; });
if (truthy(lamps4_22092->v)) {
(void)({ Value t42518 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t42519 = add(myX_22298->v, Value(((num(len3_22040->v) * 0.47) * num(me_22286->v)))); double t42520 = (num(carY_22297->v) - (0.66 * num(me_22286->v))); double t42521 = (4.0 * num(me_22286->v)); Value t42522 = G.LAMP4_2633; f2251(t42518, t42519, t42520, t42521, t42522, ((0.7 * Jmax(num(lampK_22089->v), num(highK_22090->v))) * (0.2 + (0.8 * num(glare2_22096->v))))); });
}
if (less(stopK_22091->v, Value(0.01), 1)) {
(void)({ Value t42523 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); double t42524 = (num(myX_22298->v) - ((num(len3_22040->v) * 0.485) * num(me_22286->v))); f2254(t42523, t42524, num(carY_22297->v), num(me_22286->v), stopK_22091->v, get(here3_22049->v, NM(754), SITE(26917))); });
}
if (truthy(({ const Value t42525 = WX_22080->v; !truthy(t42525) ? t42525 : Value(((truthy(bored_22046->v) ? f60(world_22023, own9_22029->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42526 = WX_22080->v; ({ const Value t42527[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), myX_22298->v, carY_22297->v, me_22286->v, len3_22040->v}; invoke(t42526, NM(1582), SITE(26918), t42527, uint32_t(5)); }); });
}
if (truthy(get(st6_22024, NM(1137), SITE(26919)))) {
{
(void)({ const Value t42528 = c2_22021->v; invoke(t42528, NM(35), SITE(26920), nullptr, uint32_t(0)); });
(void)f2525(Value(1.0), Value((num(get(T6_22283->v, NM(1583), SITE(26921))) * 3.7)), v_22031->v, myX_22298->v, num(carY_22297->v), undefined, c2_22021, eye5_22050);
(void)({ const Value t42529[] = {Value(function(w2546, "", 0, {st6_22024, Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(myX_22298), 0), Value(reinterpret_cast<uint64_t>(carY_22297), 0), Value(reinterpret_cast<uint64_t>(me_22286), 0), Value(reinterpret_cast<uint64_t>(pitch_22299), 0), Value(reinterpret_cast<uint64_t>(mine7_22303), 0)}, 2))}; call(G.plain2_1087, undefined, t42529, uint32_t(1)); });
(void)({ const Value t42530 = c2_22021->v; invoke(t42530, NM(40), SITE(26922), nullptr, uint32_t(0)); });
}
}
if (less(highK_22090->v, Value(0.01), 1)) {
(void)({ Value t42531 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t42532 = add(myX_22298->v, Value(((num(len3_22040->v) * 0.475) * num(me_22286->v)))); f2253(t42531, t42532, (num(carY_22297->v) - (0.66 * num(me_22286->v))), num(me_22286->v), highK_22090->v); });
}
if (truthy(({ const Value t42536 = ({ const bool t42535 = !equal(get(st6_22024, NM(449), SITE(26923)), Value(false)); !t42535 ? Value(t42535) : ({ const Value t42534 = ({ const Value t42533 = get(st6_22024, NM(1051), SITE(26924)); truthy(t42533) ? t42533 : Value(((!truthy(get(st6_22024, NM(442), SITE(26925))) && less(out10_22284->v, Value((-0.6)), 0)) && less(v_22031->v, Value(8.0), 0))); }); truthy(t42534) ? t42534 : Value(((std::fabs((num(get(T6_22283->v, NM(792), SITE(26926))) - num(out10_22284->v))) > 0.12) && less(v_22031->v, Value(1.0), 1))); }); }); !truthy(t42536) ? t42536 : Value((Jmod(num(time_22036->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42537 = c2_22021->v; invoke(t42537, NM(35), SITE(26927), nullptr, uint32_t(0)); });
(void)({ const Value t42538 = c2_22021->v; ({ const Value t42539[] = {myX_22298->v, carY_22297->v}; invoke(t42538, NM(187), SITE(26928), t42539, uint32_t(2)); }); });
(void)({ const Value t42540 = c2_22021->v; ({ const Value t42541[] = {Value((-num(pitch_22299->v)))}; invoke(t42540, NM(279), SITE(26929), t42541, uint32_t(1)); }); });
(void)({ Value t42544 = c2_22021->v; ({ const Value t42543 = ({ const Value t42542[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2554, undefined, t42542, uint32_t(1)); }); set(t42544, NM(27), t42543, SITE(26930)); t42543; }); });
(void)({ const Value t42545 = c2_22021->v; ({ const Value t42546[] = {Value((((-num(len3_22040->v)) * 0.485) * num(me_22286->v))), Value(((-0.72) * num(me_22286->v))), Value(2.2), Value(2.0)}; invoke(t42545, NM(46), SITE(26931), t42546, uint32_t(4)); }); });
(void)({ const Value t42547 = c2_22021->v; ({ const Value t42548[] = {Value(((num(len3_22040->v) * 0.47) * num(me_22286->v))), Value(((-0.66) * num(me_22286->v))), Value(2.2), Value(2.0)}; invoke(t42547, NM(46), SITE(26932), t42548, uint32_t(4)); }); });
(void)({ const Value t42549 = c2_22021->v; invoke(t42549, NM(40), SITE(26933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2543(const Call& c) { (void)c; Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22090 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22285 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22023 = c.fn->held_()[7]; Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22286 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22298 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22297 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22091 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22046 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22024 = c.fn->held_()[21]; Box* T6_22283 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22299 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22303 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22284 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22086 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22082 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22085 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22022 = c.fn->held_()[44]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22050 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2543(lamps4_22092, highK_22090, here3_22049, own9_22029, len3_22040, PX_22057, zMe_22285, world_22023, PY_22058, lampK_22089, thick_22098, glare2_22096, L5_22079, me_22286, c2_22021, myX_22298, carY_22297, vel_22030, stopK_22091, WX_22080, bored_22046, st6_22024, T6_22283, v_22031, pitch_22299, mine7_22303, out10_22284, time_22036, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, bore2_22086, SOFT11_22082, onGround_22085, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, pale2_22117, white2_22073, here__22077, sky3_22060, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129, eye5_22050)); }
// function 85265
Value w2670(const Call& c) { (void)c;   const Value RR__22261 = c.fn->held_()[0]; const Value st6_22024 = c.fn->held_()[1]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22022 = c.fn->held_()[10]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22023 = c.fn->held_()[12]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2112(f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), RR__22261);
}
// function 86739
Value w2722(const Call& c) { (void)c;   const Value m4_25322 = c.fn->held_()[0]; const double half6_25319 = num(c.fn->held_()[1]);  Value q2_25323 = c[0]; 
return Value((std::fabs((num(q2_25323) - num(m4_25322))) < (half6_25319 + 9.0)));
}
// sun 88210
Value f2735(Value q2_25413, Value K2_25388, Value dim15_25400, Value css12_25394, Value mixc18_25395, Value o_25392, Value L5_25396) { 
return (less(get(K2_25388, NM(613), SITE(28055)), Value(0.3), 1) ? f2734(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396) : ({ const Value t44245[] = {({ const Value t44246[] = {({ const Value t44247 = K2_25388; ({ const Value t44248[] = {get(o_25392, NM(493), SITE(28050)), ({ const Value t44249 = L5_25396; ({ const Value t44250[] = {q2_25413}; invoke(t44249, NM(651), SITE(28051), t44250, uint32_t(1)); }); })}; invoke(t44247, NM(372), SITE(28052), t44248, uint32_t(2)); }); }), get(L5_25396, NM(104), SITE(28053)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25396, NM(576), SITE(28054)))))))}; call(mixc18_25395, undefined, t44246, uint32_t(3)); })}; call(css12_25394, undefined, t44245, uint32_t(1)); }));
}
// function 88381
Value w2753(const Call& c) { (void)c;   const double w_25475 = num(c.fn->held_()[0]);  Value __25488 = c[0]; Value q2_25489 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25489) * 0.43)))}), listed({Value((w_25475 - 0.6)), Value((1.2 + (num(q2_25489) * 0.43)))})});
}
// function 91957
Value w2862(const Call& c) { (void)c;   const Value W9_26255 = c.fn->held_()[0]; const Value H7_26256 = c.fn->held_()[1];  Value u_26277 = c[0]; 
return listed({listed({Value((num(W9_26255) * num(u_26277))), Value(0.0)}), listed({Value((num(W9_26255) * num(u_26277))), Value((num(H7_26256) * (0.9 + (0.1 * std::sin((M_PI * num(u_26277)))))))})});
}
// paintOn 92907
Value f2910(Value q2_26548, double al_26549, bool whole3_26533, Value css12_26511, Value c2_26510, Value x02_26505, double a3_26526, Value SP_26507, double b_26527, Value on14_26518, double X0_26529, double X1_26530) { Globals& G = *now_; if (missing(al_26549)) al_26549 = 1.0; 
if (whole3_26533) {
return ({ const Value t46762[] = {q2_26548, Value(al_26549)}; call(css12_26511, undefined, t46762, uint32_t(2)); });
}
Value g_26550 = ({ const Value t46763 = c2_26510; ({ const Value t46764[] = {add(x02_26505, Value((a3_26526 * num(SP_26507)))), Value(0.0), add(add(x02_26505, Value((b_26527 * num(SP_26507)))), Value(1.0)), Value(0.0)}; invoke(t46763, NM(301), SITE(29544), t46764, uint32_t(4)); }); });
{ double e_26551 = 0.0;
for (; (e_26551 <= 8.0); (e_26551 = (e_26551 + 1.0))) {
(void)({ const Value t46766 = g_26550; ({ const Value t46767[] = {Value((e_26551 / 8.0)), ({ const Value t46768[] = {q2_26548, Value((al_26549 * num(({ const Value t46769[] = {({ const Value t46770[] = {({ const Value t46771[] = {Value(X0_26529), Value(X1_26530), Value((e_26551 / 8.0))}; call(G.mix3_265, undefined, t46771, uint32_t(3)); })}; call(on14_26518, undefined, t46770, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46769, uint32_t(1)); }))))}; call(css12_26511, undefined, t46768, uint32_t(2)); })}; invoke(t46766, NM(45), SITE(29545), t46767, uint32_t(2)); }); });
} }
return g_26550;
}
// path4 99431
Value f3017(Value c2_27247, Value top3_27261, Value y12_27264) { 
(void)({ const Value t48258 = c2_27247; invoke(t48258, NM(119), SITE(30466), nullptr, uint32_t(0)); });
(void)({ const Value t48259 = c2_27247; ({ const Value t48260[] = {element(element(top3_27261, 0.0), 0.0), y12_27264}; invoke(t48259, NM(326), SITE(30467), t48260, uint32_t(2)); }); });
for (Walk t48261(top3_27261); t48261.next();) { const Value t48262 = listOf(t48261.now()); Value x_27281 = element(t48262, 0.0); Value y_27282 = element(t48262, 1.0);
(void)({ const Value t48263 = c2_27247; ({ const Value t48264[] = {x_27281, y_27282}; invoke(t48263, NM(276), SITE(30468), t48264, uint32_t(2)); }); });
}
(void)({ const Value t48265 = c2_27247; ({ const Value t48266[] = {element(({ const Value t48267 = top3_27261; ({ const Value t48268[] = {Value((-1.0))}; invoke(t48267, NM(81), SITE(30469), t48268, uint32_t(1)); }); }), 0.0), y12_27264}; invoke(t48265, NM(276), SITE(30470), t48266, uint32_t(2)); }); });
(void)({ const Value t48269 = c2_27247; invoke(t48269, NM(277), SITE(30471), nullptr, uint32_t(0)); });
return undefined;
}
// function 101059
Value w3089(const Call& c) { (void)c;   const Value c2_27799 = c.fn->held_()[0]; const Value x_27794 = c.fn->held_()[1]; const double w_27796 = num(c.fn->held_()[2]); const Value y_27795 = c.fn->held_()[3]; const Value h4_27797 = c.fn->held_()[4]; const Value css12_27801 = c.fn->held_()[5]; const Value mixc18_27802 = c.fn->held_()[6]; const Value L5_27800 = c.fn->held_()[7]; const double hard_27814 = num(c.fn->held_()[8]); const double air_27804 = num(c.fn->held_()[9]);  Value d_27832 = c[0]; Value share9_27833 = c[1]; 
(void)({ const Value t49331 = c2_27799; invoke(t49331, NM(119), SITE(31142), nullptr, uint32_t(0)); });
(void)({ const Value t49332 = c2_27799; ({ const Value t49333[] = {Value((num(x_27794) - ((num(d_27832) * w_27796) * 0.02))), Value((num(y_27795) - (num(h4_27797) * 1.1)))}; invoke(t49332, NM(326), SITE(31143), t49333, uint32_t(2)); }); });
(void)({ const Value t49334 = c2_27799; ({ const Value t49335[] = {Value((num(x_27794) - ((num(d_27832) * w_27796) * 0.1))), Value((num(y_27795) - (num(h4_27797) * 0.6)))}; invoke(t49334, NM(276), SITE(31144), t49335, uint32_t(2)); }); });
(void)({ const Value t49336 = c2_27799; ({ const Value t49337[] = {Value((num(x_27794) - ((num(d_27832) * w_27796) * 0.04))), Value((num(y_27795) - (num(h4_27797) * 0.3)))}; invoke(t49336, NM(276), SITE(31145), t49337, uint32_t(2)); }); });
(void)({ const Value t49338 = c2_27799; ({ const Value t49339[] = {Value((num(x_27794) - ((num(d_27832) * w_27796) * 0.12))), add(y_27795, Value(2.0))}; invoke(t49338, NM(276), SITE(31146), t49339, uint32_t(2)); }); });
(void)({ const Value t49340 = c2_27799; ({ const Value t49341[] = {Value((num(x_27794) - (num(d_27832) * w_27796))), add(y_27795, Value(2.0))}; invoke(t49340, NM(276), SITE(31147), t49341, uint32_t(2)); }); });
(void)({ const Value t49342 = c2_27799; ({ const Value t49343[] = {Value((num(x_27794) - (num(d_27832) * w_27796))), Value((num(y_27795) - (num(h4_27797) * 1.1)))}; invoke(t49342, NM(276), SITE(31148), t49343, uint32_t(2)); }); });
(void)({ const Value t49344 = c2_27799; invoke(t49344, NM(277), SITE(31149), nullptr, uint32_t(0)); });
(void)({ const Value t49347 = ({ const Value t49345[] = {({ const Value t49346[] = {f3086(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc18_27802, L5_27800, air_27804), get(L5_27800, NM(104), SITE(31150)), Value(0.2)}; call(mixc18_27802, undefined, t49346, uint32_t(3)); }), Value((hard_27814 * num(share9_27833)))}; call(css12_27801, undefined, t49345, uint32_t(2)); }); set(c2_27799, NM(27), t49347, SITE(31151)); t49347; });
(void)({ const Value t49348 = c2_27799; invoke(t49348, NM(204), SITE(31152), nullptr, uint32_t(0)); });
return undefined;
}
// tar 101511
Value f3133(Value K2_28214) { Globals& G = *now_; 
const Value t50120 = K2_28214; needObject(t50120); Value c2_28215 = get(t50120, NM(186), SITE(31609)); Value L5_28216 = get(t50120, NM(207), SITE(31610)); Value css12_28217 = get(t50120, NM(555), SITE(31611)); Value mixc18_28218 = get(t50120, NM(556), SITE(31612)); Value world_28219 = get(t50120, NM(500), SITE(31613)); Value PX_28220 = get(t50120, NM(592), SITE(31614)); Value PY_28221 = get(t50120, NM(593), SITE(31615)); Value X0_28222 = get(t50120, NM(498), SITE(31616)); Value X1_28223 = get(t50120, NM(499), SITE(31617)); Value FARS2_28224 = get(t50120, NM(1593), SITE(31618)); Value f3_28225 = get(t50120, NM(116), SITE(31619)); Value dz_28226 = get(t50120, NM(587), SITE(31620)); Value here3_28227 = get(t50120, NM(501), SITE(31621)); Value sd_28228 = get(world_28219, NM(492), SITE(31622));
if (truthy(get(here3_28227, NM(720), SITE(31623)))) {
return undefined;
}
Value b0_28230 = f3134(get(K2_28214, NM(103), SITE(31624)), world_28219);
if (less(b0_28230, Value(0.05), 0)) {
return undefined;
}
Value fast_28231 = ({ const Value t50121[] = {Value((num(get(K2_28214, NM(645), SITE(31625))) / 1.3))}; call(G.clamp4_264, undefined, t50121, uint32_t(1)); }); double calm2_28232 = (1.0 - (0.8 * num(fast_28231))); double sm_28233 = (num(get(K2_28214, NM(645), SITE(31626))) * 0.45); Value wet7_28235 = get(here3_28227, NM(754), SITE(31627));
if (less(b0_28230, Value(0.25), 1)) {
for (Walk t50122(listed({listed({add(FARS2_28224, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50122.next();) { const Value t50123 = listOf(t50122.now()); Value z_28239 = element(t50123, 0.0); Value dir_28240 = element(t50123, 1.0); Value w_28241 = element(t50123, 2.0);
{
if (less(FARS2_28224, Value(40.0), 1)) {
break;
}
Value a2_28242 = Value(array()); double n0_28243 = std::floor((num(X0_28222) / 1.1)); double n12_28244 = std::ceil((num(X1_28223) / 1.1));
(void)({ const Value t50124 = c2_28215; invoke(t50124, NM(119), SITE(31628), nullptr, uint32_t(0)); });
{ double i_28245 = n0_28243;
for (; (i_28245 <= n12_28244); (i_28245 = (i_28245 + 1.0))) {
{
double X_28246 = (i_28245 * 1.1); double q2_28247 = (Jmax(0.0, ({ double t50129 = (num(w_28241) * num(f3134(Value(X_28246), world_28219))); (t50129 * ({ double t50128 = ((1.1 * num(({ const Value t50126[] = {sd_28228, Value(1320.0), Value(((X_28246 / 6.0) + (num(dir_28240) * 40.0)))}; call(G.noise_269, undefined, t50126, uint32_t(3)); }))) + 0.5); (t50128 + ((0.7 * num(({ const Value t50127[] = {sd_28228, Value(1321.0), Value((X_28246 / 1.7))}; call(G.noise_269, undefined, t50127, uint32_t(3)); }))) * calm2_28232)); })); })) * 1.7); double zz_28248 = (num(z_28239) - (num(dir_28240) * q2_28247));
(void)({ const Value t50130 = c2_28215; const Value t50131 = element(t50130, ((i_28245 > n0_28243) ? TX(257) : TX(258))); ({ const Value t50132[] = {({ const Value t50133[] = {Value(X_28246), Value(zz_28248)}; call(PX_28220, undefined, t50133, uint32_t(2)); }), ({ const Value t50134[] = {f3136(Value(X_28246), world_28219), Value(zz_28248)}; call(PY_28221, undefined, t50134, uint32_t(2)); })}; call(t50131, t50130, t50132, uint32_t(2)); }); });
(void)({ const Value t50135 = a2_28242; ({ const Value t50136[] = {Value(X_28246)}; invoke(t50135, NM(2), SITE(31629), t50136, uint32_t(1)); }); });
}
} }
for (Walk t50137(({ const Value t50138 = a2_28242; invoke(t50138, NM(59), SITE(31630), nullptr, uint32_t(0)); })); t50137.next();) { Value X_28249 = t50137.now();
(void)({ const Value t50139 = c2_28215; ({ const Value t50140[] = {({ const Value t50141[] = {X_28249, add(z_28239, Value((num(dir_28240) * 0.5)))}; call(PX_28220, undefined, t50141, uint32_t(2)); }), ({ const Value t50142[] = {f3136(X_28249, world_28219), add(z_28239, Value((num(dir_28240) * 0.5)))}; call(PY_28221, undefined, t50142, uint32_t(2)); })}; invoke(t50139, NM(276), SITE(31631), t50140, uint32_t(2)); }); });
}
(void)({ const Value t50143 = c2_28215; invoke(t50143, NM(277), SITE(31632), nullptr, uint32_t(0)); });
(void)({ const Value t50151 = ({ const Value t50144[] = {({ const Value t50145[] = {({ const Value t50146 = K2_28214; ({ const Value t50147[] = {({ const Value t50148 = L5_28216; ({ const Value t50149[] = {({ const Value t50150[] = {G.RUST3_3217, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28235)))}; call(mixc18_28218, undefined, t50150, uint32_t(3)); })}; invoke(t50148, NM(193), SITE(31633), t50149, uint32_t(1)); }); })}; invoke(t50146, NM(584), SITE(31634), t50147, uint32_t(1)); }); }), get(K2_28214, NM(640), SITE(31635)), Value(0.25)}; call(mixc18_28218, undefined, t50145, uint32_t(3)); })}; call(css12_28217, undefined, t50144, uint32_t(1)); }); set(c2_28215, NM(27), t50151, SITE(31636)); t50151; });
(void)({ const Value t50152 = c2_28215; invoke(t50152, NM(204), SITE(31637), nullptr, uint32_t(0)); });
if ((calm2_28232 > 0.4)) {
{
(void)({ const Value t50154 = ({ const Value t50153[] = {G.BLACK12_3166, Value((0.3 * calm2_28232))}; call(css12_28217, undefined, t50153, uint32_t(2)); }); set(c2_28215, NM(289), t50154, SITE(31638)); t50154; });
(void)({ const double t50155 = 0.7; set(c2_28215, NM(290), Value(t50155), SITE(31639)); t50155; });
(void)({ const Value t50156 = c2_28215; invoke(t50156, NM(291), SITE(31640), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28230, Value(0.5), 1) && (calm2_28232 > 0.35)) && less(FARS2_28224, Value(40.0), 0))) {
{
(void)({ const Value t50157 = c2_28215; invoke(t50157, NM(119), SITE(31641), nullptr, uint32_t(0)); });
{ double i_28250 = std::floor((num(X0_28222) / 1.3));
for (; ({ double t50159 = i_28250; (t50159 < (num(X1_28223) / 1.3)); }); (i_28250 = (i_28250 + 1.0))) {
{
if (({ Value t50161 = ({ const Value t50160[] = {sd_28228, Value(1350.0), Value(i_28250)}; call(G.hash_268, undefined, t50160, uint32_t(3)); }); less(t50161, Value((num(f3134(Value((i_28250 * 1.3)), world_28219)) * 0.5)), 1); })) {
continue;
}
double X_28251 = (num(({ double t50163 = i_28250; add(Value(t50163), ({ const Value t50162[] = {sd_28228, Value(1351.0), Value(i_28250)}; call(G.hash_268, undefined, t50162, uint32_t(3)); })); })) * 1.3); double z_28252 = ({ double t50165 = (num(FARS2_28224) - 0.1); (t50165 - (0.7 * num(({ const Value t50164[] = {sd_28228, Value(1352.0), Value(i_28250)}; call(G.hash_268, undefined, t50164, uint32_t(3)); })))); }); double m3_28253 = (num(f3_28225) / num(add(Value(z_28252), dz_28226))); Value x_28254 = ({ const Value t50166[] = {Value(X_28251), Value(z_28252)}; call(PX_28220, undefined, t50166, uint32_t(2)); }); Value y_28255 = ({ const Value t50167[] = {f3136(Value(X_28251), world_28219), Value(z_28252)}; call(PY_28221, undefined, t50167, uint32_t(2)); }); double t_28256 = ((0.12 + (0.4 * num(({ const Value t50168[] = {sd_28228, Value(1353.0), Value(i_28250)}; call(G.hash_268, undefined, t50168, uint32_t(3)); })))) * m3_28253);
{ double e_28257 = (-2.0);
for (; (e_28257 < 3.0); (e_28257 = (e_28257 + 1.0))) {
{
(void)({ const Value t50170 = c2_28215; ({ const Value t50171[] = {x_28254, y_28255}; invoke(t50170, NM(326), SITE(31642), t50171, uint32_t(2)); }); });
(void)({ const Value t50172 = c2_28215; ({ const Value t50173[] = {add(x_28254, Value((e_28257 * 1.2))), Value((num(y_28255) - (t_28256 * 0.7))), ({ Value t50175 = add(x_28254, Value((e_28257 * 2.4))); add(t50175, Value((std::sin(({ double t50174 = (num(get(K2_28214, NM(502), SITE(31643))) * 1.4); (t50174 + i_28250); })) * 0.5))); }), Value((num(y_28255) - (t_28256 * (1.0 - (0.1 * std::fabs(e_28257))))))}; invoke(t50172, NM(327), SITE(31644), t50173, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50180 = ({ const Value t50176[] = {({ const Value t50177[] = {({ const Value t50178 = L5_28216; ({ const Value t50179[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50178, NM(193), SITE(31645), t50179, uint32_t(1)); }); }), get(L5_28216, NM(104), SITE(31646)), Value(0.1)}; call(mixc18_28218, undefined, t50177, uint32_t(3)); }), Value((0.9 * calm2_28232))}; call(css12_28217, undefined, t50176, uint32_t(2)); }); set(c2_28215, NM(289), t50180, SITE(31647)); t50180; });
(void)({ const double t50181 = 1.0; set(c2_28215, NM(290), Value(t50181), SITE(31648)); t50181; });
(void)({ const Value t50182 = c2_28215; invoke(t50182, NM(291), SITE(31649), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3133(const Call& c) { (void)c;  return Value(f3133(c[0])); }
// r4 103518
Value f3173(double e_28644, Value sd_28630, Value z_28618, Box* i_28636) { Globals& G = *now_; 
return ({ const Value t51062[] = {sd_28630, add(add(Value(2340.0), z_28618), Value(e_28644)), i_28636->v}; call(G.hash_268, undefined, t51062, uint32_t(3)); });
}
// garage3 111917
Value f3338(double h4_30188, Value q2_30189, Value P15_30176, double w_30185, Value mat5_30178, Value K2_30175, Value L5_30182, Value i_30179) { Globals& G = *now_; 
(void)({ const Value t54390 = P15_30176; ({ const Value t54391[] = {Value(0.0), Value(0.0), Value(w_30185), Value(h4_30188), ({ const Value t54392[] = {q2_30189}; call(mat5_30178, undefined, t54392, uint32_t(1)); })}; invoke(t54390, NM(476), SITE(33942), t54391, uint32_t(5)); }); });
{ double y_30190 = 4.2;
for (; (y_30190 < (h4_30188 - 1.0)); (void)(y_30190 = (y_30190 + 2.9))) {
(void)({ const Value t54394 = P15_30176; ({ const Value t54395[] = {Value(0.5), Value(y_30190), Value((w_30185 - 1.0)), Value(1.3), ({ const Value t54396 = K2_30175; ({ const Value t54397[] = {({ const Value t54398 = K2_30175; ({ const Value t54399[] = {({ const Value t54400 = L5_30182; ({ const Value t54401[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54400, NM(193), SITE(33943), t54401, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30182, NM(65), SITE(33944)))))}; invoke(t54398, NM(556), SITE(33945), t54399, uint32_t(3)); }); })}; invoke(t54396, NM(555), SITE(33946), t54397, uint32_t(1)); }); }), Value(false)}; invoke(t54394, NM(476), SITE(33947), t54395, uint32_t(6)); }); });
} }
(void)({ const Value t54402 = P15_30176; ({ const Value t54403[] = {Value(1.0), Value(0.1), Value((w_30185 - 2.0)), Value(3.0), ({ const Value t54404[] = {K2_30175, Value(0.3)}; call(G.glass2_3492, undefined, t54404, uint32_t(2)); })}; invoke(t54402, NM(476), SITE(33948), t54403, uint32_t(5)); }); });
(void)({ double t54407 = (num(i_30179) * 3.0); f615(K2_30175, P15_30176, Value(1.0), 0.1, (w_30185 - 2.0), 3.0, Value(t54407), ({ const Value t54405 = L5_30182; ({ const Value t54406[] = {Value(0.3), Value(0.7)}; invoke(t54405, NM(154), SITE(33949), t54406, uint32_t(2)); }); })); });
(void)({ const Value t54408 = P15_30176; ({ const Value t54409[] = {Value((w_30185 * 0.4)), Value(0.0), Value((w_30185 * 0.2)), Value(3.6), ({ const Value t54410[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30178, undefined, t54410, uint32_t(1)); })}; invoke(t54408, NM(476), SITE(33950), t54409, uint32_t(5)); }); });
return undefined;
}
// rock3 117680
Value f3529(double z_31496, double u_31497, Value K2_31459, Value Q6_31460, Value mixc18_31464, Value fog_31476, Value day17_31471) { 
return ({ Value t57587 = ({ const Value t57585[] = {f3524(u_31497, mixc18_31464, day17_31471), fog_31476, Value((u_31497 * 0.4))}; call(mixc18_31464, undefined, t57585, uint32_t(3)); }); f3429(K2_31459, Q6_31460, Value(z_31496), t57587, ({ const Value t57586[] = {f3525(u_31497, mixc18_31464, day17_31471), fog_31476, Value((u_31497 * 0.3))}; call(mixc18_31464, undefined, t57586, uint32_t(3)); })); });
}
// function 118441
Value w3610(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58783[] = {Value(0.014)}; call(G.space_3731, undefined, t58783, uint32_t(1)); });
}
// heaven3 118674
Value f3627(Value E2_32151) { Globals& G = *now_; 
const Value t59013 = E2_32151; needObject(t59013); Value w_32152 = get(t59013, NM(500), SITE(36805)); Value s2_32153 = get(t59013, NM(103), SITE(36806)); Value c2_32154 = get(t59013, NM(186), SITE(36807)); Value L5_32155 = get(t59013, NM(207), SITE(36808)); Value box11_32156 = get(t59013, NM(476), SITE(36809)); Value right2_32157 = get(t59013, NM(595), SITE(36810)); Value yh_32158 = get(t59013, NM(856), SITE(36811)); Value turn8_32159 = get(t59013, NM(639), SITE(36812)); Value f3_32160 = get(t59013, NM(116), SITE(36813)); Value time_32161 = get(t59013, NM(502), SITE(36814)); double view10_32162 = (num(({ const Value t59014 = w_32152; ({ const Value t59015[] = {s2_32153}; invoke(t59014, NM(694), SITE(36815), t59015, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32163 = (num(f3_32160) / 444.0); double near15_32164 = M_PI;
if (less(get(L5_32155, NM(607), SITE(36816)), Value(0.02), 1)) {
{
Value el2_32170 = f3625(get(w_32152, NM(492), SITE(36817))); double px3_32171 = (truthy(get(get(E2_32151, NM(268), SITE(36820)), NM(15), SITE(36821))) ? Jmin((M_PI * 0.99), (((num(right2_32157) - num(get(box11_32156, NM(7), SITE(36818)))) / 2.0) / num(f3_32160))) : std::atan((((num(right2_32157) - num(get(box11_32156, NM(7), SITE(36819)))) / 2.0) / num(f3_32160)))); double top3_32172 = std::atan(((num(yh_32158) - num(get(box11_32156, NM(8), SITE(36822)))) / num(f3_32160)));
if (truthy(el2_32170)) {
{
double X0_32173 = ({ double t59016 = Jmod((Jmod(((view10_32162 - px3_32171) / G.TAU50_3726), 1.0) + 1.0), 1.0); (t59016 * G.NW_3740); }); double W9_32174 = ({ double t59017 = ((2.0 * px3_32171) / G.TAU50_3726); (t59017 * G.NW_3740); }); double y02_32175 = Jmax(0.0, ((0.5 - (top3_32172 / 2.2)) * G.NH_3741)); double y12_32176 = (0.5 * G.NH_3741); double one11_32177 = Jmin(W9_32174, (G.NW_3740 - X0_32173)); double cut3_32178 = ((one11_32177 / W9_32174) * (num(right2_32157) - num(get(box11_32156, NM(7), SITE(36823)))));
(void)({ const double t59018 = (0.8 * num(get(L5_32155, NM(607), SITE(36824)))); set(c2_32154, NM(30), Value(t59018), SITE(36825)); t59018; });
(void)({ const Value t59019 = TX(742); set(c2_32154, NM(517), t59019, SITE(36826)); t59019; });
(void)({ const bool t59020 = true; set(c2_32154, NM(1254), Value(t59020), SITE(36827)); t59020; });
(void)({ const Value t59021 = c2_32154; ({ const Value t59022[] = {el2_32170, Value(X0_32173), Value(y02_32175), Value(one11_32177), Value((y12_32176 - y02_32175)), get(box11_32156, NM(7), SITE(36828)), get(box11_32156, NM(8), SITE(36829)), Value(cut3_32178), Value((num(yh_32158) - num(get(box11_32156, NM(8), SITE(36830)))))}; invoke(t59021, NM(47), SITE(36831), t59022, uint32_t(9)); }); });
if ((one11_32177 < (W9_32174 - 0.01))) {
(void)({ const Value t59023 = c2_32154; ({ const Value t59024[] = {el2_32170, Value(0.0), Value(y02_32175), Value((W9_32174 - one11_32177)), Value((y12_32176 - y02_32175)), add(get(box11_32156, NM(7), SITE(36832)), Value(cut3_32178)), get(box11_32156, NM(8), SITE(36833)), Value(((num(right2_32157) - num(get(box11_32156, NM(7), SITE(36834)))) - cut3_32178)), Value((num(yh_32158) - num(get(box11_32156, NM(8), SITE(36835)))))}; invoke(t59023, NM(47), SITE(36836), t59024, uint32_t(9)); }); });
}
(void)({ const double t59025 = 1.0; set(c2_32154, NM(30), Value(t59025), SITE(36837)); t59025; });
(void)({ const Value t59026 = TX(524); set(c2_32154, NM(517), t59026, SITE(36838)); t59026; });
}
}
}
}
{
double sway2_32179 = ({ double t59029 = ({ double t59027 = ((num(get(get(E2_32151, NM(268), SITE(36839)), NM(174), SITE(36840))) / 24.0) / 27.3); (t59027 * G.TAU50_3726); }); (t59029 + (6.0 * num(({ const Value t59028[] = {get(w_32152, NM(492), SITE(36841)), Value(1.0)}; call(G.hash_268, undefined, t59028, uint32_t(2)); })))); }); double az_32180 = (f3628((near15_32164 + (0.06 * std::sin(sway2_32179))), MISSING, view10_32162) - 0.1); double el2_32181 = (0.245 + (0.035 * std::cos(sway2_32179))); Value p_32182 = ({ const Value t59030[] = {Value(az_32180), Value(el2_32181)}; call(turn8_32159, undefined, t59030, uint32_t(2)); }); double r4_32183 = (19.0 * big4_32163);
if (truthy(p_32182)) {
{
Value sun_32184 = get(get(E2_32151, NM(602), SITE(36842)), NM(575), SITE(36843)); Value li_32185 = f3620(made(SHAPE(585), {made(SHAPE(586), {({ Obj* t59031 = object(2); copyInto(t59031, sun_32184); t59031->put(NM(608), Value((view10_32162 + (1.35 * std::atan((1.5 * ({ double t59034 = (num(get(sun_32184, NM(608), SITE(36844))) - view10_32162); (t59034 - ({ double t59033 = G.TAU50_3726; (t59033 * Jround(({ double t59032 = (num(get(sun_32184, NM(608), SITE(36845))) - view10_32162); (t59032 / G.TAU50_3726); }))); })); }))))))); Value{t59031}; })})}), az_32180, el2_32181, undefined);
(void)({ const double t59035 = Jmax(0.2, num(element(li_32185, 1.0))); put(li_32185, Value(1.0), Value(t59035)); t59035; });
(void)({ Value t59038 = glue({TX(2349), Value(Jround((r4_32183 * 4.0))), TX(254), ({ const Value t59036 = element(li_32185, 0.0); ({ const Value t59037[] = {Value(2.0)}; invoke(t59036, NM(437), SITE(36846), t59037, uint32_t(1)); }); }), TX(254), element(li_32185, 1.0)}); Value t59039 = element(p_32182, 0.0); Value t59040 = element(p_32182, 1.0); f3619(E2_32151, t59038, t59039, t59040, (56.0 * big4_32163), (56.0 * big4_32163), 1.0, Value(function(w3629, "", 1, {Value(r4_32183), li_32185}, 2))); });
}
}
}
Value C7_32166 = f3617(w_32152, s2_32153);
if (truthy(C7_32166)) {
{
double az_32188 = f3628((near15_32164 + ({ double t59041 = (less(f3630(2.0, C7_32166), Value(0.5), 0) ? (-1.0) : 1.0); (t59041 * (0.5 + (0.4 * num(f3630(3.0, C7_32166))))); })), MISSING, view10_32162); double el2_32189 = (0.26 + (0.1 * num(f3630(4.0, C7_32166)))); Value p_32190 = ({ const Value t59042[] = {Value(az_32188), Value(el2_32189)}; call(turn8_32159, undefined, t59042, uint32_t(2)); }); Value q2_32191 = ({ const Value t59043[] = {get(get(get(E2_32151, NM(602), SITE(36847)), NM(575), SITE(36848)), NM(608), SITE(36849)), get(get(get(E2_32151, NM(602), SITE(36850)), NM(575), SITE(36851)), NM(605), SITE(36852))}; call(turn8_32159, undefined, t59043, uint32_t(2)); }); const Value t59044 = listOf(f3620(E2_32151, az_32188, el2_32189, undefined)); Value a2_32192 = element(t59044, 0.0);
if (truthy(p_32190)) {
{
Value away3_32194 = (truthy(q2_32191) ? Value(({ double t59047 = ({ Value t59045 = element(p_32190, 1.0); (num(t59045) - num(element(q2_32191, 1.0))); }); std::atan2(t59047, ({ Value t59046 = element(p_32190, 0.0); (num(t59046) - num(element(q2_32191, 0.0))); })); })) : add(a2_32192, Value(M_PI)));
{
double x_32196 = std::cos(num(away3_32194)); double y_32197 = std::sin(num(away3_32194)); double low9_32198 = 0.42;
if ((y_32197 > low9_32198)) {
(void)(away3_32194 = Value((((x_32196 < 0.0) || ((x_32196 == 0.0) && less(f3630(7.0, C7_32166), Value(0.5), 0))) ? (M_PI - std::asin(low9_32198)) : std::asin(low9_32198))));
}
}
(void)({ const Value t59048 = c2_32154; invoke(t59048, NM(35), SITE(36853), nullptr, uint32_t(0)); });
(void)({ const Value t59049 = c2_32154; ({ const Value t59050[] = {element(p_32190, 0.0), element(p_32190, 1.0)}; invoke(t59049, NM(187), SITE(36854), t59050, uint32_t(2)); }); });
(void)({ const Value t59051 = c2_32154; ({ const Value t59052[] = {away3_32194}; invoke(t59051, NM(279), SITE(36855), t59052, uint32_t(1)); }); });
double W9_32195 = ((110.0 + (70.0 * num(f3630(5.0, C7_32166)))) * big4_32163);
(void)({ const Value t59054 = ({ const Value t59053[] = {Value(0.7), Value(1.0), get(L5_32155, NM(607), SITE(36856))}; call(G.mix3_265, undefined, t59053, uint32_t(3)); }); set(c2_32154, NM(30), t59054, SITE(36857)); t59054; });
if (less(f3630(6.0, C7_32166), Value(0.5), 0)) {
(void)({ const Value t59055 = c2_32154; ({ const Value t59056[] = {Value(1.0), Value((-1.0))}; invoke(t59055, NM(188), SITE(36858), t59056, uint32_t(2)); }); });
}
(void)f3623(c2_32154, W9_32195);
(void)({ const Value t59057 = c2_32154; invoke(t59057, NM(40), SITE(36859), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3631(E2_32151, view10_32162, turn8_32159, big4_32163);
return undefined;
}
Value w3627(const Call& c) { (void)c;  return Value(f3627(c[0])); }
// function 121352
Value w3733(const Call& c) { (void)c;   const Value K2_33041 = c.fn->held_()[0]; const Value L5_33053 = c.fn->held_()[1];  Value q2_33060 = c[0]; 
return ({ const Value t60952 = K2_33041; ({ const Value t60953[] = {({ const Value t60954 = L5_33053; ({ const Value t60955[] = {q2_33060}; invoke(t60954, NM(193), SITE(37986), t60955, uint32_t(1)); }); }), get(L5_33053, NM(104), SITE(37987)), Value(0.14)}; invoke(t60952, NM(556), SITE(37988), t60953, uint32_t(3)); }); });
}
// half6 122917
Value f3810(double h4_33669) { Globals& G = *now_; 
return ((h4_33669 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33669 / 145.0)), 1.7)) + 11.0)) : ((h4_33669 < 250.0) ? ({ const Value t62192[] = {Value(9.0), Value(3.6), Value(((h4_33669 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62192, uint32_t(3)); }) : ({ const Value t62193[] = {Value(2.6), Value(0.8), Value(((h4_33669 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62193, uint32_t(3)); })));
}
// baybridge 122977
Value f3814(Value K2_33708, Value X_33709, double D11_33710) { Globals& G = *now_; if (missing(D11_33710)) D11_33710 = 960.0; 
const Value t62276 = K2_33708; needObject(t62276); Value L5_33711 = get(t62276, NM(207), SITE(38814)); Value mixc18_33712 = get(t62276, NM(556), SITE(38815)); Value css12_33713 = get(t62276, NM(555), SITE(38816)); Value tone3_33714 = get(t62276, NM(372), SITE(38817)); double m3_33715 = ({ Value t62277 = get(K2_33708, NM(116), SITE(38818)); (num(t62277) / num(add(Value(D11_33710), get(K2_33708, NM(587), SITE(38819))))); }); Value x_33716 = ({ const Value t62278 = K2_33708; ({ const Value t62279[] = {X_33709, Value(D11_33710)}; invoke(t62278, NM(592), SITE(38820), t62279, uint32_t(2)); }); }); double W9_33717 = 760.0;
if ((less(x_33716, Value((num(get(get(K2_33708, NM(476), SITE(38821)), NM(7), SITE(38822))) - (W9_33717 * m3_33715))), 0) || less(x_33716, add(get(K2_33708, NM(595), SITE(38823)), Value((W9_33717 * m3_33715))), 1))) {
return undefined;
}
Value n3_33718 = ({ const Value t62280[] = {K2_33708}; call(G.eve3_3904, undefined, t62280, uint32_t(1)); }); double dim15_33719 = (0.3 * (1.0 - num(get(L5_33711, NM(576), SITE(38824))))); Value pale2_33720 = ({ const Value t62281[] = {({ const Value t62282[] = {({ const Value t62283[] = {({ const Value t62284[] = {Value(D11_33710), ({ const Value t62285 = L5_33711; ({ const Value t62286[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62285, NM(193), SITE(38825), t62286, uint32_t(1)); }); })}; call(tone3_33714, undefined, t62284, uint32_t(2)); }), get(L5_33711, NM(104), SITE(38826)), Value(dim15_33719)}; call(mixc18_33712, undefined, t62283, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33718)))}; call(mixc18_33712, undefined, t62282, uint32_t(3)); })}; call(css12_33713, undefined, t62281, uint32_t(1)); }); Value steel_33721 = ({ const Value t62287[] = {({ const Value t62288[] = {({ const Value t62289[] = {({ const Value t62290[] = {Value(D11_33710), ({ const Value t62291 = L5_33711; ({ const Value t62292[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62291, NM(193), SITE(38827), t62292, uint32_t(1)); }); })}; call(tone3_33714, undefined, t62290, uint32_t(2)); }), get(L5_33711, NM(104), SITE(38828)), Value(dim15_33719)}; call(mixc18_33712, undefined, t62289, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33718)))}; call(mixc18_33712, undefined, t62288, uint32_t(3)); })}; call(css12_33713, undefined, t62287, uint32_t(1)); }); Value P15_33722 = ({ const Value t62293[] = {K2_33708, x_33716, ({ const Value t62294 = K2_33708; ({ const Value t62295[] = {Value(0.0), Value(D11_33710)}; invoke(t62294, NM(593), SITE(38829), t62295, uint32_t(2)); }); }), Value(m3_33715), TX(308)}; call(G.pen6_3895, undefined, t62293, uint32_t(5)); }); double T6_33723 = 285.0; Value cab3_33724 = Value(array()); Value han_33725 = Value(array()); Value beads_33726 = Value(array());
{ double a2_33731 = (-399.0);
for (; (a2_33731 <= 399.0); (void)(a2_33731 = (a2_33731 + 14.25))) {
{
(void)({ const Value t62297 = cab3_33724; ({ const Value t62298[] = {listed({Value(a2_33731), f3815(a2_33731, T6_33723)})}; invoke(t62297, NM(2), SITE(38830), t62298, uint32_t(1)); }); });
if ((std::fabs(a2_33731) < 392.0)) {
{
(void)({ const Value t62299 = han_33725; ({ const Value t62300[] = {listed({listed({Value(a2_33731), f3815(a2_33731, T6_33723)}), listed({Value(a2_33731), Value(55.0)})})}; invoke(t62299, NM(2), SITE(38831), t62300, uint32_t(1)); }); });
(void)({ const Value t62301 = beads_33726; ({ const Value t62302[] = {listed({Value(a2_33731), f3815(a2_33731, T6_33723)})}; invoke(t62301, NM(2), SITE(38832), t62302, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62303 = P15_33722; ({ const Value t62304[] = {listed({listed({Value((-W9_33717)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33717), Value(4.0)}), listed({Value(W9_33717), Value(0.0)}), listed({Value((W9_33717 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33717) + 40.0)), Value(0.0)}), listed({Value((-W9_33717)), Value(0.0)})}), steel_33721, Value(false)}; invoke(t62303, NM(562), SITE(38833), t62304, uint32_t(3)); }); });
(void)({ const Value t62305 = P15_33722; ({ const Value t62306[] = {listed({listed({listed({Value((-W9_33717)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33717), Value(8.0)})})}), pale2_33720, Value(Jmax(1.0, (3.0 * m3_33715)))}; invoke(t62305, NM(210), SITE(38834), t62306, uint32_t(3)); }); });
{ double a2_33732 = ((-W9_33717) + 90.0);
for (; (a2_33732 < W9_33717); (void)(a2_33732 = (a2_33732 + 60.0))) {
if ((std::fabs(a2_33732) > 405.0)) {
(void)({ const Value t62308 = P15_33722; ({ const Value t62309[] = {Value((a2_33732 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62310[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33732) - 399.0) / (W9_33717 - 399.0)))}; call(G.mix3_265, undefined, t62310, uint32_t(3)); }), steel_33721, Value(false)}; invoke(t62308, NM(476), SITE(38835), t62309, uint32_t(6)); }); });
}
} }
Value tr_33728 = Value(array());
{ double a2_33733 = (-399.0);
for (; (a2_33733 < 399.0); (void)(a2_33733 = (a2_33733 + 14.25))) {
(void)({ const Value t62312 = tr_33728; ({ const Value t62313[] = {listed({listed({Value(a2_33733), Value(44.0)}), listed({Value((a2_33733 + 7.0)), Value(52.0)}), listed({Value((a2_33733 + 14.25)), Value(44.0)})})}; invoke(t62312, NM(2), SITE(38836), t62313, uint32_t(1)); }); });
} }
(void)({ const Value t62314 = P15_33722; ({ const Value t62315[] = {tr_33728, ({ const Value t62316[] = {({ const Value t62317[] = {get(L5_33711, NM(104), SITE(38837)), get(L5_33711, NM(579), SITE(38838)), Value(0.4)}; call(mixc18_33712, undefined, t62317, uint32_t(3)); }), Value(0.5)}; call(css12_33713, undefined, t62316, uint32_t(2)); }), Value(0.5)}; invoke(t62314, NM(210), SITE(38839), t62315, uint32_t(3)); }); });
(void)({ const Value t62318 = P15_33722; ({ const Value t62319[] = {han_33725, pale2_33720, Value(0.45)}; invoke(t62318, NM(210), SITE(38840), t62319, uint32_t(3)); }); });
(void)({ const Value t62320 = P15_33722; ({ const Value t62321[] = {listed({cab3_33724}), pale2_33720, Value(Jmax(1.0, (2.2 * m3_33715)))}; invoke(t62320, NM(210), SITE(38841), t62321, uint32_t(3)); }); });
for (Walk t62322(listed({Value((-1.0)), Value(1.0)})); t62322.next();) { Value d_33734 = t62322.now();
{
(void)({ const Value t62323 = P15_33722; ({ const Value t62324[] = {listed({listed({Value(((num(d_33734) * T6_33723) - 9.0)), Value(0.0)}), listed({Value(((num(d_33734) * T6_33723) - 5.0)), Value(126.0)}), listed({Value(((num(d_33734) * T6_33723) - 1.6)), Value(126.0)}), listed({Value(((num(d_33734) * T6_33723) - 3.6)), Value(0.0)})}), pale2_33720, Value(false)}; invoke(t62323, NM(562), SITE(38842), t62324, uint32_t(3)); }); });
(void)({ const Value t62325 = P15_33722; ({ const Value t62326[] = {listed({listed({Value(((num(d_33734) * T6_33723) + 9.0)), Value(0.0)}), listed({Value(((num(d_33734) * T6_33723) + 5.0)), Value(126.0)}), listed({Value(((num(d_33734) * T6_33723) + 1.6)), Value(126.0)}), listed({Value(((num(d_33734) * T6_33723) + 3.6)), Value(0.0)})}), pale2_33720, Value(false)}; invoke(t62325, NM(562), SITE(38843), t62326, uint32_t(3)); }); });
for (Walk t62327(listed({Value(62.0), Value(96.0), Value(118.0)})); t62327.next();) { Value h4_33735 = t62327.now();
(void)({ const Value t62328 = P15_33722; ({ const Value t62329[] = {Value(((num(d_33734) * T6_33723) - 6.0)), h4_33735, Value(12.0), Value(4.0), pale2_33720, Value(false)}; invoke(t62328, NM(476), SITE(38844), t62329, uint32_t(6)); }); });
}
(void)({ const Value t62330 = P15_33722; ({ const Value t62331[] = {Value(((num(d_33734) * T6_33723) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33721, Value(false)}; invoke(t62330, NM(476), SITE(38845), t62331, uint32_t(6)); }); });
}
}
if (less(n3_33718, Value(0.03), 1)) {
{
Value d_33736 = ({ const Value t62332[] = {K2_33708}; call(G.dayOf2_3892, undefined, t62332, uint32_t(1)); }); Value q2_33737 = ((less(d_33736, Value(80.0), 1) && less(d_33736, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33738 = ({ Value t62334 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62334, Jmod(std::floor((num(({ const Value t62333[] = {K2_33708}; call(G.hourOf_3893, undefined, t62333, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62335[] = {K2_33708, P15_33722, ({ const Value t62336 = beads_33726; ({ const Value t62337[] = {Value(function(w3816, "", 2, {}, 2))}; invoke(t62336, NM(70), SITE(38846), t62337, uint32_t(1)); }); }), ((less(d_33736, Value(334.0), 1) || less(d_33736, Value(6.0), 0)) ? q22_33738 : q2_33737), n3_33718, Value(1.1)}; call(G.lampRow_3234, undefined, t62335, uint32_t(6)); });
const Value t62338 = K2_33708; needObject(t62338); Value c2_33739 = get(t62338, NM(186), SITE(38847));
(void)({ const Value t62340 = ({ const Value t62339[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33718)))}; call(css12_33713, undefined, t62339, uint32_t(2)); }); set(c2_33739, NM(27), t62340, SITE(38848)); t62340; });
{ double e_33742 = 0.0;
for (; (e_33742 < 26.0); (e_33742 = (e_33742 + 1.0))) {
{
double u_33743 = (Jmod((Jmod(({ double t62345 = ({ double t62343 = ({ Value t62342 = get(K2_33708, NM(502), SITE(38849)); (num(t62342) * (truthy(double(i32(e_33742) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62343 + (e_33742 * 61.0)); }); (t62345 + (9.0 * num(({ const Value t62344[] = {Value(4.0), Value(e_33742)}; call(G.hash_268, undefined, t62344, uint32_t(2)); })))); }), (2.0 * W9_33717)) + (2.0 * W9_33717)), (2.0 * W9_33717)) - W9_33717);
(void)({ const Value t62349 = ({ const Value t62346[] = {(truthy(double(i32(e_33742) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62348 = (0.85 * num(n3_33718)); (t62348 * num(({ const Value t62347[] = {Value(((W9_33717 - std::fabs(u_33743)) / 80.0))}; call(G.clamp4_264, undefined, t62347, uint32_t(1)); }))); }))}; call(css12_33713, undefined, t62346, uint32_t(2)); }); set(c2_33739, NM(27), t62349, SITE(38850)); t62349; });
(void)({ const Value t62350 = c2_33739; ({ const Value t62351[] = {({ const Value t62352 = P15_33722; ({ const Value t62353[] = {Value(u_33743)}; invoke(t62352, NM(477), SITE(38851), t62353, uint32_t(1)); }); }), Value((num(({ const Value t62354 = P15_33722; ({ const Value t62355[] = {({ const Value t62356[] = {Value(54.0), Value(10.0), ({ const Value t62357[] = {Value(std::fabs(u_33743)), Value(399.0), Value(W9_33717)}; call(G.ease_267, undefined, t62357, uint32_t(3)); })}; call(G.mix3_265, undefined, t62356, uint32_t(3)); })}; invoke(t62354, NM(560), SITE(38852), t62355, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62350, NM(46), SITE(38853), t62351, uint32_t(4)); }); });
}
} }
for (Walk t62358(listed({Value((-1.0)), Value(1.0)})); t62358.next();) { Value e_33744 = t62358.now();
{
(void)({ const Value t62359[] = {K2_33708, ({ const Value t62360 = P15_33722; ({ const Value t62361[] = {Value((num(e_33744) * T6_33723))}; invoke(t62360, NM(477), SITE(38854), t62361, uint32_t(1)); }); }), ({ const Value t62362 = P15_33722; ({ const Value t62363[] = {Value(90.0)}; invoke(t62362, NM(560), SITE(38855), t62363, uint32_t(1)); }); }), Value((60.0 * m3_33715)), G.WHITE25_3884, Value((0.3 * num(n3_33718)))}; call(G.glow3_3175, undefined, t62359, uint32_t(6)); });
(void)({ const Value t62364[] = {K2_33708, ({ const Value t62365 = P15_33722; ({ const Value t62366[] = {Value((num(e_33744) * T6_33723))}; invoke(t62365, NM(477), SITE(38856), t62366, uint32_t(1)); }); }), ({ const Value t62367 = K2_33708; ({ const Value t62368[] = {Value(0.0), Value(D11_33710)}; invoke(t62367, NM(593), SITE(38857), t62368, uint32_t(2)); }); }), Value((12.0 * m3_33715)), Value(26.0), G.WHITE25_3884, Value((0.3 * num(n3_33718)))}; call(G.mirror8_3979, undefined, t62364, uint32_t(7)); });
}
}
}
}
return undefined;
}
// vend 123108
Value f3825(Value K2_33795, Value P15_33796, Value a2_33797, Value s2_33798, double w_33799) { Globals& G = *now_; if (missing(w_33799)) w_33799 = 1.02; 
const Value t62580 = K2_33795; needObject(t62580); Value L5_33800 = get(t62580, NM(207), SITE(38917)); Value f3_33801 = ({ const Value t62581[] = {K2_33795}; call(G.near6_3171, undefined, t62581, uint32_t(1)); }); Value q2_33802 = ({ Value t62583 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62583, ({ const Value t62582[] = {s2_33798, Value(5.0)}; call(G.mod2_3958, undefined, t62582, uint32_t(2)); })); }); Value n3_33803 = ({ const Value t62584[] = {K2_33795}; call(G.eve3_3904, undefined, t62584, uint32_t(1)); });
if (less(n3_33803, Value(0.03), 1)) {
{
(void)({ const Value t62585[] = {K2_33795, ({ const Value t62586 = P15_33796; ({ const Value t62587[] = {add(a2_33797, Value((w_33799 / 2.0)))}; invoke(t62586, NM(477), SITE(38918), t62587, uint32_t(1)); }); }), ({ const Value t62588 = P15_33796; ({ const Value t62589[] = {Value(1.1)}; invoke(t62588, NM(560), SITE(38919), t62589, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33796, NM(302), SITE(38920))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33803)))}; call(G.glow3_3175, undefined, t62585, uint32_t(6)); });
}
}
(void)({ const Value t62590 = P15_33796; ({ const Value t62591[] = {a2_33797, Value(0.06), Value(w_33799), Value(1.78), ({ const Value t62592[] = {q2_33802}; call(f3_33801, undefined, t62592, uint32_t(1)); })}; invoke(t62590, NM(476), SITE(38921), t62591, uint32_t(5)); }); });
(void)({ const Value t62593 = P15_33796; ({ const Value t62594[] = {add(a2_33797, Value(0.07)), Value(0.84), Value((w_33799 - 0.14)), Value(0.9), ({ const Value t62595 = K2_33795; ({ const Value t62596[] = {({ const Value t62597 = K2_33795; ({ const Value t62598[] = {({ const Value t62599 = L5_33800; ({ const Value t62600[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62599, NM(193), SITE(38922), t62600, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33803}; invoke(t62597, NM(556), SITE(38923), t62598, uint32_t(3)); }); })}; invoke(t62595, NM(555), SITE(38924), t62596, uint32_t(1)); }); })}; invoke(t62593, NM(476), SITE(38925), t62594, uint32_t(5)); }); });
if (less(get(P15_33796, NM(302), SITE(38926)), Value(5.0), 1)) {
{
{ double j_33804 = 0.0;
for (; (j_33804 < 3.0); (j_33804 = (j_33804 + 1.0))) {
{ double e_33805 = 0.0;
for (; (e_33805 < 7.0); (e_33805 = (e_33805 + 1.0))) {
(void)({ const Value t62603 = P15_33796; ({ const Value t62604[] = {({ Value t62605 = add(a2_33797, Value(0.1)); add(t62605, Value(((e_33805 * (w_33799 - 0.2)) / 7.0))); }), Value((0.9 + (j_33804 * 0.28))), Value((((w_33799 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62606[] = {({ Value t62608 = G.BAND_3891; element(t62608, Jmod(double(i32(num(add(Value(({ double t62607 = (e_33805 * 3.0); (t62607 + (j_33804 * 5.0)); })), s2_33798))) & i32(255.0)), 9.0)); })}; call(f3_33801, undefined, t62606, uint32_t(1)); }), Value(false)}; invoke(t62603, NM(476), SITE(38927), t62604, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62609 = P15_33796; ({ const Value t62610[] = {listed({listed({listed({add(a2_33797, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33797, Value(w_33799))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33797, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33797, Value(w_33799))) - 0.07)), Value(1.44)})})}), ({ const Value t62611 = K2_33795; ({ const Value t62612[] = {G.BLACK21_3887, Value(0.3)}; invoke(t62611, NM(555), SITE(38928), t62612, uint32_t(2)); }); }), Value(0.6)}; invoke(t62609, NM(210), SITE(38929), t62610, uint32_t(3)); }); });
(void)({ const Value t62613 = P15_33796; ({ const Value t62614[] = {add(a2_33797, Value(0.14)), Value(0.2), Value((w_33799 * 0.56)), Value(0.24), ({ const Value t62615[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33801, undefined, t62615, uint32_t(1)); }), Value(false)}; invoke(t62613, NM(476), SITE(38930), t62614, uint32_t(6)); }); });
(void)({ const Value t62616 = P15_33796; ({ const Value t62617[] = {add(a2_33797, Value((w_33799 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62618[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33801, undefined, t62618, uint32_t(1)); }), Value(false)}; invoke(t62616, NM(476), SITE(38931), t62617, uint32_t(6)); }); });
}
}
return undefined;
}
// r4 123184
Value f3834(double n4_33880, Value s2_33866) { Globals& G = *now_; 
return ({ const Value t62802[] = {s2_33866, Value(n4_33880), Value(33.0)}; call(G.hash_268, undefined, t62802, uint32_t(3)); });
}
// function 123212
Value w3843(const Call& c) { (void)c;     Value v_33911 = c[0]; 
return Value((num(v_33911) * 0.68));
}
// function 124798
Value w3981(const Call& c) { (void)c;   const Value a2_34943 = c.fn->held_()[0];  Value e_34946 = c[0]; 
return listed({listed({Value((num(a2_34943) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_34946)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_34943) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_34946)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 129594
Value w4107(const Call& c) { (void)c;     Value b_35968 = c[0]; 
return Value((!truthy(get(b_35968, NM(137), SITE(41621))) && less(get(b_35968, NM(718), SITE(41622)), Value(7.0), 1)));
}
// function 129827
Value w4160(const Call& c) { (void)c;   const Value o_36115 = c.fn->held_()[0];  Value e_36186 = c[0]; 
return listed({({ Value t68063 = ({ const Value t68061 = o_36115; ({ const Value t68062[] = {e_36186}; invoke(t68061, NM(7), SITE(41910), t68062, uint32_t(1)); }); }); add(t68063, Value((0.35 * num(get(e_36186, NM(493), SITE(41911)))))); }), get(e_36186, NM(140), SITE(41912))});
}
// function 134567
Value w4453(const Call& c) { (void)c;   const Value q2_38463 = c.fn->held_()[0]; const Value L5_38461 = c.fn->held_()[1]; const Value R6_38462 = c.fn->held_()[2]; const Value out10_38460 = c.fn->held_()[3]; const double d_38485 = num(c.fn->held_()[4]);  Value i_38486 = c[0]; Value X_38487 = c[1]; Value h4_38488 = c[2]; 
(void)f4451(X_38487, (equal(q2_38463, TX(2601)) ? 0.5 : 0.58), MISSING, out10_38460, L5_38461, R6_38462);
for (Walk t71768(({ const Value t71771 = listed({listed({L5_38461, Value((-1.85))}), listed({Value((-1.85)), R6_38462})}); invoke(t71771, NM(71), SITE(44149), nullptr, uint32_t(0)); })); t71768.next();) { const Value t71769 = listOf(t71768.now()); Value j_38489 = element(t71769, 0.0); const Value t71770 = listOf(element(t71769, 1.0)); Value o0_38490 = element(t71770, 0.0); Value o1_38491 = element(t71770, 1.0);
{
double v_38492 = (0.93 + (0.15 * num(({ const Value t71772[] = {j_38489}; call(h4_38488, undefined, t71772, uint32_t(1)); }))));
if (less(({ const Value t71773[] = {j_38489, Value(1.0)}; call(h4_38488, undefined, t71773, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71774 = out10_38460; ({ const Value t71775[] = {made(SHAPE(683), {listed({listed({X_38487, o0_38490}), listed({add(X_38487, Value(d_38485)), o0_38490}), listed({add(X_38487, Value(d_38485)), o1_38491}), listed({X_38487, o1_38491})}), listed({Value(v_38492), Value(v_38492), Value((v_38492 * 0.995))})})}; invoke(t71774, NM(2), SITE(44150), t71775, uint32_t(1)); }); });
}
if ((equal(q2_38463, TX(46)) && less(({ const Value t71776[] = {j_38489, Value(2.0)}; call(h4_38488, undefined, t71776, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38493 = add(o0_38490, Value(({ double t71778 = (num(o1_38491) - num(o0_38490)); (t71778 * num(({ const Value t71777[] = {j_38489, Value(3.0)}; call(h4_38488, undefined, t71777, uint32_t(2)); }))); })));
(void)({ const Value t71779 = out10_38460; ({ const Value t71780[] = {made(SHAPE(684), {listed({listed({X_38487, u_38493}), listed({add(X_38487, Value((d_38485 * 0.5))), add(u_38493, Value((0.5 * (num(({ const Value t71781[] = {j_38489, Value(4.0)}; call(h4_38488, undefined, t71781, uint32_t(2)); })) - 0.5))))}), listed({add(X_38487, Value(d_38485)), add(u_38493, Value((1.4 * (num(({ const Value t71782[] = {j_38489, Value(5.0)}; call(h4_38488, undefined, t71782, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71779, NM(2), SITE(44151), t71780, uint32_t(1)); }); });
}
}
if ((equal(q2_38463, TX(46)) && less(({ const Value t71783[] = {j_38489, Value(6.0)}; call(h4_38488, undefined, t71783, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71787 = (num(X_38487) - 0.12); Value t71788 = add(o0_38490, Value(({ double t71785 = (num(o1_38491) - num(o0_38490)); (t71785 * num(({ const Value t71784[] = {j_38489, Value(7.0)}; call(h4_38488, undefined, t71784, uint32_t(2)); }))); }))); double t71789 = (0.16 + (0.3 * num(({ const Value t71786[] = {j_38489, Value(8.0)}; call(h4_38488, undefined, t71786, uint32_t(2)); })))); f4448(Value(t71787), t71788, 0.24, t71789, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38460); });
}
if ((equal(q2_38463, TX(2602)) && less(({ const Value t71790[] = {j_38489, Value(2.0)}; call(h4_38488, undefined, t71790, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71793 = add(X_38487, Value((6.0 * num(({ const Value t71791[] = {j_38489, Value(3.0)}; call(h4_38488, undefined, t71791, uint32_t(2)); }))))); Value t71794 = add(o0_38490, Value((2.0 * num(({ const Value t71792[] = {j_38489, Value(4.0)}; call(h4_38488, undefined, t71792, uint32_t(2)); }))))); f4448(t71793, t71794, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38460); });
}
}
}
return undefined;
}
// g 134590
double f4455(double n3_38507, Value h4_38496) { 
return (0.22 * (num(({ const Value t71825[] = {Value(10.0), Value(n3_38507)}; call(h4_38496, undefined, t71825, uint32_t(2)); })) - 0.5));
}
// cut3 134898
Value f4509(Value s2_38818, Value p_38806) { Globals& G = *now_; 
Value lo_38819 = Value(1000000000.0); Value hi_38820 = Value((-1000000000.0));
{ double i_38821 = 0.0;
for (; ({ double t72225 = i_38821; less(Value(t72225), lengthOf(p_38806, SITE(44289)), 0); }); (i_38821 = (i_38821 + 1.0))) {
{
Value q2_38822 = element(p_38806, i_38821); Value r4_38823 = element(p_38806, ({ double t72226 = (i_38821 + 1.0); Jmod(t72226, num(lengthOf(p_38806, SITE(44290)))); })); double d_38824 = ({ Value t72227 = element(r4_38823, 0.0); (num(t72227) - num(element(q2_38822, 0.0))); });
if ((std::fabs(d_38824) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38822, 0.0)) - num(s2_38818))) < 0.002)) {
{
(void)(lo_38819 = ({ const Value t72228[] = {lo_38819, element(q2_38822, 1.0), element(r4_38823, 1.0)}; call(G.min10_4405, undefined, t72228, uint32_t(3)); }));
(void)(hi_38820 = ({ const Value t72229[] = {hi_38820, element(q2_38822, 1.0), element(r4_38823, 1.0)}; call(G.max10_4406, undefined, t72229, uint32_t(3)); }));
}
}
continue;
}
}
double u_38825 = ((num(s2_38818) - num(element(q2_38822, 0.0))) / d_38824);
if (((u_38825 < (-0.000001)) || (u_38825 > (1.0 + 0.000001)))) {
continue;
}
Value o_38826 = ({ Value t72231 = element(q2_38822, 1.0); add(t72231, Value((({ Value t72230 = element(r4_38823, 1.0); (num(t72230) - num(element(q2_38822, 1.0))); }) * u_38825))); });
(void)(lo_38819 = ({ const Value t72232[] = {lo_38819, o_38826}; call(G.min10_4405, undefined, t72232, uint32_t(2)); }));
(void)(hi_38820 = ({ const Value t72233[] = {hi_38820, o_38826}; call(G.max10_4406, undefined, t72233, uint32_t(2)); }));
}
} }
return (({ Value t72234 = hi_38820; less(t72234, lo_38819, 3); }) ? listed({lo_38819, hi_38820}) : null);
}
// round11 135057
Value f4522(Value sc_38923, Value x_38924, Value z_38925, Value s2_38926, double own9_38927) { Globals& G = *now_; 
Value M7_38928 = ({ const Value t72303 = sc_38923; Value t72302 = get(t72303, NM(227), SITE(44317)); if (t72302.none()) { t72302 = construct(global(NM(679), SITE(44319)), nullptr, uint32_t(0)); set(t72303, NM(227), t72302, SITE(44318)); } t72302; });
if (less(get(M7_38928, NM(111), SITE(44320)), Value(900.0), 1)) {
(void)({ const Value t72304 = M7_38928; invoke(t72304, NM(530), SITE(44321), nullptr, uint32_t(0)); });
}
double m3_38929 = own9_38927; double n3_38930 = 0.0; double h4_38931 = 0.0; double r4_38932 = 0.0;
double a2_38933 = std::ceil(({ double t72305 = (num(s2_38926) - G.SEEN2_4424); (t72305 / G.KNOT_4134); })); double b_38934 = std::floor(({ Value t72306 = add(s2_38926, Value(G.SEEN2_4424)); (num(t72306) / G.KNOT_4134); }));
{ double i_38935 = a2_38933;
for (; (i_38935 <= b_38934); (i_38935 = (i_38935 + 1.0))) {
{
Value q2_38936 = ({ const Value t72308 = get(sc_38923, NM(174), SITE(44322)); ({ const Value t72309[] = {Value(i_38935)}; invoke(t72308, NM(1854), SITE(44323), t72309, uint32_t(1)); }); }); double d_38937 = ({ double t72310 = (num(element(q2_38936, 0.0)) - num(x_38924)); Jhypot(t72310, (num(element(q2_38936, 1.0)) - num(z_38925))); });
Value y_38938 = ({ const Value t72311 = M7_38928; ({ const Value t72312[] = {Value(i_38935)}; invoke(t72311, NM(75), SITE(44324), t72312, uint32_t(1)); }); });
if (({ Value t72313 = y_38938; equal(t72313, ({ 0.0; undefined; })); })) {
(void)({ const Value t72314 = M7_38928; ({ const Value t72315[] = {Value(i_38935), (y_38938 = listed({({ const Value t72316 = get(sc_38923, NM(4), SITE(44325)); ({ const Value t72317[] = {Value(({ double t72318 = i_38935; (t72318 * G.KNOT_4134); }))}; invoke(t72316, NM(42), SITE(44326), t72317, uint32_t(1)); }); }), ({ const Value t72319[] = {get(sc_38923, NM(4), SITE(44327)), Value(({ double t72320 = i_38935; (t72320 * G.KNOT_4134); }))}; call(G.rimAt_4433, undefined, t72319, uint32_t(2)); })}))}; invoke(t72314, NM(76), SITE(44328), t72315, uint32_t(2)); }); });
}
(void)(m3_38929 = Jmin(m3_38929, d_38937));
double g_38939 = (10000000000.0 / ((((d_38937 * d_38937) * d_38937) * d_38937) + 6000000000000.0));
(void)(n3_38930 = (n3_38930 + g_38939));
(void)(h4_38931 = ({ double t72321 = h4_38931; (t72321 + (g_38939 * num(element(y_38938, 0.0)))); }));
(void)(r4_38932 = ({ double t72322 = r4_38932; (t72322 + (g_38939 * num(element(y_38938, 1.0)))); }));
}
} }
(void)({ Value t72325 = G.Q_4434; ({ const Value t72324 = ({ const Value t72323[] = {Value((m3_38929 / own9_38927)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t72323, uint32_t(3)); }); set(t72325, NM(61), t72324, SITE(44329)); t72324; }); });
(void)({ Value t72328 = G.Q_4434; ({ const double t72327 = ({ double t72326 = h4_38931; (t72326 / n3_38930); }); set(t72328, NM(140), Value(t72327), SITE(44330)); t72327; }); });
(void)({ Value t72330 = G.Q_4434; ({ const double t72329 = m3_38929; set(t72330, NM(302), Value(t72329), SITE(44331)); t72329; }); });
(void)({ Value t72333 = G.Q_4434; ({ const double t72332 = ({ double t72331 = r4_38932; (t72331 / n3_38930); }); set(t72333, NM(60), Value(t72332), SITE(44332)); t72332; }); });
return G.Q_4434;
}
// x 135404
double f4555(double q2_39323) { 
return ((-16.0) + (q2_39323 * 2.35));
}
// function 137134
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39452 = c.fn->held_()[0]; const Value L5_39456 = c.fn->held_()[1]; const Value roofs_39458 = c.fn->held_()[2];  Value r4_39466 = c[0]; Value i_39467 = c[1]; 
Value up6_39468 = ({ const Value t73346[] = {get(r4_39466, NM(124), SITE(44998)), ({ Value t73347 = get(r4_39466, NM(368), SITE(44999)); add(t73347, Value((0.16 * num(get(r4_39466, NM(140), SITE(45000)))))); })}; call(G.span5_4498, undefined, t73346, uint32_t(2)); });
if (truthy(({ const Value t73362 = ({ const Value t73358 = ({ const Value t73356 = ({ const Value t73355 = ({ const Value t73354 = ({ const Value t73353 = ({ const Value t73352 = ({ const bool t73349 = (({ Value t73348 = get(r4_39466, NM(13), SITE(45001)); less(t73348, Value((0.3 * num(get(r4_39466, NM(433), SITE(45002))))), 0); }) && less(get(r4_39466, NM(4), SITE(45003)), Value(5.0), 1)); !t73349 ? Value(t73349) : up6_39468; }); !truthy(t73352) ? t73352 : Value(({ double t73351 = ({ Value t73350 = element(up6_39468, 1.0); (num(t73350) - num(element(up6_39468, 0.0))); }); (t73351 > (0.985 * num(get(r4_39466, NM(4), SITE(45004))))); })); }); truthy(t73353) ? t73353 : get(r4_39466, NM(1067), SITE(45005)); }); truthy(t73354) ? t73354 : get(r4_39466, NM(1391), SITE(45006)); }); truthy(t73355) ? t73355 : Value(less(get(r4_39466, NM(4), SITE(45007)), Value(1.8), 0)); }); truthy(t73356) ? t73356 : Value(less(get(r4_39466, NM(140), SITE(45008)), Value(0.7), 0)); }); truthy(t73358) ? t73358 : Value(({ Value t73357 = get(r4_39466, NM(368), SITE(45009)); less(t73357, add(get(r4_39466, NM(127), SITE(45010)), Value(1.3)), 0); })); }); truthy(t73362) ? t73362 : Value(({ Value t73361 = get(r4_39466, NM(204), SITE(45011)); less(t73361, Value(((({ Value t73359 = get(r4_39466, NM(140), SITE(45012)); less(t73359, get(r4_39466, NM(4), SITE(45013)), 1); }) && ({ Value t73360 = get(r4_39466, NM(13), SITE(45014)); less(t73360, Value((0.2 * num(get(r4_39466, NM(433), SITE(45015))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39469 = ({ Value t73363 = get(r4_39466, NM(13), SITE(45016)); less(t73363, Value((num(get(r4_39466, NM(433), SITE(45017))) * 0.985)), 0); }); bool flat12_39470 = (equal(lengthOf(get(r4_39466, NM(124), SITE(45018)), SITE(45019)), Value(4.0)) && less(get(r4_39466, NM(204), SITE(45020)), Value(0.97), 1)); Value told5_39471 = ({ Value t73365; t73365 = ({ const Value t73366 = get(notes_39452, NM(554), SITE(45021)); if (t73366.none()) goto L73364; ({ const Value t73367[] = {Value(function(w4571, "", 1, {r4_39466}, 2))}; invoke(t73366, NM(73), SITE(45022), t73367, uint32_t(1)); }); }); L73364: t73365; });
Value best2_39472 = null; double d_39473 = 0.95;
if (((((lean6_39469 && ({ Value t73368 = get(r4_39466, NM(140), SITE(45023)); less(t73368, Value((0.5 * num(get(r4_39466, NM(4), SITE(45024))))), 1); })) && less(get(r4_39466, NM(204), SITE(45025)), Value(0.7), 1)) && !truthy(({ const Value t73369[] = {r4_39466}; call(G.taper2_4509, undefined, t73369, uint32_t(1)); }))) || ((({ Value t73370 = get(r4_39466, NM(140), SITE(45026)); less(t73370, Value((1.6 * num(get(r4_39466, NM(4), SITE(45027))))), 1); }) && ({ Value t73371 = get(r4_39466, NM(13), SITE(45028)); less(t73371, Value((0.3 * num(get(r4_39466, NM(433), SITE(45029))))), 1); })) && less(get(r4_39466, NM(4), SITE(45030)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39476 = Jmax(0.0, (num(i_39467) - 60.0));
for (; ({ double t73374 = e_39476; (t73374 < ({ Value t73373 = lengthOf(L5_39456, SITE(45031)); Jmin(num(t73373), num(add(i_39467, Value(7.0)))); })); }); (e_39476 = (e_39476 + 1.0))) {
{
Value q2_39477 = element(L5_39456, e_39476);
if (((equal(Value(e_39476), i_39467) || !f4569(q2_39477)) || less(get(q2_39477, NM(140), SITE(45032)), Value(1.5), 0))) {
continue;
}
Value g_39478 = ({ const Value t73375[] = {Value(({ Value t73376 = get(q2_39477, NM(369), SITE(45033)); (num(t73376) - num(get(r4_39466, NM(368), SITE(45034)))); }))}; call(G.abs10_4496, undefined, t73375, uint32_t(1)); });
if (((((lean6_39469 && ({ Value t73377 = get(r4_39466, NM(13), SITE(45035)); less(t73377, Value((0.3 * num(get(r4_39466, NM(433), SITE(45036))))), 0); })) && less(lengthOf(get(r4_39466, NM(124), SITE(45037)), SITE(45038)), Value(6.0), 0)) && less(get(r4_39466, NM(4), SITE(45039)), Value(3.5), 1)) && less(({ const Value t73378[] = {get(q2_39477, NM(186), SITE(45040)), get(r4_39466, NM(186), SITE(45041))}; call(G.far5_4502, undefined, t73378, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73379 = get(r4_39466, NM(1017), SITE(45042)); equal(t73379, ({ 0.0; undefined; })); })) {
(void)({ const Value t73381 = ({ const Value t73380[] = {r4_39466}; call(G.curled_4507, undefined, t73380, uint32_t(1)); }); set(r4_39466, NM(1017), t73381, SITE(45043)); t73381; });
}
if (truthy(({ const Value t73392 = ({ const Value t73388 = ({ const Value t73387 = ({ const Value t73385 = ({ const Value t73384 = ({ const Value t73383 = ({ const Value t73382 = get(r4_39466, NM(1017), SITE(45044)); !truthy(t73382) ? t73382 : Value(lean6_39469); }); !truthy(t73383) ? t73383 : Value(less(get(q2_39477, NM(4), SITE(45045)), Value(4.5), 1)); }); !truthy(t73384) ? t73384 : Value(less(get(q2_39477, NM(368), SITE(45046)), Value(1.35), 0)); }); !truthy(t73385) ? t73385 : Value(less(get(q2_39477, NM(204), SITE(45047)), Value(0.9), 1)); }); !truthy(t73387) ? t73387 : Value(less(({ const Value t73386[] = {get(q2_39477, NM(186), SITE(45048)), get(r4_39466, NM(186), SITE(45049))}; call(G.far5_4502, undefined, t73386, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73388) ? t73388 : Value(less(g_39478, Value(d_39473), 2)); }); !truthy(t73392) ? t73392 : Value(({ Value t73391 = ({ const Value t73389[] = {get(q2_39477, NM(321), SITE(45050)), get(q2_39477, NM(322), SITE(45051)), get(r4_39466, NM(321), SITE(45052)), get(r4_39466, NM(322), SITE(45053))}; call(G.cross4_4505, undefined, t73389, uint32_t(4)); }); less(t73391, Value((0.85 * ({ Value t73390 = get(q2_39477, NM(4), SITE(45054)); Jmax(num(t73390), num(get(r4_39466, NM(4), SITE(45055)))); }))), 1); })); }))) {
{
(void)({ const double t73393 = 1.0; set(r4_39466, NM(1873), Value(t73393), SITE(45056)); t73393; });
(void)(best2_39472 = null);
break;
}
}
if (((less(g_39478, Value(d_39473), 1) || ({ Value t73396 = ({ const Value t73394[] = {get(q2_39477, NM(321), SITE(45057)), get(q2_39477, NM(322), SITE(45058)), get(r4_39466, NM(321), SITE(45059)), get(r4_39466, NM(322), SITE(45060))}; call(G.cross4_4505, undefined, t73394, uint32_t(4)); }); less(t73396, Value((0.72 * ({ Value t73395 = get(q2_39477, NM(4), SITE(45061)); Jmax(num(t73395), num(get(r4_39466, NM(4), SITE(45062)))); }))), 0); })) || ({ Value t73397 = get(q2_39477, NM(369), SITE(45063)); less(t73397, Value((num(get(r4_39466, NM(369), SITE(45064))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39470 && ((less(({ const Value t73398[] = {get(q2_39477, NM(186), SITE(45065)), get(r4_39466, NM(186), SITE(45066))}; call(G.far5_4502, undefined, t73398, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39466, NM(140), SITE(45067)), Value(1.1), 0)) || ({ Value t73399 = get(r4_39466, NM(140), SITE(45068)); less(t73399, Value((num(get(q2_39477, NM(4), SITE(45069))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39469 && !flat12_39470)) {
continue;
}
if (truthy(({ const Value t73403 = ({ const Value t73401 = told5_39471; !truthy(t73401) ? t73401 : Value((flat12_39470 || less(({ const Value t73400[] = {get(q2_39477, NM(186), SITE(45070)), get(r4_39466, NM(186), SITE(45071))}; call(G.far5_4502, undefined, t73400, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73403) ? t73403 : Value(less(({ const Value t73402[] = {L5_39456, r4_39466}; call(G.lit32_4506, undefined, t73402, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73404 = 1.0; set(r4_39466, NM(1867), Value(t73404), SITE(45072)); t73404; });
(void)(best2_39472 = null);
break;
}
}
(void)(d_39473 = (num(g_39478) - (less(Value(e_39476), i_39467, 0) ? 0.05 : 0.0)));
(void)(best2_39472 = q2_39477);
}
} }
if (truthy(({ const Value t73407 = best2_39472; !truthy(t73407) ? t73407 : Value(!truthy(({ const Value t73405 = roofs_39458; ({ const Value t73406[] = {best2_39472}; invoke(t73405, NM(84), SITE(45073), t73406, uint32_t(1)); }); }))); }))) {
{
Value n3_39479 = lengthOf(({ const Value t73408 = L5_39456; ({ const Value t73409[] = {Value(function(w4572, "", 1, {r4_39466}, 2))}; invoke(t73408, NM(70), SITE(45074), t73409, uint32_t(1)); }); }), SITE(45075));
if ((flat12_39470 && less(n3_39479, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73410 = roofs_39458; ({ const Value t73411[] = {best2_39472, r4_39466}; invoke(t73410, NM(76), SITE(45076), t73411, uint32_t(2)); }); });
(void)({ const Value t73412 = best2_39472; set(r4_39466, NM(1866), t73412, SITE(45077)); t73412; });
}
}
return undefined;
}
// function 137184
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39487 = c.fn->held_()[0];  Value s2_39494 = c[0]; 
return Value((((!truthy(get(s2_39494, NM(136), SITE(45103))) && ({ Value t73423 = ({ const Value t73422[] = {get(s2_39494, NM(321), SITE(45104)), get(s2_39494, NM(322), SITE(45105)), get(q2_39487, NM(321), SITE(45106)), get(q2_39487, NM(322), SITE(45107))}; call(G.cross4_4505, undefined, t73422, uint32_t(4)); }); less(t73423, Value((0.3 * num(get(q2_39487, NM(4), SITE(45108))))), 1); })) && ({ Value t73424 = get(s2_39494, NM(368), SITE(45109)); less(t73424, Value((num(get(q2_39487, NM(368), SITE(45110))) - 0.3)), 0); })) && ({ Value t73425 = get(s2_39494, NM(369), SITE(45111)); less(t73425, Value((num(get(q2_39487, NM(368), SITE(45112))) - 0.5)), 1); })));
}
// faces2 137642
Value f4616(Value f3_39655, Value card5_39656, Value put7_39657, Value tone3_39658, Value V5_39659, Value cut3_39660) { Globals& G = *now_; if (missing(V5_39659)) V5_39659 = construct(G.Walls_4518, nullptr, uint32_t(0)); if (missing(cut3_39660)) cut3_39660 = null; 
Value c0_39661 = (truthy(cut3_39660) ? element(cut3_39660, 0.0) : Value((-1000000000.0))); Value c1_39662 = (truthy(cut3_39660) ? element(cut3_39660, 1.0) : Value(1000000000.0));
double W9_39665 = ({ Value t73816 = get(card5_39656, NM(322), SITE(45577)); (num(t73816) - num(get(card5_39656, NM(321), SITE(45578)))); }); double T6_39666 = ({ Value t73817 = get(card5_39656, NM(369), SITE(45579)); (num(t73817) - num(get(card5_39656, NM(368), SITE(45580)))); }); Value U2_39667 = Value(function(w4621, "U2", 2, {card5_39656, Value(W9_39665), Value(T6_39666)}, 2));
for (Walk t73818(get(f3_39655, NM(117), SITE(45581))); t73818.next();) { Value s2_39677 = t73818.now();
{
Box* at19_39683 = box();
Box* ex_39684 = box();
Box* eb_39685 = box();
Box* col_39688 = box();
Box* B14_39689 = box();
Box* D11_39690 = box();
Box* over25_39695 = box();
Value roof6_39678 = Value(function(w4622, "roof6", 2, {c0_39661, c1_39662, s2_39677, Value(reinterpret_cast<uint64_t>(D11_39690), 0), Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(col_39688), 0), tone3_39658, Value(reinterpret_cast<uint64_t>(over25_39695), 0), cut3_39660, card5_39656, Value(reinterpret_cast<uint64_t>(ex_39684), 0), Value(reinterpret_cast<uint64_t>(eb_39685), 0), U2_39667, V5_39659, Value(reinterpret_cast<uint64_t>(at19_39683), 0), f3_39655}, 0)); Value hull32_39679 = Value(function(w4632, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0), s2_39677, Value(reinterpret_cast<uint64_t>(col_39688), 0), U2_39667, Value(reinterpret_cast<uint64_t>(ex_39684), 0), Value(reinterpret_cast<uint64_t>(eb_39685), 0), V5_39659, Value(reinterpret_cast<uint64_t>(at19_39683), 0)}, 0)); Value ring7_39680 = Value(function(w4638, "ring7", 4, {s2_39677, Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0), Value(reinterpret_cast<uint64_t>(ex_39684), 0), Value(reinterpret_cast<uint64_t>(eb_39685), 0), V5_39659, Value(reinterpret_cast<uint64_t>(at19_39683), 0)}, 0)); Value round14_39681 = Value(function(w4640, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0), tone3_39658, U2_39667, card5_39656, V5_39659, Value(reinterpret_cast<uint64_t>(at19_39683), 0), Value(W9_39665), Value(T6_39666), Value(reinterpret_cast<uint64_t>(ex_39684), 0), Value(reinterpret_cast<uint64_t>(eb_39685), 0)}, 0));
if ((less(get(s2_39677, NM(321), SITE(45582)), c1_39662, 3) || less(get(s2_39677, NM(322), SITE(45583)), c0_39661, 2))) {
continue;
}
Value P15_39682 = ({ const Value t73819[] = {s2_39677}; call(put7_39657, undefined, t73819, uint32_t(1)); });
if (!truthy(P15_39682)) {
continue;
}
const Value t73820 = P15_39682; needObject(t73820); at19_39683->v = get(t73820, NM(81), SITE(45584)); ex_39684->v = get(t73820, NM(1879), SITE(45585)); eb_39685->v = get(t73820, NM(1880), SITE(45586)); col_39688->v = ({ const Value t73825 = f4653(s2_39677, card5_39656, tone3_39658); truthy(t73825) ? t73825 : (truthy(get(tone3_39658, NM(607), SITE(45593))) ? get(tone3_39658, NM(621), SITE(45587)) : ({ const Value t73821 = tone3_39658; ({ const Value t73822[] = {({ Value t73823 = get(s2_39677, NM(321), SITE(45588)); add(t73823, Value((0.12 * num(get(s2_39677, NM(4), SITE(45589)))))); }), ({ Value t73824 = get(s2_39677, NM(368), SITE(45590)); add(t73824, Value((0.4 * num(get(s2_39677, NM(140), SITE(45591)))))); })}; invoke(t73821, NM(1128), SITE(45592), t73822, uint32_t(2)); }); })); }); B14_39689->v = get(s2_39677, NM(129), SITE(45594)); D11_39690->v = get(s2_39677, NM(1074), SITE(45595)); Value r4_39691 = get(s2_39677, NM(565), SITE(45596)); Value side8_39692 = ({ const Value t73826[] = {s2_39677, col_39688->v, tone3_39658}; call(G.flank3_4522, undefined, t73826, uint32_t(3)); }); Value rc_39693 = (truthy(r4_39691) ? ({ const Value t73831 = f4653(r4_39691, card5_39656, tone3_39658); truthy(t73831) ? t73831 : ({ const Value t73827 = tone3_39658; ({ const Value t73828[] = {Value((num(({ Value t73829 = get(r4_39691, NM(321), SITE(45597)); add(t73829, get(r4_39691, NM(322), SITE(45598))); })) / 2.0)), ({ Value t73830 = get(r4_39691, NM(368), SITE(45599)); add(t73830, Value((0.3 * num(get(r4_39691, NM(140), SITE(45600)))))); })}; invoke(t73827, NM(1128), SITE(45601), t73828, uint32_t(2)); }); }); }) : ({ const Value t73841 = ({ Value t73833; t73833 = ({ const Value t73834 = get(s2_39677, NM(1266), SITE(45602)); if (t73834.none()) goto L73832; get(t73834, NM(186), SITE(45603)); }); L73832: t73833; }); truthy(t73841) ? t73841 : (truthy(({ const Value t73840 = ({ const Value t73836 = get(s2_39677, NM(1875), SITE(45605)); !truthy(t73836) ? t73836 : get(tone3_39658, NM(1771), SITE(45606)); }); !truthy(t73840) ? t73840 : Value(({ Value t73839 = ({ const Value t73837[] = {col_39688->v}; call(G.lum_4501, undefined, t73837, uint32_t(1)); }); less(t73839, Value((1.3 * num(({ const Value t73838[] = {get(tone3_39658, NM(1771), SITE(45607))}; call(G.lum_4501, undefined, t73838, uint32_t(1)); })))), 1); })); })) ? get(tone3_39658, NM(1771), SITE(45604)) : ({ const Value t73835[] = {col_39688->v, Value(0.72)}; call(G.dark4_4529, undefined, t73835, uint32_t(2)); })); }));

over25_39695->v = Value(array());

if (truthy(({ const Value t73842 = cut3_39660; !truthy(t73842) ? t73842 : Value(!equal(get(s2_39677, NM(83), SITE(45608)), TX(2613))); }))) {
{
double m3_39879 = (num(({ Value t73843 = get(s2_39677, NM(321), SITE(45609)); add(t73843, get(s2_39677, NM(322), SITE(45610))); })) / 2.0);
if ((less(Value(m3_39879), c0_39661, 0) || less(Value(m3_39879), c1_39662, 3))) {
continue;
}
}
}
if (equal(get(s2_39677, NM(83), SITE(45611)), TX(143))) {
{
(void)({ const Value t73844[] = {get(s2_39677, NM(124), SITE(45612)), s2_39677, get(s2_39677, NM(570), SITE(45613))}; call(round14_39681, undefined, t73844, uint32_t(3)); });
if (truthy(get(P15_39682, NM(1122), SITE(45614)))) {
{
Value g_39880 = ({ const Value t73845[] = {get(s2_39677, NM(124), SITE(45615)), add(get(s2_39677, NM(368), SITE(45616)), Value(0.1))}; call(G.span5_4498, undefined, t73845, uint32_t(2)); });
if (truthy(g_39880)) {
(void)({ const Value t73846[] = {Value(({ Value t73847 = element(g_39880, 1.0); (num(t73847) - num(element(g_39880, 0.0))); })), Value(({ Value t73848 = get(s2_39677, NM(368), SITE(45617)); (num(t73848) - num(get(P15_39682, NM(1122), SITE(45618)))); })), get(s2_39677, NM(368), SITE(45619)), (truthy(get(P15_39682, NM(619), SITE(45623))) ? ({ const Value t73849[] = {({ const Value t73850 = get(s2_39677, NM(186), SITE(45620)); truthy(t73850) ? t73850 : get(tone3_39658, NM(1104), SITE(45621)); }), Value(0.8)}; call(G.dark4_4529, undefined, t73849, uint32_t(2)); }) : get(tone3_39658, NM(1104), SITE(45622)))}; call(ring7_39680, undefined, t73846, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39677, NM(83), SITE(45624)), TX(2614))) {
(void)call(hull32_39679, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39677, NM(83), SITE(45625)), TX(1081))) {
{
Value g_39881 = ({ const Value t73851[] = {({ const double t73853 = (({ Value t73852 = get(s2_39677, NM(4), SITE(45626)); (num(t73852) - num(get(s2_39677, NM(13), SITE(45627)))); }) / 2.0); truthy(t73853) ? Value(t73853) : get(s2_39677, NM(4), SITE(45628)); }), Value(0.0), Value((num(D11_39690->v) / 2.0))}; call(G.clamp4_264, undefined, t73851, uint32_t(3)); });
(void)({ const Value t73854[] = {({ Obj* t73855 = object(4); copyInto(t73855, s2_39677); t73855->put(NM(538), Value(({ Value t73856 = get(s2_39677, NM(538), SITE(45629)); Jmax(num(t73856), (0.36 * num(get(s2_39677, NM(140), SITE(45630))))); }))); t73855->put(NM(1864), Value(({ Value t73857 = get(s2_39677, NM(1864), SITE(45631)); Jmax(num(t73857), (0.36 * num(get(s2_39677, NM(140), SITE(45632))))); }))); t73855->put(NM(158), g_39881); Value{t73855}; }), null}; call(roof6_39678, undefined, t73854, uint32_t(2)); });
Value e_39882 = ({ const Value t73860 = ({ const Value t73858 = f4617(get(s2_39677, NM(124), SITE(45633)), cut3_39660, c0_39661, c1_39662); !truthy(t73858) ? t73858 : Value(less(get(P15_39682, NM(1122), SITE(45634)), Value(0.3), 1)); }); !truthy(t73860) ? t73860 : ({ const Value t73859[] = {get(s2_39677, NM(124), SITE(45635)), add(get(s2_39677, NM(368), SITE(45636)), Value(0.15))}; call(G.span5_4498, undefined, t73859, uint32_t(2)); }); });
if (truthy(e_39882)) {
{
Value d_39883 = get(P15_39682, NM(1122), SITE(45637)); double w_39884 = (0.8 * num(d_39883)); Value y12_39885 = add(get(s2_39677, NM(368), SITE(45638)), Value(0.05)); double y_39886 = (num(y12_39885) - num(d_39883)); Value c2_39887 = ({ const Value t73861 = get(tone3_39658, NM(561), SITE(45639)); truthy(t73861) ? t73861 : col_39688->v; }); double k_39888 = 0.62; double h4_39889 = 0.78; Value l_39890 = listed({listed({element(e_39882, 0.0), B14_39689->v}), listed({element(e_39882, 1.0), B14_39689->v}), listed({element(e_39882, 1.0), add(B14_39689->v, D11_39690->v)}), listed({element(e_39882, 0.0), add(B14_39689->v, D11_39690->v)})}); Value o_39891 = listed({listed({Value((num(element(e_39882, 0.0)) - w_39884)), Value((num(B14_39689->v) - w_39884))}), listed({add(element(e_39882, 1.0), Value(w_39884)), Value((num(B14_39689->v) - w_39884))}), listed({add(element(e_39882, 1.0), Value(w_39884)), add(add(B14_39689->v, D11_39690->v), Value(w_39884))}), listed({Value((num(element(e_39882, 0.0)) - w_39884)), add(add(B14_39689->v, D11_39690->v), Value(w_39884))})}); Value N8_39892 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39893 = box(Value(0.0));
for (bool t73862 = false;; t73862 = true) { if (t73862) { i_39893 = box(i_39893->v); (i_39893->v = Value((num(i_39893->v) + 1.0)));
 } if (!less(i_39893->v, Value(4.0), 0)) break;
{
double j_39894 = Jmod(num(add(i_39893->v, Value(1.0))), 4.0);
(void)({ Value t73864 = listed({listed({element(element(l_39890, i_39893->v), 0.0), y12_39885, element(element(l_39890, i_39893->v), 1.0)}), listed({element(element(l_39890, j_39894), 0.0), y12_39885, element(element(l_39890, j_39894), 1.0)}), listed({element(element(o_39891, j_39894), 0.0), Value(y_39886), element(element(o_39891, j_39894), 1.0)}), listed({element(element(o_39891, i_39893->v), 0.0), Value(y_39886), element(element(o_39891, i_39893->v), 1.0)})}); double t73865 = G.ROOF6_4525; Value t73866 = ({ double t73863 = (num(element(element(N8_39892, i_39893->v), 0.0)) * h4_39889); f4651(Value(t73863), k_39888, (num(element(element(N8_39892, i_39893->v), 1.0)) * h4_39889), ex_39684, eb_39685); }); f4654(t73864, t73865, c2_39887, t73866, Value(function(w4658, "", 3, {Value(reinterpret_cast<uint64_t>(i_39893), 0)}, 2)), undefined, V5_39659, at19_39683); });
}
} }
}
}
}
} else {
{
Box* blind_39910 = box();
Value p0_39898 = f4617(get(s2_39677, NM(124), SITE(45640)), cut3_39660, c0_39661, c1_39662);
if (!truthy(p0_39898)) {
continue;
}
Value p_39899 = ({ const Value t73867[] = {p0_39898}; call(G.ccw_4512, undefined, t73867, uint32_t(1)); });
if (!truthy(get(s2_39677, NM(1875), SITE(45641)))) {
(void)({ Value t73869 = Value(function(w4659, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39689), 0)}, 2)); Value t73870 = f4651(Value(0.0), 0.0, (-1.0), ex_39684, eb_39685); f4656(p0_39898, t73869, t73870, ({ const Value t73868 = get(s2_39677, NM(186), SITE(45642)); truthy(t73868) ? t73868 : col_39688->v; }), U2_39667, over25_39695, s2_39677, f3_39655, V5_39659, at19_39683); });
}
for (Walk t73871(({ const Value t73872[] = {p_39899}; call(G.pieces2_4516, undefined, t73872, uint32_t(1)); })); t73871.next();) { Value e2_39912 = t73871.now();
(void)({ Value t73876 = ({ const Value t73873 = e2_39912; ({ const Value t73874[] = {Value(function(w4660, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0)}, 2))}; invoke(t73873, NM(16), SITE(45643), t73874, uint32_t(1)); }); }); double t73877 = G.PLAIN6_4526; Value t73878 = ({ const Value t73875[] = {col_39688->v, Value(0.9)}; call(G.dark4_4529, undefined, t73875, uint32_t(2)); }); f4654(t73876, t73877, t73878, f4651(Value(0.0), 0.0, 1.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
Value e_39900 = get(s2_39677, NM(569), SITE(45644)); bool tall2_39901 = (equal(get(s2_39677, NM(1869), SITE(45645)), TX(1987)) || (!truthy(get(s2_39677, NM(424), SITE(45646))) && (((less(get(s2_39677, NM(1054), SITE(45647)), Value(2.0), 1) && less(get(s2_39677, NM(4), SITE(45648)), Value(4.0), 1)) && less(D11_39690->v, Value(3.0), 1)) || (((((!truthy(r4_39691) && !truthy(get(s2_39677, NM(1266), SITE(45649)))) && ({ Value t73879 = get(s2_39677, NM(13), SITE(45650)); less(t73879, Value((0.8 * num(get(s2_39677, NM(433), SITE(45651))))), 1); })) && ((less(lengthOf(e_39900, SITE(45652)), Value(9.0), 1) || (less(get(s2_39677, NM(140), SITE(45653)), Value(14.0), 1) && less(get(s2_39677, NM(1708), SITE(45654)), Value(6.0), 1))) || (less(get(s2_39677, NM(140), SITE(45655)), Value(30.0), 1) && less(get(s2_39677, NM(4), SITE(45656)), Value(10.0), 1)))) && less(get(s2_39677, NM(4), SITE(45657)), Value(4.0), 1)) && !truthy(({ const Value t73880 = get(f3_39655, NM(117), SITE(45658)); ({ const Value t73881[] = {Value(function(w4661, "", 1, {s2_39677, Value(reinterpret_cast<uint64_t>(B14_39689), 0)}, 2))}; invoke(t73880, NM(73), SITE(45659), t73881, uint32_t(1)); }); }))))));
const Value t73882 = (((!tall2_39901 && less(lengthOf(e_39900, SITE(45660)), Value(1.0), 1)) && less(D11_39690->v, Value(3.0), 1)) ? f4603(s2_39677, D11_39690->v) : G.BARE5_4520); needObject(t73882); Value win3_39902 = get(t73882, NM(154), SITE(45661)); Value y02_39903 = get(t73882, NM(368), SITE(45662)); Value dy_39904 = get(t73882, NM(558), SITE(45663)); Value nc_39905 = get(t73882, NM(1878), SITE(45664));
Value mute_39906 = Value(array());
if (tall2_39901) {
{
for (Walk t73883(({ const Value t73885 = get(f3_39655, NM(554), SITE(45665)); truthy(t73885) ? t73885 : Value(array()); })); t73883.next();) { const Value t73884 = listOf(t73883.now()); Value x_39915 = element(t73884, 0.0); Value y_39916 = element(t73884, 1.0); Value h4_39917 = element(t73884, 2.0);
if ((((less(x_39915, Value((num(get(s2_39677, NM(321), SITE(45666))) - 0.2)), 1) && less(x_39915, add(get(s2_39677, NM(322), SITE(45667)), Value(0.2)), 0)) && less(y_39916, Value((num(get(s2_39677, NM(368), SITE(45668))) - 0.2)), 1)) && less(y_39916, add(get(s2_39677, NM(369), SITE(45669)), Value(0.2)), 0))) {
(void)({ const Value t73886 = mute_39906; ({ const Value t73887[] = {listed({Value((less(y_39916, add(get(s2_39677, NM(368), SITE(45670)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_39916) - (1.1 * num(h4_39917))) - 0.15))), add(add(y_39916, Value((1.1 * num(h4_39917)))), Value(0.15))})}; invoke(t73886, NM(2), SITE(45671), t73887, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73888 = mute_39906; ({ const Value t73889[] = {Value(function(w4662, "", 2, {}, 2))}; invoke(t73888, NM(78), SITE(45672), t73889, uint32_t(1)); }); });

Value wall6_39908 = Value(function(w4664, "wall6", 3, {side8_39692, mute_39906, Value(reinterpret_cast<uint64_t>(blind_39910), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0), Value(reinterpret_cast<uint64_t>(ex_39684), 0), Value(reinterpret_cast<uint64_t>(eb_39685), 0), Value(tall2_39901), Value(reinterpret_cast<uint64_t>(B14_39689), 0), s2_39677, U2_39667, c0_39661, c1_39662, win3_39902, nc_39905, y02_39903, dy_39904, V5_39659, Value(reinterpret_cast<uint64_t>(at19_39683), 0), f3_39655, tone3_39658, card5_39656, Value(W9_39665), Value(T6_39666)}, 2));

blind_39910->v = Value((((((((((((!truthy(win3_39902) && !tall2_39901) && !truthy(get(s2_39677, NM(1875), SITE(45673)))) && !truthy(get(P15_39682, NM(619), SITE(45674)))) && less(get(s2_39677, NM(1708), SITE(45675)), Value(3.0), 1)) && less(get(s2_39677, NM(368), SITE(45676)), Value(1.0), 0)) && less(get(s2_39677, NM(140), SITE(45677)), Value(2.6), 1)) && less(get(s2_39677, NM(140), SITE(45678)), Value(8.5), 0)) && less(get(s2_39677, NM(4), SITE(45679)), Value(4.0), 1)) && less(get(s2_39677, NM(4), SITE(45680)), Value(30.0), 0)) && less(D11_39690->v, Value(5.0), 1)) && less(D11_39690->v, Value(30.0), 0)));
{ double i_39992 = 0.0;
for (; ({ double t73891 = i_39992; less(Value(t73891), lengthOf(p_39899, SITE(45681)), 0); }); (i_39992 = (i_39992 + 1.0))) {
{
Value a2_39993 = element(p_39899, i_39992); Value b_39994 = element(p_39899, ({ double t73892 = (i_39992 + 1.0); Jmod(t73892, num(lengthOf(p_39899, SITE(45682)))); })); double dx_39995 = ({ Value t73893 = element(b_39994, 0.0); (num(t73893) - num(element(a2_39993, 0.0))); }); double dy__39996 = ({ Value t73894 = element(b_39994, 1.0); (num(t73894) - num(element(a2_39993, 1.0))); }); double g_39997 = Jhypot(dx_39995, dy__39996);
if (truthy(({ const bool t73895 = (g_39997 < 0.03); t73895 ? Value(t73895) : f4620(a2_39993, b_39994, cut3_39660, c0_39661, c1_39662); }))) {
continue;
}
double nx_39998 = (dy__39996 / g_39997); double ny_39999 = ((-dx_39995) / g_39997); Value q2_40000 = listed({listed({element(a2_39993, 0.0), element(a2_39993, 1.0), B14_39689->v}), listed({element(a2_39993, 0.0), element(a2_39993, 1.0), add(B14_39689->v, D11_39690->v)}), listed({element(b_39994, 0.0), element(b_39994, 1.0), add(B14_39689->v, D11_39690->v)}), listed({element(b_39994, 0.0), element(b_39994, 1.0), B14_39689->v})});
if (less(({ const Value t73896[] = {Value(nx_39998)}; call(G.abs10_4496, undefined, t73896, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_40001 = (truthy(({ const Value t73904 = ({ const Value t73902 = ({ const Value t73900 = ({ const Value t73898 = r4_39691; !truthy(t73898) ? t73898 : Value(!equal(get(r4_39691, NM(83), SITE(45685)), TX(143))); }); !truthy(t73900) ? t73900 : Value(({ Value t73899 = get(r4_39691, NM(158), SITE(45686)); equal(t73899, ({ 0.0; undefined; })); })); }); !truthy(t73902) ? t73902 : Value(({ Value t73901 = get(r4_39691, NM(368), SITE(45687)); less(t73901, add(get(s2_39677, NM(368), SITE(45688)), Value(1.0)), 1); })); }); !truthy(t73904) ? t73904 : ({ const Value t73903[] = {r4_39691, Value((nx_39998 > 0.0))}; call(G.hips_4530, undefined, t73903, uint32_t(2)); }); })) ? f4663(q2_40000, Value(({ Value t73897 = get(s2_39677, NM(369), SITE(45683)); Jmin(num(t73897), num(add(get(r4_39691, NM(368), SITE(45684)), Value(0.02)))); })), (-1.0)) : q2_40000);
if (truthy(e2_40001)) {
(void)f4664(e2_40001, element(a2_39993, 0.0), Value(Jsign(nx_39998)), side8_39692, mute_39906, blind_39910, D11_39690, ex_39684, eb_39685, tall2_39901, B14_39689, s2_39677, U2_39667, c0_39661, c1_39662, win3_39902, nc_39905, y02_39903, dy_39904, V5_39659, at19_39683, f3_39655, tone3_39658, card5_39656, W9_39665, T6_39666);
}
}
} else {
if ((ny_39999 < 0.0)) {
{
if ((less(({ const Value t73905[] = {Value(nx_39998)}; call(G.abs10_4496, undefined, t73905, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39677, NM(368), SITE(45689)), Value(1.4), 1) && !truthy(get(s2_39677, NM(176), SITE(45690)))))) {
(void)({ double t73907 = G.PLAIN6_4526; Value t73908 = ({ const Value t73906[] = {col_39688->v, Value(0.5)}; call(G.dark4_4529, undefined, t73906, uint32_t(2)); }); f4654(q2_40000, t73907, t73908, f4651(Value(nx_39998), ny_39999, 0.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
}
} else {
if (truthy(({ const Value t73909 = r4_39691; !truthy(t73909) ? t73909 : Value((ny_39999 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39677, NM(1266), SITE(45691)))) {
continue;
} else {
(void)({ double t73912 = ((ny_39999 > 0.97) ? G.PLAIN6_4526 : G.ROOF6_4525); Value t73913 = ({ const Value t73911 = get(tone3_39658, NM(561), SITE(45692)); truthy(t73911) ? t73911 : ((ny_39999 > 0.97) ? (less(get(s2_39677, NM(4), SITE(45694)), Value(2.0), 0) ? ({ const Value t73910[] = {col_39688->v, Value(0.8)}; call(G.dark4_4529, undefined, t73910, uint32_t(2)); }) : get(tone3_39658, NM(212), SITE(45693))) : rc_39693); }); Value t73914 = f4651(Value(nx_39998), ny_39999, 0.0, ex_39684, eb_39685); f4654(q2_40000, t73912, t73913, t73914, Value(function(w4679, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39689), 0)}, 2)), undefined, V5_39659, at19_39683); });
}
}
}
}
}
} }
if (truthy(get(s2_39677, NM(1266), SITE(45695)))) {
{
Value t_40005 = get(s2_39677, NM(1266), SITE(45696)); double o_40006 = 0.45; double xm_40008 = (num(({ Value t73915 = get(s2_39677, NM(321), SITE(45697)); add(t73915, get(s2_39677, NM(322), SITE(45698))); })) / 2.0); Value top3_40009 = get(t_40005, NM(369), SITE(45699)); Value C7_40010 = ({ const Value t73916 = get(tone3_39658, NM(561), SITE(45700)); truthy(t73916) ? t73916 : rc_39693; });
Value ax2_40011 = Value(xm_40008);
for (Walk t73917(get(t_40005, NM(124), SITE(45701))); t73917.next();) { Value q2_40017 = t73917.now();
if (({ Value t73918 = element(q2_40017, 1.0); less(t73918, Value((num(top3_40009) - 0.02)), 1); })) {
(void)(ax2_40011 = element(q2_40017, 0.0));
}
}
Value ax0_40012 = ax2_40011;
for (Walk t73919(listed({listed({get(t_40005, NM(321), SITE(45702)), Value((-1.0))}), listed({get(t_40005, NM(322), SITE(45703)), Value(1.0)})})); t73919.next();) { const Value t73920 = listOf(t73919.now()); Value xx_40018 = element(t73920, 0.0); Value sx_40019 = element(t73920, 1.0);
{
Box* x_40020 = box(xx_40018); Value ax3_40021 = ax0_40012; Value top4_40022 = get(t_40005, NM(369), SITE(45704)); Box* y_40023 = box(Value(f4680(x_40020->v, true, t_40005)));

if ((less(Value(({ Value t73921 = x_40020->v; Jmax(num(t73921), num(ax3_40021)); })), c0_39661, 2) || less(Value(({ Value t73922 = x_40020->v; Jmin(num(t73922), num(ax3_40021)); })), c1_39662, 3))) {
continue;
}
{
Value v_40029 = ({ const Value t73923[] = {ax3_40021, c0_39661, c1_39662}; call(G.clamp4_264, undefined, t73923, uint32_t(3)); }); Value w_40030 = ({ const Value t73924[] = {x_40020->v, c0_39661, c1_39662}; call(G.clamp4_264, undefined, t73924, uint32_t(3)); });
(void)(top4_40022 = f4681(v_40029, xx_40018, t_40005, ax0_40012));
(void)(y_40023->v = f4681(w_40030, xx_40018, t_40005, ax0_40012));
(void)(ax3_40021 = v_40029);
(void)(x_40020->v = w_40030);
}
double g_40025 = ({ const double t73928 = ({ double t73927 = ({ Value t73925 = top4_40022; (num(t73925) - num(y_40023->v)); }); Jhypot(t73927, ({ Value t73926 = ax3_40021; (num(t73926) - num(x_40020->v)); })); }); truthy(t73928) ? t73928 : 1.0; }); Value n3_40026 = ({ double t73932 = ((num(sx_40019) * ({ Value t73929 = top4_40022; (num(t73929) - num(y_40023->v)); })) / g_40025); f4651(Value(t73932), (num(({ const Value t73930[] = {Value(({ Value t73931 = ax3_40021; (num(t73931) - num(x_40020->v)); }))}; call(G.abs10_4496, undefined, t73930, uint32_t(1)); })) / g_40025), 0.0, ex_39684, eb_39685); }); double th2_40027 = 0.22;
(void)({ Value t73933 = listed({listed({x_40020->v, y_40023->v, Value((num(B14_39689->v) - o_40006))}), listed({x_40020->v, y_40023->v, add(add(B14_39689->v, D11_39690->v), Value(o_40006))}), listed({ax3_40021, top4_40022, add(add(B14_39689->v, D11_39690->v), Value(o_40006))}), listed({ax3_40021, top4_40022, Value((num(B14_39689->v) - o_40006))})}); double t73934 = G.ROOF6_4525; f4654(t73933, t73934, C7_40010, n3_40026, Value(function(w4682, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(x_40020), 0), Value(reinterpret_cast<uint64_t>(y_40023), 0)}, 2)), undefined, V5_39659, at19_39683); });
(void)({ Value t73936 = listed({listed({x_40020->v, Value((num(y_40023->v) - th2_40027)), Value((num(B14_39689->v) - o_40006))}), listed({x_40020->v, Value((num(y_40023->v) - th2_40027)), add(add(B14_39689->v, D11_39690->v), Value(o_40006))}), listed({ax3_40021, Value((num(top4_40022) - th2_40027)), add(add(B14_39689->v, D11_39690->v), Value(o_40006))}), listed({ax3_40021, Value((num(top4_40022) - th2_40027)), Value((num(B14_39689->v) - o_40006))})}); double t73937 = G.PLAIN6_4526; Value t73938 = ({ const Value t73935[] = {rc_39693, Value(0.5)}; call(G.dark4_4529, undefined, t73935, uint32_t(2)); }); f4654(t73936, t73937, t73938, f4651(Value(0.0), (-1.0), 0.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
(void)({ Value t73940 = listed({listed({x_40020->v, Value((num(y_40023->v) - th2_40027)), Value((num(B14_39689->v) - o_40006))}), listed({x_40020->v, y_40023->v, Value((num(B14_39689->v) - o_40006))}), listed({x_40020->v, y_40023->v, add(add(B14_39689->v, D11_39690->v), Value(o_40006))}), listed({x_40020->v, Value((num(y_40023->v) - th2_40027)), add(add(B14_39689->v, D11_39690->v), Value(o_40006))})}); double t73941 = G.PLAIN6_4526; Value t73942 = ({ const Value t73939[] = {rc_39693, Value(0.8)}; call(G.dark4_4529, undefined, t73939, uint32_t(2)); }); f4654(t73940, t73941, t73942, f4651(sx_40019, 0.0, 0.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
}
{
Value q2_40034 = f4617(get(t_40005, NM(124), SITE(45705)), cut3_39660, c0_39661, c1_39662);
if (truthy(q2_40034)) {
(void)({ Value t73943 = Value(function(w4683, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(o_40006)}, 2)); f4656(q2_40034, t73943, f4651(Value(0.0), 0.0, (-1.0), ex_39684, eb_39685), rc_39693, U2_39667, over25_39695, s2_39677, f3_39655, V5_39659, at19_39683); });
}
}
if ((less(get(t_40005, NM(321), SITE(45706)), c0_39661, 1) && less(get(t_40005, NM(322), SITE(45707)), c1_39662, 0))) {
(void)({ Value t73947 = ({ const Value t73945 = ({ const Value t73944[] = {listed({listed({get(t_40005, NM(321), SITE(45708)), Value(f4680(get(t_40005, NM(321), SITE(45709)), true, t_40005))}), listed({ax2_40011, top3_40009}), listed({get(t_40005, NM(322), SITE(45710)), Value(f4680(get(t_40005, NM(322), SITE(45711)), true, t_40005))}), listed({ax2_40011, Value((num(top3_40009) - 0.3))})})}; call(G.ccw_4512, undefined, t73944, uint32_t(1)); }); ({ const Value t73946[] = {Value(function(w4684, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0), Value(o_40006)}, 2))}; invoke(t73945, NM(16), SITE(45712), t73946, uint32_t(1)); }); }); double t73948 = G.PLAIN6_4526; f4654(t73947, t73948, rc_39693, f4651(Value(0.0), 0.0, 1.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
}
}
if (truthy(r4_39691)) {
(void)({ const Value t73949[] = {r4_39691, wall6_39908}; call(roof6_39678, undefined, t73949, uint32_t(2)); });
}
if (less(get(P15_39682, NM(1122), SITE(45713)), Value(0.05), 1)) {
{
Value y12_40036 = add(get(s2_39677, NM(368), SITE(45714)), Value(0.02)); double y_40037 = (num(y12_40036) - num(get(P15_39682, NM(1122), SITE(45715)))); Value c2_40038 = (truthy(get(P15_39682, NM(619), SITE(45719))) ? ({ const Value t73950[] = {({ const Value t73951 = get(s2_39677, NM(186), SITE(45716)); truthy(t73951) ? t73951 : get(tone3_39658, NM(1104), SITE(45717)); }), Value(0.8)}; call(G.dark4_4529, undefined, t73950, uint32_t(2)); }) : get(tone3_39658, NM(1104), SITE(45718))); Value g_40039 = ({ const Value t73954 = ({ const Value t73953 = ({ const Value t73952[] = {get(s2_39677, NM(124), SITE(45720)), add(get(s2_39677, NM(368), SITE(45721)), Value(0.15))}; call(G.span5_4498, undefined, t73952, uint32_t(2)); }); truthy(t73953) ? t73953 : listed({get(s2_39677, NM(321), SITE(45722)), get(s2_39677, NM(322), SITE(45723))}); }); ({ const Value t73955[] = {Value(function(w4685, "", 1, {c0_39661, c1_39662}, 2))}; invoke(t73954, NM(16), SITE(45724), t73955, uint32_t(1)); }); });
(void)({ Value t73956 = listed({listed({element(g_40039, 0.0), Value(y_40037), B14_39689->v}), listed({element(g_40039, 1.0), Value(y_40037), B14_39689->v}), listed({element(g_40039, 1.0), y12_40036, B14_39689->v}), listed({element(g_40039, 0.0), y12_40036, B14_39689->v})}); double t73957 = G.PLAIN6_4526; f4654(t73956, t73957, c2_40038, f4651(Value(0.0), 0.0, (-1.0), ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
for (Walk t73958(listed({listed({element(g_40039, 0.0), Value((-1.0))}), listed({element(g_40039, 1.0), Value(1.0)})})); t73958.next();) { const Value t73959 = listOf(t73958.now()); Value x_40041 = element(t73959, 0.0); Value sx_40042 = element(t73959, 1.0);
if ((less(x_40041, c0_39661, 1) && less(x_40041, c1_39662, 0))) {
(void)({ Value t73960 = listed({listed({x_40041, Value(y_40037), B14_39689->v}), listed({x_40041, Value(y_40037), add(B14_39689->v, D11_39690->v)}), listed({x_40041, y12_40036, add(B14_39689->v, D11_39690->v)}), listed({x_40041, y12_40036, B14_39689->v})}); double t73961 = G.PLAIN6_4526; f4654(t73960, t73961, c2_40038, f4651(sx_40042, 0.0, 0.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
}
(void)({ Value t73962 = listed({listed({element(g_40039, 0.0), Value(y_40037), add(B14_39689->v, D11_39690->v)}), listed({element(g_40039, 1.0), Value(y_40037), add(B14_39689->v, D11_39690->v)}), listed({element(g_40039, 1.0), y12_40036, add(B14_39689->v, D11_39690->v)}), listed({element(g_40039, 0.0), y12_40036, add(B14_39689->v, D11_39690->v)})}); double t73963 = G.PLAIN6_4526; f4654(t73962, t73963, c2_40038, f4651(Value(0.0), 0.0, 1.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
}
}
}
}
}
if (truthy(({ const Value t73964 = r4_39691; !truthy(t73964) ? t73964 : Value(equal(get(r4_39691, NM(83), SITE(45725)), TX(143))); }))) {
{
(void)({ const double t73965 = 0.0; set(over25_39695->v, NM(82), Value(t73965), SITE(45726)); t73965; });
(void)({ const Value t73966[] = {get(r4_39691, NM(124), SITE(45727)), r4_39691, Value(false)}; call(round14_39681, undefined, t73966, uint32_t(3)); });
}
}
}
}
return V5_39659;
}
// cuts2 137748
Value f4655(Value b_39861, Box* over25_39695, Value s2_39677, Value f3_39655) { Globals& G = *now_; 
if (truthy(({ const Value t74173 = ({ const Value t74172 = lengthOf(over25_39695->v, SITE(45852)); truthy(t74172) ? t74172 : get(over25_39695->v, NM(1072), SITE(45853)); }); truthy(t74173) ? t74173 : Value(equal(get(s2_39677, NM(83), SITE(45854)), TX(1081))); }))) {
return over25_39695->v;
}
for (Walk t74174(get(f3_39655, NM(117), SITE(45855))); t74174.next();) { Value q2_39862 = t74174.now();
{
if (((equal(q2_39862, s2_39677) || ({ Value t74175 = get(q2_39862, NM(126), SITE(45856)); less(t74175, get(s2_39677, NM(126), SITE(45857)), 0); })) || equal(get(q2_39862, NM(1869), SITE(45858)), TX(2611)))) {
continue;
}
Value bs_39863 = ({ const Value t74176[] = {Value(({ Value t74177 = get(q2_39862, NM(368), SITE(45859)); Jmax(num(t74177), num(get(s2_39677, NM(368), SITE(45860)))); }))}; call(b_39861, undefined, t74176, uint32_t(1)); });
bool level2_39864 = (less(({ const Value t74178[] = {Value((num(get(q2_39862, NM(129), SITE(45861))) - num(bs_39863)))}; call(G.abs10_4496, undefined, t74178, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74179[] = {get(q2_39862, NM(369), SITE(45862))}; call(b_39861, undefined, t74179, uint32_t(1)); }), bs_39863));
for (Walk t74180(listed({(level2_39864 ? null : q2_39862), get(q2_39862, NM(565), SITE(45863))})); t74180.next();) { Value e_39865 = t74180.now();
if (truthy(({ const Value t74182 = e_39865; !truthy(t74182) ? t74182 : Value(less(({ const Value t74181[] = {get(e_39865, NM(321), SITE(45864)), get(e_39865, NM(322), SITE(45865)), Value((num(get(s2_39677, NM(321), SITE(45866))) - 2.0)), add(get(s2_39677, NM(322), SITE(45867)), Value(2.0))}; call(G.cross4_4505, undefined, t74181, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74183 = over25_39695->v; ({ const Value t74184[] = {({ const Value t74185[] = {e_39865}; call(G.hull5_4517, undefined, t74185, uint32_t(1)); })}; invoke(t74183, NM(2), SITE(45868), t74184, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74186 = 1.0; set(over25_39695->v, NM(1072), Value(t74186), SITE(45869)); t74186; });
return over25_39695->v;
}
// back6 137849
Value f4673(Value x_39968, Value sx_39969, Value n3_39970, Value col2_39971, double high4_39972, Value s2_39677, Value f3_39655, Box* B14_39689, Box* D11_39690, Value tone3_39658, Value V5_39659, Box* at19_39683) { Globals& G = *now_; 
Value d_39976 = add(B14_39689->v, Value((num(D11_39690->v) * (0.5 + (0.25 * num(f4674(1.0, s2_39677, sx_39969))))))); Value y_39977 = get(s2_39677, NM(368), SITE(45919)); double top3_39978 = ({ Value t74254 = get(s2_39677, NM(369), SITE(45920)); Jmin(Jmin(num(t74254), num(add(y_39977, get(s2_39677, NM(140), SITE(45921))))), high4_39972); });
(void)({ Value t74256 = add(B14_39689->v, D11_39690->v); Value t74257 = add(y_39977, Value(0.45)); f4677(B14_39689->v, t74256, y_39977, t74257, ({ const Value t74255[] = {col2_39971, Value(0.7)}; call(G.dark4_4529, undefined, t74255, uint32_t(2)); }), MISSING, x_39968, sx_39969, n3_39970, f3_39655, V5_39659, at19_39683); });
(void)({ Value t74259 = add(B14_39689->v, D11_39690->v); f4677(B14_39689->v, t74259, Value((top3_39978 - 0.28)), Value(top3_39978), ({ const Value t74258[] = {col2_39971, Value(0.82)}; call(G.dark4_4529, undefined, t74258, uint32_t(2)); }), MISSING, x_39968, sx_39969, n3_39970, f3_39655, V5_39659, at19_39683); });
(void)({ double t74261 = (num(d_39976) - 0.62); Value t74262 = add(d_39976, Value(0.62)); Value t74263 = add(y_39977, Value(2.2)); f4677(Value(t74261), t74262, y_39977, t74263, ({ const Value t74260[] = {col2_39971, Value(0.55)}; call(G.dark4_4529, undefined, t74260, uint32_t(2)); }), 2.0, x_39968, sx_39969, n3_39970, f3_39655, V5_39659, at19_39683); });
(void)({ double t74269 = (num(d_39976) - 0.5); Value t74270 = add(d_39976, Value(0.5)); Value t74271 = add(y_39977, Value(2.1)); f4677(Value(t74269), t74270, y_39977, t74271, ({ const Value t74268 = ({ Value t74265; t74265 = ({ const Value t74266 = get(tone3_39658, NM(1073), SITE(45922)); if (t74266.none()) goto L74264; element(t74266, (less(f4674(2.0, s2_39677, sx_39969), Value(0.5), 0) ? 0.0 : 1.0)); }); L74264: t74265; }); truthy(t74268) ? t74268 : ({ const Value t74267[] = {col2_39971, Value(0.7)}; call(G.dark4_4529, undefined, t74267, uint32_t(2)); }); }), 3.0, x_39968, sx_39969, n3_39970, f3_39655, V5_39659, at19_39683); });
Value e2_39979 = add(B14_39689->v, Value((num(D11_39690->v) * (0.16 + (0.14 * num(f4674(3.0, s2_39677, sx_39969)))))));
if (!truthy(({ Value t74273; t74273 = ({ const Value t74274 = get(f3_39655, NM(225), SITE(45923)); if (t74274.none()) goto L74272; ({ const Value t74275[] = {Value(function(w4678, "", 1, {x_39968, y_39977, e2_39979}, 2))}; invoke(t74274, NM(73), SITE(45924), t74275, uint32_t(1)); }); }); L74272: t74273; }))) {
(void)({ Value t74278 = add(e2_39979, Value(1.2)); Value t74279 = add(y_39977, Value(1.75)); Value t74280 = add(y_39977, Value(2.35)); f4677(e2_39979, t74278, t74279, t74280, ({ const Value t74276[] = {({ const Value t74277 = get(tone3_39658, NM(1104), SITE(45925)); truthy(t74277) ? t74277 : col2_39971; }), Value(0.38)}; call(G.dark4_4529, undefined, t74276, uint32_t(2)); }), 1.0, x_39968, sx_39969, n3_39970, f3_39655, V5_39659, at19_39683); });
}
return undefined;
}
// r5 137850
Value f4674(double k_39980, Value s2_39677, Value sx_39969) { Globals& G = *now_; 
return ({ const Value t74281[] = {add(get(s2_39677, NM(126), SITE(45926)), Value(k_39980)), Value(({ double t74282 = Jround((num(get(s2_39677, NM(4), SITE(45927))) * 9.0)); (t74282 + (less(sx_39969, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74281, uint32_t(2)); });
}
// slope2 138278
Value f4733(double dx_40332, double dz_40333, Value swim2_40268, Value sc_40263, Value out10_40265, Value X_40288, Value ex_40294, Value eb_40295, Value Z7_40289, Value i_40264, Value sg_40271, double cs2_40280, double sn_40281) { Globals& G = *now_; 
return ({ const Value t74824[] = {Value((({ Value t74825 = f4731(Value(dx_40332), Value(dz_40333), swim2_40268, sc_40263, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, i_40264, sg_40271, cs2_40280, sn_40281); (num(t74825) - num(f4731(Value((-dx_40332)), Value((-dz_40333)), swim2_40268, sc_40263, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, i_40264, sg_40271, cs2_40280, sn_40281))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74824, uint32_t(3)); });
}
// function 139142
Value w4796(const Call& c) { (void)c;   const Value X_40725 = c.fn->held_()[0]; const Value d_40726 = c.fn->held_()[1]; const double e_40730 = num(c.fn->held_()[2]);  const Value t75521 = listOf(c[0]); Value a2_40733 = element(t75521, 0.0); Value y_40734 = element(t75521, 1.0); 
return listed({add(X_40725, a2_40733), y_40734, Value((num(d_40726) - e_40730))});
}
// function 139255
Value w4808(const Call& c) { (void)c;   const Value c2_40774 = c.fn->held_()[0]; const Value V5_40775 = c.fn->held_()[1]; const Value q2_40788 = c.fn->held_()[2];  Value v_40805 = c[0]; Value i_40806 = c[1]; 
return ({ const Value t75675 = c2_40774; const Value t75676 = element(t75675, (truthy(i_40806) ? TX(257) : TX(258))); ({ const Value t75677[] = {({ Value t75678 = element(v_40805, 0.0); f4807(t75678, element(v_40805, 2.0), V5_40775, q2_40788); }), Value(({ Value t75679 = element(v_40805, 1.0); f4806(t75679, element(v_40805, 2.0), V5_40775); }))}; call(t75676, t75675, t75677, uint32_t(2)); }); });
}
// L5 139417
Value f4812(Value pts3_40826, double w_40827, Value col_40828, Value tone3_40812, Value c2_40807, Value m3_40810, Value x_40808, double e_40823, Value y_40809) { 
(void)({ const Value t75792 = ({ const Value t75791[] = {col_40828}; call(tone3_40812, undefined, t75791, uint32_t(1)); }); set(c2_40807, NM(289), t75792, SITE(47178)); t75792; });
(void)({ const double t75793 = Jmax(0.9, (w_40827 * num(m3_40810))); set(c2_40807, NM(290), Value(t75793), SITE(47179)); t75793; });
(void)({ const Value t75794 = c2_40807; invoke(t75794, NM(119), SITE(47180), nullptr, uint32_t(0)); });
(void)({ const Value t75795 = pts3_40826; ({ const Value t75796[] = {Value(function(w4813, "", 2, {c2_40807, x_40808, Value(e_40823), y_40809, m3_40810}, 2))}; invoke(t75795, NM(21), SITE(47181), t75796, uint32_t(1)); }); });
(void)({ const Value t75797 = c2_40807; invoke(t75797, NM(291), SITE(47182), nullptr, uint32_t(0)); });
return undefined;
}
// level2 139522
Value f4816(Value X_40863, Value m3_40856) { Globals& G = *now_; 
return ({ const Value t75837[] = {Value((less(X_40863, get(m3_40856, NM(103), SITE(47212)), 0) ? ((num(get(m3_40856, NM(103), SITE(47209))) - 500.0) - num(X_40863)) : (({ double t75838 = (num(X_40863) - num(get(m3_40856, NM(103), SITE(47210)))); (t75838 - num(get(m3_40856, NM(101), SITE(47211)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75837, uint32_t(3)); });
}
// foot8 139649
Value f4835(Value g_40928, Value S44_40894, Value low9_40924, double a2_40881, Value b_40882, Value sc_40876, Value s2_40920, Value S03_40880, Value cache2_40883, Value out10_40878) { Globals& G = *now_; 
if (truthy(({ const bool t76202 = less(element(g_40928, 1.0), Value(13.0), 0); t76202 ? Value(t76202) : get(S44_40894, NM(565), SITE(47319)); }))) {
return Value(0.0);
}
Value k_40929 = ({ double t76203 = (num(element(g_40928, 0.0)) * 100.0); add(Value(t76203), element(g_40928, 1.0)); });
Value v_40930 = ({ const Value t76204 = low9_40924; ({ const Value t76205[] = {k_40929}; invoke(t76204, NM(75), SITE(47320), t76205, uint32_t(1)); }); });
if (({ Value t76206 = v_40930; equal(t76206, ({ 0.0; undefined; })); })) {
{
Value X_40931 = ({ const Value t76207[] = {element(g_40928, 0.0), Value(a2_40881), Value((num(b_40882) - 0.01))}; call(G.clamp4_264, undefined, t76207, uint32_t(3)); }); Value p_40932 = f4847(X_40931, cache2_40883, sc_40876, S03_40880, out10_40878);
(void)({ const Value t76208 = low9_40924; ({ const Value t76209[] = {k_40929, (v_40930 = Value(({ Value t76212 = ({ const Value t76210 = sc_40876; ({ const Value t76211[] = {p_40932, s2_40920, Value(std::fabs(num(f4834(element(g_40928, 1.0), s2_40920)))), add(S03_40880, X_40931)}; invoke(t76210, NM(1264), SITE(47321), t76211, uint32_t(4)); }); }); (num(t76212) - num(get(p_40932, NM(542), SITE(47322)))); })))}; invoke(t76208, NM(76), SITE(47323), t76209, uint32_t(2)); }); });
}
}
return v_40930;
}
// pole3 139770
Value f4844(double o_40977, double h4_40978, double lean6_40979, Value L5_40877, Value F6_40893, Value bam_40970, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { 
for (Walk t76270(listed({Value(0.0), Value(0.13)})); t76270.next();) { Value e_40980 = t76270.now();
(void)({ const Value t76271 = L5_40877; ({ const Value t76272[] = {f4848(F6_40893, Value((num(add(Value(o_40977), e_40980)) - 0.05)), Value(0.0), out10_40878, cache2_40883, sc_40876, S03_40880), f4848(F6_40893, add(add(Value(o_40977), e_40980), Value(0.05)), Value(0.0), out10_40878, cache2_40883, sc_40876, S03_40880), f4848(F6_40893, add(add(add(Value(o_40977), e_40980), Value(0.05)), Value(lean6_40979)), Value(h4_40978), out10_40878, cache2_40883, sc_40876, S03_40880), f4848(F6_40893, Value(((num(add(Value(o_40977), e_40980)) - 0.05) + lean6_40979)), Value(h4_40978), out10_40878, cache2_40883, sc_40876, S03_40880), f4849(bam_40970, (truthy(e_40980) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76271, NM(1749), SITE(47349), t76272, uint32_t(6)); }); });
}
return undefined;
}
// wall4 139885
Value f4865(Value A3_41170) { 
Value H7_41171 = get(A3_41170, NM(1906), SITE(47438)); Value p_41172 = get(A3_41170, NM(1908), SITE(47439)); Value e_41173 = get(A3_41170, NM(287), SITE(47440));
if ((!truthy(({ Value t76418; t76418 = ({ const Value t76419 = H7_41171; if (t76419.none()) goto L76417; get(t76419, NM(126), SITE(47441)); }); L76417: t76418; })) || !truthy(p_41172))) {
return undefined;
}
(void)({ const Value t76420 = get(A3_41170, NM(522), SITE(47442)); ({ const Value t76421[] = {TX(759), listed({Value(({ Value t76422 = get(p_41172, NM(7), SITE(47443)); (num(t76422) - num(element(e_41173, 0.0))); })), Value(({ Value t76423 = get(p_41172, NM(8), SITE(47444)); (num(t76423) - num(element(e_41173, 1.0))); })), Value(({ Value t76424 = get(p_41172, NM(493), SITE(47445)); (num(t76424) - num(element(e_41173, 2.0))); }))})}; invoke(t76420, NM(76), SITE(47446), t76421, uint32_t(2)); }); });
(void)({ const Value t76425 = get(A3_41170, NM(522), SITE(47447)); ({ const Value t76426[] = {TX(1968), get(H7_41171, NM(116), SITE(47448)), Value((num(get(H7_41171, NM(126), SITE(47449))) * 7.0))}; invoke(t76425, NM(1015), SITE(47450), t76426, uint32_t(3)); }); });
return undefined;
}
Value w4865(const Call& c) { (void)c;  return Value(f4865(c[0])); }
// paint 139917
Value w4872(const Call& c) { (void)c;   const Value q2_41208 = c.fn->held_()[0]; const Value K2_41201 = c.fn->held_()[1]; const Value X_41211 = c.fn->held_()[2]; const Value A3_41199 = c.fn->held_()[3]; const Value tone3_41206 = c.fn->held_()[4]; const Value line10_41205 = c.fn->held_()[5]; const Value st6_41200 = c.fn->held_()[6];   
double z_41214 = (30.0 - num(get(q2_41208, NM(171), SITE(47505))));
(void)({ Value t76482 = get(K2_41201, NM(186), SITE(47506)); Value t76483 = ({ const Value t76474 = K2_41201; ({ const Value t76475[] = {X_41211, Value(z_41214)}; invoke(t76474, NM(592), SITE(47507), t76475, uint32_t(2)); }); }); Value t76484 = ({ const Value t76476 = K2_41201; ({ const Value t76477[] = {({ const Value t76478 = get(A3_41199, NM(4), SITE(47508)); ({ const Value t76479[] = {X_41211}; invoke(t76478, NM(42), SITE(47509), t76479, uint32_t(1)); }); }), Value(z_41214)}; invoke(t76476, NM(593), SITE(47510), t76477, uint32_t(2)); }); }); double t76485 = ({ Value t76481 = get(K2_41201, NM(116), SITE(47511)); (num(t76481) / num(add(Value(z_41214), ({ const Value t76480 = get(K2_41201, NM(587), SITE(47512)); truthy(t76480) ? t76480 : Value(0.0); })))); }); f4809(t76482, t76483, t76484, Value(t76485), q2_41208, tone3_41206, line10_41205, get(st6_41200, NM(502), SITE(47513))); });
return undefined;
}
// wire3 140344
Value f4926(Value V5_41577, Value a2_41578, Value b_41579, Value sag_41580, double n3_41581) { Globals& G = *now_; 

{ double e_41587 = 0.0;
for (; (e_41587 < n3_41581); (e_41587 = (e_41587 + 1.0))) {
{
Value p_41588 = f4927((e_41587 / n3_41581), a2_41578, b_41579, sag_41580); Value q2_41589 = f4927(((e_41587 + 1.0) / n3_41581), a2_41578, b_41579, sag_41580);
(void)({ const Value t77093[] = {V5_41577, f4928(p_41588, (-0.26)), f4928(q2_41589, (-0.26)), f4928(q2_41589, 0.26), f4928(p_41588, 0.26), element(G.WIRE_4652, 0.0), Value(0.3), element(G.WIRE_4652, 1.0), Value(0.7)}; call(G.quad_4655, undefined, t77093, uint32_t(9)); });
}
} }
return undefined;
}
// function 144069
Value w5054(const Call& c) { (void)c;   const Value p2_42368 = c.fn->held_()[0];  Value w_42371 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78088 = element(w_42371, 0.0); (num(t78088) - num(get(p2_42368, NM(158), SITE(48537)))); }) * 100.0)), Value((num(element(w_42371, 1.0)) * 100.0))});
}
// function 144084
Value w5065(const Call& c) { (void)c;   const Value k_42390 = c.fn->held_()[0];  Value h4_42393 = c[0]; 
return Value((((-num(h4_42393)) * 100.0) * num(k_42390)));
}
// sunk 144502
Value f5126(double y_42795, double z_42796, Value tub_42723) { 
return ({ const Value t79346 = ({ const Value t79345 = ({ const Value t79344 = tub_42723; !truthy(t79344) ? t79344 : Value((z_42796 > (num(element(get(tub_42723, NM(493), SITE(49257)), 0.0)) - 2.0))); }); !truthy(t79345) ? t79345 : Value(less(Value(z_42796), add(element(get(tub_42723, NM(493), SITE(49258)), 1.0), Value(2.0)), 0)); }); !truthy(t79346) ? t79346 : Value(less(Value(y_42795), get(tub_42723, NM(13), SITE(49259)), 0)); });
}
// function 144503
Value w5128(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_42730 = c.fn->held_()[0]; const Value i_42798 = c.fn->held_()[1]; const Value n3_42732 = c.fn->held_()[2]; const Value l_42797 = c.fn->held_()[3]; const Value m3_42733 = c.fn->held_()[4]; const double M7_42726 = num(c.fn->held_()[5]);  Value p_42799 = c[0]; Value j_42800 = c[1]; 
Value a2_42801 = element(element(ring7_42730, Jmax(0.0, (num(i_42798) - 1.0))), j_42800); Value b_42802 = element(element(ring7_42730, ({ double t79349 = (num(n3_42732) - 1.0); Jmin(t79349, num(add(i_42798, Value(1.0)))); })), j_42800); Value q2_42803 = element(l_42797, Jmax(0.0, (num(j_42800) - 1.0))); Value r4_42804 = element(l_42797, ({ double t79350 = (num(m3_42733) - 1.0); Jmin(t79350, num(add(j_42800, Value(1.0)))); })); Value e_42805 = listed({Value(({ Value t79351 = element(b_42802, 0.0); (num(t79351) - num(element(a2_42801, 0.0))); })), Value(({ Value t79352 = element(b_42802, 1.0); (num(t79352) - num(element(a2_42801, 1.0))); })), Value(({ Value t79353 = element(b_42802, 2.0); (num(t79353) - num(element(a2_42801, 2.0))); }))}); Value f3_42806 = listed({Value(({ Value t79354 = element(r4_42804, 0.0); (num(t79354) - num(element(q2_42803, 0.0))); })), Value(({ Value t79355 = element(r4_42804, 1.0); (num(t79355) - num(element(q2_42803, 1.0))); })), Value(({ Value t79356 = element(r4_42804, 2.0); (num(t79356) - num(element(q2_42803, 2.0))); }))});
Value v_42807 = listed({Value(({ double t79359 = ({ Value t79357 = element(e_42805, 1.0); (num(t79357) * num(element(f3_42806, 2.0))); }); (t79359 - ({ Value t79358 = element(e_42805, 2.0); (num(t79358) * num(element(f3_42806, 1.0))); })); })), Value(({ double t79362 = ({ Value t79360 = element(e_42805, 2.0); (num(t79360) * num(element(f3_42806, 0.0))); }); (t79362 - ({ Value t79361 = element(e_42805, 0.0); (num(t79361) * num(element(f3_42806, 2.0))); })); })), Value(({ double t79365 = ({ Value t79363 = element(e_42805, 0.0); (num(t79363) * num(element(f3_42806, 1.0))); }); (t79365 - ({ Value t79364 = element(e_42805, 1.0); (num(t79364) * num(element(f3_42806, 0.0))); })); }))});
double g_42808 = num(({ const Value t79368 = ({ const Value t79366 = global(NM(14), SITE(49261)); ({ Arr* t79367 = array(1); spread(t79367, v_42807); const Value t79367r = invoke(t79366, NM(1881), SITE(49262), t79367->a, uint32_t(t79367->n)); keep(t79367); t79367r; }); }); truthy(t79368) ? t79368 : Value(1.0); }));
(void)(v_42807 = ({ const Value t79369 = v_42807; ({ const Value t79370[] = {Value(function(w5129, "", 1, {Value(g_42808)}, 2))}; invoke(t79369, NM(16), SITE(49263), t79370, uint32_t(1)); }); }));
if ((({ double t79372 = ({ Value t79371 = element(v_42807, 0.0); (num(t79371) * num(element(p_42799, 0.0))); }); (t79372 + (less(j_42800, Value(M7_42726), 1) ? (num(element(v_42807, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_42807 = ({ const Value t79373 = v_42807; ({ const Value t79374[] = {Value(function(w5130, "", 1, {}, 2))}; invoke(t79373, NM(16), SITE(49264), t79374, uint32_t(1)); }); }));
}
if (equal(i_42798, Value(0.0))) {
(void)(v_42807 = ({ const Value t79375[] = {listed({element(v_42807, 0.0), element(v_42807, 1.0), Value((-0.9))})}; call(G.norm2_4753, undefined, t79375, uint32_t(1)); }));
}
if (equal(i_42798, Value((num(n3_42732) - 1.0)))) {
(void)(v_42807 = ({ const Value t79376[] = {listed({element(v_42807, 0.0), element(v_42807, 1.0), Value(0.9)})}; call(G.norm2_4753, undefined, t79376, uint32_t(1)); }));
}
if (equal(j_42800, Value((num(m3_42733) - 1.0)))) {
(void)(v_42807 = ({ const Value t79377[] = {listed({Value(0.0), element(v_42807, 1.0), element(v_42807, 2.0)})}; call(G.norm2_4753, undefined, t79377, uint32_t(1)); }));
}
return v_42807;
}
// sheet 144980
Value w5245(const Call& c) { Globals& G = *now_; (void)c;   const Value F6_43447 = c.fn->held_()[0];  Value l_43448 = c[0]; Value k_43449 = c[1]; Value n3_43450 = c[2]; 
Value g_43451 = ({ const Value t79817[] = {n3_43450}; call(G.norm2_4753, undefined, t79817, uint32_t(1)); }); Value m3_43452 = ({ const Value t79818 = g_43451; ({ const Value t79819[] = {Value(function(w5246, "", 1, {}, 2))}; invoke(t79818, NM(16), SITE(49457), t79819, uint32_t(1)); }); }); Value l2_43453 = ({ const Value t79820 = l_43448; ({ const Value t79821[] = {Value(function(w5247, "", 1, {g_43451}, 2))}; invoke(t79820, NM(16), SITE(49458), t79821, uint32_t(1)); }); });
for (Walk t79822(f5242(l_43448)); t79822.next();) { const Value t79823 = listOf(t79822.now()); Value a2_43458 = element(t79823, 0.0); Value b_43459 = element(t79823, 1.0); Value e_43460 = element(t79823, 2.0);
(void)({ const Value t79824[] = {a2_43458, b_43459, e_43460, g_43451, g_43451, g_43451, k_43449}; call(F6_43447, undefined, t79824, uint32_t(7)); });
}
for (Walk t79825(f5242(l2_43453)); t79825.next();) { const Value t79826 = listOf(t79825.now()); Value a2_43461 = element(t79826, 0.0); Value b_43462 = element(t79826, 1.0); Value e_43463 = element(t79826, 2.0);
(void)({ const Value t79827[] = {a2_43461, b_43462, e_43463, m3_43452, m3_43452, m3_43452, k_43449}; call(F6_43447, undefined, t79827, uint32_t(7)); });
}
return undefined;
}
// bone 151662
Value f5356(Value ax2_44266, Value ay2_44267, Value bx4_44268, Value by3_44269, Value l1_44270, Value l2_44271, Value side8_44272) { Globals& G = *now_; 
double dx_44273 = (num(bx4_44268) - num(ax2_44266)); double dy_44274 = (num(by3_44269) - num(ay2_44267)); double d_44275 = ({ double t81349 = dx_44273; Jhypot(t81349, dy_44274); });
double top3_44276 = (num(add(l1_44270, l2_44271)) - 0.003);
if ((d_44275 > top3_44276)) {
{
double f3_44279 = (top3_44276 / d_44275);
(void)(dx_44273 = (dx_44273 * f3_44279));
(void)(dy_44274 = (dy_44274 * f3_44279));
(void)(d_44275 = top3_44276);
}
}
if ((d_44275 < 0.08)) {
{
(void)(d_44275 = 0.08);
(void)(dy_44274 = (-d_44275));
(void)(dx_44273 = 0.0);
}
}
double a2_44277 = ({ double t81353 = ({ double t81352 = ({ double t81350 = (num(l1_44270) * num(l1_44270)); (t81350 - (num(l2_44271) * num(l2_44271))); }); (t81352 + ({ double t81351 = d_44275; (t81351 * d_44275); })); }); (t81353 / (2.0 * d_44275)); }); double h4_44278 = (std::sqrt(Jmax(0.0, ((num(l1_44270) * num(l1_44270)) - (a2_44277 * a2_44277)))) * num(side8_44272));
(void)({ Value t81357 = G.J3_5057; ({ const Value t81356 = add(ax2_44266, Value(({ double t81355 = ({ double t81354 = (dx_44273 * a2_44277); (t81354 - (dy_44274 * h4_44278)); }); (t81355 / d_44275); }))); put(t81357, Value(0.0), t81356); t81356; }); });
(void)({ Value t81361 = G.J3_5057; ({ const Value t81360 = add(ay2_44267, Value(({ double t81359 = ({ double t81358 = (dy_44274 * a2_44277); (t81358 + (dx_44273 * h4_44278)); }); (t81359 / d_44275); }))); put(t81361, Value(1.0), t81360); t81360; }); });
(void)({ Value t81363 = G.J3_5057; ({ const Value t81362 = add(ax2_44266, Value(dx_44273)); put(t81363, Value(2.0), t81362); t81362; }); });
(void)({ Value t81365 = G.J3_5057; ({ const Value t81364 = add(ay2_44267, Value(dy_44274)); put(t81365, Value(3.0), t81364); t81364; }); });
return undefined;
}
Value w5356(const Call& c) { (void)c;  return Value(f5356(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 154399
Value w5372(const Call& c) { (void)c;   const Value x_44403 = c.fn->held_()[0]; const Value P15_44418 = c.fn->held_()[1];  Value p_44435 = c[0]; Value n4_44436 = c[1]; 
return ({ const Value t81765 = x_44403; const Value t81766 = element(t81765, (truthy(n4_44436) ? TX(257) : TX(258))); ({ Arr* t81767 = array(1); spread(t81767, ({ Arr* t81768 = array(1); spread(t81768, p_44435); const Value t81768r = call(P15_44418, undefined, t81768->a, uint32_t(t81768->n)); keep(t81768); t81768r; })); const Value t81767r = call(t81766, t81765, t81767->a, uint32_t(t81767->n)); keep(t81767); t81767r; }); });
}
// part2 156579
Value f5440(Value a2_44831, Value b_44832, double ds_44833, double dy_44834, double ox_44835, double oy_44836, double hs_44837, Value hw_44838, Value S44_44839) { if (missing(S44_44839)) S44_44839 = Value(f5436(a2_44831, b_44832, ds_44833, dy_44834, ox_44835, oy_44836, hs_44837, hw_44838)); 
double wa_44840 = (truthy(get(a2_44831, NM(1062), SITE(51299))) ? 0.0 : (truthy(get(b_44832, NM(1062), SITE(51298))) ? 1.0 : (truthy(({ const Value t82523 = get(a2_44831, NM(2038), SITE(51296)); !truthy(t82523) ? t82523 : Value(!truthy(get(b_44832, NM(2038), SITE(51297)))); })) ? 0.0 : (truthy(({ const Value t82522 = get(b_44832, NM(2038), SITE(51294)); !truthy(t82522) ? t82522 : Value(!truthy(get(a2_44831, NM(2038), SITE(51295)))); })) ? 1.0 : ({ Value t82521 = get(b_44832, NM(2010), SITE(51291)); (num(t82521) / num(({ Value t82520 = get(a2_44831, NM(2010), SITE(51292)); add(t82520, get(b_44832, NM(2010), SITE(51293))); }))); }))))); double e_44841 = 0.004;
if (truthy(({ const Value t82526 = ({ const Value t82524 = get(a2_44831, NM(1062), SITE(51300)); !truthy(t82524) ? t82524 : get(b_44832, NM(1606), SITE(51301)); }); truthy(t82526) ? t82526 : ({ const Value t82525 = get(b_44832, NM(1062), SITE(51302)); !truthy(t82525) ? t82525 : get(a2_44831, NM(1606), SITE(51303)); }); }))) {
(void)({ Value t82527 = (truthy(get(a2_44831, NM(1062), SITE(51304))) ? a2_44831 : b_44832); f5441(t82527, (truthy(get(a2_44831, NM(1062), SITE(51305))) ? b_44832 : a2_44831), ox_44835, oy_44836, S44_44839); });
}
if (truthy(S44_44839)) {
{
double d_44842 = ((ds_44833 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82528 = a2_44831; const Value t82530 = get(t82528, NM(103), SITE(51306)); const double t82531 = (num(t82530) - ((d_44842 * (ox_44835 + e_44841)) * wa_44840)); set(t82528, NM(103), Value(t82531), SITE(51307)); t82531; });
(void)({ const Value t82532 = b_44832; const Value t82534 = get(t82532, NM(103), SITE(51308)); const Value t82535 = add(t82534, Value(((d_44842 * (ox_44835 + e_44841)) * (1.0 - wa_44840)))); set(t82532, NM(103), t82535, SITE(51309)); t82535; });
}
} else {
{
double d_44843 = ((dy_44834 >= 0.0) ? 1.0 : (-1.0)); Value free4_44844 = (truthy(get(a2_44831, NM(1062), SITE(51311))) ? b_44832 : (truthy(get(b_44832, NM(1062), SITE(51310))) ? a2_44831 : null)); double D11_44845 = (equal(free4_44844, a2_44831) ? (-d_44843) : d_44843); Value stuck_44846 = ({ const Value t82538 = free4_44844; !truthy(t82538) ? t82538 : Value((((D11_44845 > 0.0) ? ({ Value t82536 = get(free4_44844, NM(2045), SITE(51312)); (num(t82536) - num(get(free4_44844, NM(8), SITE(51313)))); }) : ({ Value t82537 = get(free4_44844, NM(8), SITE(51314)); (num(t82537) - num(get(free4_44844, NM(2046), SITE(51315)))); })) < (oy_44836 + e_44841))); });
if (truthy(stuck_44846)) {
{
Value m3_44847 = (truthy(get(a2_44831, NM(1062), SITE(51316))) ? a2_44831 : b_44832); double x_44848 = (((D11_44845 > 0.0) ? (-1.0) : 1.0) * (oy_44836 + e_44841));
(void)({ const Value t82539 = m3_44847; const Value t82541 = get(t82539, NM(8), SITE(51317)); const Value t82542 = add(t82541, Value(x_44848)); set(t82539, NM(8), t82542, SITE(51318)); t82542; });
(void)({ const Value t82544 = add(({ const Value t82543 = get(m3_44847, NM(2047), SITE(51319)); truthy(t82543) ? t82543 : Value(0.0); }), Value(x_44848)); set(m3_44847, NM(2047), t82544, SITE(51320)); t82544; });
}
} else {
{
(void)({ const Value t82545 = a2_44831; const Value t82547 = get(t82545, NM(8), SITE(51321)); const double t82548 = (num(t82547) - ((d_44843 * (oy_44836 + e_44841)) * wa_44840)); set(t82545, NM(8), Value(t82548), SITE(51322)); t82548; });
(void)({ const Value t82549 = b_44832; const Value t82551 = get(t82549, NM(8), SITE(51323)); const Value t82552 = add(t82551, Value(((d_44843 * (oy_44836 + e_44841)) * (1.0 - wa_44840)))); set(t82549, NM(8), t82552, SITE(51324)); t82552; });
}
}
}
}
return undefined;
}
// much2 161808
Value f5460(Value k_45013, Value said2_44992) { 
return lengthOf(({ const Value t82803 = said2_44992; ({ const Value t82804[] = {Value(function(w5461, "", 1, {k_45013}, 2))}; invoke(t82803, NM(70), SITE(51532), t82804, uint32_t(1)); }); }), SITE(51533));
}
// car3 164969
Value f5507(Value q2_45284) { Globals& G = *now_; 
return (truthy(({ const Value t83328 = get(q2_45284, NM(1137), SITE(52002)); !truthy(t83328) ? t83328 : Value(!truthy(get(q2_45284, NM(1062), SITE(52003)))); })) ? glue({TX(2963), ({ const Value t83327[] = {get(q2_45284, NM(1137), SITE(52001))}; call(G.esc2_5456, undefined, t83327, uint32_t(1)); }), TX(2964)}) : TX(2));
}
// knows 170640
Value f5594(Value s2_45726, Value k_45727, double v_45728) { if (missing(v_45728)) v_45728 = 1.0; 
(void)({ const double t84244 = v_45728; put(({ const Value t84243 = get(s2_45726, NM(2143), SITE(52954)); Value t84242 = get(t84243, NM(817), SITE(52952)); if (!truthy(t84242)) { t84242 = Value(object()); set(t84243, NM(817), t84242, SITE(52953)); } t84242; }), k_45727, Value(t84244)); t84244; });
return undefined;
}
// sellengine 170862
Value w5637(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45516 = c.fn->held_()[0]; const Value need3_45487 = c.fn->held_()[1]; Box* pay3_45484 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_45510 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_45511 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45834 = c[0]; Value eid_45835 = c[1]; 
(void)({ const Value t84565[] = {s2_45834}; call(free4_45516, undefined, t84565, uint32_t(1)); });
Value e_45836 = ({ const Value t84566 = f5591(s2_45834); ({ const Value t84567[] = {Value(function(w5638, "", 1, {eid_45835}, 2))}; invoke(t84566, NM(208), SITE(53235), t84567, uint32_t(1)); }); });
(void)({ const Value t84568[] = {e_45836, TX(3198)}; call(need3_45487, undefined, t84568, uint32_t(2)); });
Value v_45837 = f5610(e_45836, round53_45511);
(void)({ const Value t84569[] = {s2_45834, v_45837, TX(3193)}; call(pay3_45484->v, undefined, t84569, uint32_t(3)); });
(void)({ Value t84573 = get(s2_45834, NM(364), SITE(53237)); ({ const Value t84572 = ({ const Value t84570 = f5591(s2_45834); ({ const Value t84571[] = {Value(function(w5639, "", 1, {e_45836}, 2))}; invoke(t84570, NM(70), SITE(53236), t84571, uint32_t(1)); }); }); set(t84573, NM(2184), t84572, SITE(53238)); t84572; }); });
(void)({ const Value t84574[] = {s2_45834, glue({TX(3212), get(({ Value t84575 = G.KITS_130; element(t84575, get(e_45836, NM(152), SITE(53239))); }), NM(466), SITE(53240)), TX(3213), ({ const Value t84576[] = {v_45837}; call(money2_45510->v, undefined, t84576, uint32_t(1)); }), TX(3214)})}; call(note2_45483->v, undefined, t84574, uint32_t(2)); });
return undefined;
}
// pjob 173113
Value w5804(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46387 = c.fn->held_()[0];   
return (equal(get(get(q2_46387, NM(632), SITE(54530)), NM(152), SITE(54531)), TX(2743)) ? glue({get(get(q2_46387, NM(632), SITE(54517)), NM(425), SITE(54518)), TX(3411), ({ const Value t85965[] = {get(get(q2_46387, NM(632), SITE(54519)), NM(495), SITE(54520))}; call(G.a_5738, undefined, t85965, uint32_t(1)); }), TX(3412), ({ const Value t85966[] = {get(get(q2_46387, NM(632), SITE(54521)), NM(1075), SITE(54522))}; call(G.money_5709, undefined, t85966, uint32_t(1)); }), TX(3413)}) : glue({get(({ Value t85967 = G.RIVALS_5773; element(t85967, get(get(q2_46387, NM(632), SITE(54523)), NM(1913), SITE(54524))); }), NM(126), SITE(54525)), TX(3414), get(get(q2_46387, NM(632), SITE(54526)), NM(478), SITE(54527)), TX(3415), ({ const Value t85968[] = {get(get(q2_46387, NM(632), SITE(54528)), NM(1075), SITE(54529))}; call(G.money_5709, undefined, t85968, uint32_t(1)); }), TX(2883)}));
}
// function 173313
Value w5831(const Call& c) { (void)c;   const Value s2_46482 = c.fn->held_()[0];  Value l_46494 = c[0]; 
return Value(({ Value t86370 = get(l_46494, NM(774), SITE(54886)); less(t86370, Value(Jmax(1200.0, num(get(s2_46482, NM(2106), SITE(54887))))), 2); }));
}
// function 174536
Value w5876(const Call& c) { (void)c;     Value x_46658 = c[0]; 
return element(x_46658, 1.0);
}
// function 175190
Value w5932(const Call& c) { (void)c;   const Value e_46855 = c.fn->held_()[0];  Value l_46885 = c[0]; 
return (truthy(get(e_46855, NM(211), SITE(56573))) ? ({ Obj* t87993 = object(2); copyInto(t87993, l_46885); t87993->put(NM(2291), null); Value{t87993}; }) : l_46885);
}
// P15 176231
Value f6011(Value x_47100, double y_47101, double at19_47088, double S44_47077, double g_47089) { 
return listed({Value((at19_47088 + (num(x_47100) * S44_47077))), Value((g_47089 + (y_47101 * S44_47077)))});
}
// function 177579
Value w6140(const Call& c) { (void)c;   const bool old3_47591 = truthy(c.fn->held_()[0]); const Value i1_47577 = c.fn->held_()[1]; const Value i2_47578 = c.fn->held_()[2];  Value p2_47600 = c[0]; 
return f2035(p2_47600, (old3_47591 ? i1_47577 : i2_47578), made(SHAPE(990), {Value(0.0)}));
}
// function 177947
Value w6167(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47630 = c.fn->held_()[0];  Value p2_47706 = c[0]; 
(void)({ const Value t90105 = p2_47706; ({ const Value t90106[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4297)}; invoke(t90105, NM(61), SITE(58114), t90106, uint32_t(5)); }); });
(void)({ const Value t90107 = p2_47706; ({ const Value t90108[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4324)}; invoke(t90107, NM(61), SITE(58115), t90108, uint32_t(5)); }); });
(void)({ const Value t90109 = p2_47706; ({ const Value t90110[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4325), Value(0.0)}; invoke(t90109, NM(549), SITE(58116), t90110, uint32_t(6)); }); });
Value C7_47707 = TX(4326); Value q3_47708 = ({ const Value t90113 = ({ Value t90112 = G.SAID_6086; element(t90112, ({ const Value t90111 = get(s2_47630, NM(2424), SITE(58117)); !t90111.none() ? t90111 : Value(0.0); })); }); ({ const Value t90114[] = {TX(254)}; invoke(t90113, NM(20), SITE(58118), t90114, uint32_t(1)); }); });
(void)({ const Value t90115 = p2_47706; ({ const Value t90116[] = {element(q3_47708, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47707}; invoke(t90115, NM(174), SITE(58119), t90116, uint32_t(5)); }); });
(void)({ const Value t90117 = p2_47706; ({ const Value t90118[] = {element(q3_47708, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47707}; invoke(t90117, NM(174), SITE(58120), t90118, uint32_t(5)); }); });
(void)({ const Value t90119 = p2_47706; ({ const Value t90120[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4327), Value(0.008)}; invoke(t90119, NM(117), SITE(58121), t90120, uint32_t(3)); }); });
(void)({ const Value t90121 = p2_47706; ({ const Value t90122[] = {TX(4328), Value(0.2), Value(0.17), Value(0.06), TX(4329)}; invoke(t90121, NM(174), SITE(58122), t90122, uint32_t(5)); }); });
(void)({ const Value t90123 = p2_47706; ({ const Value t90124[] = {TX(4330), Value(0.2), Value(0.1), Value(0.06), TX(4329)}; invoke(t90123, NM(174), SITE(58123), t90124, uint32_t(5)); }); });
(void)({ const Value t90125 = p2_47706; ({ const Value t90126[] = {TX(4331), Value(0.2), Value(0.03), Value(0.06), TX(4329)}; invoke(t90125, NM(174), SITE(58124), t90126, uint32_t(5)); }); });
{ double n3_47709 = 0.0;
for (; ({ double t90129 = n3_47709; less(Value(t90129), ({ const Value t90128 = get(s2_47630, NM(2425), SITE(58125)); truthy(t90128) ? t90128 : Value(1.0); }), 0); }); (n3_47709 = (n3_47709 + 1.0))) {
{
double a2_47710 = ({ double t90130 = (0.46 + (n3_47709 * 0.035)); (t90130 + (double(i32((n3_47709 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47709, 5.0) == 4.0)) {
(void)({ const Value t90131 = p2_47706; ({ const Value t90132[] = {listed({listed({Value((a2_47710 - 0.13)), Value(0.07)}), listed({Value((a2_47710 - 0.02)), Value(0.15)})}), C7_47707, Value(0.008)}; invoke(t90131, NM(117), SITE(58126), t90132, uint32_t(3)); }); });
} else {
(void)({ const Value t90133 = p2_47706; ({ const Value t90134[] = {listed({listed({Value(a2_47710), Value(0.06)}), listed({Value((a2_47710 + 0.004)), Value(0.16)})}), C7_47707, Value(0.008)}; invoke(t90133, NM(117), SITE(58127), t90134, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90135 = p2_47706; ({ const Value t90136[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4332)}; invoke(t90135, NM(61), SITE(58128), t90136, uint32_t(5)); }); });
(void)({ const Value t90137 = p2_47706; ({ const Value t90138[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4333)}; invoke(t90137, NM(61), SITE(58129), t90138, uint32_t(5)); }); });
return undefined;
}
// function 178002
Value w6173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47722 = c[0]; 
(void)({ const Value t90195 = p2_47722; ({ const Value t90196[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4339)}; invoke(t90195, NM(61), SITE(58155), t90196, uint32_t(5)); }); });
(void)({ const Value t90197 = G.HAM_6089; ({ const Value t90198[] = {Value(function(w6174, "", 2, {p2_47722}, 2))}; invoke(t90197, NM(21), SITE(58156), t90198, uint32_t(1)); }); });
return undefined;
}
// function 178399
Value w6207(const Call& c) { (void)c;   const Value t_47793 = c.fn->held_()[0];  Value p3_47810 = c[0]; 
(void)({ const Value t90400 = p3_47810; ({ const Value t90401[] = {Value(0.0), Value(0.0), Value(function(w6208, "", 1, {t_47793}, 2)), Value(0.0), Value(1.1)}; invoke(t90400, NM(664), SITE(58270), t90401, uint32_t(5)); }); });
(void)({ const Value t90402 = p3_47810; ({ const Value t90403[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90402, NM(524), SITE(58271), t90403, uint32_t(5)); }); });
return undefined;
}
// function 180782
Value w6374(const Call& c) { (void)c;   const Value t_48331 = c.fn->held_()[0]; const Value X_48325 = c.fn->held_()[1]; const Value u_48332 = c.fn->held_()[2];  Value p_48336 = c[0]; 
if (less(t_48331, Value(13.1), 1)) {
(void)({ const Value t92116 = p_48336; ({ const Value t92117[] = {add(X_48325, Value(1.65)), Value(0.0), Value(function(w6375, "", 1, {}, 2))}; invoke(t92116, NM(664), SITE(59139), t92117, uint32_t(3)); }); });
} else {
(void)({ const Value t92118 = p_48336; ({ const Value t92119[] = {X_48325, Value(0.02), Value(function(w6376, "", 1, {u_48332, t_48331}, 2))}; invoke(t92118, NM(664), SITE(59140), t92119, uint32_t(3)); }); });
}
return undefined;
}
// view 180953
Value w6405(const Call& c) { (void)c;   const double mid6_48432 = num(c.fn->held_()[0]); const Value f3_48431 = c.fn->held_()[1];  Value t_48433 = c[0]; 
return ((less(t_48433, Value(4.3), 0) || less(t_48433, Value(8.2), 1)) ? listed({Value(mid6_48432), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48431, NM(7), SITE(59269))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 180986
Value w6418(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48456 = truthy(c.fn->held_()[0]); const Value t_48465 = c.fn->held_()[1]; const Value G22_48455 = c.fn->held_()[2];  Value p_48473 = c[0]; 
if ((v_48456 && less(t_48465, Value(5.4), 1))) {
{
(void)({ const Value t92374[] = {p_48473, Value((num(get(G22_48455, NM(2134), SITE(59324))) - 0.52)), ({ const Value t92375[] = {t_48465, Value(5.4), Value(8.5)}; call(G.S37_6195, undefined, t92375, uint32_t(3)); }), t_48465}; call(G.glitter_6226, undefined, t92374, uint32_t(4)); });
double f3_48474 = Jmod((num(t_48465) * 1.1), 1.0);
(void)({ const Value t92376 = p_48473; ({ const Value t92377[] = {Value((num(get(G22_48455, NM(2134), SITE(59325))) - 0.51)), ({ const Value t92378[] = {Value(0.21), Value(0.015), Value((f3_48474 * f3_48474))}; call(G.mix24_6190, undefined, t92378, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4705), Value(0.0)}; invoke(t92376, NM(549), SITE(59326), t92377, uint32_t(6)); }); });
}
}
return undefined;
}
// function 181436
Value w6543(const Call& c) { (void)c;   const double l_48909 = num(c.fn->held_()[0]); const double W9_48911 = num(c.fn->held_()[1]); const Value high4_48901 = c.fn->held_()[2]; const double r4_48910 = num(c.fn->held_()[3]); const Value V5_48896 = c.fn->held_()[4]; const Value G22_48900 = c.fn->held_()[5]; const Value k_48906 = c.fn->held_()[6]; const Value wx_48902 = c.fn->held_()[7];  Value p2_48912 = c[0]; 
(void)({ const Value t93123 = p2_48912; ({ const Value t93124[] = {Value(l_48909), Value(0.42), Value(W9_48911), Value((num(high4_48901) - 0.42)), ({ const Value t93125 = p2_48912; ({ const Value t93126[] = {Value(0.0), Value(0.42), Value(0.0), high4_48901, listed({Value(0.0), TX(1865)}), listed({Value(0.5), TX(1860)}), listed({Value(1.0), TX(432)})}; invoke(t93125, NM(127), SITE(59864), t93126, uint32_t(7)); }); }), Value(0.0)}; invoke(t93123, NM(61), SITE(59865), t93124, uint32_t(6)); }); });
{ double a2_48916 = (std::ceil((l_48909 / 1.15)) * 1.15);
for (; (a2_48916 < r4_48910); (void)(a2_48916 = (a2_48916 + 1.15))) {
{
(void)({ const Value t93128 = p2_48912; ({ const Value t93129[] = {listed({listed({Value(a2_48916), Value(0.42)}), listed({Value(a2_48916), high4_48901})}), TX(4787), Value(0.012)}; invoke(t93128, NM(117), SITE(59866), t93129, uint32_t(3)); }); });
(void)({ const Value t93130 = p2_48912; ({ const Value t93131[] = {listed({listed({Value((a2_48916 + 0.014)), Value(0.42)}), listed({Value((a2_48916 + 0.014)), high4_48901})}), TX(1852), Value(0.008)}; invoke(t93130, NM(117), SITE(59867), t93131, uint32_t(3)); }); });
}
} }
(void)({ const Value t93132 = p2_48912; ({ const Value t93133[] = {Value(l_48909), Value(0.0), Value(W9_48911), Value(0.42), ({ const Value t93134 = p2_48912; ({ const Value t93135[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4788)}), listed({Value(1.0), TX(4789)})}; invoke(t93134, NM(127), SITE(59868), t93135, uint32_t(6)); }); }), Value(0.0)}; invoke(t93132, NM(61), SITE(59869), t93133, uint32_t(6)); }); });
(void)({ const Value t93136 = p2_48912; ({ const Value t93137[] = {listed({listed({Value(l_48909), Value(0.42)}), listed({Value(r4_48910), Value(0.42)})}), TX(4582), Value(0.014)}; invoke(t93136, NM(117), SITE(59870), t93137, uint32_t(3)); }); });
double u_48913 = 2.3;
{ double a2_48917 = (std::floor((l_48909 / u_48913)) * u_48913);
for (; (a2_48917 < r4_48910); (void)(a2_48917 = (a2_48917 + u_48913))) {
{
(void)({ const Value t93139 = p2_48912; ({ const Value t93140[] = {Value((a2_48917 + 0.08)), Value((num(high4_48901) - 0.62)), Value((u_48913 - 0.16)), Value(0.44), TX(4790), Value(1.0), Value(0.02)}; invoke(t93139, NM(61), SITE(59871), t93140, uint32_t(7)); }); });
for (Walk t93141(listed({Value(0.1), Value(0.2), Value(0.3)})); t93141.next();) { Value q2_48918 = t93141.now();
(void)({ const Value t93142 = p2_48912; ({ const Value t93143[] = {Value((a2_48917 + 0.16)), add(add(Value((num(high4_48901) - 0.62)), q2_48918), Value(0.01)), Value((u_48913 - 0.32)), Value(0.035), TX(309), Value(0.0), Value(0.017)}; invoke(t93142, NM(61), SITE(59872), t93143, uint32_t(7)); }); });
}
(void)({ const Value t93144 = p2_48912; ({ const Value t93145[] = {Value((a2_48917 + 0.08)), Value((num(high4_48901) - 0.62)), Value((u_48913 - 0.16)), Value(0.44), null, TX(4791), Value(0.02), Value(0.02)}; invoke(t93144, NM(61), SITE(59873), t93145, uint32_t(8)); }); });
}
} }
(void)({ const Value t93146 = p2_48912; ({ const Value t93147[] = {Value(l_48909), Value((num(high4_48901) - 0.12)), Value(W9_48911), Value(0.12), TX(4792), Value(1.0)}; invoke(t93146, NM(61), SITE(59874), t93147, uint32_t(6)); }); });
{ double a2_48919 = (std::floor((l_48909 / 0.6)) * 0.6);
for (; (a2_48919 < r4_48910); (void)(a2_48919 = (a2_48919 + 0.6))) {
(void)({ const Value t93149 = p2_48912; ({ const Value t93150[] = {listed({listed({Value(a2_48919), Value((num(high4_48901) - 0.12))}), listed({Value(a2_48919), high4_48901})}), TX(4793), Value(0.012)}; invoke(t93149, NM(117), SITE(59875), t93150, uint32_t(3)); }); });
} }
(void)({ const Value t93151 = p2_48912; ({ const Value t93152[] = {Value(l_48909), high4_48901, Value(W9_48911), Value(3.0), TX(1833), Value(1.0)}; invoke(t93151, NM(61), SITE(59876), t93152, uint32_t(6)); }); });
(void)({ const Value t93153 = p2_48912; ({ const Value t93154[] = {Value(l_48909), add(high4_48901, Value(0.16)), Value(W9_48911), Value(0.03), TX(825), Value(0.0)}; invoke(t93153, NM(61), SITE(59877), t93154, uint32_t(6)); }); });
Value mid6_48914 = (({ Value t93155 = get(V5_48896, NM(331), SITE(59879)); equal(t93155, ({ 0.0; undefined; })); }) ? get(G22_48900, NM(186), SITE(59878)) : Value((l_48909 + (W9_48911 / 2.0)))); double s2_48915 = 0.3;
if (({ Value t93156 = add(high4_48901, Value(0.95)); less(t93156, Value(((num(get(V5_48896, NM(8), SITE(59880))) / num(k_48906)) + 0.1)), 0); })) {
{
(void)({ const Value t93157 = p2_48912; ({ const Value t93158[] = {Value((num(mid6_48914) - 1.35)), add(high4_48901, Value(0.3)), Value(2.7), Value(0.46), TX(4465), Value(1.0), Value(0.02)}; invoke(t93157, NM(61), SITE(59881), t93158, uint32_t(7)); }); });
(void)({ const Value t93159 = p2_48912; ({ const Value t93160[] = {TX(4794), mid6_48914, add(high4_48901, Value(0.43)), Value(s2_48915), TX(3995)}; invoke(t93159, NM(174), SITE(59882), t93160, uint32_t(5)); }); });
}
}
(void)({ const Value t93161 = p2_48912; ({ const Value t93162[] = {Value((num(wx_48902) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1840), Value(1.0), Value(0.03)}; invoke(t93161, NM(61), SITE(59883), t93162, uint32_t(7)); }); });
(void)({ const Value t93163 = p2_48912; ({ const Value t93164[] = {wx_48902, Value(1.12), Value(0.8), Value(0.82), TX(4795), Value(0.0)}; invoke(t93163, NM(61), SITE(59884), t93164, uint32_t(6)); }); });
(void)({ const Value t93165 = p2_48912; ({ const Value t93166[] = {wx_48902, Value(1.12), Value(0.8), Value(0.82), Value(function(w6544, "", 1, {wx_48902}, 2))}; invoke(t93165, NM(121), SITE(59885), t93166, uint32_t(5)); }); });
return undefined;
}
// at 181743
Value w6613(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49160 = c.fn->held_()[0]; const Value mx_49163 = c.fn->held_()[1]; const Value d_49162 = c.fn->held_()[2]; const Value y_49165 = c.fn->held_()[3]; const bool gas_49164 = truthy(c.fn->held_()[4]);  Value t_49166 = c[0]; 
Value put7_49167 = ({ const Value t93595[] = {t_49166, Value(0.9), Value(1.6)}; call(G.S39_6253, undefined, t93595, uint32_t(3)); }); Value m3_49168 = ({ Value t93596 = get(c2_49160, NM(425), SITE(60099)); Value t93597 = listed({listed({Value(0.0), mx_49163, TX(4391)}), listed({Value(1.65), mx_49163, TX(1563), made(SHAPE(181), {TX(4241)})}), listed({Value(3.2), mx_49163, (equal(get(c2_49160, NM(425), SITE(60100)), TX(3158)) ? TX(1261) : TX(4391))})}); f6108(t_49166, t93596, t93597, made(SHAPE(272), {Value((-num(d_49162)))})); }); Value hx7_49169 = ({ const Value t93598[] = {Value((num(mx_49163) - (num(d_49162) * 0.4))), Value((num(mx_49163) - (num(d_49162) * 0.54))), put7_49167}; call(G.mix26_6249, undefined, t93598, uint32_t(3)); }); Value hy2_49170 = ({ const Value t93599[] = {Value(1.34), Value((num(y_49165) - 0.12)), put7_49167}; call(G.mix26_6249, undefined, t93599, uint32_t(3)); });
if (less(t_49166, Value(1.65), 0)) {
(void)f6109(m3_49168, hx7_49169, hy2_49170, made(SHAPE(1011), {Value(1.0)}));
} else {
if (less(t_49166, Value(3.2), 0)) {
{
(void)({ const Value t93600 = made(SHAPE(1135), {Value(0.6)}); set(m3_49168, NM(876), t93600, SITE(60101)); t93600; });
(void)({ double t93602 = (num(mx_49163) - (num(d_49162) * 0.5)); f6109(m3_49168, Value(t93602), add(y_49165, Value((0.03 * num(({ const Value t93601[] = {t_49166, Value(1.72)}; call(G.swing2_6030, undefined, t93601, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1125), {made(SHAPE(1126), {Value(({ Value t93605 = ({ const Value t93603[] = {t_49166, Value(0.06), Value(0.42)}; call(G.S39_6253, undefined, t93603, uint32_t(3)); }); (num(t93605) * (1.0 - num(({ const Value t93604[] = {t_49166, Value(3.5), Value(3.85)}; call(G.S39_6253, undefined, t93604, uint32_t(3)); })))); }))}), listed({m3_49168}), listed({Value(function(w6614, "", 1, {t_49166, hx7_49169, hy2_49170, Value(gas_49164)}, 2))})});
}
// function 182182
Value w6649(const Call& c) { (void)c;   const Value visit3_49302 = c.fn->held_()[0]; const Value mem_49299 = c.fn->held_()[1];  Value id2_49308 = c[0]; 
return Value(((num(visit3_49302) - num(({ const Value t93837 = element(mem_49299, id2_49308); !t93837.none() ? t93837 : Value((-99.0)); }))) > 10.0));
}
// CRASH 190295
Value f6784(double held6_49939) { 
return made(SHAPE(1192), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4246), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4721), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(5021), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6785, "back", 3, {Value(held6_49939)}, 2)), Value(function(w6788, "live", 3, {Value(held6_49939)}, 2)), Value(function(w6790, "over", 1, {Value(held6_49939)}, 2))});
}
// setRule 195186
Value f6857(Value k_50176, Value v_50177) { Globals& G = *now_; 
if (truthy(({ const Value t95928 = get(G.S43_6763, NM(680), SITE(62120)); !truthy(t95928) ? t95928 : Value(!truthy(({ const Value t95926 = G.OURS3_6976; ({ const Value t95927[] = {k_50176}; invoke(t95926, NM(443), SITE(62121), t95927, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50176, TX(178)) && equal(get(G.S43_6763, NM(1221), SITE(62122)), TX(52)))) {
{
if ((!truthy(v_50177) || equal(v_50177, call(G.boxNow_6846, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t95929 = v_50177; set(G.S43_6763, NM(2572), t95929, SITE(62123)); t95929; });
(void)({ const Value t95930 = G.store4_5146; ({ const Value t95931[] = {TX(5129), v_50177}; invoke(t95930, NM(76), SITE(62124), t95931, uint32_t(2)); }); });
if (truthy(get(G.S43_6763, NM(680), SITE(62125)))) {
{
(void)f6824();
(void)f6866();
}
} else {
(void)f6855(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6763, NM(2537), SITE(62126)), k_50176), v_50177)) {
return undefined;
}
(void)({ const Value t95932 = v_50177; put(get(G.S43_6763, NM(2537), SITE(62127)), k_50176, t95932); t95932; });
if (truthy(({ const Value t95935 = ({ const Value t95933 = G.TASTE_4794; ({ const Value t95934[] = {k_50176}; invoke(t95933, NM(443), SITE(62128), t95934, uint32_t(1)); }); }); !truthy(t95935) ? t95935 : Value(!equal(k_50176, TX(965))); }))) {
{
(void)({ const Value t95936 = G.store4_5146; ({ const Value t95937[] = {TX(5128), (truthy(get(G.S43_6763, NM(680), SITE(62134))) ? ({ Value t95940 = get(G.runs4_7088, NM(1308), SITE(62131)); ({ const Value t95939 = ({ Obj* t95938 = object(2); copyInto(t95938, get(get(G.runs4_7088, NM(1308), SITE(62129)), NM(2537), SITE(62130))); { const Name k_ = nameOf(k_50176); t95938->put(k_, v_50177); } Value{t95938}; }); set(t95940, NM(2537), t95939, SITE(62132)); t95939; }); }) : get(G.S43_6763, NM(2537), SITE(62133)))}; invoke(t95936, NM(76), SITE(62135), t95937, uint32_t(2)); }); });
if ((!truthy(v_50177) && equal(k_50176, TX(5130)))) {
(void)({ const Value t95941[] = {Value(false)}; call(G.hand6_6866, undefined, t95941, uint32_t(1)); });
}
(void)f6824();
(void)f6866();
return undefined;
}
}
(void)f6855(undefined);
return undefined;
}
Value w6857(const Call& c) { (void)c;  return Value(f6857(c[0], c[1])); }
// function 195971
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value b_50194 = c[0]; 
return ({ const Value t96153 = get(b_50194, NM(18), SITE(62337)); ({ const Value t96154[] = {TX(2612), Value(({ Value t96155 = get(get(b_50194, NM(105), SITE(62338)), NM(1127), SITE(62339)); equal(t96155, call(G.lit7_7115, undefined, nullptr, uint32_t(0))); }))}; invoke(t96153, NM(19), SITE(62340), t96154, uint32_t(2)); }); });
}
// fuel 84
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50425 = c[0]; 
Value v_50426 = get(get(self, NM(806), SITE(64049)), NM(2540), SITE(64050)); double g_50427 = (equal(v_50426, get(G.VOL_11, NM(2666), SITE(64053))) ? 235.215 : ((equal(v_50426, get(G.VOL_11, NM(2658), SITE(64051))) || less(get(self, NM(152), SITE(64052)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50425, Value(0.0), 3) ? TX(2) : (truthy(g_50427) ? (less(l_50425, Value((g_50427 / 99.0)), 0) ? TX(5374) : glue({({ const Value t97678 = Value((g_50427 / num(l_50425))); ({ const Value t97679[] = {Value((((g_50427 / num(l_50425)) < 10.0) ? 1.0 : 0.0))}; invoke(t97678, NM(437), SITE(64054), t97679, uint32_t(1)); }); }), TX(5375)})) : glue({({ const Value t97680 = l_50425; ({ const Value t97681[] = {Value((less(l_50425, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t97680, NM(437), SITE(64055), t97681, uint32_t(1)); }); }), TX(5376)})));
}
// function 562
Value w7003(const Call& c) { (void)c;     Value c2_50580 = c[0]; 
return made(SHAPE(1033), {c2_50580});
}
// berth 913
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value w_50798 = c[0]; 
return ((!truthy(get(G.low_68, NM(2568), SITE(64930))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? ({ const Value t98631[] = {w_50798}; call(G.flanks_110, undefined, t98631, uint32_t(1)); }) : (truthy(call(G.eights_108, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_107 + 3.0)), Value((({ double t98632 = (num(w_50798) - num(call(G.eights_108, undefined, nullptr, uint32_t(0)))); (t98632 + G.COL_107); }) + 3.0))}) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t98636 = !truthy(get(G.EYE_113, NM(680), SITE(64928))); !t98636 ? Value(t98636) : get(G.HUD_71, NM(551), SITE(64929)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_77, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_113, NM(680), SITE(64927))) ? Value((truthy(({ const bool t98635 = less(global(NM(9), SITE(64922)), Value(700.0), 0); !t98635 ? Value(t98635) : ({ const Value t98633 = get(get(global(NM(5), SITE(64923)), NM(6), SITE(64924)), NM(18), SITE(64925)); ({ const Value t98634[] = {TX(2903)}; invoke(t98633, NM(2082), SITE(64926), t98634, uint32_t(1)); }); }); })) ? Jmax(14.0, (num(w_50798) - 246.0)) : 14.0)) : add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t98637[] = {Value((num(w_50798) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98637, uint32_t(3)); }), Value(0.0)}))));
}
// function 951
Value w7067(const Call& c) { (void)c;     Value g_50816 = c[0]; 
return element(g_50816, 1.0);
}
// function 1000
Value w7086(const Call& c) { (void)c;     Value c2_50881 = c[0]; 
return ({ Value t98885 = ({ Value t98883 = get(c2_50881, NM(126), SITE(65223)); add(t98883, get(c2_50881, NM(174), SITE(65224))); }); add(t98885, ({ const Value t98884 = get(c2_50881, NM(186), SITE(65225)); truthy(t98884) ? t98884 : TX(2); })); });
}
// back 1623
Value w7171(const Call& c) { (void)c;   const Value LEAN4_51232 = c.fn->held_()[0];  Value p_51354 = c[0]; Value S44_51355 = c[1]; Value D11_51356 = c[2]; 
(void)({ const Value t99693 = p_51354; ({ const Value t99694[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5541), TX(5542), Value(1.4)}; invoke(t99693, NM(581), SITE(65879), t99694, uint32_t(5)); }); });
(void)({ const Value t99695 = p_51354; ({ const Value t99696[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5517)}; invoke(t99695, NM(349), SITE(65880), t99696, uint32_t(4)); }); });
(void)({ const Value t99697 = p_51354; ({ const Value t99698[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1840)}; invoke(t99697, NM(48), SITE(65881), t99698, uint32_t(5)); }); });
(void)({ const Value t99699 = p_51354; ({ const Value t99700[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5543), TX(5544)}; invoke(t99699, NM(914), SITE(65882), t99700, uint32_t(5)); }); });
(void)({ const Value t99701 = p_51354; ({ const Value t99702[] = {S44_51355, get(S44_51355, NM(24), SITE(65883)), get(S44_51355, NM(130), SITE(65884)), Value(87.0), Value(8.0), TX(5545)}; invoke(t99701, NM(1112), SITE(65885), t99702, uint32_t(6)); }); });
(void)({ const Value t99703 = p_51354; ({ const Value t99704[] = {S44_51355, Value(91.0), made(SHAPE(1298), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5546), TX(5546), TX(702)})})}; invoke(t99703, NM(2733), SITE(65886), t99704, uint32_t(3)); }); });
(void)({ const Value t99705 = p_51354; ({ const Value t99706[] = {S44_51355, Value(65.0), Value(14.5), TX(5546), made(SHAPE(1296), {LEAN4_51232, TX(5547)})}; invoke(t99705, NM(2734), SITE(65887), t99706, uint32_t(5)); }); });
(void)({ const Value t99707 = p_51354; ({ const Value t99708[] = {add(add(TX(5534), get(S44_51355, NM(2735), SITE(65888))), TX(2828)), Value((-56.0)), Value(32.0), Value(8.0), TX(5548), made(SHAPE(1220), {Value(1.0)})}; invoke(t99707, NM(440), SITE(65889), t99708, uint32_t(6)); }); });
(void)({ const Value t99709 = p_51354; ({ const Value t99710[] = {TX(5549), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5550), made(SHAPE(1220), {Value(1.0)})}; invoke(t99709, NM(440), SITE(65890), t99710, uint32_t(6)); }); });
(void)({ const Value t99711 = p_51354; ({ const Value t99712[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5551), TX(5552)}; invoke(t99711, NM(154), SITE(65891), t99712, uint32_t(7)); }); });
(void)({ const Value t99713 = p_51354; ({ const Value t99714[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2710), TX(5553), Value(1.2)}; invoke(t99713, NM(476), SITE(65892), t99714, uint32_t(8)); }); });
(void)({ const Value t99715 = p_51354; ({ const Value t99716[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5554), TX(5555)}; invoke(t99715, NM(476), SITE(65893), t99716, uint32_t(7)); }); });
{ double i_51357 = 0.0;
for (; (i_51357 < 5.0); (i_51357 = (i_51357 + 1.0))) {
(void)({ const Value t99718 = p_51354; ({ const Value t99719[] = {Value((58.0 + (i_51357 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5556)}; invoke(t99718, NM(476), SITE(65894), t99719, uint32_t(6)); }); });
} }
return undefined;
}
// live 2210
Value w7209(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51222 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value oilP2_51219 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3]; const Value TAU90_51226 = c.fn->held_()[4]; const Value clk2_51216 = c.fn->held_()[5]; const Value SOFT11_51234 = c.fn->held_()[6]; const Value TOP17_51238 = c.fn->held_()[7]; const Value bodyOf3_51228 = c.fn->held_()[8]; const Value U2_51227 = c.fn->held_()[9];  Value p_51616 = c[0]; Value S44_51617 = c[1]; Value D11_51618 = c[2]; Value v_51619 = c[3]; 
Value t_51620 = get(v_51619, NM(174), SITE(66387)); Value N8_51621 = TX(5783); Value d_51622 = construct(global(NM(768), SITE(66388)), nullptr, uint32_t(0));
(void)({ const Value t100580 = listed({({ const Value t100576[] = {t_51620, D11_51618}; call(fuel2_51222, undefined, t100576, uint32_t(2)); }), ({ const Value t100577[] = {t_51620}; call(water5_51221, undefined, t100577, uint32_t(1)); }), ({ const Value t100578[] = {t_51620}; call(oilP2_51219, undefined, t100578, uint32_t(1)); }), ({ const Value t100579[] = {Value((truthy(get(t_51620, NM(2532), SITE(66390))) ? 0.56 : (truthy(get(v_51619, NM(220), SITE(66389))) ? 0.36 : 0.5)))}; call(clamp64_51218, undefined, t100579, uint32_t(1)); })}); ({ const Value t100581[] = {Value(function(w7210, "", 2, {p_51616, N8_51621, self}, 2))}; invoke(t100580, NM(21), SITE(66391), t100581, uint32_t(1)); }); });
double h4_51623 = ({ double t100584 = Jmod(num(({ const Value t100582 = d_51622; invoke(t100582, NM(1381), SITE(66392), nullptr, uint32_t(0)); })), 12.0); (t100584 + (num(({ const Value t100583 = d_51622; invoke(t100583, NM(1382), SITE(66393), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51624 = ({ const Value t100585 = d_51622; invoke(t100585, NM(1382), SITE(66394), nullptr, uint32_t(0)); });
(void)({ const Value t100586 = p_51616; ({ const Value t100587[] = {Value((-110.0)), Value(2.0), Value((((h4_51623 / 12.0) * num(TAU90_51226)) - (M_PI / 2.0))), TX(5537), Value(14.0), Value(2.4), TX(5784), Value(0.0)}; invoke(t100586, NM(1512), SITE(66395), t100587, uint32_t(8)); }); });
(void)({ const Value t100588 = p_51616; ({ const Value t100589[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51624) / 60.0) * num(TAU90_51226)) - (M_PI / 2.0))), TX(5537), Value(21.0), Value(1.8), TX(5784), Value(0.0)}; invoke(t100588, NM(1512), SITE(66396), t100589, uint32_t(8)); }); });
(void)({ const Value t100590 = p_51616; ({ const Value t100591[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5785)}; invoke(t100590, NM(349), SITE(66397), t100591, uint32_t(4)); }); });
{
Value a2_51627 = ({ const Value t100592 = p_51616; ({ const Value t100593[] = {S44_51617, get(v_51619, NM(0), SITE(66398))}; invoke(t100592, NM(1502), SITE(66399), t100593, uint32_t(2)); }); }); double c2_51628 = std::cos(num(a2_51627)); double s2_51629 = std::sin(num(a2_51627));
(void)({ const Value t100594 = p_51616; ({ const Value t100595[] = {TX(5786), Value(4.6), Value(((-110.0) + (c2_51628 * 34.0))), Value((2.0 + (s2_51629 * 34.0))), Value(((-110.0) + (c2_51628 * 50.0))), Value((2.0 + (s2_51629 * 50.0)))}; invoke(t100594, NM(49), SITE(66400), t100595, uint32_t(6)); }); });
(void)({ const Value t100596 = p_51616; ({ const Value t100597[] = {TX(5786), Value(3.0), Value(((-110.0) + (c2_51628 * 48.0))), Value((2.0 + (s2_51629 * 48.0))), Value(((-110.0) + (c2_51628 * 64.0))), Value((2.0 + (s2_51629 * 64.0)))}; invoke(t100596, NM(49), SITE(66401), t100597, uint32_t(6)); }); });
}
(void)f7152(p_51616, get(v_51619, NM(1110), SITE(66402)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ Value t100600 = get(v_51619, NM(38), SITE(66403)); f7152(p_51616, t100600, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100598 = v_51619; ({ const Value t100599[] = {TX(5515), TX(5536)}; invoke(t100598, NM(190), SITE(66404), t100599, uint32_t(2)); }); }), undefined, SOFT11_51234); });
(void)({ const Value t100601 = p_51616; ({ const Value t100602[] = {Value(26.0), Value(2.0), ({ const Value t100603[] = {Value(((-130.0) + (260.0 * num(f7157(v_51619, f7153(D11_51618, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t100603, uint32_t(1)); }), TX(5537), Value(52.0), Value(4.0), N8_51621, Value(9.0)}; invoke(t100601, NM(1512), SITE(66405), t100602, uint32_t(8)); }); });
(void)({ const Value t100604 = p_51616; ({ const Value t100605[] = {Value(26.0), Value(2.0), Value(7.0), TX(5539)}; invoke(t100604, NM(349), SITE(66406), t100605, uint32_t(4)); }); });
(void)({ const Value t100606 = p_51616; ({ const Value t100607[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5540)}; invoke(t100606, NM(48), SITE(66407), t100607, uint32_t(5)); }); });
return undefined;
}
// live 3505
Value w7325(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51224 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value oilP2_51219 = c.fn->held_()[2]; const Value fuel2_51222 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value clamp64_51218 = c.fn->held_()[5]; const Value SOFT11_51234 = c.fn->held_()[6]; const Value TOP17_51238 = c.fn->held_()[7]; const Value bodyOf3_51228 = c.fn->held_()[8]; const Value U2_51227 = c.fn->held_()[9];  Value p_52444 = c[0]; Value S44_52445 = c[1]; Value D11_52446 = c[2]; Value v_52447 = c[3]; 
Value t_52448 = get(v_52447, NM(174), SITE(67533)); Value N8_52449 = TX(5481); Value hub2_52450 = TX(5808); Value x_52451 = get(p_52444, NM(7), SITE(67534));
(void)({ const Value t102555 = listed({({ const Value t102551[] = {t_52448}; call(volt2_51224, undefined, t102551, uint32_t(1)); }), ({ const Value t102552[] = {t_52448}; call(water5_51221, undefined, t102552, uint32_t(1)); }), ({ const Value t102553[] = {t_52448}; call(oilP2_51219, undefined, t102553, uint32_t(1)); }), ({ const Value t102554[] = {t_52448, D11_52446}; call(fuel2_51222, undefined, t102554, uint32_t(2)); })}); ({ const Value t102556[] = {Value(function(w7326, "", 2, {clk2_51216, clamp64_51218, p_52444, N8_52449, self}, 2))}; invoke(t102555, NM(21), SITE(67535), t102556, uint32_t(1)); }); });
(void)({ const Value t102562 = listed({listed({TX(5557), ({ const Value t102557 = get(v_52447, NM(220), SITE(67536)); !truthy(t102557) ? t102557 : Value(!!truthy(get(t_52448, NM(2696), SITE(67537)))); })}), listed({TX(5833), ({ const Value t102558 = get(v_52447, NM(220), SITE(67538)); !truthy(t102558) ? t102558 : Value(!truthy(get(t_52448, NM(2532), SITE(67539)))); })}), listed({TX(5833), ({ const Value t102561 = ({ const Value t102559 = get(v_52447, NM(220), SITE(67540)); !truthy(t102559) ? t102559 : get(t_52448, NM(2532), SITE(67541)); }); !truthy(t102561) ? t102561 : Value(less(({ const Value t102560 = get(t_52448, NM(2695), SITE(67542)); truthy(t102560) ? t102560 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5833), Value(!!truthy(get(t_52448, NM(1512), SITE(67543))))})}); ({ const Value t102563[] = {Value(function(w7327, "", 2, {p_52444}, 2))}; invoke(t102562, NM(21), SITE(67544), t102563, uint32_t(1)); }); });
(void)f7152(p_52444, get(v_52447, NM(1110), SITE(67545)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT11_51234);
(void)({ Value t102566 = get(v_52447, NM(38), SITE(67546)); f7152(p_52444, t102566, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t102564 = v_52447; ({ const Value t102565[] = {TX(5515), TX(5945)}; invoke(t102564, NM(190), SITE(67547), t102565, uint32_t(2)); }); }), undefined, SOFT11_51234); });
for (Walk t102567(listed({listed({Value(67.0), ({ const Value t102569[] = {Value(((-118.0) + (236.0 * num(f7157(v_52447, f7153(D11_52446, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102569, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t102570 = p_52444; ({ const Value t102571[] = {S44_52445, get(v_52447, NM(0), SITE(67548))}; invoke(t102570, NM(1502), SITE(67549), t102571, uint32_t(2)); }); })})})); t102567.next();) { const Value t102568 = listOf(t102567.now()); Value X_52463 = element(t102568, 0.0); Value w_52464 = element(t102568, 1.0);
{
(void)({ const Value t102572 = p_52444; ({ const Value t102573[] = {X_52463, Value(6.0), w_52464, TX(5537), Value(55.0), Value(4.4), N8_52449, Value(0.0)}; invoke(t102572, NM(1512), SITE(67550), t102573, uint32_t(8)); }); });
(void)({ const Value t102574 = p_52444; ({ const Value t102575[] = {X_52463, Value(6.0), add(w_52464, Value(M_PI)), TX(1389), Value(17.0), Value(3.6), TX(5685), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102574, NM(1512), SITE(67551), t102575, uint32_t(9)); }); });
(void)({ const Value t102576 = p_52444; ({ const Value t102577[] = {X_52463, Value(6.0), Value(10.5), hub2_52450}; invoke(t102576, NM(349), SITE(67552), t102577, uint32_t(4)); }); });
(void)({ const Value t102578 = p_52444; ({ const Value t102579[] = {X_52463, Value(6.0), Value(10.5), Value(0.8), TX(5516)}; invoke(t102578, NM(48), SITE(67553), t102579, uint32_t(5)); }); });
}
}
return undefined;
}
// crackle 5003
Value w7434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 6108
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value p_53574 = c[0]; Value S44_53575 = c[1]; Value D11_53576 = c[2]; 
(void)({ const Value t105455 = p_53574; ({ const Value t105456[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105457 = p_53574; ({ const Value t105458[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6482), TX(6483), TX(6484)}; invoke(t105457, NM(335), SITE(69388), t105458, uint32_t(7)); }); }), TX(6485), Value(1.2)}; invoke(t105455, NM(476), SITE(69389), t105456, uint32_t(8)); }); });
(void)({ const Value t105459 = p_53574; ({ const Value t105460[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6486)}; invoke(t105459, NM(120), SITE(69390), t105460, uint32_t(5)); }); });
(void)({ const Value t105461 = p_53574; ({ const Value t105462[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6486)}; invoke(t105461, NM(120), SITE(69391), t105462, uint32_t(5)); }); });
for (Walk t105463(listed({Value((-1.0)), Value(1.0)})); t105463.next();) { Value m3_53577 = t105463.now();
{ double i_53578 = 0.0;
for (; (i_53578 < 10.0); (i_53578 = (i_53578 + 1.0))) {
{
(void)({ const Value t105465 = p_53574; ({ const Value t105466[] = {Value(((num(m3_53577) * 119.0) - 16.0)), Value(((-45.0) + (i_53578 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6487)}; invoke(t105465, NM(476), SITE(69392), t105466, uint32_t(6)); }); });
(void)({ const Value t105467 = p_53574; ({ const Value t105468[] = {Value(((num(m3_53577) * 119.0) - 15.0)), Value(((-41.0) + (i_53578 * 9.6))), Value(30.0), Value(1.0), TX(6488)}; invoke(t105467, NM(120), SITE(69393), t105468, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105469 = p_53574; ({ const Value t105470[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105471 = p_53574; ({ const Value t105472[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105471, NM(312), SITE(69394), t105472, uint32_t(3)); }); })}; invoke(t105469, NM(349), SITE(69395), t105470, uint32_t(4)); }); });
(void)({ const Value t105473 = p_53574; ({ const Value t105474[] = {Value(0.0), Value(0.0), Value(91.0), TX(6489)}; invoke(t105473, NM(349), SITE(69396), t105474, uint32_t(4)); }); });
(void)({ const Value t105475 = p_53574; ({ const Value t105476[] = {Value(0.0), Value(0.0), Value(89.0), TX(6490), TX(6491)}; invoke(t105475, NM(914), SITE(69397), t105476, uint32_t(5)); }); });
(void)({ const Value t105477 = p_53574; ({ const Value t105478[] = {S44_53575, Value(87.0), made(SHAPE(1341), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6492), Value(0.0), TX(6492)}), TX(6493)})}; invoke(t105477, NM(2733), SITE(69398), t105478, uint32_t(3)); }); });
(void)({ const Value t105479 = p_53574; ({ const Value t105480[] = {S44_53575, get(S44_53575, NM(24), SITE(69399)), get(S44_53575, NM(130), SITE(69400)), Value(87.6), Value(2.6), TX(6493)}; invoke(t105479, NM(1112), SITE(69401), t105480, uint32_t(6)); }); });
(void)({ const Value t105481 = p_53574; ({ const Value t105482[] = {S44_53575, Value(65.0), Value(15.0), TX(6492), made(SHAPE(1311), {G.THIN_163})}; invoke(t105481, NM(2734), SITE(69402), t105482, uint32_t(5)); }); });
(void)({ const Value t105483 = p_53574; ({ const Value t105484[] = {Value(0.0), Value(0.0), Value(46.0), TX(6494)}; invoke(t105483, NM(349), SITE(69403), t105484, uint32_t(4)); }); });
(void)({ const Value t105485 = p_53574; ({ const Value t105486[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6495)}; invoke(t105485, NM(48), SITE(69404), t105486, uint32_t(5)); }); });
(void)({ const Value t105487 = p_53574; ({ const Value t105488[] = {add(TX(6496), get(S44_53575, NM(2735), SITE(69405))), Value(2.0), Value(61.0), Value(7.6), TX(6497), made(SHAPE(1343), {TX(5979), Value(500.0), Value(52.0)})}; invoke(t105487, NM(440), SITE(69406), t105488, uint32_t(6)); }); });
(void)({ const Value t105489 = p_53574; ({ const Value t105490[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6498), TX(6499)}; invoke(t105489, NM(154), SITE(69407), t105490, uint32_t(7)); }); });
(void)({ const Value t105491 = p_53574; ({ const Value t105492[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6500), TX(6499)}; invoke(t105491, NM(154), SITE(69408), t105492, uint32_t(7)); }); });
return undefined;
}
// on 7590
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value p_54359 = c[0]; Value v_54360 = c[1]; 
(void)({ const Value t107507 = p_54359; ({ const Value t107508[] = {TX(650), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54360, NM(710), SITE(71129)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107507, NM(1622), SITE(71130), t107508, uint32_t(5)); }); });
(void)({ const Value t107509 = p_54359; ({ const Value t107510[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6720)}; invoke(t107509, NM(120), SITE(71131), t107510, uint32_t(5)); }); });
(void)({ const Value t107511 = p_54359; ({ const Value t107512[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107513[] = {get(v_54360, NM(710), SITE(71132))}; call(G.clamp3_188, undefined, t107513, uint32_t(1)); })))), Value(0.84), (less(get(v_54360, NM(710), SITE(71133)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107511, NM(120), SITE(71134), t107512, uint32_t(5)); }); });
return undefined;
}
// function 7997
Value w7717(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54484 = c.fn->held_()[0];  Value c2_54485 = c[0]; 
return ({ Obj* t107753 = object(5); copyInto(t107753, ({ Value t107754 = G.KIND_205; element(t107754, get(c2_54485, NM(152), SITE(71330))); })); copyInto(t107753, look7_54484); copyInto(t107753, c2_54485); t107753->put(NM(560), Value((-num(get(c2_54485, NM(8), SITE(71331)))))); t107753->put(NM(442), ({ const Value t107755 = get(c2_54485, NM(442), SITE(71332)); truthy(t107755) ? t107755 : listed({Value(0.0), Value(0.0)}); })); Value{t107753}; });
}
// function 11279
Value w8065(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56092 = c.fn->held_()[0];  Value s2_56096 = c[0]; 
return ({ const Value t111212 = K2_56092; ({ const Value t111213[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56096) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56096) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111212, NM(570), SITE(73948), t111213, uint32_t(5)); }); });
}
// function 11303
Value w8068(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56092 = c.fn->held_()[0];  Value s2_56102 = c[0]; 
for (Walk t111221(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111221.next();) { Value x_56103 = t111221.now();
(void)({ const Value t111222[] = {K2_56092, listed({x_56103, Value(92.0), Value((num(s2_56102) * 60.0))}), listed({x_56103, Value(194.0), Value((num(s2_56102) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111222, uint32_t(5)); });
}
(void)({ const Value t111223[] = {K2_56092, listed({Value((-171.0)), Value(122.0), Value((num(s2_56102) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56102) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111223, uint32_t(5)); });
(void)({ const Value t111224[] = {K2_56092, listed({Value((-30.0)), Value(122.0), Value((num(s2_56102) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56102) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111224, uint32_t(5)); });
return undefined;
}
// N2 11315
Value w8069(const Call& c) { (void)c;     Value v_56104 = c[0]; 
return Value(num(({ const Value t111225 = v_56104; ({ const Value t111226[] = {Value(2.0)}; invoke(t111225, NM(437), SITE(73949), t111226, uint32_t(1)); }); })));
}
// lid 13209
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56498 = c[0]; 
(void)({ const Value t113225 = P15_56498; ({ const Value t113226[] = {({ const Value t113227[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113227, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113225, NM(116), SITE(74525), t113226, uint32_t(3)); }); });
return undefined;
}
// trailer 13515
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56545 = c[0]; 
return f109(({ Obj* t113499 = object(8); t113499->put(NM(152), Value(0.2)); t113499->put(NM(142), G.BOX_467); t113499->put(NM(174), G.ART_525); t113499->put(NM(138), Value(260.0)); t113499->put(NM(175), Value(80.0)); t113499->put(NM(176), Value(26.0)); t113499->put(NM(166), Value(function(w8241, "nose", 1, {q2_56545}, 0))); copyInto(t113499, q2_56545); Value{t113499}; }));
}
// nose 13886
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56601 = c[0]; 
(void)f130(P15_56601, made(SHAPE(1421), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8267, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t113754 = P15_56601; ({ const Value t113755[] = {TX(7089), Value(0.7), TX(123), Value(0.6)}; invoke(t113754, NM(128), SITE(74671), t113755, uint32_t(4)); }); });
(void)({ const Value t113756 = P15_56601; ({ const Value t113757[] = {TX(7090), Value(0.7), TX(123), Value(0.6)}; invoke(t113756, NM(117), SITE(74672), t113757, uint32_t(4)); }); });
(void)({ const Value t113758 = P15_56601; ({ const Value t113759[] = {({ const Value t113760[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113760, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113758, NM(127), SITE(74673), t113759, uint32_t(4)); }); });
(void)({ const Value t113761 = P15_56601; ({ const Value t113762[] = {({ const Value t113763[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113763, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113761, NM(117), SITE(74674), t113762, uint32_t(4)); }); });
for (Walk t113764(listed({Value(82.0), Value(100.0)})); t113764.next();) { Value x_56603 = t113764.now();
(void)({ const Value t113765 = P15_56601; ({ const Value t113766[] = {({ const Value t113767[] = {Value((num(x_56603) - 5.0)), Value(370.0), add(x_56603, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t113767, uint32_t(5)); }), TX(149)}; invoke(t113765, NM(129), SITE(74675), t113766, uint32_t(2)); }); });
}
(void)({ const Value t113768 = P15_56601; ({ const Value t113769[] = {({ const Value t113770[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t113770, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t113768, NM(129), SITE(74676), t113769, uint32_t(3)); }); });
(void)({ const Value t113771 = P15_56601; ({ const Value t113772[] = {({ const Value t113773[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t113773, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t113771, NM(129), SITE(74677), t113772, uint32_t(3)); }); });
for (Walk t113774(listed({Value(52.0), Value(82.0)})); t113774.next();) { Value y_56604 = t113774.now();
(void)({ const Value t113775 = P15_56601; ({ const Value t113776[] = {({ const Value t113777[] = {Value(119.0), y_56604, Value(125.0), add(y_56604, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t113777, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t113775, NM(129), SITE(74678), t113776, uint32_t(3)); }); });
}
return undefined;
}
// back 14638
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56764 = c[0]; 
(void)({ const Value t114569 = P15_56764; ({ const Value t114570[] = {({ const Value t114571[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114571, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114569, NM(116), SITE(74927), t114570, uint32_t(3)); }); });
Value b_56765 = ({ const Value t114572[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114572, uint32_t(5)); });
(void)({ const Value t114573 = P15_56764; ({ const Value t114574[] = {b_56765, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114573, NM(116), SITE(74928), t114574, uint32_t(2)); }); });
(void)({ const Value t114575 = P15_56764; ({ const Value t114576[] = {b_56765, Value(0.6), TX(70), Value(0.7)}; invoke(t114575, NM(117), SITE(74929), t114576, uint32_t(4)); }); });
{ double i_56766 = 0.0;
for (; (i_56766 < 3.0); (i_56766 = (i_56766 + 1.0))) {
(void)({ const Value t114578 = P15_56764; ({ const Value t114579[] = {({ const Value t114580[] = {listed({Value((44.0 + (i_56766 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56766 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56766 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56766 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114580, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114578, NM(129), SITE(74930), t114579, uint32_t(3)); }); });
} }
(void)({ const Value t114581[] = {P15_56764, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7231, undefined, t114581, uint32_t(5)); });
(void)({ const Value t114582 = P15_56764; ({ const Value t114583[] = {({ const Value t114584[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114584, uint32_t(3)); }), TX(59)}; invoke(t114582, NM(129), SITE(74931), t114583, uint32_t(2)); }); });
(void)({ const Value t114585[] = {P15_56764, Value(75.0)}; call(G.plate_7235, undefined, t114585, uint32_t(2)); });
(void)({ const Value t114586 = P15_56764; ({ const Value t114587[] = {({ const Value t114588[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114588, uint32_t(4)); }), TX(119)}; invoke(t114586, NM(129), SITE(74932), t114587, uint32_t(2)); }); });
return undefined;
}
// moontail 15700
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56968 = c[0]; Value w_56969 = c[1]; Value y_56970 = c[2]; 
Value d_56971 = ({ const Value t115881[] = {Value((-num(w_56969))), y_56970, w_56969, add(y_56970, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t115881, uint32_t(5)); });
(void)({ const Value t115882 = P15_56968; ({ const Value t115883[] = {d_56971, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t115882, NM(116), SITE(75417), t115883, uint32_t(2)); }); });
(void)({ const Value t115884 = P15_56968; ({ const Value t115885[] = {d_56971, y_56970, add(y_56970, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t115884, NM(127), SITE(75418), t115885, uint32_t(4)); }); });
(void)({ const Value t115886[] = {P15_56968, TX(60), ({ const Value t115887[] = {Value((num(w_56969) - 42.0)), add(y_56970, Value(5.0)), Value((num(w_56969) - 6.0)), add(y_56970, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t115887, uint32_t(5)); })}; call(G.strip_564, undefined, t115886, uint32_t(3)); });
(void)({ const Value t115888[] = {P15_56968, TX(143), ({ const Value t115889[] = {Value((num(w_56969) - 54.0)), add(y_56970, Value(5.0)), Value((num(w_56969) - 47.0)), add(y_56970, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t115889, uint32_t(5)); })}; call(G.strip_564, undefined, t115888, uint32_t(3)); });
(void)({ const Value t115890 = P15_56968; ({ const Value t115891[] = {TX(144), ({ const Value t115892[] = {Value((num(w_56969) - 72.0)), add(y_56970, Value(6.0)), Value((num(w_56969) - 60.0)), add(y_56970, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t115892, uint32_t(5)); })}; invoke(t115890, NM(133), SITE(75419), t115891, uint32_t(2)); }); });
return undefined;
}
// first 16091
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57051 = c[0]; 
(void)({ const Value t116311 = P15_57051; ({ const Value t116312[] = {TX(7247), Value(2.8), TX(152), Value(1.0)}; invoke(t116311, NM(117), SITE(75541), t116312, uint32_t(4)); }); });
(void)({ const Value t116313 = P15_57051; ({ const Value t116314[] = {({ const Value t116315[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116315, uint32_t(4)); }), TX(119)}; invoke(t116313, NM(129), SITE(75542), t116314, uint32_t(2)); }); });
return undefined;
}
// function 23379
Value w8628(const Call& c) { (void)c;     Value p_57931 = c[0]; Value q2_57932 = c[1]; Value from4_57933 = c[2]; Value to2_57934 = c[3]; Value H7_57935 = c[4]; 
double n3_57936 = (num(lengthOf(q2_57932, SITE(77458))) - 1.0); Value h4_57937 = ({ const Value t121466 = H7_57935; truthy(t121466) ? t121466 : ({ const Value t121464 = ({ const Value t121462 = q2_57932; ({ const Value t121463[] = {Value(1.0)}; invoke(t121462, NM(74), SITE(77459), t121463, uint32_t(1)); }); }); ({ const Value t121465[] = {Value(function(w8629, "", 2, {q2_57932}, 2))}; invoke(t121464, NM(16), SITE(77460), t121465, uint32_t(1)); }); }); }); Value T6_57938 = Value(object());
for (Walk t121467(listed({TX(2686), TX(6148)})); t121467.next();) { Value k_57941 = t121467.now();
{
Value s2_57942 = ({ const Value t121468 = h4_57937; ({ const Value t121469[] = {Value(function(w8630, "", 2, {q2_57932, k_57941}, 2))}; invoke(t121468, NM(16), SITE(77461), t121469, uint32_t(1)); }); }); Value A3_57943 = listed({Value(0.0)}); Value B14_57944 = listed({Value(1.0)}); Value C7_57945 = listed({Value(1.0)}); Value R6_57946 = listed({Value((2.0 * num(element(s2_57942, 0.0))))});
{ double i_57950 = 1.0;
for (; (i_57950 < n3_57936); (i_57950 = (i_57950 + 1.0))) {
{
(void)({ const Value t121471 = A3_57943; ({ const Value t121472[] = {element(h4_57937, i_57950)}; invoke(t121471, NM(2), SITE(77462), t121472, uint32_t(1)); }); });
(void)({ const Value t121473 = B14_57944; ({ const Value t121474[] = {Value((2.0 * num(({ Value t121475 = element(h4_57937, (i_57950 - 1.0)); add(t121475, element(h4_57937, i_57950)); }))))}; invoke(t121473, NM(2), SITE(77463), t121474, uint32_t(1)); }); });
(void)({ const Value t121476 = C7_57945; ({ const Value t121477[] = {element(h4_57937, (i_57950 - 1.0))}; invoke(t121476, NM(2), SITE(77464), t121477, uint32_t(1)); }); });
(void)({ const Value t121478 = R6_57946; ({ const Value t121479[] = {Value((3.0 * ({ double t121482 = ({ Value t121480 = element(h4_57937, i_57950); (num(t121480) * num(element(s2_57942, (i_57950 - 1.0)))); }); (t121482 + ({ Value t121481 = element(h4_57937, (i_57950 - 1.0)); (num(t121481) * num(element(s2_57942, i_57950))); })); })))}; invoke(t121478, NM(2), SITE(77465), t121479, uint32_t(1)); }); });
}
} }
(void)({ const Value t121483 = A3_57943; ({ const Value t121484[] = {Value(1.0)}; invoke(t121483, NM(2), SITE(77466), t121484, uint32_t(1)); }); });
(void)({ const Value t121485 = B14_57944; ({ const Value t121486[] = {Value(1.0)}; invoke(t121485, NM(2), SITE(77467), t121486, uint32_t(1)); }); });
(void)({ const Value t121487 = C7_57945; ({ const Value t121488[] = {Value(0.0)}; invoke(t121487, NM(2), SITE(77468), t121488, uint32_t(1)); }); });
(void)({ const Value t121489 = R6_57946; ({ const Value t121490[] = {Value((2.0 * num(element(s2_57942, (n3_57936 - 1.0)))))}; invoke(t121489, NM(2), SITE(77469), t121490, uint32_t(1)); }); });
if ((n3_57936 == 1.0)) {
{
(void)({ const Value t121491 = listed({element(s2_57942, 0.0), element(s2_57942, 0.0)}); put(T6_57938, k_57941, t121491); t121491; });
continue;
}
}
if ((n3_57936 > 1.0)) {
{ double i_57951 = 1.0;
for (; (i_57951 <= n3_57936); (i_57951 = (i_57951 + 1.0))) {
{
double w_57952 = ({ Value t121493 = element(A3_57943, i_57951); (num(t121493) / num(element(B14_57944, (i_57951 - 1.0)))); });
(void)({ const Value t121494 = B14_57944; const Value t121495 = Value(i_57951); const Value t121496 = element(t121494, t121495); const double t121497 = (num(t121496) - (w_57952 * num(element(C7_57945, (i_57951 - 1.0))))); put(t121494, t121495, Value(t121497)); t121497; });
(void)({ const Value t121498 = R6_57946; const Value t121499 = Value(i_57951); const Value t121500 = element(t121498, t121499); const double t121501 = (num(t121500) - (w_57952 * num(element(R6_57946, (i_57951 - 1.0))))); put(t121498, t121499, Value(t121501)); t121501; });
}
} }
}
Value t_57947 = ({ const Value t121502 = Value(array()); put(T6_57938, k_57941, t121502); t121502; });
(void)({ const double t121504 = ({ Value t121503 = element(R6_57946, n3_57936); (num(t121503) / num(element(B14_57944, n3_57936))); }); put(t_57947, Value(n3_57936), Value(t121504)); t121504; });
{ double i_57953 = (n3_57936 - 1.0);
for (; (i_57953 >= 0.0); (i_57953 = (i_57953 - 1.0))) {
(void)({ double t121510 = i_57953; ({ const double t121509 = ({ double t121508 = ({ Value t121507 = element(R6_57946, i_57953); (num(t121507) - ({ Value t121506 = element(C7_57945, i_57953); (num(t121506) * num(element(t_57947, (i_57953 + 1.0)))); })); }); (t121508 / num(element(B14_57944, i_57953))); }); put(t_57947, Value(t121510), Value(t121509)); t121509; }); });
} }
}
}
{ Value i_57954 = from4_57933;
for (; less(i_57954, to2_57934, 0); (i_57954 = Value((num(i_57954) + 1.0)))) {
{
Value a2_57955 = element(q2_57932, i_57954); Value b_57956 = element(q2_57932, add(i_57954, Value(1.0))); double d_57957 = (num(element(h4_57937, i_57954)) / 3.0);
(void)({ const Value t121512 = p_57931; ({ const Value t121513[] = {({ Value t121515 = get(a2_57955, NM(7), SITE(77470)); add(t121515, Value((num(({ Value t121514 = get(T6_57938, NM(7), SITE(77471)); element(t121514, i_57954); })) * d_57957))); }), ({ Value t121517 = get(a2_57955, NM(8), SITE(77472)); add(t121517, Value((num(({ Value t121516 = get(T6_57938, NM(8), SITE(77473)); element(t121516, i_57954); })) * d_57957))); }), Value(({ Value t121519 = get(b_57956, NM(7), SITE(77474)); (num(t121519) - (num(({ Value t121518 = get(T6_57938, NM(7), SITE(77475)); element(t121518, add(i_57954, Value(1.0))); })) * d_57957)); })), Value(({ Value t121521 = get(b_57956, NM(8), SITE(77476)); (num(t121521) - (num(({ Value t121520 = get(T6_57938, NM(8), SITE(77477)); element(t121520, add(i_57954, Value(1.0))); })) * d_57957)); })), get(b_57956, NM(7), SITE(77478)), get(b_57956, NM(8), SITE(77479))}; invoke(t121512, NM(338), SITE(77480), t121513, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 24028
Value w8676(const Call& c) { (void)c;     Value t_58079 = c[0]; 
return ({ const Value t121793[] = {element(({ const Value t121794 = t_58079; ({ const Value t121795[] = {TX(1)}; invoke(t121794, NM(20), SITE(77661), t121795, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(77660)), undefined, t121793, uint32_t(1)); });
}
// function 25429
Value w8705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58158 = c[0]; 
Value a2_58159 = ({ const Value t121942[] = {s2_58158}; call(G.list_734, undefined, t121942, uint32_t(1)); }); Value m3_58160 = ({ const Value t121943[] = {a2_58159}; call(G.flip_736, undefined, t121943, uint32_t(1)); });
if (equal(element(element(a2_58159, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t121944 = m3_58160; invoke(t121944, NM(79), SITE(77715), nullptr, uint32_t(0)); });
}
return ({ const Value t121945[] = {({ Arr* t121946 = array(2); spread(t121946, m3_58160); spread(t121946, a2_58159); Value{t121946}; }), Value(false)}; call(G.curve_735, undefined, t121945, uint32_t(2)); });
}
// pane3 28257
Value w8852(const Call& c) { (void)c;     Value P15_58822 = c[0]; Value frame5_58823 = c[1]; Value glass3_58824 = c[2]; Value y02_58825 = c[3]; Value y12_58826 = c[4]; 
(void)({ const Value t126627 = P15_58822; ({ const Value t126628[] = {frame5_58823, TX(70)}; invoke(t126627, NM(116), SITE(79306), t126628, uint32_t(2)); }); });
(void)({ const Value t126629 = P15_58822; ({ const Value t126630[] = {glass3_58824, y02_58825, y12_58826, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126629, NM(127), SITE(79307), t126630, uint32_t(4)); }); });
return undefined;
}
// bonnet 32634
Value w9037(const Call& c) { (void)c;     Value P15_59960 = c[0]; 
Value N8_59961 = TX(10509);
(void)({ const Value t134040 = P15_59960; ({ const Value t134041[] = {N8_59961, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134040, NM(127), SITE(82235), t134041, uint32_t(4)); }); });
(void)({ const Value t134042 = P15_59960; ({ const Value t134043[] = {TX(10510), Value(0.4), TX(123), Value(0.6)}; invoke(t134042, NM(117), SITE(82236), t134043, uint32_t(4)); }); });
(void)({ const Value t134044 = P15_59960; ({ const Value t134045[] = {TX(10511), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134044, NM(127), SITE(82237), t134045, uint32_t(4)); }); });
(void)({ const Value t134046 = P15_59960; ({ const Value t134047[] = {TX(10512), Value(0.5), TX(281), Value(0.5)}; invoke(t134046, NM(117), SITE(82238), t134047, uint32_t(4)); }); });
(void)({ const Value t134048 = P15_59960; ({ const Value t134049[] = {TX(10513), TX(70), Value(0.85)}; invoke(t134048, NM(116), SITE(82239), t134049, uint32_t(3)); }); });
return undefined;
}
// draw 33865
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60244 = c[0]; 
(void)({ const Value t136351[] = {P15_60244, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136351, uint32_t(3)); });
Value c2_60245 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136352(listed({Value((-1.0)), Value(1.0)})); t136352.next();) { Value k_60247 = t136352.now();
{
(void)({ const Value t136353[] = {P15_60244, listed({listed({Value((num(k_60247) * 6.0)), Value(2.6)}), listed({Value((num(k_60247) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60245}; call(G.spoke2_749, undefined, t136353, uint32_t(5)); });
(void)({ const Value t136354[] = {P15_60244, listed({listed({Value((num(k_60247) * 6.0)), Value((-5.0))}), listed({Value((num(k_60247) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60245}; call(G.spoke2_749, undefined, t136354, uint32_t(5)); });
}
}
(void)({ const Value t136355[] = {P15_60244, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136355, uint32_t(4)); });
Value h4_60246 = ({ const Value t136356[] = {TX(10944)}; call(G.half_737, undefined, t136356, uint32_t(1)); });
(void)({ const Value t136357 = P15_60244; ({ const Value t136358[] = {h4_60246, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136357, NM(127), SITE(83068), t136358, uint32_t(4)); }); });
(void)({ const Value t136359 = P15_60244; ({ const Value t136360[] = {h4_60246, Value(0.45), TX(70), Value(0.8)}; invoke(t136359, NM(117), SITE(83069), t136360, uint32_t(4)); }); });
(void)({ const Value t136361 = P15_60244; ({ const Value t136362[] = {({ const Value t136363[] = {TX(10945)}; call(G.arch_738, undefined, t136363, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136361, NM(117), SITE(83070), t136362, uint32_t(4)); }); });
return undefined;
}
// rear 34265
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60340 = c[0]; 
(void)({ const Value t137121 = P15_60340; ({ const Value t137122[] = {({ const Value t137123[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137123, uint32_t(4)); }), TX(70)}; invoke(t137121, NM(116), SITE(83321), t137122, uint32_t(2)); }); });
(void)({ const Value t137124 = P15_60340; ({ const Value t137125[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t137124, NM(150), SITE(83322), t137125, uint32_t(3)); }); });
(void)({ const Value t137126[] = {P15_60340, ({ const Value t137127[] = {G.E54r_900}; call(G.half_737, undefined, t137127, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint_744, undefined, t137126, uint32_t(6)); });
Value T6_60341 = ({ const Value t137128[] = {TX(11060)}; call(G.half_737, undefined, t137128, uint32_t(1)); });
(void)({ const Value t137129 = P15_60340; ({ const Value t137130[] = {T6_60341, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137129, NM(116), SITE(83323), t137130, uint32_t(2)); }); });
(void)({ const Value t137131 = P15_60340; ({ const Value t137132[] = {T6_60341, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t137131, NM(127), SITE(83324), t137132, uint32_t(4)); }); });
(void)({ const Value t137133[] = {P15_60340, ({ const Value t137134[] = {TX(11061)}; call(G.half_737, undefined, t137134, uint32_t(1)); }), ({ const Value t137135[] = {TX(11062)}; call(G.half_737, undefined, t137135, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane2_746, undefined, t137133, uint32_t(5)); });
for (Walk t137136(listed({Value(96.0), Value(101.0), Value(106.0)})); t137136.next();) { Value y_60345 = t137136.now();
(void)({ const Value t137137 = P15_60340; ({ const Value t137138[] = {({ const Value t137139[] = {glue({TX(8485), add(y_60345, Value(0.3)), TX(67), Value((66.0 - ((num(y_60345) - 80.0) * 0.74))), TX(1), y_60345})}; call(G.arch_738, undefined, t137139, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t137137, NM(117), SITE(83325), t137138, uint32_t(4)); }); });
}
Value H7_60342 = ({ const Value t137140[] = {TX(11063)}; call(G.half_737, undefined, t137140, uint32_t(1)); });
(void)({ const Value t137141 = P15_60340; ({ const Value t137142[] = {H7_60342, TX(1971)}; invoke(t137141, NM(116), SITE(83326), t137142, uint32_t(2)); }); });
(void)({ const Value t137143 = P15_60340; ({ const Value t137144[] = {({ const Value t137145[] = {TX(11064)}; call(G.half_737, undefined, t137145, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(120), Value(0.9)})})}; invoke(t137143, NM(127), SITE(83327), t137144, uint32_t(4)); }); });
(void)({ const Value t137146 = P15_60340; ({ const Value t137147[] = {H7_60342, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137146, NM(127), SITE(83328), t137147, uint32_t(4)); }); });
Value W9_60343 = ({ const Value t137148[] = {TX(11065)}; call(G.half_737, undefined, t137148, uint32_t(1)); });
(void)({ const Value t137149 = P15_60340; ({ const Value t137150[] = {W9_60343}; invoke(t137149, NM(116), SITE(83329), t137150, uint32_t(1)); }); });
(void)({ const Value t137151 = P15_60340; ({ const Value t137152[] = {W9_60343, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(1.0)})})}; invoke(t137151, NM(127), SITE(83330), t137152, uint32_t(4)); }); });
(void)({ const Value t137153 = P15_60340; ({ const Value t137154[] = {({ const Value t137155[] = {TX(11066)}; call(G.half_737, undefined, t137155, uint32_t(1)); }), Value(0.5), TX(70), Value(0.85)}; invoke(t137153, NM(117), SITE(83331), t137154, uint32_t(4)); }); });
(void)({ const Value t137156 = P15_60340; ({ const Value t137157[] = {({ const Value t137158[] = {TX(11067)}; call(G.arch_738, undefined, t137158, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137156, NM(117), SITE(83332), t137157, uint32_t(4)); }); });
Value B14_60344 = ({ const Value t137159[] = {TX(11068)}; call(G.half_737, undefined, t137159, uint32_t(1)); });
(void)({ const Value t137160 = P15_60340; ({ const Value t137161[] = {B14_60344, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t137160, NM(116), SITE(83333), t137161, uint32_t(2)); }); });
(void)({ const Value t137162 = P15_60340; ({ const Value t137163[] = {TX(279), ({ const Value t137164[] = {TX(11069)}; call(G.shut_739, undefined, t137164, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t137162, NM(133), SITE(83334), t137163, uint32_t(3)); }); });
(void)({ const Value t137165 = P15_60340; ({ const Value t137166[] = {TX(279), ({ const Value t137167[] = {TX(11070)}; call(G.shut_739, undefined, t137167, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t137165, NM(133), SITE(83335), t137166, uint32_t(3)); }); });
(void)({ const Value t137168 = P15_60340; ({ const Value t137169[] = {TX(60), ({ const Value t137170[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137170, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t137168, NM(133), SITE(83336), t137169, uint32_t(3)); }); });
(void)({ const Value t137171 = P15_60340; ({ const Value t137172[] = {TX(143), ({ const Value t137173[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137173, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t137171, NM(133), SITE(83337), t137172, uint32_t(3)); }); });
(void)({ const Value t137174 = P15_60340; ({ const Value t137175[] = {TX(144), ({ const Value t137176[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137176, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t137174, NM(133), SITE(83338), t137175, uint32_t(3)); }); });
(void)({ const Value t137177 = P15_60340; ({ const Value t137178[] = {({ const Value t137179[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137179, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t137177, NM(116), SITE(83339), t137178, uint32_t(2)); }); });
(void)({ const Value t137180 = P15_60340; ({ const Value t137181[] = {({ const Value t137182[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137182, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137180, NM(117), SITE(83340), t137181, uint32_t(4)); }); });
for (Walk t137183(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t137183.next();) { Value x_60346 = t137183.now();
(void)({ const Value t137184 = P15_60340; ({ const Value t137185[] = {glue({TX(89), x_60346, TX(11071)}), Value(0.6), TX(70), Value(0.85)}; invoke(t137184, NM(128), SITE(83341), t137185, uint32_t(4)); }); });
}
for (Walk t137186(listed({Value(71.0), Value(73.8), Value(76.6)})); t137186.next();) { Value y_60347 = t137186.now();
(void)({ const Value t137187 = P15_60340; ({ const Value t137188[] = {glue({TX(11072), y_60347, TX(10949)}), Value(0.22), TX(70), Value(0.45)}; invoke(t137187, NM(128), SITE(83342), t137188, uint32_t(4)); }); });
}
(void)({ const Value t137189 = P15_60340; ({ const Value t137190[] = {B14_60344, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(0.62), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137189, NM(127), SITE(83343), t137190, uint32_t(4)); }); });
(void)({ const Value t137191 = P15_60340; ({ const Value t137192[] = {({ const Value t137193[] = {TX(11073)}; call(G.half_737, undefined, t137193, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137191, NM(117), SITE(83344), t137192, uint32_t(4)); }); });
(void)({ const Value t137194 = P15_60340; ({ const Value t137195[] = {({ const Value t137196[] = {TX(11074)}; call(G.half_737, undefined, t137196, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137194, NM(127), SITE(83345), t137195, uint32_t(4)); }); });
(void)({ const Value t137197 = P15_60340; ({ const Value t137198[] = {({ const Value t137199[] = {TX(11075)}; call(G.arch_738, undefined, t137199, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137197, NM(117), SITE(83346), t137198, uint32_t(4)); }); });
(void)({ const Value t137200 = P15_60340; ({ const Value t137201[] = {({ const Value t137202[] = {TX(11076)}; call(G.half_737, undefined, t137202, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137200, NM(127), SITE(83347), t137201, uint32_t(4)); }); });
(void)({ const Value t137203 = P15_60340; ({ const Value t137204[] = {({ const Value t137205[] = {TX(11077)}; call(G.half_737, undefined, t137205, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t137203, NM(127), SITE(83348), t137204, uint32_t(4)); }); });
(void)({ const Value t137206 = P15_60340; ({ const Value t137207[] = {({ const Value t137208[] = {TX(11078)}; call(G.half_737, undefined, t137208, uint32_t(1)); }), TX(70)}; invoke(t137206, NM(116), SITE(83349), t137207, uint32_t(2)); }); });
(void)({ const Value t137209 = P15_60340; ({ const Value t137210[] = {({ const Value t137211[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box4_742, undefined, t137211, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t137209, NM(127), SITE(83350), t137210, uint32_t(4)); }); });
(void)({ const Value t137212 = P15_60340; ({ const Value t137213[] = {({ const Value t137214[] = {TX(11079)}; call(G.arch_738, undefined, t137214, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137212, NM(117), SITE(83351), t137213, uint32_t(4)); }); });
(void)({ const Value t137215 = P15_60340; ({ const Value t137216[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t137215, NM(153), SITE(83352), t137216, uint32_t(4)); }); });
(void)({ const Value t137217 = P15_60340; ({ const Value t137218[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t137217, NM(136), SITE(83353), t137218, uint32_t(4)); }); });
(void)({ const Value t137219 = P15_60340; ({ const Value t137220[] = {({ const Value t137221[] = {TX(11080)}; call(G.run2_740, undefined, t137221, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137219, NM(128), SITE(83354), t137220, uint32_t(4)); }); });
return undefined;
}
// lid3 35133
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60650 = c[0]; Value x02_60651 = c[1]; Value x12_60652 = c[2]; Value y02_60653 = c[3]; Value y12_60654 = c[4]; 
return ({ const Value t138745 = P15_60650; ({ const Value t138746[] = {({ const Value t138747[] = {x02_60651, y02_60653, x12_60652, y12_60654, Value(3.0)}; call(G.box6_932, undefined, t138747, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t138745, NM(128), SITE(83913), t138746, uint32_t(4)); }); });
}
// draw 35256
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60742 = c[0]; Value L5_60743 = c[1]; Value X_60744 = c[2]; 
const Value t138951 = listOf(({ const Value t138950[] = {P15_60742, L5_60743, X_60744, made(SHAPE(1485), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t138950, uint32_t(4)); })); Value x_60745 = element(t138951, 0.0); Value y_60746 = element(t138951, 1.0);
(void)({ const Value t138952[] = {P15_60742, ({ const Value t138953[] = {Value((num(x_60745) * 0.6)), Value(0.0), Value((num(x_60745) * 0.36)), Value((num(y_60746) - 3.0))}; call(G.two3_935, undefined, t138953, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t138952, uint32_t(3)); });
return undefined;
}
// draw 35419
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60854 = c[0]; Value L5_60855 = c[1]; Value X_60856 = c[2]; 
const Value t139199 = listOf(({ const Value t139198[] = {P15_60854, L5_60855, X_60856, made(SHAPE(1477), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139198, uint32_t(4)); })); Value x_60857 = element(t139199, 0.0); Value y_60858 = element(t139199, 1.0);
(void)({ const Value t139200[] = {P15_60854, ({ const Value t139201[] = {Value((num(x_60857) * 1.1)), Value(0.0), Value((num(x_60857) * 0.92)), y_60858, Value(3.0)}; call(G.between_937, undefined, t139201, uint32_t(5)); }), Value(0.0), y_60858, Value(0.07)}; call(G.raise_929, undefined, t139200, uint32_t(5)); });
(void)({ const Value t139202[] = {P15_60854, ({ const Value t139203[] = {Value((num(x_60857) * 1.4)), Value(0.0), Value((num(x_60857) * 1.34)), y_60858, Value(5.0)}; call(G.two3_935, undefined, t139203, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139202, uint32_t(4)); });
(void)({ const Value t139204[] = {P15_60854, Value((num(x_60857) * 1.42)), Value((num(x_60857) * 1.4)), Value(0.0), add(L5_60855, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1473), {Value(5.0)})}; call(G.wing2_924, undefined, t139204, uint32_t(8)); });
Value w_60859 = ({ const Value t139205[] = {Value((num(L5_60855) * 0.4))}; call(X_60856, undefined, t139205, uint32_t(1)); }); double a2_60860 = (num(w_60859) * 0.185); double b_60861 = (num(w_60859) * 0.12); double c2_60862 = (num(L5_60855) * 0.22); double d_60863 = (num(L5_60855) * 0.7);
(void)({ const Value t139206[] = {P15_60854, Value(a2_60860), Value(b_60861), Value(c2_60862), Value(d_60863), Value((-3.4)), Value(2.4), made(SHAPE(1486), {Value(2.0), Value((num(L5_60855) * 0.36))})}; call(G.swell_923, undefined, t139206, uint32_t(8)); });
(void)({ const Value t139207 = P15_60854; ({ const Value t139208[] = {glue({TX(89), ({ const Value t139209[] = {Value(((-num(w_60859)) * 0.42))}; call(G.N3_922, undefined, t139209, uint32_t(1)); }), TX(11327), ({ const Value t139210[] = {Value(((-num(w_60859)) * 0.39))}; call(G.N3_922, undefined, t139210, uint32_t(1)); }), TX(1), ({ const Value t139211[] = {Value((num(L5_60855) * 0.07))}; call(G.N3_922, undefined, t139211, uint32_t(1)); }), TX(125), ({ const Value t139212[] = {Value((num(L5_60855) * 0.13))}; call(G.N3_922, undefined, t139212, uint32_t(1)); }), TX(67), ({ const Value t139213[] = {Value((num(w_60859) * 0.39))}; call(G.N3_922, undefined, t139213, uint32_t(1)); }), TX(1), ({ const Value t139214[] = {Value((num(L5_60855) * 0.07))}; call(G.N3_922, undefined, t139214, uint32_t(1)); }), TX(69), ({ const Value t139215[] = {Value((num(w_60859) * 0.42))}; call(G.N3_922, undefined, t139215, uint32_t(1)); }), TX(11328)}), TX(70), Value(0.94)}; invoke(t139207, NM(116), SITE(83973), t139208, uint32_t(3)); }); });
Value D11_60864 = glue({TX(89), ({ const Value t139216[] = {Value((-a2_60860))}; call(G.N3_922, undefined, t139216, uint32_t(1)); }), TX(1), ({ const Value t139217[] = {Value(c2_60862)}; call(G.N3_922, undefined, t139217, uint32_t(1)); }), TX(69), ({ const Value t139218[] = {Value((-b_60861))}; call(G.N3_922, undefined, t139218, uint32_t(1)); }), TX(1), ({ const Value t139219[] = {Value(d_60863)}; call(G.N3_922, undefined, t139219, uint32_t(1)); }), TX(69), ({ const Value t139220[] = {Value(b_60861)}; call(G.N3_922, undefined, t139220, uint32_t(1)); }), TX(1), ({ const Value t139221[] = {Value(d_60863)}; call(G.N3_922, undefined, t139221, uint32_t(1)); }), TX(69), ({ const Value t139222[] = {Value(a2_60860)}; call(G.N3_922, undefined, t139222, uint32_t(1)); }), TX(1), ({ const Value t139223[] = {Value(c2_60862)}; call(G.N3_922, undefined, t139223, uint32_t(1)); }), TX(91)});
(void)({ const Value t139224 = P15_60854; ({ const Value t139225[] = {D11_60864, Value(c2_60862), Value(d_60863), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139224, NM(127), SITE(83974), t139225, uint32_t(4)); }); });
(void)({ const Value t139226 = P15_60854; ({ const Value t139227[] = {D11_60864, Value(0.5), TX(70), Value(0.5)}; invoke(t139226, NM(117), SITE(83975), t139227, uint32_t(4)); }); });
(void)({ const Value t139228[] = {P15_60854, glue({TX(89), ({ const Value t139229[] = {Value((a2_60860 + 0.8))}; call(G.N3_922, undefined, t139229, uint32_t(1)); }), TX(1), ({ const Value t139230[] = {Value(c2_60862)}; call(G.N3_922, undefined, t139230, uint32_t(1)); }), TX(69), ({ const Value t139231[] = {Value((b_60861 + 0.8))}; call(G.N3_922, undefined, t139231, uint32_t(1)); }), TX(1), ({ const Value t139232[] = {Value(d_60863)}; call(G.N3_922, undefined, t139232, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139228, uint32_t(4)); });
return undefined;
}
// at19 35445
Value f9182(Value l_60878, Value X_60874, Value L5_60873) { 
return add(add(TX(89), ({ const Value t139291 = ({ const Value t139289 = l_60878; ({ const Value t139290[] = {Value(function(w9183, "", 1, {X_60874, L5_60873}, 2))}; invoke(t139289, NM(16), SITE(83979), t139290, uint32_t(1)); }); }); ({ const Value t139292[] = {TX(69)}; invoke(t139291, NM(17), SITE(83980), t139292, uint32_t(1)); }); })), TX(91));
}
// in 37615
Value w9376(const Call& c) { (void)c;     Value p_61664 = c[0]; 
return ({ const Value t142036 = Value((num(p_61664) * 58.2)); ({ const Value t142037[] = {Value(1.0)}; invoke(t142036, NM(437), SITE(85269), t142037, uint32_t(1)); }); });
}
// townOf 37916
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61755 = c[0]; 
Value t_61756 = ({ const Value t142153 = G.towns_1044; ({ const Value t142154[] = {c2_61755}; invoke(t142153, NM(75), SITE(85377), t142154, uint32_t(1)); }); });
if (({ Value t142155 = t_61756; equal(t142155, ({ 0.0; undefined; })); })) {
(void)({ const Value t142156 = G.towns_1044; ({ const Value t142157[] = {c2_61755, (t_61756 = ({ const Value t142162 = ({ Value t142159; t142159 = ({ const Value t142160 = get(c2_61755, NM(663), SITE(85378)); if (t142160.none()) goto L142158; ({ const Value t142161[] = {Value(function(w9411, "", 1, {}, 2))}; invoke(t142160, NM(208), SITE(85379), t142161, uint32_t(1)); }); }); L142158: t142159; }); truthy(t142162) ? t142162 : null; }))}; invoke(t142156, NM(76), SITE(85380), t142157, uint32_t(2)); }); });
}
return t_61756;
}
// h4 38509
Value f9444(double e_61847, Value n3_61837, Value kind3_61834) { Globals& G = *now_; 
return ({ const Value t142289[] = {Value((1462.0 + e_61847)), n3_61837, lengthOf(kind3_61834, SITE(85489))}; call(G.hash_268, undefined, t142289, uint32_t(3)); });
}
// n 38947
Value w9516(const Call& c) { (void)c;     Value r4_62210 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t142913[] = {Value(4.0)}; call(r4_62210, undefined, t142913, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// clock 41099
Value w9641(const Call& c) { (void)c;     Value P15_62915 = c[0]; Value a2_62916 = c[1]; Value b_62917 = c[2]; Value r4_62918 = c[3]; 
(void)({ const Value t144358 = P15_62915; ({ const Value t144359[] = {a2_62916, b_62917, r4_62918, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t144358, NM(349), SITE(87013), t144359, uint32_t(4)); }); });
(void)({ const Value t144360 = P15_62915; ({ const Value t144361[] = {listed({listed({listed({a2_62916, b_62917}), listed({a2_62916, add(b_62917, Value((num(r4_62918) * 0.7)))})}), listed({listed({a2_62916, b_62917}), listed({add(a2_62916, Value((num(r4_62918) * 0.5))), add(b_62917, Value((num(r4_62918) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t144360, NM(210), SITE(87014), t144361, uint32_t(3)); }); });
return undefined;
}
// onion 41108
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62926 = c[0]; Value a2_62927 = c[1]; Value b_62928 = c[2]; Value w_62929 = c[3]; Value q2_62930 = c[4]; 
Value u_62931 = add(a2_62927, Value((num(w_62929) / 2.0))); Value l_62932 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_62933 = (num(w_62929) / 8.0);
(void)({ const Value t144369 = P15_62926; ({ const Value t144370[] = {({ Arr* t144371 = array(2); spread(t144371, ({ const Value t144372 = l_62932; ({ const Value t144373[] = {Value(function(w9644, "", 1, {u_62931, w_62929, b_62928, Value(k_62933)}, 2))}; invoke(t144372, NM(16), SITE(87018), t144373, uint32_t(1)); }); })); spread(t144371, ({ const Value t144376 = ({ const Value t144374 = l_62932; ({ const Value t144375[] = {Value(function(w9645, "", 1, {u_62931, w_62929, b_62928, Value(k_62933)}, 2))}; invoke(t144374, NM(16), SITE(87019), t144375, uint32_t(1)); }); }); invoke(t144376, NM(59), SITE(87020), nullptr, uint32_t(0)); })); Value{t144371}; }), ({ const Value t144377 = P15_62926; ({ const Value t144378[] = {q2_62930}; invoke(t144377, NM(565), SITE(87021), t144378, uint32_t(1)); }); })}; invoke(t144369, NM(562), SITE(87022), t144370, uint32_t(2)); }); });
(void)({ const Value t144379[] = {P15_62926, u_62931, add(b_62928, Value(((7.4 * k_62933) * 1.5))), Value(2.6)}; call(G.cross2_1220, undefined, t144379, uint32_t(4)); });
return undefined;
}
// function 42160
Value w9758(const Call& c) { (void)c;      
return Value(5.9);
}
// roof 42343
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63593 = c[0]; Value i_63594 = c[1]; Value B14_63595 = c[2]; Value T6_63596 = c[3]; Value box11_63597 = c[4]; 
Value W9_63598 = G.FLYING_1288; Value P15_63599 = get(T6_63596, NM(876), SITE(88133)); Value l_63600 = ({ const Value t146178 = ({ Arr* t146173 = array(2); spread(t146173, ({ const Value t146176 = ({ const Value t146175 = ({ const Value t146174 = get(W9_63598, NM(68), SITE(88134)); invoke(t146174, NM(74), SITE(88135), nullptr, uint32_t(0)); }); invoke(t146175, NM(59), SITE(88136), nullptr, uint32_t(0)); }); ({ const Value t146177[] = {Value(function(w9792, "", 1, {}, 2))}; invoke(t146176, NM(16), SITE(88137), t146177, uint32_t(1)); }); })); spread(t146173, get(W9_63598, NM(68), SITE(88138))); Value{t146173}; }); ({ const Value t146179[] = {Value(function(w9793, "", 1, {box11_63597, W9_63598}, 2))}; invoke(t146178, NM(16), SITE(88139), t146179, uint32_t(1)); }); }); Value N8_63601 = lengthOf(l_63600, SITE(88140)); const Value t146180 = K2_63593; needObject(t146180); Value c2_63602 = get(t146180, NM(186), SITE(88141));

(void)f9794(1.0, ({ const Value t146181[] = {K2_63593, P15_63599, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1332, undefined, t146181, uint32_t(3)); }), c2_63602, l_63600);
if (({ Value t146182 = element(element(l_63600, 5.0), 2.0); less(t146182, element(element(l_63600, 0.0), 2.0), 1); })) {
(void)f9794(2.0, ({ const Value t146183 = K2_63593; ({ const Value t146184[] = {({ const Value t146185[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63599, undefined, t146185, uint32_t(1)); })}; invoke(t146183, NM(555), SITE(88142), t146184, uint32_t(1)); }); }), c2_63602, l_63600);
}
(void)f9796(1.0, 2.0, ({ const Value t146186 = K2_63593; ({ const Value t146187[] = {({ const Value t146188[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63599, undefined, t146188, uint32_t(1)); })}; invoke(t146186, NM(555), SITE(88143), t146187, uint32_t(1)); }); }), c2_63602, N8_63601, l_63600);
(void)f9796(3.0, 4.0, ({ const Value t146189[] = {K2_63593, T6_63596, get(T6_63596, NM(1079), SITE(88144)), Value(0.95)}; call(G.glow_1330, undefined, t146189, uint32_t(4)); }), c2_63602, N8_63601, l_63600);
Value y02_63605 = ({ const Value t146190 = W9_63598; ({ const Value t146191[] = {Value(7.2)}; invoke(t146190, NM(140), SITE(88145), t146191, uint32_t(1)); }); });
if (less(get(get(K2_63593, NM(207), SITE(88146)), NM(65), SITE(88147)), Value(0.3), 0)) {
(void)({ const Value t146192[] = {B14_63595, TX(553), Value(0.0), add(add(y02_63605, get(W9_63598, NM(174), SITE(88148))), Value(0.06)), Value(0.78), ({ const Value t146193 = K2_63593; ({ const Value t146194[] = {({ const Value t146195[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63599, undefined, t146195, uint32_t(1)); })}; invoke(t146193, NM(555), SITE(88149), t146194, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t146192, uint32_t(6)); });
}
(void)({ const Value t146196[] = {K2_63593, B14_63595, T6_63596, TX(553), Value(0.0), add(add(y02_63605, get(W9_63598, NM(174), SITE(88150))), Value(0.06)), Value(0.78), ({ const Value t146197 = get(T6_63596, NM(1079), SITE(88151)); ({ const Value t146198[] = {Value(function(w9797, "", 1, {}, 2))}; invoke(t146197, NM(16), SITE(88152), t146198, uint32_t(1)); }); })}; call(G.word_1329, undefined, t146196, uint32_t(8)); });
for (Walk t146199(listed({Value((-2.4)), Value(2.4)})); t146199.next();) { Value x_63622 = t146199.now();
(void)({ const Value t146200 = B14_63595; ({ const Value t146201[] = {x_63622, add(y02_63605, get(W9_63598, NM(174), SITE(88153))), Value(0.05), Value(0.3), ({ const Value t146202[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63599, undefined, t146202, uint32_t(1)); }), Value(false)}; invoke(t146200, NM(120), SITE(88154), t146201, uint32_t(6)); }); });
}
return undefined;
}
// bigbridge 44963
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64816 = c[0]; Value i_64817 = c[1]; Value T6_64818 = c[2]; 
Value P15_64819 = f477(K2_64816, T6_64818, made(SHAPE(272), {Value((less(({ const Value t149824 = T6_64818; ({ const Value t149825[] = {Value(1.0)}; invoke(t149824, NM(61), SITE(90663), t149825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64820 = 54.0; Value col_64821 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t149826 = P15_64819; ({ const Value t149827[] = {listed({listed({Value((-520.0)), Value((D11_64820 - 12.0))}), listed({Value((-162.0)), Value(D11_64820)}), listed({Value(162.0), Value(D11_64820)}), listed({Value(520.0), Value((D11_64820 - 14.0))}), listed({Value(520.0), Value((D11_64820 - 17.0))}), listed({Value(162.0), Value((D11_64820 - 4.0))}), listed({Value((-162.0)), Value((D11_64820 - 4.0))}), listed({Value((-520.0)), Value((D11_64820 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t149826, NM(562), SITE(90664), t149827, uint32_t(2)); }); });
{ double e_64822 = 0.0;
for (; (e_64822 < 9.0); (e_64822 = (e_64822 + 1.0))) {
for (Walk t149829(listed({Value((-1.0)), Value(1.0)})); t149829.next();) { Value d_64823 = t149829.now();
if ((e_64822 > 1.0)) {
(void)({ const Value t149830 = P15_64819; ({ const Value t149831[] = {Value(((num(d_64823) * (170.0 + (e_64822 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64820 - 5.0) - (e_64822 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t149830, NM(476), SITE(90665), t149831, uint32_t(6)); }); });
}
}
} }
for (Walk t149832(listed({Value((-162.0)), Value(162.0)})); t149832.next();) { Value a2_64824 = t149832.now();
{
(void)({ const Value t149833 = P15_64819; ({ const Value t149834[] = {listed({listed({Value((num(a2_64824) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64824) - 7.0)), Value(D11_64820)}), listed({Value((num(a2_64824) - 2.0)), Value(100.0)}), listed({Value((num(a2_64824) - 1.6)), Value(135.0)}), listed({add(a2_64824, Value(1.6)), Value(135.0)}), listed({add(a2_64824, Value(2.0)), Value(100.0)}), listed({add(a2_64824, Value(7.0)), Value(D11_64820)}), listed({add(a2_64824, Value(9.0)), Value((-8.0))}), listed({add(a2_64824, Value(5.0)), Value((-8.0))}), listed({add(a2_64824, Value(3.6)), Value(D11_64820)}), listed({a2_64824, Value(96.0)}), listed({Value((num(a2_64824) - 3.6)), Value(D11_64820)}), listed({Value((num(a2_64824) - 5.0)), Value((-8.0))})}), col_64821}; invoke(t149833, NM(562), SITE(90666), t149834, uint32_t(2)); }); });
Value l_64825 = Value(array());
{ double e_64826 = 1.0;
for (; (e_64826 < 9.0); (e_64826 = (e_64826 + 1.0))) {
for (Walk t149836(listed({Value((-1.0)), Value(1.0)})); t149836.next();) { Value d_64827 = t149836.now();
(void)({ const Value t149837 = l_64825; ({ const Value t149838[] = {listed({listed({a2_64824, Value((132.0 - (e_64826 * 3.0)))}), listed({add(a2_64824, Value(((num(d_64827) * e_64826) * 18.0))), Value(D11_64820)})})}; invoke(t149837, NM(2), SITE(90667), t149838, uint32_t(1)); }); });
}
} }
(void)({ const Value t149839 = P15_64819; ({ const Value t149840[] = {l_64825, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t149839, NM(210), SITE(90668), t149840, uint32_t(3)); }); });
(void)({ const Value t149841 = P15_64819; ({ const Value t149842[] = {a2_64824, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149841, NM(133), SITE(90669), t149842, uint32_t(4)); }); });
for (Walk t149843(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t149843.next();) { Value u_64828 = t149843.now();
(void)({ const Value t149844 = P15_64819; ({ const Value t149845[] = {a2_64824, u_64828, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t149844, NM(133), SITE(90670), t149845, uint32_t(5)); }); });
}
}
}
{ double e_64829 = (-8.0);
for (; (e_64829 < 9.0); (e_64829 = (e_64829 + 1.0))) {
{
Value x_64830 = ({ const Value t149847[] = {K2_64816, Value(1040.0), Value((17.0 + Jmod(e_64829, 3.0))), ({ const Value t149848[] = {get(i_64817, NM(492), SITE(90671)), Value((e_64829 + 20.0))}; call(G.hash_268, undefined, t149848, uint32_t(2)); }), Value((truthy(double(i32(e_64829) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t149847, uint32_t(5)); });
(void)({ const Value t149849 = P15_64819; ({ const Value t149850[] = {x_64830, Value((D11_64820 - (Jmax(0.0, (std::fabs(num(x_64830)) - 162.0)) * 0.036))), Value((less(({ const Value t149851[] = {get(i_64817, NM(492), SITE(90672)), Value((e_64829 + 40.0))}; call(G.hash_268, undefined, t149851, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t149852[] = {get(i_64817, NM(492), SITE(90673)), Value((e_64829 + 40.0))}; call(G.hash_268, undefined, t149852, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t149853 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t149853, Jmod((e_64829 + 9.0), 3.0)); }), Value(false)}; invoke(t149849, NM(476), SITE(90674), t149850, uint32_t(6)); }); });
(void)({ const Value t149854 = P15_64819; ({ const Value t149855[] = {x_64830, Value(((D11_64820 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64830)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1156, Value(0.8), Value(0.6)}; invoke(t149854, NM(133), SITE(90675), t149855, uint32_t(6)); }); });
}
} }
return undefined;
}
// tollcastle 45572
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65177 = c[0]; Value i_65178 = c[1]; Value T6_65179 = c[2]; 
Value R6_65180 = ({ const Value t150938[] = {K2_65177}; call(G.river2_1370, undefined, t150938, uint32_t(1)); });
if (!truthy(R6_65180)) {
return undefined;
}
Value P15_65181 = ({ Value t150944 = ({ Obj* t150939 = object(2); copyInto(t150939, T6_65179); t150939->put(NM(8), ({ const Value t150940 = K2_65177; ({ const Value t150941[] = {get(R6_65180, NM(702), SITE(91322)), get(i_65178, NM(493), SITE(91323))}; invoke(t150940, NM(593), SITE(91324), t150941, uint32_t(2)); }); })); Value{t150939}; }); f477(K2_65177, t150944, made(SHAPE(272), {Value((less(({ const Value t150942 = T6_65179; ({ const Value t150943[] = {Value(1.0)}; invoke(t150942, NM(61), SITE(91325), t150943, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_65182 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t150945 = P15_65181; ({ const Value t150946[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t150945, NM(562), SITE(91326), t150946, uint32_t(2)); }); });
(void)({ const Value t150947 = P15_65181; ({ const Value t150948[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_65182}; invoke(t150947, NM(562), SITE(91327), t150948, uint32_t(2)); }); });
(void)({ const Value t150949 = P15_65181; ({ const Value t150950[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t150951 = P15_65181; ({ const Value t150952[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150951, NM(565), SITE(91328), t150952, uint32_t(1)); }); })}; invoke(t150949, NM(562), SITE(91329), t150950, uint32_t(2)); }); });
for (Walk t150953(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t150953.next();) { Value a2_65183 = t150953.now();
{
(void)({ const Value t150954 = P15_65181; ({ const Value t150955[] = {a2_65183, Value(11.0), Value(3.4), Value(5.0), w_65182}; invoke(t150954, NM(476), SITE(91330), t150955, uint32_t(5)); }); });
(void)({ const Value t150956 = P15_65181; ({ const Value t150957[] = {listed({listed({Value((num(a2_65183) - 0.4)), Value(16.0)}), listed({add(a2_65183, Value(1.7)), Value(20.4)}), listed({add(a2_65183, Value(3.8)), Value(16.0)})}), ({ const Value t150958 = P15_65181; ({ const Value t150959[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150958, NM(565), SITE(91331), t150959, uint32_t(1)); }); })}; invoke(t150956, NM(562), SITE(91332), t150957, uint32_t(2)); }); });
}
}
(void)({ const Value t150960 = P15_65181; ({ const Value t150961[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_65182}; invoke(t150960, NM(476), SITE(91333), t150961, uint32_t(5)); }); });
(void)({ const Value t150962 = P15_65181; ({ const Value t150963[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t150964 = P15_65181; ({ const Value t150965[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150964, NM(565), SITE(91334), t150965, uint32_t(1)); }); })}; invoke(t150962, NM(562), SITE(91335), t150963, uint32_t(2)); }); });
(void)({ const Value t150966 = P15_65181; ({ const Value t150967[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_65178, NM(492), SITE(91336)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t150966, NM(569), SITE(91337), t150967, uint32_t(10)); }); });
(void)({ const Value t150968 = P15_65181; ({ const Value t150969[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_65178, NM(492), SITE(91338)), Value(1.0))}; invoke(t150968, NM(569), SITE(91339), t150969, uint32_t(9)); }); });
(void)({ const Value t150970 = P15_65181; ({ const Value t150971[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t150970, NM(567), SITE(91340), t150971, uint32_t(3)); }); });
(void)({ const Value t150972 = P15_65181; ({ const Value t150973[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t150972, NM(567), SITE(91341), t150973, uint32_t(3)); }); });
(void)({ const Value t150974 = P15_65181; ({ const Value t150975[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_65181, NM(190), SITE(91342)), Value(0.8)}; invoke(t150974, NM(210), SITE(91343), t150975, uint32_t(3)); }); });
(void)({ const Value t150976[] = {K2_65177, P15_65181, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1168, undefined, t150976, uint32_t(5)); });
return undefined;
}
// behind 46229
Value w10076(const Call& c) { (void)c;     Value name_65614 = c[0]; 
return Value(function(w10077, "", 3, {name_65614}, 2));
}
// has 46264
Value w10086(const Call& c) { (void)c;     Value R6_65659 = c[0]; 
return get(R6_65659, NM(2923), SITE(92111));
}
// brassband 47551
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66041 = c[0]; Value q2_66042 = c[1]; Value T6_66043 = c[2]; 
if ((!truthy(({ const Value t153009[] = {K2_66041}; call(G.out_1443, undefined, t153009, uint32_t(1)); })) || !truthy(({ const Value t153010[] = {K2_66041}; call(G.warm3_1444, undefined, t153010, uint32_t(1)); })))) {
return undefined;
}
Value P15_66044 = f477(K2_66041, T6_66043, undefined);
(void)({ const Value t153011 = P15_66044; ({ const Value t153012[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t153011, NM(476), SITE(92616), t153012, uint32_t(5)); }); });
{ double e_66045 = 0.0;
for (; (e_66045 < 7.0); (e_66045 = (e_66045 + 1.0))) {
{
double a2_66046 = ((-4.2) + (e_66045 * 1.4)); const Value t153016 = listOf(({ const Value t153014 = T6_66043; ({ const Value t153015[] = {add(get(q2_66042, NM(103), SITE(92617)), Value(a2_66046))}; invoke(t153014, NM(81), SITE(92618), t153015, uint32_t(1)); }); })); Value x_66047 = element(t153016, 0.0); Value y_66048 = element(t153016, 1.0);
(void)({ const Value t153017 = K2_66041; ({ const Value t153018[] = {get(P15_66044, NM(186), SITE(92619)), x_66047, Value((num(y_66048) - (0.55 * num(get(T6_66043, NM(302), SITE(92620)))))), get(T6_66043, NM(302), SITE(92621)), ({ Obj* t153019 = object(9); copyInto(t153019, ({ const Value t153020 = K2_66041; ({ const Value t153021[] = {({ Value t153022 = get(q2_66042, NM(495), SITE(92622)); add(t153022, Value(e_66045)); })}; invoke(t153020, NM(631), SITE(92623), t153021, uint32_t(1)); }); })); t153019->put(NM(460), ({ const Value t153023 = T6_66043; ({ const Value t153024[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t153023, NM(204), SITE(92624), t153024, uint32_t(1)); }); })); t153019->put(NM(258), ({ const Value t153025 = T6_66043; ({ const Value t153026[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t153025, NM(204), SITE(92625), t153026, uint32_t(1)); }); })); t153019->put(NM(284), ({ const Value t153027 = T6_66043; ({ const Value t153028[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153027, NM(204), SITE(92626), t153028, uint32_t(1)); }); })); t153019->put(NM(297), Value(2.0)); t153019->put(NM(469), ({ const Value t153029 = T6_66043; ({ const Value t153030[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t153029, NM(204), SITE(92627), t153030, uint32_t(1)); }); })); t153019->put(NM(84), TX(1074)); t153019->put(NM(49), get(T6_66043, NM(190), SITE(92628))); t153019->put(NM(502), ({ Value t153031 = get(K2_66041, NM(502), SITE(92629)); add(t153031, Value(e_66045)); })); Value{t153019}; })}; invoke(t153017, NM(1606), SITE(92630), t153018, uint32_t(5)); }); });
(void)({ const Value t153032 = P15_66044; ({ const Value t153033[] = {Value((a2_66046 + 0.45)), Value(1.95), Value(((e_66045 == 3.0) ? 0.5 : 0.26)), ((e_66045 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t153032, NM(349), SITE(92631), t153033, uint32_t(4)); }); });
}
} }
{ double e_66049 = 0.0;
for (; (e_66049 < 6.0); (e_66049 = (e_66049 + 1.0))) {
(void)({ const Value t153035[] = {P15_66044, Value(((-5.0) + (e_66049 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1447, undefined, t153035, uint32_t(9)); });
} }
return undefined;
}
// plough 47858
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66226 = c[0]; Value q2_66227 = c[1]; Value T6_66228 = c[2]; 
Value doy_66229 = ({ const Value t153529[] = {K2_66226}; call(G.doyOf_1165, undefined, t153529, uint32_t(1)); }); bool on14_66230 = ((less(doy_66229, Value(250.0), 1) && less(doy_66229, Value(330.0), 0)) || (less(doy_66229, Value(66.0), 1) && less(doy_66229, Value(118.0), 0))); Value g_66231 = ({ const Value t153530[] = {K2_66226, Value(80.0), Value(2.0), Value((num(({ const Value t153531 = T6_66228; ({ const Value t153532[] = {Value(1.0)}; invoke(t153531, NM(61), SITE(92946), t153532, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153530, uint32_t(4)); }); Value X_66232 = ((on14_66230 && less(get(get(K2_66226, NM(501), SITE(92950)), NM(754), SITE(92951)), Value(0.4), 0)) ? ({ Value t153533 = get(q2_66227, NM(103), SITE(92947)); add(t153533, get(g_66231, NM(7), SITE(92948))); }) : get(q2_66227, NM(103), SITE(92949))); Value d_66233 = get(g_66231, NM(370), SITE(92952));
(void)({ const Value t153534 = K2_66226; ({ const Value t153535[] = {made(SHAPE(1553), {TX(180), X_66232, d_66233, Value((on14_66230 ? 2.0 : 0.0)), Value(4.6), ({ Value t153536 = listed({TX(1415), TX(11777), TX(11778)}); element(t153536, Jmod(std::fabs(num(get(q2_66227, NM(495), SITE(92953)))), 3.0)); }), get(g_66231, NM(474), SITE(92954)), Value(less(get(get(K2_66226, NM(207), SITE(92955)), NM(630), SITE(92956)), Value(1.0), 1))}), get(q2_66227, NM(493), SITE(92957)), get(T6_66228, NM(1558), SITE(92958))}; invoke(t153534, NM(1596), SITE(92959), t153535, uint32_t(3)); }); });
const Value t153539 = listOf(({ const Value t153537 = T6_66228; ({ const Value t153538[] = {Value((num(X_66232) - (num(d_66233) * 3.4)))}; invoke(t153537, NM(81), SITE(92960), t153538, uint32_t(1)); }); })); Value x_66234 = element(t153539, 0.0); Value y_66235 = element(t153539, 1.0); Value P15_66236 = ({ Value t153541 = ({ Obj* t153540 = object(3); copyInto(t153540, T6_66228); t153540->put(NM(7), x_66234); t153540->put(NM(8), y_66235); Value{t153540}; }); f477(K2_66226, t153541, made(SHAPE(272), {d_66233})); });
(void)({ const Value t153542 = P15_66236; ({ const Value t153543[] = {({ Arr* t153544 = array(3); t153544->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153544->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153544, ({ const Value t153545 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153546[] = {Value(function(w10208, "", 1, {}, 2))}; invoke(t153545, NM(16), SITE(92961), t153546, uint32_t(1)); }); })); Value{t153544}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153542, NM(210), SITE(92962), t153543, uint32_t(3)); }); });
if ((on14_66230 && less(get(get(K2_66226, NM(207), SITE(92963)), NM(630), SITE(92964)), Value((-2.0)), 1))) {
{
const Value t153547 = K2_66226; needObject(t153547); Value c2_66238 = get(t153547, NM(186), SITE(92965));
(void)({ const Value t153548 = c2_66238; invoke(t153548, NM(119), SITE(92966), nullptr, uint32_t(0)); });
{ double e_66239 = 0.0;
for (; (e_66239 < 11.0); (e_66239 = (e_66239 + 1.0))) {
(void)({ const Value t153550 = K2_66226; ({ const Value t153551[] = {c2_66238, ({ const Value t153552 = P15_66236; ({ const Value t153553[] = {Value(({ double t153555 = ((-4.0) - (1.5 * e_66239)); (t153555 + (1.4 * std::sin(({ double t153554 = (num(get(K2_66226, NM(502), SITE(92967))) * 0.9); (t153554 + (e_66239 * 2.0)); })))); }))}; invoke(t153552, NM(477), SITE(92968), t153553, uint32_t(1)); }); }), ({ const Value t153556 = P15_66236; ({ const Value t153557[] = {Value(({ double t153560 = (1.4 + (1.6 * num(({ const Value t153558[] = {get(q2_66227, NM(495), SITE(92969)), Value(e_66239)}; call(G.hash_268, undefined, t153558, uint32_t(2)); })))); (t153560 + (0.8 * std::sin(({ double t153559 = (num(get(K2_66226, NM(502), SITE(92970))) * 1.3); (t153559 + e_66239); })))); }))}; invoke(t153556, NM(560), SITE(92971), t153557, uint32_t(1)); }); }), Value((0.5 * num(get(T6_66228, NM(302), SITE(92972))))), Value(({ double t153561 = (num(get(K2_66226, NM(502), SITE(92973))) * 19.0); (t153561 + (e_66239 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153550, NM(1604), SITE(92974), t153551, uint32_t(8)); }); });
} }
(void)({ const Value t153566 = ({ const Value t153562 = K2_66226; ({ const Value t153563[] = {({ const Value t153564 = K2_66226; ({ const Value t153565[] = {get(get(K2_66226, NM(207), SITE(92975)), NM(49), SITE(92976)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_66226, NM(207), SITE(92977)), NM(576), SITE(92978)))))}; invoke(t153564, NM(556), SITE(92979), t153565, uint32_t(3)); }); })}; invoke(t153562, NM(555), SITE(92980), t153563, uint32_t(1)); }); }); set(c2_66238, NM(289), t153566, SITE(92981)); t153566; });
(void)({ const double t153567 = 1.1; set(c2_66238, NM(290), Value(t153567), SITE(92982)); t153567; });
(void)({ const Value t153568 = c2_66238; invoke(t153568, NM(291), SITE(92983), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 48136
Value w10233(const Call& c) { (void)c;     Value r4_66378 = c[0]; 
return (less(r4_66378, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66378, Value(0.78), 0) ? listed({TX(1979), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 49762
Value w10290(const Call& c) { (void)c;   const Value x_66538 = c.fn->held_()[0]; const Value y_66539 = c.fn->held_()[1];  Value a2_66542 = c[0]; 
return ({ Obj* t154136 = object(5); copyInto(t154136, a2_66542); t154136->put(NM(259), f10289(get(a2_66542, NM(259), SITE(93254)), x_66538, y_66539)); t154136->put(NM(605), f10289(get(a2_66542, NM(605), SITE(93255)), x_66538, y_66539)); t154136->put(NM(2879), f10289(get(a2_66542, NM(2879), SITE(93256)), x_66538, y_66539)); t154136->put(NM(183), f10289(get(a2_66542, NM(183), SITE(93257)), x_66538, y_66539)); Value{t154136}; });
}
// function 49819
Value w10306(const Call& c) { (void)c;   const Value a2_66567 = c.fn->held_()[0]; const Value b_66568 = c.fn->held_()[1]; const Value n3_66569 = c.fn->held_()[2]; const Value y_66570 = c.fn->held_()[3];  Value __66571 = c[0]; Value i_66572 = c[1]; 
return listed({add(a2_66567, Value(({ double t154188 = ((num(b_66568) - num(a2_66567)) * num(i_66572)); (t154188 / (num(n3_66569) - 1.0)); }))), y_66570});
}
// on14 49849
Value f10310(double e_66584, Value px3_66579, Value pl_66581, double t_66578, Value py2_66580) { Globals& G = *now_; 
return listed({add(px3_66579, Value((num(pl_66581) * num(({ const Value t154207[] = {Value((t_66578 + e_66584))}; call(G.cos_1540, undefined, t154207, uint32_t(1)); }))))), add(add(py2_66580, Value((num(pl_66581) * num(({ const Value t154208[] = {Value((t_66578 + e_66584))}; call(G.sin_1539, undefined, t154208, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_66584) ? (-11.0) : 11.0))});
}
// function 49932
Value w10321(const Call& c) { (void)c;     Value i_66612 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_66612) * 0.61))), TX(11805)});
}
// wait 50652
Value w10355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66696 = c[0]; 
return Value(({ Value t154450 = get(q2_66696, NM(1666), SITE(93421)); (num(t154450) - ({ double t154449 = (num(({ const Value t154447 = get(q2_66696, NM(2668), SITE(93422)); truthy(t154447) ? t154447 : get(q2_66696, NM(1666), SITE(93423)); })) * 0.9); (t154449 * std::log((1.0 - (0.97 * num(({ const Value t154448 = self; invoke(t154448, NM(1383), SITE(93424), nullptr, uint32_t(0)); })))))); })); }));
}
// roomy 51805
Value w10451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67134 = c[0]; Value b_67135 = c[1]; 
Value E2_67136 = get(get(self, NM(790), SITE(94726)), NM(588), SITE(94727));
if (truthy(E2_67136)) {
{
{ Value x_67137 = a2_67134;
for (; less(x_67137, b_67135, 0); (void)(x_67137 = add(x_67137, Value(20.0)))) {
if ((less(({ const Value t155654 = E2_67136; ({ const Value t155655[] = {x_67137, Value(1.0)}; invoke(t155654, NM(1407), SITE(94728), t155655, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t155656 = E2_67136; ({ const Value t155657[] = {x_67137, Value((-1.0))}; invoke(t155656, NM(1407), SITE(94729), t155657, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// dirt 52587
Value w10523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67528 = c[0]; Value t_67529 = c[1]; Value me_67530 = c[2]; Value W9_67531 = c[3]; Value t156581 = c[4]; if (t156581.undef()) t156581 = ({ const Value t156582 = self; ({ const Value t156583[] = {o_67528, t_67529, me_67530, W9_67531}; invoke(t156582, NM(100), SITE(95665), t156583, uint32_t(4)); }); }); Value list5_67532 = t156581; 
Value E2_67533 = ({ const Value t156584 = self; ({ const Value t156585[] = {o_67528, W9_67531}; invoke(t156584, NM(1420), SITE(95666), t156585, uint32_t(2)); }); }); Value h4_67534 = ({ const Value t156586[] = {o_67528}; call(G.halfOf_1700, undefined, t156586, uint32_t(1)); }); Value z0_67535 = ({ const Value t156587 = self; ({ const Value t156588[] = {o_67528}; invoke(t156587, NM(493), SITE(95667), t156588, uint32_t(1)); }); });
Value best2_67536 = null;
for (Walk t156589(listed({Value(1.0), Value((-1.0))})); t156589.next();) { Value side8_67537 = t156589.now();
{
if (truthy(({ const Value t156591 = ({ const Value t156590 = get(E2_67533, NM(763), SITE(95668)); truthy(t156590) ? t156590 : get(self, NM(484), SITE(95669)); }); !truthy(t156591) ? t156591 : Value(!equal(side8_67537, get(o_67528, NM(370), SITE(95670)))); }))) {
continue;
}
Value end2_67538 = ({ const Value t156592 = self; ({ const Value t156593[] = {o_67528, side8_67537}; invoke(t156592, NM(452), SITE(95671), t156593, uint32_t(2)); }); });
for (Walk t156594(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1702)})); t156594.next();) { Value air_67539 = t156594.now();
{
Value want_67540 = (less(side8_67537, Value(0.0), 1) ? Value(((num(get(me_67530, NM(60), SITE(95672))) - num(h4_67534)) - num(air_67539))) : add(add(get(me_67530, NM(129), SITE(95673)), h4_67534), air_67539)); double z_67541 = (less(side8_67537, Value(0.0), 1) ? Jmin(num(want_67540), num(add(get(E2_67533, NM(319), SITE(95674)), h4_67534))) : Jmax(num(want_67540), (num(get(E2_67533, NM(320), SITE(95675))) - num(h4_67534))));
if ((less(side8_67537, Value(0.0), 1) ? less(Value(z_67541), end2_67538, 0) : less(Value(z_67541), end2_67538, 1))) {
continue;
}
Value slack_67542 = ({ const Value t156595 = self; ({ const Value t156596[] = {o_67528, z0_67535, Value(z_67541), h4_67534, list5_67532, Value(Jmin(num(air_67539), G.GAP2_1701))}; invoke(t156595, NM(72), SITE(95676), t156596, uint32_t(6)); }); });
if (truthy(({ const bool t156599 = equal(slack_67542, null); t156599 ? Value(t156599) : ({ const Value t156597 = self; ({ const Value t156598[] = {o_67528, Value(z_67541), get(E2_67533, NM(58), SITE(95677))}; invoke(t156597, NM(3016), SITE(95678), t156598, uint32_t(3)); }); }); }))) {
continue;
}
Value u_67543 = ({ Value t156602 = ({ const Value t156600 = self; ({ const Value t156601[] = {o_67528, Value((z_67541 - num(z0_67535)))}; invoke(t156600, NM(2743), SITE(95679), t156601, uint32_t(2)); }); }); add(t156602, Value((!equal(side8_67537, get(o_67528, NM(370), SITE(95680))) ? 1.0 : 0.0))); });
if ((!truthy(best2_67536) || less(u_67543, get(best2_67536, NM(125), SITE(95681)), 0))) {
(void)(best2_67536 = made(SHAPE(1646), {Value(z_67541), slack_67542, u_67543, Value(true), Value(!equal(side8_67537, get(o_67528, NM(370), SITE(95682)))), get(self, NM(177), SITE(95683))}));
}
break;
}
}
}
}
return best2_67536;
}
// sane 54355
Value w10667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68366 = c[0]; Value s2_68367 = c[1]; 
Value v_68368 = ({ const Value t159111 = self; ({ const Value t159112[] = {o_68366, ({ const Value t159113 = get(self, NM(474), SITE(98240)); ({ const Value t159114[] = {s2_68367}; invoke(t159113, NM(81), SITE(98241), t159114, uint32_t(1)); }); })}; invoke(t159111, NM(1513), SITE(98242), t159112, uint32_t(2)); }); });
{ double q2_68369 = 1.0;
for (; ({ double t159118 = q2_68369; (t159118 < (6.0 + ({ double t159117 = (({ Value t159116 = v_68368; (num(t159116) * num(v_68368)); }) / 1.6); (t159117 / G.STEP_1638); }))); }); (q2_68369 = (q2_68369 + 1.0))) {
{
Value x_68370 = ({ const Value t159119 = self; ({ const Value t159120[] = {o_68366, ({ const Value t159121 = get(self, NM(474), SITE(98243)); ({ const Value t159122[] = {add(s2_68367, Value(({ double t159124 = ({ Value t159123 = get(o_68366, NM(370), SITE(98244)); (num(t159123) * q2_68369); }); (t159124 * G.STEP_1638); })))}; invoke(t159121, NM(81), SITE(98245), t159122, uint32_t(1)); }); })}; invoke(t159119, NM(1513), SITE(98246), t159120, uint32_t(2)); }); });
if (less(x_68370, v_68368, 0)) {
(void)(v_68368 = Value(({ Value t159127 = v_68368; Jmin(num(t159127), std::sqrt(({ double t159126 = (num(x_68370) * num(x_68370)); (t159126 + ({ double t159125 = (1.6 * (q2_68369 - 1.0)); (t159125 * G.STEP_1638); })); }))); })));
}
}
} }
return v_68368;
}
// ground 54840
Value w10710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68581 = c[0]; Value v_68582 = c[1]; 
Value E2_68583 = get(self, NM(588), SITE(99092)); double l_68584 = (num(get(self, NM(85), SITE(99093))) / 2.0); double d_68585 = (less(v_68582, Value(0.0), 0) ? (-1.0) : 1.0); double far8_68586 = ((l_68584 + 6.0) + (std::fabs(num(v_68582)) * 3.2));
double y_68587 = 9.0;
{ double x_68588 = (-l_68584);
for (; ; (void)(x_68588 = Jmin(far8_68586, (x_68588 + 9.0)))) {
{
Value X_68589 = add(s2_68581, Value((d_68585 * x_68588)));
(void)(y_68587 = ({ double t159760 = y_68587; Jmin(t159760, (num(({ Value t159759 = add(Value(0.95), get(({ const Value t159755 = get(self, NM(4), SITE(99094)); ({ const Value t159756[] = {X_68589}; invoke(t159755, NM(497), SITE(99095), t159756, uint32_t(1)); }); }), NM(203), SITE(99096))); add(t159759, (truthy(E2_68583) ? ({ const Value t159757 = E2_68583; ({ const Value t159758[] = {X_68589, Value(1.0)}; invoke(t159757, NM(1407), SITE(99097), t159758, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); }));
if ((x_68588 >= far8_68586)) {
break;
}
}
} }
return Value(Jmin(0.0, ((-(({ double t159762 = y_68587; (t159762 - num(({ const Value t159761[] = {self}; call(G.halfOf_1700, undefined, t159761, uint32_t(1)); }))); }) + 0.95)) / 2.4)));
}
// key_ 55909
Value w10734(const Call& c) { (void)c;     Value l_68875 = restArgs(c, 0); 
return ({ const Value t160912 = ({ const Value t160910 = l_68875; ({ const Value t160911[] = {Value(function(w10735, "", 1, {}, 2))}; invoke(t160910, NM(16), SITE(100562), t160911, uint32_t(1)); }); }); invoke(t160912, NM(17), SITE(100563), nullptr, uint32_t(0)); });
}
// skids 56365
Value w10823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69255 = c[0]; Value S03_69256 = c[1]; Value K2_69257 = c[2]; Value throwN_69258 = c[3]; Value on14_69259 = c[4]; Value line10_69260 = c[5]; Value someLane_69261 = c[6]; 
(void)({ const Value t161628[] = {get(K2_69257, NM(3108), SITE(100897)), Value(10.0), Value(function(w10824, "", 1, {S03_69256, someLane_69261, on14_69259, line10_69260, self}, 2))}; call(throwN_69258, undefined, t161628, uint32_t(3)); });
return undefined;
}
// function 56463
Value w10839(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_69361 = c.fn->held_()[0]; const Value on14_69368 = c.fn->held_()[1]; const Value near15_69366 = c.fn->held_()[2]; const Value far8_69367 = c.fn->held_()[3]; const Value j_69360 = c.fn->held_()[4]; const Value area6_69364 = c.fn->held_()[5]; const Value k_69362 = c.fn->held_()[6];  Value h4_69380 = c[0]; 
Value X_69381 = add(S03_69361, Value(({ Value t161849 = ({ const Value t161848[] = {Value(0.0)}; call(h4_69380, undefined, t161848, uint32_t(1)); }); (num(t161849) * G.CELL6_1813); }))); double l_69382 = (7.0 + (24.0 * Jpow(num(({ const Value t161850[] = {Value(1.0)}; call(h4_69380, undefined, t161850, uint32_t(1)); })), 1.4))); double side8_69383 = (less(({ const Value t161851[] = {Value(2.0)}; call(h4_69380, undefined, t161851, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161852[] = {X_69381, add(X_69381, Value(l_69382))}; call(on14_69368, undefined, t161852, uint32_t(2)); }))) {
(void)({ const Value t161853 = self; ({ const Value t161854[] = {X_69381, Value(l_69382), Value((0.3 + (0.8 * num(({ const Value t161855[] = {Value(3.0)}; call(h4_69380, undefined, t161855, uint32_t(1)); }))))), Value(side8_69383), near15_69366, far8_69367, j_69360, ({ const Value t161856[] = {Value(4.0)}; call(h4_69380, undefined, t161856, uint32_t(1)); }), Value(function(w10840, "", 1, {area6_69364, k_69362}, 2))}; invoke(t161853, NM(3110), SITE(100957), t161854, uint32_t(9)); }); });
}
return undefined;
}
// twist 56646
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value t_69525 = c[0]; 
double b_69526 = (num(t_69525) * 6.0);
return made(SHAPE(1710), {Value(0.84), Value((0.05 * num(({ const Value t162090[] = {Value(b_69526)}; call(G.sin3_1842, undefined, t162090, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t162091[] = {Value(b_69526)}; call(G.sin3_1842, undefined, t162091, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t162092[] = {Value(b_69526)}; call(G.sin3_1842, undefined, t162092, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t162093[] = {Value(b_69526)}; call(G.sin3_1842, undefined, t162093, uint32_t(1)); })))))})})});
}
// swing 61032
Value w11101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70109 = c[0]; Value b_70110 = c[1]; Value side8_70111 = c[2]; 
double d_70112 = 99.0;
for (Walk t163139(({ const Value t163140 = get(self, NM(4), SITE(101565)); ({ const Value t163141[] = {Value((num(a2_70109) - 40.0)), add(b_70110, Value(40.0)), TX(495)}; invoke(t163140, NM(100), SITE(101566), t163141, uint32_t(3)); }); })); t163139.next();) { Value i_70113 = t163139.now();
(void)(d_70112 = ({ double t163143 = d_70112; Jmin(t163143, ({ double t163142 = (num(get(i_70113, NM(103), SITE(101567))) - num(b_70110)); Jmax(Jmax(0.0, t163142), (num(a2_70109) - num(get(i_70113, NM(101), SITE(101568))))); })); }));
}
return ((d_70112 > 26.0) ? null : ({ const Value t163144[] = {Value(0.24), ({ const Value t163145[] = {({ const Value t163146 = get(self, NM(4), SITE(101569)); ({ const Value t163147[] = {(truthy(d_70112) ? Value((num(add(a2_70109, b_70110)) / 2.0)) : a2_70109)}; invoke(t163146, NM(497), SITE(101570), t163147, uint32_t(1)); }); }), side8_70111}; call(G.railOff_1980, undefined, t163145, uint32_t(2)); }), ({ const Value t163148[] = {Value(d_70112), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163148, uint32_t(3)); })}; call(G.mix3_265, undefined, t163144, uint32_t(3)); }));
}
// bodyOf2 61221
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value o_70177 = c[0]; Value mid6_70178 = c[1]; 
return ({ const Value t163282[] = {get(o_70177, NM(103), SITE(101651)), ({ const Value t163283[] = {Value((num(get(o_70177, NM(103), SITE(101652))) - num(mid6_70178))), ({ const Value t163284 = get(o_70177, NM(442), SITE(101653)); !t163284.none() ? t163284 : get(o_70177, NM(125), SITE(101654)); })}; call(G.lat_2008, undefined, t163283, uint32_t(2)); }), get(o_70177, NM(85), SITE(101655)), ({ const Value t163285[] = {o_70177}; call(G.width_2015, undefined, t163285, uint32_t(1)); }), ({ Value t163289 = ({ const Value t163286 = get(o_70177, NM(847), SITE(101656)); truthy(t163286) ? t163286 : Value(0.0); }); add(t163289, ({ const Value t163287[] = {Value((num(get(o_70177, NM(103), SITE(101657))) - num(mid6_70178))), ({ const Value t163288 = get(o_70177, NM(442), SITE(101658)); !t163288.none() ? t163288 : get(o_70177, NM(125), SITE(101659)); })}; call(G.slope_2013, undefined, t163287, uint32_t(2)); })); })}; call(G.box8_2016, undefined, t163282, uint32_t(5)); });
}
// park 62907
Value w11257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_70745 = get(self, NM(495), SITE(102889)); Value land2_70746 = get(get(get(self, NM(4), SITE(102890)), NM(104), SITE(102891)), NM(827), SITE(102892)); Value R6_70747 = ({ const Value t165165 = ({ Value t165164 = G.PARKED_2097; element(t165164, get(get(get(self, NM(4), SITE(102893)), NM(104), SITE(102894)), NM(80), SITE(102895))); }); truthy(t165165) ? t165165 : get(G.PARKED_2097, NM(799), SITE(102896)); }); Value c2_70748 = get(land2_70746, NM(193), SITE(102897));
(void)({ const Value t165167 = self; Value t165166 = get(t165167, NM(219), SITE(102898)); if (!truthy(t165166)) { t165166 = made(SHAPE(478), {Value(0.0)}); set(t165167, NM(219), t165166, SITE(102899)); } t165166; });
for (Walk t165168(listed({listed({element(R6_70747, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_70747, 1.0), Value((-26.0)), Value(0.55)})})); t165168.next();) { const Value t165169 = listOf(t165168.now()); Value l_70749 = element(t165169, 0.0); Value at19_70750 = element(t165169, 1.0); Value odds_70751 = element(t165169, 2.0);
{
if (less(({ const Value t165170 = self; invoke(t165170, NM(61), SITE(102900), nullptr, uint32_t(0)); }), odds_70751, 1)) {
continue;
}
Value k_70752 = element(l_70749, double(i32(({ Value t165172 = ({ const Value t165171 = self; invoke(t165171, NM(61), SITE(102901), nullptr, uint32_t(0)); }); (num(t165172) * num(lengthOf(l_70749, SITE(102902)))); })) | i32(0.0))); Value rear2_70753 = (equal(k_70752, TX(176)) ? ({ Value t165175 = G.HAULS2_2098; element(t165175, double(i32(({ Value t165174 = ({ const Value t165173 = self; invoke(t165173, NM(61), SITE(102903), nullptr, uint32_t(0)); }); (num(t165174) * num(lengthOf(G.HAULS2_2098, SITE(102904)))); })) | i32(0.0))); }) : TX(2)); Value len3_70754 = get(f852(k_70752, rear2_70753), NM(85), SITE(102905)); Value g_70755 = made(SHAPE(1758), {TX(394), get(G.YARD_2000, NM(790), SITE(102906)), Value(0.0), Value((-2.0)), k_70752, rear2_70753, Value(1.0), len3_70754, ({ Value t165176 = add(get(i_70745, NM(103), SITE(102907)), at19_70750); add(t165176, Value((less(at19_70750, Value(0.0), 1) ? ((num(len3_70754) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_70748, double(i32(({ Value t165178 = ({ const Value t165177 = self; invoke(t165177, NM(61), SITE(102908), nullptr, uint32_t(0)); }); (num(t165178) * num(lengthOf(c2_70748, SITE(102909)))); })) | i32(0.0))), TX(2610), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165179 = self; invoke(t165179, NM(61), SITE(102910), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165180 = get(g_70755, NM(1123), SITE(102911)); set(g_70755, NM(103), t165180, SITE(102912)); t165180; });
Value L5_70756 = (equal(Value(kindOf(get(land2_70746, NM(1560), SITE(102916)))), TX(543)) ? ({ const Value t165181 = land2_70746; ({ const Value t165182[] = {k_70752, get(self, NM(219), SITE(102913))}; invoke(t165181, NM(1560), SITE(102914), t165182, uint32_t(2)); }); }) : ({ Value t165184; t165184 = ({ const Value t165185 = get(land2_70746, NM(1560), SITE(102915)); if (t165185.none()) goto L165183; element(t165185, k_70752); }); L165183: t165184; }));
if (truthy(({ const Value t165188 = L5_70756; !truthy(t165188) ? t165188 : Value(({ Value t165187 = ({ const Value t165186 = self; invoke(t165186, NM(61), SITE(102917), nullptr, uint32_t(0)); }); less(t165187, element(L5_70756, 1.0), 0); })); }))) {
(void)({ const Value t165191 = element(({ const Value t165189[] = {element(L5_70756, 0.0), ({ const Value t165190 = self; invoke(t165190, NM(61), SITE(102918), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165189, uint32_t(2)); }), 0.0); set(g_70755, NM(818), t165191, SITE(102919)); t165191; });
}
(void)({ const Value t165192 = get(self, NM(117), SITE(102920)); ({ const Value t165193[] = {g_70755}; invoke(t165192, NM(2), SITE(102921), t165193, uint32_t(1)); }); });
}
}
return undefined;
}
// function 63589
static Sleeper g11306(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_70969 = c.fn->held_()[0]; const Value kind3_70968 = c.fn->held_()[1]; Value S44_70970 = c[0]; 
Value n3_70971 = (equal(Value(kindOf(get(o_70969, NM(126), SITE(103661)))), TX(543)) ? ({ const Value t165892 = o_70969; ({ const Value t165893[] = {S44_70970}; invoke(t165892, NM(126), SITE(103659), t165893, uint32_t(1)); }); }) : ({ const Value t165894 = get(o_70969, NM(126), SITE(103660)); truthy(t165894) ? t165894 : Value(1.0); })); Value s2_70972 = ({ const Value t165895 = S44_70970; ({ const Value t165896[] = {Value((-1.0)), Value(1.0)}; invoke(t165895, NM(1128), SITE(103662), t165896, uint32_t(2)); }); }); const Value t165897 = listOf(get(S44_70970, NM(603), SITE(103663))); Value a2_70973 = element(t165897, 0.0); Value b_70974 = element(t165897, 1.0); Value l_70975 = Value(array());
{ double i_70979 = 0.0;
for (; less(Value(i_70979), n3_70971, 0); (i_70979 = (i_70979 + 1.0))) {
{
Value c2_70980 = ({ const Value t165899 = S44_70970; ({ const Value t165900[] = {(truthy(({ const Value t165903 = global(NM(122), SITE(103665)); ({ const Value t165904[] = {kind3_70968}; invoke(t165903, NM(785), SITE(103666), t165904, uint32_t(1)); }); })) ? ({ const Value t165901 = S44_70970; ({ const Value t165902[] = {kind3_70968}; invoke(t165901, NM(1128), SITE(103664), t165902, uint32_t(1)); }); }) : kind3_70968), null, ({ Obj* t165905 = object(5); t165905->put(NM(7), (less(s2_70972, Value(0.0), 1) ? Value(({ double t165908 = (num(a2_70973) - 1.0); (t165908 - ({ double t165907 = i_70979; (t165907 * num(({ const Value t165906 = get(o_70969, NM(359), SITE(103667)); truthy(t165906) ? t165906 : Value(1.2); }))); })); })) : ({ Value t165911 = add(b_70974, Value(1.0)); add(t165911, Value(({ double t165910 = i_70979; (t165910 * num(({ const Value t165909 = get(o_70969, NM(359), SITE(103668)); truthy(t165909) ? t165909 : Value(1.2); }))); }))); }))); t165905->put(NM(493), ({ Value t165914 = get(S44_70970, NM(493), SITE(103669)); add(t165914, ({ const Value t165912 = S44_70970; ({ const Value t165913[] = {Value((-0.25)), Value(0.25)}; invoke(t165912, NM(126), SITE(103670), t165913, uint32_t(2)); }); })); })); t165905->put(NM(152), Value(({ Value t165918 = ({ const Value t165915 = S44_70970; ({ const Value t165916[] = {Value(0.9), Value(1.1)}; invoke(t165915, NM(126), SITE(103671), t165916, uint32_t(2)); }); }); (num(t165918) * (truthy(({ const double t165917 = i_70979; !truthy(t165917) ? Value(t165917) : get(o_70969, NM(1050), SITE(103672)); })) ? 0.6 : 1.0)); }))); copyInto(t165905, ({ const Value t165921 = get(o_70969, NM(178), SITE(103673)); !truthy(t165921) ? t165921 : made(SHAPE(578), {({ const Value t165919 = S44_70970; ({ const Value t165920[] = {get(o_70969, NM(178), SITE(103674))}; invoke(t165919, NM(1128), SITE(103675), t165920, uint32_t(1)); }); })}); })); copyInto(t165905, ({ const Value t165922 = get(o_70969, NM(986), SITE(103676)); !truthy(t165922) ? t165922 : made(SHAPE(1764), {get(o_70969, NM(986), SITE(103677))}); })); Value{t165905}; })}; invoke(t165899, NM(1130), SITE(103678), t165900, uint32_t(3)); }); });
(void)({ const Value t165923 = s2_70972; set(c2_70980, NM(370), t165923, SITE(103679)); t165923; });
(void)({ const Value t165924 = l_70975; ({ const Value t165925[] = {c2_70980}; invoke(t165924, NM(2), SITE(103680), t165925, uint32_t(1)); }); });
}
} }
Value v_70976 = ({ const Value t165926 = get(o_70969, NM(296), SITE(103681)); truthy(t165926) ? t165926 : Value(0.8); }); double gap3_70977 = ({ Value t165930 = ({ const Value t165927 = get(o_70969, NM(359), SITE(103682)); truthy(t165927) ? t165927 : Value(1.1); }); Jmax(num(t165930), ((2.0 * num(({ const Value t165928 = S44_70970; ({ const Value t165929[] = {element(l_70975, 0.0)}; invoke(t165928, NM(295), SITE(103683), t165929, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t165931 = l_70975; ({ const Value t165932[] = {Value(function(w11307, "", 2, {s2_70972, a2_70973, Value(gap3_70977), b_70974}, 2))}; invoke(t165931, NM(21), SITE(103684), t165932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t165933 = S44_70970; ({ Arr* t165934 = array(1); spread(t165934, ({ const Value t165935 = l_70975; ({ const Value t165936[] = {Value(function(w11308, "", 2, {S44_70970, s2_70972, Value(gap3_70977), v_70976}, 2))}; invoke(t165935, NM(16), SITE(103685), t165936, uint32_t(1)); }); })); const Value t165934r = invoke(t165933, NM(292), SITE(103686), t165934->a, uint32_t(t165934->n)); keep(t165934); t165934r; }); })});
if (truthy(get(o_70969, NM(1113), SITE(103687)))) {
(void)({ const Value t165937 = S44_70970; ({ const Value t165938[] = {({ const Value t165939 = S44_70970; ({ const Value t165940[] = {get(o_70969, NM(1113), SITE(103688))}; invoke(t165939, NM(1128), SITE(103689), t165940, uint32_t(1)); }); }), ({ const Value t165941 = get(o_70969, NM(1114), SITE(103690)); truthy(t165941) ? t165941 : Value((-20.0)); }), element(l_70975, 0.0)}; invoke(t165937, NM(1113), SITE(103691), t165938, uint32_t(3)); }); });
}
{ double r4_70985 = 0.0;
for (; ({ double t165944 = r4_70985; less(Value(t165944), ({ const Value t165943 = get(o_70969, NM(1123), SITE(103692)); truthy(t165943) ? t165943 : Value(3.0); }), 0); }); (r4_70985 = (r4_70985 + 1.0))) {
{
(void)(co_await Each{({ const Value t165945 = S44_70970; ({ Arr* t165946 = array(1); spread(t165946, ({ const Value t165947 = l_70975; ({ const Value t165948[] = {Value(function(w11309, "", 1, {S44_70970, v_70976}, 2))}; invoke(t165947, NM(16), SITE(103693), t165948, uint32_t(1)); }); })); const Value t165946r = invoke(t165945, NM(292), SITE(103694), t165946->a, uint32_t(t165946->n)); keep(t165946); t165946r; }); })});
if (truthy(({ const bool t165949 = less(get(get(S44_70970, NM(219), SITE(103695)), NM(1153), SITE(103696)), Value(0.5), 1); t165949 ? Value(t165949) : get(get(S44_70970, NM(219), SITE(103697)), NM(1012), SITE(103698)); }))) {
{
if (truthy(get(o_70969, NM(1113), SITE(103699)))) {
(void)({ const Value t165950 = S44_70970; ({ const Value t165951[] = {({ const Value t165952 = S44_70970; ({ const Value t165953[] = {get(o_70969, NM(1113), SITE(103700))}; invoke(t165952, NM(1128), SITE(103701), t165953, uint32_t(1)); }); }), ({ const Value t165954 = get(o_70969, NM(1114), SITE(103702)); truthy(t165954) ? t165954 : Value((-18.0)); }), element(l_70975, 0.0)}; invoke(t165950, NM(1113), SITE(103703), t165951, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_70978 = ({ const bool t165955 = less(get(get(S44_70970, NM(219), SITE(103704)), NM(1153), SITE(103705)), Value(0.5), 1); t165955 ? Value(t165955) : get(get(S44_70970, NM(219), SITE(103706)), NM(1012), SITE(103707)); });
(void)(co_await Each{({ const Value t165956 = S44_70970; ({ Arr* t165957 = array(1); spread(t165957, ({ const Value t165958 = l_70975; ({ const Value t165959[] = {Value(function(w11311, "", 2, {S44_70970, s2_70972, scared_70978, v_70976}, 2))}; invoke(t165958, NM(16), SITE(103708), t165959, uint32_t(1)); }); })); const Value t165957r = invoke(t165956, NM(292), SITE(103709), t165957->a, uint32_t(t165957->n)); keep(t165957); t165957r; }); })});
co_return undefined;
}
Value w11306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68507
static Sleeper g11437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71335 = c[0]; 
Value a2_71336 = ({ const Value t168171 = S44_71335; ({ const Value t168172[] = {TX(1131)}; invoke(t168171, NM(1129), SITE(105296), t168172, uint32_t(1)); }); }); Value b_71337 = ({ const Value t168173 = S44_71335; ({ const Value t168174[] = {TX(1131)}; invoke(t168173, NM(1129), SITE(105297), t168174, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168175 = S44_71335; ({ const Value t168176[] = {({ const Value t168177 = a2_71336; ({ const Value t168178[] = {Value((num(get(S44_71335, NM(7), SITE(105298))) - 0.5)), get(S44_71335, NM(493), SITE(105299))}; invoke(t168177, NM(1127), SITE(105300), t168178, uint32_t(2)); }); }), ({ const Value t168179 = b_71337; ({ const Value t168180[] = {add(get(S44_71335, NM(7), SITE(105301)), Value(0.5)), get(S44_71335, NM(493), SITE(105302))}; invoke(t168179, NM(1127), SITE(105303), t168180, uint32_t(2)); }); })}; invoke(t168175, NM(292), SITE(105304), t168176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168181 = S44_71335; ({ const Value t168182[] = {({ const Value t168183 = a2_71336; ({ const Value t168184[] = {TX(286), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168183, NM(1131), SITE(105305), t168184, uint32_t(3)); }); }), ({ const Value t168185 = b_71337; ({ const Value t168186[] = {TX(1237), Value(2.0)}; invoke(t168185, NM(1131), SITE(105306), t168186, uint32_t(2)); }); })}; invoke(t168181, NM(292), SITE(105307), t168182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168187[] = {S44_71335, a2_71336, b_71337, ({ const Value t168188 = S44_71335; ({ const Value t168189[] = {Value(14.0), Value(30.0)}; invoke(t168188, NM(126), SITE(105308), t168189, uint32_t(2)); }); })}; call(G.chat_7506, undefined, t168187, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168190 = S44_71335; ({ const Value t168191[] = {({ const Value t168192 = a2_71336; ({ const Value t168193[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168192, NM(143), SITE(105309), t168193, uint32_t(2)); }); }), ({ const Value t168194 = b_71337; ({ const Value t168195[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t168194, NM(143), SITE(105310), t168195, uint32_t(2)); }); })}; invoke(t168190, NM(292), SITE(105311), t168191, uint32_t(2)); }); })});
co_return undefined;
}
Value w11437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68522
static Sleeper g11440(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71341 = c[0]; 
Value a2_71342 = ({ const Value t168209 = S44_71341; ({ const Value t168210[] = {TX(1399), TX(13)}; invoke(t168209, NM(1129), SITE(105322), t168210, uint32_t(2)); }); }); Value b_71343 = ({ const Value t168211 = S44_71341; ({ const Value t168212[] = {({ const Value t168213 = S44_71341; ({ const Value t168214[] = {TX(1168), TX(1119), TX(1165)}; invoke(t168213, NM(1128), SITE(105323), t168214, uint32_t(3)); }); }), TX(9)}; invoke(t168211, NM(1129), SITE(105324), t168212, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168215 = S44_71341; ({ const Value t168216[] = {({ const Value t168217 = a2_71342; ({ const Value t168218[] = {Value((num(get(S44_71341, NM(7), SITE(105325))) - 2.0)), get(S44_71341, NM(493), SITE(105326))}; invoke(t168217, NM(1127), SITE(105327), t168218, uint32_t(2)); }); }), ({ const Value t168219 = b_71343; ({ const Value t168220[] = {add(get(S44_71341, NM(7), SITE(105328)), Value(2.0)), get(S44_71341, NM(493), SITE(105329))}; invoke(t168219, NM(1127), SITE(105330), t168220, uint32_t(2)); }); })}; invoke(t168215, NM(292), SITE(105331), t168216, uint32_t(2)); }); })});
{ double i_71344 = 0.0;
for (; (i_71344 < 5.0); (i_71344 = (i_71344 + 1.0))) {
{
const Value t168222 = listOf((truthy(double(i32(i_71344) & i32(1.0))) ? listed({b_71343, a2_71342}) : listed({a2_71342, b_71343}))); Value p_71345 = element(t168222, 0.0); Value q2_71346 = element(t168222, 1.0);
(void)(co_await Each{({ const Value t168223 = p_71345; ({ const Value t168224[] = {TX(1234), Value(1.0), made(SHAPE(272), {Value((equal(p_71345, a2_71342) ? 1.0 : (-1.0)))})}; invoke(t168223, NM(1131), SITE(105332), t168224, uint32_t(3)); }); })});
Value s2_71347 = ({ const Value t168225 = S44_71341; ({ const Value t168226[] = {TX(1400), get(p_71345, NM(7), SITE(105333)), get(S44_71341, NM(493), SITE(105334)), made(SHAPE(358), {Value(true)})}; invoke(t168225, NM(411), SITE(105335), t168226, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168227 = p_71345; ({ const Value t168228[] = {TX(1390), Value(1.0)}; invoke(t168227, NM(1131), SITE(105336), t168228, uint32_t(2)); }); })});
(void)({ const bool t168229 = false; set(s2_71347, NM(1158), Value(t168229), SITE(105337)); t168229; });
double t_71348 = 0.0;
while ((t_71348 < 1.0)) {
{
(void)(t_71348 = ({ double t168230 = t_71348; (t168230 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t168234 = ({ Value t168233 = get(p_71345, NM(7), SITE(105338)); add(t168233, Value(({ double t168232 = ({ Value t168231 = get(q2_71346, NM(7), SITE(105339)); (num(t168231) - num(get(p_71345, NM(7), SITE(105340)))); }); (t168232 * t_71348); }))); }); set(s2_71347, NM(7), t168234, SITE(105341)); t168234; });
(void)({ const double t168237 = ({ double t168236 = (1.2 + ({ double t168235 = (1.4 * t_71348); (t168235 * (1.0 - t_71348)); })); (t168236 - (0.3 * t_71348)); }); set(s2_71347, NM(145), Value(t168237), SITE(105342)); t168237; });
}
}
(void)({ const bool t168238 = true; set(s2_71347, NM(1135), Value(t168238), SITE(105343)); t168238; });
if (truthy(({ const Value t168239 = S44_71341; ({ const Value t168240[] = {Value(0.6)}; invoke(t168239, NM(124), SITE(105344), t168240, uint32_t(1)); }); }))) {
{
(void)({ const Value t168241 = S44_71341; ({ const Value t168242[] = {TX(1412), Value((-18.0)), p_71345}; invoke(t168241, NM(1113), SITE(105345), t168242, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168243 = q2_71346; ({ const Value t168244[] = {(truthy(({ const Value t168245 = S44_71341; ({ const Value t168246[] = {Value(0.3)}; invoke(t168245, NM(124), SITE(105346), t168246, uint32_t(1)); }); })) ? TX(1459) : TX(1133)), Value(1.8)}; invoke(t168243, NM(1131), SITE(105347), t168244, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t168247 = S44_71341; ({ const Value t168248[] = {({ const Value t168249 = a2_71342; ({ const Value t168250[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t168249, NM(143), SITE(105348), t168250, uint32_t(2)); }); }), ({ const Value t168251 = b_71343; ({ const Value t168252[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168251, NM(143), SITE(105349), t168252, uint32_t(2)); }); })}; invoke(t168247, NM(292), SITE(105350), t168248, uint32_t(2)); }); })});
co_return undefined;
}
Value w11440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70173
Value w11558(const Call& c) { (void)c;     Value a2_71736 = c[0]; 
return Value((((!truthy(get(a2_71736, NM(1143), SITE(106674))) && !truthy(get(a2_71736, NM(1158), SITE(106675)))) && !truthy(get(a2_71736, NM(664), SITE(106676)))) && !truthy(get(a2_71736, NM(1135), SITE(106677)))));
}
// box 70539
Value w11639(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value m3_71986 = c.fn->held_()[3]; const Value line10_71987 = c.fn->held_()[4]; const Value x_71984 = c.fn->held_()[5]; const Value d_71989 = c.fn->held_()[6]; const Value y_71985 = c.fn->held_()[7];  Value u_71994 = c[0]; Value v_71995 = c[1]; Value w_71996 = c[2]; Value h4_71997 = c[3]; Value col_71998 = c[4]; Value t170421 = c[5]; if (t170421.undef()) t170421 = Value(true); Value ink2_71999 = t170421; 
(void)({ const Value t170422 = c2_71988; invoke(t170422, NM(119), SITE(107253), nullptr, uint32_t(0)); });
(void)({ const Value t170423 = c2_71988; ({ const Value t170424[] = {({ const Value t170425[] = {f11637(u_71994, x_71984, m3_71986, d_71989), f11637(add(u_71994, w_71996), x_71984, m3_71986, d_71989)}; call(G.min9_2188, undefined, t170425, uint32_t(2)); }), Value(f11638(add(v_71995, h4_71997), y_71985, m3_71986)), Value((num(({ const Value t170426[] = {w_71996}; call(G.abs8_2190, undefined, t170426, uint32_t(1)); })) * num(m3_71986))), Value((num(h4_71997) * num(m3_71986)))}; invoke(t170423, NM(120), SITE(107254), t170424, uint32_t(4)); }); });
(void)({ const Value t170427 = col_71998; set(c2_71988, NM(27), t170427, SITE(107255)); t170427; });
(void)({ const Value t170428 = c2_71988; invoke(t170428, NM(204), SITE(107256), nullptr, uint32_t(0)); });
if (truthy(ink2_71999)) {
{
(void)({ const Value t170429 = line10_71987; set(c2_71988, NM(289), t170429, SITE(107257)); t170429; });
(void)({ const double t170430 = 0.8; set(c2_71988, NM(290), Value(t170430), SITE(107258)); t170430; });
(void)({ const Value t170431 = c2_71988; invoke(t170431, NM(291), SITE(107259), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bench 70701
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72171 = c[0]; Value a2_72172 = c[1]; Value x_72173 = c[2]; Value y_72174 = c[3]; Value m3_72175 = c[4]; Value t_72176 = c[5]; Value line10_72177 = c[6]; 
Value P15_72178 = ({ const Value t170670[] = {K2_72171, a2_72172, x_72173, y_72174, m3_72175, line10_72177}; call(G.pen2_2212, undefined, t170670, uint32_t(6)); }); Value q2_72179 = ({ const Value t170671[] = {TX(11994)}; call(t_72176, undefined, t170671, uint32_t(1)); });
(void)({ const Value t170672 = P15_72178; ({ const Value t170673[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72179}; invoke(t170672, NM(476), SITE(107367), t170673, uint32_t(5)); }); });
(void)({ const Value t170674 = P15_72178; ({ const Value t170675[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72179, Value(0.06)}; invoke(t170674, NM(49), SITE(107368), t170675, uint32_t(3)); }); });
(void)({ const Value t170676 = P15_72178; ({ const Value t170677[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72179, Value(0.06)}; invoke(t170676, NM(49), SITE(107369), t170677, uint32_t(3)); }); });
return undefined;
}
// basin 70741
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72264 = c[0]; Value a2_72265 = c[1]; Value x_72266 = c[2]; Value y_72267 = c[3]; Value m3_72268 = c[4]; Value t_72269 = c[5]; Value line10_72270 = c[6]; 
return ({ const Value t170749 = ({ const Value t170748[] = {K2_72264, a2_72265, x_72266, y_72267, m3_72268, line10_72270}; call(G.pen2_2212, undefined, t170748, uint32_t(6)); }); ({ const Value t170750[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t170751[] = {TX(1693)}; call(t_72269, undefined, t170751, uint32_t(1)); })}; invoke(t170749, NM(581), SITE(107398), t170750, uint32_t(2)); }); });
}
// smoke 70877
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72413 = c[0]; Value a2_72414 = c[1]; Value x_72415 = c[2]; Value y_72416 = c[3]; Value m3_72417 = c[4]; Value t_72418 = c[5]; 
Value P15_72419 = ({ const Value t171001[] = {K2_72413, a2_72414, x_72415, y_72416, m3_72417}; call(G.pen2_2212, undefined, t171001, uint32_t(5)); });
(void)({ const Value t171002 = get(K2_72413, NM(186), SITE(107524)); invoke(t171002, NM(35), SITE(107525), nullptr, uint32_t(0)); });
{ double i_72420 = 0.0;
for (; (i_72420 < 7.0); (i_72420 = (i_72420 + 1.0))) {
{
Value u_72421 = ({ Value t171004 = get(K2_72413, NM(502), SITE(107526)); f417(t171004, 0.3, i_72420, Value(7.0), undefined); });
(void)({ Value t171008 = get(K2_72413, NM(186), SITE(107528)); ({ const double t171007 = ({ Value t171006 = ({ const Value t171005 = get(a2_72414, NM(1157), SITE(107527)); truthy(t171005) ? t171005 : Value(0.35); }); (num(t171006) * (1.0 - num(u_72421))); }); set(t171008, NM(30), Value(t171007), SITE(107529)); t171007; }); });
(void)({ const Value t171009 = P15_72419; ({ const Value t171010[] = {Value(({ double t171012 = (0.25 * std::sin(({ double t171011 = (num(u_72421) * 5.0); (t171011 + (i_72420 * 2.0)); }))); (t171012 + (num(u_72421) * 0.5)); })), ({ Value t171014 = ({ const Value t171013 = get(a2_72414, NM(140), SITE(107530)); truthy(t171013) ? t171013 : Value(0.9); }); add(t171014, Value((num(u_72421) * 2.0))); }), Value((0.12 + (0.35 * num(u_72421)))), ({ const Value t171015[] = {({ const Value t171016 = get(a2_72414, NM(512), SITE(107531)); truthy(t171016) ? t171016 : TX(817); })}; call(t_72418, undefined, t171015, uint32_t(1)); }), Value(false)}; invoke(t171009, NM(349), SITE(107532), t171010, uint32_t(5)); }); });
}
} }
(void)({ const Value t171017 = get(K2_72413, NM(186), SITE(107533)); invoke(t171017, NM(40), SITE(107534), nullptr, uint32_t(0)); });
return undefined;
}
// blink 70919
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72455 = c[0]; Value a2_72456 = c[1]; Value x_72457 = c[2]; Value y_72458 = c[3]; Value m3_72459 = c[4]; 
if ((Jmod((num(get(K2_72455, NM(502), SITE(107568))) * 2.4), 1.0) < 0.5)) {
{
Value P15_72460 = ({ const Value t171063[] = {K2_72455, a2_72456, x_72457, y_72458, m3_72459}; call(G.pen2_2212, undefined, t171063, uint32_t(5)); });
for (Walk t171064(listed({Value((-num(({ const Value t171065 = get(a2_72456, NM(62), SITE(107569)); truthy(t171065) ? t171065 : Value(2.1); })))), ({ const Value t171066 = get(a2_72456, NM(62), SITE(107570)); truthy(t171066) ? t171066 : Value(2.1); })})); t171064.next();) { Value u_72461 = t171064.now();
(void)({ const Value t171067 = P15_72460; ({ const Value t171068[] = {u_72461, Value(0.7), Value(0.22), ({ const Value t171069 = K2_72455; ({ const Value t171070[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t171069, NM(555), SITE(107571), t171070, uint32_t(2)); }); }), Value(false)}; invoke(t171067, NM(349), SITE(107572), t171068, uint32_t(5)); }); });
}
}
}
return undefined;
}
// startle 71076
Value w11716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t171343 = get(self, NM(502), SITE(107806)); equal(t171343, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(107807)), SITE(107808)), Value(4.0), 1))) {
return undefined;
}
Value k_72575 = (less(({ const Value t171344 = self; invoke(t171344, NM(1383), SITE(107809), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11643) : TX(11641)); Value K2_72576 = element(G.KIND8_2216, k_72575); Value z_72577 = ({ const Value t171345[] = {Value(60.0), Value(130.0), ({ const Value t171346 = self; invoke(t171346, NM(1383), SITE(107810), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171345, uint32_t(3)); }); double dir_72578 = (less(({ const Value t171347 = self; invoke(t171347, NM(1383), SITE(107811), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72579 = double(i32((4.0 + (6.0 * num(({ const Value t171348 = self; invoke(t171348, NM(1383), SITE(107812), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t171349 = get(self, NM(117), SITE(107813)); ({ const Value t171350[] = {made(SHAPE(1811), {k_72575, K2_72576, z_72577, ({ Arr* t171351 = array(2); spread(t171351, get(K2_72576, NM(296), SITE(107814))); t171351->push(({ const Value t171352 = self; invoke(t171352, NM(1383), SITE(107815), nullptr, uint32_t(0)); })); const Value t171351r = call(G.mix3_265, undefined, t171351->a, uint32_t(t171351->n)); keep(t171351); t171351r; }), Value(n3_72579), add(get(K2_72576, NM(722), SITE(107816)), Value(8.0)), Value(dir_72578), ({ Value t171355 = get(self, NM(103), SITE(107817)); add(t171355, ({ const Value t171353[] = {Value(6.0), Value(40.0), ({ const Value t171354 = self; invoke(t171354, NM(1383), SITE(107818), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171353, uint32_t(3)); })); }), add(({ const Value t171356 = get(self, NM(4), SITE(107819)); ({ const Value t171357[] = {get(self, NM(103), SITE(107820))}; invoke(t171356, NM(42), SITE(107821), t171357, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t171358 = self; invoke(t171358, NM(1383), SITE(107822), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(107823)), Value(2.6)})}; invoke(t171349, NM(2), SITE(107824), t171350, uint32_t(1)); }); });
(void)({ const Value t171359 = get(self, NM(1449), SITE(107825)); ({ const Value t171360[] = {made(SHAPE(422), {TX(12012), z_72577, Value(0.2)})}; invoke(t171359, NM(2), SITE(107826), t171360, uint32_t(1)); }); });
return undefined;
}
// ready3 71755
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72676 = c[0]; 
if (truthy(get(q2_72676, NM(1328), SITE(108119)))) {
return q2_72676;
}
if (equal(Value(kindOf(get(q2_72676, NM(1012), SITE(108120)))), TX(523))) {
(void)({ const Value t171828 = ({ const Value t171826 = ({ const Value t171824 = ({ const Value t171822 = get(q2_72676, NM(1012), SITE(108121)); ({ const Value t171823[] = {regex(TX(8175), "g")}; invoke(t171822, NM(309), SITE(108122), t171823, uint32_t(1)); }); }); ({ const Value t171825[] = {Value(0.0), Value(2.0)}; invoke(t171824, NM(74), SITE(108123), t171825, uint32_t(2)); }); }); ({ const Value t171827[] = {global(NM(305), SITE(108124))}; invoke(t171826, NM(16), SITE(108125), t171827, uint32_t(1)); }); }); set(q2_72676, NM(1207), t171828, SITE(108126)); t171828; });
}
for (Walk t171829(listed({TX(74), TX(975), TX(12013), TX(12014), TX(774), TX(11864), TX(12015), TX(12016), TX(12017), TX(1961), TX(12018), TX(12019)})); t171829.next();) { Value k_72677 = t171829.now();
if (equal(Value(kindOf(element(q2_72676, k_72677))), TX(523))) {
(void)({ const Value t171831 = ({ const Value t171830[] = {element(q2_72676, k_72677)}; call(G.P9_2224, undefined, t171830, uint32_t(1)); }); put(q2_72676, k_72677, t171831); t171831; });
}
}
if (truthy(get(q2_72676, NM(1005), SITE(108127)))) {
(void)({ const Value t171833 = listed({({ const Value t171832[] = {element(get(q2_72676, NM(1005), SITE(108128)), 0.0)}; call(G.P9_2224, undefined, t171832, uint32_t(1)); }), element(get(q2_72676, NM(1005), SITE(108129)), 1.0)}); set(q2_72676, NM(1005), t171833, SITE(108130)); t171833; });
}
if (truthy(get(q2_72676, NM(1215), SITE(108131)))) {
(void)({ const Value t171836 = ({ const Value t171834 = get(q2_72676, NM(1215), SITE(108132)); ({ const Value t171835[] = {Value(function(w11734, "", 1, {}, 2))}; invoke(t171834, NM(16), SITE(108133), t171835, uint32_t(1)); }); }); set(q2_72676, NM(1215), t171836, SITE(108134)); t171836; });
}
(void)({ const bool t171837 = true; set(q2_72676, NM(1328), Value(t171837), SITE(108135)); t171837; });
return q2_72676;
}
// function 72657
Value w11844(const Call& c) { (void)c;   const Value P15_72860 = c.fn->held_()[0]; const Value g_72862 = c.fn->held_()[1];  Value x_72864 = c[0]; Value y_72865 = c[1]; 
(void)(x_72864 = Value((num(x_72864) * num(P15_72860))));
(void)(y_72865 = Value((num(y_72865) * num(P15_72860))));
double i_72866 = std::floor(num(x_72864)); double j_72867 = std::floor(num(y_72865));
double m3_72868 = 9.0;
{ double b_72869 = (-1.0);
for (; (b_72869 < 2.0); (b_72869 = (b_72869 + 1.0))) {
{ double a2_72870 = (-1.0);
for (; (a2_72870 < 2.0); (a2_72870 = (a2_72870 + 1.0))) {
{
double o_72871 = (({ double t172178 = (Jmod(num(add(Value((j_72867 + b_72869)), P15_72860)), num(P15_72860)) * num(P15_72860)); (t172178 + Jmod(num(add(Value((i_72866 + a2_72870)), P15_72860)), num(P15_72860))); }) * 2.0); double dx_72872 = ({ Value t172180 = ({ double t172179 = (i_72866 + a2_72870); add(Value(t172179), element(g_72862, o_72871)); }); (num(t172180) - num(x_72864)); }); double dy_72873 = ({ Value t172182 = ({ double t172181 = (j_72867 + b_72869); add(Value(t172181), element(g_72862, (o_72871 + 1.0))); }); (num(t172182) - num(y_72865)); }); double d_72874 = ((dx_72872 * dx_72872) + (dy_72873 * dy_72873));
if ((d_72874 < m3_72868)) {
(void)(m3_72868 = d_72874);
}
}
} }
} }
return Value(m3_72868);
}
// now2 73413
Value w11905(const Call& c) { (void)c;      
return ({ const Value t173026 = global(NM(218), SITE(108529)); invoke(t173026, NM(219), SITE(108530), nullptr, uint32_t(0)); });
}
// ink 74318
Value w11949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73675 = c[0]; 
const Value t173655 = get(q2_73675, NM(189), SITE(109244)); needObject(t173655); Value L5_73676 = get(t173655, NM(207), SITE(109245)); Value X_73677 = get(t173655, NM(477), SITE(109246)); Value t_73678 = get(t173655, NM(174), SITE(109247)); Value lay5_73679 = get(t173655, NM(1301), SITE(109248)); Value K2_73680 = get(t173655, NM(1195), SITE(109249)); Value grim_73681 = get(t173655, NM(1313), SITE(109250)); Value haze2_73682 = get(t173655, NM(641), SITE(109251)); Value k_73683 = get(q2_73675, NM(1057), SITE(109252)); Value el2_73684 = get(L5_73676, NM(605), SITE(109253)); const Value t173658 = listOf(({ const Value t173656 = L5_73676; ({ const Value t173657[] = {X_73677, Value((std::atan(num(t_73678)) / G.RAD5_2303)), lay5_73679}; invoke(t173656, NM(533), SITE(109254), t173657, uint32_t(3)); }); })); Value under13_73685 = element(t173658, 0.0); Value rim4_73686 = element(t173658, 1.0); Value sky3_73687 = ({ const Value t173659 = L5_73676; ({ const Value t173660[] = {X_73677, Value((std::atan(num(t_73678)) / G.RAD5_2303))}; invoke(t173659, NM(602), SITE(109255), t173660, uint32_t(2)); }); }); const Value t173661 = K2_73680; needObject(t173661); Value mixc18_73688 = get(t173661, NM(556), SITE(109256)); double cover3_73689 = ({ Value t173667 = ({ const Value t173662 = get(get(K2_73680, NM(501), SITE(109257)), NM(533), SITE(109258)); truthy(t173662) ? t173662 : Value(0.0); }); (num(t173667) * (1.0 - (0.5 * num(({ const Value t173663[] = {({ Value t173665; t173665 = ({ const Value t173666 = get(self, NM(329), SITE(109259)); if (t173666.none()) goto L173664; get(t173666, NM(60), SITE(109260)); }); L173664: t173665; })}; call(G.openOf_2299, undefined, t173663, uint32_t(1)); }))))); }); Value deck4_73690 = ({ const Value t173668[] = {Value(cover3_73689), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t173668, uint32_t(3)); });
(void)({ Value t173670 = get(self, NM(3158), SITE(109262)); ({ const Value t173669 = get(L5_73676, NM(126), SITE(109261)); set(t173670, NM(126), t173669, SITE(109263)); t173669; }); });
double sun_73691 = ({ double t173674 = ({ double t173673 = ({ Value t173672 = ({ const Value t173671[] = {el2_73684, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t173671, uint32_t(3)); }); (num(t173672) * (1.0 - num(get(L5_73676, NM(1246), SITE(109264))))); }); (t173673 * (1.0 - (0.62 * num(deck4_73690)))); }); (t173674 * (1.0 - (0.6 * num(grim_73681)))); }); double low9_73692 = ({ Value t173677 = ({ const Value t173675[] = {el2_73684, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t173675, uint32_t(3)); }); (num(t173677) * (1.0 - num(({ const Value t173676[] = {el2_73684, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t173676, uint32_t(3)); })))); });
Value lit8_73693 = ({ const Value t173678[] = {rim4_73686, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_73683, NM(613), SITE(109265))) * sun_73691))}; call(mixc18_73688, undefined, t173678, uint32_t(3)); }); Value shade10_73694 = ({ const Value t173679[] = {({ const Value t173680[] = {under13_73685, sky3_73687, Value(0.35)}; call(mixc18_73688, undefined, t173680, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t173681 = ((0.34 * num(get(L5_73676, NM(576), SITE(109266)))) * (1.0 - low9_73692)); (t173681 * (equal(k_73683, get(G.LOOK6_2320, NM(3172), SITE(109267))) ? 0.3 : 1.0)); }))}; call(mixc18_73688, undefined, t173679, uint32_t(3)); }); Value mid6_73695 = ({ const Value t173682[] = {under13_73685, lit8_73693, Value(0.52)}; call(mixc18_73688, undefined, t173682, uint32_t(3)); });
if ((less(get(L5_73676, NM(607), SITE(109268)), Value(0.0), 1) && !equal(k_73683, get(G.LOOK6_2320, NM(3172), SITE(109269))))) {
(void)(shade10_73694 = ({ const Value t173683[] = {shade10_73694, get(L5_73676, NM(104), SITE(109270)), Value((0.42 * num(get(L5_73676, NM(607), SITE(109271)))))}; call(mixc18_73688, undefined, t173683, uint32_t(3)); }));
}
if (less(grim_73681, Value(0.0), 1)) {
{
(void)(shade10_73694 = ({ const Value t173684[] = {shade10_73694, ({ const Value t173685[] = {get(L5_73676, NM(104), SITE(109272)), get(L5_73676, NM(13), SITE(109273)), Value(0.5)}; call(mixc18_73688, undefined, t173685, uint32_t(3)); }), Value((0.62 * num(grim_73681)))}; call(mixc18_73688, undefined, t173684, uint32_t(3)); }));
(void)(mid6_73695 = ({ const Value t173686[] = {mid6_73695, shade10_73694, Value((0.55 * num(grim_73681)))}; call(mixc18_73688, undefined, t173686, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173687[] = {lit8_73693, mid6_73695, Value((0.3 * num(grim_73681)))}; call(mixc18_73688, undefined, t173687, uint32_t(3)); }));
}
}
if (equal(get(q2_73675, NM(83), SITE(109274)), TX(1806))) {
{
(void)(shade10_73694 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_73695 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_73693 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_73675, NM(83), SITE(109275)), TX(1798))) {
{
Value base11_73708 = ({ const Value t173688[] = {({ const Value t173689[] = {get(L5_73676, NM(579), SITE(109276)), get(L5_73676, NM(57), SITE(109277)), Value((0.4 * (1.0 - num(({ const Value t173690[] = {el2_73684, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t173690, uint32_t(3)); })))))}; call(mixc18_73688, undefined, t173689, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_73676, NM(576), SITE(109278))))))}; call(mixc18_73688, undefined, t173688, uint32_t(3)); });
(void)(shade10_73694 = ({ const Value t173691[] = {base11_73708, get(L5_73676, NM(57), SITE(109279)), Value(0.35)}; call(mixc18_73688, undefined, t173691, uint32_t(3)); }));
(void)(mid6_73695 = base11_73708);
(void)(lit8_73693 = ({ const Value t173692[] = {base11_73708, rim4_73686, Value(0.3)}; call(mixc18_73688, undefined, t173692, uint32_t(3)); }));
}
}
if ((equal(k_73683, get(G.LOOK6_2320, NM(1803), SITE(109280))) && equal(lay5_73679, Value(0.0)))) {
{
double gone2_73709 = ({ Value t173695 = ({ const Value t173693[] = {Value((-num(el2_73684))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t173693, uint32_t(3)); }); (num(t173695) * (1.0 - num(({ const Value t173694[] = {Value((-num(el2_73684))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t173694, uint32_t(3)); })))); }); Value blue2_73710 = ({ const Value t173696[] = {({ const Value t173697[] = {sky3_73687, get(L5_73676, NM(13), SITE(109281)), Value(0.55)}; call(mixc18_73688, undefined, t173697, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_73688, undefined, t173696, uint32_t(3)); });
if ((gone2_73709 > 0.0)) {
{
(void)(shade10_73694 = ({ const Value t173698[] = {shade10_73694, blue2_73710, Value((0.82 * gone2_73709))}; call(mixc18_73688, undefined, t173698, uint32_t(3)); }));
(void)(mid6_73695 = ({ const Value t173699[] = {mid6_73695, blue2_73710, Value((0.7 * gone2_73709))}; call(mixc18_73688, undefined, t173699, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173700[] = {lit8_73693, blue2_73710, Value((0.34 * gone2_73709))}; call(mixc18_73688, undefined, t173700, uint32_t(3)); }));
}
}
}
}
if (equal(k_73683, get(G.LOOK6_2320, NM(3173), SITE(109282)))) {
{
double dusk5_73711 = (low9_73692 * (1.0 - num(get(L5_73676, NM(607), SITE(109283)))));
(void)(shade10_73694 = ({ const Value t173701[] = {({ const Value t173702[] = {sky3_73687, get(L5_73676, NM(13), SITE(109284)), Value(0.5)}; call(mixc18_73688, undefined, t173702, uint32_t(3)); }), ({ const Value t173703[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_73681), num(({ const Value t173704[] = {({ const Value t173705 = get(get(K2_73680, NM(501), SITE(109285)), NM(489), SITE(109286)); truthy(t173705) ? t173705 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t173704, uint32_t(3)); }))))}; call(mixc18_73688, undefined, t173703, uint32_t(3)); }), Value(({ double t173707 = ((0.84 * num(get(L5_73676, NM(576), SITE(109287)))) * (1.0 - (0.35 * dusk5_73711))); (t173707 * (1.0 - (0.55 * num(({ const Value t173706 = get(L5_73676, NM(561), SITE(109288)); truthy(t173706) ? t173706 : Value(0.0); }))))); }))}; call(mixc18_73688, undefined, t173701, uint32_t(3)); }));
if ((dusk5_73711 > 0.0)) {
(void)(shade10_73694 = ({ const Value t173708[] = {shade10_73694, ({ const Value t173709[] = {get(L5_73676, NM(13), SITE(109289)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_73688, undefined, t173709, uint32_t(3)); }), Value((0.7 * dusk5_73711))}; call(mixc18_73688, undefined, t173708, uint32_t(3)); }));
}
if (less(get(L5_73676, NM(607), SITE(109290)), Value(0.0), 1)) {
(void)(shade10_73694 = ({ const Value t173710[] = {shade10_73694, get(L5_73676, NM(104), SITE(109291)), Value((0.5 * num(get(L5_73676, NM(607), SITE(109292)))))}; call(mixc18_73688, undefined, t173710, uint32_t(3)); }));
}
(void)(lit8_73693 = ({ const Value t173711[] = {rim4_73686, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_73676, NM(576), SITE(109293)))) * (1.0 - dusk5_73711)))}; call(mixc18_73688, undefined, t173711, uint32_t(3)); }));
(void)(mid6_73695 = ({ const Value t173712[] = {shade10_73694, lit8_73693, Value(0.36)}; call(mixc18_73688, undefined, t173712, uint32_t(3)); }));
if (less(grim_73681, Value(0.0), 1)) {
{
(void)(mid6_73695 = ({ const Value t173713[] = {mid6_73695, shade10_73694, Value((0.4 * num(grim_73681)))}; call(mixc18_73688, undefined, t173713, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173714[] = {lit8_73693, mid6_73695, Value((0.55 * num(grim_73681)))}; call(mixc18_73688, undefined, t173714, uint32_t(3)); }));
}
}
}
}
if (equal(k_73683, get(G.LOOK6_2320, NM(1267), SITE(109294)))) {
{
Value dark5_73712 = ({ const Value t173715[] = {({ const Value t173716[] = {sky3_73687, get(L5_73676, NM(13), SITE(109295)), Value(0.5)}; call(mixc18_73688, undefined, t173716, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_73676, NM(576), SITE(109296)))) * (1.0 - (0.5 * low9_73692))))}; call(mixc18_73688, undefined, t173715, uint32_t(3)); });
(void)(shade10_73694 = (less(get(L5_73676, NM(607), SITE(109299)), Value(0.0), 1) ? ({ const Value t173717[] = {dark5_73712, get(L5_73676, NM(104), SITE(109297)), Value((0.5 * num(get(L5_73676, NM(607), SITE(109298)))))}; call(mixc18_73688, undefined, t173717, uint32_t(3)); }) : dark5_73712));
(void)(mid6_73695 = ({ const Value t173718[] = {shade10_73694, sky3_73687, Value(0.42)}; call(mixc18_73688, undefined, t173718, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173719[] = {sky3_73687, rim4_73686, Value((0.25 * num(get(L5_73676, NM(576), SITE(109300)))))}; call(mixc18_73688, undefined, t173719, uint32_t(3)); }));
}
}
if ((less(haze2_73682, Value(0.0), 1) && !equal(get(q2_73675, NM(83), SITE(109301)), TX(1806)))) {
{
(void)(shade10_73694 = ({ const Value t173720[] = {shade10_73694, sky3_73687, haze2_73682}; call(mixc18_73688, undefined, t173720, uint32_t(3)); }));
(void)(mid6_73695 = ({ const Value t173721[] = {mid6_73695, sky3_73687, haze2_73682}; call(mixc18_73688, undefined, t173721, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173722[] = {lit8_73693, sky3_73687, Value((num(haze2_73682) * 0.8))}; call(mixc18_73688, undefined, t173722, uint32_t(3)); }));
}
}
Value T6_73696 = get(self, NM(3161), SITE(109302)); double crisp_73697 = (sun_73691 * (equal(k_73683, get(G.LOOK6_2320, NM(1803), SITE(109305))) ? 0.55 : (equal(k_73683, get(G.LOOK6_2320, NM(136), SITE(109304))) ? 0.7 : (equal(k_73683, get(G.LOOK6_2320, NM(1264), SITE(109303))) ? 0.45 : 0.0))));
{ double i_73713 = 0.0;
for (; (i_73713 < 256.0); (i_73713 = (i_73713 + 1.0))) {
{
double u_73714 = (i_73713 / 255.0);
(void)(u_73714 = ({ double t173726 = u_73714; (t173726 + ((({ Value t173725 = ({ const Value t173724[] = {Value(u_73714), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t173724, uint32_t(3)); }); (num(t173725) - u_73714); }) * 0.85) * crisp_73697)); }));
double a2_73715 = ((u_73714 < 0.5) ? (u_73714 * 2.0) : ((u_73714 * 2.0) - 1.0)); Value p_73716 = ((u_73714 < 0.5) ? shade10_73694 : mid6_73695); Value r4_73717 = ((u_73714 < 0.5) ? mid6_73695 : lit8_73693);
{ double e2_73718 = 0.0;
for (; (e2_73718 < 3.0); (e2_73718 = (e2_73718 + 1.0))) {
(void)({ double t173732 = ({ double t173730 = (i_73713 * 3.0); (t173730 + e2_73718); }); ({ const Value t173731 = ({ Value t173729 = element(p_73716, e2_73718); add(t173729, Value((({ Value t173728 = element(r4_73717, e2_73718); (num(t173728) - num(element(p_73716, e2_73718))); }) * a2_73715))); }); put(T6_73696, Value(t173732), t173731); t173731; }); });
} }
}
} }
Value o_73698 = ((less(get(L5_73676, NM(607), SITE(109310)), Value(0.6), 1) && less(get(L5_73676, NM(606), SITE(109311)), Value(0.05), 1)) ? get(get(K2_73680, NM(602), SITE(109306)), NM(606), SITE(109307)) : get(get(K2_73680, NM(602), SITE(109308)), NM(575), SITE(109309))); double e_73699 = Jmax((-0.12), num(get(o_73698, NM(605), SITE(109312)))); double d_73700 = ({ double t173734 = ({ Value t173733 = get(o_73698, NM(608), SITE(109313)); (num(t173733) - num(get(K2_73680, NM(603), SITE(109314)))); }); (t173734 - num((truthy(get(get(K2_73680, NM(268), SITE(109315)), NM(15), SITE(109316))) ? X_73677 : Value(std::atan(num(X_73677)))))); }); double up6_73701 = std::sin(e_73699); Value fire4_73702 = (truthy(get(L5_73676, NM(1318), SITE(109318))) ? element(get(L5_73676, NM(1318), SITE(109317)), lay5_73679) : Value(0.0));
double lx2_73703 = ((std::sin(d_73700) * std::cos(e_73699)) * 1.1); double ly2_73704 = ({ double t173737 = ((up6_73701 * 1.15) + (0.24 * (1.0 - num(fire4_73702)))); (t173737 - ({ double t173736 = (0.1 * num(fire4_73702)); (t173736 * (1.0 - num(({ const Value t173735[] = {el2_73684, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t173735, uint32_t(3)); })))); })); }); double lz_73705 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_73700))));
double l_73706 = ({ const double t173738 = Jhypot({lx2_73703, ly2_73704, lz_73705}); truthy(t173738) ? t173738 : 1.0; }); double flat12_73707 = (1.0 - (0.5 * num(deck4_73690)));
(void)({ const Value t173747 = made(SHAPE(1847), {({ const Value t173739 = get(get(q2_73675, NM(189), SITE(109319)), NM(265), SITE(109320)); !t173739.none() ? t173739 : Value(0.4); }), Value((lx2_73703 / l_73706)), Value((ly2_73704 / l_73706)), Value((lz_73705 / l_73706)), Value(({ Value t173741 = get(k_73683, NM(484), SITE(109321)); (num(t173741) * num(({ const Value t173740[] = {Value(1.0), Value(0.55), fire4_73702}; call(G.mix3_265, undefined, t173740, uint32_t(3)); }))); })), Value(({ Value t173742 = get(k_73683, NM(1243), SITE(109322)); (num(t173742) - (0.1 * num(grim_73681))); })), Value(({ double t173745 = (num(get(k_73683, NM(870), SITE(109323))) * flat12_73707); (t173745 * num(({ const Value t173743[] = {Value(0.45), Value(1.0), Value(({ Value t173744 = get(L5_73676, NM(576), SITE(109324)); Jmax(num(t173744), num(get(L5_73676, NM(606), SITE(109325)))); }))}; call(G.mix3_265, undefined, t173743, uint32_t(3)); }))); })), Value(({ double t173746 = (num(get(k_73683, NM(68), SITE(109326))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_73700))))); (t173746 * (1.0 - num(deck4_73690))); }))}); set(self, NM(1869), t173747, SITE(109327)); t173747; });
return undefined;
}
// film 74788
Value w11952(const Call& c) { (void)c;     Value i_73722 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_73722))));
}
// function 74953
Value w11969(const Call& c) { (void)c;     Value e_73771 = c[0]; 
return Value(less(element(e_73771, 1.0), Value(0.0), 1));
}
// soak 75285
Value w11987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73890 = c[0]; Value o_73891 = c[1]; Value rate_73892 = c[2]; 
Value g_73893 = get(self, NM(640), SITE(110043)); Value T6_73894 = get(o_73891, NM(490), SITE(110044)); double m3_73895 = ({ double t174511 = (num(dt_73890) / 60.0); (t174511 * num(({ const Value t174510[] = {rate_73892, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t174510, uint32_t(3)); }))); }); bool dry6_73896 = !!truthy(get(o_73891, NM(720), SITE(110045))); Value r4_73897 = (dry6_73896 ? Value(0.0) : get(o_73891, NM(489), SITE(110046))); double liquid_73898 = ({ Value t174513 = ({ const Value t174512[] = {r4_73897}; call(G.mmh_2354, undefined, t174512, uint32_t(1)); }); (num(t174513) * (1.0 - num(get(o_73891, NM(1102), SITE(110047))))); }); double I2_73899 = (liquid_73898 + Jmin(2.6, (({ Value t174514 = get(g_73893, NM(2910), SITE(110048)); (num(t174514) * Jmax(0.0, (num(T6_73894) - 0.5))); }) * 0.3))); Value was_73900 = ({ const Value t174516 = ({ const bool t174515 = equal(get(self, NM(219), SITE(110049)), TX(3548)); !t174515 ? Value(t174515) : get(o_73891, NM(758), SITE(110050)); }); truthy(t174516) ? t174516 : Value(0.0); });
double aim3_73901 = ({ Value t174518 = ({ const Value t174517[] = {Value(I2_73899)}; call(G.film_2360, undefined, t174517, uint32_t(1)); }); double t174519 = (num(was_73900) * 0.2); double t174520 = ((less(get(o_73891, NM(1246), SITE(110052)), Value(0.5), 1) && less(T6_73894, Value(0.0), 1)) ? (0.02 * num(get(o_73891, NM(1246), SITE(110051)))) : 0.0); Jmax(Jmax(Jmax(num(t174518), t174519), t174520), ((less(get(g_73893, NM(561), SITE(110054)), Value(0.1), 1) && less(T6_73894, Value((-4.0)), 1)) ? (0.1 * num(get(g_73893, NM(561), SITE(110053)))) : 0.0)); });
if (less(Value(aim3_73901), get(g_73893, NM(767), SITE(110055)), 1)) {
(void)({ const Value t174521 = g_73893; const Value t174523 = get(t174521, NM(767), SITE(110056)); const Value t174524 = add(t174523, Value(({ double t174525 = (aim3_73901 - num(get(g_73893, NM(767), SITE(110057)))); (t174525 * (1.0 - std::exp(((-num(dt_73890)) / 11.0)))); }))); set(t174521, NM(767), t174524, SITE(110058)); t174524; });
} else {
{
if (less(get(g_73893, NM(767), SITE(110059)), Value(0.25), 1)) {
(void)({ const Value t174526 = g_73893; const Value t174528 = get(t174526, NM(767), SITE(110060)); const double t174529 = (num(t174528) - ({ double t174530 = ((num(get(g_73893, NM(767), SITE(110061))) - Jmax(0.25, aim3_73901)) + 0.01); (t174530 * (1.0 - std::exp(((-num(dt_73890)) / 22.0)))); })); set(t174526, NM(767), Value(t174529), SITE(110062)); t174529; });
}
(void)({ const double t174534 = Jmax(aim3_73901, ({ Value t174533 = get(g_73893, NM(767), SITE(110063)); (num(t174533) - ({ double t174532 = (({ double t174531 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_73894))))) * (1.0 + (0.1 * num(get(o_73891, NM(600), SITE(110064)))))); (t174531 * (1.0 - (0.5 * num(get(o_73891, NM(533), SITE(110065)))))); }) * m3_73895); (t174532 * (less(get(self, NM(1155), SITE(110066)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_73893, NM(767), Value(t174534), SITE(110067)); t174534; });
}
}
(void)({ const Value t174538 = ({ const Value t174535[] = {Value(({ Value t174537 = ({ Value t174536 = get(g_73893, NM(1817), SITE(110068)); add(t174536, Value(((((I2_73899 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_73893, NM(1817), SITE(110069))) - 1.2)))) * m3_73895))); }); (num(t174537) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_73894)))) * (less(get(g_73893, NM(1817), SITE(110070)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_73895)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t174535, uint32_t(3)); }); set(g_73893, NM(1817), t174538, SITE(110071)); t174538; });
(void)({ const Value t174540 = ({ const Value t174539[] = {add(get(g_73893, NM(567), SITE(110072)), Value((((Jmax(0.0, (I2_73899 - 24.0)) / 60.0) - 0.12) * m3_73895))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t174539, uint32_t(3)); }); set(g_73893, NM(567), t174540, SITE(110073)); t174540; });
double fall3_73902 = ((5.0 * Jpow(num(r4_73897), 1.4)) * num(get(o_73891, NM(1102), SITE(110074))));
(void)({ const Value t174546 = ({ const Value t174541[] = {Value((({ double t174545 = ({ Value t174542 = add(get(g_73893, NM(2910), SITE(110075)), Value(((fall3_73902 / 60.0) * m3_73895))); (num(t174542) - ((Jmax(0.0, (num(T6_73894) - 0.5)) * 0.06) * m3_73895)); }); (t174545 - ((({ Value t174544 = get(g_73893, NM(2910), SITE(110076)); (num(t174544) * num(({ const Value t174543[] = {T6_73894, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t174543, uint32_t(3)); }))); }) * num(dt_73890)) / 22.0)); }) - (truthy(liquid_73898) ? ((liquid_73898 * 0.004) * m3_73895) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t174541, uint32_t(3)); }); set(g_73893, NM(2910), t174546, SITE(110077)); t174546; });
(void)({ const Value t174550 = ({ const Value t174547[] = {({ Value t174549 = get(g_73893, NM(561), SITE(110078)); add(t174549, Value((((((fall3_73902 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t174548[] = {Value((num(T6_73894) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t174548, uint32_t(3)); })) / 25.0)) * num(dt_73890)))); })}; call(G.clamp4_264, undefined, t174547, uint32_t(1)); }); set(g_73893, NM(561), t174550, SITE(110079)); t174550; });
(void)({ const Value t174554 = ({ const Value t174551[] = {({ Value t174553 = get(g_73893, NM(3174), SITE(110080)); add(t174553, Value(((equal(get(self, NM(219), SITE(110081)), TX(12034)) && less(T6_73894, Value(0.0), 0)) ? (num(dt_73890) / 40.0) : ({ double t174552 = ((-num(dt_73890)) / 90.0); (t174552 - ((Jmax(0.0, num(T6_73894)) * num(dt_73890)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t174551, uint32_t(1)); }); set(g_73893, NM(3174), t174554, SITE(110082)); t174554; });
double most2_73903 = (less(get(g_73893, NM(3174), SITE(110084)), Value(0.3), 1) ? 0.34 : (less(get(g_73893, NM(561), SITE(110083)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t174561 = ({ const Value t174555[] = {Value(((less(T6_73894, Value((-0.5)), 0) && less(get(g_73893, NM(3172), SITE(110092)), Value(most2_73903), 1)) ? Jmax(most2_73903, ({ Value t174556 = get(g_73893, NM(3172), SITE(110085)); (num(t174556) - (num(dt_73890) / 40.0)); })) : ({ double t174560 = Jmax(most2_73903, num(get(g_73893, NM(3172), SITE(110086)))); Jmin(t174560, num(({ Value t174559 = get(g_73893, NM(3172), SITE(110087)); add(t174559, Value((less(T6_73894, Value((-0.5)), 0) ? (((less(get(g_73893, NM(767), SITE(110089)), Value(0.04), 1) || less(get(g_73893, NM(3174), SITE(110090)), Value(0.3), 1)) || less(get(g_73893, NM(561), SITE(110091)), Value(0.5), 1)) ? ({ double t174557 = (num(dt_73890) / 80.0); (t174557 * (less(get(g_73893, NM(3174), SITE(110088)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_73890)) / 300.0)) : (((-num(({ const Value t174558[] = {T6_73894, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t174558, uint32_t(3)); }))) * num(dt_73890)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t174555, uint32_t(3)); }); set(g_73893, NM(3172), t174561, SITE(110093)); t174561; });
if ((less(T6_73894, Value((-1.0)), 0) && !truthy(liquid_73898))) {
(void)({ const double t174563 = Jmax(0.0, ({ Value t174562 = get(g_73893, NM(767), SITE(110094)); (num(t174562) - (num(dt_73890) / 200.0)); })); set(g_73893, NM(767), Value(t174563), SITE(110095)); t174563; });
}
{
double u_73904 = ({ double t174568 = (0.96 * num(({ const Value t174564[] = {Value(({ Value t174565 = get(g_73893, NM(561), SITE(110096)); Jmax(num(t174565), (num(get(g_73893, NM(2910), SITE(110097))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t174564, uint32_t(3)); }))); double t174569 = (0.92 * num(({ const Value t174566[] = {get(o_73891, NM(1278), SITE(110098)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t174566, uint32_t(3)); }))); Jmax(Jmax(t174568, t174569), (0.42 * num(({ const Value t174567[] = {get(o_73891, NM(1458), SITE(110099)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t174567, uint32_t(3)); })))); });
(void)({ const double t174572 = (less(Value(u_73904), get(g_73893, NM(1266), SITE(110103)), 1) ? Jmin(u_73904, num(({ Value t174570 = get(g_73893, NM(1266), SITE(110100)); add(t174570, Value((num(dt_73890) / (less(get(self, NM(1155), SITE(110101)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_73904, ({ Value t174571 = get(g_73893, NM(1266), SITE(110102)); (num(t174571) - (num(dt_73890) / 80.0)); }))); set(g_73893, NM(1266), Value(t174572), SITE(110104)); t174572; });
}
(void)({ const Value t174576 = ({ const Value t174573[] = {Value(({ Value t174575 = ({ Value t174574 = get(g_73893, NM(534), SITE(110105)); add(t174574, Value((dry6_73896 ? 0.0 : (less(get(o_73891, NM(534), SITE(110107)), Value(0.15), 1) ? ((num(get(o_73891, NM(534), SITE(110106))) * num(dt_73890)) / 45.0) : ((-num(dt_73890)) / 220.0))))); }); (num(t174575) - ((num(r4_73897) * num(dt_73890)) / 30.0)); }))}; call(G.clamp4_264, undefined, t174573, uint32_t(1)); }); set(g_73893, NM(534), t174576, SITE(110108)); t174576; });
return undefined;
}
// function 76358
Value w12076(const Call& c) { (void)c;   const Value K2_74315 = c.fn->held_()[0];  Value i_74323 = c[0]; 
return Value((equal(get(i_74323, NM(83), SITE(111209)), TX(54)) && (std::fabs(({ Value t176018 = get(i_74323, NM(103), SITE(111210)); (num(t176018) - num(get(K2_74315, NM(1062), SITE(111211)))); })) < 95.0)));
}
// mirror 77092
Value w12139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74880 = c[0]; Value front7_74881 = c[1]; Value rear2_74882 = c[2]; Value y_74883 = c[3]; Value m3_74884 = c[4]; 
const Value t177128 = K2_74880; needObject(t177128); Value c2_74885 = get(t177128, NM(186), SITE(112187)); Value css12_74886 = get(t177128, NM(555), SITE(112188)); Value LAMP11_74887 = get(t177128, NM(1443), SITE(112189)); Value RED22_74888 = get(t177128, NM(1445), SITE(112190)); Value L5_74889 = get(t177128, NM(207), SITE(112191)); Value here3_74890 = get(t177128, NM(501), SITE(112192)); double a2_74891 = ({ double t177130 = (0.8 * num(({ const Value t177129[] = {Value((num(get(L5_74889, NM(65), SITE(112193))) * 1.2))}; call(G.clamp4_264, undefined, t177129, uint32_t(1)); }))); (t177130 * num(get(here3_74890, NM(754), SITE(112194)))); }); double h4_74892 = Jmin(9.0, (0.5 * num(m3_74884))); double wob_74893 = (std::sin(num(add(Value((num(get(K2_74880, NM(502), SITE(112195))) * 9.0)), front7_74881))) * 0.5);
for (Walk t177131(listed({listed({front7_74881, LAMP11_74887, Value(0.8)}), listed({rear2_74882, RED22_74888, Value(0.75)})})); t177131.next();) { const Value t177132 = listOf(t177131.now()); Value x_74894 = element(t177132, 0.0); Value col_74895 = element(t177132, 1.0); Value k_74896 = element(t177132, 2.0);
{
Value g_74897 = ({ const Value t177133 = c2_74885; ({ const Value t177134[] = {Value(0.0), y_74883, Value(0.0), add(y_74883, Value(h4_74892))}; invoke(t177133, NM(301), SITE(112196), t177134, uint32_t(4)); }); });
(void)({ const Value t177135 = g_74897; ({ const Value t177136[] = {Value(0.0), ({ const Value t177137[] = {col_74895, Value((num(k_74896) * a2_74891))}; call(css12_74886, undefined, t177137, uint32_t(2)); })}; invoke(t177135, NM(45), SITE(112197), t177136, uint32_t(2)); }); });
(void)({ const Value t177138 = g_74897; ({ const Value t177139[] = {Value(1.0), ({ const Value t177140[] = {col_74895, Value(0.0)}; call(css12_74886, undefined, t177140, uint32_t(2)); })}; invoke(t177138, NM(45), SITE(112198), t177139, uint32_t(2)); }); });
(void)({ const Value t177141 = g_74897; set(c2_74885, NM(27), t177141, SITE(112199)); t177141; });
(void)({ const Value t177142 = c2_74885; ({ const Value t177143[] = {Value(((num(x_74894) - 0.9) + wob_74893)), y_74883, Value(1.8), Value(h4_74892)}; invoke(t177142, NM(46), SITE(112200), t177143, uint32_t(4)); }); });
(void)({ const double t177144 = 0.4; set(c2_74885, NM(30), Value(t177144), SITE(112201)); t177144; });
(void)({ const Value t177145 = c2_74885; ({ const Value t177146[] = {Value(((num(x_74894) - 2.6) + wob_74893)), y_74883, Value(5.2), Value((h4_74892 * 0.7))}; invoke(t177145, NM(46), SITE(112202), t177146, uint32_t(4)); }); });
(void)({ const double t177147 = 1.0; set(c2_74885, NM(30), Value(t177147), SITE(112203)); t177147; });
}
}
return undefined;
}
// wrap2 77240
double f12148(double v_75032, double from5_75033, double n3_75034) { 
return (from5_75033 + Jmod((Jmod((v_75032 - from5_75033), n3_75034) + n3_75034), n3_75034));
}
// drum 78084
Value w12223(const Call& c) { (void)c;     Value p_75588 = c[0]; Value t178452 = c[1]; if (t178452.undef()) t178452 = Value(object()); Value s2_75589 = t178452; 
(void)({ const Value t178453 = p_75588; ({ const Value t178454[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t178453, NM(239), SITE(113130), t178454, uint32_t(3)); }); });
Value C7_75590 = ({ const Value t178455 = get(s2_75589, NM(186), SITE(113131)); truthy(t178455) ? t178455 : TX(12135); });
(void)({ const Value t178456 = p_75588; ({ const Value t178457[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t178458 = p_75588; ({ const Value t178459[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(12136)}), listed({Value(0.3), C7_75590}), listed({Value(0.42), TX(4164)}), listed({Value(1.0), TX(12137)})}; invoke(t178458, NM(127), SITE(113132), t178459, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t178456, NM(61), SITE(113133), t178457, uint32_t(7)); }); });
for (Walk t178460(listed({Value(0.29), Value(0.59)})); t178460.next();) { Value y_75591 = t178460.now();
{
(void)({ const Value t178461 = p_75588; ({ const Value t178462[] = {listed({listed({Value(0.0), y_75591}), listed({Value(0.585), y_75591})}), TX(12138), Value(0.022)}; invoke(t178461, NM(117), SITE(113134), t178462, uint32_t(3)); }); });
(void)({ const Value t178463 = p_75588; ({ const Value t178464[] = {listed({listed({Value(0.01), add(y_75591, Value(0.012))}), listed({Value(0.575), add(y_75591, Value(0.012))})}), TX(12139), Value(0.008)}; invoke(t178463, NM(117), SITE(113135), t178464, uint32_t(3)); }); });
}
}
if (truthy(get(s2_75589, NM(1283), SITE(113136)))) {
{
(void)({ const Value t178465 = p_75588; ({ const Value t178466[] = {TX(12140), Value(0.29), Value(0.5), Value(0.05), TX(12141), TX(11), Value(600.0)}; invoke(t178465, NM(174), SITE(113137), t178466, uint32_t(7)); }); });
double l_75592 = (less(lengthOf(get(s2_75589, NM(1283), SITE(113138)), SITE(113139)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t178467 = p_75588; ({ const Value t178468[] = {get(s2_75589, NM(1283), SITE(113140)), Value(0.29), Value(0.42), Value(l_75592), TX(12141)}; invoke(t178467, NM(174), SITE(113141), t178468, uint32_t(5)); }); });
}
}
(void)({ const Value t178469 = p_75588; ({ const Value t178470[] = {TX(12142), TX(12143), Value(0.0)}; invoke(t178469, NM(550), SITE(113142), t178470, uint32_t(3)); }); });
return undefined;
}
// torquecase 78300
Value w12253(const Call& c) { (void)c;     Value p_75702 = c[0]; Value t178825 = c[1]; if (t178825.undef()) t178825 = Value(object()); Value s2_75703 = t178825; 
(void)({ const Value t178826 = p_75702; ({ const Value t178827[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4218), Value(1.0), Value(0.012)}; invoke(t178826, NM(61), SITE(113342), t178827, uint32_t(7)); }); });
if (truthy(get(s2_75703, NM(137), SITE(113343)))) {
{
(void)({ const Value t178828 = p_75702; ({ const Value t178829[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(825)}; invoke(t178828, NM(61), SITE(113344), t178829, uint32_t(5)); }); });
(void)({ const Value t178830 = p_75702; ({ const Value t178831[] = {Value(0.0), Value(0.055), Value(function(w12254, "", 1, {}, 2)), Value(1.2)}; invoke(t178830, NM(664), SITE(113345), t178831, uint32_t(4)); }); });
}
}
if (!equal(get(s2_75703, NM(664), SITE(113346)), Value(0.0))) {
(void)({ const Value t178832 = p_75702; ({ const Value t178833[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4068), Value(0.022)}; invoke(t178832, NM(117), SITE(113347), t178833, uint32_t(3)); }); });
}
return undefined;
}
// still 78671
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value x_75845 = c[0]; Value V5_75846 = c[1]; Value P15_75847 = c[2]; Value s2_75848 = c[3]; 
const Value t179114 = V5_75846; needObject(t179114); Value k_75849 = get(t179114, NM(152), SITE(113506)); Value X_75850 = get(t179114, NM(477), SITE(113507)); Value g_75851 = get(t179114, NM(8), SITE(113508)); Value w_75852 = get(t179114, NM(4), SITE(113509)); Value h4_75853 = get(t179114, NM(140), SITE(113510)); Value B14_75854 = get(V5_75846, NM(481), SITE(113511)); Value R6_75855 = ({ const Value t179115[] = {Value(37.0)}; call(G.rng_2471, undefined, t179115, uint32_t(1)); }); Value p_75856 = ({ const Value t179116[] = {x_75845, k_75849}; construct(G.Pen2_2405, t179116, uint32_t(2)); }); double L5_75857 = (num(w_75852) / num(k_75849));
Value G22_75858 = ({ const Value t179117 = x_75845; ({ const Value t179118[] = {Value(0.0), Value(0.0), Value(0.0), B14_75854}; invoke(t179117, NM(301), SITE(113512), t179118, uint32_t(4)); }); });
(void)({ const Value t179119 = G22_75858; ({ const Value t179120[] = {Value(0.0), TX(12310)}; invoke(t179119, NM(45), SITE(113513), t179120, uint32_t(2)); }); });
(void)({ const Value t179121 = G22_75858; ({ const Value t179122[] = {Value(1.0), TX(12311)}; invoke(t179121, NM(45), SITE(113514), t179122, uint32_t(2)); }); });
(void)({ const Value t179123 = G22_75858; set(x_75845, NM(27), t179123, SITE(113515)); t179123; });
(void)({ const Value t179124 = x_75845; ({ const Value t179125[] = {Value(0.0), Value(0.0), w_75852, B14_75854}; invoke(t179124, NM(46), SITE(113516), t179125, uint32_t(4)); }); });
(void)({ const Value t179126 = p_75856; ({ const Value t179127[] = {Value(0.0), B14_75854, Value(function(w12312, "", 1, {Value(L5_75857), R6_75855}, 2))}; invoke(t179126, NM(81), SITE(113517), t179127, uint32_t(3)); }); });
(void)(G22_75858 = ({ const Value t179128 = x_75845; ({ const Value t179129[] = {Value(0.0), B14_75854, Value(0.0), g_75851}; invoke(t179128, NM(301), SITE(113518), t179129, uint32_t(4)); }); }));
(void)({ const Value t179130 = G22_75858; ({ const Value t179131[] = {Value(0.0), TX(12312)}; invoke(t179130, NM(45), SITE(113519), t179131, uint32_t(2)); }); });
(void)({ const Value t179132 = G22_75858; ({ const Value t179133[] = {Value(1.0), TX(12313)}; invoke(t179132, NM(45), SITE(113520), t179133, uint32_t(2)); }); });
(void)({ const Value t179134 = G22_75858; set(x_75845, NM(27), t179134, SITE(113521)); t179134; });
(void)({ const Value t179135 = x_75845; ({ const Value t179136[] = {Value(0.0), B14_75854, w_75852, Value((num(h4_75853) - num(B14_75854)))}; invoke(t179135, NM(46), SITE(113522), t179136, uint32_t(4)); }); });
{ double n3_75866 = 0.0;
for (; (n3_75866 < (L5_75857 * 110.0)); (n3_75866 = (n3_75866 + 1.0))) {
{
(void)({ const Value t179138 = (less(call(R6_75855, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(12314) : TX(12315)); set(x_75845, NM(27), t179138, SITE(113523)); t179138; });
(void)({ const Value t179139 = x_75845; ({ const Value t179140[] = {Value((num(call(R6_75855, undefined, nullptr, uint32_t(0))) * num(w_75852))), add(B14_75854, Value(({ Value t179141 = call(R6_75855, undefined, nullptr, uint32_t(0)); (num(t179141) * (num(h4_75853) - num(B14_75854))); }))), Value(2.0), Value(1.4)}; invoke(t179139, NM(46), SITE(113524), t179140, uint32_t(4)); }); });
}
} }
(void)({ const Value t179142 = TX(12316); set(x_75845, NM(289), t179142, SITE(113525)); t179142; });
for (Walk t179143(listed({Value(0.2), Value(0.04)})); t179143.next();) { Value y_75867 = t179143.now();
{
(void)({ const double t179144 = (0.1 * num(k_75849)); set(x_75845, NM(290), Value(t179144), SITE(113526)); t179144; });
(void)({ const Value t179145 = x_75845; invoke(t179145, NM(119), SITE(113527), nullptr, uint32_t(0)); });
(void)({ const Value t179146 = x_75845; ({ const Value t179147[] = {Value(0.0), Value((num(g_75851) - (num(y_75867) * num(k_75849))))}; invoke(t179146, NM(326), SITE(113528), t179147, uint32_t(2)); }); });
(void)({ const Value t179148 = x_75845; ({ const Value t179149[] = {({ const Value t179150[] = {Value((num(get(P15_75847, NM(621), SITE(113529))) - 0.5))}; call(X_75850, undefined, t179150, uint32_t(1)); }), Value((num(g_75851) - (num(y_75867) * num(k_75849))))}; invoke(t179148, NM(276), SITE(113530), t179149, uint32_t(2)); }); });
(void)({ const Value t179151 = x_75845; invoke(t179151, NM(291), SITE(113531), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// limitMag 80743
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76448 = c[0]; 
return Value(({ Value t180192 = ({ const Value t180190[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t180191[] = {get(L5_76448, NM(630), SITE(114131)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t180191, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t180190, uint32_t(3)); }); (num(t180192) - (1.6 * num(get(L5_76448, NM(606), SITE(114132))))); }));
}
// function 81649
Value w12487(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76840 = c.fn->held_()[0];  const Value t181099 = listOf(c[0]); Value x_76847 = element(t181099, 0.0); Value y_76848 = element(t181099, 1.0); Value i_76849 = c[1]; 
return listed({Value((num(x_76847) * 0.9)), Value(({ double t181101 = (num(y_76848) - 0.16); (t181101 - (0.1 * num(({ const Value t181100[] = {s2_76840, add(Value(30.0), i_76849)}; call(G.hash_268, undefined, t181100, uint32_t(2)); })))); }))});
}
// scrub 81710
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76899 = c[0]; 
Value l_76900 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_76901 = 0.0;
for (; (i_76901 <= 34.0); (i_76901 = (i_76901 + 1.0))) {
{
double a2_76902 = ({ double t181155 = ((-1.3) + ((2.6 * i_76901) / 34.0)); (t181155 + (0.05 * (num(({ const Value t181154[] = {s2_76899, Value(i_76901), Value(2.0)}; call(G.hash_268, undefined, t181154, uint32_t(3)); })) - 0.5))); }); double r4_76903 = (truthy(double(i32(i_76901) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181156[] = {s2_76899, Value(i_76901)}; call(G.hash_268, undefined, t181156, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181157[] = {s2_76899, Value(i_76901)}; call(G.hash_268, undefined, t181157, uint32_t(2)); })))));
(void)({ const Value t181158 = l_76900; ({ const Value t181159[] = {listed({Value(((std::sin(a2_76902) * r4_76903) * 1.05)), Value(Jmax(0.02, (std::cos(a2_76902) * r4_76903)))})}; invoke(t181158, NM(2), SITE(114793), t181159, uint32_t(1)); }); });
}
} }
(void)({ const Value t181160 = l_76900; ({ const Value t181161[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181160, NM(2), SITE(114794), t181161, uint32_t(1)); }); });
return l_76900;
}
// turning 81733
Value w12501(const Call& c) { (void)c;     Value l_76921 = c[0]; 
return ({ const Value t181178 = l_76921; ({ const Value t181179[] = {Value(function(w12502, "", 3, {l_76921}, 2)), Value(0.0)}; invoke(t181178, NM(132), SITE(114800), t181179, uint32_t(2)); }); });
}
// function 89438
Value w12798(const Call& c) { (void)c;   const Value h4_78450 = c.fn->held_()[0];  Value s2_78452 = c[0]; 
Value l_78453 = Value(array()); double n3_78454 = 9.0;
{ double e_78455 = 0.0;
for (; (e_78455 <= n3_78454); (e_78455 = (e_78455 + 1.0))) {
(void)({ const Value t184787 = l_78453; ({ const Value t184788[] = {listed({Value((-(0.03 + ({ double t184790 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78455) / n3_78454))))); (t184790 * (0.85 + (0.3 * num(({ const Value t184789[] = {s2_78452, Value(e_78455)}; call(h4_78450, undefined, t184789, uint32_t(2)); }))))); })))), Value(((e_78455 / n3_78454) * 0.96))})}; invoke(t184787, NM(2), SITE(117003), t184788, uint32_t(1)); }); });
} }
(void)({ const Value t184791 = l_78453; ({ const Value t184792[] = {listed({Value(0.0), Value(1.0)})}; invoke(t184791, NM(2), SITE(117004), t184792, uint32_t(1)); }); });
{ double e_78456 = n3_78454;
for (; (e_78456 >= 0.0); (e_78456 = (e_78456 - 1.0))) {
(void)({ const Value t184794 = l_78453; ({ const Value t184795[] = {listed({Value((0.03 + ({ double t184797 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78456) / n3_78454))))); (t184797 * (0.85 + (0.3 * num(({ const Value t184796[] = {s2_78452, Value(e_78456), Value(1.0)}; call(h4_78450, undefined, t184796, uint32_t(3)); }))))); }))), Value(((e_78456 / n3_78454) * 0.96))})}; invoke(t184794, NM(2), SITE(117005), t184795, uint32_t(1)); }); });
} }
(void)({ const Value t184800 = ({ const Value t184798 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t184799[] = {Value(function(w12799, "", 1, {h4_78450, s2_78452}, 2))}; invoke(t184798, NM(16), SITE(117006), t184799, uint32_t(1)); }); }); set(l_78453, NM(561), t184800, SITE(117007)); t184800; });
return l_78453;
}
// function 90863
Value w12923(const Call& c) { (void)c;   const double breath_79133 = num(c.fn->held_()[0]);  Value p_79142 = c[0]; 
return listed({element(p_79142, 0.0), add(element(p_79142, 1.0), Value(breath_79133))});
}
// kindOf5 92135
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79741 = c[0]; Value i_79742 = c[1]; 
return (equal(i_79742, element(({ const Value t188088[] = {get(K2_79741, NM(500), SITE(119009)), ({ const Value t188089[] = {K2_79741, Value((num(i_79742) * 24.0))}; call(G.townAt_1136, undefined, t188089, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_1135, undefined, t188088, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t188087 = G.ROW__2929; element(t188087, Jmod((Jmod(num(add(i_79742, Value(double(i32((num(({ const Value t188086[] = {get(get(K2_79741, NM(500), SITE(119007)), NM(492), SITE(119008)), Value(1859.0), Value(std::floor((num(i_79742) / 13.0)))}; call(G.hash_268, undefined, t188086, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// natbridge 93680
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80134 = c[0]; Value i_80135 = c[1]; Value T6_80136 = c[2]; 
Value m3_80137 = get(T6_80136, NM(302), SITE(119414)); Value P15_80138 = ({ const Value t188830[] = {K2_80134, T6_80136, made(SHAPE(1565), {({ const Value t188831 = K2_80134; ({ const Value t188832[] = {Value(0.8), m3_80137}; invoke(t188831, NM(34), SITE(119415), t188832, uint32_t(2)); }); }), Value((less(({ const Value t188833 = T6_80136; ({ const Value t188834[] = {Value(1.0)}; invoke(t188833, NM(61), SITE(119416), t188834, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188830, uint32_t(3)); }); Value c2_80139 = get(K2_80134, NM(186), SITE(119417)); Value out10_80140 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80141 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80142 = ({ const Value t188835[] = {K2_80134}; call(G.dusk2_2854, undefined, t188835, uint32_t(1)); });
(void)({ const Value t188836 = c2_80139; invoke(t188836, NM(119), SITE(119418), nullptr, uint32_t(0)); });
(void)({ const Value t188837 = out10_80140; ({ const Value t188838[] = {Value(function(w13149, "", 2, {c2_80139, P15_80138}, 2))}; invoke(t188837, NM(21), SITE(119419), t188838, uint32_t(1)); }); });
(void)({ const Value t188839 = hole5_80141; ({ const Value t188840[] = {Value(function(w13150, "", 1, {c2_80139, P15_80138}, 2))}; invoke(t188839, NM(21), SITE(119420), t188840, uint32_t(1)); }); });
(void)({ const Value t188841 = c2_80139; invoke(t188841, NM(277), SITE(119421), nullptr, uint32_t(0)); });
(void)({ const Value t188846 = ({ const Value t188842 = P15_80138; ({ const Value t188843[] = {({ const Value t188844 = K2_80134; ({ const Value t188845[] = {G.RED11_2980, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80142)))}; invoke(t188844, NM(556), SITE(119422), t188845, uint32_t(3)); }); })}; invoke(t188842, NM(178), SITE(119423), t188843, uint32_t(1)); }); }); set(c2_80139, NM(27), t188846, SITE(119424)); t188846; });
(void)({ const Value t188847 = c2_80139; invoke(t188847, NM(204), SITE(119425), nullptr, uint32_t(0)); });
(void)({ const double t188848 = 0.9; set(c2_80139, NM(290), Value(t188848), SITE(119426)); t188848; });
(void)({ const Value t188849 = c2_80139; invoke(t188849, NM(291), SITE(119427), nullptr, uint32_t(0)); });
(void)({ const Value t188850 = c2_80139; invoke(t188850, NM(35), SITE(119428), nullptr, uint32_t(0)); });
(void)({ const Value t188851 = c2_80139; invoke(t188851, NM(121), SITE(119429), nullptr, uint32_t(0)); });
{ double e_80146 = 0.0;
for (; (e_80146 < 7.0); (e_80146 = (e_80146 + 1.0))) {
{
double b_80147 = ((-4.0) + (e_80146 * 7.4));
(void)({ const Value t188853 = P15_80138; ({ const Value t188854[] = {listed({listed({Value((-106.0)), Value(b_80147)}), listed({Value((-40.0)), Value((b_80147 + 1.5))}), listed({Value(30.0), Value((b_80147 + 0.6))}), listed({Value(108.0), Value((b_80147 + 2.0))}), listed({Value(108.0), Value((b_80147 + 4.2))}), listed({Value(20.0), Value((b_80147 + 3.0))}), listed({Value((-50.0)), Value((b_80147 + 3.6))}), listed({Value((-106.0)), Value((b_80147 + 2.0))})}), ({ const Value t188855 = K2_80134; ({ const Value t188856[] = {({ const Value t188857 = get(K2_80134, NM(207), SITE(119430)); ({ const Value t188858[] = {(truthy(double(i32(e_80146) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t188857, NM(193), SITE(119431), t188858, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80134, NM(207), SITE(119432)), NM(576), SITE(119433)))))))}; invoke(t188855, NM(555), SITE(119434), t188856, uint32_t(2)); }); }), Value(false)}; invoke(t188853, NM(562), SITE(119435), t188854, uint32_t(3)); }); });
}
} }
(void)({ const Value t188859 = P15_80138; ({ const Value t188860[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t188859, NM(215), SITE(119436), t188860, uint32_t(2)); }); });
(void)({ const Value t188861 = c2_80139; invoke(t188861, NM(40), SITE(119437), nullptr, uint32_t(0)); });
(void)({ const Value t188862 = P15_80138; ({ const Value t188863[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t188864 = K2_80134; ({ const Value t188865[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t188864, NM(584), SITE(119438), t188865, uint32_t(2)); }); }), Value(false)}; invoke(t188862, NM(562), SITE(119439), t188863, uint32_t(3)); }); });
(void)({ const Value t188866 = P15_80138; ({ const Value t188867[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t188868 = K2_80134; ({ const Value t188869[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t188868, NM(584), SITE(119440), t188869, uint32_t(2)); }); }), Value(false)}; invoke(t188866, NM(562), SITE(119441), t188867, uint32_t(3)); }); });
{ double e_80148 = 0.0;
for (; (e_80148 < 5.0); (e_80148 = (e_80148 + 1.0))) {
(void)({ const Value t188871 = P15_80138; ({ const Value t188872[] = {Value(({ double t188874 = ((-34.0) + (e_80148 * 17.0)); (t188874 + (5.0 * num(({ const Value t188873[] = {get(i_80135, NM(492), SITE(119442)), Value(e_80148)}; call(G.hash_268, undefined, t188873, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t188875[] = {get(i_80135, NM(492), SITE(119443)), Value(e_80148), Value(1.0)}; call(G.hash_268, undefined, t188875, uint32_t(3)); }))))), TX(225), Value(e_80148)}; invoke(t188871, NM(574), SITE(119444), t188872, uint32_t(5)); }); });
} }
return undefined;
}
// function 93706
Value w13153(const Call& c) { (void)c;     Value a2_80158 = c[0]; Value b_80159 = c[1]; 
return Value(({ Value t188920 = element(b_80159, 1.0); (num(t188920) - num(element(a2_80158, 1.0))); }));
}
// function 94035
Value w13183(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80345 = c.fn->held_()[0];  Value __80350 = c[0]; Value e_80351 = c[1]; 
return listed({Value(((-30.0) + (num(e_80351) * 12.0))), ({ Value t189490 = listed({TX(186), TX(139), TX(187)}); element(t189490, Jmod(num(e_80351), 3.0)); }), ({ Value t189491 = G.PAINT_2988; element(t189491, Jmod(num(add(e_80351, get(i_80345, NM(492), SITE(119824)))), 7.0)); }), Value((truthy(double(i32(num(e_80351)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 94656
Value w13237(const Call& c) { (void)c;     Value a2_80719 = c[0]; 
return listed({listed({a2_80719, Value(0.0)}), listed({a2_80719, Value(7.0)})});
}
// dryDay 97018
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value e_82106 = c[0]; 
return ({ const Value t194113 = ({ const Value t194112[] = {e_82106}; call(G.day9_3040, undefined, t194112, uint32_t(1)); }); !truthy(t194113) ? t194113 : Value(less(get(get(e_82106, NM(501), SITE(122709)), NM(489), SITE(122710)), Value(0.1), 0)); });
}
// h4 97540
Value f13516(double n4_82291, Value s2_82285) { Globals& G = *now_; 
return ({ const Value t194328[] = {s2_82285, Value(n4_82291)}; call(G.hash_268, undefined, t194328, uint32_t(2)); });
}
// warthogs 98020
Value w13594(const Call& c) { (void)c;     Value K2_82589 = c[0]; Value q2_82590 = c[1]; Value T6_82591 = c[2]; 
double t_82592 = Jmod(num(({ double t194698 = (num(get(K2_82589, NM(502), SITE(122903))) * 0.06); add(Value(t194698), ({ const Value t194696 = T6_82591; ({ const Value t194697[] = {Value(1.0)}; invoke(t194696, NM(61), SITE(122904), t194697, uint32_t(1)); }); })); })), 1.0);
if ((t_82592 < 0.42)) {
(void)({ Value t194700 = ({ Obj* t194699 = object(2); copyInto(t194699, q2_82590); t194699->put(NM(103), get(q2_82590, NM(103), SITE(122905))); Value{t194699}; }); Value t194701 = made(SHAPE(2024), {Value(function(w13595, "r", 1, {T6_82591}, 2))}); f2983(K2_82589, t194700, t194701, TX(1329), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(2025), {Value(1.0), Value(function(w13596, "each", 1, {}, 2))})); });
} else {
(void)f2981(K2_82589, q2_82590, T6_82591, TX(1329), Value(3.0), 5.0, made(SHAPE(2026), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// donkeycart 98236
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82794 = c[0]; Value q2_82795 = c[1]; Value T6_82796 = c[2]; 
double v_82797 = 1.5; double far8_82798 = 110.0; double u_82799 = Jmod(num(({ double t195152 = ((num(get(K2_82794, NM(502), SITE(123182))) * v_82797) / far8_82798); add(Value(t195152), ({ const Value t195150 = T6_82796; ({ const Value t195151[] = {Value(1.0)}; invoke(t195150, NM(61), SITE(123183), t195151, uint32_t(1)); }); })); })), 2.0); double dir_82800 = ((u_82799 < 1.0) ? 1.0 : (-1.0)); double a2_82801 = (((u_82799 < 1.0) ? u_82799 : (2.0 - u_82799)) * far8_82798); double X_82802 = (num(add(get(q2_82795, NM(103), SITE(123184)), Value(a2_82801))) - (far8_82798 / 2.0)); Value P15_82803 = ({ const Value t195153[] = {K2_82794, Value(X_82802), get(q2_82795, NM(493), SITE(123185)), get(T6_82796, NM(190), SITE(123186)), Value(dir_82800)}; call(G.spot_3091, undefined, t195153, uint32_t(5)); }); Value wood5_82804 = ({ const Value t195154 = T6_82796; ({ const Value t195155[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195154, NM(204), SITE(123187), t195155, uint32_t(1)); }); });
(void)({ const Value t195156 = T6_82796; ({ const Value t195157[] = {({ const Value t195158 = P15_82803; ({ const Value t195159[] = {Value(0.0)}; invoke(t195158, NM(477), SITE(123188), t195159, uint32_t(1)); }); }), ({ const Value t195160 = P15_82803; ({ const Value t195161[] = {Value(0.0)}; invoke(t195160, NM(560), SITE(123189), t195161, uint32_t(1)); }); }), Value(1.6)}; invoke(t195156, NM(239), SITE(123190), t195157, uint32_t(3)); }); });
(void)({ const Value t195162 = K2_82794; ({ const Value t195163[] = {TX(13054), Value((X_82802 + (dir_82800 * 2.7))), add(get(q2_82795, NM(493), SITE(123191)), Value(0.5)), made(SHAPE(2044), {Value(dir_82800), Value((a2_82801 + 0.6)), Value((num(get(K2_82794, NM(502), SITE(123192))) * 2.0))})}; invoke(t195162, NM(1152), SITE(123193), t195163, uint32_t(4)); }); });
(void)({ const Value t195164 = P15_82803; ({ const Value t195165[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_82804, Value(Jmax(1.4, (0.08 * num(get(P15_82803, NM(302), SITE(123194))))))}; invoke(t195164, NM(210), SITE(123195), t195165, uint32_t(3)); }); });
(void)({ const Value t195166 = P15_82803; ({ const Value t195167[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_82804}; invoke(t195166, NM(562), SITE(123196), t195167, uint32_t(2)); }); });
(void)({ const Value t195168 = P15_82803; ({ const Value t195169[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195170 = K2_82794; ({ const Value t195171[] = {G.BLACK10_3087, Value(0.25)}; invoke(t195170, NM(555), SITE(123197), t195171, uint32_t(2)); }); }), Value(0.7)}; invoke(t195168, NM(210), SITE(123198), t195169, uint32_t(3)); }); });
if (less(({ const Value t195172 = T6_82796; ({ const Value t195173[] = {Value(2.0)}; invoke(t195172, NM(61), SITE(123199), t195173, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_82806 = 0.0;
for (; (e_82806 < 3.0); (e_82806 = (e_82806 + 1.0))) {
(void)({ const Value t195175 = P15_82803; ({ const Value t195176[] = {listed({listed({Value(((-1.4) + (e_82806 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_82806 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_82806 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_82806 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_82806 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_82806 * 0.5))), Value(1.12)})}), ({ const Value t195177 = T6_82796; ({ const Value t195178[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195177, NM(204), SITE(123200), t195178, uint32_t(1)); }); })}; invoke(t195175, NM(562), SITE(123201), t195176, uint32_t(2)); }); });
} }
} else {
{ double e_82807 = 0.0;
for (; (e_82807 < 5.0); (e_82807 = (e_82807 + 1.0))) {
(void)({ const Value t195180 = P15_82803; ({ const Value t195181[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_82807 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_82807 * 0.08)))})})}), ({ const Value t195182 = T6_82796; ({ const Value t195183[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195182, NM(204), SITE(123202), t195183, uint32_t(1)); }); }), Value(1.6)}; invoke(t195180, NM(210), SITE(123203), t195181, uint32_t(3)); }); });
} }
}
Value S44_82805 = ({ const Value t195184[] = {K2_82794, Value((X_82802 + (dir_82800 * 0.7))), get(q2_82795, NM(493), SITE(123204)), get(T6_82796, NM(190), SITE(123205)), Value(dir_82800), ({ const Value t195185 = P15_82803; ({ const Value t195186[] = {Value(0.72)}; invoke(t195185, NM(560), SITE(123206), t195186, uint32_t(1)); }); })}; call(G.spot_3091, undefined, t195184, uint32_t(6)); });
(void)({ const Value t195187 = K2_82794; ({ const Value t195188[] = {get(K2_82794, NM(186), SITE(123207)), ({ const Value t195189 = S44_82805; ({ const Value t195190[] = {Value(0.0)}; invoke(t195189, NM(477), SITE(123208), t195190, uint32_t(1)); }); }), ({ const Value t195191 = S44_82805; ({ const Value t195192[] = {Value(0.0)}; invoke(t195191, NM(560), SITE(123209), t195192, uint32_t(1)); }); }), get(S44_82805, NM(302), SITE(123210)), ({ Obj* t195193 = object(5); copyInto(t195193, ({ const Value t195194 = K2_82794; ({ const Value t195195[] = {get(q2_82795, NM(495), SITE(123211))}; invoke(t195194, NM(631), SITE(123212), t195195, uint32_t(1)); }); })); t195193->put(NM(370), Value(dir_82800)); t195193->put(NM(49), get(T6_82796, NM(190), SITE(123213))); t195193->put(NM(502), get(K2_82794, NM(502), SITE(123214))); t195193->put(NM(361), TX(1320)); Value{t195193}; })}; invoke(t195187, NM(1606), SITE(123215), t195188, uint32_t(5)); }); });
(void)({ const Value t195196 = P15_82803; ({ const Value t195197[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t195198 = T6_82796; ({ const Value t195199[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t195198, NM(204), SITE(123216), t195199, uint32_t(1)); }); }), Value(true)}; invoke(t195196, NM(349), SITE(123217), t195197, uint32_t(5)); }); });
(void)({ const Value t195200 = P15_82803; ({ const Value t195201[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t195202 = T6_82796; ({ const Value t195203[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t195202, NM(204), SITE(123218), t195203, uint32_t(1)); }); })}; invoke(t195200, NM(349), SITE(123219), t195201, uint32_t(4)); }); });
(void)({ const Value t195204 = K2_82794; ({ const Value t195205[] = {TX(13054), Value((X_82802 + (dir_82800 * 2.6))), Value((num(get(q2_82795, NM(493), SITE(123220))) - 0.5)), made(SHAPE(2045), {Value(dir_82800), Value(a2_82801), Value((num(get(K2_82794, NM(502), SITE(123221))) * 2.2)), made(SHAPE(1371), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t195204, NM(1152), SITE(123222), t195205, uint32_t(4)); }); });
if (less(({ const Value t195206 = T6_82796; ({ const Value t195207[] = {Value(3.0)}; invoke(t195206, NM(61), SITE(123223), t195207, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195208 = K2_82794; ({ const Value t195209[] = {TX(966), Value((X_82802 - (dir_82800 * 3.0))), get(q2_82795, NM(493), SITE(123224)), made(SHAPE(481), {Value(dir_82800), Value((a2_82801 / 0.3)), TX(13055), Value((num(get(K2_82794, NM(502), SITE(123225))) * 5.0))})}; invoke(t195208, NM(1152), SITE(123226), t195209, uint32_t(4)); }); });
}
return undefined;
}
// function 98891
Value w13723(const Call& c) { (void)c;     Value __83234 = c[0]; Value e_83235 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83235) * 1.07))), Value((truthy(double(i32(num(e_83235)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83235) * 1.07))), Value((truthy(double(i32(num(e_83235)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// lift6 99838
double f13785(Value X_83627, Value z_83628, Value K2_83613, Value i_83614) { 
return (less(z_83628, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t197860 = ({ const Value t197852 = K2_83613; ({ const Value t197853[] = {({ const Value t197854 = get(K2_83613, NM(500), SITE(124999)); ({ const Value t197855[] = {get(i_83614, NM(103), SITE(125000))}; invoke(t197854, NM(42), SITE(125001), t197855, uint32_t(1)); }); }), z_83628}; invoke(t197852, NM(593), SITE(125002), t197853, uint32_t(2)); }); }); (num(t197860) - num(({ const Value t197856 = K2_83613; ({ const Value t197857[] = {({ const Value t197858 = get(K2_83613, NM(104), SITE(125003)); ({ const Value t197859[] = {X_83627, z_83628}; invoke(t197858, NM(81), SITE(125004), t197859, uint32_t(2)); }); }), z_83628}; invoke(t197856, NM(593), SITE(125005), t197857, uint32_t(2)); }); }))); })));
}
// reed2 100824
Value w13923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84178 = c[0]; 
Value m3_84179 = Value(array());
{ double i_84180 = 0.0;
for (; (i_84180 < 11.0); (i_84180 = (i_84180 + 1.0))) {
{
double a2_84181 = ({ double t199121 = ((-0.62) + ((1.24 * i_84180) / 10.0)); (t199121 + (0.12 * (num(({ const Value t199120[] = {s2_84178, Value(i_84180)}; call(G.hash_268, undefined, t199120, uint32_t(2)); })) - 0.5))); }); double L5_84182 = (0.62 + (0.3 * num(({ const Value t199122[] = {s2_84178, Value(i_84180), Value(2.0)}; call(G.hash_268, undefined, t199122, uint32_t(3)); })))); double x_84183 = (std::sin(a2_84181) * L5_84182); double y_84184 = (std::cos(a2_84181) * L5_84182);
(void)({ const Value t199123 = m3_84179; ({ const Value t199124[] = {listed({listed({Value(((a2_84181 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84183 * 0.55) - 0.008)), Value((y_84184 * 0.62))}), listed({Value((x_84183 * 1.12)), Value(y_84184)}), listed({Value(((x_84183 * 0.55) + 0.014)), Value((y_84184 * 0.6))}), listed({Value(((a2_84181 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199123, NM(2), SITE(125666), t199124, uint32_t(1)); }); });
if ((Jmod(i_84180, 3.0) == 1.0)) {
(void)({ const Value t199125 = m3_84179; ({ const Value t199126[] = {({ const Value t199127[] = {add(s2_84178, Value(i_84180)), Value((x_84183 * 0.8)), Value(Jmin(0.97, (y_84184 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t199127, uint32_t(7)); }), ({ const Value t199128[] = {Value((a2_84181 * 0.08)), Value(0.0), Value((x_84183 * 0.8)), Value((y_84184 + 0.06)), Value(0.005)}; call(G.stick3_3184, undefined, t199128, uint32_t(5)); })}; invoke(t199125, NM(2), SITE(125667), t199126, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199129[] = {m3_84179}; call(G.many3_3183, undefined, t199129, uint32_t(1)); });
}
// function 100892
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84235 = c[0]; 
return ({ const Value t199232[] = {add(s2_84235, Value(9.0))}; call(G.thicket_3201, undefined, t199232, uint32_t(1)); });
}
// sheen 100918
Value w13954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84242 = c[0]; 
const Value t199244 = K2_84242; needObject(t199244); Value c2_84243 = get(t199244, NM(186), SITE(125688)); Value L5_84244 = get(t199244, NM(207), SITE(125689)); Value css12_84245 = get(t199244, NM(555), SITE(125690)); Value mixc18_84246 = get(t199244, NM(556), SITE(125691));
if (truthy(get(K2_84242, NM(3316), SITE(125692)))) {
return get(K2_84242, NM(3316), SITE(125693));
}
double w_84247 = ({ Value t199245 = get(K2_84242, NM(595), SITE(125694)); (num(t199245) - num(get(get(K2_84242, NM(476), SITE(125695)), NM(7), SITE(125696)))); }); Value o_84248 = (less(get(get(get(K2_84242, NM(602), SITE(125705)), NM(575), SITE(125706)), NM(605), SITE(125707)), Value((-0.03)), 1) ? get(get(K2_84242, NM(602), SITE(125697)), NM(575), SITE(125698)) : ((less(get(get(get(K2_84242, NM(602), SITE(125701)), NM(606), SITE(125702)), NM(605), SITE(125703)), Value(0.0), 1) && less(get(L5_84244, NM(607), SITE(125704)), Value(0.4), 1)) ? get(get(K2_84242, NM(602), SITE(125699)), NM(606), SITE(125700)) : null)); Value base11_84249 = ({ const Value t199246[] = {({ const Value t199247[] = {get(L5_84244, NM(579), SITE(125708)), get(L5_84244, NM(13), SITE(125709)), Value(0.3)}; call(mixc18_84246, undefined, t199247, uint32_t(3)); }), ({ const Value t199248 = L5_84244; ({ const Value t199249[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t199248, NM(193), SITE(125710), t199249, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84246, undefined, t199246, uint32_t(3)); });
double d_84250 = (truthy(o_84248) ? ({ Value t199252 = get(o_84248, NM(608), SITE(125711)); (num(t199252) - (num(({ const Value t199250 = get(K2_84242, NM(500), SITE(125712)); ({ const Value t199251[] = {get(K2_84242, NM(103), SITE(125713))}; invoke(t199250, NM(694), SITE(125714), t199251, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84250 = ({ double t199255 = d_84250; (t199255 - ({ double t199254 = G.TAU41_3163; (t199254 * Jround(({ double t199253 = d_84250; (t199253 / G.TAU41_3163); }))); })); }));
if ((std::fabs(d_84250) > 1.2)) {
return ({ const Value t199257 = ({ const Value t199256[] = {base11_84249}; call(css12_84245, undefined, t199256, uint32_t(1)); }); set(K2_84242, NM(3316), t199257, SITE(125715)); t199257; });
}
Value x_84251 = ({ Value t199260 = add(get(get(K2_84242, NM(476), SITE(125716)), NM(7), SITE(125717)), Value((w_84247 / 2.0))); add(t199260, Value(({ Value t199259 = get(K2_84242, NM(116), SITE(125718)); (num(t199259) * std::tan(num(({ const Value t199258[] = {Value(d_84250), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t199258, uint32_t(3)); })))); }))); }); Value g_84252 = ({ const Value t199261 = c2_84243; ({ const Value t199262[] = {Value((num(x_84251) - 170.0)), Value(0.0), add(x_84251, Value(170.0)), Value(0.0)}; invoke(t199261, NM(301), SITE(125719), t199262, uint32_t(4)); }); }); double a2_84253 = ({ double t199263 = (1.0 - (0.9 * num(get(get(K2_84242, NM(501), SITE(125720)), NM(533), SITE(125721))))); (t199263 * (equal(o_84248, get(get(K2_84242, NM(602), SITE(125724)), NM(575), SITE(125725))) ? (0.3 + (0.6 * num(get(L5_84244, NM(1431), SITE(125722))))) : (0.4 * num(get(o_84248, NM(66), SITE(125723)))))); }); Value hot3_84254 = (equal(o_84248, get(get(K2_84242, NM(602), SITE(125728)), NM(575), SITE(125729))) ? ({ const Value t199264[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84244, NM(524), SITE(125726)), get(L5_84244, NM(1431), SITE(125727))}; call(mixc18_84246, undefined, t199264, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t199265 = g_84252; ({ const Value t199266[] = {Value(0.0), ({ const Value t199267[] = {base11_84249}; call(css12_84245, undefined, t199267, uint32_t(1)); })}; invoke(t199265, NM(45), SITE(125730), t199266, uint32_t(2)); }); });
(void)({ const Value t199268 = g_84252; ({ const Value t199269[] = {Value(0.36), ({ const Value t199270[] = {({ const Value t199271[] = {base11_84249, hot3_84254, Value((a2_84253 * 0.3))}; call(mixc18_84246, undefined, t199271, uint32_t(3)); })}; call(css12_84245, undefined, t199270, uint32_t(1)); })}; invoke(t199268, NM(45), SITE(125731), t199269, uint32_t(2)); }); });
(void)({ const Value t199272 = g_84252; ({ const Value t199273[] = {Value(0.5), ({ const Value t199274[] = {({ const Value t199275[] = {base11_84249, hot3_84254, Value(a2_84253)}; call(mixc18_84246, undefined, t199275, uint32_t(3)); })}; call(css12_84245, undefined, t199274, uint32_t(1)); })}; invoke(t199272, NM(45), SITE(125732), t199273, uint32_t(2)); }); });
(void)({ const Value t199276 = g_84252; ({ const Value t199277[] = {Value(0.64), ({ const Value t199278[] = {({ const Value t199279[] = {base11_84249, hot3_84254, Value((a2_84253 * 0.3))}; call(mixc18_84246, undefined, t199279, uint32_t(3)); })}; call(css12_84245, undefined, t199278, uint32_t(1)); })}; invoke(t199276, NM(45), SITE(125733), t199277, uint32_t(2)); }); });
(void)({ const Value t199280 = g_84252; ({ const Value t199281[] = {Value(1.0), ({ const Value t199282[] = {base11_84249}; call(css12_84245, undefined, t199282, uint32_t(1)); })}; invoke(t199280, NM(45), SITE(125734), t199281, uint32_t(2)); }); });
return ({ const Value t199283 = g_84252; set(K2_84242, NM(3316), t199283, SITE(125735)); t199283; });
}
// gable 104252
Value f14128(double a2_85691, double w_85692, double y_85693, double h4_85694, Value P15_85684, Value wall6_85686, double k_85683, Value beam2_85687, Value T6_85681, Value roof6_85688, Value K2_85679, Value r4_85682) { Globals& G = *now_; 
(void)({ const Value t203493 = P15_85684; ({ const Value t203494[] = {listed({listed({Value((a2_85691 - w_85692)), Value(y_85693)}), listed({Value((a2_85691 - w_85692)), Value((y_85693 + 3.2))}), listed({Value(a2_85691), Value(((y_85693 + 3.2) + h4_85694))}), listed({Value((a2_85691 + w_85692)), Value((y_85693 + 3.2))}), listed({Value((a2_85691 + w_85692)), Value(y_85693)})}), wall6_85686}; invoke(t203493, NM(562), SITE(128451), t203494, uint32_t(2)); }); });
if (!(k_85683 == 1.0)) {
(void)({ const Value t203495 = P15_85684; ({ const Value t203496[] = {listed({listed({listed({Value((a2_85691 - w_85692)), Value((y_85693 + 3.2))}), listed({Value((a2_85691 + w_85692)), Value((y_85693 + 3.2))})}), listed({listed({Value((a2_85691 - (w_85692 * 0.5))), Value(y_85693)}), listed({Value((a2_85691 - (w_85692 * 0.5))), Value(((y_85693 + 3.2) + (h4_85694 * 0.5)))})}), listed({listed({Value((a2_85691 + (w_85692 * 0.5))), Value(y_85693)}), listed({Value((a2_85691 + (w_85692 * 0.5))), Value(((y_85693 + 3.2) + (h4_85694 * 0.5)))})}), listed({listed({Value(a2_85691), Value((y_85693 + 3.2))}), listed({Value(a2_85691), Value(((y_85693 + 3.2) + h4_85694))})}), listed({listed({Value((a2_85691 - w_85692)), Value((y_85693 + 1.0))}), listed({Value((a2_85691 - (w_85692 * 0.5))), Value((y_85693 + 3.2))})}), listed({listed({Value((a2_85691 + w_85692)), Value((y_85693 + 1.0))}), listed({Value((a2_85691 + (w_85692 * 0.5))), Value((y_85693 + 3.2))})})}), beam2_85687, Value(Jmax(1.0, (0.18 * num(get(T6_85681, NM(302), SITE(128452))))))}; invoke(t203495, NM(210), SITE(128453), t203496, uint32_t(3)); }); });
}
(void)({ const Value t203497 = P15_85684; ({ const Value t203498[] = {listed({listed({listed({Value(((a2_85691 - w_85692) - 0.7)), Value((y_85693 + 2.6))}), listed({Value(a2_85691), Value(((y_85693 + 3.4) + h4_85694))}), listed({Value(((a2_85691 + w_85692) + 0.7)), Value((y_85693 + 2.6))})})}), roof6_85688, Value(Jmax(1.6, (0.5 * num(get(T6_85681, NM(302), SITE(128454))))))}; invoke(t203497, NM(210), SITE(128455), t203498, uint32_t(3)); }); });
(void)({ const Value t203499 = P15_85684; ({ const Value t203500[] = {Value((a2_85691 - 0.8)), Value((y_85693 + 0.8)), Value(1.6), Value(1.6), ({ const Value t203501[] = {K2_85679, ({ const Value t203502[] = {Value(double(i32((30.0 + a2_85691)) | i32(0.0)))}; call(r4_85682, undefined, t203502, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203501, uint32_t(2)); })}; invoke(t203499, NM(476), SITE(128456), t203500, uint32_t(5)); }); });
return undefined;
}
// function 104619
Value w14162(const Call& c) { (void)c;   const Value l_85954 = c.fn->held_()[0];  Value e_85967 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_85954, e_85967), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_85954, e_85967), 0.0), Value(0.3)), add(element(element(l_85954, e_85967), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_85954, e_85967), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_85954, e_85967), 0.0)) - 0.3)), add(element(element(l_85954, e_85967), 1.0), Value(1.2))})})});
}
// school 106504
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value e_87086 = c[0]; 
return ({ const Value t207427 = ({ const Value t207426[] = {e_87086}; call(G.dryDay2_3329, undefined, t207426, uint32_t(1)); }); !truthy(t207427) ? t207427 : Value(less(get(e_87086, NM(604), SITE(130856)), Value(5.0), 1)); });
}
// q2 109733
Value f14556(Value z_87817, Value x_87818, Value h4_87819, Value K2_87803, Value i_87804) { 
return listed({({ const Value t208904 = K2_87803; ({ const Value t208905[] = {add(get(i_87804, NM(103), SITE(131607)), x_87818), z_87817}; invoke(t208904, NM(592), SITE(131608), t208905, uint32_t(2)); }); }), ({ const Value t208906 = K2_87803; ({ const Value t208907[] = {h4_87819, z_87817}; invoke(t208906, NM(593), SITE(131609), t208907, uint32_t(2)); }); })});
}
// swamp 111654
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value X_89040 = c[0]; Value z_89041 = c[1]; Value base11_89042 = c[2]; Value k_89043 = c[3]; Value sd_89044 = c[4]; 
double up6_89045 = Jmax(0.0, (num(base11_89042) - 5.5)); Value q2_89046 = ({ const Value t212574[] = {sd_89044, add(Value(1440.0), k_89043), Value((num(X_89040) / ((num(z_89041) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t212574, uint32_t(3)); });
return Value((less(z_89041, Value(57.0), 0) ? ((G.SWAMP_3505 + up6_89045) + 0.65) : ((less(z_89041, Value(70.0), 0) && less(({ const Value t212578[] = {sd_89044, X_89040}; call(G.slough_3509, undefined, t212578, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3505 + up6_89045) - 0.5) : ({ double t212577 = (({ double t212576 = G.SWAMP_3505; (t212576 + (up6_89045 * num(({ const Value t212575[] = {z_89041, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t212575, uint32_t(3)); })))); }) + 0.74); (t212577 + (0.4 * num(q2_89046))); }))));
}
// function 112565
Value w14767(const Call& c) { (void)c;     Value __89326 = c[0]; Value e_89327 = c[1]; 
return listed({Value(((-36.0) + (num(e_89327) * 9.0))), Value(3.6)});
}
// function 112899
Value w14804(const Call& c) { (void)c;     const Value t214288 = listOf(c[0]); Value x_89585 = element(t214288, 0.0); Value y_89586 = element(t214288, 1.0); 
return listed({x_89585, Value((num(y_89586) - 3.0))});
}
// raccoons 113645
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90123 = c[0]; Value q2_90124 = c[1]; Value T6_90125 = c[2]; 
Value P15_90126 = ({ const Value t215980[] = {K2_90123, T6_90125}; call(G.S02_3526, undefined, t215980, uint32_t(2)); }); Value f3_90127 = get(T6_90125, NM(204), SITE(135725));
(void)({ const Value t215981 = P15_90126; ({ const Value t215982[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t215983[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90127, undefined, t215983, uint32_t(1)); })}; invoke(t215981, NM(562), SITE(135726), t215982, uint32_t(2)); }); });
(void)({ const Value t215984 = P15_90126; ({ const Value t215985[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t215986[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90127, undefined, t215986, uint32_t(1)); })}; invoke(t215984, NM(562), SITE(135727), t215985, uint32_t(2)); }); });
{ double e_90128 = 0.0;
for (; (e_90128 < 3.0); (e_90128 = (e_90128 + 1.0))) {
{
Value a2_90129 = ({ Value t215988 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t215988, e_90128); }); double b_90130 = ((e_90128 == 1.0) ? 0.92 : 0.0); double d_90131 = ((e_90128 == 2.0) ? (-1.0) : 1.0); Value g_90132 = ({ const Value t215989[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90127, undefined, t215989, uint32_t(1)); });
(void)({ const Value t215990 = P15_90126; ({ const Value t215991[] = {listed({listed({Value((num(a2_90129) - (0.3 * d_90131))), Value(b_90130)}), listed({Value((num(a2_90129) - (0.36 * d_90131))), Value((b_90130 + 0.36)), a2_90129, Value((b_90130 + 0.34))}), listed({add(a2_90129, Value((0.3 * d_90131))), Value((b_90130 + 0.3)), add(a2_90129, Value((0.28 * d_90131))), Value(b_90130)})}), g_90132}; invoke(t215990, NM(747), SITE(135728), t215991, uint32_t(2)); }); });
double h4_90133 = ((b_90130 + 0.34) + (0.03 * std::sin(({ double t215992 = (num(get(K2_90123, NM(502), SITE(135729))) * 2.0); (t215992 + e_90128); })))); double W9_90134 = Jmax(1.6, (0.12 * num(get(T6_90125, NM(302), SITE(135730)))));
(void)({ const Value t215993 = P15_90126; ({ const Value t215994[] = {listed({listed({add(a2_90129, Value((0.2 * d_90131))), Value((h4_90133 + 0.06))}), listed({add(a2_90129, Value((0.22 * d_90131))), Value((h4_90133 + 0.2))}), listed({add(a2_90129, Value((0.3 * d_90131))), Value((h4_90133 + 0.1))})}), g_90132}; invoke(t215993, NM(562), SITE(135731), t215994, uint32_t(2)); }); });
(void)({ const Value t215995 = P15_90126; ({ const Value t215996[] = {listed({listed({add(a2_90129, Value((0.32 * d_90131))), Value((h4_90133 + 0.1))}), listed({add(a2_90129, Value((0.38 * d_90131))), Value((h4_90133 + 0.19))}), listed({add(a2_90129, Value((0.4 * d_90131))), Value((h4_90133 + 0.06))})}), g_90132}; invoke(t215995, NM(562), SITE(135732), t215996, uint32_t(2)); }); });
(void)({ const Value t215997 = P15_90126; ({ const Value t215998[] = {listed({listed({add(a2_90129, Value((0.18 * d_90131))), Value((h4_90133 + 0.02))}), listed({add(a2_90129, Value((0.28 * d_90131))), Value((h4_90133 + 0.12))}), listed({add(a2_90129, Value((0.4 * d_90131))), Value((h4_90133 + 0.08))}), listed({add(a2_90129, Value((0.52 * d_90131))), Value((h4_90133 - 0.06))}), listed({add(a2_90129, Value((0.34 * d_90131))), Value((h4_90133 - 0.11))}), listed({add(a2_90129, Value((0.2 * d_90131))), Value((h4_90133 - 0.08))})}), g_90132}; invoke(t215997, NM(562), SITE(135733), t215998, uint32_t(2)); }); });
(void)({ const Value t215999 = P15_90126; ({ const Value t216000[] = {listed({listed({add(a2_90129, Value((0.26 * d_90131))), Value((h4_90133 + 0.05))}), listed({add(a2_90129, Value((0.42 * d_90131))), Value((h4_90133 + 0.04))}), listed({add(a2_90129, Value((0.44 * d_90131))), Value((h4_90133 - 0.02))}), listed({add(a2_90129, Value((0.28 * d_90131))), Value((h4_90133 - 0.02))})}), ({ const Value t216001[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90127, undefined, t216001, uint32_t(1)); }), Value(false)}; invoke(t215999, NM(562), SITE(135734), t216000, uint32_t(3)); }); });
(void)({ const Value t216002 = P15_90126; ({ const Value t216003[] = {listed({listed({listed({Value((num(a2_90129) - (0.3 * d_90131))), Value((b_90130 + 0.1))}), listed({Value((num(a2_90129) - (0.68 * d_90131))), Value((b_90130 + 0.16))})})}), g_90132, Value(W9_90134)}; invoke(t216002, NM(210), SITE(135735), t216003, uint32_t(3)); }); });
(void)({ const Value t216004 = P15_90126; ({ const Value t216005[] = {({ const Value t216006 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t216007[] = {Value(function(w14882, "", 1, {a2_90129, Value(d_90131), Value(b_90130)}, 2))}; invoke(t216006, NM(16), SITE(135736), t216007, uint32_t(1)); }); }), ({ const Value t216008[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90127, undefined, t216008, uint32_t(1)); }), Value(W9_90134)}; invoke(t216004, NM(210), SITE(135737), t216005, uint32_t(3)); }); });
if (less(get(K2_90123, NM(1428), SITE(135738)), Value(0.3), 1)) {
{
(void)({ Value t216012 = get(K2_90123, NM(186), SITE(135740)); ({ const Value t216011 = ({ const Value t216009 = K2_90123; ({ const Value t216010[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t216009, NM(555), SITE(135739), t216010, uint32_t(2)); }); }); set(t216012, NM(27), t216011, SITE(135741)); t216011; }); });
(void)({ const Value t216013 = get(K2_90123, NM(186), SITE(135742)); ({ const Value t216014[] = {({ const Value t216015 = P15_90126; ({ const Value t216016[] = {add(a2_90129, Value((0.32 * d_90131)))}; invoke(t216015, NM(477), SITE(135743), t216016, uint32_t(1)); }); }), ({ const Value t216017 = P15_90126; ({ const Value t216018[] = {Value((b_90130 + 0.37))}; invoke(t216017, NM(560), SITE(135744), t216018, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t216013, NM(46), SITE(135745), t216014, uint32_t(4)); }); });
}
}
}
} }
{ double e_90136 = 0.0;
for (; (e_90136 < 4.0); (e_90136 = (e_90136 + 1.0))) {
(void)({ const Value t216020 = P15_90126; ({ const Value t216021[] = {Value(((-1.8) + (e_90136 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t216022[] = {({ Value t216023 = G.LOUD_3518; element(t216023, e_90136); })}; call(f3_90127, undefined, t216022, uint32_t(1)); }), Value(false)}; invoke(t216020, NM(476), SITE(135746), t216021, uint32_t(6)); }); });
} }
return undefined;
}
// row4 114995
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value x_90399 = c[0]; Value n3_90400 = c[1]; Value t216509 = c[2]; if (t216509.undef()) t216509 = Value(G.ROOM9_3580); Value d_90401 = t216509; 
return ({ const Value t216510 = global(NM(122), SITE(136073)); ({ const Value t216511[] = {made(SHAPE(6), {add(n3_90400, Value(1.0))}), Value(function(w14988, "", 2, {x_90399, d_90401}, 2))}; invoke(t216510, NM(123), SITE(136074), t216511, uint32_t(2)); }); });
}
// kept 115543
Value w15044(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3635, NM(111), SITE(136365)), G.sum_3636});
}
// old 115960
Value w15095(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90936 = c[0]; Value w_90937 = c[1]; Value h4_90938 = c[2]; Value sd_90939 = c[3]; Value n3_90940 = c[4]; 
for (Walk t217435(listed({Value(0.0), Value(1.0)})); t217435.next();) { Value s2_90941 = t217435.now();
{
double W9_90943 = 7.0; double x_90944 = ((-7.1) + (num(s2_90941) * 7.15)); double H7_90945 = ({ double t217436 = (num(h4_90938) - 2.6); (t217436 - (num(f15096(1.0, sd_90939, s2_90941)) * 1.4)); }); Value wall6_90946 = ({ Value t217437 = G.PLASTER3_3654; element(t217437, std::floor((6.0 * num(f15096(2.0, sd_90939, s2_90941))))); }); Value roof6_90947 = ({ Value t217438 = G.ROOFS4_3655; element(t217438, std::floor((4.0 * num(f15096(3.0, sd_90939, s2_90941))))); }); bool timber2_90948 = less(f15096(4.0, sd_90939, s2_90941), Value(0.45), 0);
if (less(f15096(5.0, sd_90939, s2_90941), Value(0.55), 0)) {
(void)({ const Value t217439[] = {B14_90936, listed({listed({Value((x_90944 - 0.2)), Value(H7_90945)}), listed({Value((x_90944 + (W9_90943 / 2.0))), Value((H7_90945 + 3.6))}), listed({Value(((x_90944 + W9_90943) + 0.2)), Value(H7_90945)})}), roof6_90947}; call(G.tiles2_3653, undefined, t217439, uint32_t(3)); });
} else {
{
(void)({ const Value t217440 = B14_90936; ({ const Value t217441[] = {listed({listed({Value(x_90944), Value(H7_90945)}), listed({Value(x_90944), Value((H7_90945 + 1.0))}), listed({Value((x_90944 + 1.1)), Value((H7_90945 + 1.0))}), listed({Value((x_90944 + 1.1)), Value((H7_90945 + 2.0))}), listed({Value((x_90944 + 2.2)), Value((H7_90945 + 2.0))}), listed({Value((x_90944 + 2.2)), Value((H7_90945 + 3.0))}), listed({Value(((x_90944 + W9_90943) - 2.2)), Value((H7_90945 + 3.0))}), listed({Value(((x_90944 + W9_90943) - 2.2)), Value((H7_90945 + 2.0))}), listed({Value(((x_90944 + W9_90943) - 1.1)), Value((H7_90945 + 2.0))}), listed({Value(((x_90944 + W9_90943) - 1.1)), Value((H7_90945 + 1.0))}), listed({Value((x_90944 + W9_90943)), Value((H7_90945 + 1.0))}), listed({Value((x_90944 + W9_90943)), Value(H7_90945)})}), wall6_90946}; invoke(t217440, NM(562), SITE(136575), t217441, uint32_t(2)); }); });
}
}
(void)({ const Value t217442 = B14_90936; ({ const Value t217443[] = {Value(x_90944), Value(0.0), Value(W9_90943), Value(H7_90945), wall6_90946}; invoke(t217442, NM(476), SITE(136576), t217443, uint32_t(5)); }); });
(void)({ const Value t217444[] = {B14_90936, Value(((x_90944 + (W9_90943 / 2.0)) - 0.55)), Value((H7_90945 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3624, Value(less(f15096(6.0, sd_90939, s2_90941), Value(0.5), 0))}; call(G.win2_3651, undefined, t217444, uint32_t(7)); });
double f3_90949 = Jmax(1.0, Jround(((H7_90945 - 3.6) / 2.9))); double hh_90950 = ((H7_90945 - 3.6) / f3_90949);
{ double i_90952 = 0.0;
for (; (i_90952 < f3_90949); (i_90952 = (i_90952 + 1.0))) {
{ double e_90953 = 0.0;
for (; (e_90953 < 3.0); (e_90953 = (e_90953 + 1.0))) {
{
double X_90954 = ((x_90944 + 0.75) + (e_90953 * 2.1)); double Y_90955 = (4.3 + (i_90952 * hh_90950));
(void)({ const Value t217447[] = {B14_90936, Value(X_90954), Value(Y_90955), Value(1.25), Value(1.5), G.WARM21_3624, Value(less(f15096(({ double t217448 = (20.0 + (i_90952 * 3.0)); (t217448 + e_90953); }), sd_90939, s2_90941), Value(0.62), 0))}; call(G.win2_3651, undefined, t217447, uint32_t(7)); });
if (!timber2_90948) {
for (Walk t217449(listed({Value((-0.55)), Value(1.32)})); t217449.next();) { Value q2_90956 = t217449.now();
(void)({ const Value t217450 = B14_90936; ({ const Value t217451[] = {add(Value(X_90954), q2_90956), Value((Y_90955 - 0.05)), Value(0.42), Value(1.6), ({ Value t217452 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t217452, std::floor((3.0 * num(f15096(7.0, sd_90939, s2_90941))))); }), Value(0.4)}; invoke(t217450, NM(476), SITE(136577), t217451, uint32_t(6)); }); });
}
}
if (less(f15096(({ double t217453 = (40.0 + (i_90952 * 3.0)); (t217453 + e_90953); }), sd_90939, s2_90941), Value(0.4), 0)) {
(void)({ const Value t217454 = B14_90936; ({ const Value t217455[] = {Value((X_90954 - 0.1)), Value((Y_90955 - 0.4)), Value(1.5), Value(0.45), add(sd_90939, Value(e_90953)), Value(1.3)}; invoke(t217454, NM(97), SITE(136578), t217455, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_90948) {
{
{ double i_90957 = 0.0;
for (; (i_90957 <= f3_90949); (i_90957 = (i_90957 + 1.0))) {
(void)({ const Value t217457 = B14_90936; ({ const Value t217458[] = {Value(x_90944), Value(((3.6 + (i_90957 * hh_90950)) - 0.1)), Value(W9_90943), Value(0.22), G.TIMBER_3656, Value(0.3)}; invoke(t217457, NM(476), SITE(136579), t217458, uint32_t(6)); }); });
} }
{ double e_90958 = 0.0;
for (; (e_90958 < 4.0); (e_90958 = (e_90958 + 1.0))) {
(void)({ const Value t217460 = B14_90936; ({ const Value t217461[] = {Value((x_90944 + (e_90958 * 2.27))), Value(3.6), Value(0.2), Value((H7_90945 - 3.6)), G.TIMBER_3656, Value(0.3)}; invoke(t217460, NM(476), SITE(136580), t217461, uint32_t(6)); }); });
} }
(void)({ const Value t217462 = B14_90936; ({ const Value t217463[] = {listed({listed({Value((x_90944 + 0.2)), Value(3.7)}), listed({Value((x_90944 + 2.0)), Value((3.6 + hh_90950))})}), G.TIMBER_3656, Value(0.18)}; invoke(t217462, NM(49), SITE(136581), t217463, uint32_t(3)); }); });
(void)({ const Value t217464 = B14_90936; ({ const Value t217465[] = {listed({listed({Value(((x_90944 + W9_90943) - 0.2)), Value(3.7)}), listed({Value(((x_90944 + W9_90943) - 2.0)), Value((3.6 + hh_90950))})}), G.TIMBER_3656, Value(0.18)}; invoke(t217464, NM(49), SITE(136582), t217465, uint32_t(3)); }); });
}
}
if (less(f15096(8.0, sd_90939, s2_90941), Value(0.5), 0)) {
{
(void)({ const Value t217466 = B14_90936; ({ const Value t217467[] = {Value(x_90944), Value(0.0), Value(W9_90943), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t217466, NM(476), SITE(136583), t217467, uint32_t(6)); }); });
{ double e_90959 = 0.0;
for (; (e_90959 < 3.0); (e_90959 = (e_90959 + 1.0))) {
{
double X_90960 = ((x_90944 + 0.5) + (e_90959 * 2.15));
(void)({ const Value t217469 = B14_90936; ({ const Value t217470[] = {listed({listed({Value(X_90960), Value(0.0)}), listed({Value(X_90960), Value(2.0)}), listed({Value(X_90960), Value(3.1), Value((X_90960 + 0.85)), Value(3.1)}), listed({Value((X_90960 + 1.7)), Value(3.1), Value((X_90960 + 1.7)), Value(2.0)}), listed({Value((X_90960 + 1.7)), Value(0.0)})}), ({ const Value t217471 = B14_90936; ({ const Value t217472[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t217471, NM(220), SITE(136584), t217472, uint32_t(3)); }); }), Value(0.6)}; invoke(t217469, NM(562), SITE(136585), t217470, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t217473 = B14_90936; ({ const Value t217474[] = {Value((x_90944 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t217475 = B14_90936; ({ const Value t217476[] = {G.WARM21_3624, Value(0.95), Value(0.45)}; invoke(t217475, NM(220), SITE(136586), t217476, uint32_t(3)); }); }), Value(0.7)}; invoke(t217473, NM(476), SITE(136587), t217474, uint32_t(6)); }); });
{ double e_90961 = 0.0;
for (; (e_90961 < 7.0); (e_90961 = (e_90961 + 1.0))) {
(void)({ const Value t217478 = B14_90936; ({ const Value t217479[] = {Value(((x_90944 + 0.7) + (e_90961 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15096((60.0 + e_90961), sd_90939, s2_90941))))), ({ const Value t217480[] = {B14_90936, ({ Value t217481 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t217481, Jmod(e_90961, 4.0)); })}; call(G.dim3_3650, undefined, t217480, uint32_t(2)); }), Value(0.0)}; invoke(t217478, NM(476), SITE(136588), t217479, uint32_t(6)); }); });
} }
(void)({ const Value t217482[] = {B14_90936, Value((x_90944 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3656}; call(G.door2_3652, undefined, t217482, uint32_t(5)); });
(void)({ const Value t217483 = B14_90936; ({ const Value t217484[] = {listed({listed({Value((x_90944 + 0.3)), Value(3.1)}), listed({Value((x_90944 + 0.1)), Value(2.6)}), listed({Value((x_90944 + 4.7)), Value(2.6)}), listed({Value((x_90944 + 4.5)), Value(3.1)})}), ({ Value t217485 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t217485, std::floor((3.0 * num(f15096(9.0, sd_90939, s2_90941))))); })}; invoke(t217483, NM(562), SITE(136589), t217484, uint32_t(2)); }); });
(void)({ const Value t217486 = B14_90936; ({ const Value t217487[] = {({ const Value t217488[] = {G.OLD2_3658, add(Value((num(n3_90940) * 2.0)), s2_90941)}; call(G.nameAt_3657, undefined, t217488, uint32_t(2)); }), Value((x_90944 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_90936, NM(126), SITE(136590))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t217486, NM(39), SITE(136591), t217487, uint32_t(5)); }); });
}
}
(void)({ const Value t217489 = B14_90936; ({ const Value t217490[] = {listed({listed({Value((x_90944 + 6.7)), Value(3.0)}), listed({Value((x_90944 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t217489, NM(49), SITE(136592), t217490, uint32_t(3)); }); });
(void)({ const Value t217491 = B14_90936; ({ const Value t217492[] = {Value((x_90944 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t217493 = B14_90936; ({ const Value t217494[] = {G.WARM21_3624, Value(1.0), Value(0.7)}; invoke(t217493, NM(220), SITE(136593), t217494, uint32_t(3)); }); }), Value(0.5)}; invoke(t217491, NM(476), SITE(136594), t217492, uint32_t(6)); }); });
if (truthy(get(B14_90936, NM(126), SITE(136595)))) {
(void)({ const Value t217495 = B14_90936; ({ const Value t217496[] = {Value((x_90944 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3624, Value(0.5)}; invoke(t217495, NM(524), SITE(136596), t217496, uint32_t(5)); }); });
}
}
}
return undefined;
}
// flight2 116283
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value t_91116 = c[0]; Value T6_91117 = c[1]; 
double u_91118 = Jmod((Jmod((num(t_91116) / num(T6_91117)), 1.0) + 1.0), 1.0);
return made(SHAPE(2144), {Value(u_91118), Value(std::floor((num(t_91116) / num(T6_91117)))), Value((((((G.G10_3643 / 2.0) * num(T6_91117)) * num(T6_91117)) * u_91118) * (1.0 - u_91118)))});
}
// css 117466
Value w15225(const Call& c) { (void)c;     Value q2_91430 = c[0]; Value t218591 = c[1]; if (t218591.undef()) t218591 = Value(1.0); Value a2_91431 = t218591; 
return glue({TX(218), Value(double(i32(num(element(q2_91430, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91430, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91430, 2.0))) | i32(0.0))), TX(1), a2_91431, TX(22)});
}
// surveyor 119885
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91884 = c[0]; Value q2_91885 = c[1]; Value T6_91886 = c[2]; 
Value P15_91887 = ({ const Value t219731[] = {K2_91884, T6_91886}; call(G.small8_3839, undefined, t219731, uint32_t(2)); });
(void)({ const Value t219732 = P15_91887; ({ const Value t219733[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t219732, NM(210), SITE(137927), t219733, uint32_t(3)); }); });
(void)({ const Value t219734 = P15_91887; ({ const Value t219735[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t219736 = T6_91886; ({ const Value t219737[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t219736, NM(204), SITE(137928), t219737, uint32_t(1)); }); })}; invoke(t219734, NM(476), SITE(137929), t219735, uint32_t(5)); }); });
(void)({ const Value t219738[] = {K2_91884, Value((num(get(q2_91885, NM(103), SITE(137930))) - 0.9)), get(q2_91885, NM(493), SITE(137931)), made(SHAPE(2183), {Value(1.0), TX(1076), ({ Value t219739 = G.HUE2_3847; element(t219739, double(i32(num(get(q2_91885, NM(495), SITE(137932)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219738, uint32_t(4)); });
(void)({ const Value t219740[] = {K2_91884, add(get(q2_91885, NM(103), SITE(137933)), Value(13.0)), get(q2_91885, NM(493), SITE(137934)), made(SHAPE(2184), {Value((-1.0)), ({ Value t219741 = G.HUE2_3847; element(t219741, double(i32(num(add(get(q2_91885, NM(495), SITE(137935)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219740, uint32_t(4)); });
(void)({ const Value t219742 = P15_91887; ({ const Value t219743[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t219744 = T6_91886; ({ const Value t219745[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t219744, NM(204), SITE(137936), t219745, uint32_t(1)); }); }), Value(1.6)}; invoke(t219742, NM(210), SITE(137937), t219743, uint32_t(3)); }); });
return undefined;
}
// r 120867
Value w15395(const Call& c) { (void)c;   const Value r4_92221 = c.fn->held_()[0];  Value n3_92223 = c[0]; 
return ({ const Value t220681[] = {add(n3_92223, Value(9.0))}; call(r4_92221, undefined, t220681, uint32_t(1)); });
}
// function 121131
Value w15420(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92417 = c.fn->held_()[0]; const Value sd_92416 = c.fn->held_()[1]; const Value k_92418 = c.fn->held_()[2];  Value __92419 = c[0]; Value e_92420 = c[1]; 
double a2_92421 = ({ double t221231 = (num(e_92420) / num(n3_92417)); (t221231 * G.TAU53_3826); }); double r4_92422 = (0.78 + (0.34 * num(({ const Value t221232[] = {sd_92416, e_92420, k_92418}; call(G.hash_268, undefined, t221232, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92421) * r4_92422)), Value(((std::sin(a2_92421) * r4_92422) * 0.86))});
}
// dayOf2 121735
Value w15461(const Call& c) { (void)c;     Value K2_92635 = c[0]; 
return Value(Jmod(num(({ Value t221722 = get(get(K2_92635, NM(500), SITE(139091)), NM(629), SITE(139092)); add(t221722, Value((num(get(get(K2_92635, NM(268), SITE(139093)), NM(174), SITE(139094))) / 24.0))); })), 365.0));
}
// susuki 121763
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value d_92669 = c[0]; 
return ({ const Value t221756[] = {d_92669, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3896, undefined, t221756, uint32_t(5)); });
}
// function 122199
Value w15547(const Call& c) { (void)c;   const Value k_93078 = c.fn->held_()[0]; const Value RG_93069 = c.fn->held_()[1];  Value e_93079 = c[0]; 
return ({ const bool t222496 = equal(element(e_93079, 0.0), k_93078); !t222496 ? Value(t222496) : ({ Value t222494; t222494 = ({ const Value t222495 = element(RG_93069, k_93078); if (t222495.none()) goto L222493; get(t222495, NM(3359), SITE(139431)); }); L222493: t222494; }); });
}
// nightly 122765
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93225 = c[0]; Value x_93226 = c[1]; Value y_93227 = c[2]; Value w_93228 = c[3]; Value h4_93229 = c[4]; Value cw_93230 = c[5]; Value ch2_93231 = c[6]; Value seed2_93232 = c[7]; Value t222725 = c[8]; if (t222725.undef()) t222725 = Value(1.0); Value al_93233 = t222725; 
double n3_93234 = (num(({ const Value t222726[] = {K2_93225}; call(G.eve3_3904, undefined, t222726, uint32_t(1)); })) * num(al_93233));
if ((((n3_93234 < 0.03) || less(w_93228, Value(1.0), 0)) || less(h4_93229, Value(1.0), 0))) {
return undefined;
}
double u_93235 = ((double(i32((num(({ const Value t222727[] = {seed2_93232, Value(71.0)}; call(G.hash_268, undefined, t222727, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93236 = ((double(i32((num(({ const Value t222728[] = {seed2_93232, Value(72.0)}; call(G.hash_268, undefined, t222728, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93239 = (num(cw_93230) * 2.2); double px3_93240 = ((want_93239 > 10.0) ? 14.0 : ((want_93239 > 5.0) ? 7.0 : 4.0)); Value t_93241 = ({ const Value t222729[] = {K2_93225, Value(px3_93240), Value(f15574(({ double t222731 = (0.45 * num(({ const Value t222730[] = {K2_93225}; call(G.eve3_3904, undefined, t222730, uint32_t(1)); }))); Jmax(t222731, num(f15573(u_93235, 0.75, K2_93225))); }))), Value(f15574((num(f15573(v_93236, 0.35, K2_93225)) * 0.95))), Value(((u_93235 < 0.5) ? f15574((num(f15573(v_93236, 0.55, K2_93225)) * 0.8)) : 0.0))}; call(G.nightTex_3972, undefined, t222729, uint32_t(5)); });
if (!truthy(t_93241)) {
return undefined;
}
const Value t222732 = K2_93225; needObject(t222732); Value c2_93242 = get(t222732, NM(186), SITE(139560)); double sx_93243 = (num(cw_93230) / px3_93240); double sy_93244 = (num(ch2_93231) / px3_93240); double ox_93245 = (num(({ const Value t222733[] = {Value((num(seed2_93232) * 5.0)), Value(16.0)}; call(G.mod2_3958, undefined, t222733, uint32_t(2)); })) * px3_93240); double oy_93246 = (num(({ const Value t222734[] = {Value((num(seed2_93232) * 11.0)), Value(32.0)}; call(G.mod2_3958, undefined, t222734, uint32_t(2)); })) * px3_93240);
(void)({ const Value t222735 = c2_93242; invoke(t222735, NM(35), SITE(139561), nullptr, uint32_t(0)); });
(void)({ const Value t222736 = c2_93242; const Value t222738 = get(t222736, NM(30), SITE(139562)); const double t222739 = (num(t222738) * n3_93234); set(t222736, NM(30), Value(t222739), SITE(139563)); t222739; });
(void)({ const Value t222740 = c2_93242; ({ const Value t222741[] = {x_93226, y_93227}; invoke(t222740, NM(187), SITE(139564), t222741, uint32_t(2)); }); });
(void)({ const Value t222742 = c2_93242; ({ const Value t222743[] = {Value(sx_93243), Value(sy_93244)}; invoke(t222742, NM(188), SITE(139565), t222743, uint32_t(2)); }); });
(void)({ const Value t222744 = c2_93242; ({ const Value t222745[] = {Value((-ox_93245)), Value((-oy_93246))}; invoke(t222744, NM(187), SITE(139566), t222745, uint32_t(2)); }); });
(void)({ const Value t222746 = t_93241; set(c2_93242, NM(27), t222746, SITE(139567)); t222746; });
(void)({ const Value t222747 = c2_93242; ({ const Value t222748[] = {Value(ox_93245), Value(oy_93246), Value((num(w_93228) / sx_93243)), Value((num(h4_93229) / sy_93244))}; invoke(t222747, NM(46), SITE(139568), t222748, uint32_t(4)); }); });
(void)({ const Value t222749 = c2_93242; invoke(t222749, NM(40), SITE(139569), nullptr, uint32_t(0)); });
return undefined;
}
// quarter 123324
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93288 = c[0]; Value P15_93289 = c[1]; Value r4_93290 = c[2]; Value i_93291 = c[3]; Value G22_93292 = c[4]; Value X_93293 = c[5]; 
Value u_93294 = ({ const Value t222790[] = {Value(1.0)}; call(r4_93290, undefined, t222790, uint32_t(1)); }); double n3_93295 = ((std::fabs(num(i_93291)) * 4.0) + 3.0);
if (less(u_93294, Value(0.07), 0)) {
{
(void)({ const Value t222791[] = {K2_93288, P15_93289, r4_93290, i_93291, G22_93292, X_93293}; call(G.cornershrineOr_3988, undefined, t222791, uint32_t(6)); });
return undefined;
}
}
if (less(u_93294, Value(0.62), 0)) {
{
(void)({ const Value t222792[] = {K2_93288, P15_93289, Value(0.0), Value((num(G22_93292) * 0.5)), Value(n3_93295), X_93293}; call(G.oldshop_3985, undefined, t222792, uint32_t(6)); });
(void)({ const Value t222793[] = {K2_93288, P15_93289, Value((num(G22_93292) * 0.5)), Value((num(G22_93292) * 0.5)), Value((n3_93295 + 1.0)), X_93293}; call(G.oldshop_3985, undefined, t222793, uint32_t(6)); });
}
} else {
if (less(u_93294, Value(0.82), 0)) {
{
(void)({ const Value t222794[] = {K2_93288, P15_93289, Value(0.0), Value((num(G22_93292) * 0.46)), Value(n3_93295), X_93293, made(SHAPE(2208), {Value((2.0 + double(i32((num(({ const Value t222795[] = {Value(2.0)}; call(r4_93290, undefined, t222795, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t222796[] = {Value(3.0)}; call(r4_93290, undefined, t222796, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3982, undefined, t222794, uint32_t(7)); });
(void)({ const Value t222797[] = {K2_93288, P15_93289, Value((num(G22_93292) * 0.46)), Value((num(G22_93292) * 0.54)), Value((n3_93295 + 1.0)), X_93293}; call(G.oldshop_3985, undefined, t222797, uint32_t(6)); });
}
} else {
(void)({ const Value t222798[] = {K2_93288, P15_93289, Value(0.0), G22_93292, Value(n3_93295), X_93293, Value((4.0 + double(i32((num(({ const Value t222799[] = {Value(4.0)}; call(r4_93290, undefined, t222799, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222798, uint32_t(7)); });
}
}
return undefined;
}
// g 125118
Value f15660(Value u_93726, double dir_93724) { 
return listed({Value((dir_93724 * ({ double t223795 = ((-15.0) + (33.0 * num(u_93726))); (t223795 - ((7.0 * std::sin((num(u_93726) * 3.2))) * num(u_93726))); }))), Value(({ double t223796 = ((9.4 * num(u_93726)) * num(u_93726)); (t223796 + (1.2 * num(u_93726))); }))});
}
// gassho 125645
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94100 = c[0]; Value i_94101 = c[1]; Value T6_94102 = c[2]; 
Value P15_94103 = ({ const Value t224984[] = {K2_94100, T6_94102}; call(G.at10_4012, undefined, t224984, uint32_t(2)); }); Value s2_94104 = get(i_94101, NM(492), SITE(140710));
for (Walk t224985(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t224985.next();) { const Value t224986 = listOf(t224985.now()); Value a2_94105 = element(t224986, 0.0); Value k_94106 = element(t224986, 1.0); Value e_94107 = element(t224986, 2.0);
(void)f3994(K2_94100, P15_94103, a2_94105, k_94106, add(s2_94104, e_94107));
}
(void)({ const Value t224987[] = {K2_94100, P15_94103, listed({listed({Value((-24.0)), Value(15.0), TX(2387)}), listed({Value(25.0), Value(17.0), TX(2387)}), listed({Value(9.0), Value(5.0), TX(2538)})}), s2_94104}; call(G.trees_4017, undefined, t224987, uint32_t(4)); });
return undefined;
}
// step3 126055
Value w15737(const Call& c) { (void)c;     Value u_94296 = c[0]; 
return Value(((num(u_94296) / 0.72) * M_PI));
}
// stand4 126060
Value w15739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94301 = c[0]; Value P15_94302 = c[1]; Value w_94303 = c[2]; Value t_94304 = c[3]; Value q2_94305 = c[4]; Value goods2_94306 = c[5]; Value s2_94307 = c[6]; Value t225402 = c[7]; if (t225402.undef()) t225402 = Value(1.0); Value open11_94308 = t225402; 
Value f3_94309 = ({ const Value t225403[] = {K2_94301}; call(G.near6_3171, undefined, t225403, uint32_t(1)); });
(void)({ const Value t225404 = P15_94302; ({ const Value t225405[] = {listed({listed({listed({Value(((-num(w_94303)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_94303)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_94303) / 2.0)), Value(0.0)}), listed({Value((num(w_94303) / 2.0)), Value(2.4)})})}), ({ const Value t225406[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_94309, undefined, t225406, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_94302, NM(302), SITE(140928))))))}; invoke(t225404, NM(210), SITE(140929), t225405, uint32_t(3)); }); });
(void)({ const Value t225407 = P15_94302; ({ const Value t225408[] = {Value(((-num(w_94303)) / 2.0)), Value(0.0), w_94303, Value(0.85), ({ const Value t225409[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_94309, undefined, t225409, uint32_t(1)); })}; invoke(t225407, NM(476), SITE(140930), t225408, uint32_t(5)); }); });
{ double e_94311 = 0.0;
for (; ({ double t225411 = e_94311; (t225411 < Jround((num(w_94303) * 3.0))); }); (e_94311 = (e_94311 + 1.0))) {
(void)({ const Value t225412 = P15_94302; ({ const Value t225413[] = {Value(({ double t225414 = (((-num(w_94303)) / 2.0) + 0.06); (t225414 + (e_94311 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t225415[] = {s2_94307, Value(e_94311)}; call(G.hash_268, undefined, t225415, uint32_t(2)); }))))), ({ const Value t225416[] = {element(goods2_94306, ({ double t225417 = e_94311; Jmod(t225417, num(lengthOf(goods2_94306, SITE(140931)))); }))}; call(f3_94309, undefined, t225416, uint32_t(1)); }), Value(false)}; invoke(t225412, NM(476), SITE(140932), t225413, uint32_t(6)); }); });
} }
double n3_94310 = Jround((num(w_94303) / 0.5));
{ double e_94312 = 0.0;
for (; (e_94312 < n3_94310); (e_94312 = (e_94312 + 1.0))) {
(void)({ const Value t225419 = P15_94302; ({ const Value t225420[] = {listed({listed({Value(({ double t225422 = (((-num(w_94303)) / 2.0) - 0.2); (t225422 + (({ double t225421 = e_94312; (t225421 * num(add(w_94303, Value(0.4)))); }) / n3_94310)); })), Value(2.05)}), listed({Value(({ double t225423 = ((-num(w_94303)) / 2.0); (t225423 + ((e_94312 * num(w_94303)) / n3_94310)); })), Value(2.62)}), listed({Value(({ double t225424 = ((-num(w_94303)) / 2.0); (t225424 + (((e_94312 + 1.0) * num(w_94303)) / n3_94310)); })), Value(2.62)}), listed({Value(({ double t225426 = (((-num(w_94303)) / 2.0) - 0.2); (t225426 + (({ double t225425 = (e_94312 + 1.0); (t225425 * num(add(w_94303, Value(0.4)))); }) / n3_94310)); })), Value(2.05)})}), ({ const Value t225427[] = {(truthy(double(i32(e_94312) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_94305)}; call(f3_94309, undefined, t225427, uint32_t(1)); }), Value(false)}; invoke(t225419, NM(562), SITE(140933), t225420, uint32_t(3)); }); });
} }
if (truthy(t_94304)) {
(void)({ const Value t225428[] = {K2_94301, P15_94302, Value(((-num(w_94303)) * 0.36)), Value(2.62), Value((num(w_94303) * 0.72)), Value(0.56), t_94304, q2_94305, made(SHAPE(612), {open11_94308})}; call(G.plate5_3910, undefined, t225428, uint32_t(9)); });
}
if (less(({ const Value t225429[] = {K2_94301}; call(G.eve3_3904, undefined, t225429, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t225430[] = {K2_94301, ({ const Value t225431 = P15_94302; ({ const Value t225432[] = {Value(0.0)}; invoke(t225431, NM(477), SITE(140934), t225432, uint32_t(1)); }); }), ({ const Value t225433 = P15_94302; ({ const Value t225434[] = {Value(1.6)}; invoke(t225433, NM(560), SITE(140935), t225434, uint32_t(1)); }); }), Value((2.8 * num(get(P15_94302, NM(302), SITE(140936))))), G.WARM25_3885, Value(((0.6 * num(({ const Value t225435[] = {K2_94301}; call(G.eve3_3904, undefined, t225435, uint32_t(1)); }))) * num(open11_94308)))}; call(G.glow3_3175, undefined, t225430, uint32_t(6)); });
}
}
return undefined;
}
// diamond 126078
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94323 = c[0]; Value P15_94324 = c[1]; Value a2_94325 = c[2]; Value b_94326 = c[3]; Value r4_94327 = c[4]; Value draw5_94328 = c[5]; 
(void)({ const Value t225457 = P15_94324; ({ const Value t225458[] = {listed({listed({Value((num(a2_94325) - num(r4_94327))), b_94326}), listed({a2_94325, add(b_94326, r4_94327)}), listed({add(a2_94325, r4_94327), b_94326}), listed({a2_94325, Value((num(b_94326) - num(r4_94327)))})}), ({ const Value t225460 = ({ const Value t225459[] = {K2_94323}; call(G.near6_3171, undefined, t225459, uint32_t(1)); }); ({ const Value t225461[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t225460, undefined, t225461, uint32_t(1)); }); })}; invoke(t225457, NM(562), SITE(140942), t225458, uint32_t(2)); }); });
(void)({ Value t225463; t225463 = ({ const Value t225464 = draw5_94328; if (t225464.none()) goto L225462; call(t225464, undefined, nullptr, uint32_t(0)); }); L225462: t225463; });
return undefined;
}
// towers 126098
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value t_94350 = c[0]; 
return Value(Jmin(1.0, ({ double t225503 = ({ double t225501 = ({ double t225499 = (0.05 + (0.8 * num(({ const Value t225497[] = {t_94350, Value(8.4), Value(0.9)}; call(G.bump2_4068, undefined, t225497, uint32_t(3)); })))); (t225499 + (0.8 * num(({ const Value t225498[] = {t_94350, Value(12.4), Value(0.8)}; call(G.bump2_4068, undefined, t225498, uint32_t(3)); })))); }); (t225501 + (0.9 * num(({ const Value t225500[] = {t_94350, Value(18.4), Value(1.3)}; call(G.bump2_4068, undefined, t225500, uint32_t(3)); })))); }); (t225503 + (0.3 * num(({ const Value t225502[] = {t_94350, Value(15.0), Value(3.0)}; call(G.bump2_4068, undefined, t225502, uint32_t(3)); })))); })));
}
// function 127517
Value w15894(const Call& c) { (void)c;   const Value a2_95201 = c.fn->held_()[0]; const Value b_95202 = c.fn->held_()[1]; const Value f3_95203 = c.fn->held_()[2];  Value e_95204 = c[0]; 
Value d_95205 = ({ const Value t227966 = ({ const Value t227965 = get(e_95204, NM(576), SITE(142380)); !t227965.none() ? t227965 : get(e_95204, NM(614), SITE(142381)); }); !t227966.none() ? t227966 : Value(0.0); });
return ({ const bool t227968 = (less(a2_95201, b_95202, 2) ? (less(d_95205, a2_95201, 3) && less(d_95205, b_95202, 2)) : (less(d_95205, a2_95201, 3) || less(d_95205, b_95202, 2))); !t227968 ? Value(t227968) : ({ const Value t227967[] = {e_95204}; call(f3_95203, undefined, t227967, uint32_t(1)); }); });
}
// species 128076
Value w15926(const Call& c) { (void)c;     Value r4_95328 = c[0]; 
return (less(r4_95328, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95328, Value(0.7), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : listed({TX(2388), Value(7.0), Value(12.0)})));
}
// function 128711
Value w15993(const Call& c) { (void)c;   const double q2_95648 = num(c.fn->held_()[0]);  Value n3_95649 = c[0]; 
return Value(less(n3_95649, Value(q2_95648), 3));
}
// across2 129567
Value w16050(const Call& c) { Globals& G = *now_; (void)c;     Value l_95840 = c[0]; Value d_95841 = c[1]; 
double j_95842 = 1.0;
while ((({ double t229078 = j_95842; (t229078 < (num(lengthOf(l_95840, SITE(143168))) - 1.0)); }) && less(get(element(l_95840, j_95842), NM(550), SITE(143169)), d_95841, 0))) {
(j_95842 = (j_95842 + 1.0));
}
Value a2_95843 = element(l_95840, (j_95842 - 1.0)); Value b_95844 = element(l_95840, j_95842);
return ({ const Value t229079[] = {get(a2_95843, NM(140), SITE(143170)), get(b_95844, NM(140), SITE(143171)), ({ const Value t229080[] = {Value(({ double t229082 = (num(d_95841) - num(get(a2_95843, NM(550), SITE(143172)))); (t229082 / Jmax(0.01, ({ Value t229081 = get(b_95844, NM(550), SITE(143173)); (num(t229081) - num(get(a2_95843, NM(550), SITE(143174)))); }))); }))}; call(G.clamp4_264, undefined, t229080, uint32_t(1)); })}; call(G.mix3_265, undefined, t229079, uint32_t(3)); });
}
// far_ 129583
Value w16052(const Call& c) { (void)c;     Value a2_95850 = c[0]; Value b_95851 = c[1]; 
return Value(({ double t229093 = ({ Value t229091 = element(get(a2_95850, NM(124), SITE(143189)), 0.0); (num(t229091) - num(element(get(b_95851, NM(124), SITE(143190)), 0.0))); }); Jhypot(t229093, ({ Value t229092 = element(get(a2_95850, NM(124), SITE(143191)), 2.0); (num(t229092) - num(element(get(b_95851, NM(124), SITE(143192)), 2.0))); })); }));
}
// roofed 131368
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value w_96440 = c[0]; Value s2_96441 = c[1]; 
return ({ const Value t229911 = ({ const Value t229910[] = {w_96440, s2_96441}; call(G.near9_4314, undefined, t229910, uint32_t(2)); }); ({ const Value t229912[] = {Value(function(w16157, "", 1, {s2_96441}, 2))}; invoke(t229911, NM(208), SITE(143594), t229912, uint32_t(1)); }); });
}
// line 131460
Value w16160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96449 = c[0]; 
Value l_96450 = ({ const Value t229930 = get(self, NM(302), SITE(143614)); ({ const Value t229931[] = {get(g_96449, NM(103), SITE(143615))}; invoke(t229930, NM(75), SITE(143616), t229931, uint32_t(1)); }); });
if (truthy(l_96450)) {
return l_96450;
}
Value F6_96451 = ({ Value t229932 = G.LINES2_4323; element(t229932, get(g_96449, NM(478), SITE(143617))); }); Value c2_96452 = get(self, NM(186), SITE(143618)); Value z_96453 = ({ const Value t229933 = self; ({ const Value t229934[] = {g_96449, F6_96451}; invoke(t229933, NM(3391), SITE(143619), t229934, uint32_t(2)); }); }); double lat2_96454 = (30.0 - num(z_96453)); double n3_96455 = std::ceil(({ Value t229935 = add(get(F6_96451, NM(295), SITE(143620)), Value(100.0)); (num(t229935) / G.GAP3_4324); })); Value G22_96456 = Value(array()); Value top3_96457 = Value(array()); Value S44_96458 = Value(array());
{ double e_96464 = (-n3_96455);
for (; (e_96464 <= n3_96455); (e_96464 = (e_96464 + 1.0))) {
{
Value X_96465 = ({ Value t229938 = get(g_96449, NM(103), SITE(143621)); add(t229938, Value(({ double t229937 = e_96464; (t229937 * G.GAP3_4324); }))); });
(void)({ const Value t229939 = G22_96456; ({ const Value t229940[] = {({ const Value t229941 = self; ({ const Value t229942[] = {X_96465, Value(lat2_96454)}; invoke(t229941, NM(640), SITE(143622), t229942, uint32_t(2)); }); })}; invoke(t229939, NM(2), SITE(143623), t229940, uint32_t(1)); }); });
if (truthy(({ const Value t229943 = lengthOf(S44_96458, SITE(143624)); !truthy(t229943) ? t229943 : Value(double(i32(e_96464) & i32(1.0))); }))) {
(void)({ const Value t229944 = S44_96458; ({ const Value t229945[] = {element(S44_96458, (num(lengthOf(S44_96458, SITE(143625))) - 1.0))}; invoke(t229944, NM(2), SITE(143626), t229945, uint32_t(1)); }); });
} else {
{
Value eye5_96466 = add(({ const Value t229946 = get(c2_96452, NM(4), SITE(143627)); ({ const Value t229947[] = {X_96465}; invoke(t229946, NM(42), SITE(143628), t229947, uint32_t(1)); }); }), Value(2.0));
double t_96467 = (-9.0);
for (Walk t229948(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t229948.next();) { Value u_96468 = t229948.now();
(void)(t_96467 = ({ double t229951 = t_96467; Jmax(t229951, ((num(({ const Value t229949 = self; ({ const Value t229950[] = {X_96465, Value((lat2_96454 * num(u_96468)))}; invoke(t229949, NM(640), SITE(143629), t229950, uint32_t(2)); }); })) - num(eye5_96466)) / num(u_96468))); }));
}
(void)({ const Value t229952 = S44_96458; ({ const Value t229953[] = {add(add(eye5_96466, Value(t_96467)), Value(1.0))}; invoke(t229952, NM(2), SITE(143630), t229953, uint32_t(1)); }); });
}
}
}
} }
Value N8_96459 = lengthOf(G22_96456, SITE(143631)); double d_96460 = ({ Value t229954 = get(F6_96451, NM(3392), SITE(143632)); (num(t229954) * G.GAP3_4324); }); double most2_96462 = (truthy(get(F6_96451, NM(258), SITE(143633))) ? 14.0 : 17.0);
{ double i_96473 = 0.0;
for (; less(Value(i_96473), N8_96459, 0); (i_96473 = (i_96473 + 1.0))) {
(void)({ const Value t229956 = top3_96457; ({ const Value t229957[] = {Value(({ Value t229960 = element(G22_96456, i_96473); Jmax(num(t229960), ({ double t229959 = ({ Value t229958 = element(S44_96458, i_96473); (num(t229958) - num(get(F6_96451, NM(145), SITE(143634)))); }); Jmin(t229959, (f16161(Value(i_96473), G22_96456) + most2_96462)); })); }))}; invoke(t229956, NM(2), SITE(143635), t229957, uint32_t(1)); }); });
} }
{ double i_96474 = 1.0;
for (; less(Value(i_96474), N8_96459, 0); (i_96474 = (i_96474 + 1.0))) {
(void)({ double t229964 = i_96474; ({ const double t229963 = ({ Value t229962 = element(top3_96457, i_96474); Jmax(num(t229962), (num(element(top3_96457, (i_96474 - 1.0))) - d_96460)); }); put(top3_96457, Value(t229964), Value(t229963)); t229963; }); });
} }
{ double i_96475 = (num(N8_96459) - 2.0);
for (; (i_96475 >= 0.0); (i_96475 = (i_96475 - 1.0))) {
(void)({ double t229968 = i_96475; ({ const double t229967 = ({ Value t229966 = element(top3_96457, i_96475); Jmax(num(t229966), (num(element(top3_96457, (i_96475 + 1.0))) - d_96460)); }); put(top3_96457, Value(t229968), Value(t229967)); t229967; }); });
} }
Value H7_96463 = ({ const Value t229969 = G22_96456; ({ const Value t229970[] = {Value(function(w16162, "", 2, {top3_96457, Value(most2_96462), G22_96456}, 2))}; invoke(t229969, NM(16), SITE(143636), t229970, uint32_t(1)); }); });
{ double r4_96478 = 0.0;
for (; (r4_96478 < 6.0); (r4_96478 = (r4_96478 + 1.0))) {
{ double i_96479 = 1.0;
for (; ({ double t229973 = i_96479; (t229973 < (num(N8_96459) - 1.0)); }); (i_96479 = (i_96479 + 1.0))) {
(void)({ Value t229980 = H7_96463; double t229981 = i_96479; ({ const double t229979 = (num(({ Value t229978 = ({ Value t229976 = ({ Value t229974 = H7_96463; element(t229974, (i_96479 - 1.0)); }); add(t229976, Value((2.0 * num(({ Value t229975 = H7_96463; element(t229975, i_96479); }))))); }); add(t229978, ({ Value t229977 = H7_96463; element(t229977, (i_96479 + 1.0)); })); })) / 4.0); put(t229980, Value(t229981), Value(t229979)); t229979; }); });
} }
} }
(void)(H7_96463 = ({ const Value t229982 = H7_96463; ({ const Value t229983[] = {Value(function(w16163, "", 2, {G22_96456, F6_96451}, 2))}; invoke(t229982, NM(16), SITE(143637), t229983, uint32_t(1)); }); }));
(void)(l_96450 = ({ Obj* t229984 = object(9); copyInto(t229984, F6_96451); t229984->put(NM(478), get(g_96449, NM(478), SITE(143638))); t229984->put(NM(103), get(g_96449, NM(103), SITE(143639))); t229984->put(NM(493), z_96453); t229984->put(NM(492), get(g_96449, NM(492), SITE(143640))); t229984->put(NM(677), Value(lat2_96454)); t229984->put(NM(126), Value(n3_96455)); t229984->put(NM(542), H7_96463); t229984->put(NM(703), G22_96456); Value{t229984}; }));
if (less(get(get(self, NM(302), SITE(143641)), NM(111), SITE(143642)), Value(40.0), 1)) {
(void)({ const Value t229985 = get(self, NM(302), SITE(143643)); invoke(t229985, NM(530), SITE(143644), nullptr, uint32_t(0)); });
}
(void)({ const Value t229986 = get(self, NM(302), SITE(143645)); ({ const Value t229987[] = {get(g_96449, NM(103), SITE(143646)), l_96450}; invoke(t229986, NM(76), SITE(143647), t229987, uint32_t(2)); }); });
return l_96450;
}
// about2 131475
double f16161(Value i_96469, Value G22_96456) { 
Value a2_96470 = Value(0.0); double n4_96471 = 0.0;
{ double e_96472 = (-8.0);
for (; (e_96472 <= 8.0); (e_96472 = (e_96472 + 1.0))) {
if (({ Value t229989 = element(G22_96456, add(i_96469, Value(e_96472))); !equal(t229989, ({ 0.0; undefined; })); })) {
{
(void)(a2_96470 = ({ Value t229990 = a2_96470; add(t229990, element(G22_96456, add(i_96469, Value(e_96472)))); }));
(n4_96471 = (n4_96471 + 1.0));
}
}
} }
return ({ Value t229991 = a2_96470; (num(t229991) / n4_96471); });
}
// closer 131495
Value w16164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96482 = c[0]; Value F6_96483 = c[1]; 
if (truthy(({ const bool t229994 = less(get(g_96482, NM(493), SITE(143649)), Value(200.0), 0); t229994 ? Value(t229994) : get(F6_96483, NM(258), SITE(143650)); }))) {
return get(g_96482, NM(493), SITE(143651));
}
Value c2_96484 = get(self, NM(186), SITE(143652)); Value w_96485 = get(c2_96484, NM(4), SITE(143653)); double a2_96486 = ({ Value t229995 = get(g_96482, NM(103), SITE(143654)); (num(t229995) - num(get(F6_96483, NM(295), SITE(143655)))); }); Value b_96487 = ({ Value t229996 = get(g_96482, NM(103), SITE(143656)); add(t229996, get(F6_96483, NM(295), SITE(143657))); });
if (truthy(({ const Value t229999 = ({ const Value t229997 = w_96485; ({ const Value t229998[] = {Value((a2_96486 - 900.0)), b_96487, TX(492)}; invoke(t229997, NM(100), SITE(143658), t229998, uint32_t(3)); }); }); ({ const Value t230000[] = {Value(function(w16165, "", 1, {Value(a2_96486)}, 2))}; invoke(t229999, NM(73), SITE(143659), t230000, uint32_t(1)); }); }))) {
return get(g_96482, NM(493), SITE(143660));
}
Value S44_96488 = ({ const Value t230005 = ({ const Value t230003 = ({ const Value t230001 = w_96485; ({ const Value t230002[] = {Value((a2_96486 - 100.0)), add(b_96487, Value(100.0)), TX(616)}; invoke(t230001, NM(100), SITE(143661), t230002, uint32_t(3)); }); }); ({ const Value t230004[] = {Value(function(w16166, "", 1, {g_96482}, 2))}; invoke(t230003, NM(70), SITE(143662), t230004, uint32_t(1)); }); }); ({ const Value t230006[] = {Value(function(w16167, "", 1, {c2_96484}, 2))}; invoke(t230005, NM(16), SITE(143663), t230006, uint32_t(1)); }); });
for (Walk t230007(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t230007.next();) { Value z_96497 = t230007.now();
if (((less(z_96497, Value((num(get(g_96482, NM(493), SITE(143664))) - 20.0)), 0) && !truthy(({ const Value t230008 = S44_96488; ({ const Value t230009[] = {Value(function(w16169, "", 1, {z_96497}, 2))}; invoke(t230008, NM(73), SITE(143665), t230009, uint32_t(1)); }); }))) && !f16168(z_96497, a2_96486, b_96487, c2_96484))) {
return z_96497;
}
}
return get(g_96482, NM(493), SITE(143666));
}
// clear 131586
Value w16182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96598 = c[0]; Value X_96599 = c[1]; Value z_96600 = c[2]; 
double k_96601 = 1.0;
for (Walk t230173(lines7_96598); t230173.next();) { Value l_96602 = t230173.now();
if (({ double t230174 = std::fabs((num(X_96599) - num(get(l_96602, NM(103), SITE(143770))))); (t230174 < (num(get(l_96602, NM(295), SITE(143771))) - 20.0)); })) {
(void)(k_96601 = ({ double t230176 = k_96601; Jmin(t230176, num(({ const Value t230175[] = {Value(std::fabs((num(z_96600) - num(get(l_96602, NM(493), SITE(143772)))))), add(get(l_96602, NM(62), SITE(143773)), Value(5.0)), add(get(l_96602, NM(62), SITE(143774)), Value(7.0))}; call(G.ease_267, undefined, t230175, uint32_t(3)); }))); }));
}
}
return Value(k_96601);
}
// disc 132687
Value w16233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96873 = c[0]; Value y_96874 = c[1]; Value r4_96875 = c[2]; Value d_96876 = c[3]; Value c2_96877 = c[4]; Value t230454 = c[5]; if (t230454.undef()) t230454 = Value(3.0); Value k_96878 = t230454; 
if (!truthy(get(self, NM(1849), SITE(143969)))) {
{
(void)({ const Value t230455 = self; ({ const Value t230456[] = {listed({listed({Value((num(X_96873) - num(r4_96875))), Value((num(y_96874) - num(r4_96875))), d_96876}), listed({add(X_96873, r4_96875), Value((num(y_96874) - num(r4_96875))), d_96876}), listed({add(X_96873, r4_96875), add(y_96874, r4_96875), d_96876}), listed({Value((num(X_96873) - num(r4_96875))), add(y_96874, r4_96875), d_96876})}), c2_96877, k_96878}; invoke(t230455, NM(169), SITE(143970), t230456, uint32_t(3)); }); });
(void)({ const double t230458 = 1.0; set(({ Value t230457 = get(self, NM(116), SITE(143971)); element(t230457, (num(lengthOf(get(self, NM(116), SITE(143972)), SITE(143973))) - 1.0)); }), NM(171), Value(t230458), SITE(143974)); t230458; });
return undefined;
}
}
double a2_96879 = (num(r4_96875) * 0.414);
(void)({ const Value t230459 = self; ({ const Value t230460[] = {listed({listed({Value((num(X_96873) - a2_96879)), Value((num(y_96874) - num(r4_96875))), d_96876}), listed({add(X_96873, Value(a2_96879)), Value((num(y_96874) - num(r4_96875))), d_96876}), listed({add(X_96873, r4_96875), Value((num(y_96874) - a2_96879)), d_96876}), listed({Value((num(X_96873) - num(r4_96875))), Value((num(y_96874) - a2_96879)), d_96876})}), c2_96877, k_96878}; invoke(t230459, NM(169), SITE(143975), t230460, uint32_t(3)); }); });
(void)({ const Value t230461 = self; ({ const Value t230462[] = {Value((num(X_96873) - num(r4_96875))), add(X_96873, r4_96875), Value((num(y_96874) - a2_96879)), add(y_96874, Value(a2_96879)), d_96876, c2_96877, k_96878}; invoke(t230461, NM(621), SITE(143976), t230462, uint32_t(7)); }); });
(void)({ const Value t230463 = self; ({ const Value t230464[] = {listed({listed({Value((num(X_96873) - num(r4_96875))), add(y_96874, Value(a2_96879)), d_96876}), listed({add(X_96873, r4_96875), add(y_96874, Value(a2_96879)), d_96876}), listed({add(X_96873, Value(a2_96879)), add(y_96874, r4_96875), d_96876}), listed({Value((num(X_96873) - a2_96879)), add(y_96874, r4_96875), d_96876})}), c2_96877, k_96878}; invoke(t230463, NM(169), SITE(143977), t230464, uint32_t(3)); }); });
return undefined;
}
// plastic 133403
Value w16303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97436 = c[0]; Value a2_97437 = c[1]; Value b_97438 = c[2]; 
{ double X_97439 = (std::ceil((num(a2_97437) / 2.0)) * 2.0);
for (; less(Value(X_97439), b_97438, 0); (void)(X_97439 = (X_97439 + 2.0))) {
{
Value c2_97440 = (truthy(double(i32(Jround((X_97439 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t231597 = K2_97436; ({ const Value t231598[] = {listed({listed({Value((X_97439 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_97439 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_97439 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_97439 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t231599[] = {c2_97440, Value(0.92)}; call(G.dim10_4378, undefined, t231599, uint32_t(2)); })}; invoke(t231597, NM(169), SITE(144504), t231598, uint32_t(2)); }); });
(void)({ const Value t231600 = K2_97436; ({ const Value t231601[] = {Value((X_97439 + 0.35)), Value((X_97439 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t231602[] = {c2_97440, Value(0.78)}; call(G.dim10_4378, undefined, t231602, uint32_t(2)); })}; invoke(t231600, NM(621), SITE(144505), t231601, uint32_t(6)); }); });
(void)({ const Value t231603 = K2_97436; ({ const Value t231604[] = {Value((X_97439 + 0.1)), Value((X_97439 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t231605[] = {c2_97440, Value(1.06)}; call(G.dim10_4378, undefined, t231605, uint32_t(2)); })}; invoke(t231603, NM(700), SITE(144506), t231604, uint32_t(7)); }); });
}
} }
return undefined;
}
// build 133721
Value w16345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97681 = c[0]; Value X_97682 = c[1]; Value near15_97683 = c[2]; Value s2_97684 = c[3]; 
(void)({ const Value t232087 = K2_97681; ({ const Value t232088[] = {add(X_97682, Value(12.0)), Value(5.0)}; invoke(t232087, NM(81), SITE(144724), t232088, uint32_t(2)); }); });
if (less(near15_97683, Value(0.04), 1)) {
(void)({ const Value t232089[] = {K2_97681, Value((num(X_97682) - 4.0)), add(X_97682, Value(30.0)), Value(9.0)}; call(G.rope2_4391, undefined, t232089, uint32_t(4)); });
}
Value x_97685 = add(X_97682, Value(1.0));
if ((less(s2_97684, Value(0.0), 0) && equal(get(K2_97681, NM(126), SITE(144725)), Value(0.0)))) {
{
(void)({ const Value t232090 = K2_97681; ({ const Value t232091[] = {add(x_97685, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4379, NM(1618), SITE(144726)), Value(3.0)}; invoke(t232090, NM(1843), SITE(144727), t232091, uint32_t(5)); }); });
(void)({ const Value t232092 = K2_97681; ({ const Value t232093[] = {add(x_97685, Value(2.0)), add(x_97685, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4379, NM(613), SITE(144728))}; invoke(t232092, NM(476), SITE(144729), t232093, uint32_t(7)); }); });
(void)({ const Value t232094 = K2_97681; ({ const Value t232095[] = {add(x_97685, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232094, NM(1778), SITE(144730), t232095, uint32_t(4)); }); });
(void)({ const Value t232096 = K2_97681; ({ const Value t232097[] = {add(x_97685, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232096, NM(1778), SITE(144731), t232097, uint32_t(4)); }); });
(void)({ const Value t232098 = K2_97681; ({ const Value t232099[] = {add(x_97685, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t232098, NM(1012), SITE(144732), t232099, uint32_t(3)); }); });
(void)({ const Value t232100 = K2_97681; ({ const Value t232101[] = {add(x_97685, Value(10.0)), Value(13.0)}; invoke(t232100, NM(1845), SITE(144733), t232101, uint32_t(2)); }); });
(void)(x_97685 = add(x_97685, Value(18.0)));
}
}
while (({ Value t232102 = x_97685; less(t232102, add(X_97682, Value(22.0)), 0); })) {
{
Value q2_97686 = ({ const Value t232103 = K2_97681; invoke(t232103, NM(61), SITE(144734), nullptr, uint32_t(0)); });
if (({ Value t232105 = ({ const Value t232104 = K2_97681; invoke(t232104, NM(61), SITE(144735), nullptr, uint32_t(0)); }); less(t232105, Value((0.25 + (0.75 * num(near15_97683)))), 1); })) {
{
(void)(x_97685 = add(x_97685, Value(6.0)));
continue;
}
}
if (less(q2_97686, Value(0.3), 0)) {
{
(void)({ const Value t232106 = K2_97681; ({ const Value t232107[] = {x_97685, Value((11.0 + (3.0 * num(({ const Value t232108 = K2_97681; invoke(t232108, NM(61), SITE(144736), nullptr, uint32_t(0)); }))))), ({ const Value t232109 = K2_97681; ({ const Value t232110[] = {G.CARS3_4382}; invoke(t232109, NM(1128), SITE(144737), t232110, uint32_t(1)); }); }), Value(3.0)}; invoke(t232106, NM(1846), SITE(144738), t232107, uint32_t(4)); }); });
(void)(x_97685 = add(x_97685, Value(6.4)));
}
} else {
if (less(q2_97686, Value(0.55), 0)) {
{
double d_97687 = (11.0 + (2.0 * num(({ const Value t232111 = K2_97681; invoke(t232111, NM(61), SITE(144739), nullptr, uint32_t(0)); }))));
(void)({ const Value t232112 = K2_97681; ({ const Value t232113[] = {x_97685, Value(d_97687), Value(3.4), ({ const Value t232114 = K2_97681; ({ const Value t232115[] = {G.TENTS_4380}; invoke(t232114, NM(1128), SITE(144740), t232115, uint32_t(1)); }); })}; invoke(t232112, NM(1843), SITE(144741), t232113, uint32_t(4)); }); });
{ double i_97688 = 0.0;
for (; (i_97688 < 3.0); (i_97688 = (i_97688 + 1.0))) {
(void)({ const Value t232117 = K2_97681; ({ const Value t232118[] = {({ Value t232119 = add(x_97685, Value(0.6)); add(t232119, Value(i_97688)); }), Value((d_97687 + 0.9))}; invoke(t232117, NM(3403), SITE(144742), t232118, uint32_t(2)); }); });
} }
(void)(x_97685 = add(x_97685, Value(4.6)));
}
} else {
if (less(q2_97686, Value(0.72), 0)) {
{
(void)({ const Value t232120 = K2_97681; ({ const Value t232121[] = {x_97685, Value((15.0 + (4.0 * num(({ const Value t232122 = K2_97681; invoke(t232122, NM(61), SITE(144743), nullptr, uint32_t(0)); })))))}; invoke(t232120, NM(1845), SITE(144744), t232121, uint32_t(2)); }); });
(void)({ const Value t232123 = K2_97681; ({ const Value t232124[] = {add(x_97685, Value(5.4)), Value(12.6), ({ const Value t232125 = K2_97681; ({ const Value t232126[] = {G.TENTS_4380}; invoke(t232125, NM(1128), SITE(144745), t232126, uint32_t(1)); }); })}; invoke(t232123, NM(1841), SITE(144746), t232124, uint32_t(3)); }); });
(void)({ const Value t232127 = K2_97681; ({ const Value t232128[] = {add(x_97685, Value(4.5)), Value(12.8)}; invoke(t232127, NM(3403), SITE(144747), t232128, uint32_t(2)); }); });
(void)(x_97685 = add(x_97685, Value(8.0)));
}
} else {
if (less(q2_97686, Value(0.86), 0)) {
{
(void)({ const Value t232129 = K2_97681; ({ const Value t232130[] = {x_97685, Value(14.0), ({ const Value t232131 = K2_97681; ({ const Value t232132[] = {G.CARS3_4382}; invoke(t232131, NM(1128), SITE(144748), t232132, uint32_t(1)); }); })}; invoke(t232129, NM(1842), SITE(144749), t232130, uint32_t(3)); }); });
(void)(x_97685 = add(x_97685, Value(6.6)));
}
} else {
{
(void)({ const Value t232133 = K2_97681; ({ const Value t232134[] = {x_97685, Value(12.0)}; invoke(t232133, NM(81), SITE(144750), t232134, uint32_t(2)); }); });
(void)({ const Value t232135 = K2_97681; ({ const Value t232136[] = {add(x_97685, Value(1.4)), Value(12.0), ({ const Value t232137 = K2_97681; ({ const Value t232138[] = {G.TENTS_4380}; invoke(t232137, NM(1128), SITE(144751), t232138, uint32_t(1)); }); })}; invoke(t232135, NM(1841), SITE(144752), t232136, uint32_t(3)); }); });
(void)({ const Value t232139 = K2_97681; ({ const Value t232140[] = {add(x_97685, Value(0.7)), Value(12.2)}; invoke(t232139, NM(3403), SITE(144753), t232140, uint32_t(2)); }); });
(void)({ const Value t232141 = K2_97681; ({ const Value t232142[] = {add(x_97685, Value(2.0)), Value(12.2)}; invoke(t232141, NM(3403), SITE(144754), t232142, uint32_t(2)); }); });
(void)(x_97685 = add(x_97685, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_97681, NM(126), SITE(144755))), 3.0) == 0.0) && less(X_97682, Value(420.0), 0))) {
(void)({ const Value t232143 = K2_97681; ({ const Value t232144[] = {Value((num(X_97682) - 2.6)), Value(3.4)}; invoke(t232143, NM(3401), SITE(144756), t232144, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_97681, NM(126), SITE(144757))), 3.0) == 1.0)) {
(void)({ const Value t232145 = K2_97681; ({ const Value t232146[] = {Value((num(X_97682) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232145, NM(3402), SITE(144758), t232146, uint32_t(4)); }); });
}
return undefined;
}
// function 134134
Value w16370(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value lime_97760 = c.fn->held_()[1];  Value a2_97813 = c[0]; 
(void)({ const Value t232839 = K2_97754; ({ const Value t232840[] = {add(a2_97813, Value(1.0)), Value(3.6)}; invoke(t232839, NM(81), SITE(145107), t232840, uint32_t(2)); }); });
(void)({ const Value t232841 = K2_97754; ({ const Value t232842[] = {a2_97813, add(a2_97813, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t232843[] = {lime_97760, Value(0.92)}; call(G.dim10_4378, undefined, t232843, uint32_t(2)); })}; invoke(t232841, NM(476), SITE(145108), t232842, uint32_t(7)); }); });
for (Walk t232844(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t232844.next();) { const Value t232845 = listOf(t232844.now()); Value f3_97814 = element(t232845, 0.0); Value e_97815 = element(t232845, 1.0);
(void)({ const Value t232846 = K2_97754; ({ const Value t232847[] = {add(a2_97813, f3_97814), e_97815, Value(0.0), Value(0.52), Value(0.08), get(G.C2_4379, NM(53), SITE(145109))}; invoke(t232846, NM(725), SITE(145110), t232847, uint32_t(6)); }); });
}
(void)({ const Value t232848 = K2_97754; ({ const Value t232849[] = {add(a2_97813, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t232848, NM(1778), SITE(145111), t232849, uint32_t(5)); }); });
(void)({ const Value t232850 = K2_97754; ({ const Value t232851[] = {add(a2_97813, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t232850, NM(1778), SITE(145112), t232851, uint32_t(5)); }); });
(void)({ const Value t232852 = K2_97754; ({ const Value t232853[] = {add(a2_97813, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t232852, NM(1904), SITE(145113), t232853, uint32_t(4)); }); });
return undefined;
}
// asia 135545
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98037 = c[0]; 
return ({ Arr* t233313 = array(3); spread(t233313, (equal(get(R6_98037, NM(256), SITE(145405)), TX(2178)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t233313, (truthy(get(R6_98037, NM(1694), SITE(145406))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t233313, (truthy(get(R6_98037, NM(1695), SITE(145407))) ? G.FARS_4459 : Value(array()))); Value{t233313}; });
}
// flower 135630
Value w16435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98075 = c[0]; 
return ({ const Value t233412 = self; ({ const Value t233413[] = {TX(11599), pick7_98075, Value(function(w16436, "", 2, {}, 2)), Value(1.4)}; invoke(t233412, NM(1726), SITE(145477), t233413, uint32_t(4)); }); });
}
// across4 136002
Value f16494(Value s2_98392, Value a2_98393, Value b_98394, Value y02_98395, Value y12_98396, Value col_98397, Value k_98398, Value y2_98399, Value y3_98400, Value F6_98358, Value L5_98349, Value pt_98360, Value cache2_98357, Value sc_98348, Value out10_98350) { if (missing(y2_98399)) y2_98399 = y02_98395; if (missing(y3_98400)) y3_98400 = y12_98396; 
Value f3_98401 = f16489(s2_98392, cache2_98357, sc_98348, out10_98350);
(void)({ const Value t234015 = L5_98349; ({ Arr* t234016 = array(7); t234016->push(f16490(f3_98401, a2_98393, y02_98395, out10_98350)); t234016->push(f16490(f3_98401, b_98394, y2_98399, out10_98350)); t234016->push(f16490(f3_98401, b_98394, y3_98400, out10_98350)); t234016->push(f16490(f3_98401, a2_98393, y12_98396, out10_98350)); t234016->push(col_98397); t234016->push(k_98398); spread(t234016, (equal(k_98398, Value(18.0)) ? Value(array()) : listed({listed({a2_98393, y02_98395}), listed({b_98394, y2_98399}), listed({b_98394, y3_98400}), listed({a2_98393, y12_98396})}))); const Value t234016r = invoke(t234015, NM(1749), SITE(145958), t234016->a, uint32_t(t234016->n)); keep(t234016); t234016r; }); });
return undefined;
}
Value w16494(const Call& c) { (void)c; const Value F6_98358 = c.fn->held_()[0]; const Value L5_98349 = c.fn->held_()[1]; const Value pt_98360 = c.fn->held_()[2]; const Value cache2_98357 = c.fn->held_()[3]; const Value sc_98348 = c.fn->held_()[4]; const Value out10_98350 = c.fn->held_()[5]; return Value(f16494(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98358, L5_98349, pt_98360, cache2_98357, sc_98348, out10_98350)); }
// function 136100
Value w16514(const Call& c) { (void)c;     Value f3_98503 = c[0]; 
return Value(((-num(get(f3_98503, NM(1784), SITE(146046)))) - 0.5));
}
// function 136324
Value w16570(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_98740 = c.fn->held_()[0]; const Value S110_98741 = c.fn->held_()[1]; const Value F6_98733 = c.fn->held_()[2]; const Value r0_98748 = c.fn->held_()[3]; const Value L5_98732 = c.fn->held_()[4]; const Value pt_98734 = c.fn->held_()[5]; const double l0_98747 = num(c.fn->held_()[6]); const double H7_98744 = num(c.fn->held_()[7]); const Value fine2_98738 = c.fn->held_()[8]; const Value sc_98731 = c.fn->held_()[9]; const Value at19_98749 = c.fn->held_()[10]; const bool glass3_98746 = truthy(c.fn->held_()[11]); const Value q2_98730 = c.fn->held_()[12];  Value g_98797 = c[0]; Value n3_98798 = c[1]; 
if ((less(g_98797, S03_98740, 0) || less(g_98797, S110_98741, 3))) {
return undefined;
}
Value f3_98799 = ({ const Value t234613[] = {Value((num(g_98797) - 0.6))}; call(F6_98733, undefined, t234613, uint32_t(1)); }); Value e_98800 = ({ const Value t234614[] = {add(g_98797, Value(0.6))}; call(F6_98733, undefined, t234614, uint32_t(1)); }); double jl_98801 = (-7.7); Value jr_98802 = add(get(f3_98799, NM(1788), SITE(146217)), Value(0.7)); double G22_98803 = 5.6; Value c2_98804 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_98805 = f16556(f3_98799);
for (Walk t234615(listed({listed({f3_98799, Value(1.0)}), listed({e_98800, Value(0.94)})})); t234615.next();) { const Value t234616 = listOf(t234615.now()); Value p_98807 = element(t234616, 0.0); Value s2_98808 = element(t234616, 1.0);
{

(void)f16571(Value(l0_98747), Value(jl_98801), 0.0, H7_98744, c2_98804, L5_98732, pt_98734, p_98807, s2_98808);
(void)f16571(jr_98802, rr2_98805, 0.0, H7_98744, c2_98804, L5_98732, pt_98734, p_98807, s2_98808);
(void)f16571(Value(jl_98801), jr_98802, G22_98803, H7_98744, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_98732, pt_98734, p_98807, s2_98808);
}
}
for (Walk t234617(listed({listed({Value(jl_98801), Value(0.0), Value(jl_98801), Value(G22_98803), Value(0.7)}), listed({jr_98802, Value(0.0), jr_98802, Value(G22_98803), Value(0.62)}), listed({Value(jl_98801), Value(G22_98803), jr_98802, Value(G22_98803), Value(0.42)})})); t234617.next();) { const Value t234618 = listOf(t234617.now()); Value x02_98815 = element(t234618, 0.0); Value y02_98816 = element(t234618, 1.0); Value x12_98817 = element(t234618, 2.0); Value y12_98818 = element(t234618, 3.0); Value s2_98819 = element(t234618, 4.0);
(void)({ const Value t234619 = L5_98732; ({ const Value t234620[] = {({ const Value t234621[] = {f3_98799, x02_98815, y02_98816}; call(pt_98734, undefined, t234621, uint32_t(3)); }), ({ const Value t234622[] = {e_98800, x02_98815, y02_98816}; call(pt_98734, undefined, t234622, uint32_t(3)); }), ({ const Value t234623[] = {e_98800, x12_98817, y12_98818}; call(pt_98734, undefined, t234623, uint32_t(3)); }), ({ const Value t234624[] = {f3_98799, x12_98817, y12_98818}; call(pt_98734, undefined, t234624, uint32_t(3)); }), ({ const Value t234625[] = {c2_98804, s2_98819}; call(G.dim12_4476, undefined, t234625, uint32_t(2)); }), Value(18.0)}; invoke(t234619, NM(1749), SITE(146218), t234620, uint32_t(6)); }); });
}

(void)f16572((-0.9), 0.9, jl_98801, jr_98802, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_98733, g_98797, L5_98732, pt_98734);
(void)f16572((-0.33), 0.33, jl_98801, jr_98802, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_98733, g_98797, L5_98732, pt_98734);
if (truthy(fine2_98738)) {
{
{ double x_98828 = jl_98801;
for (; ({ double t234627 = x_98828; (t234627 < (num(jr_98802) - 0.3)); }); (void)(x_98828 = (x_98828 + 1.2))) {
{
(void)({ double t234628 = x_98828; double t234629 = Jmin(num(jr_98802), (x_98828 + 0.6)); f16572((-0.9), (-0.5), t234628, Value(t234629), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98733, g_98797, L5_98732, pt_98734); });
(void)({ double t234630 = Jmin(num(jr_98802), (x_98828 + 0.6)); double t234631 = Jmin(num(jr_98802), (x_98828 + 1.2)); f16572(0.5, 0.9, t234630, Value(t234631), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98733, g_98797, L5_98732, pt_98734); });
}
} }
}
}
(void)({ const Value t234632 = sc_98731; ({ const Value t234633[] = {L5_98732, ({ const Value t234634[] = {Value((num(g_98797) - 0.98))}; call(F6_98733, undefined, t234634, uint32_t(1)); }), at19_98749, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t234632, NM(1097), SITE(146219), t234633, uint32_t(10)); }); });
(void)({ const Value t234635 = sc_98731; ({ const Value t234636[] = {L5_98732, ({ const Value t234637[] = {Value((num(g_98797) - 0.9))}; call(F6_98733, undefined, t234637, uint32_t(1)); }), at19_98749, Value((num(jr_98802) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t234635, NM(1097), SITE(146220), t234636, uint32_t(10)); }); });
if (glass3_98746) {
{
double h1_98829 = 9.9; double lo_98830 = (-8.85); Value ro_98831 = add(get(f3_98799, NM(1788), SITE(146221)), Value(1.85)); Value p_98832 = ({ const Value t234638[] = {Value((num(g_98797) - 1.5))}; call(F6_98733, undefined, t234638, uint32_t(1)); }); Value r4_98833 = ({ const Value t234639[] = {add(g_98797, Value(1.5))}; call(F6_98733, undefined, t234639, uint32_t(1)); }); Value W9_98834 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t234640(listed({p_98832, r4_98833})); t234640.next();) { Value m3_98839 = t234640.now();
{
(void)({ Value t234641 = listed({m3_98839, Value(lo_98830), Value(7.6)}); f16573(t234641, listed({m3_98839, ro_98831}), W9_98834, L5_98732, pt_98734, h1_98829); });
(void)({ const Value t234642 = L5_98732; ({ const Value t234643[] = {({ const Value t234644[] = {m3_98839, Value(lo_98830), Value((-1.6))}; call(pt_98734, undefined, t234644, uint32_t(3)); }), ({ const Value t234645[] = {m3_98839, Value((lo_98830 + 0.32)), Value((-1.6))}; call(pt_98734, undefined, t234645, uint32_t(3)); }), ({ const Value t234646[] = {m3_98839, Value((lo_98830 + 0.32)), Value(7.7)}; call(pt_98734, undefined, t234646, uint32_t(3)); }), ({ const Value t234647[] = {m3_98839, Value(lo_98830), Value(7.7)}; call(pt_98734, undefined, t234647, uint32_t(3)); }), W9_98834, Value(3.0)}; invoke(t234642, NM(1749), SITE(146222), t234643, uint32_t(6)); }); });
(void)({ const Value t234648 = L5_98732; ({ const Value t234649[] = {({ const Value t234650[] = {m3_98839, Value((num(ro_98831) - 0.32)), Value((-1.6))}; call(pt_98734, undefined, t234650, uint32_t(3)); }), ({ const Value t234651[] = {m3_98839, ro_98831, Value((-1.6))}; call(pt_98734, undefined, t234651, uint32_t(3)); }), ({ const Value t234652[] = {m3_98839, ro_98831, Value(7.7)}; call(pt_98734, undefined, t234652, uint32_t(3)); }), ({ const Value t234653[] = {m3_98839, Value((num(ro_98831) - 0.32)), Value(7.7)}; call(pt_98734, undefined, t234653, uint32_t(3)); }), W9_98834, Value(3.0)}; invoke(t234648, NM(1749), SITE(146223), t234649, uint32_t(6)); }); });
}
}
(void)({ Value t234655 = listed({p_98832, Value(lo_98830), Value((-1.6))}); Value t234656 = listed({r4_98833, Value(lo_98830)}); f16573(t234655, t234656, ({ const Value t234654[] = {W9_98834, Value(0.84)}; call(G.dim12_4476, undefined, t234654, uint32_t(2)); }), L5_98732, pt_98734, h1_98829); });
(void)({ Value t234658 = listed({p_98832, ro_98831, Value((-1.6))}); Value t234659 = listed({r4_98833, ro_98831}); f16573(t234658, t234659, ({ const Value t234657[] = {W9_98834, Value(0.74)}; call(G.dim12_4476, undefined, t234657, uint32_t(2)); }), L5_98732, pt_98734, h1_98829); });
(void)({ const Value t234660 = L5_98732; ({ const Value t234661[] = {({ const Value t234662[] = {p_98832, Value(lo_98830), Value(h1_98829)}; call(pt_98734, undefined, t234662, uint32_t(3)); }), ({ const Value t234663[] = {p_98832, ro_98831, Value(h1_98829)}; call(pt_98734, undefined, t234663, uint32_t(3)); }), ({ const Value t234664[] = {r4_98833, ro_98831, Value(h1_98829)}; call(pt_98734, undefined, t234664, uint32_t(3)); }), ({ const Value t234665[] = {r4_98833, Value(lo_98830), Value(h1_98829)}; call(pt_98734, undefined, t234665, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t234660, NM(1749), SITE(146224), t234661, uint32_t(6)); }); });
for (Walk t234666(listed({p_98832, r4_98833})); t234666.next();) { Value m3_98840 = t234666.now();
{
Value m22_98841 = ({ const Value t234667[] = {({ Value t234668 = get(m3_98840, NM(103), SITE(146225)); add(t234668, Value((equal(m3_98840, p_98832) ? (-0.03) : 0.03))); })}; call(F6_98733, undefined, t234667, uint32_t(1)); });
(void)({ const Value t234669 = L5_98732; ({ const Value t234670[] = {({ const Value t234671[] = {m22_98841, Value(lo_98830), Value(7.95)}; call(pt_98734, undefined, t234671, uint32_t(3)); }), ({ const Value t234672[] = {m22_98841, ro_98831, Value(7.95)}; call(pt_98734, undefined, t234672, uint32_t(3)); }), ({ const Value t234673[] = {m22_98841, ro_98831, Value(8.25)}; call(pt_98734, undefined, t234673, uint32_t(3)); }), ({ const Value t234674[] = {m22_98841, Value(lo_98830), Value(8.25)}; call(pt_98734, undefined, t234674, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t234669, NM(1749), SITE(146226), t234670, uint32_t(6)); }); });
}
}
if ((({ Value t234675 = get(q2_98730, NM(271), SITE(146227)); equal(t234675, Value((truthy(n3_98798) ? (-1.0) : 1.0))); }) && (equal(n3_98798, Value(0.0)) || equal(n3_98798, Value((num(lengthOf(get(q2_98730, NM(1710), SITE(146228)), SITE(146229))) - 1.0)))))) {
{
Value s2_98842 = (truthy(n3_98798) ? r4_98833 : p_98832);
(void)({ const Value t234676 = sc_98731; ({ const Value t234677[] = {L5_98732, s2_98842, at19_98749, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_98829), Value(3.0)}; invoke(t234676, NM(1097), SITE(146230), t234677, uint32_t(10)); }); });
(void)({ const Value t234678 = sc_98731; ({ const Value t234679[] = {L5_98732, s2_98842, at19_98749, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_98829), Value(3.0)}; invoke(t234678, NM(1097), SITE(146231), t234679, uint32_t(10)); }); });
(void)({ const Value t234680 = L5_98732; ({ const Value t234681[] = {({ const Value t234682[] = {s2_98842, Value((-5.8)), Value(10.2)}; call(pt_98734, undefined, t234682, uint32_t(3)); }), ({ const Value t234683[] = {s2_98842, Value(0.6), Value(10.2)}; call(pt_98734, undefined, t234683, uint32_t(3)); }), ({ const Value t234684[] = {s2_98842, Value(0.6), Value(11.25)}; call(pt_98734, undefined, t234684, uint32_t(3)); }), ({ const Value t234685[] = {s2_98842, Value((-5.8)), Value(11.25)}; call(pt_98734, undefined, t234685, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t234680, NM(1749), SITE(146232), t234681, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 136518
Value w16619(const Call& c) { (void)c;   const Value o_99064 = c.fn->held_()[0];  Value f3_99079 = c[0]; 
return Value((num(({ const Value t235017[] = {f3_99079}; call(o_99064, undefined, t235017, uint32_t(1)); })) - 2.2));
}
// feet 138508
Value w16802(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8112;
}
// florida 140548
Value w16873(const Call& c) { (void)c;     Value R6_100098 = c[0]; 
return (truthy(get(R6_100098, NM(1695), SITE(147850))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// strip6 142035
Value f17092(Value oa_101168, Value ob_101169, double h0_101170, double h1_101171, Value col_101172, double k_101173, Value L5_101148, Value R03_101160, Value a2_101165, Value b_101166) { if (missing(k_101173)) k_101173 = 3.0; 
(void)({ const Value t239187 = L5_101148; ({ const Value t239188[] = {({ const Value t239189[] = {a2_101165, oa_101168, Value(h0_101170)}; call(R03_101160, undefined, t239189, uint32_t(3)); }), ({ const Value t239190[] = {b_101166, ob_101169, Value(h0_101170)}; call(R03_101160, undefined, t239190, uint32_t(3)); }), ({ const Value t239191[] = {b_101166, ob_101169, Value(h1_101171)}; call(R03_101160, undefined, t239191, uint32_t(3)); }), ({ const Value t239192[] = {a2_101165, oa_101168, Value(h1_101171)}; call(R03_101160, undefined, t239192, uint32_t(3)); }), col_101172, Value(k_101173)}; invoke(t239187, NM(1749), SITE(149880), t239188, uint32_t(6)); }); });
return undefined;
}
// function 142399
Value w17160(const Call& c) { (void)c;   const Value X_101626 = c.fn->held_()[0]; const Value r4_101627 = c.fn->held_()[1];  Value q2_101629 = c[0]; 
return Value((less(X_101626, Value((num(get(q2_101629, NM(103), SITE(150561))) - num(r4_101627))), 1) && less(X_101626, add(get(q2_101629, NM(101), SITE(150562)), r4_101627), 0)));
}
// place 143100
Value w17248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102254 = c[0]; 
Value g_102255 = ({ const Value t241140 = get(self, NM(3390), SITE(151912)); ({ const Value t241141[] = {i_102254, Value(4.6)}; invoke(t241140, NM(1613), SITE(151913), t241141, uint32_t(2)); }); }); Value d_102256 = ({ Value t241142 = G.OVER3_4711; element(t241142, get(g_102255, NM(478), SITE(151914))); });
if (equal(d_102256, ({ 0.0; undefined; }))) {
return g_102255;
}
Value w_102257 = get(get(self, NM(268), SITE(151915)), NM(4), SITE(151916)); const Value t241145 = listOf(({ const Value t241143 = w_102257; ({ const Value t241144[] = {get(g_102255, NM(103), SITE(151917))}; invoke(t241143, NM(684), SITE(151918), t241144, uint32_t(1)); }); })); Value a2_102258 = element(t241145, 0.0); Value b_102259 = element(t241145, 1.0); Value R6_102260 = get(get(w_102257, NM(104), SITE(151919)), NM(675), SITE(151920));
if (!truthy(({ const Value t241146 = get(element(R6_102260, a2_102258), NM(701), SITE(151921)); truthy(t241146) ? t241146 : get(element(R6_102260, b_102259), NM(701), SITE(151922)); }))) {
return g_102255;
}
Value B14_102261 = ({ const Value t241147[] = {w_102257, get(g_102255, NM(103), SITE(151923))}; call(G.far3_1205, undefined, t241147, uint32_t(2)); }); Value r4_102262 = ({ const Value t241148[] = {get(g_102255, NM(492), SITE(151924)), Value(6.0), Value(0.0)}; call(G.hash_268, undefined, t241148, uint32_t(3)); }); Value z_102263 = (equal(get(g_102255, NM(478), SITE(151927)), TX(12363)) ? Value(Jmin(470.0, (num(B14_102261) * (0.5 + (0.14 * num(r4_102262)))))) : (equal(get(g_102255, NM(478), SITE(151926)), TX(12383)) ? ({ const Value t241149[] = {Value((150.0 + (230.0 * num(r4_102262)))), Value(150.0), Value(Jmax(150.0, (num(B14_102261) - 60.0)))}; call(G.clamp4_264, undefined, t241149, uint32_t(3)); }) : (equal(get(g_102255, NM(478), SITE(151925)), TX(12366)) ? Value(Jmax(300.0, num(add(B14_102261, Value(26.0))))) : add(B14_102261, d_102256))));
return (truthy(({ const bool t241152 = less(z_102263, Value(128.0), 0); t241152 ? Value(t241152) : ({ const Value t241151 = d_102256; !truthy(t241151) ? t241151 : Value(less(z_102263, Value(210.0), 0)); }); })) ? g_102255 : ({ Obj* t241150 = object(3); copyInto(t241150, g_102255); t241150->put(NM(493), z_102263); t241150->put(NM(1746), Value(1.0)); Value{t241150}; }));
}
// function 145521
Value w17421(const Call& c) { (void)c;     Value o_102967 = c[0]; 
return made(SHAPE(2376), {get(get(o_102967, NM(495), SITE(153525)), NM(103), SITE(153526)), get(o_102967, NM(124), SITE(153527))});
}
// outline 146623
Value w17543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103578 = c[0]; Value l_103579 = c[1]; 
Value S44_103580 = ({ const Value t244355 = self; Value t244354 = get(t244355, NM(103), SITE(154769)); if (!truthy(t244354)) { t244354 = ({ const Value t244356[] = {Value((54.0 * G.MOST14_4822))}; construct(global(NM(205), SITE(154771)), t244356, uint32_t(1)); }); set(t244355, NM(103), t244354, SITE(154770)); } t244354; });
double j_103581 = 0.0;
for (Walk t244357(l_103579); t244357.next();) { Value p_103582 = t244357.now();
{
if (((less(get(p_103582, NM(57), SITE(154772)), Value(160.0), 1) || less(get(p_103582, NM(57), SITE(154773)), Value(1.4), 0)) || ({ Value t244358 = get(p_103582, NM(116), SITE(154774)); equal(t244358, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_103583 = ({ Value t244359 = add(get(p_103582, NM(116), SITE(154775)), Value(0.02)); (num(t244359) / G.COLS4_4821); }); double u1_103584 = ({ Value t244360 = add(get(p_103582, NM(116), SITE(154776)), Value(0.98)); (num(t244360) / G.COLS4_4821); });
for (Walk t244361(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244361.next();) { const Value t244362 = listOf(t244361.now()); Value u_103585 = element(t244362, 0.0); Value v_103586 = element(t244362, 1.0);
{
(void)({ double t244365 = ({ const double t244363 = j_103581; j_103581 = (t244363 + 1.0); t244363; }); ({ const Value t244364 = get(p_103582, NM(7), SITE(154777)); put(S44_103580, Value(t244365), t244364); t244364; }); });
(void)({ double t244368 = ({ const double t244366 = j_103581; j_103581 = (t244366 + 1.0); t244366; }); ({ const Value t244367 = get(p_103582, NM(8), SITE(154778)); put(S44_103580, Value(t244368), t244367); t244367; }); });
(void)({ double t244371 = ({ const double t244369 = j_103581; j_103581 = (t244369 + 1.0); t244369; }); ({ const Value t244370 = get(p_103582, NM(4), SITE(154779)); put(S44_103580, Value(t244371), t244370); t244370; }); });
(void)({ double t244375 = ({ const double t244373 = j_103581; j_103581 = (t244373 + 1.0); t244373; }); ({ const double t244374 = (({ double t244372 = (truthy(u_103585) ? 1.0 : 0.0); (t244372 == (less(get(p_103582, NM(1192), SITE(154780)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_103584 : u0_103583); put(S44_103580, Value(t244375), Value(t244374)); t244374; }); });
(void)({ double t244380 = ({ const double t244378 = j_103581; j_103581 = (t244378 + 1.0); t244378; }); ({ const double t244379 = ({ Value t244377 = ({ Value t244376 = get(p_103582, NM(126), SITE(154781)); add(t244376, Value((truthy(v_103586) ? 0.96 : 0.0))); }); (num(t244377) / G.KINDS2_1033); }); put(S44_103580, Value(t244380), Value(t244379)); t244379; }); });
(void)({ double t244384 = ({ const double t244382 = j_103581; j_103581 = (t244382 + 1.0); t244382; }); ({ const double t244383 = ({ double t244381 = (num(u_103585) - 0.5); (t244381 * G.WIDE13_4820); }); put(S44_103580, Value(t244384), Value(t244383)); t244383; }); });
(void)({ double t244388 = ({ const double t244386 = j_103581; j_103581 = (t244386 + 1.0); t244386; }); ({ const double t244387 = (truthy(v_103586) ? 0.0 : ({ double t244385 = G.HIGH4_4819; (t244385 * (1.0 - (5.0 / G.H6_4818))); })); put(S44_103580, Value(t244388), Value(t244387)); t244387; }); });
(void)({ const double t244390 = 0.0; put(S44_103580, Value(({ const double t244389 = j_103581; j_103581 = (t244389 + 1.0); t244389; })), Value(t244390)); t244390; });
(void)({ const double t244392 = 0.0; put(S44_103580, Value(({ const double t244391 = j_103581; j_103581 = (t244391 + 1.0); t244391; })), Value(t244392)); t244392; });
}
}
}
}
(void)({ const double t244393 = j_103581; set(self, NM(3584), Value(t244393), SITE(154782)); t244393; });
(void)({ const Value t244395 = ({ Arr* t244394 = array(1); spread(t244394, get(A3_103578, NM(287), SITE(154783))); Value{t244394}; }); set(self, NM(3585), t244395, SITE(154784)); t244395; });
return undefined;
}
// function 147869
Value w17610(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104018 = c.fn->held_()[0]; const Value H7_104007 = c.fn->held_()[1];   
return ({ const Value t245742[] = {o_104018, H7_104007}; call(G.stands2_4901, undefined, t245742, uint32_t(2)); });
}
// after 148579
Value w17652(const Call& c) { Globals& G = *now_; (void)c;     Value L5_104322 = c[0]; 
Value T6_104323 = get(L5_104322, NM(1434), SITE(156506));
{ double i_104324 = 0.0;
for (; ({ double t246316 = i_104324; less(Value(t246316), lengthOf(T6_104323, SITE(156507)), 0); }); (void)(i_104324 = (i_104324 + 4.0))) {
{
(void)({ double t246318 = i_104324; ({ const Value t246317 = element(G.DARK15_4941, 0.0); put(T6_104323, Value(t246318), t246317); t246317; }); });
(void)({ double t246320 = (i_104324 + 1.0); ({ const Value t246319 = element(G.DARK15_4941, 1.0); put(T6_104323, Value(t246320), t246319); t246319; }); });
(void)({ double t246322 = (i_104324 + 2.0); ({ const Value t246321 = element(G.DARK15_4941, 2.0); put(T6_104323, Value(t246322), t246321); t246321; }); });
}
} }
(void)({ const Value t246323 = G.FAR12_4942; set(L5_104322, NM(579), t246323, SITE(156508)); t246323; });
(void)({ const Value t246324 = G.DARK15_4941; set(L5_104322, NM(13), t246324, SITE(156509)); t246324; });
(void)({ const Value t246325 = G.DARK15_4941; set(L5_104322, NM(159), t246325, SITE(156510)); t246325; });
(void)({ const Value t246326 = G.FAR12_4942; set(L5_104322, NM(524), t246326, SITE(156511)); t246326; });
(void)({ const Value t246327 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_104322, NM(104), t246327, SITE(156512)); t246327; });
(void)({ const Value t246328 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_104322, NM(49), t246328, SITE(156513)); t246328; });
(void)({ const Value t246329 = G.FAR12_4942; set(L5_104322, NM(57), t246329, SITE(156514)); t246329; });
(void)({ const Value t246330 = Value(function(w17653, "", 0, {}, 2)); set(L5_104322, NM(626), t246330, SITE(156515)); t246330; });
(void)({ const Value t246331 = Value(function(w17654, "", 0, {}, 2)); set(L5_104322, NM(1438), t246331, SITE(156516)); t246331; });
(void)({ const Value t246332 = Value(function(w17655, "", 0, {}, 2)); set(L5_104322, NM(602), t246332, SITE(156517)); t246332; });
(void)({ const Value t246333 = Value(function(w17656, "", 0, {}, 2)); set(L5_104322, NM(533), t246333, SITE(156518)); t246333; });
(void)({ const Value t246334 = Value(function(w17657, "", 1, {}, 2)); set(L5_104322, NM(193), t246334, SITE(156519)); t246334; });
(void)({ const Value t246335 = Value(function(w17658, "", 1, {}, 2)); set(L5_104322, NM(66), t246335, SITE(156520)); t246335; });
(void)({ const Value t246336 = Value(function(w17659, "", 1, {}, 2)); set(L5_104322, NM(239), t246336, SITE(156521)); t246336; });
(void)({ const Value t246337 = get(L5_104322, NM(193), SITE(156522)); set(L5_104322, NM(651), t246337, SITE(156523)); t246337; });
(void)({ const double t246338 = 0.3; set(L5_104322, NM(576), Value(t246338), SITE(156524)); t246338; });
(void)({ const double t246339 = 0.7; set(L5_104322, NM(607), Value(t246339), SITE(156525)); t246339; });
(void)({ const double t246340 = 0.62; set(L5_104322, NM(65), Value(t246340), SITE(156526)); t246340; });
(void)({ const double t246341 = (-4.0); set(L5_104322, NM(630), Value(t246341), SITE(156527)); t246341; });
(void)({ const double t246342 = (-4.0); set(L5_104322, NM(605), Value(t246342), SITE(156528)); t246342; });
(void)({ const double t246356 = ({ const double t246355 = ({ const double t246354 = ({ const double t246353 = ({ const double t246352 = ({ const double t246351 = ({ const double t246350 = ({ const double t246349 = ({ const double t246348 = ({ const double t246347 = ({ const double t246346 = ({ const double t246345 = ({ const double t246344 = ({ const double t246343 = 0.0; set(L5_104322, NM(561), Value(t246343), SITE(156529)); t246343; }); set(L5_104322, NM(1432), Value(t246344), SITE(156530)); t246344; }); set(L5_104322, NM(1440), Value(t246345), SITE(156531)); t246345; }); set(L5_104322, NM(859), Value(t246346), SITE(156532)); t246346; }); set(L5_104322, NM(359), Value(t246347), SITE(156533)); t246347; }); set(L5_104322, NM(227), Value(t246348), SITE(156534)); t246348; }); set(L5_104322, NM(1246), Value(t246349), SITE(156535)); t246349; }); set(L5_104322, NM(68), Value(t246350), SITE(156536)); t246350; }); set(L5_104322, NM(1431), Value(t246351), SITE(156537)); t246351; }); set(L5_104322, NM(606), Value(t246352), SITE(156538)); t246352; }); set(L5_104322, NM(863), Value(t246353), SITE(156539)); t246353; }); set(L5_104322, NM(1439), Value(t246354), SITE(156540)); t246354; }); set(L5_104322, NM(585), Value(t246355), SITE(156541)); t246355; }); set(L5_104322, NM(575), Value(t246356), SITE(156542)); t246356; });
(void)({ const Value t246357 = listed({Value(0.0), Value(0.0)}); set(L5_104322, NM(1318), t246357, SITE(156543)); t246357; });
(void)({ const Value t246358 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_104322, NM(349), t246358, SITE(156544)); t246358; });
(void)({ const double t246359 = 0.55; set(L5_104322, NM(563), Value(t246359), SITE(156545)); t246359; });
(void)({ const Value t246360 = made(SHAPE(417), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_104322, NM(234), t246360, SITE(156546)); t246360; });
(void)({ G.mixc3_2555; undefined; });
return undefined;
}
// add11 149654
Value f17774(double e_105025, Value col_105026, Value c2_105011) { 
{ double i_105027 = 0.0;
for (; (i_105027 < 3.0); (i_105027 = (i_105027 + 1.0))) {
(void)({ const Value t248467 = c2_105011; const Value t248468 = Value(i_105027); const Value t248469 = element(t248467, t248468); const Value t248470 = add(t248469, Value((e_105025 * num(element(col_105026, i_105027))))); put(t248467, t248468, t248470); t248470; });
} }
return undefined;
}
// size 149796
Value w17792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105137 = c[0]; 
Value s2_105138 = get(self, NM(103), SITE(158533));
(void)(px3_105137 = Value(Jround(num(px3_105137))));
if (({ Value t248630 = get(s2_105138, NM(4), SITE(158534)); !equal(t248630, px3_105137); })) {
{
(void)({ const Value t248632 = ({ const Value t248631 = px3_105137; set(s2_105138, NM(140), t248631, SITE(158535)); t248631; }); set(s2_105138, NM(4), t248632, SITE(158536)); t248632; });
(void)({ const double t248633 = 1.0; set(s2_105138, NM(550), Value(t248633), SITE(158537)); t248633; });
(void)({ const bool t248634 = true; set(s2_105138, NM(2569), Value(t248634), SITE(158538)); t248634; });
}
}
return undefined;
}
// foot5 149839
Value w17804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_105156 = c[0]; Value i_105157 = c[1]; Value C7_105158 = c[2]; 
Value w_105159 = get(C7_105158, NM(150), SITE(158559)); Value y_105160 = ({ const Value t248653 = G.Cab_4983; ({ const Value t248654[] = {i_105157}; invoke(t248653, NM(3694), SITE(158560), t248654, uint32_t(1)); }); });
if (!equal(i_105157, Value(5.0))) {
{
Value d_105161 = glue({TX(89), Value((num(get(w_105159, NM(7), SITE(158561))) - 4.2)), TX(1), y_105160, TX(69), add(get(w_105159, NM(7), SITE(158562)), Value(4.2)), TX(1), y_105160, TX(69), add(get(w_105159, NM(7), SITE(158563)), Value(5.4)), TX(14018), Value((num(get(w_105159, NM(7), SITE(158564))) - 5.4)), TX(14019)});
(void)({ const Value t248655 = P15_105156; ({ const Value t248656[] = {d_105161, Value((num(get(w_105159, NM(7), SITE(158565))) - 5.0)), add(get(w_105159, NM(7), SITE(158566)), Value(5.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t248655, NM(131), SITE(158567), t248656, uint32_t(4)); }); });
}
}
(void)({ const Value t248657 = P15_105156; ({ const Value t248658[] = {TX(14020), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.22), TX(70), Value(0.3)}), listed({Value(0.44), TX(70), Value(0.93)}), listed({Value(0.6), TX(70), Value(1.0)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t248657, NM(127), SITE(158568), t248658, uint32_t(4)); }); });
return undefined;
}
// P14 151139
Value w17893(const Call& c) { (void)c;     Value kind3_105840 = c[0]; Value out10_105841 = c[1]; Value sill3_105842 = c[2]; Value top3_105843 = c[3]; Value eng_105844 = c[4]; Value deg_105845 = c[5]; Value hz_105846 = c[6]; Value shake_105847 = c[7]; Value order3_105848 = c[8]; Value more8_105849 = c[9]; 
return ({ Obj* t250210 = object(10); t250210->put(NM(83), kind3_105840); t250210->put(NM(143), out10_105841); t250210->put(NM(796), sill3_105842); t250210->put(NM(13), top3_105843); t250210->put(NM(2134), eng_105844); t250210->put(NM(2061), deg_105845); t250210->put(NM(2690), hz_105846); t250210->put(NM(2437), shake_105847); t250210->put(NM(3732), order3_105848); copyInto(t250210, more8_105849); Value{t250210}; });
}
// crossed 151345
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value o_105904 = c[0]; Value u_105905 = c[1]; 
(void)({ const Value t250320[] = {o_105904, Value(G.STAND2_5034), Value((-3.0)), Value(8.0), TX(1396), TX(1396)}; call(G.pose3_5050, undefined, t250320, uint32_t(6)); });
(void)({ const Value t250321 = o_105904; const Value t250322 = Value(2.0); const Value t250323 = element(t250321, t250322); const Value t250324 = add(t250323, Value(({ double t250325 = (std::sin((num(u_105905) * 3.0)) * 2.0); (t250325 * G.D6_5011); }))); put(t250321, t250322, t250324); t250324; });
return undefined;
}
// act 151957
Value w17949(const Call& c) { (void)c;     Value n3_106037 = c[0]; Value d_106038 = c[1]; 
return made(SHAPE(2453), {TX(14031), n3_106037, d_106038});
}
// call_ 152376
Value f17990(double n3_106250) { Globals& G = *now_; 
return listed({({ const Value t251549[] = {TX(498)}; call(G.has6_5072, undefined, t251549, uint32_t(1)); }), ({ const Value t251550[] = {TX(498), Value(n3_106250)}; call(G.act_5069, undefined, t251550, uint32_t(2)); }), ({ const Value t251551[] = {TX(2)}; call(G.has6_5072, undefined, t251551, uint32_t(1)); })});
}
// function 159209
Value w18569(const Call& c) { (void)c;   const Value young2_109131 = c.fn->held_()[0];  Value o_109143 = c[0]; 
return ({ const Value t260626[] = {element(o_109143, 0.0)}; call(young2_109131, undefined, t260626, uint32_t(1)); });
}
// function 159621
Value w18677(const Call& c) { (void)c;     Value e_109345 = c[0]; 
return Value((({ Value t261625 = ({ const Value t261621 = e_109345; ({ const Value t261622[] = {TX(646)}; invoke(t261621, NM(81), SITE(170459), t261622, uint32_t(1)); }); }); (num(t261625) * num(({ const Value t261623 = e_109345; ({ const Value t261624[] = {Value((-1.0)), Value(4.0)}; invoke(t261623, NM(651), SITE(170460), t261624, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159700
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value e_109417 = c[0]; 
return Value((({ Value t262116 = ({ const Value t262113 = e_109417; ({ const Value t262114[] = {TX(492)}; invoke(t262113, NM(81), SITE(170685), t262114, uint32_t(1)); }); }); (num(t262116) * num(({ const Value t262115[] = {e_109417}; call(G.work_5329, undefined, t262115, uint32_t(1)); }))); }) * 0.22));
}
// open7 159756
Value w18803(const Call& c) { (void)c;     Value a2_109471 = c[0]; Value b_109472 = c[1]; Value t262517 = c[2]; if (t262517.undef()) t262517 = Value(8.0); Value t_109473 = t262517; 
return Value(function(w18804, "", 1, {a2_109471, b_109472, t_109473}, 2));
}
// function 159777
Value w18815(const Call& c) { Globals& G = *now_; (void)c;     Value e_109486 = c[0]; 
return Value(({ Value t262538 = ({ const Value t262537[] = {get(e_109486, NM(578), SITE(170889)), Value(2.0), Value(5.0)}; call(G.up3_5324, undefined, t262537, uint32_t(3)); }); (num(t262538) * num(get(e_109486, NM(576), SITE(170890)))); }));
}
// function 159792
Value w18829(const Call& c) { (void)c;     Value e_109500 = c[0]; 
return Value(1.0);
}
// function 159902
Value w18888(const Call& c) { (void)c;     Value e_109564 = c[0]; 
return Value(({ Value t262975 = ({ const Value t262971 = e_109564; ({ const Value t262972[] = {TX(179), TX(628), TX(492), TX(2100), TX(13078)}; invoke(t262971, NM(81), SITE(171104), t262972, uint32_t(5)); }); }); (num(t262975) * ({ double t262974 = ({ double t262973 = (num(get(e_109564, NM(4064), SITE(171105))) * 2.0); (t262973 + (num(get(e_109564, NM(426), SITE(171106))) * 1.8)); }); (t262974 + (0.25 * num(get(e_109564, NM(576), SITE(171107))))); })); }));
}
// function 159948
Value w18931(const Call& c) { (void)c;     Value e_109607 = c[0]; 
return Value((({ double t263241 = ({ Value t263238 = ({ const Value t263235 = e_109607; ({ const Value t263236[] = {TX(2054), TX(496)}; invoke(t263235, NM(81), SITE(171257), t263236, uint32_t(2)); }); }); (num(t263238) * num(({ Value t263237 = get(e_109607, NM(607), SITE(171258)); add(t263237, Value((0.4 * num(get(e_109607, NM(426), SITE(171259)))))); }))); }); (t263241 * num(add(Value(0.6), ({ const Value t263239 = e_109607; ({ const Value t263240[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t263239, NM(678), SITE(171260), t263240, uint32_t(3)); }); })))); }) * 1.2));
}
// function 159950
Value w18933(const Call& c) { (void)c;     Value e_109609 = c[0]; 
return Value(({ double t263255 = ({ Value t263252 = ({ const Value t263249 = e_109609; ({ const Value t263250[] = {TX(2054), TX(3653), TX(1966)}; invoke(t263249, NM(81), SITE(171265), t263250, uint32_t(3)); }); }); (num(t263252) * num(({ Value t263251 = get(e_109609, NM(607), SITE(171266)); add(t263251, Value((0.6 * num(get(e_109609, NM(426), SITE(171267)))))); }))); }); (t263255 * num(({ const Value t263253 = e_109609; ({ const Value t263254[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t263253, NM(678), SITE(171268), t263254, uint32_t(3)); }); }))); }));
}
// spl 160095
Value w18996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_109699 = c[0]; Value x_109700 = c[1]; Value z_109701 = c[2]; Value t263779 = c[3]; if (t263779.undef()) t263779 = Value(0.0); Value h4_109702 = t263779; 
Value e_109703 = get(self, NM(549), SITE(171602)); double d_109704 = Jmax(5.0, Jhypot({(num(x_109700) - num(get(self, NM(1911), SITE(171603)))), num(z_109701), num(h4_109702)})); double low9_109705 = (less(h4_109702, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t263788 = ({ double t263786 = ({ double t263785 = (num(L5_109699) - (20.0 * std::log10(d_109704))); (t263785 - (low9_109705 * Jmin(9.0, (d_109704 * (truthy(({ const Value t263784 = ({ const Value t263780 = get(e_109703, NM(4073), SITE(171604)); ({ const Value t263781[] = {TX(2054)}; invoke(t263780, NM(84), SITE(171605), t263781, uint32_t(1)); }); }); truthy(t263784) ? t263784 : ({ const Value t263782 = get(e_109703, NM(4073), SITE(171606)); ({ const Value t263783[] = {TX(34)}; invoke(t263782, NM(84), SITE(171607), t263783, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t263786 - (truthy(get(e_109703, NM(4075), SITE(171608))) ? (Jmin(7.0, (1.5 + (d_109704 * 0.008))) * low9_109705) : 0.0)); }); (t263788 - (3.0 * num(({ const Value t263787[] = {Value(((num(get(e_109703, NM(578), SITE(171609))) - 4.0) / 8.0))}; call(G.lim4_5345, undefined, t263787, uint32_t(1)); })))); }));
}
// thunder 160366
Value w19031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264334 = c[0]; if (t264334.undef()) t264334 = Value(0.0); Value wait_109839 = t264334; 
(void)({ const Value t264335 = get(self, NM(2162), SITE(172144)); ({ const Value t264336[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172145)), wait_109839), Value(function(w19032, "do", 0, {self}, 2))})}; invoke(t264335, NM(2), SITE(172146), t264336, uint32_t(1)); }); });
return undefined;
}
// function 160800
Value w19078(const Call& c) { (void)c;     Value v_110042 = c[0]; 
return Value((less(get(v_110042, NM(83), SITE(172824)), Value(10.0), 3) && less(get(v_110042, NM(83), SITE(172825)), Value(13.0), 2)));
}
// function 161232
Value w19130(const Call& c) { (void)c;   const Value c2_110212 = c.fn->held_()[0];  Value b_110213 = c[0]; 
return ({ const Value t265718 = b_110213; !truthy(t265718) ? t265718 : ({ const Value t265717[] = {Value(function(w19131, "", 2, {c2_110212, b_110213}, 2))}; construct(global(NM(3240), SITE(173460)), t265717, uint32_t(1)); }); });
}
// gain2 161662
Value f19167(Value c2_110392) { 
Value g2_110426 = ({ const Value t266392 = c2_110392; invoke(t266392, NM(4044), SITE(174108), nullptr, uint32_t(0)); });
(void)({ const double t266393 = 0.0; set(get(g2_110426, NM(870), SITE(174109)), NM(114), Value(t266393), SITE(174110)); t266393; });
return g2_110426;
}
// function 162192
Value w19245(const Call& c) { (void)c;     Value q2_110676 = c[0]; 
return Value(less(element(q2_110676, 1.0), Value(0.0), 1));
}
// function 162261
Value w19268(const Call& c) { (void)c;     Value w_110742 = c[0]; 
return get(w_110742, NM(2075), SITE(174956));
}
// function 164128
Value w19464(const Call& c) { (void)c;      
return Value(0.0);
}
// near12 164509
Value w19514(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112008 = c[0]; 
return (less(m3_112008, Value((truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t270705 = ({ const Value t270704[] = {m3_112008}; call(G.far6_5435, undefined, t270704, uint32_t(1)); }); ({ const Value t270706[] = {Value(1.0)}; invoke(t270705, NM(437), SITE(177742), t270706, uint32_t(1)); }); }), TX(67), call(G.LEN_5436, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_112008) * 1.0936) / 10.0)) * 10.0)), TX(14635)}) : glue({Value((Jround((num(m3_112008) / 10.0)) * 10.0)), TX(1964)})));
}
// well 164539
Value w19518(const Call& c) { Globals& G = *now_; (void)c;     Value n3_112013 = c[0]; 
return (less(n3_112013, Value(60.0), 1) ? G.GREEN8_5430 : (less(n3_112013, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(177747)) : get(G.C_30, NM(24), SITE(177748))));
}
// function 165108
Value w19561(const Call& c) { (void)c;     Value q2_112197 = c[0]; 
return Value((equal(get(q2_112197, NM(83), SITE(178307)), TX(54)) || equal(get(q2_112197, NM(83), SITE(178308)), TX(55))));
}
// function 166513
Value w19665(const Call& c) { (void)c;     Value q2_112732 = c[0]; 
return get(q2_112732, NM(1072), SITE(180050));
}
// d 167407
Value f19748(Value m4_113024) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(181702)), Value(1.0), 0) ? (less(m4_113024, Value(800.0), 1) ? add(({ const Value t274411 = Value((num(m4_113024) / 1609.34)); ({ const Value t274412[] = {Value(1.0)}; invoke(t274411, NM(437), SITE(181700), t274412, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m4_113024) * 1.0936) / 10.0)) * 10.0)), TX(14635))) : (less(m4_113024, Value(1000.0), 3) ? add(({ const Value t274413 = Value((num(m4_113024) / 1000.0)); ({ const Value t274414[] = {Value(1.0)}; invoke(t274413, NM(437), SITE(181701), t274414, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m4_113024) / 10.0)) * 10.0)), TX(1964))));
}
Value w19748(const Call& c) { (void)c;  return Value(f19748(c[0])); }
// flat12 167684
Value w19772(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113137 = c.fn->held_()[0]; const Value box11_113153 = c.fn->held_()[1]; const Value st6_113152 = c.fn->held_()[2];   
return f2261(x_113137, box11_113153, get(self, NM(500), SITE(182967)), st6_113152);
}
// function 169008
Value w19911(const Call& c) { (void)c;     Value a2_113825 = c[0]; 
return listed({element(a2_113825, 0.0), element(a2_113825, 2.0)});
}
// bump 170250
Value w20018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_114245 = c[0]; 
Value m3_114246 = get(self, NM(1062), SITE(185489));
if (truthy(({ const Value t278082 = ({ const Value t278081 = get(m3_114246, NM(143), SITE(185490)); truthy(t278081) ? t278081 : Value(!equal(get(get(self, NM(219), SITE(185491)), NM(1912), SITE(185492)), TX(2896))); }); truthy(t278082) ? t278082 : Value(less(Value(std::fabs(num(dv3_114245))), get(self, NM(735), SITE(185493)), 0)); }))) {
return undefined;
}
if (({ Value t278083 = G.WALL6_5197; f5434(m3_114246, t278083, Value(std::fabs(num(dv3_114245))), get(self, NM(3879), SITE(185494))); })) {
({ const Value t278084 = get(self, NM(1070), SITE(185495)); const Value t278086 = get(t278084, NM(126), SITE(185496)); const double t278087 = (num(t278086) + 1.0); set(t278084, NM(126), Value(t278087), SITE(185497)); t278087; });
}
return undefined;
}
// cap2 171119
Value w20046(const Call& c) { (void)c;     Value t_114375 = c[0]; 
return ({ Value t278509 = ({ const Value t278506 = element(t_114375, 0.0); invoke(t278506, NM(1689), SITE(186003), nullptr, uint32_t(0)); }); add(t278509, ({ const Value t278507 = t_114375; ({ const Value t278508[] = {Value(1.0)}; invoke(t278507, NM(74), SITE(186004), t278508, uint32_t(1)); }); })); });
}
// lines 171429
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value x_114464 = c[0]; 
return ({ Arr* t278550 = array(13); t278550->push(listed({TX(2), TX(15295)})); t278550->push(listed({TX(14929), TX(15296), TX(14045)})); t278550->push(listed({TX(248), TX(15297)})); t278550->push(listed({TX(2650), TX(15298), TX(15299)})); spread(t278550, (truthy(({ const Value t278551[] = {x_114464}; call(G.told2_5666, undefined, t278551, uint32_t(1)); })) ? listed({listed({TX(2650), TX(15300), TX(117)})}) : (equal(get(get(x_114464, NM(116), SITE(186092)), NM(2195), SITE(186093)), TX(3232)) ? listed({listed({TX(2650), TX(15301), TX(117)})}) : (truthy(get(get(x_114464, NM(116), SITE(186090)), NM(2195), SITE(186091))) ? listed({listed({TX(2650), TX(15302), TX(117)})}) : Value(array()))))); t278550->push(listed({TX(14929), TX(15303), TX(4836)})); spread(t278550, (truthy(get(get(x_114464, NM(116), SITE(186094)), NM(4304), SITE(186095))) ? listed({listed({TX(2), TX(15304)}), listed({TX(2650), TX(15305), TX(15306)}), listed({TX(2), TX(15307)}), listed({TX(2650), TX(15308), TX(15309)})}) : listed({listed({TX(248), TX(15310)}), listed({TX(2), TX(15311)}), listed({TX(2650), TX(15312), TX(15309)}), listed({TX(2650), TX(15313), TX(15309)}), listed({TX(2650), TX(15314), TX(6779)}), listed({TX(2650), TX(15315), TX(6779)})}))); t278550->push(listed({TX(248), TX(15316)})); t278550->push(listed({TX(2650), TX(15317), TX(117)})); t278550->push(listed({TX(2650), TX(15318), TX(117)})); t278550->push(listed({TX(248), TX(15319)})); t278550->push(listed({TX(2), TX(15320)})); t278550->push(listed({TX(2650), TX(15321), TX(117)})); Value{t278550}; });
}
// then 171506
Value w20164(const Call& c) { (void)c;     Value x_114481 = c[0]; Value k_114482 = c[1]; 
return (equal(k_114482, TX(14030)) ? listed({listed({TX(2649), TX(15395), TX(117)})}) : listed({listed({TX(2649), TX(15396), TX(15397)})}));
}
// none 171536
Value w20175(const Call& c) { (void)c;      
return TX(15418);
}
// tease 171701
Value w20225(const Call& c) { (void)c;      
return TX(15598);
}
// none 171801
Value w20247(const Call& c) { (void)c;     Value x_114565 = c[0]; 
(void)({ const Value t278636 = TX(3239); set(get(get(x_114565, NM(103), SITE(186217)), NM(2197), SITE(186218)), NM(101), t278636, SITE(186219)); t278636; });
return TX(15692);
}
// lines 171930
Value w20288(const Call& c) { (void)c;      
return listed({listed({TX(3881), TX(15870), TX(14954)}), listed({TX(15871), TX(15872), TX(15873)}), listed({TX(2), TX(15874)}), listed({TX(15871), TX(15875), TX(15876)})});
}
// note 172754
Value w20389(const Call& c) { (void)c;     Value s2_114749 = c[0]; Value text2_114750 = c[1]; Value t278837 = c[2]; if (t278837.undef()) t278837 = TX(2); Value tone3_114751 = t278837; 
(void)({ const Value t278838 = get(s2_114749, NM(2278), SITE(186458)); ({ const Value t278839[] = {made(SHAPE(2810), {get(s2_114749, NM(678), SITE(186459)), get(s2_114749, NM(2121), SITE(186460)), text2_114750, tone3_114751})}; invoke(t278838, NM(2), SITE(186461), t278839, uint32_t(1)); }); });
if (less(lengthOf(get(s2_114749, NM(2278), SITE(186462)), SITE(186463)), Value(900.0), 1)) {
(void)({ const Value t278840 = get(s2_114749, NM(2278), SITE(186464)); invoke(t278840, NM(224), SITE(186465), nullptr, uint32_t(0)); });
}
return undefined;
}
// plus 172769
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value v_114757 = c[0]; 
return ({ Value t278852 = (less(v_114757, Value(0.0), 1) ? TX(2973) : TX(2)); add(t278852, ({ const Value t278851[] = {v_114757}; call(G.money_5709, undefined, t278851, uint32_t(1)); })); });
}
// coatFor 172823
Value w20405(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_114781 = c[0]; Value i_114782 = c[1]; Value id_114783 = c[2]; 
Value q2_114784 = ({ const Value t278880[] = {seed2_114781, id_114783, Value(1.0)}; call(G.die_5797, undefined, t278880, uint32_t(3)); }); Value r4_114785 = ({ const Value t278881[] = {seed2_114781, id_114783, Value(2.0)}; call(G.die_5797, undefined, t278881, uint32_t(3)); }); Value l_114786 = ({ const Value t278885 = ({ Value t278883; t278883 = ({ const Value t278884 = element(G.PAINTS_371, i_114782); if (t278884.none()) goto L278882; lengthOf(t278884, SITE(186493)); }); L278882: t278883; }); truthy(t278885) ? t278885 : Value(1.0); });
return (less(q2_114784, Value(0.86), 0) ? Value(std::floor(({ double t278886 = (((num(r4_114785) * num(r4_114785)) * 0.55) * num(l_114786)); (t278886 + ((num(r4_114785) * 0.45) * num(l_114786))); }))) : (less(q2_114784, Value(0.97), 0) ? get(({ Value t278887 = G.PLAIN2_376; element(t278887, std::floor((num(r4_114785) * num(lengthOf(G.PLAIN2_376, SITE(186494)))))); }), NM(186), SITE(186495)) : (less(r4_114785, Value(0.7), 0) ? TX(3034) : TX(15923))));
}
// ok 173454
Value w20561(const Call& c) { (void)c;     Value s2_115014 = c[0]; 
return ({ const Value t279323 = get(s2_115014, NM(1508), SITE(186821)); ({ const Value t279324[] = {Value(function(w20562, "", 1, {s2_115014}, 2))}; invoke(t279323, NM(73), SITE(186822), t279324, uint32_t(1)); }); });
}
// jobShow 173507
Value w20601(const Call& c) { (void)c;     Value s2_115044 = c[0]; 
return ({ const Value t279380 = get(s2_115044, NM(233), SITE(186873)); truthy(t279380) ? t279380 : null; });
}
// place6 175446
Value w20761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115454 = c[0]; 
for (Walk t280814(listed({TX(3893), TX(3654), TX(15955)})); t280814.next();) { Value c2_115455 = t280814.now();
{
Value l_115456 = f5783(s2_115454, c2_115455); Value k_115457 = ({ const Value t280815 = l_115456; ({ const Value t280816[] = {Value(function(w20762, "", 1, {}, 2))}; invoke(t280815, NM(711), SITE(187970), t280816, uint32_t(1)); }); });
if (less(k_115457, Value(0.0), 3)) {
return glue({({ const Value t280817[] = {add(k_115457, Value(1.0))}; call(G.nth_5941, undefined, t280817, uint32_t(1)); }), TX(3787), get(element(G.CLASSES_5756, c2_115455), NM(91), SITE(187971))});
}
}
}
return TX(2);
}
// whoHas 175543
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115502 = c[0]; Value c2_115503 = c[1]; 
return (({ Value t280911 = ({ Value t280909; t280909 = ({ const Value t280910 = get(c2_115503, NM(81), SITE(188101)); if (t280910.none()) goto L280908; element(t280910, 1.0); }); L280908: t280909; }); equal(t280911, get(c2_115503, NM(143), SITE(188102))); }) ? glue({get(({ Value t280907 = G.HANDS_5754; element(t280907, element(get(c2_115503, NM(81), SITE(188099)), 0.0)); }), NM(91), SITE(188100)), TX(16283)}) : TX(16284));
}
// function 175677
Value w20871(const Call& c) { (void)c;   const Value c2_115640 = c.fn->held_()[0];  Value f3_115680 = c[0]; 
return Value(!equal(f3_115680, get(c2_115640, NM(2140), SITE(189133))));
}
// function 175677
Value w20872(const Call& c) { (void)c;   const Value c2_115640 = c.fn->held_()[0]; const Value gone2_115644 = c.fn->held_()[1];  Value f3_115681 = c[0]; 
return ({ const Value t281933 = listed({TX(3154), TX(3160)}); ({ const Value t281934[] = {Value(function(w20873, "", 1, {c2_115640, f3_115681, gone2_115644}, 2))}; invoke(t281933, NM(16), SITE(189134), t281934, uint32_t(1)); }); });
}
// function 175734
Value w20912(const Call& c) { (void)c;     Value x_115749 = c[0]; Value k_115750 = c[1]; 
return listed({add(k_115750, Value(1.0)), get(x_115749, NM(91), SITE(189427)), get(x_115749, NM(2274), SITE(189428)), get(x_115749, NM(2296), SITE(189429))});
}
// race 175829
Value w20958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115823 = c[0]; const Value t282337 = c[1]; needObject(t282337); Value began_115824 = get(t282337, NM(3056), SITE(189563)); Value done2_115825 = get(t282337, NM(1072), SITE(189564)); Value home2_115826 = get(t282337, NM(715), SITE(189565)); 
const Value t282338 = get(self, NM(3851), SITE(189566)); needObject(t282338); Value S44_115827 = get(t282338, NM(846), SITE(189567)); Value applyCar2_115828 = get(t282338, NM(3950), SITE(189568)); Value go4_115829 = get(t282338, NM(1127), SITE(189569)); Value l_115830 = ({ const Value t282340 = ({ Value t282339 = G.LEVELS3_4795; element(t282339, get(run9_115823, NM(702), SITE(189570))); }); truthy(t282340) ? t282340 : element(G.LEVELS3_4795, 1.0); });
(void)({ const Value t282341 = self; ({ const Value t282342[] = {made(SHAPE(2905), {run9_115823, get(run9_115823, NM(1137), SITE(189571)), began_115824, done2_115825, home2_115826})}; invoke(t282341, NM(137), SITE(189572), t282342, uint32_t(1)); }); });
(void)({ const Value t282343 = get(run9_115823, NM(1450), SITE(189573)); set(S44_115827, NM(1450), t282343, SITE(189574)); t282343; });
(void)({ const Value t282344 = get(run9_115823, NM(702), SITE(189575)); set(S44_115827, NM(702), t282344, SITE(189576)); t282344; });
(void)({ const double t282345 = double(equal(get(run9_115823, NM(574), SITE(189577)), TX(3654))); set(S44_115827, NM(1894), Value(t282345), SITE(189578)); t282345; });
(void)({ const Value t282351 = ({ Obj* t282346 = object(7); copyInto(t282346, get(l_115830, NM(76), SITE(189579))); t282346->put(NM(476), get(get(S44_115827, NM(2537), SITE(189580)), NM(476), SITE(189581))); t282346->put(NM(63), get(get(S44_115827, NM(2537), SITE(189582)), NM(63), SITE(189583))); t282346->put(NM(189), get(get(S44_115827, NM(2537), SITE(189584)), NM(189), SITE(189585))); copyInto(t282346, ({ const Value t282347 = global(NM(50), SITE(189586)); ({ const Value t282348[] = {({ const Value t282349 = G.TASTE_4794; ({ const Value t282350[] = {Value(function(w20959, "", 1, {S44_115827}, 2))}; invoke(t282349, NM(16), SITE(189587), t282350, uint32_t(1)); }); })}; invoke(t282347, NM(1380), SITE(189588), t282348, uint32_t(1)); }); })); t282346->put(NM(2538), Value(2.0)); t282346->put(NM(2346), Value(1.0)); Value{t282346}; }); set(S44_115827, NM(2537), t282351, SITE(189589)); t282351; });
(void)({ const Value t282352 = self; ({ const Value t282353[] = {run9_115823}; invoke(t282352, NM(1136), SITE(189590), t282353, uint32_t(1)); }); });
(void)({ Value t282359 = get(S44_115827, NM(680), SITE(189594)); ({ const double t282358 = (truthy(get(run9_115823, NM(177), SITE(189593))) ? 62.0 : Jmax(40.0, ({ double t282357 = G.ROOM14_5984; (t282357 + ({ double t282356 = ({ Value t282355 = ({ const Value t282354 = get(self, NM(2529), SITE(189591)); truthy(t282354) ? t282354 : Value(80.0); }); (num(t282355) - G.ROOM14_5984); }); (t282356 * std::exp(((-num(get(run9_115823, NM(2357), SITE(189592)))) / 15.0))); })); }))); set(t282359, NM(2529), Value(t282358), SITE(189595)); t282358; }); });
(void)({ const Value t282360 = TX(52); set(S44_115827, NM(1221), t282360, SITE(189596)); t282360; });
(void)({ const Value t282361[] = {TX(52)}; call(go4_115829, undefined, t282361, uint32_t(1)); });
(void)call(applyCar2_115828, undefined, nullptr, uint32_t(0));
(void)({ const bool t282362 = true; set(get(S44_115827, NM(680), SITE(189597)), NM(220), Value(t282362), SITE(189598)); t282362; });
(void)({ const Value t282363 = get(self, NM(3851), SITE(189599)); ({ const Value t282364[] = {get(run9_115823, NM(516), SITE(189600)), get(S44_115827, NM(495), SITE(189601)), ({ Value t282366; t282366 = ({ const Value t282367 = get(run9_115823, NM(2196), SITE(189602)); if (t282367.none()) goto L282365; get(t282367, NM(495), SITE(189603)); }); L282365: t282366; })}; invoke(t282363, NM(2343), SITE(189604), t282364, uint32_t(3)); }); });
return undefined;
}
// function 176179
Value w21010(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_116000 = c.fn->held_()[0]; const Value t0_116001 = c.fn->held_()[1]; const Value broke_115997 = c.fn->held_()[2]; const Value S44_115999 = c.fn->held_()[3]; const Value car3_115996 = c.fn->held_()[4];   
Value t_116002 = get(host5_116000, NM(219), SITE(190360));
if (((((num(({ const Value t282927 = global(NM(218), SITE(190361)); invoke(t282927, NM(219), SITE(190362), nullptr, uint32_t(0)); })) - num(t0_116001)) > 900.0) && less(get(t_116002, NM(2532), SITE(190363)), Value(0.0), 1)) || ((num(({ const Value t282928 = global(NM(218), SITE(190364)); invoke(t282928, NM(219), SITE(190365), nullptr, uint32_t(0)); })) - num(t0_116001)) > 9000.0))) {
{
(void)({ const Value t282929 = host5_116000; ({ const Value t282930[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t282929, NM(2528), SITE(190366), t282930, uint32_t(2)); }); });
(void)({ const Value t282931[] = {get(self, NM(221), SITE(190368))}; call(global(NM(2545), SITE(190367)), undefined, t282931, uint32_t(1)); });
if (truthy(broke_115997)) {
(void)({ const Value t282933 = ({ const Value t282932[] = {Value(function(w21011, "", 0, {host5_116000, S44_115999, car3_115996, broke_115997, self}, 2)), Value(200.0)}; call(global(NM(2548), SITE(190369)), undefined, t282932, uint32_t(2)); }); set(self, NM(221), t282933, SITE(190370)); t282933; });
}
}
}
return undefined;
}
// function 176799
Value w21059(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116066 = c.fn->held_()[0];  Value p_116067 = c[0]; 
(void)({ const Value t283080[] = {p_116067, (truthy(get(get(c2_116066, NM(103), SITE(190522)), NM(653), SITE(190523))) ? made(SHAPE(1745), {Value(1.0)}) : made(SHAPE(1377), {listed({TX(16769), TX(16770)})}))}; call(G.basket_2454, undefined, t283080, uint32_t(2)); });
if (!truthy(get(get(c2_116066, NM(103), SITE(190524)), NM(4352), SITE(190525)))) {
(void)({ const Value t283081 = p_116067; ({ const Value t283082[] = {Value(0.02), Value(0.1), Value(function(w21060, "", 1, {c2_116066}, 2))}; invoke(t283081, NM(664), SITE(190526), t283082, uint32_t(3)); }); });
}
(void)({ const Value t283083 = p_116067; ({ const Value t283084[] = {TX(16771), TX(16772)}; invoke(t283083, NM(550), SITE(190527), t283084, uint32_t(2)); }); });
if (truthy(get(get(c2_116066, NM(103), SITE(190528)), NM(159), SITE(190529)))) {
{ Box* n3_116069 = box(Value(0.0));
for (bool t283085 = false;; t283085 = true) { if (t283085) { n3_116069 = box(n3_116069->v); (n3_116069->v = Value((num(n3_116069->v) + 1.0)));
 } if (!less(n3_116069->v, Value(34.0), 0)) break;
{
double q2_116070 = Jmod((num(n3_116069->v) * 0.618), 1.0); double u_116071 = Jmod(((num(n3_116069->v) * 0.377) + 0.1), 1.0); double e_116072 = (0.2 + ((0.5 * q2_116070) * q2_116070));
(void)({ const Value t283086 = p_116067; ({ const Value t283087[] = {Value((0.5 + (0.4 * u_116071))), Value(function(w21061, "", 1, {Value(e_116072), Value(u_116071), Value(q2_116070), Value(reinterpret_cast<uint64_t>(n3_116069), 0), c2_116066}, 2))}; invoke(t283086, NM(1191), SITE(190530), t283087, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_116066, NM(103), SITE(190531)), NM(4352), SITE(190532))) && !truthy(get(get(c2_116066, NM(103), SITE(190533)), NM(4353), SITE(190534))))) {
{
double f3_116074 = Jmod((num(get(c2_116066, NM(174), SITE(190535))) * 0.45), 1.0);
if ((Jmod(num(get(c2_116066, NM(174), SITE(190536))), 14.0) < 11.0)) {
(void)({ const Value t283088 = p_116067; ({ const Value t283089[] = {TX(247), Value((0.74 + (f3_116074 * 0.1))), Value((0.24 + (f3_116074 * 0.25))), Value((0.09 + (f3_116074 * 0.05))), glue({TX(16773), Value((0.8 * (1.0 - f3_116074))), TX(22)})}; invoke(t283088, NM(174), SITE(190537), t283089, uint32_t(5)); }); });
}
}
}
return undefined;
}
// key 177444
Value w21167(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6103;
}
// function 178224
Value w21250(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116534 = c.fn->held_()[0];  Value p_116535 = c[0]; 
if (!truthy(get(get(c2_116534, NM(103), SITE(191502)), NM(4364), SITE(191503)))) {
(void)({ const Value t284293[] = {p_116535, get(c2_116534, NM(174), SITE(191504)), get(get(c2_116534, NM(103), SITE(191505)), NM(4365), SITE(191506))}; call(G.kettle_6079, undefined, t284293, uint32_t(3)); });
}
return undefined;
}
// function 178509
Value w21299(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116683 = c[0]; 
return ({ const Value t284570[] = {p2_116683, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t284570, uint32_t(2)); });
}
// mixc 178685
Value w21382(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc17_6130;
}
// function 181345
Value w21704(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117604 = c.fn->held_()[0]; const Value col_117607 = c.fn->held_()[1]; const Value to2_117605 = c.fn->held_()[2]; const Value y_117606 = c.fn->held_()[3];  Value p_117608 = c[0]; 
double hx7_117609 = (num(({ Value t287138 = get(m3_117604, NM(7), SITE(193478)); add(t287138, Value(({ Value t287137 = ({ Value t287135 = element(get(get(m3_117604, NM(876), SITE(193479)), NM(329), SITE(193480)), 0.0); add(t287135, Value((std::sin(((num(get(get(m3_117604, NM(876), SITE(193481)), NM(245), SITE(193482))) * 0.6) + 0.04)) * 0.52))); }); (num(t287137) * num(({ const Value t287136 = get(m3_117604, NM(152), SITE(193483)); truthy(t287136) ? t287136 : Value(1.0); }))); }))); })) - 0.02); double hy2_117610 = (num(({ double t287141 = ({ double t287140 = (num(({ const Value t287139 = get(m3_117604, NM(877), SITE(193484)); truthy(t287139) ? t287139 : Value(0.9); })) - 0.02); (t287140 + (std::cos(((num(get(get(m3_117604, NM(876), SITE(193485)), NM(245), SITE(193486))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t287141), element(get(get(m3_117604, NM(876), SITE(193487)), NM(329), SITE(193488)), 1.0)); })) - 0.09); Value X_117611 = get(p_117608, NM(7), SITE(193489));
for (Walk t287142(listed({listed({G.INK4_2401, Value(0.028)}), listed({col_117607, Value(0.016)})})); t287142.next();) { const Value t287143 = listOf(t287142.now()); Value c2_117612 = element(t287143, 0.0); Value w_117613 = element(t287143, 1.0);
{
(void)({ const Value t287144 = c2_117612; set(X_117611, NM(289), t287144, SITE(193490)); t287144; });
(void)({ const Value t287147 = ({ const Value t287145 = p_117608; ({ const Value t287146[] = {w_117613}; invoke(t287145, NM(4), SITE(193491), t287146, uint32_t(1)); }); }); set(X_117611, NM(290), t287147, SITE(193492)); t287147; });
(void)({ const Value t287148 = X_117611; invoke(t287148, NM(119), SITE(193493), nullptr, uint32_t(0)); });
(void)({ const Value t287149 = X_117611; ({ const Value t287150[] = {Value(hx7_117609), Value(hy2_117610)}; invoke(t287149, NM(326), SITE(193494), t287150, uint32_t(2)); }); });
(void)({ const Value t287151 = X_117611; ({ const Value t287152[] = {Value((hx7_117609 - 0.1)), Value(0.25), Value((num(get(m3_117604, NM(7), SITE(193495))) - 0.15)), Value(0.02), Value((num(get(m3_117604, NM(7), SITE(193496))) - 0.7)), Value(0.012)}; invoke(t287151, NM(338), SITE(193497), t287152, uint32_t(6)); }); });
(void)({ const Value t287153 = X_117611; ({ const Value t287154[] = {Value((num(get(m3_117604, NM(7), SITE(193498))) - 1.4)), Value(0.0), add(to2_117605, Value(0.5)), Value(0.02), to2_117605, y_117606}; invoke(t287153, NM(338), SITE(193499), t287154, uint32_t(6)); }); });
(void)({ const Value t287155 = X_117611; invoke(t287155, NM(291), SITE(193500), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 182557
Value w21841(const Call& c) { (void)c;     Value q2_117993 = c[0]; Value n3_117994 = c[1]; 
return Value((Jmod(num(n3_117994), 3.0) < 2.0));
}
// take 182739
static Sleeper g21879(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_118040 = c[0]; Value file2_118041 = c[1]; Value k_118042 = c[2]; 
Value raw_118043 = (co_await Wait{({ const Value t288104 = ({ const Value t288102[] = {({ const Value t288103[] = {file2_118041, get(self, NM(481), SITE(194279))}; construct(global(NM(3561), SITE(194280)), t288103, uint32_t(2)); })}; call(global(NM(1321), SITE(194278)), undefined, t288102, uint32_t(1)); }); ({ const Value t288105[] = {Value(function(w21880, "", 1, {file2_118041}, 2))}; invoke(t288104, NM(1332), SITE(194281), t288105, uint32_t(1)); }); })}); Value rate_118044 = ({ const Value t288106 = get(d_118040, NM(1715), SITE(194282)); truthy(t288106) ? t288106 : Value(24000.0); });
(void)({ Value t288108 = get(self, NM(4396), SITE(194283)); ({ const Value t288107 = made(SHAPE(3001), {raw_118043, rate_118044, Value(0.0)}); put(t288108, k_118042, t288107); t288107; }); });
co_return undefined;
}
Value w21879(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21879(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// room 182832
Value w21887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_118089 = box(c[0]); 
Value x_118090 = get(self, NM(2205), SITE(194393));
if (!truthy(get(self, NM(143), SITE(194394)))) {
{
(void)({ const Value t288254 = ({ const Value t288253 = x_118090; invoke(t288253, NM(4044), SITE(194395), nullptr, uint32_t(0)); }); set(self, NM(143), t288254, SITE(194396)); t288254; });
(void)({ Value t288257 = get(get(self, NM(143), SITE(194398)), NM(870), SITE(194399)); ({ const Value t288256 = ({ const Value t288255 = self; invoke(t288255, NM(870), SITE(194397), nullptr, uint32_t(0)); }); set(t288257, NM(114), t288256, SITE(194400)); t288256; }); });
(void)({ const Value t288258 = get(self, NM(143), SITE(194401)); ({ const Value t288259[] = {get(x_118090, NM(4034), SITE(194402))}; invoke(t288258, NM(4036), SITE(194403), t288259, uint32_t(1)); }); });
(void)({ const Value t288260 = get(self, NM(143), SITE(194404)); set(self, NM(829), t288260, SITE(194405)); t288260; });
if (truthy(get(x_118090, NM(4037), SITE(194406)))) {
{
Value m3_118091 = ({ const Value t288262 = ({ const Value t288261 = x_118090; invoke(t288261, NM(4037), SITE(194407), nullptr, uint32_t(0)); }); set(self, NM(829), t288262, SITE(194408)); t288262; });
(void)({ const double t288263 = (-14.0); set(get(m3_118091, NM(4038), SITE(194409)), NM(114), Value(t288263), SITE(194410)); t288263; });
(void)({ const double t288264 = 8.0; set(get(m3_118091, NM(250), SITE(194411)), NM(114), Value(t288264), SITE(194412)); t288264; });
(void)({ const double t288265 = 2.5; set(get(m3_118091, NM(2025), SITE(194413)), NM(114), Value(t288265), SITE(194414)); t288265; });
(void)({ const double t288266 = 0.004; set(get(m3_118091, NM(4039), SITE(194415)), NM(114), Value(t288266), SITE(194416)); t288266; });
(void)({ const double t288267 = 0.16; set(get(m3_118091, NM(4040), SITE(194417)), NM(114), Value(t288267), SITE(194418)); t288267; });
(void)({ const Value t288268 = m3_118091; ({ const Value t288269[] = {get(self, NM(143), SITE(194419))}; invoke(t288268, NM(4036), SITE(194420), t288269, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_118089->v = ({ const Value t288270[] = {kind3_118089->v}; call(G.echoOf_6298, undefined, t288270, uint32_t(1)); }));
return ({ const Value t288272 = get(self, NM(1711), SITE(194421)); const Value t288273 = kind3_118089->v; Value t288271 = element(t288272, t288273); if (!truthy(t288271)) { t288271 = ({ const Value t288274 = Value(function(w21888, "", 0, {x_118090, Value(reinterpret_cast<uint64_t>(kind3_118089), 0), self}, 2)); call(t288274, undefined, nullptr, uint32_t(0)); }); put(t288272, t288273, t288271); } t288271; });
}
// hush 182863
Value w21890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118098 = c[0]; 
Value q2_118099 = ({ const Value t288294 = get(self, NM(220), SITE(194439)); ({ const Value t288295[] = {who3_118098}; invoke(t288294, NM(75), SITE(194440), t288295, uint32_t(1)); }); });
if (!truthy(q2_118099)) {
return undefined;
}
(void)({ const Value t288296 = get(self, NM(220), SITE(194441)); ({ const Value t288297[] = {who3_118098}; invoke(t288296, NM(115), SITE(194442), t288297, uint32_t(1)); }); });
{ try {
Value t_118100 = get(get(self, NM(2205), SITE(194443)), NM(4026), SITE(194444));
(void)({ const Value t288299 = get(get(q2_118099, NM(296), SITE(194445)), NM(870), SITE(194446)); ({ const Value t288300[] = {Value(0.0), t_118100, Value(0.02)}; invoke(t288299, NM(4028), SITE(194447), t288300, uint32_t(3)); }); });
(void)({ const Value t288301 = get(q2_118099, NM(103), SITE(194448)); ({ const Value t288302[] = {add(t_118100, Value(0.12))}; invoke(t288301, NM(1150), SITE(194449), t288302, uint32_t(1)); }); });
}
 catch (Thrown& t288298) { (void)t288298; 
} }
return undefined;
}
// quiet3 182902
Value w21893(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t288310[] = {G.soon_6303}; call(global(NM(1327), SITE(194456)), undefined, t288310, uint32_t(1)); });
(void)(G.until_6302 = Value(0.0));
(void)({ const Value t288311 = G.voice2_6301; invoke(t288311, NM(1150), SITE(194457), nullptr, uint32_t(0)); });
return undefined;
}
// function 183322
Value w21943(const Call& c) { (void)c;   const Value x_118239 = c.fn->held_()[0];   
(void)eraseName(x_118239, NM(33));
return undefined;
}
// function 183407
Value w21953(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_118273 = c[0]; 
return Value(({ Value t288938 = element(l_118273, 1.0); !equal(t288938, ({ const Value t288937[] = {get(self, NM(673), SITE(195071))}; call(G.HOST_6326, undefined, t288937, uint32_t(1)); })); }));
}
// function 183876
Value w22032(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118523 = num(c.fn->held_()[0]);  Value p3_118526 = c[0]; 
(void)({ const Value t289911 = p3_118526; ({ const Value t289912[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_118523))}), listed({Value(0.02), Value((std::fabs(w_118523) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_118523) - 0.04))})}), ({ const Value t289916 = ({ Value t289914; t289914 = ({ const Value t289915 = get(get(get(self, NM(1137), SITE(196062)), NM(1245), SITE(196063)), NM(256), SITE(196064)); if (t289915.none()) goto L289913; get(t289915, NM(2176), SITE(196065)); }); L289913: t289914; }); truthy(t289916) ? t289916 : TX(4320); })}; invoke(t289911, NM(124), SITE(196066), t289912, uint32_t(2)); }); });
return undefined;
}
// function 184353
Value w22137(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118787 = c[0]; 
return ({ const Value t290550 = p3_118787; ({ const Value t290551[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6351, G.INK15_6338, Value(0.005)}; invoke(t290550, NM(61), SITE(196647), t290551, uint32_t(7)); }); });
}
// S42 184450
Value w22148(const Call& c) { Globals& G = *now_; (void)c;     Value t_118800 = c[0]; Value a2_118801 = c[1]; Value b_118802 = c[2]; 
return ({ const Value t290568[] = {Value(({ double t290569 = (num(t_118800) - num(a2_118801)); (t290569 / (num(b_118802) - num(a2_118801))); }))}; call(G.ease26_6363, undefined, t290568, uint32_t(1)); });
}
// function 184893
Value w22218(const Call& c) { (void)c;   const Value r4_118965 = c.fn->held_()[0]; const Value col_118966 = c.fn->held_()[1]; const Value al_118967 = c.fn->held_()[2]; const Value n3_118968 = c.fn->held_()[3];  Value x_118969 = c[0]; Value k_118970 = c[1]; 
return f425(x_118969, Value(0.0), Value(0.0), (num(r4_118965) * num(k_118970)), col_118966, al_118967, n3_118968);
}
// function 185057
Value w22238(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119081 = c.fn->held_()[0]; const Value t_119080 = c.fn->held_()[1]; const Value front7_119079 = c.fn->held_()[2]; const Value p_119077 = c.fn->held_()[3]; const Value c2_119078 = c.fn->held_()[4];  const Value t291256 = listOf(c[0]); Value x_119082 = element(t291256, 0.0); Value y_119083 = element(t291256, 1.0); Value when2_119084 = element(t291256, 2.0); Value d_119085 = element(t291256, 3.0); Value hop2_119086 = element(t291256, 4.0); Value col_119087 = element(t291256, 5.0); Value n3_119088 = c[1]; 
Value o_119089 = made(SHAPE(3051), {Value(((num(n3_119088) * 7.0) + 3.0)), T6_119081, null});
(void)({ const Value t291257 = element(element(G.COLS5_6426, col_119087), 0.0); set(o_119089, NM(204), t291257, SITE(197121)); t291257; });
(void)({ const Value t291258 = element(element(G.COLS5_6426, col_119087), 3.0); set(o_119089, NM(255), t291258, SITE(197122)); t291258; });
(void)({ const double t291259 = ((equal(n3_119088, Value(1.0)) || equal(n3_119088, Value(3.0))) ? (-1.0) : 1.0); set(o_119089, NM(370), Value(t291259), SITE(197123)); t291259; });
double u_119090 = (num(t_119080) - num(when2_119084));
if (((u_119090 < 0.0) || less(t_119080, Value(0.0), 2))) {
{
if (!equal(front7_119079, Value(less(y_119083, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t291260[] = {p_119077, x_119082, y_119083, ({ Obj* t291261 = object(3); copyInto(t291261, o_119089); t291261->put(NM(877), Value((less(y_119083, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t291261, (less(y_119083, Value(0.0), 0) ? made(SHAPE(2032), {Value((((0.5 + (0.5 * std::sin((num(T6_119081) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t291261}; })}; call(G.hen_6403, undefined, t291260, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t291262 = d_119085; set(o_119089, NM(370), t291262, SITE(197124)); t291262; });
double air_119091 = (less(y_119083, Value(0.0), 1) ? (0.55 + (num(hop2_119086) * 0.5)) : 0.0); double land2_119092 = ((-0.55) - (0.24 * Jmod(num(n3_119088), 3.0))); double v_119093 = (2.3 + (0.35 * num(n3_119088)));
if ((u_119090 < air_119091)) {
{
double q2_119097 = (u_119090 / air_119091); Value Y_119098 = ({ Value t291264 = ({ const Value t291263[] = {y_119083, Value(land2_119092), Value((q2_119097 * q2_119097))}; call(G.mix31_6393, undefined, t291263, uint32_t(3)); }); add(t291264, Value(((((4.0 * num(hop2_119086)) * q2_119097) * (1.0 - q2_119097)) * 0.55))); });
if (!equal(front7_119079, Value((q2_119097 > 0.3)))) {
return undefined;
}
(void)({ const Value t291265[] = {p_119077, add(x_119082, Value(((num(d_119085) * u_119090) * 1.9))), Y_119098, ({ Obj* t291266 = object(4); copyInto(t291266, o_119089); t291266->put(NM(390), Value(0.95)); t291266->put(NM(1039), Value(((u_119090 * num(G.TAU83_6390)) * 6.5))); t291266->put(NM(258), Value((-0.6))); Value{t291266}; })}; call(G.hen_6403, undefined, t291265, uint32_t(4)); });
if (less(n3_119088, Value(3.0), 0)) {
{ double i_119099 = 0.0;
for (; (i_119099 < 3.0); (i_119099 = (i_119099 + 1.0))) {
{
double a2_119100 = (u_119090 - (0.05 * i_119099));
if ((a2_119100 > 0.0)) {
(void)({ const Value t291268 = p_119077; ({ const Value t291269[] = {({ Value t291270 = add(x_119082, Value(((num(d_119085) * a2_119100) * 1.2))); add(t291270, Value((0.1 * i_119099))); }), Value(({ Value t291271 = add(y_119083, Value(0.2)); (num(t291271) - ((a2_119100 * 0.25) * (1.0 + (i_119099 * 0.3)))); })), Value(function(w22239, "", 1, {col_119087}, 2)), Value((std::sin(((a2_119100 * 5.0) + i_119099)) * 0.9))}; invoke(t291268, NM(664), SITE(197125), t291269, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_119094 = (u_119090 - air_119091); Value X_119095 = add(x_119082, Value((num(d_119085) * ((air_119091 * 1.9) + (run9_119094 * v_119093))))); double back6_119096 = (5.2 + (num(n3_119088) * 1.7));
if (!truthy(front7_119079)) {
return undefined;
}
if (((less(t_119080, Value(((G.START5_6419 + back6_119096) - 3.0)), 1) && less(d_119085, Value(0.0), 1)) && !equal(n3_119088, Value(1.0)))) {
{
double w_119102 = (((num(t_119080) - G.START5_6419) - back6_119096) + 3.0); double to2_119103 = ({ double t291272 = (num(get(c2_119078, NM(452), SITE(197126))) - 0.75); (t291272 - (num(n3_119088) * 0.34)); }); Value from4_119104 = ({ Value t291273 = add(get(c2_119078, NM(452), SITE(197127)), Value(0.8)); add(t291273, Value((num(n3_119088) * 0.3))); }); double s2_119105 = Jmin((num(from4_119104) - to2_119103), (w_119102 * 0.55));
(void)({ const Value t291274[] = {p_119077, Value((num(from4_119104) - s2_119105)), Value(land2_119092), ({ Obj* t291275 = object(3); copyInto(t291275, o_119089); t291275->put(NM(370), Value((-1.0))); copyInto(t291275, ((s2_119105 < (num(from4_119104) - to2_119103)) ? made(SHAPE(2671), {Value((s2_119105 / 0.1))}) : made(SHAPE(2032), {Value(((std::sin(({ double t291276 = (num(T6_119081) * 0.8); (t291276 + (num(n3_119088) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t291275}; })}; call(G.hen_6403, undefined, t291274, uint32_t(4)); });
return undefined;
}
}
if (({ double t291277 = std::fabs((num(X_119095) - 0.7)); (t291277 < ((num(get(c2_119078, NM(296), SITE(197128))) / 2.0) + 1.0)); })) {
(void)({ const Value t291278[] = {p_119077, X_119095, Value(land2_119092), ({ Obj* t291279 = object(4); copyInto(t291279, o_119089); t291279->put(NM(496), Value((num(X_119095) / 0.055))); t291279->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_119094 * 0.6))))); t291279->put(NM(1039), Value(((run9_119094 * num(G.TAU83_6390)) * 6.0))); Value{t291279}; })}; call(G.hen_6403, undefined, t291278, uint32_t(4)); });
}
return undefined;
}
// function 185619
Value w22313(const Call& c) { Globals& G = *now_; (void)c;   Box* was_119413 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_119415 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_119407 = c.fn->held_()[2]; const Value len3_119414 = c.fn->held_()[3]; Box* tip2_119416 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_119419 = c[0]; Value i_119420 = c[1]; 
if (!truthy(q2_119419)) {
{
(void)(was_119413->v = null);
return undefined;
}
}
if (truthy(({ const bool t292114 = less(left_119415->v, Value(0.0), 2); !t292114 ? Value(t292114) : i_119420; }))) {
return undefined;
}
if (!truthy(was_119413->v)) {
(void)({ const Value t292115 = get(p_119407, NM(7), SITE(197614)); ({ Arr* t292116 = array(1); spread(t292116, q2_119419); const Value t292116r = invoke(t292115, NM(326), SITE(197615), t292116->a, uint32_t(t292116->n)); keep(t292116); t292116r; }); });
} else {
{
double v_119421 = Jmin(1.0, ({ Value t292118 = left_119415->v; (num(t292118) / num(({ const Value t292117 = element(len3_119414, i_119420); truthy(t292117) ? t292117 : Value(1e-9); }))); })); Value e_119422 = listed({({ const Value t292119[] = {element(was_119413->v, 0.0), element(q2_119419, 0.0), Value(v_119421)}; call(G.mix34_6449, undefined, t292119, uint32_t(3)); }), ({ const Value t292120[] = {element(was_119413->v, 1.0), element(q2_119419, 1.0), Value(v_119421)}; call(G.mix34_6449, undefined, t292120, uint32_t(3)); })});
(void)({ const Value t292121 = get(p_119407, NM(7), SITE(197616)); ({ Arr* t292122 = array(1); spread(t292122, e_119422); const Value t292122r = invoke(t292121, NM(276), SITE(197617), t292122->a, uint32_t(t292122->n)); keep(t292122); t292122r; }); });
(void)(left_119415->v = Value(({ Value t292123 = left_119415->v; (num(t292123) - num(element(len3_119414, i_119420))); })));
(void)(tip2_119416->v = e_119422);
}
}
(void)(was_119413->v = q2_119419);
return undefined;
}
// function 185641
Value w22317(const Call& c) { (void)c;     Value u_119427 = c[0]; 
return listed({Value((0.032 - (num(u_119427) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_119427) * 5.0)))))});
}
// man2 187396
Value w22535(const Call& c) { Globals& G = *now_; (void)c;     Value p_120364 = c[0]; Value a2_120365 = c[1]; Value who3_120366 = c[2]; Value t294629 = c[3]; if (t294629.undef()) t294629 = Value(object()); Value o_120367 = t294629; Value t294630 = c[4]; if (t294630.undef()) t294630 = Value(0.0); Value y_120368 = t294630; 
Value q2_120369 = ({ Obj* t294631 = object(2); copyInto(t294631, ({ const Value t294633 = ({ const Value t294632 = element(G.WHO2_6529, who3_120366); truthy(t294632) ? t294632 : element(G.LOOKS6_6282, who3_120366); }); truthy(t294633) ? t294633 : get(G.LOOKS6_6282, NM(1119), SITE(199639)); })); copyInto(t294631, o_120367); Value{t294631}; });
(void)({ const Value t294636 = ({ const Value t294635 = ({ const Value t294634 = get(o_120367, NM(174), SITE(199640)); truthy(t294634) ? t294634 : Value(0.0); }); set(q2_120369, NM(174), t294635, SITE(199641)); t294635; }); set(q2_120369, NM(502), t294636, SITE(199642)); t294636; });
if ((!truthy(y_120368) && !equal(get(o_120367, NM(239), SITE(199643)), Value(0.0)))) {
(void)({ const Value t294637 = p_120364; ({ const Value t294638[] = {a2_120365, Value(0.32), Value(0.42), Value(0.045)}; invoke(t294637, NM(239), SITE(199644), t294638, uint32_t(4)); }); });
}
(void)({ const Value t294639[] = {p_120364, a2_120365, y_120368, Value(function(w22536, "", 2, {q2_120369}, 2))}; call(G.px2_6402, undefined, t294639, uint32_t(4)); });
return undefined;
}
// function 187860
Value w22606(const Call& c) { (void)c;   const Value q2_120633 = c.fn->held_()[0];  Value p3_120644 = c[0]; 
return ({ Value t295297 = get(get(q2_120633, NM(1062), SITE(199902)), NM(495), SITE(199903)); f2035(p3_120644, t295297, made(SHAPE(1006), {Value(1.0)})); });
}
// function 188186
Value w22661(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120782 = c.fn->held_()[0];  Value p3_120789 = c[0]; 
return ({ const Value t295653[] = {p3_120789, made(SHAPE(3104), {t_120782, TX(1320), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2455, undefined, t295653, uint32_t(2)); });
}
// function 188761
Value w22760(const Call& c) { (void)c;   const Value E2_121026 = c.fn->held_()[0]; const Value W9_121027 = c.fn->held_()[1]; const double h4_121033 = num(c.fn->held_()[2]);  Value p2_121044 = c[0]; 
return ({ const Value t296442 = E2_121026; ({ const Value t296443[] = {p2_121044, W9_121027, Value(h4_121033)}; invoke(t296442, NM(158), SITE(200413), t296443, uint32_t(3)); }); });
}
// function 188778
Value w22765(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_121063 = c[0]; 
Value a2_121064 = ({ const Value t296481 = self; invoke(t296481, NM(270), SITE(200450), nullptr, uint32_t(0)); });
if (truthy(a2_121064)) {
(void)({ const Value t296482 = self; ({ const Value t296483[] = {p2_121063, a2_121064}; invoke(t296482, NM(214), SITE(200451), t296483, uint32_t(2)); }); });
}
return undefined;
}
// KITCHEN 189247
Value w22806(const Call& c) { (void)c;     Value t296839 = c[0]; if (t296839.undef()) t296839 = Value(object()); const Value t296840 = t296839; needObject(t296840); Value stop2_121280 = get(t296840, NM(1150), SITE(200611)); Value morning_121281 = get(t296840, NM(4445), SITE(200612)); 
return made(SHAPE(3121), {(truthy(morning_121281) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_121281) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_121281) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_121280) ? listed({listed({Value(1.4), TX(4704), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4713), Value((-18.0)), Value(0.7)})})), Value(function(w22807, "back", 3, {morning_121281, stop2_121280}, 2)), Value(function(w22810, "live", 3, {stop2_121280, morning_121281}, 2)), (truthy(morning_121281) ? null : Value(function(w22813, "", 1, {}, 2)))});
}
// strip3 189384
Value w22832(const Call& c) { Globals& G = *now_; (void)c;     Value p_121345 = c[0]; Value w_121346 = c[1]; Value h4_121347 = c[2]; Value t297036 = c[3]; if (t297036.undef()) t297036 = Value(object()); Value o_121348 = t297036; 
(void)({ Arr* t297037 = array(4); t297037->push(p_121345); t297037->push(w_121346); t297037->push(h4_121347); spread(t297037, ({ const Value t297038 = get(o_121348, NM(602), SITE(200719)); truthy(t297038) ? t297038 : listed({TX(18176), TX(18177)}); })); const Value t297037r = call(G.night10_6539, undefined, t297037->a, uint32_t(t297037->n)); keep(t297037); t297037r; });
if (truthy(get(o_121348, NM(2513), SITE(200720)))) {
(void)({ const Value t297039[] = {p_121345, w_121346, h4_121347, Value(1.6)}; call(G.stars_6587, undefined, t297039, uint32_t(4)); });
}
if (truthy(get(o_121348, NM(533), SITE(200721)))) {
{
(void)({ const Value t297040[] = {p_121345, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6586, undefined, t297040, uint32_t(4)); });
(void)({ const Value t297041[] = {p_121345, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6586, undefined, t297041, uint32_t(5)); });
}
}
(void)({ Arr* t297042 = array(4); t297042->push(p_121345); t297042->push(w_121346); t297042->push(Value(0.72)); spread(t297042, ({ const Value t297043 = get(o_121348, NM(2516), SITE(200722)); truthy(t297043) ? t297043 : Value(array()); })); const Value t297042r = call(G.hills4_6584, undefined, t297042->a, uint32_t(t297042->n)); keep(t297042); t297042r; });
(void)({ const Value t297044[] = {p_121345, w_121346, Value(0.62), get(o_121348, NM(552), SITE(200723))}; call(G.trees2_6585, undefined, t297044, uint32_t(4)); });
(void)({ const Value t297045 = p_121345; ({ const Value t297046[] = {Value((-0.1)), Value(0.3), add(w_121346, Value(0.2)), Value(0.36), ({ const Value t297047 = get(o_121348, NM(57), SITE(200724)); truthy(t297047) ? t297047 : TX(17838); }), Value(0.0)}; invoke(t297045, NM(61), SITE(200725), t297046, uint32_t(6)); }); });
if (({ Value t297048 = get(o_121348, NM(2514), SITE(200726)); !equal(t297048, ({ 0.0; undefined; })); })) {
(void)({ const Value t297049[] = {p_121345, get(o_121348, NM(2514), SITE(200727)), Value(0.55), ({ const Value t297050 = get(o_121348, NM(2515), SITE(200728)); truthy(t297050) ? t297050 : Value(0.3); }), made(SHAPE(3124), {get(o_121348, NM(66), SITE(200729)), get(o_121348, NM(502), SITE(200730))})}; call(G.tower5_6595, undefined, t297049, uint32_t(5)); });
}
(void)({ const Value t297051[] = {p_121345, w_121346, ({ const Value t297052 = get(o_121348, NM(695), SITE(200731)); truthy(t297052) ? t297052 : TX(18178); }), Value(0.42)}; call(G.tarmac2_6541, undefined, t297051, uint32_t(4)); });
(void)({ const Value t297053 = p_121345; ({ const Value t297054[] = {Value((-0.1)), Value(0.4), add(w_121346, Value(0.2)), Value(0.03), TX(18179), Value(0.0)}; invoke(t297053, NM(61), SITE(200732), t297054, uint32_t(6)); }); });
return undefined;
}
// fence 189669
Value w22879(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121455 = c[0]; 
Value n3_121456 = ({ const Value t297448 = ({ Value t297446; t297446 = ({ const Value t297447 = get(q2_121455, NM(267), SITE(200906)); if (t297447.none()) goto L297445; get(t297447, NM(126), SITE(200907)); }); L297445: t297446; }); truthy(t297448) ? t297448 : Value(3.0); }); bool late3_121457 = less(n3_121456, Value(14.0), 3);
return ({ const Value t297449[] = {({ Obj* t297450 = object(3); t297450->put(NM(456), Value(!truthy(({ const Value t297455 = ({ Value t297452; t297452 = ({ const Value t297454 = ({ const Value t297453 = get(q2_121455, NM(267), SITE(200908)); if (t297453.none()) goto L297451; get(t297453, NM(116), SITE(200909)); }); if (t297454.none()) goto L297451; get(t297454, NM(100), SITE(200910)); }); L297451: t297452; }); !truthy(t297455) ? t297455 : Value(less(n3_121456, Value(10.0), 1)); })))); copyInto(t297450, (late3_121457 ? made(SHAPE(3136), {listed({TX(18249), TX(18250)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t297450->put(NM(1015), (less(n3_121456, Value(6.0), 0) ? Value(function(w22880, "", 2, {}, 2)) : Value(0.0))); Value{t297450}; })}; call(G.FENCE2_6613, undefined, t297449, uint32_t(1)); });
}
// back 189747
Value w22897(const Call& c) { Globals& G = *now_; (void)c;     Value p_121487 = c[0]; Value w_121488 = c[1]; Value h4_121489 = c[2]; 
(void)({ const Value t297544[] = {p_121487, w_121488, h4_121489, made(SHAPE(3144), {listed({TX(18272), TX(18273)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6612, undefined, t297544, uint32_t(4)); });
(void)({ const Value t297545[] = {p_121487, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6588, undefined, t297545, uint32_t(5)); });
(void)({ const Value t297546[] = {p_121487, w_121488, Value(0.02), TX(18274), TX(18275), Value(90.0)}; call(G.grass2_6583, undefined, t297546, uint32_t(6)); });
return undefined;
}
// outside 189928
Value w22929(const Call& c) { (void)c;     Value q2_121560 = c[0]; 
return made(SHAPE(3143), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4897), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1580), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18319), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w22930, "back", 3, {}, 2)), Value(function(w22931, "live", 3, {}, 2))});
}
// carlaface 190463
Value w23014(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121808 = c[0]; 
return ({ const Value t298464[] = {Value(1.24), Value(0.0), Value(function(w23015, "", 3, {q2_121808}, 2)), made(SHAPE(3176), {(equal(get(q2_121808, NM(1128), SITE(201343)), TX(3231)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_121808, NM(1128), SITE(201344)), TX(3231)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18362), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w23016, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298464, uint32_t(4)); });
}
// function 190839
Value w23100(const Call& c) { Globals& G = *now_; (void)c;     Value p_122073 = c[0]; Value w_122074 = c[1]; Value h4_122075 = c[2]; 
(void)({ const Value t299117 = p_122073; ({ const Value t299118[] = {Value((-0.1)), Value((-0.1)), add(w_122074, Value(0.2)), add(h4_122075, Value(0.2)), ({ const Value t299119 = p_122073; ({ const Value t299120[] = {Value(0.0), Value(0.0), Value(0.0), h4_122075, listed({Value(0.0), TX(17915)}), listed({Value(1.0), TX(18532)})}; invoke(t299119, NM(127), SITE(201653), t299120, uint32_t(6)); }); }), Value(0.0)}; invoke(t299117, NM(61), SITE(201654), t299118, uint32_t(6)); }); });
{ double i_122077 = 0.0;
for (; (i_122077 < 90.0); (i_122077 = (i_122077 + 1.0))) {
(void)({ const Value t299122 = p_122073; ({ const Value t299123[] = {Value((num(({ const Value t299124[] = {Value(i_122077), Value(1.0)}; call(G.hash_268, undefined, t299124, uint32_t(2)); })) * num(w_122074))), Value((num(({ const Value t299125[] = {Value(i_122077), Value(2.0)}; call(G.hash_268, undefined, t299125, uint32_t(2)); })) * num(h4_122075))), Value(0.012), Value(0.006), (truthy(Jmod(i_122077, 2.0)) ? TX(18533) : TX(18534)), Value(0.0)}; invoke(t299122, NM(549), SITE(201655), t299123, uint32_t(6)); }); });
} }
double y_122076 = (num(h4_122075) / 2.0);
(void)({ const Value t299126 = p_122073; ({ const Value t299127[] = {Value(0.46), Value((y_122076 - 0.16)), Value(0.3), Value(0.05), TX(18535), Value(0.0)}; invoke(t299126, NM(549), SITE(201656), t299127, uint32_t(6)); }); });
(void)({ const Value t299128 = p_122073; ({ const Value t299129[] = {listed({listed({Value(0.2), Value((y_122076 - 0.16))}), listed({Value(0.72), Value((y_122076 - 0.17))}), listed({Value(0.69), Value((y_122076 + 0.15))}), listed({Value(0.24), Value((y_122076 + 0.16))})}), TX(18536), G.INK22_6575, Value(0.003)}; invoke(t299128, NM(124), SITE(201657), t299129, uint32_t(4)); }); });
(void)({ const Value t299130 = p_122073; ({ const Value t299131[] = {listed({listed({Value(0.2), Value((y_122076 - 0.16))}), listed({Value(0.72), Value((y_122076 - 0.17))}), listed({Value(0.715), Value((y_122076 - 0.12))}), listed({Value(0.207), Value((y_122076 - 0.11))})}), TX(18537), Value(0.0)}; invoke(t299130, NM(124), SITE(201658), t299131, uint32_t(3)); }); });
(void)({ const Value t299132 = p_122073; ({ const Value t299133[] = {listed({listed({Value(0.38), Value(y_122076)}), listed({Value(0.54), Value(y_122076)})}), TX(5700), Value(0.0035)}; invoke(t299132, NM(117), SITE(201659), t299133, uint32_t(3)); }); });
(void)({ const Value t299134 = p_122073; ({ const Value t299135[] = {listed({listed({Value(0.46), Value((y_122076 - 0.08))}), listed({Value(0.46), Value((y_122076 + 0.08))})}), TX(5700), Value(0.0035)}; invoke(t299134, NM(117), SITE(201660), t299135, uint32_t(3)); }); });
(void)({ const Value t299136 = p_122073; ({ const Value t299137[] = {TX(18538), Value(0.46), Value((y_122076 - 0.145)), Value(0.036), TX(4132)}; invoke(t299136, NM(174), SITE(201661), t299137, uint32_t(5)); }); });
return undefined;
}
// choose 191280
Value w23188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122337 = c[0]; 
(void)({ const Value t299768 = k_122337; set(self, NM(1128), t299768, SITE(202000)); t299768; });
(void)({ const Value t299769 = get(self, NM(174), SITE(202001)); set(self, NM(4449), t299769, SITE(202002)); t299769; });
(void)({ const Value t299770 = null; set(self, NM(481), t299770, SITE(202003)); t299770; });
(void)({ const bool t299771 = true; set(self, NM(1390), Value(t299771), SITE(202004)); t299771; });
return undefined;
}
// function 191693
Value w23252(const Call& c) { (void)c;   const double k_122519 = num(c.fn->held_()[0]); const Value q2_122502 = c.fn->held_()[1];  Value s2_122520 = c[0]; Value y_122521 = c[1]; Value i_122522 = c[2]; 
return add(s2_122520, Value((truthy(i_122522) ? Jmax(0.0, (k_122519 * (num(y_122521) - num(({ Value t300389 = get(q2_122502, NM(1461), SITE(202657)); element(t300389, (num(i_122522) - 1.0)); }))))) : 0.0)));
}
// palm6 191807
Value w23281(const Call& c) { Globals& G = *now_; (void)c;     Value p_122633 = c[0]; Value a2_122634 = c[1]; Value y_122635 = c[2]; Value s2_122636 = c[3]; Value t300662 = c[4]; if (t300662.undef()) t300662 = Value(0.0); Value t_122637 = t300662; 
(void)({ const Value t300663 = p_122633; ({ const Value t300664[] = {listed({listed({a2_122634, y_122635}), listed({add(a2_122634, Value((0.05 * num(s2_122636)))), add(y_122635, Value((0.9 * num(s2_122636))))}), listed({add(a2_122634, Value((0.16 * num(s2_122636)))), add(y_122635, Value((1.9 * num(s2_122636))))})}), TX(18154), Value((0.075 * num(s2_122636)))}; invoke(t300663, NM(570), SITE(202913), t300664, uint32_t(3)); }); });
{ double i_122638 = 0.0;
for (; (i_122638 < 8.0); (i_122638 = (i_122638 + 1.0))) {
{
double q2_122639 = ((-0.5) + (i_122638 * 0.58)); double l_122640 = (0.78 * num(s2_122636)); Value x_122641 = add(a2_122634, Value((0.16 * num(s2_122636)))); Value b_122642 = add(y_122635, Value((1.9 * num(s2_122636)))); double dx_122643 = (num(({ const Value t300666[] = {Value(q2_122639)}; call(G.cos12_6662, undefined, t300666, uint32_t(1)); })) * l_122640); double up6_122644 = ((num(({ const Value t300667[] = {Value(q2_122639)}; call(G.sin13_6661, undefined, t300667, uint32_t(1)); })) * l_122640) * 0.5);
(void)({ const Value t300668 = p_122633; ({ const Value t300669[] = {listed({listed({x_122641, b_122642}), listed({add(x_122641, Value((dx_122643 * 0.5))), ({ Value t300670 = add(b_122642, Value((up6_122644 * 0.9))); add(t300670, Value((0.16 * num(s2_122636)))); })}), listed({add(x_122641, Value(dx_122643)), Value(({ double t300673 = ({ Value t300671 = add(b_122642, Value((up6_122644 * 0.5))); (num(t300671) - (0.2 * num(s2_122636))); }); (t300673 + (0.02 * num(({ const Value t300672[] = {add(t_122637, Value(i_122638))}; call(G.sin13_6661, undefined, t300672, uint32_t(1)); })))); }))}), listed({add(x_122641, Value((dx_122643 * 0.5))), ({ Value t300674 = add(b_122642, Value((up6_122644 * 0.9))); add(t300674, Value((0.02 * num(s2_122636)))); })})}), (truthy(Jmod(i_122638, 2.0)) ? TX(18731) : TX(18732)), TX(18733), Value(0.008)}; invoke(t300668, NM(124), SITE(202914), t300669, uint32_t(4)); }); });
}
} }
(void)({ const Value t300675 = p_122633; ({ const Value t300676[] = {add(a2_122634, Value((0.16 * num(s2_122636)))), add(y_122635, Value((1.86 * num(s2_122636)))), Value((0.05 * num(s2_122636))), TX(18734), Value(0.0)}; invoke(t300675, NM(171), SITE(202915), t300676, uint32_t(5)); }); });
return undefined;
}
// africa 191969
Value w23299(const Call& c) { Globals& G = *now_; (void)c;     Value p_122733 = c[0]; 
for (Walk t300902(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t300902.next();) { const Value t300903 = listOf(t300902.now()); Value a2_122734 = element(t300903, 0.0); Value b_122735 = element(t300903, 1.0);
{
(void)({ const Value t300904 = p_122733; ({ const Value t300905[] = {a2_122734, add(b_122735, Value(0.08)), Value(0.15), Value(0.08), TX(18814), G.INK23_6658, Value(0.007)}; invoke(t300904, NM(549), SITE(203003), t300905, uint32_t(7)); }); });
for (Walk t300906(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t300906.next();) { Value q2_122736 = t300906.now();
(void)({ const Value t300907 = p_122733; ({ const Value t300908[] = {listed({listed({Value((num(add(a2_122734, q2_122736)) - 0.02)), add(b_122735, Value(0.11))}), listed({add(add(a2_122734, q2_122736), Value(0.02)), add(b_122735, Value(0.14))})}), TX(18815), Value(0.012)}; invoke(t300907, NM(117), SITE(203004), t300908, uint32_t(3)); }); });
}
}
}
return undefined;
}
// click 192711
Value w23446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_123084 = c[0]; 
Value b_123085 = ({ const Value t301859 = get(e_123084, NM(3870), SITE(203628)); ({ const Value t301860[] = {TX(14143)}; invoke(t301859, NM(2603), SITE(203629), t301860, uint32_t(1)); }); });
if (truthy(({ const Value t301864 = ({ const bool t301861 = !truthy(b_123085); t301861 ? Value(t301861) : get(b_123085, NM(2601), SITE(203630)); }); truthy(t301864) ? t301864 : Value(!truthy(({ const Value t301862 = get(self, NM(605), SITE(203631)); ({ const Value t301863[] = {b_123085}; invoke(t301862, NM(2082), SITE(203632), t301863, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_123086 = get(b_123085, NM(105), SITE(203633));
if (!looseEqual(get(d_123086, NM(1012), SITE(203634)), null)) {
{
if (!truthy(get(e_123084, NM(371), SITE(203635)))) {
{
(void)({ Value t301866; t301866 = ({ const Value t301867 = get(G.Runs_5988, NM(219), SITE(203636)); if (t301867.none()) goto L301865; ({ const Value t301868[] = {Value(num(get(d_123086, NM(1012), SITE(203637))))}; invoke(t301867, NM(2943), SITE(203638), t301868, uint32_t(1)); }); }); L301865: t301866; });
(void)({ const Value t301869[] = {Value(function(w23447, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(203639)), undefined, t301869, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_123086, NM(4463), SITE(203640)), null)) {
{
if (!truthy(get(e_123084, NM(371), SITE(203641)))) {
{
(void)({ Value t301871; t301871 = ({ const Value t301872 = get(self, NM(3851), SITE(203642)); const Value t301873 = get(t301872, NM(4463), SITE(203643)); if (t301873.none()) goto L301870; ({ const Value t301874[] = {Value(true)}; call(t301873, t301872, t301874, uint32_t(1)); }); }); L301870: t301871; });
(void)({ const Value t301875[] = {Value(function(w23448, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(203644)), undefined, t301875, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_123085, get(get(self, NM(101), SITE(203645)), NM(476), SITE(203646)))) {
return ({ ({ const Value t301876 = get(self, NM(101), SITE(203647)); invoke(t301876, NM(1757), SITE(203648), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123085, get(get(self, NM(219), SITE(203649)), NM(476), SITE(203650)))) {
return ({ ({ const Value t301877 = get(self, NM(219), SITE(203651)); invoke(t301877, NM(1757), SITE(203652), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123085, get(get(self, NM(1820), SITE(203653)), NM(476), SITE(203654)))) {
return ({ ({ const Value t301878 = get(self, NM(1820), SITE(203655)); invoke(t301878, NM(1757), SITE(203656), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123085, get(get(self, NM(1898), SITE(203657)), NM(476), SITE(203658)))) {
{
if (truthy(({ const Value t301880 = ({ const Value t301879 = get(self, NM(1898), SITE(203659)); invoke(t301879, NM(1757), SITE(203660), nullptr, uint32_t(0)); }); truthy(t301880) ? t301880 : Value(!truthy(get(d_123086, NM(1127), SITE(203661)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_123086, NM(673), SITE(203662)), null)) {
{
(void)({ const Value t301881 = get(self, NM(636), SITE(203663)); ({ const Value t301882[] = {get(d_123086, NM(673), SITE(203664))}; invoke(t301881, NM(1138), SITE(203665), t301882, uint32_t(1)); }); });
return ({ const Value t301883 = self; ({ const Value t301884[] = {Value(true)}; invoke(t301883, NM(451), SITE(203666), t301884, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123086, NM(767), SITE(203667)), null)) {
{
(void)({ const Value t301885 = self; invoke(t301885, NM(2335), SITE(203668), nullptr, uint32_t(0)); });
Value f3_123087 = (equal(get(d_123086, NM(767), SITE(203673)), TX(225)) ? ({ const Value t301886[] = {get(self, NM(103), SITE(203669)), element(get(self, NM(81), SITE(203670)), 1.0)}; call(G.walkRound_6387, undefined, t301886, uint32_t(2)); }) : ({ Value t301887 = get(self, NM(4467), SITE(203671)); element(t301887, num(get(d_123086, NM(767), SITE(203672)))); }));
if (truthy(({ const bool t301888 = equal(get(d_123086, NM(767), SITE(203674)), TX(225)); !t301888 ? Value(t301888) : f3_123087; }))) {
{
Value l_123088 = ({ const Value t301889 = get(get(self, NM(103), SITE(203675)), NM(1310), SITE(203676)); ({ const Value t301890[] = {Value(function(w23449, "", 1, {self}, 2))}; invoke(t301889, NM(208), SITE(203677), t301890, uint32_t(1)); }); });
if (truthy(l_123088)) {
{
(void)({ const Value t301895 = ({ const Value t301893 = ({ const Value t301891 = global(NM(50), SITE(203678)); ({ const Value t301892[] = {get(get(f3_123087, NM(550), SITE(203679)), NM(302), SITE(203680))}; invoke(t301891, NM(112), SITE(203681), t301892, uint32_t(1)); }); }); ({ const Value t301894[] = {Value(function(w23450, "", 1, {f3_123087}, 2))}; invoke(t301893, NM(70), SITE(203682), t301894, uint32_t(1)); }); }); set(l_123088, NM(3884), t301895, SITE(203683)); t301895; });
(void)({ const Value t301896 = self; invoke(t301896, NM(35), SITE(203684), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_123087)) {
(void)({ const Value t301897 = get(self, NM(767), SITE(203685)); ({ const Value t301898[] = {f3_123087, Value(function(w23451, "", 0, {self}, 2))}; invoke(t301897, NM(137), SITE(203686), t301898, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123086, NM(1127), SITE(203687)), null)) {
{
(void)({ const Value t301899 = e_123084; invoke(t301899, NM(3892), SITE(203688), nullptr, uint32_t(0)); });
return ({ const Value t301900 = self; ({ Arr* t301901 = array(1); spread(t301901, ({ const Value t301902 = global(NM(2604), SITE(203689)); ({ const Value t301903[] = {get(d_123086, NM(1127), SITE(203690))}; invoke(t301902, NM(3864), SITE(203691), t301903, uint32_t(1)); }); })); const Value t301901r = invoke(t301900, NM(4461), SITE(203692), t301901->a, uint32_t(t301901->n)); keep(t301901); t301901r; }); });
}
}
if (!looseEqual(get(d_123086, NM(1990), SITE(203693)), null)) {
{
bool on14_123091 = ({ Value t301906 = get(self, NM(1990), SITE(203696)); Value t301907 = get(d_123086, NM(1990), SITE(203697)); ({ const bool t301905 = !truthy(({ Value t301904 = get(self, NM(1990), SITE(203694)); element(t301904, get(d_123086, NM(1990), SITE(203695))); })); put(t301906, t301907, Value(t301905)); t301905; }); });
(void)({ const Value t301908 = self; ({ const Value t301909[] = {Value(true)}; invoke(t301908, NM(451), SITE(203698), t301909, uint32_t(1)); }); });
if (on14_123091) {
(void)({ const Value t301910 = self; ({ const Value t301911[] = {get(d_123086, NM(1990), SITE(203699))}; invoke(t301910, NM(4468), SITE(203700), t301911, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123086, NM(2291), SITE(203701)), null)) {
{
(void)({ const double t301913 = (Jround((num(({ Value t301912 = get(self, NM(2291), SITE(203702)); add(t301912, Value(num(get(d_123086, NM(2291), SITE(203703))))); })) * 100.0)) / 100.0); set(self, NM(2291), Value(t301913), SITE(203704)); t301913; });
return ({ const Value t301914 = self; ({ const Value t301915[] = {Value(true)}; invoke(t301914, NM(451), SITE(203705), t301915, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123086, NM(76), SITE(203706)), null)) {
{
(void)({ const double t301916 = num(get(d_123086, NM(76), SITE(203707))); set(self, NM(2291), Value(t301916), SITE(203708)); t301916; });
return ({ const Value t301917 = self; ({ const Value t301918[] = {Value(true)}; invoke(t301917, NM(451), SITE(203709), t301918, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123086, NM(2343), SITE(203710)), null)) {
{
(void)({ const Value t301919 = self; invoke(t301919, NM(2335), SITE(203711), nullptr, uint32_t(0)); });
return ({ const Value t301920 = get(self, NM(2236), SITE(203712)); ({ const Value t301921[] = {get(d_123086, NM(2343), SITE(203713))}; invoke(t301920, NM(137), SITE(203714), t301921, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123086, NM(4469), SITE(203715)), null)) {
return ({ const Value t301922 = self; ({ const Value t301923[] = {listed({TX(18897), get(d_123086, NM(4469), SITE(203716))})}; invoke(t301922, NM(1131), SITE(203717), t301923, uint32_t(1)); }); });
}
if (!looseEqual(get(d_123086, NM(1390), SITE(203718)), null)) {
{
if (!equal(get(self, NM(596), SITE(203719)), TX(5258))) {
{
(void)({ const Value t301924 = TX(5258); set(self, NM(596), t301924, SITE(203720)); t301924; });
return ({ const Value t301925 = self; ({ const Value t301926[] = {Value(true)}; invoke(t301925, NM(451), SITE(203721), t301926, uint32_t(1)); }); });
}
}
(void)({ Value t301928; t301928 = ({ const Value t301929 = get(self, NM(3851), SITE(203722)); const Value t301930 = get(t301929, NM(4470), SITE(203723)); if (t301930.none()) goto L301927; call(t301930, t301929, nullptr, uint32_t(0)); }); L301927: t301928; });
return ({ const Value t301931 = self; invoke(t301931, NM(137), SITE(203724), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_123086, NM(2183), SITE(203725)), null)) {
{
(void)({ const double t301932 = num(get(d_123086, NM(2183), SITE(203726))); set(self, NM(220), Value(t301932), SITE(203727)); t301932; });
Value l_123092 = ({ const Value t301933 = get(get(self, NM(103), SITE(203728)), NM(1310), SITE(203729)); ({ const Value t301934[] = {Value(function(w23452, "", 1, {self}, 2))}; invoke(t301933, NM(208), SITE(203730), t301934, uint32_t(1)); }); });
if (truthy(l_123092)) {
{
(void)({ const Value t301936 = ({ const Value t301935[] = {get(self, NM(103), SITE(203731)), TX(16635), get(l_123092, NM(80), SITE(203732))}; call(G.act2_8275, undefined, t301935, uint32_t(3)); }); set(self, NM(103), t301936, SITE(203733)); t301936; });
(void)({ const Value t301937 = self; invoke(t301937, NM(35), SITE(203734), nullptr, uint32_t(0)); });
}
}
Value own9_123093 = (truthy(l_123092) ? null : ({ const Value t301938 = get(get(self, NM(103), SITE(203735)), NM(1508), SITE(203736)); ({ const Value t301939[] = {Value(function(w23453, "", 1, {self}, 2))}; invoke(t301938, NM(208), SITE(203737), t301939, uint32_t(1)); }); }));
(void)({ Value t301941; t301941 = ({ const Value t301942 = get(self, NM(3851), SITE(203738)); const Value t301943 = get(t301942, NM(2183), SITE(203739)); if (t301943.none()) goto L301940; ({ const Value t301944[] = {({ Value t301946 = get(self, NM(103), SITE(203740)); f5900(t301946, ({ const Value t301945 = own9_123093; truthy(t301945) ? t301945 : get(l_123092, NM(1137), SITE(203741)); })); }), (truthy(({ Value t301948; t301948 = ({ const Value t301949 = own9_123093; if (t301949.none()) goto L301947; get(t301949, NM(2146), SITE(203742)); }); L301947: t301948; })) ? Value(function(w23454, "", 0, {own9_123093, self}, 2)) : null)}; call(t301943, t301942, t301944, uint32_t(2)); }); }); L301940: t301941; });
return ({ const Value t301950 = self; ({ const Value t301951[] = {Value(true)}; invoke(t301950, NM(451), SITE(203743), t301951, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123086, NM(224), SITE(203744)), null)) {
{
(void)({ Value t301953; t301953 = ({ const Value t301954 = get(self, NM(3851), SITE(203745)); const Value t301955 = get(t301954, NM(224), SITE(203746)); if (t301955.none()) goto L301952; ({ const Value t301956[] = {Value(num(get(d_123086, NM(224), SITE(203747))))}; call(t301955, t301954, t301956, uint32_t(1)); }); }); L301952: t301953; });
return ({ const Value t301957 = self; ({ const Value t301958[] = {Value(true)}; invoke(t301957, NM(451), SITE(203748), t301958, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123086, NM(474), SITE(203749)), null)) {
return ({ const Value t301959 = self; invoke(t301959, NM(474), SITE(203750), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123086, NM(680), SITE(203751)), null)) {
return ({ const Value t301960 = self; invoke(t301960, NM(680), SITE(203752), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123086, NM(1613), SITE(203753)), null)) {
{
Value a2_123096 = listed({TX(2355)});
if (truthy(get(self, NM(2291), SITE(203754)))) {
(void)({ const Value t301961 = a2_123096; ({ const Value t301962[] = {get(self, NM(2291), SITE(203755))}; invoke(t301961, NM(2), SITE(203756), t301962, uint32_t(1)); }); });
}
return ({ const Value t301963 = self; ({ const Value t301964[] = {a2_123096}; invoke(t301963, NM(1131), SITE(203757), t301964, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123086, NM(126), SITE(203758)), null)) {
{
Value c2_123097 = ({ Value t301965 = get(self, NM(100), SITE(203759)); element(t301965, num(get(d_123086, NM(126), SITE(203760)))); });
if (!truthy(c2_123097)) {
return undefined;
}
if (truthy(get(c2_123097, NM(428), SITE(203761)))) {
return ({ const Value t301966 = self; ({ Arr* t301967 = array(1); spread(t301967, get(c2_123097, NM(428), SITE(203762))); const Value t301967r = invoke(t301966, NM(4461), SITE(203763), t301967->a, uint32_t(t301967->n)); keep(t301967); t301967r; }); });
}
if (!looseEqual(get(c2_123097, NM(695), SITE(203764)), null)) {
return ({ const Value t301968 = self; ({ const Value t301969[] = {c2_123097}; invoke(t301968, NM(143), SITE(203765), t301969, uint32_t(1)); }); });
}
Value key7_123098 = ({ const Value t301970 = global(NM(2604), SITE(203766)); ({ const Value t301971[] = {get(c2_123097, NM(1131), SITE(203767))}; invoke(t301970, NM(2605), SITE(203768), t301971, uint32_t(1)); }); });
if (truthy(({ const Value t301973 = ({ Value t301972 = G.SURE2_6726; element(t301972, element(get(c2_123097, NM(1131), SITE(203769)), 0.0)); }); !truthy(t301973) ? t301973 : Value(!equal(get(self, NM(596), SITE(203770)), key7_123098)); }))) {
{
(void)({ const Value t301974 = key7_123098; set(self, NM(596), t301974, SITE(203771)); t301974; });
return ({ const Value t301975 = self; ({ const Value t301976[] = {Value(true)}; invoke(t301975, NM(451), SITE(203772), t301976, uint32_t(1)); }); });
}
}
return ({ const Value t301977 = self; ({ const Value t301978[] = {get(c2_123097, NM(1131), SITE(203773))}; invoke(t301977, NM(1131), SITE(203774), t301978, uint32_t(1)); }); });
}
}
return undefined;
}
// hint 192983
Value w23498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123193 = ({ Arr* t302367 = array(2); t302367->push(get(self, NM(103), SITE(204238))); spread(t302367, get(self, NM(81), SITE(204239))); const Value t302367r = call(G.hint_8310, undefined, t302367->a, uint32_t(t302367->n)); keep(t302367); t302367r; });
return (truthy(t_123193) ? glue({TX(18930), ({ const Value t302368[] = {t_123193}; call(G.h3_6722, undefined, t302368, uint32_t(1)); }), TX(2803)}) : TX(2));
}
// gained 193146
Value w23570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123365 = c[0]; 
Value p_123366 = get(get(self, NM(103), SITE(204771)), NM(2207), SITE(204772)); Value m3_123367 = ({ const Value t302918 = get(p_123366, NM(2239), SITE(204773)); truthy(t302918) ? t302918 : Value(array()); });
if (!truthy(lengthOf(m3_123367, SITE(204774)))) {
return listed({TX(2), get(v_123365, NM(1997), SITE(204775))});
}
bool all6_123368 = ({ Value t302920 = lengthOf(({ const Value t302919[] = {m3_123367}; call(G.slipsOf_6492, undefined, t302919, uint32_t(1)); }), SITE(204776)); equal(t302920, lengthOf(m3_123367, SITE(204777))); }); Value own9_123369 = ({ const Value t302921[] = {({ const Value t302922 = m3_123367; ({ const Value t302923[] = {Value(function(w23571, "", 1, {}, 2))}; invoke(t302922, NM(16), SITE(204778), t302923, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204779)), t302921, uint32_t(1)); });
return listed({({ const Value t302924 = self; ({ const Value t302925[] = {glue({TX(19082), get(get(self, NM(103), SITE(204780)), NM(678), SITE(204781)), TX(67), get(get(self, NM(103), SITE(204782)), NM(2121), SITE(204783)), TX(67), get(get(self, NM(103), SITE(204784)), NM(492), SITE(204785)), TX(67), get(p_123366, NM(91), SITE(204786)), TX(67), lengthOf(get(get(self, NM(103), SITE(204787)), NM(2278), SITE(204788)), SITE(204789))}), m3_123367}; invoke(t302924, NM(1080), SITE(204790), t302925, uint32_t(2)); }); }), (all6_123368 ? ({ const Value t302926 = get(v_123365, NM(1997), SITE(204791)); ({ const Value t302927[] = {Value(function(w23572, "", 1, {own9_123369}, 2))}; invoke(t302926, NM(70), SITE(204792), t302927, uint32_t(1)); }); }) : get(v_123365, NM(1997), SITE(204793)))});
}
// plain 193203
Value w23612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123444 = c[0]; 
Value s2_123445 = get(self, NM(103), SITE(205029)); Value out10_123446 = listed({({ const Value t303152 = self; invoke(t303152, NM(2308), SITE(205030), nullptr, uint32_t(0)); })}); Value main_123447 = ({ const Value t303155 = ({ const Value t303153 = get(v_123444, NM(2171), SITE(205031)); ({ const Value t303154[] = {Value(function(w23613, "", 1, {}, 2))}; invoke(t303153, NM(206), SITE(205032), t303154, uint32_t(1)); }); }); ({ const Value t303156[] = {Value(function(w23614, "", 1, {}, 2))}; invoke(t303155, NM(208), SITE(205033), t303156, uint32_t(1)); }); });
Value shop2_123448 = ({ const Value t303161 = ({ const Value t303157 = G.ShopView_6333; ({ const Value t303158[] = {v_123444}; invoke(t303157, NM(4480), SITE(205034), t303158, uint32_t(1)); }); }); !truthy(t303161) ? t303161 : ({ const Value t303159 = get(self, NM(636), SITE(205035)); ({ const Value t303160[] = {s2_123445, element(get(self, NM(81), SITE(205036)), 1.0), get(get(get(self, NM(636), SITE(205037)), NM(476), SITE(205038)), NM(2016), SITE(205039))}; invoke(t303159, NM(716), SITE(205040), t303160, uint32_t(3)); }); }); });
if (truthy(shop2_123448)) {
{
(void)({ const Value t303162 = out10_123446; ({ const Value t303163[] = {({ const Value t303164 = get(self, NM(636), SITE(205041)); invoke(t303164, NM(1711), SITE(205042), nullptr, uint32_t(0)); })}; invoke(t303162, NM(2), SITE(205043), t303163, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(636), SITE(205044)), NM(1184), SITE(205045)))) {
(void)({ const Value t303165 = out10_123446; ({ const Value t303166[] = {({ const Value t303167 = self; ({ const Value t303168[] = {v_123444}; invoke(t303167, NM(501), SITE(205046), t303168, uint32_t(1)); }); })}; invoke(t303165, NM(2), SITE(205047), t303166, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_123444, NM(495), SITE(205048)), null)) {
(void)({ const Value t303169 = out10_123446; ({ const Value t303170[] = {glue({TX(19133), ({ const Value t303171[] = {v_123444}; call(G.pic3_6715, undefined, t303171, uint32_t(1)); }), TX(2848)})}; invoke(t303169, NM(2), SITE(205049), t303170, uint32_t(1)); }); });
}
}
if (equal(get(v_123444, NM(2170), SITE(205050)), TX(3353))) {
(void)({ const Value t303172 = out10_123446; ({ const Value t303173[] = {({ const Value t303174 = self; ({ const Value t303175[] = {glue({TX(19134), get(s2_123445, NM(2106), SITE(205051)), TX(67), ({ Value t303177; t303177 = ({ const Value t303178 = get(s2_123445, NM(2175), SITE(205052)); if (t303178.none()) goto L303176; get(t303178, NM(12), SITE(205053)); }); L303176: t303177; })}), Value(array())}; invoke(t303174, NM(1080), SITE(205054), t303175, uint32_t(2)); }); })}; invoke(t303172, NM(2), SITE(205055), t303173, uint32_t(1)); }); });
}
if (truthy(({ const Value t303179 = get(v_123444, NM(39), SITE(205056)); !truthy(t303179) ? t303179 : Value(!equal(get(v_123444, NM(2170), SITE(205057)), TX(3062))); }))) {
(void)({ const Value t303180 = out10_123446; ({ const Value t303181[] = {glue({TX(18673), ({ const Value t303182[] = {get(v_123444, NM(39), SITE(205058))}; call(G.h3_6722, undefined, t303182, uint32_t(1)); }), TX(2803)})}; invoke(t303180, NM(2), SITE(205059), t303181, uint32_t(1)); }); });
}
if (truthy(({ const Value t303183 = get(v_123444, NM(2186), SITE(205060)); !truthy(t303183) ? t303183 : Value(equal(get(v_123444, NM(2170), SITE(205061)), TX(3062))); }))) {
(void)({ const Value t303184 = out10_123446; ({ const Value t303185[] = {({ const Value t303186 = self; ({ const Value t303187[] = {get(v_123444, NM(2186), SITE(205062))}; invoke(t303186, NM(2186), SITE(205063), t303187, uint32_t(1)); }); })}; invoke(t303184, NM(2), SITE(205064), t303185, uint32_t(1)); }); });
}
if (truthy(({ const Value t303191 = ({ Value t303189; t303189 = ({ const Value t303190 = get(v_123444, NM(1997), SITE(205065)); if (t303190.none()) goto L303188; lengthOf(t303190, SITE(205066)); }); L303188: t303189; }); !truthy(t303191) ? t303191 : Value(!truthy(get(v_123444, NM(4335), SITE(205067)))); }))) {
(void)({ const Value t303192 = out10_123446; ({ const Value t303193[] = {({ const Value t303194 = self; ({ const Value t303195[] = {({ const Value t303196 = get(v_123444, NM(1997), SITE(205068)); ({ const Value t303197[] = {Value(function(w23615, "", 1, {}, 2))}; invoke(t303196, NM(70), SITE(205069), t303197, uint32_t(1)); }); })}; invoke(t303194, NM(1997), SITE(205070), t303195, uint32_t(1)); }); })}; invoke(t303192, NM(2), SITE(205071), t303193, uint32_t(1)); }); });
}
if (truthy(({ const Value t303198 = get(v_123444, NM(2179), SITE(205072)); !truthy(t303198) ? t303198 : Value(!looseEqual(get(v_123444, NM(2180), SITE(205073)), null)); }))) {
(void)({ const Value t303199 = out10_123446; ({ const Value t303200[] = {(({ Value t303205 = get(self, NM(220), SITE(205079)); equal(t303205, get(v_123444, NM(2180), SITE(205080))); }) ? glue({TX(19135), ({ const Value t303201 = global(NM(2604), SITE(205074)); ({ const Value t303202[] = {get(self, NM(81), SITE(205075))}; invoke(t303201, NM(2605), SITE(205076), t303202, uint32_t(1)); }); }), TX(19136)}) : glue({TX(19137), get(v_123444, NM(2180), SITE(205077)), TX(19138), ({ const Value t303203[] = {({ const Value t303204 = get(v_123444, NM(2181), SITE(205078)); truthy(t303204) ? t303204 : TX(2); })}; call(G.h3_6722, undefined, t303203, uint32_t(1)); }), TX(19139)}))}; invoke(t303199, NM(2), SITE(205081), t303200, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_123444, NM(2180), SITE(205082)), null) && !equal(({ Value t303207; t303207 = ({ const Value t303208 = get(self, NM(3851), SITE(205083)); const Value t303209 = get(t303208, NM(2573), SITE(205084)); if (t303209.none()) goto L303206; call(t303209, t303208, nullptr, uint32_t(0)); }); L303206: t303207; }), Value(0.0)))) {
(void)({ const Value t303210 = out10_123446; ({ const Value t303211[] = {TX(19140)}; invoke(t303210, NM(2), SITE(205085), t303211, uint32_t(1)); }); });
}
(void)({ const Value t303212 = get(v_123444, NM(2171), SITE(205086)); ({ const Value t303213[] = {Value(function(w23616, "", 2, {out10_123446, main_123447, v_123444, self}, 2))}; invoke(t303212, NM(21), SITE(205087), t303213, uint32_t(1)); }); });
if (truthy(({ const bool t303214 = equal(get(v_123444, NM(2170), SITE(205088)), TX(3062)); !t303214 ? Value(t303214) : lengthOf(get(v_123444, NM(2123), SITE(205089)), SITE(205090)); }))) {
(void)({ const Value t303215 = out10_123446; ({ const Value t303216[] = {glue({TX(19141), ({ const Value t303217 = self; ({ const Value t303218[] = {get(v_123444, NM(2123), SITE(205091))}; invoke(t303217, NM(2804), SITE(205092), t303218, uint32_t(1)); }); })})}; invoke(t303215, NM(2), SITE(205093), t303216, uint32_t(1)); }); });
}
if (equal(get(v_123444, NM(2170), SITE(205094)), TX(3353))) {
(void)({ const Value t303219 = out10_123446; ({ const Value t303220[] = {glue({TX(19142), (equal(get(self, NM(596), SITE(205095)), TX(5258)) ? TX(15041) : TX(2)), TX(19143), (equal(get(self, NM(596), SITE(205096)), TX(5258)) ? TX(18937) : TX(19144)), TX(19145)})}; invoke(t303219, NM(2), SITE(205097), t303220, uint32_t(1)); }); });
}
return made(SHAPE(3268), {get(v_123444, NM(107), SITE(205098)), get(v_123444, NM(1635), SITE(205099)), get(v_123444, NM(1451), SITE(205100)), ({ const Value t303221 = get(v_123444, NM(158), SITE(205101)); truthy(t303221) ? t303221 : listed({TX(3166)}); }), ({ const Value t303222 = out10_123446; ({ const Value t303223[] = {TX(2)}; invoke(t303222, NM(17), SITE(205102), t303223, uint32_t(1)); }); }), shop2_123448, (truthy(main_123447) ? ({ const Value t303224 = self; ({ const Value t303225[] = {main_123447, get(main_123447, NM(742), SITE(205103))}; invoke(t303224, NM(2176), SITE(205104), t303225, uint32_t(2)); }); }) : TX(2))});
}
// once 193277
Value w23628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123474 = c[0]; Value who3_123475 = c[1]; Value text2_123476 = c[2]; 
Value k_123477 = add(add(scene3_123474, who3_123475), text2_123476);
if (equal(k_123477, get(self, NM(2238), SITE(205188)))) {
return Value(0.0);
}
(void)({ const Value t303329 = k_123477; set(self, NM(2238), t303329, SITE(205189)); t303329; });
return ({ const Value t303330 = self; ({ const Value t303331[] = {scene3_123474, who3_123475, text2_123476}; invoke(t303330, NM(1173), SITE(205190), t303331, uint32_t(3)); }); });
}
// stop 193299
Value w23635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t303366 = self; const Value t303368 = get(t303366, NM(639), SITE(205220)); const double t303369 = (num(t303368) + 1.0); set(t303366, NM(639), Value(t303369), SITE(205221)); t303369; });
(void)({ const Value t303370[] = {get(self, NM(113), SITE(205223))}; call(global(NM(1327), SITE(205222)), undefined, t303370, uint32_t(1)); });
(void)({ const Value t303371 = get(self, NM(296), SITE(205224)); invoke(t303371, NM(1150), SITE(205225), nullptr, uint32_t(0)); });
return undefined;
}
// function 193596
Value w23667(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303515 = G.fresh4_6783; invoke(t303515, NM(774), SITE(205393), nullptr, uint32_t(0)); });
}
// function 193807
Value w23689(const Call& c) { Globals& G = *now_; (void)c;     Value e_123562 = c[0]; Value a2_123563 = c[1]; Value b_123564 = c[2]; 
if (equal(get(G.S43_6763, NM(1221), SITE(205488)), TX(3062))) {
(void)({ const Value t303602 = G.tour_7080; ({ const Value t303603[] = {e_123562, a2_123563, b_123564}; invoke(t303602, NM(2240), SITE(205489), t303603, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6763, NM(1221), SITE(205490)), TX(2385))) {
(void)({ const Value t303604 = G.stage_6756; ({ const Value t303605[] = {e_123562, a2_123563, b_123564}; invoke(t303604, NM(2240), SITE(205491), t303605, uint32_t(3)); }); });
} else {
(void)({ const Value t303606 = G.strip5_6755; ({ const Value t303607[] = {e_123562, a2_123563, b_123564}; invoke(t303606, NM(2240), SITE(205492), t303607, uint32_t(3)); }); });
}
}
(void)({ const Value t303608 = G.stand8_6746; ({ const Value t303609[] = {e_123562, made(SHAPE(1647), {a2_123563, b_123564})}; invoke(t303608, NM(220), SITE(205493), t303609, uint32_t(2)); }); });
Value r4_123565 = get(G.S43_6763, NM(617), SITE(205494));
{ const Value t303610 = e_123562; int t303611 = -1; if (t303611 < 0 && equal(t303610, Value(1.0))) t303611 = 0; if (t303611 < 0 && equal(t303610, Value(2.0))) t303611 = 1; if (t303611 < 0 && equal(t303610, Value(3.0))) t303611 = 2; if (t303611 < 0 && equal(t303610, Value(4.0))) t303611 = 3; if (t303611 < 0 && equal(t303610, Value(5.0))) t303611 = 4; if (t303611 < 0 && equal(t303610, Value(6.0))) t303611 = 5; if (t303611 < 0 && equal(t303610, Value(7.0))) t303611 = 6; if (t303611 < 0 && equal(t303610, Value(9.0))) t303611 = 7; if (t303611 < 0 && equal(t303610, Value(10.0))) t303611 = 8; if (t303611 < 0 && equal(t303610, Value(11.0))) t303611 = 9; if (t303611 < 0 && equal(t303610, Value(12.0))) t303611 = 10; if (t303611 < 0 && equal(t303610, Value(13.0))) t303611 = 11; if (t303611 < 0 && equal(t303610, Value(14.0))) t303611 = 12; if (t303611 < 0 && equal(t303610, Value(15.0))) t303611 = 13; if (t303611 < 0 && equal(t303610, Value(16.0))) t303611 = 14; if (t303611 < 0 && equal(t303610, Value(17.0))) t303611 = 15; if (t303611 < 0 && equal(t303610, Value(18.0))) t303611 = 16; if (t303611 < 0 && equal(t303610, Value(19.0))) t303611 = 17; if (t303611 < 0 && equal(t303610, Value(21.0))) t303611 = 18; if (t303611 < 0 && equal(t303610, Value(22.0))) t303611 = 19; if (t303611 < 0 && equal(t303610, Value(23.0))) t303611 = 20; if (t303611 < 0 && equal(t303610, Value(24.0))) t303611 = 21; if (t303611 < 0 && equal(t303610, Value(25.0))) t303611 = 22; if (t303611 < 0 && equal(t303610, Value(26.0))) t303611 = 23; if (t303611 < 0 && equal(t303610, Value(28.0))) t303611 = 24; if (t303611 < 0 && equal(t303610, Value(29.0))) t303611 = 25; if (t303611 < 0 && equal(t303610, Value(30.0))) t303611 = 26; if (t303611 < 0 && equal(t303610, Value(31.0))) t303611 = 27; if (t303611 < 0 && equal(t303610, Value(20.0))) t303611 = 28; switch (t303611) {
case 0: {
if (((less(get(get(G.host4_6744, NM(219), SITE(205495)), NM(38), SITE(205496)), Value(0.0), 0) || less(a2_123563, Value(3.0), 1)) || !less(get(get(G.host4_6744, NM(219), SITE(205497)), NM(2532), SITE(205498)), Value(0.0), 1))) {
{
(void)({ const Value t303612[] = {Value(10.0)}; call(G.buzz_6802, undefined, t303612, uint32_t(1)); });
break;
}
}
(void)({ const Value t303613 = get(r4_123565, NM(2268), SITE(205499)); ({ const Value t303614[] = {listed({a2_123563, b_123564})}; invoke(t303613, NM(2), SITE(205500), t303614, uint32_t(1)); }); });
if (truthy(({ const bool t303619 = less(lengthOf(get(r4_123565, NM(2268), SITE(205501)), SITE(205502)), Value(2.0), 1); !t303619 ? Value(t303619) : ({ const Value t303617 = ({ const Value t303615 = get(r4_123565, NM(2268), SITE(205503)); ({ const Value t303616[] = {Value((-3.0))}; invoke(t303615, NM(74), SITE(205504), t303616, uint32_t(1)); }); }); ({ const Value t303618[] = {Value(function(w23690, "", 1, {}, 2))}; invoke(t303617, NM(597), SITE(205505), t303618, uint32_t(1)); }); }); }))) {
(void)({ const Value t303620 = G.pa_6745; ({ const Value t303621[] = {Value(0.0), TX(3651)}; invoke(t303620, NM(1173), SITE(205506), t303621, uint32_t(2)); }); });
}
if (truthy(({ const Value t303622 = get(get(G.S43_6763, NM(2537), SITE(205507)), NM(189), SITE(205508)); truthy(t303622) ? t303622 : get(get(G.S43_6763, NM(2537), SITE(205509)), NM(63), SITE(205510)); }))) {
(void)({ const Value t303623[] = {element(listed({glue({TX(19172), Value(double(i32(num(b_123564)) | i32(0.0)))}), glue({TX(19173), Value(double(i32(num(b_123564)) | i32(0.0)))}), glue({TX(19174), Value(double(i32(num(b_123564)) | i32(0.0)))}), glue({TX(19175), Value(double(i32(num(b_123564)) | i32(0.0)))})}), a2_123563), (equal(a2_123563, Value(3.0)) ? TX(3061) : (equal(a2_123563, Value(2.0)) ? TX(2) : TX(5301))), Value(900.0)}; call(G.say4_8458, undefined, t303623, uint32_t(3)); });
}
(void)({ const Value t303624[] = {Value((equal(a2_123563, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6802, undefined, t303624, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6763, NM(680), SITE(205511)))) {
({ const Value t303625 = get(G.S43_6763, NM(680), SITE(205512)); const Value t303627 = get(t303625, NM(3918), SITE(205513)); const double t303628 = (num(t303627) + 1.0); set(t303625, NM(3918), Value(t303628), SITE(205514)); t303628; });
}
(void)({ const Value t303629 = get(r4_123565, NM(1883), SITE(205515)); ({ const Value t303630[] = {TX(19176)}; invoke(t303629, NM(2), SITE(205516), t303630, uint32_t(1)); }); });
(void)({ const Value t303631 = G.pa_6745; ({ const Value t303632[] = {Value(1.0), TX(14686)}; invoke(t303631, NM(1173), SITE(205517), t303632, uint32_t(2)); }); });
(void)({ const Value t303633[] = {TX(19177), TX(3030), Value(1400.0)}; call(G.say4_8458, undefined, t303633, uint32_t(3)); });
(void)({ const Value t303634[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6802, undefined, t303634, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t303635 = get(r4_123565, NM(1883), SITE(205518)); ({ const Value t303636[] = {TX(19178)}; invoke(t303635, NM(2), SITE(205519), t303636, uint32_t(1)); }); });
(void)({ const Value t303637 = G.pa_6745; ({ const Value t303638[] = {Value(0.0), TX(4828)}; invoke(t303637, NM(1173), SITE(205520), t303638, uint32_t(2)); }); });
(void)({ const Value t303639[] = {TX(19179), TX(3030), Value(1400.0)}; call(G.say4_8458, undefined, t303639, uint32_t(3)); });
(void)({ const Value t303640[] = {Value(80.0)}; call(G.buzz_6802, undefined, t303640, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t303642 = add(({ const Value t303641 = get(r4_123565, NM(1851), SITE(205521)); truthy(t303641) ? t303641 : Value(0.0); }), Value(1.0)); set(r4_123565, NM(1851), t303642, SITE(205522)); t303642; });
if (equal(get(r4_123565, NM(1851), SITE(205523)), Value(3.0))) {
(void)({ const Value t303643 = G.pa_6745; ({ const Value t303644[] = {Value(0.0), TX(3356)}; invoke(t303643, NM(1173), SITE(205524), t303644, uint32_t(2)); }); });
}
(void)({ const Value t303645[] = {(less(get(get(G.host4_6744, NM(219), SITE(205525)), NM(2289), SITE(205526)), Value(0.1), 1) ? TX(19180) : TX(19181)), TX(5301), Value(700.0)}; call(G.say4_8458, undefined, t303645, uint32_t(3)); });
break;
}
case 4: {
{
Value w_123567 = ({ const Value t303646 = element(listed({TX(2), TX(19182), TX(19183), TX(19184), TX(2), TX(19185)}), b_123564); truthy(t303646) ? t303646 : TX(19186); });
(void)({ const Value t303647 = get(r4_123565, NM(1883), SITE(205527)); ({ const Value t303648[] = {glue({TX(19187), w_123567, TX(2860), Value(double(i32(num(a2_123563)) | i32(0.0))), TX(2828)})}; invoke(t303647, NM(2), SITE(205528), t303648, uint32_t(1)); }); });
(void)({ const Value t303649[] = {glue({TX(19187), w_123567}), TX(3030), Value(4000.0)}; call(G.say4_8458, undefined, t303649, uint32_t(3)); });
(void)({ const Value t303650[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6807, undefined, t303650, uint32_t(2)); });
(void)({ const Value t303651 = G.pa_6745; ({ const Value t303652[] = {Value(2.0), Value(0.5), (equal(b_123564, Value(2.0)) ? TX(1597) : (equal(b_123564, Value(3.0)) ? TX(4815) : TX(82)))}; invoke(t303651, NM(1173), SITE(205529), t303652, uint32_t(3)); }); });
(void)({ const Value t303653[] = {Value(400.0)}; call(G.buzz_6802, undefined, t303653, uint32_t(1)); });
(void)({ const double t303654 = 1.0; set(G.strip5_6755, NM(2437), Value(t303654), SITE(205530)); t303654; });
if (equal(get(G.S43_6763, NM(1221), SITE(205531)), TX(52))) {
(void)({ const Value t303655[] = {Value(function(w23691, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(205532)), undefined, t303655, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_123568 = ({ const Value t303656 = element(listed({TX(2), TX(19188), TX(19189), TX(19190)}), b_123564); truthy(t303656) ? t303656 : TX(19191); });
(void)({ const Value t303657 = get(r4_123565, NM(1883), SITE(205533)); ({ const Value t303658[] = {w_123568}; invoke(t303657, NM(2), SITE(205534), t303658, uint32_t(1)); }); });
(void)({ const Value t303659[] = {w_123568, TX(3030), Value(4000.0)}; call(G.say4_8458, undefined, t303659, uint32_t(3)); });
(void)({ const Value t303660[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6807, undefined, t303660, uint32_t(2)); });
(void)({ const Value t303661 = G.pa_6745; ({ const Value t303662[] = {Value(2.0), Value(0.4), (equal(b_123564, Value(2.0)) ? TX(14074) : (equal(b_123564, Value(3.0)) ? TX(3006) : TX(178)))}; invoke(t303661, NM(1173), SITE(205535), t303662, uint32_t(3)); }); });
(void)({ const Value t303663[] = {Value(300.0)}; call(G.buzz_6802, undefined, t303663, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t303664 = G.pa_6745; ({ const Value t303665[] = {Value(2.0), (truthy(get(G.S43_6763, NM(2551), SITE(205536))) ? TX(14399) : TX(19192))}; invoke(t303664, NM(1173), SITE(205537), t303665, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t303666[] = {TX(14640), TX(3061), Value(700.0)}; call(G.say4_8458, undefined, t303666, uint32_t(3)); });
(void)({ const Value t303667[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6807, undefined, t303667, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t303668[] = {TX(19193), TX(3030), Value(2500.0)}; call(G.say4_8458, undefined, t303668, uint32_t(3)); });
(void)({ const Value t303669[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6807, undefined, t303669, uint32_t(2)); });
(void)({ const Value t303670 = G.pa_6745; ({ const Value t303671[] = {Value(2.0), TX(3503)}; invoke(t303670, NM(1173), SITE(205538), t303671, uint32_t(2)); }); });
(void)({ const Value t303672[] = {Value(200.0)}; call(G.buzz_6802, undefined, t303672, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t303674 = get(r4_123565, NM(2549), SITE(205539)); double t303675 = std::floor((num(a2_123563) / 1000.0)); ({ const Value t303673 = listed({b_123564, Value(Jmod(num(a2_123563), 1000.0))}); put(t303674, Value(t303675), t303673); t303673; }); });
{
double k_123569 = std::floor((num(a2_123563) / 1000.0)); Value o_123570 = ({ Value t303677; t303677 = ({ const Value t303680 = ({ const Value t303679 = ({ const Value t303678[] = {get(G.S43_6763, NM(495), SITE(205540))}; call(G.best_6794, undefined, t303678, uint32_t(1)); }); if (t303679.none()) goto L303676; get(t303679, NM(2549), SITE(205541)); }); if (t303680.none()) goto L303676; element(t303680, k_123569); }); L303676: t303677; });
if (truthy(({ const bool t303681 = (k_123569 == 1.0); !t303681 ? Value(t303681) : o_123570; }))) {
(void)({ const Value t303682 = G.pa_6745; ({ const Value t303683[] = {Value(0.0), Value(0.1), (less(b_123564, element(o_123570, 0.0), 0) ? TX(19194) : (less(b_123564, add(element(o_123570, 0.0), Value(0.12)), 1) ? TX(19195) : TX(5330)))}; invoke(t303682, NM(1173), SITE(205542), t303683, uint32_t(3)); }); });
}
}
if (({ Value t303685 = element(({ Value t303684 = G.SPLITS_26; element(t303684, std::floor((num(a2_123563) / 1000.0))); }), 1.0); less(t303685, Value((num(get(get(get(G.S43_6763, NM(1137), SITE(205543)), NM(1556), SITE(205544)), NM(1852), SITE(205545))) - 1.0)), 0); })) {
(void)({ const Value t303686[] = {glue({element(({ Value t303687 = G.SPLITS_26; element(t303687, std::floor((num(a2_123563) / 1000.0))); }), 0.0), TX(19196), ({ const Value t303688[] = {b_123564}; call(G.f2_6803, undefined, t303688, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8458, undefined, t303686, uint32_t(3)); });
}
if ((less(a2_123563, Value(1000.0), 0) && !truthy(get(get(G.host4_6744, NM(219), SITE(205546)), NM(1910), SITE(205547))))) {
{
Value rt_123571 = get(get(G.host4_6744, NM(219), SITE(205548)), NM(1591), SITE(205549));
(void)({ const Value t303689 = G.pa_6745; ({ const Value t303690[] = {Value(1.0), (less(rt_123571, Value(0.12), 0) ? TX(19197) : (less(rt_123571, Value(0.6), 1) ? TX(3556) : TX(2896)))}; invoke(t303689, NM(1173), SITE(205550), t303690, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t303691 = a2_123563; set(r4_123565, NM(2090), t303691, SITE(205551)); t303691; });
(void)({ const Value t303692 = b_123564; set(r4_123565, NM(2022), t303692, SITE(205552)); t303692; });
(void)({ const Value t303693[] = {glue({({ const Value t303694[] = {a2_123563}; call(G.f2_6803, undefined, t303694, uint32_t(1)); }), TX(14201), ({ const Value t303695 = G.U_21; ({ const Value t303696[] = {b_123564, Value(1.0)}; invoke(t303695, NM(296), SITE(205553), t303696, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(205554)), (truthy(get(get(G.S43_6763, NM(2537), SITE(205555)), NM(63), SITE(205556))) ? TX(19198) : TX(2))}), TX(3061), Value(1800.0)}; call(G.say4_8458, undefined, t303693, uint32_t(3)); });
(void)f6836(a2_123563, b_123564);
break;
}
case 11: {
(void)({ const Value t303697[] = {TX(19199), TX(3061), Value(1400.0)}; call(G.say4_8458, undefined, t303697, uint32_t(3)); });
(void)({ const Value t303698 = G.pa_6745; ({ const Value t303699[] = {Value(0.0), TX(3365)}; invoke(t303698, NM(1173), SITE(205557), t303699, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t303700 = get(r4_123565, NM(1883), SITE(205558)); ({ const Value t303701[] = {glue({TX(19200), ({ const Value t303702 = G.U_21; ({ const Value t303703[] = {a2_123563}; invoke(t303702, NM(296), SITE(205559), t303703, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205560))})}; invoke(t303700, NM(2), SITE(205561), t303701, uint32_t(1)); }); });
(void)({ const Value t303704[] = {TX(19201), TX(3030), Value(2500.0)}; call(G.say4_8458, undefined, t303704, uint32_t(3)); });
(void)({ const Value t303705 = G.pa_6745; ({ const Value t303706[] = {Value(2.0), TX(14404)}; invoke(t303705, NM(1173), SITE(205562), t303706, uint32_t(2)); }); });
(void)({ const Value t303707[] = {Value(200.0)}; call(G.buzz_6802, undefined, t303707, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t303708 = a2_123563; set(r4_123565, NM(2195), t303708, SITE(205563)); t303708; });
(void)({ Value t303710 = G.strip5_6755; ({ const double t303709 = Jmin(1.6, (num(a2_123563) / 60.0)); set(t303710, NM(2437), Value(t303709), SITE(205564)); t303709; }); });
(void)({ const Value t303711[] = {Value(500.0)}; call(G.buzz_6802, undefined, t303711, uint32_t(1)); });
(void)({ const Value t303712[] = {glue({TX(3674), ({ const Value t303713 = G.U_21; ({ const Value t303714[] = {a2_123563}; invoke(t303713, NM(296), SITE(205565), t303714, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205566))}), TX(3030), Value(4000.0)}; call(G.say4_8458, undefined, t303712, uint32_t(3)); });
(void)({ const Value t303715[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6807, undefined, t303715, uint32_t(2)); });
if (less(a2_123563, Value(25.0), 1)) {
(void)({ const Value t303716 = G.pa_6745; ({ const Value t303717[] = {Value(2.0), Value(0.7), TX(13564)}; invoke(t303716, NM(1173), SITE(205567), t303717, uint32_t(3)); }); });
} else {
(void)({ const Value t303718 = G.pa_6745; ({ const Value t303719[] = {Value(1.0), Value(0.4), TX(8151)}; invoke(t303718, NM(1173), SITE(205568), t303719, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t303720 = b_123564; set(r4_123565, NM(12), t303720, SITE(205569)); t303720; });
if (!looseEqual(get(r4_123565, NM(2090), SITE(205570)), null)) {
{
if (less(b_123564, Value(8.0), 0)) {
(void)({ const Value t303721 = G.pa_6745; ({ const Value t303722[] = {Value(1.0), TX(1125)}; invoke(t303721, NM(1173), SITE(205571), t303722, uint32_t(2)); }); });
} else {
(void)({ const Value t303723 = G.pa_6745; ({ const Value t303724[] = {Value(0.0), TX(2895)}; invoke(t303723, NM(1173), SITE(205572), t303724, uint32_t(2)); }); });
}
(void)({ const Value t303725[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6807, undefined, t303725, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t303726 = G.pa_6745; ({ const Value t303727[] = {Value(0.0), TX(14401)}; invoke(t303726, NM(1173), SITE(205573), t303727, uint32_t(2)); }); });
(void)({ const Value t303728[] = {glue({TX(19202), Value(double(i32(num(a2_123563)) | i32(0.0)))}), TX(3030), Value(2000.0)}; call(G.say4_8458, undefined, t303728, uint32_t(3)); });
(void)({ const Value t303729[] = {Value(150.0)}; call(G.buzz_6802, undefined, t303729, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t303730[] = {({ const Value t303732 = ({ Value t303731 = listed({TX(19203), (equal(get(G.S43_6763, NM(495), SITE(205574)), Value(0.0)) ? TX(19204) : TX(19205)), TX(19206), TX(19207)}); element(t303731, double(i32(num(a2_123563)) | i32(0.0))); }); truthy(t303732) ? t303732 : TX(19203); }), TX(5301), Value((less(a2_123563, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8458, undefined, t303730, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t303733 = G.pa_6745; ({ const Value t303734[] = {Value(0.0), TX(4820)}; invoke(t303733, NM(1173), SITE(205575), t303734, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t303735[] = {Value(30.0)}; call(G.buzz_6802, undefined, t303735, uint32_t(1)); });
if (equal(get(G.S43_6763, NM(1221), SITE(205576)), TX(52))) {
(void)({ const Value t303736 = G.pa_6745; ({ const Value t303737[] = {Value(0.0), Value(0.6), (truthy(({ Value t303739; t303739 = ({ const Value t303740 = get(G.S43_6763, NM(2236), SITE(205577)); if (t303740.none()) goto L303738; get(t303740, NM(1839), SITE(205578)); }); L303738: t303739; })) ? TX(19208) : TX(3026))}; invoke(t303736, NM(1173), SITE(205579), t303737, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6744, NM(219), SITE(205580)), NM(2585), SITE(205581)), Value(0.02), 0) && equal(get(G.S43_6763, NM(1221), SITE(205582)), TX(3062)))) {
{
(void)({ const Value t303741[] = {G.DRY4_7172, TX(3030), Value(3500.0)}; call(G.say4_8458, undefined, t303741, uint32_t(3)); });
(void)({ const Value t303742[] = {Value(60.0)}; call(G.buzz_6802, undefined, t303742, uint32_t(1)); });
break;
}
}
{
Value g_123572 = get(get(G.host4_6744, NM(219), SITE(205583)), NM(38), SITE(205584)); Value how_123573 = ({ const Value t303744 = ({ const Value t303743[] = {g_123572}; call(G.stuckIn_7171, undefined, t303743, uint32_t(1)); }); truthy(t303744) ? t303744 : TX(14843); });
(void)({ const Value t303745[] = {(less(g_123572, Value(0.0), 0) ? glue({TX(19209), how_123573}) : (less(g_123572, Value(1.0), 1) ? glue({TX(19210), g_123572, ({ const Value t303746 = element(listed({TX(2), TX(1115), TX(14633), TX(14634)}), g_123572); truthy(t303746) ? t303746 : TX(1274); }), TX(3038), how_123573}) : glue({TX(19211), how_123573}))), TX(3030), Value(3200.0)}; call(G.say4_8458, undefined, t303745, uint32_t(3)); });
(void)({ const Value t303747[] = {Value(60.0)}; call(G.buzz_6802, undefined, t303747, uint32_t(1)); });
}
(void)({ const double t303750 = 1.0; set(({ const Value t303749 = G.S43_6763; Value t303748 = get(t303749, NM(2236), SITE(205585)); if (!truthy(t303748)) { t303748 = Value(object()); set(t303749, NM(2236), t303748, SITE(205586)); } t303748; }), NM(1839), Value(t303750), SITE(205587)); t303750; });
if (equal(get(G.S43_6763, NM(1221), SITE(205588)), TX(52))) {
(void)({ const Value t303751 = G.pa_6745; ({ const Value t303752[] = {Value(1.0), TX(12666)}; invoke(t303751, NM(1173), SITE(205589), t303752, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t303753 = get(r4_123565, NM(1883), SITE(205590)); ({ const Value t303754[] = {TX(5292)}; invoke(t303753, NM(2), SITE(205591), t303754, uint32_t(1)); }); });
(void)({ const Value t303755[] = {(equal(get(G.S43_6763, NM(1221), SITE(205592)), TX(3062)) ? G.DRY4_7172 : TX(5292)), TX(3030), Value(3500.0)}; call(G.say4_8458, undefined, t303755, uint32_t(3)); });
if (equal(get(G.S43_6763, NM(1221), SITE(205593)), TX(52))) {
(void)({ const Value t303756 = G.pa_6745; ({ const Value t303757[] = {Value(1.0), TX(14406)}; invoke(t303756, NM(1173), SITE(205594), t303757, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t303758 = get(r4_123565, NM(1883), SITE(205595)); ({ const Value t303759[] = {glue({TX(19212), ({ const Value t303760 = G.U_21; ({ const Value t303761[] = {a2_123563}; invoke(t303760, NM(296), SITE(205596), t303761, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205597))})}; invoke(t303758, NM(2), SITE(205598), t303759, uint32_t(1)); }); });
(void)({ const Value t303762[] = {((({ Value t303764 = ({ const Value t303763 = global(NM(218), SITE(205601)); invoke(t303763, NM(219), SITE(205602), nullptr, uint32_t(0)); }); (num(t303764) - num(get(G.locked_6804, NM(220), SITE(205603)))); }) < 1500.0) ? TX(19213) : (truthy(get(get(G.S43_6763, NM(2537), SITE(205599)), NM(63), SITE(205600))) ? TX(19214) : TX(19215))), TX(3030), Value(3500.0)}; call(G.say4_8458, undefined, t303762, uint32_t(3)); });
(void)({ const Value t303765[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6802, undefined, t303765, uint32_t(1)); });
(void)({ const double t303766 = 0.8; set(G.strip5_6755, NM(2437), Value(t303766), SITE(205604)); t303766; });
(void)({ const Value t303767[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6807, undefined, t303767, uint32_t(2)); });
(void)({ const Value t303768 = G.pa_6745; ({ const Value t303769[] = {Value(2.0), Value(0.4), TX(14405)}; invoke(t303768, NM(1173), SITE(205605), t303769, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t303770 = get(r4_123565, NM(1883), SITE(205606)); ({ const Value t303771[] = {TX(19216)}; invoke(t303770, NM(2), SITE(205607), t303771, uint32_t(1)); }); });
(void)({ const Value t303772[] = {TX(19217), TX(3030), Value(3500.0)}; call(G.say4_8458, undefined, t303772, uint32_t(3)); });
(void)({ const Value t303773[] = {Value(250.0)}; call(G.buzz_6802, undefined, t303773, uint32_t(1)); });
(void)({ const Value t303774[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6807, undefined, t303774, uint32_t(2)); });
(void)({ const Value t303775 = G.pa_6745; ({ const Value t303776[] = {Value(2.0), Value(0.5), TX(2875)}; invoke(t303775, NM(1173), SITE(205608), t303776, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t303777 = get(r4_123565, NM(1883), SITE(205609)); ({ const Value t303778[] = {TX(19218)}; invoke(t303777, NM(2), SITE(205610), t303778, uint32_t(1)); }); });
(void)({ const Value t303779[] = {TX(19219), TX(3030), Value(3000.0)}; call(G.say4_8458, undefined, t303779, uint32_t(3)); });
(void)({ const Value t303780[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6807, undefined, t303780, uint32_t(2)); });
(void)({ const Value t303781 = G.pa_6745; ({ const Value t303782[] = {Value(1.0), Value(0.4), TX(2935)}; invoke(t303781, NM(1173), SITE(205611), t303782, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6763, NM(1221), SITE(205612)), TX(52)) || (equal(get(G.S43_6763, NM(1221), SITE(205613)), TX(3062)) && less(get(get(G.host4_6744, NM(219), SITE(205614)), NM(2616), SITE(205615)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t303783[] = {glue({TX(19220), ({ const Value t303784 = G.U_21; ({ const Value t303785[] = {TX(5326), get(get(G.host4_6744, NM(219), SITE(205616)), NM(2585), SITE(205617)), Value(1.0)}; invoke(t303784, NM(103), SITE(205618), t303785, uint32_t(3)); }); })}), TX(5301), Value(3000.0)}; call(G.say4_8458, undefined, t303783, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t303786[] = {(less(b_123564, Value(1.0), 1) ? TX(5334) : (truthy(({ const Value t303787 = G.BIKE_6859; ({ const Value t303788[] = {get(G.S43_6763, NM(495), SITE(205619))}; invoke(t303787, NM(443), SITE(205620), t303788, uint32_t(1)); }); })) ? TX(19221) : (less(b_123564, Value(0.0), 1) ? TX(19222) : TX(19223)))), TX(5301), Value(1500.0)}; call(G.say4_8458, undefined, t303786, uint32_t(3)); });
(void)({ const Value t303789[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6802, undefined, t303789, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t303790[] = {TX(19224), TX(5301), Value(1800.0)}; call(G.say4_8458, undefined, t303790, uint32_t(3)); });
(void)({ const Value t303791[] = {Value(60.0)}; call(G.buzz_6802, undefined, t303791, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t303792[] = {TX(19225), TX(3061), Value(1200.0)}; call(G.say4_8458, undefined, t303792, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t303793 = get(r4_123565, NM(1883), SITE(205621)); ({ const Value t303794[] = {TX(19226)}; invoke(t303793, NM(2), SITE(205622), t303794, uint32_t(1)); }); });
(void)({ const Value t303795[] = {TX(19227), TX(3030), Value(1800.0)}; call(G.say4_8458, undefined, t303795, uint32_t(3)); });
(void)({ const double t303796 = 0.4; set(G.strip5_6755, NM(2437), Value(t303796), SITE(205623)); t303796; });
(void)({ const Value t303797 = G.pa_6745; ({ const Value t303798[] = {Value(1.0), TX(14403)}; invoke(t303797, NM(1173), SITE(205624), t303798, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// parks 194501
Value w23747(const Call& c) { Globals& G = *now_; (void)c;     Value now4_123648 = c[0]; 
if (truthy(({ const bool t304175 = ((!G.rollSaid_6872 && equal(get(G.S43_6763, NM(1221), SITE(206025)), TX(3062))) && !G.shut2_6778); !t304175 ? Value(t304175) : get(G.S43_6763, NM(2547), SITE(206026)); }))) {
{
double k_123649 = std::fabs(num(({ const Value t304176 = get(get(G.host4_6744, NM(219), SITE(206027)), NM(1991), SITE(206028)); truthy(t304176) ? t304176 : Value(0.0); }))); bool b_123650 = less(get(G.S43_6763, NM(392), SITE(206029)), Value(0.15), 1);
if ((b_123650 && (k_123649 < 0.5))) {
(void)(G.stoodAt_6871 = now4_123648);
} else {
if (((((((!b_123650 && !truthy(G.handOn_6862)) && less(get(G.S43_6763, NM(2026), SITE(206030)), Value(0.05), 0)) && (k_123649 > 1.0)) && (k_123649 < 6.0)) && ((num(now4_123648) - num(G.stoodAt_6871)) < 4000.0)) && !truthy(({ const Value t304179 = get(get(G.host4_6744, NM(219), SITE(206031)), NM(38), SITE(206032)); !truthy(t304179) ? t304179 : Value((({ Value t304178 = ({ const Value t304177 = get(get(G.host4_6744, NM(219), SITE(206033)), NM(1519), SITE(206034)); truthy(t304177) ? t304177 : Value(0.0); }); (num(t304178) * num(get(get(G.host4_6744, NM(219), SITE(206035)), NM(38), SITE(206036)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6872 = true);
(void)({ const Value t304180[] = {glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(19244)}), TX(2), Value(3600.0)}; call(G.say4_8458, undefined, t304180, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 194859
Value w23814(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7067, undefined, nullptr, uint32_t(0));
}
// function 195392
Value w23922(const Call& c) { (void)c;     Value k_123869 = c[0]; 
return element(k_123869, 1.0);
}
// rules 195556
Value w23985(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123952 = get(({ Value t305487 = G.LEVELS3_4795; element(t305487, get(G.S43_6763, NM(702), SITE(207160))); }), NM(76), SITE(207161));
return ({ const Value t305490 = ({ const Value t305488 = global(NM(50), SITE(207162)); ({ const Value t305489[] = {l_123952}; invoke(t305488, NM(112), SITE(207163), t305489, uint32_t(1)); }); }); ({ const Value t305491[] = {Value(function(w23986, "", 1, {l_123952}, 2))}; invoke(t305490, NM(597), SITE(207164), t305491, uint32_t(1)); }); });
}
// keepPick 196199
Value w24088(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306062 = G.store4_5146; ({ const Value t306063[] = {TX(5976), G.pick6_7090}; invoke(t306062, NM(76), SITE(207668), t306063, uint32_t(2)); }); });
}
// put7 196604
Value f24138(Value ch2_124118, Value low9_124113) { 
return (truthy(low9_124113) ? ({ const Value t306385 = ch2_124118; invoke(t306385, NM(2193), SITE(207947), nullptr, uint32_t(0)); }) : ch2_124118);
}
// again3 196650
Value w24160(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.tour_7080, NM(2529), SITE(208005)))) {
return undefined;
}
if (truthy(({ const Value t306501 = get(G.body2_6737, NM(18), SITE(208006)); ({ const Value t306502[] = {TX(5260)}; invoke(t306501, NM(2082), SITE(208007), t306502, uint32_t(1)); }); }))) {
(void)({ const Value t306504 = ({ const Value t306503[] = {TX(5233)}; call(G.__6736, undefined, t306503, uint32_t(1)); }); invoke(t306504, NM(4462), SITE(208008), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S43_6763, NM(1221), SITE(208009)), TX(52))) {
(void)f6843();
}
}
return undefined;
}
// onmessage 197950
static Sleeper g24279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_124263 = c[0]; 
Value d_124264 = get(e_124263, NM(235), SITE(208495)); double id_124265 = (G.job2_7206 = (G.job2_7206 + 1.0)); Value rpm_124266 = ({ const Value t307013[] = {get(d_124264, NM(2024), SITE(208496)), get(d_124264, NM(2005), SITE(208497)), get(get(d_124264, NM(2346), SITE(208498)), NM(2006), SITE(208499))}; call(G.dynoGrid_23, undefined, t307013, uint32_t(3)); });
(void)({ const Value t307014[] = {get(d_124264, NM(495), SITE(208501)), get(get(d_124264, NM(2346), SITE(208502)), NM(2054), SITE(208503)), get(get(d_124264, NM(2346), SITE(208504)), NM(2006), SITE(208505))}; call(global(NM(4525), SITE(208500)), undefined, t307014, uint32_t(3)); });
Value out10_124267 = made(SHAPE(3301), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_124268 = 0.0;
for (; ({ double t307016 = k_124268; less(Value(t307016), lengthOf(rpm_124266, SITE(208506)), 0); }); (k_124268 = (k_124268 + 1.0))) {
{
Value p_124269 = ({ const Value t307017[] = {element(rpm_124266, k_124268), Value((truthy(k_124268) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4526), SITE(208507)), undefined, t307017, uint32_t(3)); });
(void)({ const Value t307018 = get(out10_124267, NM(0), SITE(208508)); ({ const Value t307019[] = {Value(Jround(num(element(rpm_124266, k_124268))))}; invoke(t307018, NM(2), SITE(208509), t307019, uint32_t(1)); }); });
(void)({ const Value t307020 = get(out10_124267, NM(1), SITE(208510)); ({ const Value t307021[] = {element(p_124269, 0.0)}; invoke(t307020, NM(2), SITE(208511), t307021, uint32_t(1)); }); });
(void)({ const Value t307022 = get(out10_124267, NM(2054), SITE(208512)); ({ const Value t307023[] = {element(p_124269, 1.0)}; invoke(t307022, NM(2), SITE(208513), t307023, uint32_t(1)); }); });
(void)({ const Value t307024 = get(out10_124267, NM(2524), SITE(208514)); ({ const Value t307025[] = {element(p_124269, 2.0)}; invoke(t307024, NM(2), SITE(208515), t307025, uint32_t(1)); }); });
(void)({ const Value t307026[] = {made(SHAPE(3302), {get(d_124264, NM(221), SITE(208517)), get(d_124264, NM(495), SITE(208518)), out10_124267, Value(({ double t307027 = k_124268; (t307027 == (num(lengthOf(rpm_124266, SITE(208519))) - 1.0)); }))})}; call(global(NM(2805), SITE(208516)), undefined, t307026, uint32_t(1)); });
(void)(co_await Wait{({ const Value t307028[] = {Value(function(w24280, "", 1, {}, 2))}; construct(global(NM(3240), SITE(208520)), t307028, uint32_t(1)); })});
if (!(id_124265 == G.job2_7206)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w24279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)w66, "loads.js:38 haul"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)w466, "mould.js:36 function"},
{(const void*)w513, "germanykit.js:64 function"},
{(const void*)f600, "alpsview.js:121 foot8"},
{(const void*)w618, "window.js:20 function"},
{(const void*)f645, "germanyland.js:142 heart"}, {(const void*)w645, "germanyland.js:142 heart"},
{(const void*)w699, "road.js:134 function"},
{(const void*)f730, "road.js:168 h4"},
{(const void*)f846, "roadfine.js:49 bust"},
{(const void*)f1125, "wildkin.js:53 neck"},
{(const void*)w1156, "nature.js:22 function"},
{(const void*)w1188, "stationroom.js:83 function"},
{(const void*)f1306, "restplace.js:64 dark5"},
{(const void*)g1334, "stationlocal.js:56 function"}, {(const void*)w1334, "stationlocal.js:56 function"},
{(const void*)w1439, "stationlocal.js:124 function"},
{(const void*)w1450, "stationlocal.js:126 function"},
{(const void*)g1453, "stationlocal.js:127 function"}, {(const void*)w1453, "stationlocal.js:127 function"},
{(const void*)w1475, "stationlocal.js:139 function"},
{(const void*)g1483, "stationlocal.js:144 function"}, {(const void*)w1483, "stationlocal.js:144 function"},
{(const void*)w1535, "stationwild.js:17 function"},
{(const void*)w1745, "stationrest.js:74 function"},
{(const void*)g1780, "stationmoonrest.js:37 function"}, {(const void*)w1780, "stationmoonrest.js:37 function"},
{(const void*)g1854, "stationmoon.js:25 function"}, {(const void*)w1854, "stationmoon.js:25 function"},
{(const void*)f1934, "africabeasts.js:100 horn3"},
{(const void*)f1980, "clouds.js:105 h4"},
{(const void*)w2059, "crops.js:20 function"},
{(const void*)w2158, "roadpaint.js:66 function"},
{(const void*)f2255, "lightview.js:36 dazzle"},
{(const void*)f2276, "roadview.js:279 ocean"},
{(const void*)w2281, "roadview.js:301 function"},
{(const void*)f2299, "roadview.js:392 h5"}, {(const void*)w2299, "roadview.js:392 h5"},
{(const void*)w2379, "roadview.js:527 function"},
{(const void*)w2418, "roadview.js:589 function"},
{(const void*)f2449, "roadview.js:655 stroll2"}, {(const void*)w2449, "roadview.js:655 stroll2"},
{(const void*)f2484, "roadview.js:744 bays2"},
{(const void*)f2486, "roadview.js:745 w2"},
{(const void*)f2505, "roadview.js:765 run9"},
{(const void*)f2543, "roadview.js:847 self2"}, {(const void*)w2543, "roadview.js:847 self2"},
{(const void*)w2670, "roadview.js:709 function"},
{(const void*)w2722, "roadview.js:966 function"},
{(const void*)f2735, "alpsland.js:50 sun"},
{(const void*)w2753, "alpsland.js:86 function"},
{(const void*)w2862, "nevadaland.js:110 function"},
{(const void*)f2910, "nevadacanyon.js:37 paintOn"},
{(const void*)f3017, "africaview.js:110 path4"},
{(const void*)w3089, "asiaview.js:119 function"},
{(const void*)f3133, "asiaview.js:201 tar"}, {(const void*)w3133, "asiaview.js:201 tar"},
{(const void*)f3173, "asiaplaces.js:69 r4"},
{(const void*)f3338, "floridaplaces.js:92 garage3"},
{(const void*)f3529, "mooncity.js:151 rock3"},
{(const void*)w3610, "moonsky.js:16 function"},
{(const void*)f3627, "moonsky.js:63 heaven3"}, {(const void*)w3627, "moonsky.js:63 heaven3"},
{(const void*)w3733, "dreamview.js:170 function"},
{(const void*)f3810, "japantokyo.js:72 half6"},
{(const void*)f3814, "japantokyo.js:81 baybridge"},
{(const void*)f3825, "japantokyo.js:113 vend"},
{(const void*)f3834, "japantokyo.js:135 r4"},
{(const void*)w3843, "japantokyo.js:138 function"},
{(const void*)w3981, "japansights.js:90 function"},
{(const void*)w4107, "earth.js:39 function"},
{(const void*)w4160, "earth.js:85 function"},
{(const void*)w4453, "sites.js:313 function"},
{(const void*)f4455, "sites.js:315 g"},
{(const void*)f4509, "mend.js:21 cut3"},
{(const void*)f4522, "canyon.js:17 round11"},
{(const void*)f4555, "stop.js:55 x"},
{(const void*)w4570, "form3.js:21 function"},
{(const void*)w4574, "form3.js:24 function"},
{(const void*)f4616, "form3.js:112 faces2"},
{(const void*)f4655, "form3.js:118 cuts2"},
{(const void*)f4673, "form3.js:136 back6"},
{(const void*)f4674, "form3.js:136 r5"},
{(const void*)f4733, "houses.js:22 slope2"},
{(const void*)w4796, "storypeople.js:16 function"},
{(const void*)w4808, "storypeople.js:37 function"},
{(const void*)f4812, "cast.js:51 L5"},
{(const void*)f4816, "meet.js:8 level2"},
{(const void*)f4835, "meet.js:41 foot8"},
{(const void*)f4844, "meet.js:68 pole3"},
{(const void*)f4865, "meet.js:91 wall4"}, {(const void*)w4865, "meet.js:91 wall4"},
{(const void*)w4872, "meet.js:99 paint"},
{(const void*)f4926, "lines.js:17 wire3"},
{(const void*)w5054, "solid.js:9 function"},
{(const void*)w5065, "solid.js:13 function"},
{(const void*)f5126, "solid.js:68 sunk"},
{(const void*)w5128, "solid.js:69 function"},
{(const void*)w5245, "solid.js:151 sheet"},
{(const void*)f5356, "scene.js:194 bone"}, {(const void*)w5356, "scene.js:194 bone"},
{(const void*)w5372, "crash.js:131 function"},
{(const void*)f5440, "body.js:47 part2"},
{(const void*)f5460, "radio.js:24 much2"},
{(const void*)f5507, "board.js:122 car3"},
{(const void*)f5594, "builder.js:14 knows"},
{(const void*)w5637, "builder.js:54 sellengine"},
{(const void*)w5804, "career.js:365 pjob"},
{(const void*)w5831, "career.js:425 function"},
{(const void*)w5876, "career.js:704 function"},
{(const void*)w5932, "career.js:851 function"},
{(const void*)f6011, "shopcal.js:10 P15"},
{(const void*)w6140, "shopunder.js:47 function"},
{(const void*)w6167, "shopollie.js:67 function"},
{(const void*)w6173, "shopollie.js:70 function"},
{(const void*)w6207, "shopollie.js:132 function"},
{(const void*)w6374, "shopshed.js:138 function"},
{(const void*)w6405, "shopshed.js:191 view"},
{(const void*)w6418, "shopshed.js:201 function"},
{(const void*)w6543, "shoppaint.js:58 function"},
{(const void*)w6613, "shopacts.js:103 at"},
{(const void*)w6649, "shoplines.js:39 function"},
{(const void*)f6784, "storyart.js:153 CRASH"},
{(const void*)f6857, "main.js:360 setRule"}, {(const void*)w6857, "main.js:360 setRule"},
{(const void*)w6867, "main.js:525 function"},
{(const void*)w6954, "units.js:24 fuel"},
{(const void*)w7003, "draw.js:124 function"},
{(const void*)w7060, "draw.js:239 berth"},
{(const void*)w7067, "draw.js:253 function"},
{(const void*)w7086, "draw.js:265 function"},
{(const void*)w7171, "dials2.js:33 back"},
{(const void*)w7209, "dials2.js:145 live"},
{(const void*)w7325, "dials2.js:425 live"},
{(const void*)w7434, "dials.js:148 crackle"},
{(const void*)w7521, "dials.js:357 back"},
{(const void*)w7691, "clocks.js:53 on"},
{(const void*)w7717, "clocks.js:208 function"},
{(const void*)w8065, "threewheel.js:65 function"},
{(const void*)w8068, "threewheel.js:71 function"},
{(const void*)w8069, "traffic.js:7 N2"},
{(const void*)w8218, "traffic.js:293 lid"},
{(const void*)w8240, "traffic.js:345 trailer"},
{(const void*)w8266, "traffic.js:402 nose"},
{(const void*)w8329, "traffic.js:500 back"},
{(const void*)w8398, "traffic.js:626 moontail"},
{(const void*)w8435, "traffic.js:666 first"},
{(const void*)w8628, "carart.js:1324 function"},
{(const void*)w8676, "carart.js:1497 function"},
{(const void*)w8705, "young.js:12 function"},
{(const void*)w8852, "street.js:15 pane3"},
{(const void*)w9037, "cars3.js:316 bonnet"},
{(const void*)w9082, "cars2.js:260 draw"},
{(const void*)w9093, "cars2.js:395 rear"},
{(const void*)w9141, "hoods.js:25 lid3"},
{(const void*)w9159, "hoods.js:55 draw"},
{(const void*)w9179, "hoods.js:83 draw"},
{(const void*)f9182, "hoods.js:87 at19"},
{(const void*)w9376, "peoples.js:21 in"},
{(const void*)w9410, "townfolk.js:30 townOf"},
{(const void*)f9444, "townside.js:18 h4"},
{(const void*)w9516, "trains.js:8 n"},
{(const void*)w9641, "germanchurches.js:7 clock"},
{(const void*)w9643, "germanchurches.js:11 onion"},
{(const void*)w9758, "pumproofs.js:39 function"},
{(const void*)w9791, "germanystation.js:36 roof"},
{(const void*)w9977, "germanysights.js:64 bigbridge"},
{(const void*)w10015, "germanysights.js:126 tollcastle"},
{(const void*)w10076, "germanyland.js:56 behind"},
{(const void*)w10086, "germanyland.js:65 has"},
{(const void*)w10181, "germanylittles.js:56 brassband"},
{(const void*)w10207, "germanylittles.js:101 plough"},
{(const void*)w10233, "europe.js:29 species"},
{(const void*)w10290, "roadfine.js:40 function"},
{(const void*)w10306, "roadfine.js:56 function"},
{(const void*)f10310, "roadfine.js:74 on14"},
{(const void*)w10321, "roadcars.js:18 function"},
{(const void*)w10355, "roadhorn.js:17 wait"},
{(const void*)w10451, "roadclose.js:44 roomy"},
{(const void*)w10523, "roadroom.js:55 dirt"},
{(const void*)w10667, "traffic.js:51 sane"},
{(const void*)w10710, "traffic.js:158 ground"},
{(const void*)w10734, "townlight.js:17 key_"},
{(const void*)w10823, "roadage.js:141 skids"},
{(const void*)w10839, "roadage.js:161 function"},
{(const void*)w10909, "figure.js:57 twist"},
{(const void*)w11101, "roadside.js:100 swing"},
{(const void*)w11124, "roadyard.js:64 bodyOf2"},
{(const void*)w11257, "roadstop.js:129 park"},
{(const void*)g11306, "stationlocal.js:8 function"}, {(const void*)w11306, "stationlocal.js:8 function"},
{(const void*)g11437, "stationplays.js:116 function"}, {(const void*)w11437, "stationplays.js:116 function"},
{(const void*)g11440, "stationplays.js:118 function"}, {(const void*)w11440, "stationplays.js:118 function"},
{(const void*)w11558, "stationlife.js:149 function"},
{(const void*)w11639, "stationlife.js:247 box"},
{(const void*)w11663, "stationlife.js:262 bench"},
{(const void*)w11675, "stationlife.js:263 basin"},
{(const void*)w11693, "stationlife.js:267 smoke"},
{(const void*)w11698, "stationlife.js:267 blink"},
{(const void*)w11716, "roadsky.js:47 startle"},
{(const void*)w11733, "africabeasts.js:78 ready3"},
{(const void*)w11844, "cloudpaint.js:11 function"},
{(const void*)w11905, "leaf.js:5 now2"},
{(const void*)w11949, "clouds.js:194 ink"},
{(const void*)w11952, "weather.js:50 film"},
{(const void*)w11969, "weather.js:88 function"},
{(const void*)w11987, "weather.js:171 soak"},
{(const void*)w12076, "wild.js:135 function"},
{(const void*)w12139, "weatherview.js:122 mirror"},
{(const void*)f12148, "weatherview.js:152 wrap2"},
{(const void*)w12223, "shopthings.js:107 drum"},
{(const void*)w12253, "shopthings.js:134 torquecase"},
{(const void*)w12311, "shopwrecks.js:108 still"},
{(const void*)w12426, "light.js:157 limitMag"},
{(const void*)w12487, "roadview.js:138 function"},
{(const void*)w12496, "roadview.js:149 scrub"},
{(const void*)w12501, "roadview.js:153 turning"},
{(const void*)w12798, "alps.js:65 function"},
{(const void*)w12923, "nevadaview.js:262 function"},
{(const void*)w13051, "nevadaland.js:152 kindOf5"},
{(const void*)w13148, "nevadasights.js:47 natbridge"},
{(const void*)w13153, "nevadasights.js:49 function"},
{(const void*)w13183, "nevadasights.js:81 function"},
{(const void*)w13237, "nevadasights.js:146 function"},
{(const void*)w13479, "nevada.js:4 dryDay"},
{(const void*)f13516, "africaplants.js:20 h4"},
{(const void*)w13594, "africalittles.js:36 warthogs"},
{(const void*)w13641, "africalittles.js:67 donkeycart"},
{(const void*)w13723, "africaview.js:46 function"},
{(const void*)f13785, "stalls.js:16 lift6"},
{(const void*)w13923, "asiaview.js:55 reed2"},
{(const void*)w13950, "asiaview.js:65 function"},
{(const void*)w13954, "asiaview.js:95 sheen"},
{(const void*)f14128, "asiaplaces.js:182 gable"},
{(const void*)w14162, "asiaplaces.js:212 function"},
{(const void*)w14326, "africa.js:9 school"},
{(const void*)f14556, "floridaview.js:137 q2"},
{(const void*)w14726, "floridaplaces.js:36 swamp"},
{(const void*)w14767, "floridaplaces.js:174 function"},
{(const void*)w14804, "floridaplaces.js:209 function"},
{(const void*)w14881, "floridaplaces.js:292 raccoons"},
{(const void*)w14987, "moonlock.js:12 row4"},
{(const void*)w15044, "moonstamp.js:33 kept"},
{(const void*)w15095, "moontown.js:30 old"},
{(const void*)w15132, "moontown.js:72 flight2"},
{(const void*)w15225, "mooncity.js:127 css"},
{(const void*)w15330, "moonsights.js:50 surveyor"},
{(const void*)w15395, "dreamview.js:105 r"},
{(const void*)w15420, "dreamview.js:130 function"},
{(const void*)w15461, "japankit.js:7 dayOf2"},
{(const void*)w15477, "japankit.js:16 susuki"},
{(const void*)w15547, "japankit.js:121 function"},
{(const void*)w15572, "japantokyo.js:35 nightly"},
{(const void*)w15589, "japantokyo.js:155 quarter"},
{(const void*)f15660, "japanplaces.js:40 g"},
{(const void*)w15707, "japanplaces.js:83 gassho"},
{(const void*)w15737, "japanlittles.js:26 step3"},
{(const void*)w15739, "japanlittles.js:27 stand4"},
{(const void*)w15742, "japanlittles.js:31 diamond"},
{(const void*)w15748, "japanlittles.js:40 towers"},
{(const void*)w15894, "japan.js:5 function"},
{(const void*)w15926, "japan.js:86 species"},
{(const void*)w15993, "stamps.js:27 function"},
{(const void*)w16050, "earth.js:25 across2"},
{(const void*)w16052, "earth.js:35 far_"},
{(const void*)w16156, "gallery.js:6 roofed"},
{(const void*)w16160, "rails.js:13 line"},
{(const void*)f16161, "rails.js:14 about2"},
{(const void*)w16164, "rails.js:18 closer"},
{(const void*)w16182, "rails.js:48 clear"},
{(const void*)w16233, "sites.js:29 disc"},
{(const void*)w16303, "sites.js:130 plastic"},
{(const void*)w16345, "sites.js:184 build"},
{(const void*)w16370, "sites.js:231 function"},
{(const void*)w16422, "backs.js:8 asia"},
{(const void*)w16435, "close.js:16 flower"},
{(const void*)f16494, "moon.js:50 across4"}, {(const void*)w16494, "moon.js:50 across4"},
{(const void*)w16514, "moon.js:74 function"},
{(const void*)w16570, "moon.js:116 function"},
{(const void*)w16619, "moon.js:152 function"},
{(const void*)w16802, "meet.js:1 feet"},
{(const void*)w16873, "skyline.js:5 florida"},
{(const void*)f17092, "scene.js:272 strip6"},
{(const void*)w17160, "scene.js:348 function"},
{(const void*)w17248, "scene.js:471 place"},
{(const void*)w17421, "maker.js:31 function"},
{(const void*)w17543, "folk.js:21 outline"},
{(const void*)w17610, "others.js:56 function"},
{(const void*)w17652, "hall.js:7 after"},
{(const void*)f17774, "view.js:189 add11"},
{(const void*)w17792, "cab.js:24 size"},
{(const void*)w17804, "cab.js:30 foot5"},
{(const void*)w17893, "scene.js:21 P14"},
{(const void*)w17913, "scene.js:133 crossed"},
{(const void*)w17949, "scene.js:250 act"},
{(const void*)f17990, "scene.js:385 call_"},
{(const void*)w18569, "crowd.js:245 function"},
{(const void*)w18677, "surroundlife.js:77 function"},
{(const void*)w18749, "surroundlife.js:154 function"},
{(const void*)w18803, "surroundlife.js:206 open7"},
{(const void*)w18815, "surroundlife.js:210 function"},
{(const void*)w18829, "surroundlife.js:211 function"},
{(const void*)w18888, "surround.js:89 function"},
{(const void*)w18931, "surround.js:134 function"},
{(const void*)w18933, "surround.js:136 function"},
{(const void*)w18996, "surround.js:194 spl"},
{(const void*)w19031, "surround.js:247 thunder"},
{(const void*)w19078, "station.js:62 function"},
{(const void*)w19130, "station.js:155 function"},
{(const void*)f19167, "station.js:226 gain2"},
{(const void*)w19245, "announcer.js:70 function"},
{(const void*)w19268, "announcer.js:91 function"},
{(const void*)w19464, "venue.js:128 function"},
{(const void*)w19514, "board.js:11 near12"},
{(const void*)w19518, "board.js:23 well"},
{(const void*)w19561, "roaddock.js:32 function"},
{(const void*)w19665, "jolt.js:24 function"},
{(const void*)f19748, "tour.js:165 d"}, {(const void*)w19748, "tour.js:165 d"},
{(const void*)w19772, "tour.js:240 flat12"},
{(const void*)w19911, "pad.js:19 function"},
{(const void*)w20018, "heat.js:57 bump"},
{(const void*)w20046, "story.js:22 cap2"},
{(const void*)w20140, "story.js:200 lines"},
{(const void*)w20164, "story.js:246 then"},
{(const void*)w20175, "story.js:261 none"},
{(const void*)w20225, "story.js:339 tease"},
{(const void*)w20247, "story.js:372 none"},
{(const void*)w20288, "story.js:441 lines"},
{(const void*)w20389, "career.js:187 note"},
{(const void*)w20393, "career.js:191 plus"},
{(const void*)w20405, "career.js:212 coatFor"},
{(const void*)w20561, "career.js:498 ok"},
{(const void*)w20601, "career.js:533 jobShow"},
{(const void*)w20761, "career.js:913 place6"},
{(const void*)w20786, "career.js:966 whoHas"},
{(const void*)w20871, "career.js:1028 function"},
{(const void*)w20872, "career.js:1028 function"},
{(const void*)w20912, "career.js:1055 function"},
{(const void*)w20958, "careerrun.js:25 race"},
{(const void*)w21010, "careerrun.js:128 function"},
{(const void*)w21059, "shoprudy.js:71 function"},
{(const void*)w21167, "shopollie.js:1 key"},
{(const void*)w21250, "shopollie.js:105 function"},
{(const void*)w21299, "shopollie.js:177 function"},
{(const void*)w21382, "shopdrive.js:1 mixc"},
{(const void*)w21704, "shoppaint.js:23 function"},
{(const void*)w21841, "shoplife.js:49 function"},
{(const void*)g21879, "shopvoice.js:45 take"}, {(const void*)w21879, "shopvoice.js:45 take"},
{(const void*)w21887, "shopvoice.js:66 room"},
{(const void*)w21890, "shopvoice.js:70 hush"},
{(const void*)w21893, "shopvoice.js:81 quiet3"},
{(const void*)w21943, "shop.js:14 function"},
{(const void*)w21953, "shop.js:30 function"},
{(const void*)w22032, "shop.js:107 function"},
{(const void*)w22137, "shopdeal.js:83 function"},
{(const void*)w22148, "shopbig.js:4 S42"},
{(const void*)w22218, "firstplaces.js:13 function"},
{(const void*)w22238, "firstplaces.js:55 function"},
{(const void*)w22313, "firstevening.js:28 function"},
{(const void*)w22317, "firstevening.js:29 function"},
{(const void*)w22535, "weekcard.js:24 man2"},
{(const void*)w22606, "weekcard.js:102 function"},
{(const void*)w22661, "weekcard.js:138 function"},
{(const void*)w22760, "weekcard.js:210 function"},
{(const void*)w22765, "weekcard.js:214 function"},
{(const void*)w22806, "storyart.js:51 KITCHEN"},
{(const void*)w22832, "storyart.js:71 strip3"},
{(const void*)w22879, "storyart.js:101 fence"},
{(const void*)w22897, "storyart.js:111 back"},
{(const void*)w22929, "storyart.js:126 outside"},
{(const void*)w23014, "storyart.js:176 carlaface"},
{(const void*)w23100, "storyart.js:207 function"},
{(const void*)w23188, "storyart.js:253 choose"},
{(const void*)w23252, "roadpages.js:31 function"},
{(const void*)w23281, "roadcards.js:27 palm6"},
{(const void*)w23299, "roadcards.js:46 africa"},
{(const void*)w23446, "careerview.js:105 click"},
{(const void*)w23498, "careerview.js:161 hint"},
{(const void*)w23570, "careerview.js:250 gained"},
{(const void*)w23612, "careerview.js:275 plain"},
{(const void*)w23628, "storyvoice.js:21 once"},
{(const void*)w23635, "storyvoice.js:29 stop"},
{(const void*)w23667, "main.js:88 function"},
{(const void*)w23689, "main.js:134 function"},
{(const void*)w23747, "main.js:275 parks"},
{(const void*)w23814, "main.js:315 function"},
{(const void*)w23922, "main.js:427 function"},
{(const void*)w23985, "main.js:473 rules"},
{(const void*)w24088, "main.js:556 keepPick"},
{(const void*)f24138, "main.js:619 put7"},
{(const void*)w24160, "main.js:630 again3"},
{(const void*)g24279, "dyno.worker.js:4 onmessage"}, {(const void*)w24279, "dyno.worker.js:4 onmessage"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
