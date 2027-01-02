#include "game.hpp"
// function 9149
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8716 = c.fn->held_()[0]; const Value y_8717 = c.fn->held_()[1];  Value l_8718 = c[0]; 
return ({ const Value t378[] = {l_8718, x_8716, y_8717}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// function 9244
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double r4_8765 = num(c.fn->held_()[0]); Box* y02_8706 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H7_8709 = num(c.fn->held_()[2]); const Value wood5_8703 = c.fn->held_()[3]; const Value out10_8698 = c.fn->held_()[4]; const double s2_8696 = num(c.fn->held_()[5]); const Value leafy_8702 = c.fn->held_()[6];  Value l_8800 = c[0]; Value n3_8801 = c[1]; 
double left_8802 = 0.0;
{ double e_8803 = 0.0; double j_8804 = (num(lengthOf(l_8800, SITE(211))) - 1.0);
for (; ({ double t394 = e_8803; less(Value(t394), lengthOf(l_8800, SITE(212)), 0); }); (void)(j_8804 = ({ const double t392 = e_8803; e_8803 = (t392 + 1.0); t392; }))) {
{
Value p_8805 = element(l_8800, j_8804); Value q2_8806 = element(l_8800, e_8803); double d_8807 = ({ const double t398 = ({ double t397 = ({ Value t395 = element(q2_8806, 0.0); (num(t395) - num(element(p_8805, 0.0))); }); Jhypot(t397, ({ Value t396 = element(q2_8806, 1.0); (num(t396) - num(element(p_8805, 1.0))); })); }); truthy(t398) ? t398 : 0.000001; });
double u_8808 = left_8802;
{ for (; (u_8808 < d_8807); ) {
{
Value x_8809 = ({ const Value t400[] = {element(p_8805, 0.0), element(q2_8806, 0.0), Value((u_8808 / d_8807))}; call(G.mix3_265, undefined, t400, uint32_t(3)); }); Value y_8810 = ({ const Value t401[] = {element(p_8805, 1.0), element(q2_8806, 1.0), Value((u_8808 / d_8807))}; call(G.mix3_265, undefined, t401, uint32_t(3)); }); double k_8811 = ({ double t403 = ({ double t402 = (num(n3_8801) * 97.0); (t402 + (e_8803 * 13.0)); }); (t403 + double(i32(((u_8808 / r4_8765) * 5.0)) | i32(0.0))); }); double z_8812 = (r4_8765 * (0.1 + (0.15 * num(f20(Value(k_8811), 31.0, s2_8696))))); double w_8813 = (r4_8765 * (0.26 + (0.22 * num(f20(Value(k_8811), 32.0, s2_8696)))));
(void)(u_8808 = ({ double t404 = u_8808; (t404 + (w_8813 * (1.3 + (1.6 * num(f20(Value(k_8811), 33.0, s2_8696)))))); }));
if (less(y_8810, add(y02_8706->v, Value((0.06 * H7_8709))), 0)) {
continue;
}
double ax2_8814 = (({ Value t405 = element(q2_8806, 0.0); (num(t405) - num(element(p_8805, 0.0))); }) / d_8807); double ay2_8815 = (({ Value t406 = element(q2_8806, 1.0); (num(t406) - num(element(p_8805, 1.0))); }) / d_8807);
Box* nx_8816 = box(Value(ay2_8815)); Box* ny_8817 = box(Value((-ax2_8814)));
if (truthy(({ Value t407 = add(x_8809, Value((num(nx_8816->v) * 0.02))); f18(t407, add(y_8810, Value((num(ny_8817->v) * 0.02))), y02_8706, leafy_8702); }))) {
{
(void)(nx_8816->v = Value((-num(nx_8816->v))));
(void)(ny_8817->v = Value((-num(ny_8817->v))));
if (truthy(({ Value t408 = add(x_8809, Value((num(nx_8816->v) * 0.02))); f18(t408, add(y_8810, Value((num(ny_8817->v) * 0.02))), y02_8706, leafy_8702); }))) {
continue;
}
}
}
if (truthy(({ const Value t409 = wood5_8703; ({ const Value t410[] = {Value(function(w27, "", 1, {x_8809, Value(reinterpret_cast<uint64_t>(nx_8816), 0), y_8810, Value(reinterpret_cast<uint64_t>(ny_8817), 0)}, 2))}; invoke(t409, NM(73), SITE(213), t410, uint32_t(1)); }); }))) {
continue;
}
double t_8818 = ((num(f20(Value(k_8811), 30.0, s2_8696)) - 0.5) * 0.8);
(void)({ const Value t411 = get(out10_8698, NM(68), SITE(214)); ({ const Value t412[] = {listed({f28((-1.0), (-0.6), x_8809, ax2_8814, w_8813, nx_8816, z_8812, y_8810, ay2_8815, ny_8817), f28(((-0.6) + (t_8818 * 0.3)), 0.8, x_8809, ax2_8814, w_8813, nx_8816, z_8812, y_8810, ay2_8815, ny_8817), f28((0.0 + (t_8818 * 0.4)), 0.72, x_8809, ax2_8814, w_8813, nx_8816, z_8812, y_8810, ay2_8815, ny_8817), f28((0.5 + (t_8818 * 0.4)), 0.95, x_8809, ax2_8814, w_8813, nx_8816, z_8812, y_8810, ay2_8815, ny_8817), f28(1.0, (-0.6), x_8809, ax2_8814, w_8813, nx_8816, z_8812, y_8810, ay2_8815, ny_8817)})}; invoke(t411, NM(2), SITE(215), t412, uint32_t(1)); }); });
}
} }
(void)(left_8802 = (u_8808 - d_8807));
}
} }
return undefined;
}
// stretches 9581
Value f44(Value land3_9026, Value R6_9027, Value road7_9028, Value seed2_9029, Value id_9030, Value L5_9031, Value items_9032) { Globals& G = *now_; 
Value first4_9033 = ({ const Value t583[] = {land3_9026, R6_9027, road7_9028}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_9034 = listed({made(SHAPE(4), {Value(0.0), first4_9033})}); Value q2_9035 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land3_9026, R6_9027, road7_9028}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_9036 = element(G.CELL_303, road7_9028);
if (((!truthy(lengthOf(q2_9035, SITE(278))) || !truthy(cell3_9036)) || less(L5_9031, Value(5000.0), 0))) {
return out10_9034;
}

{ Box* k_9045 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_9045 = box(k_9045->v); (k_9045->v = Value((num(k_9045->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_9045->v, Value(0.5))) * num(cell3_9036)); (t590 < (num(L5_9031) - 1500.0)); })) break;
{

Value u_9047 = f49(Value(0.0), seed2_9029, id_9030, k_9045); Value what_9048 = null;
for (Walk t591(q2_9035); t591.next();) { const Value t592 = listOf(t591.now()); Value name_9052 = element(t592, 0.0); Value p_9053 = element(t592, 1.0);
if (less((u_9047 = Value(({ Value t593 = u_9047; (num(t593) - (num(p_9053) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_9048 = name_9052);
break;
}
}
}
if (!truthy(what_9048)) {
continue;
}
double from4_9049 = Jmax(1400.0, ({ double t594 = ((num(k_9045->v) * num(cell3_9036)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_9029, id_9030, k_9045)))); })); double to2_9050 = ({ double t596 = (num(L5_9031) - 1400.0); Jmin(t596, ({ double t595 = (num(k_9045->v) * num(cell3_9036)); (t595 + (num(cell3_9036) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_9029, id_9030, k_9045)))))); })); });
if (((to2_9050 - from4_9049) < 1500.0)) {
continue;
}
if (equal(what_9048, TX(37))) {
{
Value x_9054 = Value(from4_9049); bool side8_9055 = less(f49(Value(3.0), seed2_9029, id_9030, k_9045), Value(0.5), 0);
Value l_9056 = Value(array());
while (less(x_9054, Value((to2_9050 - 900.0)), 0)) {
{
double e_9057 = Jmin(to2_9050, num(({ Value t597 = add(x_9054, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_9056, SITE(279))), seed2_9029, id_9030, k_9045))))); })));
(void)({ const Value t598 = l_9056; ({ const Value t599[] = {listed({x_9054, Value((((to2_9050 - e_9057) < 900.0) ? to2_9050 : e_9057)), (side8_9055 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_9055 = !side8_9055);
(void)(x_9054 = element(({ const Value t600 = l_9056; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_9056); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_9058 = element(t603, 0.0); Value b_9059 = element(t603, 1.0); Value n3_9060 = element(t603, 2.0);
if (!f46(a2_9058, b_9059, true, items_9032)) {
{
(void)({ const double t604 = 0.0; set(l_9056, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_9060; undefined; });
}
}
for (Walk t605(l_9056); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_9061 = element(t606, 0.0); Value n3_9062 = element(t606, 2.0);
(void)({ const Value t607 = out10_9034; ({ const Value t608[] = {made(SHAPE(4), {a2_9061, n3_9062})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_9056, SITE(284)))) {
(void)({ const Value t609 = out10_9034; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_9056; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_9033})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_9049), Value(to2_9050), (!equal(what_9048, TX(39)) && !equal(what_9048, TX(40))), items_9032)) {
(void)({ const Value t613 = out10_9034; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_9049), what_9048}), made(SHAPE(4), {Value(to2_9050), first4_9033})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_9034;
}
// haul 10783
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9150 = c[0]; Value put7_9151 = c[1]; const Value t772 = listOf(c[2]); Value x02_9152 = element(t772, 0.0); Value y02_9153 = element(t772, 1.0); Value size2_9154 = element(t772, 2.0); Value S44_9155 = element(t772, 3.0); Value TT_9156 = element(t772, 4.0); 
double k_9157 = (num(size2_9154) / 340.0); Value uv_9158 = Value(function(w67, "uv", 3, {kind3_9150, x02_9152, Value(k_9157), S44_9155, y02_9153, TT_9156}, 2));


if (equal(kind3_9150, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9151, uv_9158);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9151, uv_9158);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9151, uv_9158);
}
} else {
if (equal(kind3_9150, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9151, uv_9158);
} else {
if (equal(kind3_9150, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9151, uv_9158);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9151, uv_9158);
double N8_9195 = 8.0; double z0_9196 = (-24.0); double z1_9197 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9198 = t773.now();
{
Value ring7_9199 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9195 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9195)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9200 = 98.0;
{ double i_9206 = 0.0;
for (; (i_9206 < N8_9195); (i_9206 = (i_9206 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9199, i_9206)); Value a2_9207 = element(t777, 0.0); Value b_9208 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9199, (i_9206 + 1.0))); Value c2_9209 = element(t778, 0.0); Value d_9210 = element(t778, 1.0); Value nn_9211 = ({ const Value t779[] = {listed({Value((num(add(a2_9207, c2_9209)) / 2.0)), Value((num(add(b_9208, d_9210)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9212 = listed({listed({a2_9207, b_9208, Value(z0_9196)}), listed({a2_9207, b_9208, Value(z1_9197)}), listed({c2_9209, d_9210, Value(z1_9197)}), listed({c2_9209, d_9210, Value(z0_9196)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9213 = t780.now();
{
const Value t781 = listOf(element(l_9212, q2_9213)); Value x_9214 = element(t781, 0.0); Value y_9215 = element(t781, 1.0); Value z_9216 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9198, x_9214), add(Value(Y_9200), y_9215), z_9216}), ({ const Value t783[] = {TX(79), Value(((num(z_9216) - z0_9196) / (z1_9197 - z0_9196))), Value(f73(y_9215))}; call(uv_9158, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9211}; call(put7_9151, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9196), Value(1.0)}), listed({Value(z1_9197), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9217 = element(t785, 0.0); Value s2_9218 = element(t785, 1.0);
{ double i_9219 = 1.0;
for (; (i_9219 < (N8_9195 - 1.0)); (i_9219 = (i_9219 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9219), Value((i_9219 + 1.0))})); t787.next();) { Value q2_9220 = t787.now();
{
const Value t788 = listOf(element(ring7_9199, q2_9220)); Value x_9221 = element(t788, 0.0); Value y_9222 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9198, x_9221), add(Value(Y_9200), y_9222), z_9217}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9218) * num(x_9221)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9222))}; call(uv_9158, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9218)))})}; call(put7_9151, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9150, TX(84))) {
{
double N8_9223 = 8.0; double M7_9224 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9225 = t791.now();
{

{ double i_9235 = 0.0;
for (; (i_9235 < N8_9223); (i_9235 = (i_9235 + 1.0))) {
{ double j_9236 = 0.0;
for (; (j_9236 < M7_9224); (j_9236 = (j_9236 + 1.0))) {
{
Value a2_9237 = ({ double t794 = i_9235; f74(t794, j_9236, N8_9223, M7_9224, m3_9225); }); Value b_9238 = ({ double t795 = (i_9235 + 1.0); f74(t795, j_9236, N8_9223, M7_9224, m3_9225); }); Value c2_9239 = ({ double t796 = (i_9235 + 1.0); f74(t796, (j_9236 + 1.0), N8_9223, M7_9224, m3_9225); }); Value d_9240 = ({ double t797 = i_9235; f74(t797, (j_9236 + 1.0), N8_9223, M7_9224, m3_9225); });
for (Walk t798(listed({(truthy(j_9236) ? listed({a2_9237, b_9238, c2_9239}) : null), ((j_9236 < (M7_9224 - 1.0)) ? listed({a2_9237, c2_9239, d_9240}) : null)})); t798.next();) { Value t_9241 = t798.now();
for (Walk t799(({ const Value t800 = t_9241; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9242 = t799.now();
(void)({ const Value t801[] = {get(q2_9242, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9242, NM(125), SITE(396))); const Value t802r = call(uv_9158, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9242, NM(126), SITE(397))}; call(put7_9151, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9243 = 0.0;
for (; (e_9243 < 12.0); (e_9243 = (e_9243 + 1.0))) {
{
double z_9244 = ((-20.0) + ((72.0 * Jmod(e_9243, 6.0)) / 5.0)); double y_9245 = ((e_9243 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9243), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9243), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9246 = ((e_9243 < 6.0) ? 24.0 : 38.0); double w_9247 = 17.0; double h4_9248 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9243), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9249 = ((e_9243 < 6.0) ? 5.0 : 6.0); double t_9250 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9243), add(m3_9225, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9243, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9243, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9251 = (num(m3_9225) * (o_9246 - ((w_9247 * std::fabs(std::sin(t_9250))) * 0.4))); double dx_9252 = ((num(m3_9225) * w_9247) * std::sin(t_9250)); double dz_9253 = (w_9247 * std::cos(t_9250));
(void)({ Value t812 = (truthy(Jmod(e_9243, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9251 - dx_9252)), Value(y_9245), Value((z_9244 - dz_9253))}), listed({Value((X_9251 + dx_9252)), Value(y_9245), Value((z_9244 + dz_9253))}), listed({Value(((X_9251 + dx_9252) + ((num(m3_9225) * out10_9249) * 0.6))), Value((y_9245 + h4_9248)), Value((z_9244 + dz_9253))}), listed({Value(((X_9251 - dx_9252) + ((num(m3_9225) * out10_9249) * 0.6))), Value((y_9245 + h4_9248)), Value((z_9244 - dz_9253))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9225, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9151, uv_9158); });
}
} }
}
}
}
} else {
if (equal(kind3_9150, TX(87))) {
{
double R6_9255 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9266 = element(t815, 0.0); Value q2_9267 = element(t815, 1.0);
{
double z_9268 = (13.0 - (num(element(q2_9267, 0.0)) * 0.62)); Value y_9269 = element(q2_9267, 1.0); double x_9270 = (num(element(q2_9267, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9266), 7.0))), x_9270, y_9269, z_9268, R6_9255, R6_9255, put7_9151, uv_9158);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9266), 7.0))); Value t818 = listed({listed({Value(x_9270), Value((num(y_9269) - R6_9255)), Value((z_9268 - R6_9255))}), listed({Value(x_9270), Value((num(y_9269) - R6_9255)), Value((z_9268 + R6_9255))}), listed({Value(x_9270), add(y_9269, Value(R6_9255)), Value((z_9268 + R6_9255))}), listed({Value(x_9270), add(y_9269, Value(R6_9255)), Value((z_9268 - R6_9255))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9151, uv_9158); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9271 = element(t820, 0.0); Value b_9272 = element(t820, 1.0); Value c2_9273 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9274 = t821.now();
{
double s2_9275 = ((equal(i_9274, Value(1.0)) || equal(i_9274, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9276 = less(i_9274, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9275 * num(a2_9271))), Value((top3_9276 ? 268.0 : 74.0)), Value(((top3_9276 ? 14.0 : 30.0) + (s2_9275 * num(b_9272))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9158, undefined, t823, uint32_t(3)); }), c2_9273, Value(0.0), (equal(c2_9273, Value(6.0)) ? listed({Value((s2_9275 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9275 * 0.45))}))}; call(put7_9151, undefined, t822, uint32_t(5)); });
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
// sh4 10873
Value f79(Value d_9289, double a2_9290, double b_9291, Value P15_9277) { 
return ({ const Value t926 = P15_9277; ({ const Value t927[] = {d_9289, Value(a2_9290), Value(b_9291), listed({listed({Value(0.0), TX(70), Value(0.36)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t926, NM(127), SITE(437), t927, uint32_t(4)); }); });
}
// skin4 19882
Value f203(Value S44_10110, Value k_10111, Value n3_10112, Value m3_10113, Value face7_10093, Value end2_10096) { Globals& G = *now_; 
Value l_10114 = f201(S44_10110, m3_10113); double e_10115 = (num(lengthOf(l_10114, SITE(1351))) - 1.0);
{ double j_10128 = 0.0;
for (; (j_10128 < e_10115); (j_10128 = (j_10128 + 1.0))) {
{ double i_10129 = 0.0;
for (; less(Value(i_10129), n3_10112, 0); (i_10129 = (i_10129 + 1.0))) {
{
Value a2_10130 = ({ Value t2824 = element(l_10114, j_10128); f204(t2824, i_10129, MISSING, MISSING, n3_10112); }); Value b_10131 = ({ Value t2825 = element(l_10114, j_10128); f204(t2825, (i_10129 + 1.0), MISSING, MISSING, n3_10112); }); Value c2_10132 = ({ Value t2826 = element(l_10114, (j_10128 + 1.0)); f204(t2826, (i_10129 + 1.0), MISSING, MISSING, n3_10112); }); Value d_10133 = ({ Value t2827 = element(l_10114, (j_10128 + 1.0)); f204(t2827, i_10129, MISSING, MISSING, n3_10112); });
(void)({ const Value t2828[] = {element(a2_10130, 0.0), element(b_10131, 0.0), element(c2_10132, 0.0), element(a2_10130, 1.0), element(b_10131, 1.0), element(c2_10132, 1.0), k_10111}; call(face7_10093, undefined, t2828, uint32_t(7)); });
(void)({ const Value t2829[] = {element(a2_10130, 0.0), element(c2_10132, 0.0), element(d_10133, 0.0), element(a2_10130, 1.0), element(c2_10132, 1.0), element(d_10133, 1.0), k_10111}; call(face7_10093, undefined, t2829, uint32_t(7)); });
}
} }
} }
for (Walk t2830(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_10115), Value(1.0)})})); t2830.next();) { const Value t2831 = listOf(t2830.now()); Value j_10134 = element(t2831, 0.0); Value z_10135 = element(t2831, 1.0);
{
Value r4_10136 = element(l_10114, j_10134); double g_10137 = (num(element(get(r4_10136, NM(296), SITE(1352)), 3.0)) * num(end2_10096)); Value T6_10138 = ({ const Value t2832 = get(r4_10136, NM(174), SITE(1353)); ({ const Value t2833[] = {Value(function(w205, "", 1, {z_10135}, 2))}; invoke(t2832, NM(16), SITE(1354), t2833, uint32_t(1)); }); }); Value C7_10139 = ({ const Value t2834[] = {listed({element(get(r4_10136, NM(296), SITE(1355)), 0.0), element(get(r4_10136, NM(296), SITE(1356)), 1.0), element(get(r4_10136, NM(296), SITE(1357)), 2.0)}), T6_10138, Value(g_10137)}; call(G.add_626, undefined, t2834, uint32_t(3)); });
{ double i_10141 = 0.0;
for (; less(Value(i_10141), n3_10112, 0); (i_10141 = (i_10141 + 1.0))) {
{
Value a2_10142 = f204(r4_10136, i_10141, MISSING, MISSING, n3_10112); Value b_10143 = f204(r4_10136, (i_10141 + 1.0), MISSING, MISSING, n3_10112); Value a1_10144 = ({ double t2836 = i_10141; f204(r4_10136, t2836, 0.72, ((num(z_10135) * g_10137) * 0.62), n3_10112); }); Value b1_10145 = ({ double t2837 = (i_10141 + 1.0); f204(r4_10136, t2837, 0.72, ((num(z_10135) * g_10137) * 0.62), n3_10112); }); Value na_10146 = ({ const Value t2838[] = {({ const Value t2839[] = {element(a2_10142, 1.0), T6_10138, Value(0.9)}; call(G.add_626, undefined, t2839, uint32_t(3)); })}; call(G.unit2_630, undefined, t2838, uint32_t(1)); }); Value nb_10147 = ({ const Value t2840[] = {({ const Value t2841[] = {element(b_10143, 1.0), T6_10138, Value(0.9)}; call(G.add_626, undefined, t2841, uint32_t(3)); })}; call(G.unit2_630, undefined, t2840, uint32_t(1)); }); Value F6_10148 = (less(z_10135, Value(0.0), 1) ? listed({listed({a2_10142, b_10143, b1_10145, element(a2_10142, 1.0), element(b_10143, 1.0), nb_10147}), listed({a2_10142, b1_10145, a1_10144, element(a2_10142, 1.0), nb_10147, na_10146}), listed({a1_10144, b1_10145, listed({C7_10139}), na_10146, nb_10147, T6_10138})}) : listed({listed({b_10143, a2_10142, b1_10145, element(b_10143, 1.0), element(a2_10142, 1.0), nb_10147}), listed({a2_10142, a1_10144, b1_10145, element(a2_10142, 1.0), na_10146, nb_10147}), listed({b1_10145, a1_10144, listed({C7_10139}), nb_10147, na_10146, T6_10138})}));
for (Walk t2842(F6_10148); t2842.next();) { const Value t2843 = listOf(t2842.now()); Value p_10149 = element(t2843, 0.0); Value q2_10150 = element(t2843, 1.0); Value s2_10151 = element(t2843, 2.0); Value x_10152 = element(t2843, 3.0); Value y_10153 = element(t2843, 4.0); Value w_10154 = element(t2843, 5.0);
(void)({ const Value t2844[] = {element(p_10149, 0.0), element(q2_10150, 0.0), element(s2_10151, 0.0), x_10152, y_10153, w_10154, k_10111}; call(face7_10093, undefined, t2844, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// of4 23930
Value f295(Value k_10764, Value F6_10762) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10762; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10764}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// function 24083
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10857 = c.fn->held_()[0]; const Value lum2_10799 = c.fn->held_()[1]; const Value fill_10798 = c.fn->held_()[2]; const Value pale2_10801 = c.fn->held_()[3]; const Value own9_10858 = c.fn->held_()[4];  Value t_10859 = c[0]; Value n3_10860 = c[1]; 
return ({ const Value t4336 = g_10857; ({ const Value t4337[] = {t_10859, (less(lum2_10799, Value(0.2), 0) ? (truthy(n3_10860) ? ({ const Value t4338[] = {fill_10798, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10860)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10798, pale2_10801, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10858, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10860)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// rag 24964
double f352(double m3_11138) { 
double z_11139 = (std::sin(((m3_11138 * 127.1) + 3.7)) * 43758.5);
return (z_11139 - std::floor(z_11139));
}
// function 25260
Value w361(const Call& c) { (void)c;     Value t_11178 = c[0]; 
return ({ const Value t5707 = regex(TX(466), ""); ({ const Value t5708[] = {t_11178}; invoke(t5707, NM(72), SITE(3442), t5708, uint32_t(1)); }); });
}
// r4 40438
Value f521(double n4_12423, double i_12414) { Globals& G = *now_; 
return ({ const Value t7776[] = {Value(i_12414), Value(n4_12423), Value(71.0)}; call(G.hash_268, undefined, t7776, uint32_t(3)); });
}
// function 45493
Value w590(const Call& c) { (void)c;   const Value w_12938 = c.fn->held_()[0];  const Value t9272 = listOf(c[0]); Value a2_12973 = element(t9272, 0.0); Value b_12974 = element(t9272, 1.0); 
return listed({Value((num(w_12938) - num(a2_12973))), b_12974});
}
// function 47570
Value w619(const Call& c) { (void)c;     Value i_13147 = c[0]; 
return Value(less(get(i_13147, NM(103), SITE(5795)), Value(4000.0), 1));
}
// plain12 47739
Value f636(Value x2_13337, double m3_13242, Value X_13240, Value E2_13248, Value H7_13246, Value G23_13247) { Globals& G = *now_; 
double a2_13338 = 0.0; double b_13339 = m3_13242;
while ((({ double t10029 = b_13339; (t10029 - a2_13338); }) > 1.0)) {
{
double q2_13345 = double(i32(({ double t10030 = a2_13338; (t10030 + b_13339); })) >> (u32(1.0) & 31));
if (less(element(X_13240, q2_13345), x2_13337, 2)) {
(void)(a2_13338 = q2_13345);
} else {
(void)(b_13339 = q2_13345);
}
}
}
double i_13340 = (truthy(({ const Value t10034 = element(E2_13248, a2_13338); !truthy(t10034) ? t10034 : Value(less(x2_13337, ({ Value t10033 = element(X_13240, a2_13338); add(t10033, element(E2_13248, a2_13338)); }), 0)); })) ? a2_13338 : (truthy(({ const Value t10032 = element(E2_13248, b_13339); !truthy(t10032) ? t10032 : Value(less(x2_13337, Value(({ Value t10031 = element(X_13240, b_13339); (num(t10031) - num(element(E2_13248, b_13339))); })), 1)); })) ? b_13339 : (-1.0)));
if ((i_13340 < 0.0)) {
return listed({({ Value t10036 = element(H7_13246, a2_13338); add(t10036, Value(({ Value t10035 = element(G23_13247, a2_13338); (num(t10035) * (num(x2_13337) - num(element(X_13240, a2_13338)))); }))); }), element(G23_13247, a2_13338), Value(0.0)});
}
Value e_13341 = element(E2_13248, i_13340); Value t_13342 = ({ const Value t10037[] = {Value(({ Value t10038 = add(Value((num(x2_13337) - num(element(X_13240, i_13340)))), e_13341); (num(t10038) / (2.0 * num(e_13341))); }))}; call(G.clamp4_264, undefined, t10037, uint32_t(1)); }); Value g0_13343 = element(G23_13247, (i_13340 - 1.0)); double dg_13344 = (num(element(G23_13247, i_13340)) - num(g0_13343));
return listed({Value(({ double t10043 = ({ double t10040 = ({ Value t10039 = element(H7_13246, i_13340); (num(t10039) - (num(g0_13343) * num(e_13341))); }); (t10040 + (((num(g0_13343) * 2.0) * num(e_13341)) * num(t_13342))); }); (t10043 + ({ double t10042 = ((dg_13344 * 2.0) * num(e_13341)); (t10042 * num(({ const Value t10041[] = {t_13342}; call(G.area2_1407, undefined, t10041, uint32_t(1)); }))); })); })), add(g0_13343, Value((dg_13344 * num(({ const Value t10044[] = {t_13342}; call(G.S2_266, undefined, t10044, uint32_t(1)); }))))), Value(({ double t10046 = ({ double t10045 = ((dg_13344 * 6.0) * num(t_13342)); (t10045 * (1.0 - num(t_13342))); }); (t10046 / (2.0 * num(e_13341))); }))});
}
// function 48147
Value w759(const Call& c) { (void)c;     Value R6_13767 = c[0]; 
return Value((truthy(get(R6_13767, NM(699), SITE(6545))) ? 1.0 : 0.0));
}
// build2 48565
Value f798(Value sc_13986, Value L5_13987, Value out10_13988, Value step5_13989, Value fine2_13990) { Globals& G = *now_; 
Value w_13991 = get(sc_13986, NM(4), SITE(6709)); Value S03_13992 = get(out10_13988, NM(103), SITE(6710)); Value S110_13993 = add(S03_13992, get(out10_13988, NM(85), SITE(6711)));
for (Walk t10771(get(out10_13988, NM(100), SITE(6712))); t10771.next();) { Value g_13994 = t10771.now();
{
if (((!equal(get(g_13994, NM(83), SITE(6713)), TX(62)) || less(get(g_13994, NM(101), SITE(6714)), S03_13992, 2)) || less(get(g_13994, NM(103), SITE(6715)), S110_13993, 3))) {
continue;
}
double a2_13995 = Jmax(num(get(g_13994, NM(103), SITE(6716))), num(S03_13992)); double b_13996 = Jmin(num(get(g_13994, NM(101), SITE(6717))), num(S110_13993)); Value l_13997 = listed({Value(a2_13995)});
{ Value s2_14006 = add(S03_13992, step5_13989);
for (; less(s2_14006, Value(b_13996), 0); (void)(s2_14006 = add(s2_14006, step5_13989))) {
if (less(s2_14006, Value((a2_13995 + 0.5)), 1)) {
(void)({ const Value t10773 = l_13997; ({ const Value t10774[] = {s2_14006}; invoke(t10773, NM(2), SITE(6718), t10774, uint32_t(1)); }); });
}
} }
(void)({ const Value t10775 = l_13997; ({ const Value t10776[] = {Value(b_13996)}; invoke(t10775, NM(2), SITE(6719), t10776, uint32_t(1)); }); });
Value C7_13998 = construct(global(NM(653), SITE(6720)), nullptr, uint32_t(0)); Value lo_14001 = Value(function(w801, "lo", 1, {}, 2)); Value ro_14002 = Value(function(w802, "ro", 1, {}, 2)); Value roof6_14004 = (less(get(sc_13986, NM(559), SITE(6721)), Value(0.2), 1) ? f803(({ const Value t10777[] = {G.CON_1479, Value(0.9)}; call(G.dim3_1480, undefined, t10777, uint32_t(2)); }), sc_13986) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade10_14005 = ({ const Value t10778[] = {G.CON_1479, Value(0.42)}; call(G.dim3_1480, undefined, t10778, uint32_t(2)); });
{ double i_14015 = 0.0;
for (; ({ double t10780 = (i_14015 + 1.0); less(Value(t10780), lengthOf(l_13997, SITE(6722)), 0); }); (i_14015 = (i_14015 + 1.0))) {
{
Value p_14016 = f799(element(l_13997, i_14015), C7_13998, sc_13986, out10_13988); Value q2_14017 = f799(element(l_13997, (i_14015 + 1.0)), C7_13998, sc_13986, out10_13988);
(void)f804(lo_14001, (-0.4), lo_14001, G.ROOF_1476, shade10_14005, MISSING, L5_13987, p_14016, q2_14017, out10_13988);
(void)({ double t10782 = G.ROOF_1476; double t10783 = G.ROOF_1476; f804(lo_14001, t10782, ro_14002, t10783, ({ const Value t10781[] = {G.CON_1479, Value(0.32)}; call(G.dim3_1480, undefined, t10781, uint32_t(2)); }), MISSING, L5_13987, p_14016, q2_14017, out10_13988); });
(void)({ double t10785 = G.ROOF_1476; double t10786 = (G.ROOF_1476 + 1.0); f804(ro_14002, t10785, ro_14002, t10786, ({ const Value t10784[] = {G.CON_1479, Value(0.8)}; call(G.dim3_1480, undefined, t10784, uint32_t(2)); }), MISSING, L5_13987, p_14016, q2_14017, out10_13988); });
(void)({ Value t10787 = Value(function(w805, "", 1, {ro_14002}, 2)); double t10788 = G.ROOF_1476; Value t10789 = Value(function(w806, "", 1, {ro_14002}, 2)); double t10790 = (G.ROOF_1476 + 1.0); f804(t10787, t10788, t10789, t10790, G.CON_1479, MISSING, L5_13987, p_14016, q2_14017, out10_13988); });
(void)({ double t10792 = G.ROOF_1476; Value t10793 = Value(function(w807, "", 1, {ro_14002}, 2)); double t10794 = G.ROOF_1476; f804(ro_14002, t10792, t10793, t10794, ({ const Value t10791[] = {G.CON_1479, Value(0.3)}; call(G.dim3_1480, undefined, t10791, uint32_t(2)); }), MISSING, L5_13987, p_14016, q2_14017, out10_13988); });
(void)({ Value t10795 = Value(function(w808, "", 1, {ro_14002}, 2)); double t10796 = (G.ROOF_1476 + 1.0); Value t10797 = Value(function(w809, "", 1, {lo_14001}, 2)); double t10798 = (G.TOP_1477 + 0.3); f804(t10795, t10796, t10797, t10798, roof6_14004, (less(get(sc_13986, NM(559), SITE(6723)), Value(0.2), 1) ? 3.0 : 0.0), L5_13987, p_14016, q2_14017, out10_13988); });
(void)({ Value t10800 = Value(function(w810, "", 1, {lo_14001}, 2)); f804(lo_14001, 0.0, t10800, 0.16, ({ const Value t10799[] = {G.CON_1479, Value(0.5)}; call(G.dim3_1480, undefined, t10799, uint32_t(2)); }), MISSING, L5_13987, p_14016, q2_14017, out10_13988); });
}
} }
for (Walk t10801(listed({get(g_13994, NM(103), SITE(6724)), get(g_13994, NM(101), SITE(6725))})); t10801.next();) { Value s2_14031 = t10801.now();
if ((less(s2_14031, S03_13992, 3) && less(s2_14031, S110_13993, 0))) {
{
Value p_14032 = f799(s2_14031, C7_13998, sc_13986, out10_13988); Value r4_14034 = add(f802(p_14032), Value(0.4)); double k_14035 = f801(p_14032);
(void)({ double t10802 = G.ROOF_1476; double t10803 = G.ROOF_1476; double t10804 = (G.ROOF_1476 + 1.0); double t10805 = (G.TOP_1477 + 0.1); f811((k_14035 - 0.5), t10802, r4_14034, t10803, t10804, t10805, G.CON_1479, L5_13987, p_14032, out10_13988); });
(void)({ double t10806 = G.ROOF_1476; double t10807 = G.ROOF_1476; f811((k_14035 - 0.5), (-1.0), Value(k_14035), (-1.0), t10806, t10807, G.CON_1479, L5_13987, p_14032, out10_13988); });
(void)({ double t10809 = (G.TOP_1477 + 0.5); double t10810 = (G.TOP_1477 + 3.6); f811((k_14035 - 7.0), (-1.0), Value((k_14035 - 0.5)), (-1.0), t10809, t10810, ({ const Value t10808[] = {G.CON_1479, Value(0.94)}; call(G.dim3_1480, undefined, t10808, uint32_t(2)); }), L5_13987, p_14032, out10_13988); });
(void)({ double t10811 = (num(r4_14034) - 0.6); double t10812 = G.ROOF_1476; double t10813 = G.ROOF_1476; f811(t10811, 0.0, r4_14034, 0.0, t10812, t10813, G.CON_1479, L5_13987, p_14032, out10_13988); });
}
}
}
if (!truthy(fine2_13990)) {
continue;
}
{ double s2_14043 = ({ double t10816 = std::ceil((a2_13995 / G.BAY_1478)); (t10816 * G.BAY_1478); });
for (; (s2_14043 < b_13996); (void)(s2_14043 = ({ double t10814 = s2_14043; (t10814 + G.BAY_1478); }))) {
{
Value p_14044 = f799(Value(s2_14043), C7_13998, sc_13986, out10_13988);
(void)({ const Value t10817 = sc_13986; ({ const Value t10818[] = {L5_13987, p_14044, Value(function(w812, "", 3, {out10_13988}, 2)), add(f802(p_14044), Value(0.2)), Value(0.44), Value(G.ROOF_1476), Value(0.55), G.CON_1479}; invoke(t10817, NM(766), SITE(6726), t10818, uint32_t(8)); }); });
(void)({ const Value t10819 = L5_13987; ({ const Value t10820[] = {f800(p_14044, Value((f801(p_14044) + 0.03)), 0.0, out10_13988), ({ Value t10821 = f799(Value(Jmin(b_13996, (s2_14043 + 0.5))), C7_13998, sc_13986, out10_13988); f800(t10821, Value((f801(p_14044) + 0.03)), 0.0, out10_13988); }), ({ Value t10822 = f799(Value(Jmin(b_13996, (s2_14043 + 0.5))), C7_13998, sc_13986, out10_13988); double t10823 = (f801(p_14044) + 0.03); f800(t10822, Value(t10823), G.ROOF_1476, out10_13988); }), ({ double t10824 = (f801(p_14044) + 0.03); f800(p_14044, Value(t10824), G.ROOF_1476, out10_13988); }), ({ const Value t10825[] = {G.CON_1479, Value(0.54)}; call(G.dim3_1480, undefined, t10825, uint32_t(2)); }), Value(3.0)}; invoke(t10819, NM(767), SITE(6727), t10820, uint32_t(6)); }); });
double y_14045 = (G.ROOF_1476 - 0.05);
for (Walk t10826(listed({listed({Value(f801(p_14044)), f802(p_14044)})})); t10826.next();) { const Value t10827 = listOf(t10826.now()); Value o_14049 = element(t10827, 0.0); Value e_14050 = element(t10827, 1.0);
(void)({ const Value t10828 = L5_13987; ({ const Value t10829[] = {f800(p_14044, o_14049, (y_14045 - 0.28), out10_13988), f800(p_14044, e_14050, (y_14045 - 0.28), out10_13988), f800(p_14044, e_14050, y_14045, out10_13988), f800(p_14044, o_14049, y_14045, out10_13988), ({ const Value t10830[] = {G.CON_1479, Value(0.46)}; call(G.dim3_1480, undefined, t10830, uint32_t(2)); }), Value(3.0)}; invoke(t10828, NM(767), SITE(6728), t10829, uint32_t(6)); }); });
}
}
} }
{ double s2_14051 = (std::ceil((a2_13995 / 14.0)) * 14.0);
for (; (s2_14051 < b_13996); (void)(s2_14051 = (s2_14051 + 14.0))) {
{
Value p_14052 = f799(Value(s2_14051), C7_13998, sc_13986, out10_13988); double o_14053 = ((-num(get(p_14052, NM(768), SITE(6729)))) + 1.4);
(void)({ const Value t10832 = L5_13987; ({ const Value t10833[] = {f800(p_14052, Value((o_14053 - 0.3)), (G.ROOF_1476 - 0.3), out10_13988), f800(p_14052, Value((o_14053 + 0.3)), (G.ROOF_1476 - 0.3), out10_13988), ({ Value t10834 = f799(Value(Jmin(b_13996, (s2_14051 + 1.4))), C7_13998, sc_13986, out10_13988); f800(t10834, Value((o_14053 + 0.3)), (G.ROOF_1476 - 0.3), out10_13988); }), ({ Value t10835 = f799(Value(Jmin(b_13996, (s2_14051 + 1.4))), C7_13998, sc_13986, out10_13988); f800(t10835, Value((o_14053 - 0.3)), (G.ROOF_1476 - 0.3), out10_13988); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t10832, NM(767), SITE(6730), t10833, uint32_t(6)); }); });
(void)({ const Value t10836 = get(out10_13988, NM(197), SITE(6731)); ({ const Value t10837[] = {made(SHAPE(122), {f800(p_14052, Value(o_14053), (G.ROOF_1476 - 0.4), out10_13988), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f800(p_14052, Value((o_14053 + 1.5)), 0.05, out10_13988)})}; invoke(t10836, NM(2), SITE(6732), t10837, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 48583
Value w807(const Call& c) { (void)c;   const Value ro_14002 = c.fn->held_()[0];  Value p2_14027 = c[0]; 
return add(f802(p2_14027), Value(0.4));
}
// phone 58280
Value w1012(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14359 = (num(x_15594) - 0.02); double t14360 = (num(y_15595) - 0.01); f991(Value(t14359), Value(t14360), 0.045, 0.1, ({ const Value t14358[] = {TX(822)}; call(tint4_15586, undefined, t14358, uint32_t(1)); }), undefined, area6_15589); });
}
// hat 58436
Value w1056(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value o_15592 = c.fn->held_()[4];   
return ({ const Value t14523[] = {listed({listed({Value((num(x_15594) - 0.1)), add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.16)), add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.1)), Value((num(y_15595) - 0.1))}), listed({Value((num(x_15594) - 0.04)), Value((num(y_15595) - 0.1))})}), ({ const Value t14524[] = {({ const Value t14525 = get(o_15592, NM(792), SITE(9397)); truthy(t14525) ? t14525 : TX(825); })}; call(tint4_15586, undefined, t14524, uint32_t(1)); })}; call(area6_15589, undefined, t14523, uint32_t(2)); });
}
// at19 59452
Value f1122(double t_15969, Value crest3_15744) { 
double u_15970 = (1.0 - t_15969);
return listed({Value(({ double t15734 = ({ double t15733 = ((u_15970 * u_15970) * num(element(crest3_15744, 0.0))); (t15733 + (((2.0 * u_15970) * t_15969) * num(element(crest3_15744, 2.0)))); }); (t15734 + ((t_15969 * t_15969) * num(element(crest3_15744, 4.0)))); })), Value(({ double t15736 = ({ double t15735 = ((u_15970 * u_15970) * num(element(crest3_15744, 1.0))); (t15735 + (((2.0 * u_15970) * t_15969) * num(element(crest3_15744, 3.0)))); }); (t15736 + ((t_15969 * t_15969) * num(element(crest3_15744, 5.0)))); }))});
}
// warm16 63688
Value f1302(Value a2_17295, Value css12_17260, Value n3_17271) { if (missing(a2_17295)) a2_17295 = Value(1.0); 
return ({ const Value t19873[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17271))) * num(a2_17295)))}; call(css12_17260, undefined, t19873, uint32_t(2)); });
}
Value w1302(const Call& c) { (void)c; const Value css12_17260 = c.fn->held_()[0]; const Value n3_17271 = c.fn->held_()[1]; return Value(f1302(c[0], css12_17260, n3_17271)); }
// function 63901
Value w1337(const Call& c) { (void)c;     Value v_17452 = c[0]; 
return Value((num(v_17452) * 0.75));
}
// function 64588
static Sleeper g1422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17654 = c[0]; 
Value a2_17655 = ({ const Value t21433 = S44_17654; ({ const Value t21434[] = {({ const Value t21435 = S44_17654; ({ const Value t21436[] = {TX(1123), TX(1169), TX(1139), TX(53)}; invoke(t21435, NM(1137), SITE(13539), t21436, uint32_t(4)); }); })}; invoke(t21433, NM(1138), SITE(13540), t21434, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21437 = a2_17655; ({ const Value t21438[] = {get(S44_17654, NM(7), SITE(13541)), get(S44_17654, NM(522), SITE(13542))}; invoke(t21437, NM(1136), SITE(13543), t21438, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21439 = a2_17655; ({ const Value t21440[] = {TX(1246), Value(4.0), made(SHAPE(182), {(truthy(({ const Value t21441 = S44_17654; ({ const Value t21442[] = {Value(0.4)}; invoke(t21441, NM(124), SITE(13544), t21442, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; }))})}; invoke(t21439, NM(1140), SITE(13545), t21440, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21443 = a2_17655; ({ const Value t21444[] = {TX(1133), Value(2.0)}; invoke(t21443, NM(1140), SITE(13546), t21444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_17655; ({ const Value t21446[] = {TX(1125), Value(3.0), made(SHAPE(182), {TX(1263)})}; invoke(t21445, NM(1140), SITE(13547), t21446, uint32_t(3)); }); })});
(void)({ const double t21447 = 0.0; set(a2_17655, NM(297), Value(t21447), SITE(13548)); t21447; });
(void)({ const Value t21448 = S44_17654; ({ const Value t21449[] = {TX(1441), Value((-12.0)), a2_17655, Value(0.5)}; invoke(t21448, NM(1122), SITE(13549), t21449, uint32_t(4)); }); });
(void)({ const Value t21450 = S44_17654; ({ const Value t21451[] = {TX(634), get(S44_17654, NM(7), SITE(13550)), Value((num(get(S44_17654, NM(522), SITE(13551))) - 0.02)), made(SHAPE(289), {get(a2_17655, NM(370), SITE(13552)), Value(0.5)})}; invoke(t21450, NM(411), SITE(13553), t21451, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21452 = a2_17655; ({ const Value t21453[] = {TX(278), Value(1.0), made(SHAPE(182), {TX(1263)})}; invoke(t21452, NM(1140), SITE(13554), t21453, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21454 = a2_17655; ({ const Value t21455[] = {TX(1158), Value(1.2)}; invoke(t21454, NM(1140), SITE(13555), t21455, uint32_t(2)); }); })});
(void)({ const Value t21456 = S44_17654; ({ const Value t21457[] = {TX(1453), get(S44_17654, NM(7), SITE(13556)), get(S44_17654, NM(522), SITE(13557)), Value(90.0), made(SHAPE(287), {Value(0.6)})}; invoke(t21456, NM(1149), SITE(13558), t21457, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21458 = a2_17655; ({ const Value t21459[] = {TX(1183), Value(2.0)}; invoke(t21458, NM(1140), SITE(13559), t21459, uint32_t(2)); }); })});
(void)({ const Value t21460 = S44_17654; ({ const Value t21461[] = {TX(1184), Value((-18.0)), a2_17655}; invoke(t21460, NM(1122), SITE(13560), t21461, uint32_t(3)); }); });
if (truthy(({ const Value t21462 = S44_17654; ({ const Value t21463[] = {Value(0.35)}; invoke(t21462, NM(124), SITE(13561), t21463, uint32_t(1)); }); }))) {
{
Value b_17656 = ({ const Value t21464 = S44_17654; ({ const Value t21465[] = {TX(1135), TX(9)}; invoke(t21464, NM(1138), SITE(13562), t21465, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21466 = b_17656; ({ const Value t21467[] = {add(get(S44_17654, NM(7), SITE(13563)), Value(1.2)), get(S44_17654, NM(522), SITE(13564))}; invoke(t21466, NM(1136), SITE(13565), t21467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21468 = b_17656; ({ const Value t21469[] = {TX(1183), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21468, NM(1140), SITE(13566), t21469, uint32_t(3)); }); })});
(void)({ const Value t21470 = S44_17654; ({ const Value t21471[] = {TX(634), add(get(S44_17654, NM(7), SITE(13567)), Value(0.3)), Value((num(get(S44_17654, NM(522), SITE(13568))) - 0.02)), made(SHAPE(273), {Value(1.0)})}; invoke(t21470, NM(411), SITE(13569), t21471, uint32_t(4)); }); });
(void)({ const Value t21472 = S44_17654; ({ const Value t21473[] = {TX(1441), Value((-12.0)), b_17656}; invoke(t21472, NM(1122), SITE(13570), t21473, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21474 = a2_17655; ({ const Value t21475[] = {TX(1394), Value(1.0), made(SHAPE(277), {Value(1.0), TX(1263)})}; invoke(t21474, NM(1140), SITE(13571), t21475, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21476 = b_17656; ({ const Value t21477[] = {TX(1386), Value(1.6)}; invoke(t21476, NM(1140), SITE(13572), t21477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21478 = S44_17654; ({ const Value t21479[] = {({ const Value t21480 = a2_17655; ({ const Value t21481[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21480, NM(143), SITE(13573), t21481, uint32_t(2)); }); }), ({ const Value t21482 = b_17656; ({ const Value t21483[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21482, NM(143), SITE(13574), t21483, uint32_t(2)); }); })}; invoke(t21478, NM(292), SITE(13575), t21479, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t21484 = a2_17655; invoke(t21484, NM(143), SITE(13576), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64920
static Sleeper g1473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17759 = c[0]; 
Value s2_17760 = ({ const Value t22103 = S44_17759; ({ const Value t22104[] = {Value((-1.0)), Value(1.0)}; invoke(t22103, NM(1137), SITE(14028), t22104, uint32_t(2)); }); }); Value h4_17761 = ({ const Value t22105 = S44_17759; ({ const Value t22106[] = {TX(1486), null, made(SHAPE(288), {(less(s2_17760, Value(0.0), 1) ? Value((num(element(get(S44_17759, NM(545), SITE(14029)), 0.0)) - 1.0)) : add(element(get(S44_17759, NM(545), SITE(14030)), 1.0), Value(1.0))), get(S44_17759, NM(522), SITE(14031))})}; invoke(t22105, NM(1139), SITE(14032), t22106, uint32_t(3)); }); }); Value l_17762 = listed({h4_17761});
(void)({ const Value t22107 = s2_17760; set(h4_17761, NM(370), t22107, SITE(14033)); t22107; });
{ double i_17763 = 0.0;
for (; (i_17763 < 5.0); (i_17763 = (i_17763 + 1.0))) {
(void)({ const Value t22109 = l_17762; ({ const Value t22110[] = {({ const Value t22111 = S44_17759; ({ const Value t22112[] = {TX(1486), null, made(SHAPE(297), {Value(({ Value t22113 = get(h4_17761, NM(7), SITE(14034)); (num(t22113) - (num(s2_17760) * (0.5 + (i_17763 * 0.28)))); })), Value((num(get(S44_17759, NM(522), SITE(14035))) - 0.03)), Value(0.24), TX(991)})}; invoke(t22111, NM(1139), SITE(14036), t22112, uint32_t(3)); }); })}; invoke(t22109, NM(2), SITE(14037), t22110, uint32_t(1)); }); });
} }
if (truthy(({ const Value t22114 = S44_17759; ({ const Value t22115[] = {Value(0.5)}; invoke(t22114, NM(124), SITE(14038), t22115, uint32_t(1)); }); }))) {
(void)({ const Value t22116 = S44_17759; ({ const Value t22117[] = {TX(1496), Value((-22.0)), h4_17761}; invoke(t22116, NM(1122), SITE(14039), t22117, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22118 = S44_17759; ({ Arr* t22119 = array(1); spread(t22119, ({ const Value t22120 = l_17762; ({ const Value t22121[] = {Value(function(w1474, "", 2, {S44_17759, s2_17760}, 2))}; invoke(t22120, NM(16), SITE(14040), t22121, uint32_t(1)); }); })); const Value t22119r = invoke(t22118, NM(292), SITE(14041), t22119->a, uint32_t(t22119->n)); keep(t22119); t22119r; }); })});
{ double i_17766 = 0.0;
for (; (i_17766 < 4.0); (i_17766 = (i_17766 + 1.0))) {
{
(void)({ const Value t22123 = l_17762; ({ const Value t22124[] = {Value(function(w1475, "", 1, {S44_17759}, 2))}; invoke(t22123, NM(21), SITE(14042), t22124, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22125 = S44_17759; ({ const Value t22126[] = {({ const Value t22127 = S44_17759; ({ const Value t22128[] = {Value(1.5), Value(3.0)}; invoke(t22127, NM(126), SITE(14043), t22128, uint32_t(2)); }); })}; invoke(t22125, NM(859), SITE(14044), t22126, uint32_t(1)); }); })});
}
} }
(void)({ const Value t22129 = l_17762; ({ const Value t22130[] = {Value(function(w1476, "", 1, {}, 2))}; invoke(t22129, NM(21), SITE(14045), t22130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22131 = S44_17759; ({ Arr* t22132 = array(1); spread(t22132, ({ const Value t22133 = l_17762; ({ const Value t22134[] = {Value(function(w1477, "", 1, {s2_17760, S44_17759}, 2))}; invoke(t22133, NM(16), SITE(14046), t22134, uint32_t(1)); }); })); const Value t22132r = invoke(t22131, NM(292), SITE(14047), t22132->a, uint32_t(t22132->n)); keep(t22132); t22132r; }); })});
co_return undefined;
}
Value w1473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65076
static Sleeper g1500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17819 = c[0]; 
Value s2_17820 = ({ const Value t22454 = S44_17819; ({ const Value t22455[] = {Value((-1.0)), Value(1.0)}; invoke(t22454, NM(1137), SITE(14281), t22455, uint32_t(2)); }); }); Value o_17821 = ({ const Value t22456 = S44_17819; ({ const Value t22457[] = {TX(1335), null, made(SHAPE(288), {(less(s2_17820, Value(0.0), 1) ? Value((num(element(get(S44_17819, NM(545), SITE(14282)), 0.0)) - 2.0)) : add(element(get(S44_17819, NM(545), SITE(14283)), 1.0), Value(2.0))), get(S44_17819, NM(522), SITE(14284))})}; invoke(t22456, NM(1139), SITE(14285), t22457, uint32_t(3)); }); });
(void)({ const Value t22458 = s2_17820; set(o_17821, NM(370), t22458, SITE(14286)); t22458; });
Value a2_17822 = ({ const Value t22459 = S44_17819; ({ const Value t22460[] = {TX(1135), (less(s2_17820, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22459, NM(1138), SITE(14287), t22460, uint32_t(2)); }); });
(void)({ const Value t22461 = TX(88); set(a2_17822, NM(84), t22461, SITE(14288)); t22461; });
(void)(co_await Each{({ const Value t22462 = S44_17819; ({ const Value t22463[] = {({ const Value t22464 = o_17821; ({ const Value t22465[] = {Value((num(get(S44_17819, NM(7), SITE(14289))) - num(s2_17820))), get(S44_17819, NM(522), SITE(14290)), made(SHAPE(271), {Value(1.4)})}; invoke(t22464, NM(1136), SITE(14291), t22465, uint32_t(3)); }); }), ({ const Value t22466 = a2_17822; ({ const Value t22467[] = {({ Value t22468 = get(S44_17819, NM(7), SITE(14292)); add(t22468, Value((num(s2_17820) * 0.4))); }), get(S44_17819, NM(522), SITE(14293))}; invoke(t22466, NM(1136), SITE(14294), t22467, uint32_t(2)); }); })}; invoke(t22462, NM(292), SITE(14295), t22463, uint32_t(2)); }); })});
(void)({ const double t22469 = (-num(s2_17820)); set(a2_17822, NM(370), Value(t22469), SITE(14296)); t22469; });
(void)({ const double t22470 = 0.2; set(o_17821, NM(1006), Value(t22470), SITE(14297)); t22470; });
(void)(co_await Each{({ const Value t22471 = a2_17822; ({ const Value t22472[] = {TX(636), Value(2.4)}; invoke(t22471, NM(1140), SITE(14298), t22472, uint32_t(2)); }); })});
(void)({ const Value t22473 = ({ 0.0; undefined; }); set(a2_17822, NM(84), t22473, SITE(14299)); t22473; });
(void)({ const Value t22474 = S44_17819; ({ const Value t22475[] = {TX(1444), Value((-14.0)), a2_17822}; invoke(t22474, NM(1122), SITE(14300), t22475, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22476 = a2_17822; ({ const Value t22477[] = {TX(1386), Value(1.6)}; invoke(t22476, NM(1140), SITE(14301), t22477, uint32_t(2)); }); })});
(void)({ const Value t22478 = S44_17819; ({ const Value t22479[] = {({ const Value t22480 = Value(function(w1501, "", 0, {o_17821, s2_17820, S44_17819}, 0)); call(t22480, undefined, nullptr, uint32_t(0)); })}; invoke(t22478, NM(453), SITE(14302), t22479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22481 = a2_17822; ({ const Value t22482[] = {Value((-num(s2_17820))), made(SHAPE(282), {Value(true)})}; invoke(t22481, NM(143), SITE(14303), t22482, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65444
Value w1560(const Call& c) { (void)c;   const Value S44_17939 = c.fn->held_()[0];  Value b_17945 = c[0]; 
return ({ const Value t23345 = b_17945; ({ const Value t23346[] = {({ const Value t23347 = S44_17939; ({ const Value t23348[] = {TX(1432), TX(637), TX(1408)}; invoke(t23347, NM(1137), SITE(14821), t23348, uint32_t(3)); }); }), Value(8.0)}; invoke(t23345, NM(1140), SITE(14822), t23346, uint32_t(2)); }); });
}
// function 65833
Value w1612(const Call& c) { (void)c;     Value a2_18071 = c[0]; 
return ({ const Value t24269 = a2_18071; ({ const Value t24270[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24269, NM(143), SITE(15474), t24270, uint32_t(2)); }); });
}
// function 65931
Value w1620(const Call& c) { (void)c;   const Value a2_18081 = c.fn->held_()[0];  Value q2_18086 = c[0]; 
return Value(!equal(q2_18086, a2_18081));
}
// function 65962
static Sleeper g1622(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18088 = c[0]; 
Value a2_18089 = ({ const Value t24389 = S44_18088; ({ const Value t24390[] = {TX(1135), TX(13)}; invoke(t24389, NM(1138), SITE(15561), t24390, uint32_t(2)); }); }); Value b_18090 = ({ const Value t24391 = S44_18088; ({ const Value t24392[] = {TX(1135), TX(9)}; invoke(t24391, NM(1138), SITE(15562), t24392, uint32_t(2)); }); }); Value d_18091 = ({ const Value t24393 = S44_18088; ({ const Value t24394[] = {({ const Value t24395 = S44_18088; ({ const Value t24396[] = {TX(1591), TX(1414), TX(970)}; invoke(t24395, NM(1137), SITE(15563), t24396, uint32_t(3)); }); }), a2_18089}; invoke(t24393, NM(1139), SITE(15564), t24394, uint32_t(2)); }); }); Value e_18092 = ({ const Value t24397 = S44_18088; ({ const Value t24398[] = {({ const Value t24399[] = {S44_18088}; call(G.breed_2178, undefined, t24399, uint32_t(1)); }), b_18090}; invoke(t24397, NM(1139), SITE(15565), t24398, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24400 = S44_18088; ({ const Value t24401[] = {({ const Value t24402 = a2_18089; ({ const Value t24403[] = {Value((num(get(S44_18088, NM(7), SITE(15566))) - 1.8)), get(S44_18088, NM(522), SITE(15567))}; invoke(t24402, NM(1136), SITE(15568), t24403, uint32_t(2)); }); }), ({ const Value t24404 = b_18090; ({ const Value t24405[] = {add(get(S44_18088, NM(7), SITE(15569)), Value(1.8)), get(S44_18088, NM(522), SITE(15570))}; invoke(t24404, NM(1136), SITE(15571), t24405, uint32_t(2)); }); })}; invoke(t24400, NM(292), SITE(15572), t24401, uint32_t(2)); }); })});
(void)({ const bool t24407 = ({ const bool t24406 = true; set(e_18092, NM(1141), Value(t24406), SITE(15573)); t24406; }); set(d_18091, NM(1141), Value(t24407), SITE(15574)); t24407; });
(void)({ const Value t24408 = S44_18088; ({ const Value t24409[] = {TX(1602), Value((-10.0)), d_18091}; invoke(t24408, NM(1122), SITE(15575), t24409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24410 = S44_18088; ({ const Value t24411[] = {Value(1.6)}; invoke(t24410, NM(859), SITE(15576), t24411, uint32_t(1)); }); })});
(void)({ const Value t24412[] = {S44_18088, e_18092, Value((-10.0))}; call(G.bark_2179, undefined, t24412, uint32_t(3)); });
(void)({ const bool t24413 = false; set(d_18091, NM(1143), Value(t24413), SITE(15577)); t24413; });
(void)({ const bool t24414 = true; set(d_18091, NM(710), Value(t24414), SITE(15578)); t24414; });
(void)(co_await Each{({ const Value t24415 = d_18091; ({ const Value t24416[] = {Value((num(get(e_18092, NM(7), SITE(15579))) - 0.4)), Value((num(get(S44_18088, NM(522), SITE(15580))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t24415, NM(1136), SITE(15581), t24416, uint32_t(3)); }); })});
(void)({ const Value t24417 = S44_18088; ({ const Value t24418[] = {TX(1547), Value((-6.0)), d_18091}; invoke(t24417, NM(1122), SITE(15582), t24418, uint32_t(3)); }); });
Value f3_18093 = ({ const Value t24419 = S44_18088; ({ const Value t24420[] = {TX(1590), get(e_18092, NM(7), SITE(15583)), Value((num(get(S44_18088, NM(522), SITE(15584))) - 0.15))}; invoke(t24419, NM(411), SITE(15585), t24420, uint32_t(3)); }); }); Value x02_18094 = get(e_18092, NM(7), SITE(15586));
(void)({ const bool t24421 = false; set(e_18092, NM(1143), Value(t24421), SITE(15587)); t24421; });
(void)({ const bool t24422 = true; set(e_18092, NM(710), Value(t24422), SITE(15588)); t24422; });
(void)({ const Value t24423 = S44_18088; ({ const Value t24424[] = {({ const Value t24425 = a2_18089; ({ const Value t24426[] = {Value((num(x02_18094) - 1.0)), get(S44_18088, NM(522), SITE(15589)), made(SHAPE(282), {Value(true)})}; invoke(t24425, NM(1136), SITE(15590), t24426, uint32_t(3)); }); })}; invoke(t24423, NM(453), SITE(15591), t24424, uint32_t(1)); }); });
Value t_18095 = Value(0.0);
while (less(t_18095, Value(3.2), 0)) {
{
(void)(t_18095 = ({ Value t24427 = t_18095; add(t24427, (co_await Rest{undefined})); }));
(void)({ const double t24429 = ({ double t24428 = (num(x02_18094) - 0.25); (t24428 + (0.25 * std::sin((num(t_18095) * 13.0)))); }); set(d_18091, NM(7), Value(t24429), SITE(15592)); t24429; });
(void)({ const Value t24431 = ({ Value t24430 = add(x02_18094, Value(0.25)); add(t24430, Value((0.22 * std::sin(((num(t_18095) * 11.0) + 1.0))))); }); set(e_18092, NM(7), t24431, SITE(15593)); t24431; });
(void)({ const double t24432 = Jmax(0.0, (0.15 * std::sin((num(t_18095) * 19.0)))); set(d_18091, NM(145), Value(t24432), SITE(15594)); t24432; });
(void)({ const double t24433 = ((std::sin((num(t_18095) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_18091, NM(370), Value(t24433), SITE(15595)); t24433; });
(void)({ const double t24434 = (-num(get(d_18091, NM(370), SITE(15596)))); set(e_18092, NM(370), Value(t24434), SITE(15597)); t24434; });
if (less(t_18095, Value(1.0), 1)) {
{
(void)({ const Value t24436 = ({ const Value t24435 = TX(1387); set(b_18090, NM(361), t24435, SITE(15598)); t24435; }); set(a2_18089, NM(361), t24436, SITE(15599)); t24436; });
}
}
}
}
(void)({ const double t24437 = 0.0; set(d_18091, NM(145), Value(t24437), SITE(15600)); t24437; });
(void)({ const bool t24438 = true; set(f3_18093, NM(1144), Value(t24438), SITE(15601)); t24438; });
(void)({ const Value t24439 = S44_18088; ({ const Value t24440[] = {TX(1603), Value((-14.0)), e_18092}; invoke(t24439, NM(1122), SITE(15602), t24440, uint32_t(3)); }); });
(void)({ const Value t24441 = S44_18088; ({ const Value t24442[] = {({ const Value t24443 = d_18091; ({ const Value t24444[] = {Value((num(x02_18094) - 2.0)), Value((num(get(S44_18088, NM(522), SITE(15603))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t24443, NM(1136), SITE(15604), t24444, uint32_t(3)); }); })}; invoke(t24441, NM(453), SITE(15605), t24442, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24445 = e_18092; ({ const Value t24446[] = {add(x02_18094, Value(1.6)), Value((num(get(S44_18088, NM(522), SITE(15606))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t24445, NM(1136), SITE(15607), t24446, uint32_t(3)); }); })});
(void)({ const Value t24447 = S44_18088; ({ const Value t24448[] = {TX(1510), Value((-12.0)), b_18090}; invoke(t24447, NM(1122), SITE(15608), t24448, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24449 = S44_18088; ({ const Value t24450[] = {({ const Value t24451 = a2_18089; ({ const Value t24452[] = {TX(1387), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24451, NM(1140), SITE(15609), t24452, uint32_t(3)); }); }), ({ const Value t24453 = b_18090; ({ const Value t24454[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24453, NM(1140), SITE(15610), t24454, uint32_t(3)); }); })}; invoke(t24449, NM(292), SITE(15611), t24450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24455 = S44_18088; ({ const Value t24456[] = {({ const Value t24457 = a2_18089; ({ const Value t24458[] = {TX(1241), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24457, NM(1140), SITE(15612), t24458, uint32_t(3)); }); }), ({ const Value t24459 = b_18090; ({ const Value t24460[] = {TX(1383), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24459, NM(1140), SITE(15613), t24460, uint32_t(3)); }); })}; invoke(t24455, NM(292), SITE(15614), t24456, uint32_t(2)); }); })});
(void)({ const bool t24464 = ({ const bool t24463 = ({ const bool t24462 = ({ const bool t24461 = false; set(e_18092, NM(1141), Value(t24461), SITE(15615)); t24461; }); set(d_18091, NM(1141), Value(t24462), SITE(15616)); t24462; }); set(e_18092, NM(710), Value(t24463), SITE(15617)); t24463; }); set(d_18091, NM(710), Value(t24464), SITE(15618)); t24464; });
(void)({ const bool t24466 = ({ const bool t24465 = true; set(e_18092, NM(1143), Value(t24465), SITE(15619)); t24465; }); set(d_18091, NM(1143), Value(t24466), SITE(15620)); t24466; });
(void)(co_await Each{({ const Value t24467 = S44_18088; ({ const Value t24468[] = {({ const Value t24469 = a2_18089; ({ const Value t24470[] = {Value((-1.0)), made(SHAPE(271), {Value(1.8)})}; invoke(t24469, NM(143), SITE(15621), t24470, uint32_t(2)); }); }), ({ const Value t24471 = b_18090; ({ const Value t24472[] = {Value(1.0)}; invoke(t24471, NM(143), SITE(15622), t24472, uint32_t(1)); }); })}; invoke(t24467, NM(292), SITE(15623), t24468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 66671
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18249 = c[0]; Value a2_18250 = c[1]; Value t25741 = c[2]; if (t25741.undef()) t25741 = ({ const Value t25742 = S44_18249; ({ const Value t25743[] = {Value(15.0), Value(40.0)}; invoke(t25742, NM(126), SITE(16524), t25743, uint32_t(2)); }); }); Value secs2_18251 = t25741; 
(void)(co_await Each{({ const Value t25744 = a2_18250; ({ const Value t25745[] = {get(G.WC_2131, NM(1083), SITE(16525)), get(G.Z_2175, NM(568), SITE(16526))}; invoke(t25744, NM(1136), SITE(16527), t25745, uint32_t(2)); }); })});
(void)({ const Value t25746 = S44_18249; ({ const Value t25747[] = {TX(1584), Value((-26.0)), a2_18250}; invoke(t25746, NM(1122), SITE(16528), t25747, uint32_t(3)); }); });
(void)({ const bool t25748 = true; set(a2_18250, NM(1167), Value(t25748), SITE(16529)); t25748; });
(void)({ const Value t25749 = S44_18249; ({ const Value t25750[] = {TX(1621), Value((-28.0)), ({ const Value t25751[] = {S44_18249}; call(G.wc_2166, undefined, t25751, uint32_t(1)); }), Value((num(secs2_18251) * 0.8))}; invoke(t25749, NM(1122), SITE(16530), t25750, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25752 = S44_18249; ({ const Value t25753[] = {secs2_18251}; invoke(t25752, NM(859), SITE(16531), t25753, uint32_t(1)); }); })});
(void)({ const bool t25754 = false; set(a2_18250, NM(1167), Value(t25754), SITE(16532)); t25754; });
(void)({ const Value t25755 = S44_18249; ({ const Value t25756[] = {TX(1622), Value((-24.0)), a2_18250}; invoke(t25755, NM(1122), SITE(16533), t25756, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25757 = a2_18250; ({ const Value t25758[] = {TX(1137), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t25757, NM(1140), SITE(16534), t25758, uint32_t(3)); }); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67210
Value w1757(const Call& c) { (void)c;     Value a2_18438 = c[0]; 
return ({ const Value t26972 = a2_18438; ({ const Value t26973[] = {TX(1368), Value(3.0)}; invoke(t26972, NM(1140), SITE(17288), t26973, uint32_t(2)); }); });
}
// leap 67306
static Sleeper g1769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18473 = c[0]; Value a2_18474 = c[1]; Value x_18475 = c[2]; Value t27134 = c[3]; if (t27134.undef()) t27134 = Value(0.3); Value high4_18476 = t27134; 
double d_18477 = (less(x_18475, get(a2_18474, NM(7), SITE(17388)), 1) ? 1.0 : (-1.0));
(void)({ const double t27135 = d_18477; set(a2_18474, NM(370), Value(t27135), SITE(17389)); t27135; });
while ((((num(x_18475) - num(get(a2_18474, NM(7), SITE(17390)))) * d_18477) > 0.05)) {
{
{ double n3_18482 = 0.0;
for (; truthy(({ const bool t27140 = (n3_18482 < 600.0); !t27140 ? Value(t27140) : ({ const Value t27137 = get(S44_18473, NM(1093), SITE(17391)); ({ const Value t27138[] = {({ Value t27139 = get(a2_18474, NM(7), SITE(17392)); add(t27139, Value((d_18477 * Jmin(1.8, (std::fabs((num(x_18475) - num(get(a2_18474, NM(7), SITE(17393))))) + 0.3))))); }), get(a2_18474, NM(522), SITE(17394)), get(a2_18474, NM(7), SITE(17395)), get(a2_18474, NM(522), SITE(17396))}; invoke(t27137, NM(1156), SITE(17397), t27138, uint32_t(4)); }); }); })); (n3_18482 = (n3_18482 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18478 = 0.0;
Value x02_18479 = get(a2_18474, NM(7), SITE(17398)); double w_18480 = Jmin(1.5, std::fabs((num(x_18475) - num(x02_18479)))); double T6_18481 = (2.0 * std::sqrt(((2.0 * num(high4_18476)) / 1.62)));
(void)({ const Value t27141 = TX(1408); set(a2_18474, NM(361), t27141, SITE(17399)); t27141; });
while ((t_18478 < 1.0)) {
{
(void)(t_18478 = Jmin(1.0, ({ double t27142 = t_18478; (t27142 + (num((co_await Rest{undefined})) / T6_18481)); })));
(void)({ const Value t27143 = add(x02_18479, Value(((d_18477 * w_18480) * t_18478))); set(a2_18474, NM(7), t27143, SITE(17400)); t27143; });
(void)({ const double t27146 = ({ double t27145 = ({ double t27144 = (4.0 * num(high4_18476)); (t27144 * t_18478); }); (t27145 * (1.0 - t_18478)); }); set(a2_18474, NM(145), Value(t27146), SITE(17401)); t27146; });
}
}
(void)({ const double t27147 = 0.0; set(a2_18474, NM(145), Value(t27147), SITE(17402)); t27147; });
(void)({ const Value t27148 = TX(509); set(a2_18474, NM(361), t27148, SITE(17403)); t27148; });
(void)(co_await Each{({ const Value t27149 = S44_18473; ({ const Value t27150[] = {Value(0.14)}; invoke(t27149, NM(859), SITE(17404), t27150, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67618
Value w1804(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18585 = c.fn->held_()[0];  Value q2_18589 = c[0]; Value i_18590 = c[1]; 
return ({ const Value t27923[] = {S44_18585, q2_18589, Value(({ double t27924 = (num(get(q2_18589, NM(7), SITE(17871))) - 0.12); (t27924 - (num(i_18590) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_18590) * 0.01)))}; call(G.lob_7551, undefined, t27923, uint32_t(5)); });
}
// wake7 74783
Value f2006(Value r4_20079, Value H7_20029, bool begun_20039, bool swift_20048, Value a2_20030, Value stay_20035, Value STILL2_20038, Value da_20037, Value dz_20022) { Globals& G = *now_; 
bool alive2_20080 = ({ Value t32244 = ({ Value t32243 = get(H7_20029, NM(780), SITE(20768)); element(t32243, get(r4_20079, NM(1291), SITE(20769))); }); less(t32244, Value((num(get(H7_20029, NM(610), SITE(20770))) - 2.0)), 3); });
if (!(begun_20039 || ((swift_20048 && less(element(a2_20030, get(r4_20079, NM(83), SITE(20771))), Value(0.015), 1)) && !alive2_20080))) {
return undefined;
}
Value p_20081 = get(f2002(r4_20079, MISSING, stay_20035, STILL2_20038, da_20037, dz_20022, H7_20029), NM(124), SITE(20772));
if ((less(p_20081, Value(0.72), 1) || less(p_20081, Value(0.12), 0))) {
{
(void)({ Value t32250 = get(H7_20029, NM(1312), SITE(20777)); Value t32251 = get(r4_20079, NM(1291), SITE(20778)); ({ const double t32249 = (num(({ Value t32248 = add(({ const Value t32246 = ({ Value t32245 = get(H7_20029, NM(1312), SITE(20773)); element(t32245, get(r4_20079, NM(1291), SITE(20774))); }); truthy(t32246) ? t32246 : Value(0.0); }), Value(1.2)); add(t32248, Value((0.1 * num(({ const Value t32247[] = {get(H7_20029, NM(516), SITE(20775)), Value(3151.0), get(r4_20079, NM(1291), SITE(20776))}; call(G.hash_268, undefined, t32247, uint32_t(3)); }))))); })) - num(p_20081)); put(t32250, t32251, Value(t32249)); t32249; }); });
(void)({ const Value t32252 = get(stay_20035, NM(871), SITE(20779)); ({ const Value t32253[] = {Value(({ double t32254 = (num(get(r4_20079, NM(1291), SITE(20780))) * 4.0); (t32254 + double(i32(num(get(f2002(r4_20079, MISSING, stay_20035, STILL2_20038, da_20037, dz_20022, H7_20029), NM(126), SITE(20781)))) & i32(3.0))); }))}; invoke(t32252, NM(115), SITE(20782), t32253, uint32_t(1)); }); });
}
}
return undefined;
}
// function 74860
Value w2011(const Call& c) { (void)c;     Value q2_20135 = c[0]; 
return Value(equal(get(q2_20135, NM(83), SITE(20900)), TX(1800)));
}
// heap5 79527
double f2112(Value X_20924, Value sd_20721) { Globals& G = *now_; 
return ({ double t33812 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t33810[] = {sd_20721, Value(1080.0), Value((num(X_20924) / 4.3))}; call(G.noise_269, undefined, t33810, uint32_t(3)); }))))); (t33812 + (0.16 * Jmax(0.0, num(({ const Value t33811[] = {sd_20721, Value(1081.0), Value((num(X_20924) / 1.3))}; call(G.noise_269, undefined, t33811, uint32_t(3)); }))))); });
}
// function 81001
Value w2248(const Call& c) { Globals& G = *now_; (void)c;   const Value co__21723 = c.fn->held_()[0];  Value u_21880 = c[0]; 
return ({ Arr* t35513 = array(1); spread(t35513, f2246((({ double t35516 = Jround(({ Value t35515 = ({ const Value t35514[] = {u_21880}; call(G.clamp4_264, undefined, t35514, uint32_t(1)); }); (num(t35515) * (G.TX_2609 - 1.0)); })); (t35516 * num(G.NV_2583)); }) * 3.0), Value(0.8), co__21723)); const Value t35513r = call(G.rgb7_2590, undefined, t35513->a, uint32_t(t35513->n)); keep(t35513); t35513r; });
}
// mul3 81032
Value f2254(Value k_21892, double s2_21893, Value b__21752, Value bare6_21760) { 
return listed({Value(({ double t35530 = ({ double t35529 = (num(b__21752) * s2_21893); (t35529 * num(element(bare6_21760, 0.0))); }); (t35530 * num(element(k_21892, 0.0))); })), Value(({ double t35532 = ({ double t35531 = (num(b__21752) * s2_21893); (t35531 * num(element(bare6_21760, 1.0))); }); (t35532 * num(element(k_21892, 1.0))); })), Value(({ double t35534 = ({ double t35533 = (num(b__21752) * s2_21893); (t35533 * num(element(bare6_21760, 2.0))); }); (t35534 * num(element(k_21892, 2.0))); }))});
}
// ribs3 83754
Value f2355(double n3_23098, Value z_23099, double dx_23100, double i0_23101, double N8_23102, Value x02_23103, Value col_23104, Value k2_23105, Box* c2_22187, Box* Y_22355, Box* SP_22290, Box* B14_22356, Value world_22189, Box* airy2_22286, Box* L5_22245, Value st6_22190, Box* here3_22215) { Globals& G = *now_; if (missing(k2_23105)) k2_23105 = Value(1.0); 
(void)({ const Value t38700 = c2_22187->v; invoke(t38700, NM(119), SITE(24678), nullptr, uint32_t(0)); });
{ Box* i_23106 = box(Value(2.0));
for (bool t38701 = false;; t38701 = true) { if (t38701) { i_23106 = box(i_23106->v); (i_23106->v = Value((num(i_23106->v) + 1.0)));
 } if (!less(i_23106->v, Value((N8_23102 - 2.0)), 0)) break;
{
double up6_23107 = ({ Value t38702 = element(Y_22355->v, i_23106->v); (num(t38702) - num(element(Y_22355->v, (num(i_23106->v) - 1.0)))); }); double dn_23108 = ({ Value t38703 = element(Y_22355->v, add(i_23106->v, Value(1.0))); (num(t38703) - num(element(Y_22355->v, i_23106->v))); });
if ((((up6_23107 < (-0.6)) && (dn_23108 > 0.2)) || ((up6_23107 < (-1.5)) && (dn_23108 > (-0.5))))) {
{
Value X_23109 = add(x02_23103, Value(({ Value t38704 = i_23106->v; (num(t38704) * num(SP_22290->v)); }))); double j_23110 = num(add(Value(i0_23101), i_23106->v)); double l_23111 = ({ Value t38708 = ({ const Value t38705[] = {Value((({ Value t38706 = element(B14_22356->v, i_23106->v); (num(t38706) - num(element(Y_22355->v, i_23106->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38705, uint32_t(3)); }); (num(t38708) * (0.5 + (0.7 * num(({ const Value t38707[] = {get(world_22189, NM(516), SITE(24679)), Value(733.0), Value(j_23110), Value(n3_23098)}; call(G.hash_268, undefined, t38707, uint32_t(4)); }))))); });
double e_23112 = (0.7 + (0.6 * num(({ const Value t38709[] = {get(world_22189, NM(516), SITE(24680)), Value(734.0), Value(j_23110), Value(n3_23098)}; call(G.hash_268, undefined, t38709, uint32_t(4)); }))));

(void)({ const Value t38710 = c2_22187->v; ({ const Value t38711[] = {X_23109, element(Y_22355->v, i_23106->v)}; invoke(t38710, NM(326), SITE(24681), t38711, uint32_t(2)); }); });
(void)f2356(0.1, (0.34 * e_23112), X_23109, l_23111, x02_23103, SP_22290, N8_23102, c2_22187, Y_22355, i_23106);
(void)f2356(0.05, 0.52, X_23109, l_23111, x02_23103, SP_22290, N8_23102, c2_22187, Y_22355, i_23106);
(void)f2356(0.19, 1.0, X_23109, l_23111, x02_23103, SP_22290, N8_23102, c2_22187, Y_22355, i_23106);
(void)f2356(0.23, (0.62 * e_23112), X_23109, l_23111, x02_23103, SP_22290, N8_23102, c2_22187, Y_22355, i_23106);
(void)f2356(0.33, 0.74, X_23109, l_23111, x02_23103, SP_22290, N8_23102, c2_22187, Y_22355, i_23106);
(void)f2356(0.34, 0.45, X_23109, l_23111, x02_23103, SP_22290, N8_23102, c2_22187, Y_22355, i_23106);
(void)f2356(0.5, (0.52 * e_23112), X_23109, l_23111, x02_23103, SP_22290, N8_23102, c2_22187, Y_22355, i_23106);
double m3_23114 = num(i_23106->v);
while (((m3_23114 < (N8_23102 - 1.0)) && ({ Value t38713 = add(x02_23103, Value(({ double t38712 = m3_23114; (t38712 * num(SP_22290->v)); }))); less(t38713, add(X_23109, Value((l_23111 * 0.45))), 0); }))) {
(m3_23114 = (m3_23114 + 1.0));
}
(void)({ const Value t38714 = c2_22187->v; ({ const Value t38715[] = {add(x02_23103, Value(({ double t38716 = m3_23114; (t38716 * num(SP_22290->v)); }))), Value(({ Value t38717 = element(Y_22355->v, m3_23114); Jmax(num(t38717), num(element(Y_22355->v, i_23106->v))); }))}; invoke(t38714, NM(276), SITE(24682), t38715, uint32_t(2)); }); });
(void)({ const Value t38718 = c2_22187->v; invoke(t38718, NM(277), SITE(24683), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38724 = c2_22187->v; ({ const Value t38723 = ({ const Value t38719[] = {({ const Value t38720[] = {col_23104, G.BLACK8_2658, Value(0.5)}; call(G.mixc3_2579, undefined, t38720, uint32_t(3)); }), Value(({ double t38722 = ({ double t38721 = (0.17 * num(k2_23105)); (t38721 * (1.0 - f2611(z_23099, st6_22190, here3_22215))); }); (t38722 * (0.35 + (0.65 * num(get(L5_22245->v, NM(502), SITE(24684)))))); }))}; call(G.css2_2578, undefined, t38719, uint32_t(2)); }); set(t38724, NM(27), t38723, SITE(24685)); t38723; }); });
(void)({ const Value t38725 = c2_22187->v; invoke(t38725, NM(204), SITE(24686), nullptr, uint32_t(0)); });
return undefined;
}
// r4 84575
Value f2436(Value n3_23683, Value a2_23684, Value i_23666) { Globals& G = *now_; if (missing(a2_23684)) a2_23684 = Value(0.0); 
return ({ const Value t40609[] = {get(i_23666, NM(516), SITE(25774)), n3_23683, a2_23684}; call(G.hash_268, undefined, t40609, uint32_t(3)); });
}
Value w2436(const Call& c) { (void)c; const Value i_23666 = c.fn->held_()[0]; return Value(f2436(c[0], c[1], i_23666)); }
// function 85859
Value w2512(const Call& c) { (void)c;     Value t_24225 = c[0]; 
return Value(!truthy(get(t_24225, NM(102), SITE(26444))));
}
// nearAt 82781
Value f2637(Value X_24975, Value world_22189) { Globals& G = *now_; 
return ({ const Value t43523[] = {({ const Value t43524 = world_22189; ({ const Value t43525[] = {X_24975}; invoke(t43524, NM(661), SITE(27482), t43525, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43523, uint32_t(1)); });
}
// tracks 85685
Value w2696(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22336 = c.fn->held_()[0]; const double M7_22325 = num(c.fn->held_()[1]);   
Value q2_25246 = element(Q__22336, double(i32(M7_22325) >> (u32(1.0) & 31))); Value out11_25247 = Value(array());
{ double k2_25248 = 0.0;
for (; ({ double t43720 = k2_25248; less(Value(t43720), ({ const Value t43719[] = {q2_25246}; call(G.tracksOf_315, undefined, t43719, uint32_t(1)); }), 0); }); (k2_25248 = (k2_25248 + 1.0))) {
{
Value l_25249 = Value(array());
{ double i_25250 = 0.0;
for (; (i_25250 <= M7_22325); (i_25250 = (i_25250 + 1.0))) {
(void)({ const Value t43722 = l_25249; ({ const Value t43723[] = {({ const Value t43724[] = {element(Q__22336, i_25250), Value(k2_25248)}; call(G.trackZ_314, undefined, t43724, uint32_t(2)); })}; invoke(t43722, NM(2), SITE(27618), t43723, uint32_t(1)); }); });
} }
(void)({ const Value t43725 = out11_25247; ({ const Value t43726[] = {l_25249}; invoke(t43725, NM(2), SITE(27619), t43726, uint32_t(1)); }); });
}
} }
return out11_25247;
}
// no 87120
Value f2744(Value m4_25498, Value signs_25415, double half6_25495) { 
return ({ const Value t44186 = signs_25415; ({ const Value t44187[] = {Value(function(w2745, "", 1, {m4_25498, Value(half6_25495)}, 2))}; invoke(t44186, NM(73), SITE(28032), t44187, uint32_t(1)); }); });
}
// digger 97261
Value f2964(Value K2_26982, Value P15_26983, double a2_26984, double b_26985, Value C7_26986) { Globals& G = *now_; 
double u_26987 = (0.5 + (0.5 * std::sin((num(get(K2_26982, NM(507), SITE(29924))) * 1.2)))); double h4_26988 = 11.0; Value q2_26989 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47404 = P15_26983; ({ const Value t47405[] = {listed({listed({Value((a2_26984 - 1.6)), Value(b_26985)}), listed({Value((a2_26984 - 1.4)), Value((b_26985 + 4.4))}), listed({Value((a2_26984 - 2.0)), Value((b_26985 + 7.4))}), listed({Value((a2_26984 + 2.0)), Value((b_26985 + 7.4))}), listed({Value((a2_26984 + 1.4)), Value((b_26985 + 4.4))}), listed({Value((a2_26984 + 1.6)), Value(b_26985)})}), q2_26989}; invoke(t47404, NM(487), SITE(29925), t47405, uint32_t(2)); }); });
(void)({ const Value t47406 = P15_26983; ({ const Value t47407[] = {Value(a2_26984), Value((b_26985 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47406, NM(349), SITE(29926), t47407, uint32_t(4)); }); });
(void)({ const Value t47408 = P15_26983; ({ const Value t47409[] = {listed({listed({Value((a2_26984 - 2.4)), Value((b_26985 + 9.2))}), listed({Value((a2_26984 - 1.2)), Value((b_26985 + 9.6))}), listed({Value((a2_26984 - 1.0)), Value((b_26985 + 10.9))}), listed({Value((a2_26984 + 1.0)), Value((b_26985 + 10.9))}), listed({Value((a2_26984 + 1.2)), Value((b_26985 + 9.6))}), listed({Value((a2_26984 + 2.4)), Value((b_26985 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47408, NM(487), SITE(29927), t47409, uint32_t(2)); }); });
double hx7_26990 = (a2_26984 + 4.4); double hy2_26991 = ((b_26985 + 5.0) + (3.0 * u_26987));
(void)({ const Value t47410[] = {K2_26982, P15_26983, listed({listed({listed({Value((a2_26984 + 1.8)), Value((b_26985 + 7.0))}), listed({Value((a2_26984 + 3.4)), Value(((b_26985 + 6.0) + (1.4 * u_26987)))}), listed({Value(hx7_26990), Value(hy2_26991)})}), listed({listed({Value((a2_26984 - 1.8)), Value((b_26985 + 7.0))}), listed({Value((a2_26984 - 3.0)), Value((b_26985 + 5.0))}), listed({Value((a2_26984 - 1.4)), Value((b_26985 + 4.6))})})}), get(G.NEON2_2846, NM(1116), SITE(29928)), Value(2.4)}; call(G.tube5_2851, undefined, t47410, uint32_t(5)); });
(void)({ const Value t47411 = P15_26983; ({ const Value t47412[] = {listed({listed({Value((hx7_26990 - 1.0)), Value(hy2_26991)}), listed({Value((hx7_26990 - 0.7)), Value((hy2_26991 - 0.5))}), listed({Value((hx7_26990 + 1.1)), Value((hy2_26991 - 0.5))}), listed({Value((hx7_26990 + 1.4)), Value(hy2_26991)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47411, NM(487), SITE(29929), t47412, uint32_t(2)); }); });
{ double e_26992 = 0.0;
for (; (e_26992 < 4.0); (e_26992 = (e_26992 + 1.0))) {
(void)({ const Value t47414 = P15_26983; ({ const Value t47415[] = {Value(((hx7_26990 - 0.6) + (e_26992 * 0.5))), Value((hy2_26991 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47416 = (num(get(K2_26982, NM(507), SITE(29930))) * 3.0); (t47416 + e_26992); })))))}; invoke(t47414, NM(133), SITE(29931), t47415, uint32_t(5)); }); });
} }
(void)({ const Value t47417[] = {K2_26982, P15_26983, listed({listed({listed({Value((a2_26984 - 1.6)), Value(b_26985)}), listed({Value((a2_26984 - 1.4)), Value((b_26985 + 4.4))}), listed({Value((a2_26984 - 2.0)), Value((b_26985 + 7.4))}), listed({Value((a2_26984 + 2.0)), Value((b_26985 + 7.4))}), listed({Value((a2_26984 + 1.4)), Value((b_26985 + 4.4))}), listed({Value((a2_26984 + 1.6)), Value(b_26985)})}), ({ const Value t47418[] = {Value(12.0), Value(function(w2965, "", 1, {Value(a2_26984), Value(b_26985)}, 2))}; call(G.ring2_3053, undefined, t47418, uint32_t(2)); })}), C7_26986, Value(1.5)}; call(G.tube5_2851, undefined, t47417, uint32_t(5)); });
(void)({ h4_26988; undefined; });
return undefined;
}
// at19 99901
Value f3047(double a2_27531, double b_27532, Value k_27533, Value x02_27476, Value SP_27478, Value Y_27479, Value K2_27471, Value n3_27472, Value i0_27474) { Globals& G = *now_; 
return (less(k_27533, Value(0.0), 1) ? listed({add(x02_27476, Value((num(({ const Value t48674[] = {Value(a2_27531), Value(b_27532), k_27533}; call(G.mix3_265, undefined, t48674, uint32_t(3)); })) * num(SP_27478)))), ({ const Value t48675[] = {element(Y_27479, a2_27531), element(Y_27479, b_27532), k_27533}; call(G.mix3_265, undefined, t48675, uint32_t(3)); }), ({ const Value t48676[] = {Value(f3045(a2_27531, K2_27471, n3_27472, i0_27474)), Value(f3045(b_27532, K2_27471, n3_27472, i0_27474)), k_27533}; call(G.mix3_265, undefined, t48676, uint32_t(3)); })}) : listed({add(x02_27476, Value((a2_27531 * num(SP_27478)))), element(Y_27479, a2_27531), Value(f3045(a2_27531, K2_27471, n3_27472, i0_27474))}));
}
// function 100822
Value w3090(const Call& c) { (void)c;   const Value K2_27813 = c.fn->held_()[0]; const Value X_27819 = c.fn->held_()[1]; const Value i_27817 = c.fn->held_()[2];   
{ double j_27865 = 0.0;
for (; (j_27865 < 4.0); (j_27865 = (j_27865 + 1.0))) {
(void)({ const Value t49266 = K2_27813; ({ const Value t49267[] = {({ Value t49268 = add(X_27819, Value(2.0)); add(t49268, Value((j_27865 * 1.5))); }), Value(59.4), ({ Obj* t49269 = object(4); copyInto(t49269, ({ const Value t49270 = K2_27813; ({ const Value t49271[] = {Value(double(i32(num(add(i_27817, Value(j_27865)))) & i32(1023.0)))}; invoke(t49270, NM(578), SITE(31098), t49271, uint32_t(1)); }); })); t49269->put(NM(361), (truthy(double(i32(j_27865) & i32(1.0))) ? TX(1324) : TX(509))); t49269->put(NM(818), TX(1388)); t49269->put(NM(370), Value((truthy(double(i32(j_27865) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49269}; })}; invoke(t49266, NM(579), SITE(31099), t49267, uint32_t(3)); }); });
} }
return undefined;
}
// lo 101319
Value f3099(double X_27930, Value PY_27914, Value n3_27899, Value land3_27912, Value K2_27898, double dx2_27920, Value z2_27917) { 
return ({ const Value t49421[] = {(less(n3_27899, Value(11.0), 0) ? ({ Value t49425 = get(({ Value t49422 = get(land3_27912, NM(871), SITE(31211)); element(t49422, add(n3_27899, Value(1.0))); }), NM(140), SITE(31212)); element(t49425, ({ const Value t49423 = land3_27912; ({ const Value t49424[] = {add(n3_27899, Value(1.0)), get(K2_27898, NM(116), SITE(31213)), Value(Jround((X_27930 / dx2_27920)))}; invoke(t49423, NM(1502), SITE(31214), t49424, uint32_t(3)); }); })); }) : ({ const Value t49426 = land3_27912; ({ const Value t49427[] = {Value(X_27930), z2_27917}; invoke(t49426, NM(81), SITE(31215), t49427, uint32_t(2)); }); })), z2_27917}; call(PY_27914, undefined, t49421, uint32_t(2)); });
}
// tower3 101385
Value f3107(Value K2_27969, Value x_27970, Value y_27971, double w_27972, Value h4_27973, Value o_27974) { Globals& G = *now_; 
const Value t49448 = K2_27969; needObject(t49448); Value c2_27975 = get(t49448, NM(186), SITE(31226)); Value L5_27976 = get(t49448, NM(207), SITE(31227)); Value css12_27977 = get(t49448, NM(479), SITE(31228)); Value mixc18_27978 = get(t49448, NM(480), SITE(31229)); double air_27980 = ({ double t49452 = (num(({ const Value t49449 = K2_27969; ({ const Value t49450[] = {get(o_27974, NM(522), SITE(31230))}; invoke(t49449, NM(519), SITE(31231), t49450, uint32_t(1)); }); })) * 0.82); (t49452 + (0.1 * num(({ const Value t49451[] = {get(o_27974, NM(522), SITE(31232)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49451, uint32_t(3)); })))); }); double n3_27982 = (less(h4_27973, Value(26.0), 1) ? 26.0 : 16.0); Value l_27983 = Value(array()); Value sh4_27984 = ({ const Value t49453[] = {Value(2.2), Value(5.0), f3108(1.0, MISSING, o_27974)}; call(G.mix3_265, undefined, t49453, uint32_t(3)); }); double lean6_27985 = ((num(f3108(2.0, MISSING, o_27974)) - 0.5) * 0.3); double step5_27986 = (less(f3108(3.0, MISSING, o_27974), Value(0.5), 0) ? (0.3 + (0.3 * num(f3108(4.0, MISSING, o_27974)))) : 0.0);
{ double i_27994 = 0.0;
for (; (i_27994 <= n3_27982); (i_27994 = (i_27994 + 1.0))) {
{
double a2_27995 = ((-1.0) + ((2.0 * i_27994) / n3_27982));
double v_27996 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27995), num(sh4_27984)))), 0.62);
if (truthy(({ const double t49455 = step5_27986; !truthy(t49455) ? Value(t49455) : Value(((a2_27995 * (less(f3108(5.0, MISSING, o_27974), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27996 = (v_27996 * (1.0 - step5_27986)));
}
(void)({ const Value t49456 = l_27983; ({ const Value t49457[] = {listed({add(x_27970, Value((((a2_27995 + ((lean6_27985 * v_27996) * 0.5)) * w_27972) / 2.0))), Value(({ double t49459 = (num(y_27971) - ({ double t49458 = (num(h4_27973) * v_27996); (t49458 * (1.0 + (0.07 * (num(f3108(10.0, i_27994, o_27974)) - 0.5)))); })); (t49459 - (truthy(double(i32(i_27994) & i32(1.0))) ? Jmin(1.8, (num(h4_27973) * 0.03)) : 0.0)); }))})}; invoke(t49456, NM(2), SITE(31233), t49457, uint32_t(1)); }); });
}
} }

(void)f3110(c2_27975, l_27983);
Value leaf4_27988 = f3109(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27978, L5_27976, air_27980);
(void)({ const Value t49461 = ({ const Value t49460[] = {leaf4_27988}; call(css12_27977, undefined, t49460, uint32_t(1)); }); set(c2_27975, NM(27), t49461, SITE(31234)); t49461; });
(void)({ const Value t49462 = c2_27975; invoke(t49462, NM(204), SITE(31235), nullptr, uint32_t(0)); });
if (less(h4_27973, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49463 = c2_27975; invoke(t49463, NM(35), SITE(31236), nullptr, uint32_t(0)); });
(void)f3110(c2_27975, l_27983);
(void)({ const Value t49464 = c2_27975; invoke(t49464, NM(121), SITE(31237), nullptr, uint32_t(0)); });
(void)({ const Value t49465 = c2_27975; invoke(t49465, NM(119), SITE(31238), nullptr, uint32_t(0)); });
Value m3_27989 = ({ const Value t49466[] = {Value(Jround((w_27972 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49466, uint32_t(3)); });
{ double i_27999 = 0.0;
for (; less(Value(i_27999), m3_27989, 0); (i_27999 = (i_27999 + 1.0))) {
{
double a2_28000 = ((-0.86) + ((1.72 * ({ double t49468 = (i_27999 + 0.5); (t49468 + (0.5 * (num(f3108(20.0, i_27999, o_27974)) - 0.5))); })) / num(m3_27989))); double top3_28001 = ((0.8 - ((0.34 * a2_28000) * a2_28000)) - (0.22 * num(f3108(21.0, i_27999, o_27974)))); double bot_28002 = (0.1 + (0.3 * num(f3108(22.0, i_27999, o_27974)))); double b_28003 = (w_27972 * (0.045 + (0.05 * num(f3108(23.0, i_27999, o_27974))))); Value X_28004 = add(x_27970, Value((((a2_28000 + (lean6_27985 * 0.3)) * w_27972) / 2.0)));
if (less(f3108(24.0, i_27999, o_27974), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49469 = c2_27975; ({ const Value t49470[] = {Value((num(X_28004) - (b_28003 * 0.7))), Value((num(y_27971) - (num(h4_27973) * top3_28001)))}; invoke(t49469, NM(326), SITE(31239), t49470, uint32_t(2)); }); });
(void)({ const Value t49471 = c2_27975; ({ const Value t49472[] = {add(X_28004, Value((b_28003 * 0.4))), Value((num(y_27971) - (num(h4_27973) * (top3_28001 + 0.06))))}; invoke(t49471, NM(276), SITE(31240), t49472, uint32_t(2)); }); });
(void)({ const Value t49473 = c2_27975; ({ const Value t49474[] = {add(X_28004, Value(b_28003)), Value((num(y_27971) - (num(h4_27973) * num(({ const Value t49475[] = {Value(top3_28001), Value(bot_28002), Value(0.35)}; call(G.mix3_265, undefined, t49475, uint32_t(3)); })))))}; invoke(t49473, NM(276), SITE(31241), t49474, uint32_t(2)); }); });
(void)({ const Value t49476 = c2_27975; ({ const Value t49477[] = {add(X_28004, Value((b_28003 * 0.7))), Value((num(y_27971) - (num(h4_27973) * num(({ const Value t49478[] = {Value(top3_28001), Value(bot_28002), Value(0.6)}; call(G.mix3_265, undefined, t49478, uint32_t(3)); })))))}; invoke(t49476, NM(276), SITE(31242), t49477, uint32_t(2)); }); });
(void)({ const Value t49479 = c2_27975; ({ const Value t49480[] = {add(X_28004, Value((b_28003 * 0.9))), Value((num(y_27971) - (num(h4_27973) * bot_28002)))}; invoke(t49479, NM(276), SITE(31243), t49480, uint32_t(2)); }); });
(void)({ const Value t49481 = c2_27975; ({ const Value t49482[] = {Value((num(X_28004) - (b_28003 * 0.5))), Value((num(y_27971) - (num(h4_27973) * (bot_28002 - 0.03))))}; invoke(t49481, NM(276), SITE(31244), t49482, uint32_t(2)); }); });
(void)({ const Value t49483 = c2_27975; ({ const Value t49484[] = {Value((num(X_28004) - (b_28003 * 1.1))), Value((num(y_27971) - (num(h4_27973) * num(({ const Value t49485[] = {Value(top3_28001), Value(bot_28002), Value(0.7)}; call(G.mix3_265, undefined, t49485, uint32_t(3)); })))))}; invoke(t49483, NM(276), SITE(31245), t49484, uint32_t(2)); }); });
(void)({ const Value t49486 = c2_27975; ({ const Value t49487[] = {Value((num(X_28004) - (b_28003 * 0.5))), Value((num(y_27971) - (num(h4_27973) * num(({ const Value t49488[] = {Value(top3_28001), Value(bot_28002), Value(0.3)}; call(G.mix3_265, undefined, t49488, uint32_t(3)); })))))}; invoke(t49486, NM(276), SITE(31246), t49487, uint32_t(2)); }); });
(void)({ const Value t49489 = c2_27975; invoke(t49489, NM(277), SITE(31247), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49491 = ({ const Value t49490[] = {f3109(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27978, L5_27976, air_27980), Value(0.92)}; call(css12_27977, undefined, t49490, uint32_t(2)); }); set(c2_27975, NM(27), t49491, SITE(31248)); t49491; });
(void)({ const Value t49492 = c2_27975; invoke(t49492, NM(204), SITE(31249), nullptr, uint32_t(0)); });
if (less(h4_27973, Value(16.0), 1)) {
{
(void)({ const Value t49494 = ({ const Value t49493[] = {f3109(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27978, L5_27976, air_27980), Value(0.5)}; call(css12_27977, undefined, t49493, uint32_t(2)); }); set(c2_27975, NM(289), t49494, SITE(31250)); t49494; });
(void)({ const double t49495 = 0.7; set(c2_27975, NM(290), Value(t49495), SITE(31251)); t49495; });
(void)({ const Value t49496 = c2_27975; invoke(t49496, NM(291), SITE(31252), nullptr, uint32_t(0)); });
}
}
if (less(h4_27973, Value(16.0), 1)) {
{
(void)({ const Value t49497 = c2_27975; invoke(t49497, NM(119), SITE(31253), nullptr, uint32_t(0)); });
{ double i_28005 = 0.0;
for (; ({ double t49499 = i_28005; (t49499 < (num(m3_27989) * 3.0)); }); (i_28005 = (i_28005 + 1.0))) {
{
Value X_28006 = add(x_27970, Value(((((-0.9) + (1.8 * num(f3108(30.0, i_28005, o_27974)))) * w_27972) / 2.0))); double y02_28007 = (num(y_27971) - (num(h4_27973) * (0.2 + (0.55 * num(f3108(31.0, i_28005, o_27974))))));
(void)({ const Value t49500 = c2_27975; ({ const Value t49501[] = {X_28006, Value(y02_28007)}; invoke(t49500, NM(326), SITE(31254), t49501, uint32_t(2)); }); });
(void)({ const Value t49502 = c2_27975; ({ const Value t49503[] = {add(X_28006, Value(((num(f3108(32.0, i_28005, o_27974)) - 0.5) * 2.0))), Value((y02_28007 + (num(h4_27973) * (0.08 + (0.16 * num(f3108(33.0, i_28005, o_27974)))))))}; invoke(t49502, NM(276), SITE(31255), t49503, uint32_t(2)); }); });
}
} }
(void)({ const Value t49505 = ({ const Value t49504[] = {f3109(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27978, L5_27976, air_27980), Value(0.45)}; call(css12_27977, undefined, t49504, uint32_t(2)); }); set(c2_27975, NM(289), t49505, SITE(31256)); t49505; });
(void)({ const double t49506 = 0.8; set(c2_27975, NM(290), Value(t49506), SITE(31257)); t49506; });
(void)({ const Value t49507 = c2_27975; invoke(t49507, NM(291), SITE(31258), nullptr, uint32_t(0)); });
}
}
double hard_27990 = ({ double t49508 = (0.2 + (0.5 * num(get(L5_27976, NM(501), SITE(31259))))); (t49508 * (0.35 + (0.65 * num(get(L5_27976, NM(502), SITE(31260)))))); });
(void)({ const Value t49509[] = {get(o_27974, NM(501), SITE(31261)), Value(function(w3112, "", 2, {c2_27975, x_27970, Value(w_27972), y_27971, h4_27973, css12_27977, mixc18_27978, L5_27976, Value(hard_27990), Value(air_27980)}, 2))}; call(G.halves_1028, undefined, t49509, uint32_t(2)); });
(void)({ const Value t49510 = c2_27975; invoke(t49510, NM(119), SITE(31262), nullptr, uint32_t(0)); });
{ double i_28010 = 0.0;
for (; (i_28010 <= 12.0); (i_28010 = (i_28010 + 1.0))) {
(void)({ const Value t49512 = c2_27975; ({ const Value t49513[] = {Value(({ double t49514 = (num(x_27970) - (w_27972 * 0.6)); (t49514 + (((w_27972 * 1.2) * i_28010) / 12.0)); })), Value((num(y_27971) - (num(h4_27973) * (0.09 + (0.07 * num(f3108(40.0, i_28010, o_27974)))))))}; invoke(t49512, NM(276), SITE(31263), t49513, uint32_t(2)); }); });
} }
(void)({ const Value t49515 = c2_27975; ({ const Value t49516[] = {add(x_27970, Value(w_27972)), add(y_27971, Value(3.0))}; invoke(t49515, NM(276), SITE(31264), t49516, uint32_t(2)); }); });
(void)({ const Value t49517 = c2_27975; ({ const Value t49518[] = {Value((num(x_27970) - w_27972)), add(y_27971, Value(3.0))}; invoke(t49517, NM(276), SITE(31265), t49518, uint32_t(2)); }); });
(void)({ const Value t49519 = c2_27975; invoke(t49519, NM(277), SITE(31266), nullptr, uint32_t(0)); });
(void)({ const Value t49521 = ({ const Value t49520[] = {f3109((truthy(get(o_27974, NM(699), SITE(31267))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27978, L5_27976, air_27980)}; call(css12_27977, undefined, t49520, uint32_t(1)); }); set(c2_27975, NM(27), t49521, SITE(31268)); t49521; });
(void)({ const Value t49522 = c2_27975; invoke(t49522, NM(204), SITE(31269), nullptr, uint32_t(0)); });
(void)({ const Value t49523 = c2_27975; invoke(t49523, NM(40), SITE(31270), nullptr, uint32_t(0)); });
(void)({ const Value t49524 = c2_27975; invoke(t49524, NM(119), SITE(31271), nullptr, uint32_t(0)); });
(void)({ const Value t49525 = l_27983; ({ const Value t49526[] = {Value(function(w3113, "", 2, {c2_27975}, 2))}; invoke(t49525, NM(21), SITE(31272), t49526, uint32_t(1)); }); });
(void)({ const Value t49529 = ({ const Value t49527[] = {({ const Value t49528[] = {get(K2_27969, NM(49), SITE(31273)), get(L5_27976, NM(506), SITE(31274)), Value(air_27980)}; call(mixc18_27978, undefined, t49528, uint32_t(3)); }), Value(0.6)}; call(css12_27977, undefined, t49527, uint32_t(2)); }); set(c2_27975, NM(289), t49529, SITE(31275)); t49529; });
(void)({ const double t49530 = 0.9; set(c2_27975, NM(290), Value(t49530), SITE(31276)); t49530; });
(void)({ const Value t49531 = c2_27975; invoke(t49531, NM(291), SITE(31277), nullptr, uint32_t(0)); });
return undefined;
}
// r4 101472
Value f3115(Value e_28039, Value sd_28028, Value n3_28014, Box* i_28032) { Globals& G = *now_; 
return ({ const Value t49601[] = {sd_28028, add(Value((1920.0 + (num(n3_28014) * 20.0))), e_28039), i_28032->v}; call(G.hash_268, undefined, t49601, uint32_t(3)); });
}
Value w3115(const Call& c) { (void)c; const Value sd_28028 = c.fn->held_()[0]; const Value n3_28014 = c.fn->held_()[1]; Box* i_28032 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3115(c[0], sd_28028, n3_28014, i_28032)); }
// function 112471
Value w3370(const Call& c) { (void)c;     Value v_30484 = c[0]; 
return Value(((num(v_30484) * 0.6) + 70.0));
}
// put 117024
Value w3428(const Call& c) { (void)c;   const Value U2_30895 = c.fn->held_()[0]; const double X_30897 = num(c.fn->held_()[1]); const double z_30898 = num(c.fn->held_()[2]);  Value k_30921 = c[0]; Value x_30922 = c[1]; Value dz_30923 = c[2]; Value w_30924 = c[3]; Value h4_30925 = c[4]; Value t55952 = c[5]; if (t55952.undef()) t55952 = Value(0.0); Value sd_30926 = t55952; 
return ({ const Value t55953 = U2_30895; ({ const Value t55954[] = {add(TX(2299), k_30921), add(Value(X_30897), x_30922), add(Value(z_30898), dz_30923), w_30924, h4_30925, sd_30926, Value(function(w3429, "", 1, {k_30921, w_30924, h4_30925, sd_30926}, 2))}; invoke(t55953, NM(1152), SITE(34901), t55954, uint32_t(7)); }); });
}
// r4 118171
Value f3556(double n3_31700, Value Q6_31688, double z_31689, Box* i_31694) { Globals& G = *now_; 
return ({ const Value t57818[] = {get(Q6_31688, NM(516), SITE(36027)), Value((7600.0 + n3_31700)), Value(double(i32(z_31689) | i32(0.0))), i_31694->v}; call(G.hash_268, undefined, t57818, uint32_t(4)); });
}
// pools2 118338
Value f3571(Value K2_31824, Value Q6_31825, double z_31826) { Globals& G = *now_; 
if (truthy(get(K2_31824, NM(1728), SITE(36235)))) {
{
(void)({ const Value t58176 = K2_31824; ({ const Value t58177[] = {TX(2344), made(SHAPE(561), {Value(z_31826)})}; invoke(t58176, NM(1728), SITE(36236), t58177, uint32_t(2)); }); });
return undefined;
}
}
double G23_31827 = 90.0; const Value t58179 = listOf(({ const Value t58178[] = {K2_31824, Value(z_31826), Value(30.0)}; call(G.span3_3705, undefined, t58178, uint32_t(3)); })); Value x02_31828 = element(t58179, 0.0); Value x12_31829 = element(t58179, 1.0);
{ double i_31830 = std::floor((num(x02_31828) / G23_31827));
for (; ({ double t58181 = i_31830; (t58181 <= std::ceil((num(x12_31829) / G23_31827))); }); (i_31830 = (i_31830 + 1.0))) {
{
if (less(({ const Value t58182[] = {get(Q6_31825, NM(516), SITE(36237)), Value(7660.0), Value(i_31830)}; call(G.hash_268, undefined, t58182, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31831 = ((i_31830 + 0.5) * G23_31827); double m3_31832 = ({ Value t58183 = get(K2_31824, NM(116), SITE(36238)); (num(t58183) / num(add(Value(z_31826), get(K2_31824, NM(517), SITE(36239))))); }); Value x_31833 = ({ const Value t58184 = K2_31824; ({ const Value t58185[] = {Value(X_31831), Value(z_31826)}; invoke(t58184, NM(523), SITE(36240), t58185, uint32_t(2)); }); }); Value y_31834 = ({ const Value t58186 = K2_31824; ({ const Value t58187[] = {({ const Value t58188 = Q6_31825; ({ const Value t58189[] = {Value(X_31831)}; invoke(t58188, NM(611), SITE(36241), t58189, uint32_t(1)); }); }), Value(z_31826)}; invoke(t58186, NM(524), SITE(36242), t58187, uint32_t(2)); }); }); double w_31835 = (16.0 + (12.0 * num(({ const Value t58190[] = {get(Q6_31825, NM(516), SITE(36243)), Value(7661.0), Value(i_31830)}; call(G.hash_268, undefined, t58190, uint32_t(3)); }))));
if ((less(Value((X_31831 - w_31835)), ({ const Value t58191 = Q6_31825; ({ const Value t58192[] = {Value(z_31826)}; invoke(t58191, NM(60), SITE(36244), t58192, uint32_t(1)); }); }), 0) || less(Value((X_31831 + w_31835)), ({ const Value t58193 = Q6_31825; ({ const Value t58194[] = {Value(z_31826)}; invoke(t58193, NM(129), SITE(36245), t58194, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31836 = ({ const Value t58196 = ({ Value t58195 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t58195, double(i32(Jmod(i_31830, 3.0)) & i32(3.0))); }); truthy(t58196) ? t58196 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31837 = (0.5 + (0.12 * std::sin(({ double t58197 = (num(get(K2_31824, NM(507), SITE(36246))) * 0.4); (t58197 + i_31830); }))));
(void)({ Value t58203 = get(K2_31824, NM(186), SITE(36249)); ({ const Value t58202 = ({ const Value t58198 = K2_31824; ({ const Value t58199[] = {({ const Value t58200 = K2_31824; ({ const Value t58201[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31836, Value((a2_31837 * 0.6))}; invoke(t58200, NM(480), SITE(36247), t58201, uint32_t(3)); }); })}; invoke(t58198, NM(479), SITE(36248), t58199, uint32_t(1)); }); }); set(t58203, NM(27), t58202, SITE(36250)); t58202; }); });
(void)({ const Value t58204 = get(K2_31824, NM(186), SITE(36251)); invoke(t58204, NM(119), SITE(36252), nullptr, uint32_t(0)); });
(void)({ const Value t58205 = get(K2_31824, NM(186), SITE(36253)); ({ const Value t58206[] = {x_31833, y_31834, Value((w_31835 * m3_31832)), Value(Jmax(1.5, (2.2 * m3_31832))), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t58205, NM(324), SITE(36254), t58206, uint32_t(7)); }); });
(void)({ const Value t58207 = get(K2_31824, NM(186), SITE(36255)); invoke(t58207, NM(204), SITE(36256), nullptr, uint32_t(0)); });
(void)({ Value t58213 = get(K2_31824, NM(186), SITE(36259)); ({ const Value t58212 = ({ const Value t58208 = K2_31824; ({ const Value t58209[] = {({ const Value t58210 = K2_31824; ({ const Value t58211[] = {col_31836, G.WHITE20_3702, Value(0.4)}; invoke(t58210, NM(480), SITE(36257), t58211, uint32_t(3)); }); }), Value(0.7)}; invoke(t58208, NM(479), SITE(36258), t58209, uint32_t(2)); }); }); set(t58213, NM(289), t58212, SITE(36260)); t58212; }); });
(void)({ const double t58214 = 0.8; set(get(K2_31824, NM(186), SITE(36261)), NM(290), Value(t58214), SITE(36262)); t58214; });
(void)({ const Value t58215 = get(K2_31824, NM(186), SITE(36263)); invoke(t58215, NM(291), SITE(36264), nullptr, uint32_t(0)); });
(void)({ const Value t58216[] = {K2_31824, x_31833, y_31834, Value(((w_31835 * m3_31832) * 1.6)), col_31836, Value((0.3 * a2_31837))}; call(G.glow3_3199, undefined, t58216, uint32_t(6)); });
}
} }
return undefined;
}
// function 123388
Value w3839(const Call& c) { (void)c;     Value __33916 = c[0]; Value i_33917 = c[1]; 
return Value(Jmod(num(i_33917), 2.0));
}
// belltower 124835
Value f3980(Value K2_34859, Value P15_34860, double x_34861, Value s2_34862) { Globals& G = *now_; 
Value f3_34863 = ({ const Value t65180[] = {K2_34859}; call(G.near6_3195, undefined, t65180, uint32_t(1)); }); Value wood5_34864 = ({ const Value t65181[] = {element(G.WOOD5_4025, 1.0)}; call(f3_34863, undefined, t65181, uint32_t(1)); });
(void)({ const Value t65182 = P15_34860; ({ const Value t65183[] = {Value((x_34861 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t65184[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34863, undefined, t65184, uint32_t(1)); })}; invoke(t65182, NM(488), SITE(40151), t65183, uint32_t(5)); }); });
(void)({ const Value t65185 = P15_34860; ({ const Value t65186[] = {listed({listed({listed({Value((x_34861 - 2.2)), Value(0.8)}), listed({Value((x_34861 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34861 + 2.2)), Value(0.8)}), listed({Value((x_34861 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34861 - 2.0)), Value(3.6)}), listed({Value((x_34861 + 2.0)), Value(3.6)})})}), wood5_34864, Value(Jmax(1.4, (0.3 * num(get(P15_34860, NM(302), SITE(40152))))))}; invoke(t65185, NM(210), SITE(40153), t65186, uint32_t(3)); }); });
(void)({ const Value t65187 = P15_34860; ({ const Value t65188[] = {listed({listed({Value((x_34861 - 0.75)), Value(1.7)}), listed({Value((x_34861 - 0.7)), Value(3.0), Value((x_34861 - 0.4)), Value(3.4)}), listed({Value(x_34861), Value(3.6), Value((x_34861 + 0.4)), Value(3.4)}), listed({Value((x_34861 + 0.7)), Value(3.0), Value((x_34861 + 0.75)), Value(1.7)})}), ({ const Value t65189[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34863, undefined, t65189, uint32_t(1)); })}; invoke(t65187, NM(722), SITE(40154), t65188, uint32_t(2)); }); });
double u_34865 = Jmod(num(({ double t65191 = (num(get(K2_34859, NM(507), SITE(40155))) / 24.0); add(Value(t65191), ({ const Value t65190[] = {s2_34862, Value(3.0)}; call(G.hash_268, undefined, t65190, uint32_t(2)); })); })), 1.0); double sw_34866 = ((u_34865 < 0.05) ? (std::sin(((u_34865 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t65192 = P15_34860; ({ const Value t65193[] = {listed({listed({listed({Value(((x_34861 - 2.6) + sw_34866)), Value(2.2)}), listed({Value(((x_34861 - 1.2) + sw_34866)), Value(2.2)})})}), ({ const Value t65194[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34863, undefined, t65194, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34860, NM(302), SITE(40156))))))}; invoke(t65192, NM(210), SITE(40157), t65193, uint32_t(3)); }); });
(void)({ const Value t65195[] = {K2_34859, P15_34860, Value(x_34861), Value(4.4), Value(4.1), Value(2.1), ({ const Value t65196[] = {({ Value t65198 = G.TILE5_4024; element(t65198, ({ const Value t65197[] = {s2_34862, Value(3.0)}; call(G.mod2_3982, undefined, t65197, uint32_t(2)); })); })}; call(f3_34863, undefined, t65196, uint32_t(1)); }), made(SHAPE(623), {Value(1.1)})}; call(G.roof4_3937, undefined, t65195, uint32_t(8)); });
return undefined;
}
// ledwall 125166
Value f4001(Value K2_35107, Value i_35108, Value T6_35109) { Globals& G = *now_; 
Value P15_35110 = ({ const Value t65988[] = {K2_35107, T6_35109}; call(G.at10_4036, undefined, t65988, uint32_t(2)); }); Value f3_35111 = ({ const Value t65989[] = {K2_35107}; call(G.near6_3195, undefined, t65989, uint32_t(1)); }); Value s2_35112 = get(i_35108, NM(516), SITE(40537));
(void)({ const Value t65990 = P15_35110; ({ const Value t65991[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65992[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_35111, undefined, t65992, uint32_t(1)); })}; invoke(t65990, NM(488), SITE(40538), t65991, uint32_t(5)); }); });
(void)({ const Value t65993[] = {K2_35107, P15_35110, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_35112, made(SHAPE(616), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3935, undefined, t65993, uint32_t(10)); });
(void)({ const Value t65994[] = {K2_35107, P15_35110, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_35112}; call(G.face4_4045, undefined, t65994, uint32_t(8)); });
(void)({ const Value t65995[] = {K2_35107, P15_35110, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65996[] = {get(G.WORD_3925, NM(1769), SITE(40539)), ({ const Value t65997 = T6_35109; ({ const Value t65998[] = {Value(1.0)}; invoke(t65997, NM(61), SITE(40540), t65998, uint32_t(1)); }); })}; call(G.pickOf3_3983, undefined, t65996, uint32_t(2)); }), ({ Value t66000 = G.BAND_3915; element(t66000, ({ const Value t65999[] = {s2_35112, Value(8.0)}; call(G.mod2_3982, undefined, t65999, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3934, undefined, t65995, uint32_t(9)); });
return undefined;
}
Value w4001(const Call& c) { (void)c;  return Value(f4001(c[0], c[1], c[2])); }
// land 130118
Value f4151(Value sc_36286, Value L5_36287, Value l_36288, Value K2_36289, Value side8_36290, Value o_36291, double j_36292) { 
Value W9_36293 = get(o_36291, NM(1013), SITE(41821)); double wood5_36294 = ({ Value t68082 = get(element(K2_36289, 0.0), NM(334), SITE(41822)); Value t68083 = get(element(K2_36289, 1.0), NM(334), SITE(41823)); Value t68084 = get(element(K2_36289, 2.0), NM(334), SITE(41824)); Jmax(Jmax(Jmax(num(t68082), num(t68083)), num(t68084)), num(get(element(K2_36289, 3.0), NM(334), SITE(41825)))); }); Value R6_36295 = get(get(element(K2_36289, 0.0), NM(811), SITE(41826)), NM(329), SITE(41827));
if (truthy(get(o_36291, NM(907), SITE(41828)))) {
{
(void)f4144(L5_36287, l_36288, 0.0, Value(function(w4152, "", 0, {o_36291}, 2)), W9_36293, undefined, undefined);
return undefined;
}
}
if (((((j_36292 == 0.0) && !truthy(get(o_36291, NM(159), SITE(41829)))) && !truthy(({ Value t68087 = ({ Value t68086 = ({ Value t68085 = get(element(K2_36289, 0.0), NM(1741), SITE(41830)); add(t68085, get(element(K2_36289, 1.0), NM(1741), SITE(41831))); }); add(t68086, get(element(K2_36289, 2.0), NM(1741), SITE(41832))); }); add(t68087, get(element(K2_36289, 3.0), NM(1741), SITE(41833))); }))) || ((((((j_36292 == 1.0) && !truthy(get(o_36291, NM(159), SITE(41834)))) && !truthy(get(element(K2_36289, 0.0), NM(1741), SITE(41835)))) && !truthy(get(element(K2_36289, 1.0), NM(1741), SITE(41836)))) && !truthy(get(element(K2_36289, 2.0), NM(1741), SITE(41837)))) && !truthy(get(element(K2_36289, 3.0), NM(1741), SITE(41838)))))) {
{
(void)({ Value t68088 = Value(function(w4153, "", 1, {sc_36286}, 2)); Value t68089 = Value(function(w4154, "", 1, {sc_36286}, 2)); f4144(L5_36287, l_36288, 0.0, t68088, W9_36293, t68089, Value(function(w4155, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36296 = ({ Value t68092 = ({ Value t68091 = ({ Value t68090 = get(element(K2_36289, 0.0), NM(1741), SITE(41839)); add(t68090, get(element(K2_36289, 1.0), NM(1741), SITE(41840))); }); add(t68091, get(element(K2_36289, 2.0), NM(1741), SITE(41841))); }); add(t68092, get(element(K2_36289, 3.0), NM(1741), SITE(41842))); });
if (truthy(P15_36296)) {
{
Value c2_36305 = get(o_36291, NM(1533), SITE(41843)); Value W10_36306 = get(o_36291, NM(212), SITE(41844)); Value tiled2_36307 = ({ const Value t68096 = ({ const Value t68095 = ({ const Value t68094 = ({ const Value t68093 = get(o_36291, NM(1802), SITE(41845)); !truthy(t68093) ? t68093 : Value(less(get(element(l_36288, 0.0), NM(473), SITE(41846)), Value(9.0), 0)); }); !truthy(t68094) ? t68094 : Value(less(get(element(l_36288, 1.0), NM(473), SITE(41847)), Value(9.1), 0)); }); !truthy(t68095) ? t68095 : Value(less(get(element(l_36288, 2.0), NM(473), SITE(41848)), Value(9.1), 0)); }); !truthy(t68096) ? t68096 : Value(less(get(element(l_36288, 3.0), NM(473), SITE(41849)), Value(9.1), 0)); });

if (equal(P15_36296, Value(4.0))) {
{
(void)({ double t68097 = (truthy(tiled2_36307) ? 5.0 : 0.0); f4144(L5_36287, l_36288, t68097, Value(function(w4157, "", 1, {sc_36286, tiled2_36307, Value(j_36292), c2_36305}, 2)), W10_36306, undefined, undefined); });
return undefined;
}
}
(void)({ double t68098 = (truthy(tiled2_36307) ? 5.0 : 20.0); Value t68099 = Value(function(w4158, "", 1, {sc_36286}, 2)); Value t68100 = Value(function(w4159, "", 1, {sc_36286, tiled2_36307, Value(j_36292), c2_36305}, 2)); f4144(L5_36287, l_36288, t68098, t68099, W10_36306, t68100, Value(function(w4160, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36297 = (equal(get(get(get(sc_36286, NM(4), SITE(41850)), NM(104), SITE(41851)), NM(80), SITE(41852)), TX(527)) || equal(get(get(get(sc_36286, NM(4), SITE(41853)), NM(104), SITE(41854)), NM(80), SITE(41855)), TX(531))); Value damp_36298 = ({ const Value t68107 = ({ const Value t68106 = ({ const Value t68105 = ({ const Value t68104 = ({ const Value t68103 = ({ const Value t68102 = ({ const bool t68101 = wet7_36297; !t68101 ? Value(t68101) : get(o_36291, NM(285), SITE(41856)); }); !truthy(t68102) ? t68102 : get(o_36291, NM(1796), SITE(41857)); }); !truthy(t68103) ? t68103 : Value(!truthy(get(sc_36286, NM(548), SITE(41858)))); }); !truthy(t68104) ? t68104 : Value(!truthy(get(element(K2_36289, 0.0), NM(514), SITE(41859)))); }); !truthy(t68105) ? t68105 : Value(!truthy(get(element(K2_36289, 1.0), NM(514), SITE(41860)))); }); !truthy(t68106) ? t68106 : Value(!truthy(get(element(K2_36289, 2.0), NM(514), SITE(41861)))); }); !truthy(t68107) ? t68107 : Value(!truthy(get(element(K2_36289, 3.0), NM(514), SITE(41862)))); });
if (truthy(({ const Value t68111 = damp_36298; !truthy(t68111) ? t68111 : Value(less(({ Value t68110 = ({ Value t68109 = ({ Value t68108 = get(element(K2_36289, 0.0), NM(61), SITE(41863)); add(t68108, get(element(K2_36289, 1.0), NM(61), SITE(41864))); }); add(t68109, get(element(K2_36289, 2.0), NM(61), SITE(41865))); }); add(t68110, get(element(K2_36289, 3.0), NM(61), SITE(41866))); }), Value(2.2), 1)); }))) {
{
(void)f4191(sc_36286, L5_36287, l_36288, o_36291, W9_36293, Value(function(w4161, "", 1, {sc_36286}, 2)));
return undefined;
}
}
if (truthy(({ const bool t68116 = (wood5_36294 > 0.12); t68116 ? Value(t68116) : ({ const Value t68115 = damp_36298; !truthy(t68115) ? t68115 : Value(((wood5_36294 + ({ Value t68112 = get(element(K2_36289, 0.0), NM(1413), SITE(41867)); Value t68113 = get(element(K2_36289, 1.0), NM(1413), SITE(41868)); Value t68114 = get(element(K2_36289, 2.0), NM(1413), SITE(41869)); Jmax(Jmax(Jmax(num(t68112), num(t68113)), num(t68114)), num(get(element(K2_36289, 3.0), NM(1413), SITE(41870)))); })) > 0.03)); }); }))) {
{
(void)({ Value t68117 = (wet7_36297 ? Value(function(w4162, "", 1, {damp_36298, sc_36286}, 2)) : Value(function(w4163, "", 1, {sc_36286}, 2))); Value t68118 = Value(function(w4164, "", 1, {K2_36289, sc_36286}, 2)); f4144(L5_36287, l_36288, 4.0, t68117, W9_36293, t68118, Value(function(w4165, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36295, NM(1641), SITE(41871)), TX(2140)) && !truthy(get(sc_36286, NM(548), SITE(41872)))) && !(({ Value t68123 = ({ const Value t68119 = get(element(l_36288, 0.0), NM(296), SITE(41873)); truthy(t68119) ? t68119 : Value(0.0); }); Value t68124 = ({ const Value t68120 = get(element(l_36288, 1.0), NM(296), SITE(41874)); truthy(t68120) ? t68120 : Value(0.0); }); Value t68125 = ({ const Value t68121 = get(element(l_36288, 2.0), NM(296), SITE(41875)); truthy(t68121) ? t68121 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68123), num(t68124)), num(t68125)), num(({ const Value t68122 = get(element(l_36288, 3.0), NM(296), SITE(41876)); truthy(t68122) ? t68122 : Value(0.0); }))); }) > 0.3)) && less(({ Value t68128 = ({ Value t68127 = ({ Value t68126 = get(element(l_36288, 0.0), NM(473), SITE(41877)); add(t68126, get(element(l_36288, 1.0), NM(473), SITE(41878))); }); add(t68127, get(element(l_36288, 2.0), NM(473), SITE(41879))); }); add(t68128, get(element(l_36288, 3.0), NM(473), SITE(41880))); }), Value(40.0), 1))) {
{
Value wall6_36321 = f4190(o_36291, l_36288);
if ((less(wall6_36321, Value(0.0), 1) || (({ Value t68129 = get(element(K2_36289, 0.0), NM(61), SITE(41881)); Value t68130 = get(element(K2_36289, 1.0), NM(61), SITE(41882)); Value t68131 = get(element(K2_36289, 2.0), NM(61), SITE(41883)); Jmax(Jmax(Jmax(num(t68129), num(t68130)), num(t68131)), num(get(element(K2_36289, 3.0), NM(61), SITE(41884)))); }) > 0.02))) {
{
(void)({ Value t68132 = Value(function(w4166, "", 1, {sc_36286, wall6_36321}, 2)); Value t68133 = Value(function(w4167, "", 1, {o_36291, sc_36286}, 2)); Value t68134 = Value(function(w4168, "", 1, {sc_36286}, 2)); f4144(L5_36287, l_36288, 6.0, t68132, t68133, t68134, Value(function(w4169, "", 1, {wall6_36321}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t68153 = ({ const Value t68137 = ({ const Value t68135 = get(o_36291, NM(285), SITE(41885)); !truthy(t68135) ? t68135 : Value(!truthy(get(sc_36286, NM(548), SITE(41886)))); }); !truthy(t68137) ? t68137 : Value(!truthy(({ const Value t68136 = get(element(K2_36289, 0.0), NM(514), SITE(41887)); !truthy(t68136) ? t68136 : get(get(element(K2_36289, 0.0), NM(514), SITE(41888)), NM(885), SITE(41889)); }))); }); !truthy(t68153) ? t68153 : Value((truthy(get(o_36291, NM(1796), SITE(41910))) ? ((({ Value t68138 = get(element(K2_36289, 0.0), NM(61), SITE(41890)); Value t68139 = get(element(K2_36289, 1.0), NM(61), SITE(41891)); Value t68140 = get(element(K2_36289, 2.0), NM(61), SITE(41892)); Jmax(Jmax(Jmax(num(t68138), num(t68139)), num(t68140)), num(get(element(K2_36289, 3.0), NM(61), SITE(41893)))); }) > 0.003) && (less(({ Value t68143 = ({ Value t68142 = ({ Value t68141 = get(element(K2_36289, 0.0), NM(296), SITE(41894)); add(t68141, get(element(K2_36289, 1.0), NM(296), SITE(41895))); }); add(t68142, get(element(K2_36289, 2.0), NM(296), SITE(41896))); }); add(t68143, get(element(K2_36289, 3.0), NM(296), SITE(41897))); }), Value(1.0), 1) || (({ Value t68144 = get(element(K2_36289, 0.0), NM(675), SITE(41898)); Value t68145 = get(element(K2_36289, 1.0), NM(675), SITE(41899)); Value t68146 = get(element(K2_36289, 2.0), NM(675), SITE(41900)); Jmax(Jmax(Jmax(num(t68144), num(t68145)), num(t68146)), num(get(element(K2_36289, 3.0), NM(675), SITE(41901)))); }) > 0.6))) : ((({ Value t68147 = get(element(K2_36289, 0.0), NM(61), SITE(41902)); Value t68148 = get(element(K2_36289, 1.0), NM(61), SITE(41903)); Value t68149 = get(element(K2_36289, 2.0), NM(61), SITE(41904)); Jmax(Jmax(Jmax(num(t68147), num(t68148)), num(t68149)), num(get(element(K2_36289, 3.0), NM(61), SITE(41905)))); }) > 0.3) && (({ Value t68150 = get(element(K2_36289, 0.0), NM(675), SITE(41906)); Value t68151 = get(element(K2_36289, 1.0), NM(675), SITE(41907)); Value t68152 = get(element(K2_36289, 2.0), NM(675), SITE(41908)); Jmax(Jmax(Jmax(num(t68150), num(t68151)), num(t68152)), num(get(element(K2_36289, 3.0), NM(675), SITE(41909)))); }) > 0.8)))); }))) {
{
(void)f4191(sc_36286, L5_36287, l_36288, o_36291, W9_36293, undefined);
return undefined;
}
}
Value f3_36299 = get(element(K2_36289, 0.0), NM(116), SITE(41911));
if (((!equal(get(element(K2_36289, 1.0), NM(116), SITE(41912)), f3_36299) || !equal(get(element(K2_36289, 2.0), NM(116), SITE(41913)), f3_36299)) || !equal(get(element(K2_36289, 3.0), NM(116), SITE(41914)), f3_36299))) {
{
Box* I2_36326 = box(f3_36299); double most2_36327 = 0.0;
for (Walk t68154(K2_36289); t68154.next();) { Value k_36335 = t68154.now();
{
double n3_36336 = 0.0;
for (Walk t68155(K2_36289); t68155.next();) { Value q2_36337 = t68155.now();
if (({ Value t68156 = get(q2_36337, NM(116), SITE(41915)); equal(t68156, get(k_36335, NM(116), SITE(41916))); })) {
(n3_36336 = (n3_36336 + 1.0));
}
}
if (({ double t68157 = n3_36336; (t68157 > most2_36327); })) {
{
(void)(most2_36327 = n3_36336);
(void)(I2_36326->v = get(k_36335, NM(116), SITE(41917)));
}
}
}
}
Box* near14_36328 = box(null);
for (Walk t68158(K2_36289); t68158.next();) { Value k_36338 = t68158.now();
if (({ Value t68159 = get(k_36338, NM(116), SITE(41918)); equal(t68159, I2_36326->v); })) {
(void)(near14_36328->v = k_36338);
}
}
Box* far8_36329 = box(null);
for (Walk t68160(K2_36289); t68160.next();) { Value k_36339 = t68160.now();
if (({ Value t68161 = get(k_36339, NM(116), SITE(41919)); !equal(t68161, I2_36326->v); })) {
(void)(far8_36329->v = k_36339);
}
}
Value A3_36331 = ({ const Value t68162 = get(near14_36328->v, NM(514), SITE(41920)); truthy(t68162) ? t68162 : get(far8_36329->v, NM(514), SITE(41921)); }); Value own9_36332 = ({ const Value t68163 = l_36288; ({ const Value t68164[] = {Value(function(w4171, "", 1, {A3_36331}, 2))}; invoke(t68163, NM(208), SITE(41922), t68164, uint32_t(1)); }); }); Value fine2_36333 = ({ const Value t68169 = ({ const Value t68168 = ({ const Value t68166 = A3_36331; !truthy(t68166) ? t68166 : Value(({ Value t68165 = get(A3_36331, NM(117), SITE(41923)); !equal(t68165, ({ 0.0; undefined; })); })); }); !truthy(t68168) ? t68168 : Value(({ Value t68167 = get(A3_36331, NM(61), SITE(41924)); !equal(t68167, ({ 0.0; undefined; })); })); }); !truthy(t68169) ? t68169 : Value(!truthy(get(A3_36331, NM(871), SITE(41925)))); }); Value S44_36334 = (truthy(fine2_36333) ? ({ const Value t68170 = Value(function(w4172, "", 0, {own9_36332, A3_36331, Value(reinterpret_cast<uint64_t>(near14_36328), 0), l_36288}, 2)); call(t68170, undefined, nullptr, uint32_t(0)); }) : ({ const Value t68171 = l_36288; ({ const Value t68172[] = {Value(function(w4175, "", 2, {l_36288, Value(reinterpret_cast<uint64_t>(I2_36326), 0)}, 2))}; invoke(t68171, NM(16), SITE(41926), t68172, uint32_t(1)); }); }));
(void)({ Value t68173 = Value(function(w4176, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36326), 0), Value(reinterpret_cast<uint64_t>(near14_36328), 0), sc_36286}, 2)); Value t68174 = Value(function(w4177, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36326), 0), Value(reinterpret_cast<uint64_t>(far8_36329), 0), sc_36286}, 2)); f4144(L5_36287, l_36288, 20.0, t68173, W9_36293, t68174, Value(function(w4178, "", 2, {S44_36334}, 2))); });
return undefined;
}
}
Value F6_36300 = get(element(K2_36289, 0.0), NM(514), SITE(41927)); double r4_36301 = ({ Value t68175 = get(element(K2_36289, 0.0), NM(61), SITE(41928)); Value t68176 = get(element(K2_36289, 1.0), NM(61), SITE(41929)); Value t68177 = get(element(K2_36289, 2.0), NM(61), SITE(41930)); Jmax(Jmax(Jmax(num(t68175), num(t68176)), num(t68177)), num(get(element(K2_36289, 3.0), NM(61), SITE(41931)))); });
if (truthy(({ const Value t68179 = ({ const Value t68178 = F6_36300; !truthy(t68178) ? t68178 : get(F6_36300, NM(871), SITE(41932)); }); !truthy(t68179) ? t68179 : Value((r4_36301 < 0.75)); }))) {
{
(void)({ Value t68180 = Value(function(w4179, "", 1, {sc_36286}, 2)); f4144(L5_36287, l_36288, 7.0, t68180, (truthy(get(F6_36300, NM(1009), SITE(41933))) ? Value(function(w4180, "", 1, {o_36291, F6_36300}, 2)) : Value(function(w4181, "", 1, {o_36291, F6_36300, sc_36286}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t68193 = ({ const Value t68189 = ({ const Value t68181 = get(R6_36295, NM(1641), SITE(41934)); !truthy(t68181) ? t68181 : Value((r4_36301 > 0.02)); }); !truthy(t68189) ? t68189 : Value(!(({ Value t68186 = ({ const Value t68182 = get(element(l_36288, 0.0), NM(296), SITE(41935)); truthy(t68182) ? t68182 : Value(0.0); }); Value t68187 = ({ const Value t68183 = get(element(l_36288, 1.0), NM(296), SITE(41936)); truthy(t68183) ? t68183 : Value(0.0); }); Value t68188 = ({ const Value t68184 = get(element(l_36288, 2.0), NM(296), SITE(41937)); truthy(t68184) ? t68184 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68186), num(t68187)), num(t68188)), num(({ const Value t68185 = get(element(l_36288, 3.0), NM(296), SITE(41938)); truthy(t68185) ? t68185 : Value(0.0); }))); }) > 0.3)); }); !truthy(t68193) ? t68193 : Value(less(({ Value t68192 = ({ Value t68191 = ({ Value t68190 = get(element(l_36288, 0.0), NM(473), SITE(41939)); add(t68190, get(element(l_36288, 1.0), NM(473), SITE(41940))); }); add(t68191, get(element(l_36288, 2.0), NM(473), SITE(41941))); }); add(t68192, get(element(l_36288, 3.0), NM(473), SITE(41942))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t68194 = Value(function(w4182, "", 1, {sc_36286}, 2)); Value t68195 = Value(function(w4183, "", 1, {o_36291}, 2)); Value t68196 = Value(function(w4184, "", 1, {sc_36286}, 2)); f4144(L5_36287, l_36288, 6.0, t68194, t68195, t68196, Value(function(w4185, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36301 > 0.003)) {
(void)({ Value t68197 = Value(function(w4186, "", 1, {sc_36286}, 2)); Value t68198 = Value(function(w4187, "", 1, {sc_36286}, 2)); f4144(L5_36287, l_36288, 0.0, t68197, W9_36293, t68198, Value(function(w4188, "", 1, {}, 2))); });
} else {
(void)f4144(L5_36287, l_36288, 0.0, Value(function(w4189, "", 1, {sc_36286}, 2)), W9_36293, undefined, undefined);
}
return undefined;
}
// riverside 130688
Value f4281(Value sc_37070, Value out10_37071, Value S03_37072, Value S110_37073, Value all6_37074, Value bri_37075) { 
Value w_37076 = get(sc_37070, NM(4), SITE(42842)); Value land3_37077 = get(sc_37070, NM(104), SITE(42843)); Value look7_37078 = ({ const Value t69386 = get(get(sc_37070, NM(268), SITE(42844)), NM(1468), SITE(42845)); truthy(t69386) ? t69386 : TX(2); });
for (Walk t69387(bri_37075); t69387.next();) { Value b_37079 = t69387.now();
{
if (truthy(({ const Value t69390 = ({ const Value t69389 = ({ const Value t69388 = get(b_37079, NM(137), SITE(42846)); truthy(t69388) ? t69388 : Value(less(get(b_37079, NM(693), SITE(42847)), Value(7.0), 0)); }); truthy(t69389) ? t69389 : Value(less(S110_37073, Value((num(get(b_37079, NM(103), SITE(42848))) - 260.0)), 0)); }); truthy(t69390) ? t69390 : Value(less(S03_37072, add(get(b_37079, NM(101), SITE(42849)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69391(listed({Value((-1.0)), Value(1.0)})); t69391.next();) { Value side8_37080 = t69391.now();
{ Box* j_37081 = box(Value(0.0)); double d_37082 = 4.0;
for (bool t69393 = false;; t69393 = true) { if (t69393) { j_37081 = box(j_37081->v); (j_37081->v = Value((num(j_37081->v) + 1.0)));
(void)(d_37082 = ({ double t69392 = d_37082; (t69392 + (3.0 + (d_37082 * 0.03))); }));
 } if (!(d_37082 < 420.0)) break;
for (Walk t69394(listed({Value((-1.0)), Value(1.0)})); t69394.next();) { Value bank7_37083 = t69394.now();
{ Box* m3_37084 = box(Value(0.0));
for (bool t69395 = false;; t69395 = true) { if (t69395) { m3_37084 = box(m3_37084->v); (m3_37084->v = Value((num(m3_37084->v) + 1.0)));
 } if (!less(m3_37084->v, Value(2.0), 0)) break;
{
double z_37086 = ({ double t69396 = (less(side8_37080, Value(0.0), 0) ? 36.0 : 49.0); (t69396 + d_37082); }); Value at19_37087 = ({ const Value t69401 = f4109(land3_37077, b_37079, z_37086, side8_37080); !t69401.none() ? t69401 : ({ double t69400 = (num(({ Value t69397 = get(b_37079, NM(103), SITE(42850)); add(t69397, get(b_37079, NM(101), SITE(42851))); })) / 2.0); add(Value(t69400), ({ const Value t69398 = land3_37077; ({ const Value t69399[] = {b_37079, Value(z_37086), side8_37080}; invoke(t69398, NM(245), SITE(42852), t69399, uint32_t(3)); }); })); }); }); Value X_37088 = add(at19_37087, Value((num(bank7_37083) * (truthy(m3_37084->v) ? (7.0 + (3.0 * num(f4282(Value(1.0), b_37079, j_37081, bank7_37083, m3_37084, side8_37080)))) : (12.0 + (13.0 * num(f4282(Value(1.0), b_37079, j_37081, bank7_37083, m3_37084, side8_37080))))))));
if (((((less(X_37088, S03_37072, 0) || less(X_37088, S110_37073, 3)) || (((d_37082 < 12.0) && less(X_37088, Value((num(get(b_37079, NM(103), SITE(42853))) - 3.0)), 1)) && less(X_37088, add(get(b_37079, NM(101), SITE(42854)), Value(3.0)), 0))) || less(f4282(Value(0.0), b_37079, j_37081, bank7_37083, m3_37084, side8_37080), Value(0.86), 1)) || less(({ const Value t69402 = get(out10_37071, NM(1810), SITE(42855)); truthy(t69402) ? t69402 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_37089 = ({ const Value t69403 = sc_37070; ({ const Value t69404[] = {X_37088, out10_37071}; invoke(t69403, NM(178), SITE(42856), t69404, uint32_t(2)); }); }); Value o_37090 = ({ Value t69405 = (less(side8_37080, Value(0.0), 0) ? get(p_37089, NM(768), SITE(42857)) : get(p_37089, NM(774), SITE(42858))); add(t69405, Value(d_37082)); }); Value h4_37091 = ({ const Value t69406 = sc_37070; ({ const Value t69407[] = {p_37089, side8_37080, o_37090, X_37088}; invoke(t69406, NM(775), SITE(42859), t69407, uint32_t(4)); }); });
if ((({ double t69408 = (num(get(p_37089, NM(552), SITE(42860))) - num(h4_37091)); (t69408 < (num(get(b_37079, NM(693), SITE(42861))) * 0.55)); }) || !equal(({ const Value t69409 = sc_37070; ({ const Value t69410[] = {X_37088, ({ const Value t69411 = sc_37070; ({ const Value t69412[] = {p_37089, Value((num(side8_37080) * num(o_37090)))}; invoke(t69411, NM(776), SITE(42862), t69412, uint32_t(2)); }); }), h4_37091}; invoke(t69409, NM(777), SITE(42863), t69410, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37092 = (num(({ const Value t69413 = sc_37070; ({ const Value t69414[] = {({ const Value t69415 = sc_37070; ({ const Value t69416[] = {add(X_37088, Value(3.0)), out10_37071}; invoke(t69415, NM(178), SITE(42864), t69416, uint32_t(2)); }); }), side8_37080, o_37090, add(X_37088, Value(3.0))}; invoke(t69413, NM(775), SITE(42865), t69414, uint32_t(4)); }); })) - num(h4_37091)); double hd_37093 = (num(({ const Value t69417 = sc_37070; ({ const Value t69418[] = {p_37089, side8_37080, add(o_37090, Value(3.0)), X_37088}; invoke(t69417, NM(775), SITE(42866), t69418, uint32_t(4)); }); })) - num(h4_37091));
if ((Jhypot(hx7_37092, hd_37093) > 2.6)) {
continue;
}
Value u_37094 = f4282(Value(2.0), b_37079, j_37081, bank7_37083, m3_37084, side8_37080); Value name_37095 = (truthy(m3_37084->v) ? TX(2570) : (less(u_37094, Value(0.45), 0) ? TX(1983) : (less(u_37094, Value(0.8), 0) ? TX(1984) : TX(2571))));
(void)({ Value t69420 = get(sc_37070, NM(268), SITE(42867)); double t69421 = (truthy(m3_37084->v) ? (1.6 + (1.2 * num(f4282(Value(3.0), b_37079, j_37081, bank7_37083, m3_37084, side8_37080)))) : (equal(name_37095, TX(2571)) ? (3.0 + (2.0 * num(f4282(Value(3.0), b_37079, j_37081, bank7_37083, m3_37084, side8_37080)))) : ({ double t69419 = (num(get(b_37079, NM(693), SITE(42868))) * 0.85); Jmin(t69419, (7.0 + (5.0 * num(f4282(Value(3.0), b_37079, j_37081, bank7_37083, m3_37084, side8_37080))))); }))); Value t69422 = Value(function(w4283, "", 1, {b_37079, Value(reinterpret_cast<uint64_t>(j_37081), 0), bank7_37083, Value(reinterpret_cast<uint64_t>(m3_37084), 0), side8_37080}, 2)); f4249(out10_37071, all6_37074, t69420, p_37089, side8_37080, o_37090, X_37088, h4_37091, hx7_37092, hd_37093, name_37095, Value(t69421), Value(0.05), t69422, num(j_37081->v), look7_37078, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// r4 130833
Value f4297(Value e_37260, Value sc_37233, Box* X_37249) { Globals& G = *now_; 
return ({ const Value t69686[] = {get(get(sc_37233, NM(4), SITE(43022)), NM(516), SITE(43023)), add(Value(1860.0), e_37260), Value(Jround((num(X_37249->v) * 4.0)))}; call(G.hash_268, undefined, t69686, uint32_t(3)); });
}
// wall6 131038
Value f4341(double oa_37529, Value ha_37530, double ob_37531, Value hb_37532, Value c2_37533, Value at19_37504, Value side8_37527, Value L5_37503, Value A3_37522, Value B14_37523) { 

if (less(side8_37527, Value(0.0), 0)) {
(void)({ const Value t70144 = L5_37503; ({ const Value t70145[] = {f4342(A3_37522, oa_37529, ha_37530, at19_37504, side8_37527), f4342(B14_37523, oa_37529, ha_37530, at19_37504, side8_37527), f4342(B14_37523, ob_37531, hb_37532, at19_37504, side8_37527), f4342(A3_37522, ob_37531, hb_37532, at19_37504, side8_37527), c2_37533, Value(3.0)}; invoke(t70144, NM(767), SITE(43384), t70145, uint32_t(6)); }); });
} else {
(void)({ const Value t70146 = L5_37503; ({ const Value t70147[] = {f4342(B14_37523, oa_37529, ha_37530, at19_37504, side8_37527), f4342(A3_37522, oa_37529, ha_37530, at19_37504, side8_37527), f4342(A3_37522, ob_37531, hb_37532, at19_37504, side8_37527), f4342(B14_37523, ob_37531, hb_37532, at19_37504, side8_37527), c2_37533, Value(3.0)}; invoke(t70146, NM(767), SITE(43385), t70147, uint32_t(6)); }); });
}
return undefined;
}
// function 132281
Value w4390(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37988 = c.fn->held_()[0]; const double t2_37989 = num(c.fn->held_()[1]);  Value z2_37990 = c[0]; Value j2_37991 = c[1]; 
return ({ const Value t70899[] = {z2_37990, element(r5_37988, j2_37991), Value(t2_37989)}; call(G.mix3_265, undefined, t70899, uint32_t(3)); });
}
// girth 132375
double f4408(Value p_38112) { 
return (2.75 + ((1.7 * (f4406(p_38112) + 2.95)) * 0.5));
}
// function 135063
Value w4492(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value R6_38558 = c.fn->held_()[1]; const Value out10_38556 = c.fn->held_()[2];  Value i_38794 = c[0]; Value X_38795 = c[1]; Value h4_38796 = c[2]; 
for (Walk t72100(listed({listed({L5_38557, Value(0.0)}), listed({R6_38558, Value(1.0)})})); t72100.next();) { const Value t72101 = listOf(t72100.now()); Value e_38797 = element(t72101, 0.0); Value j_38798 = element(t72101, 1.0);
if (less(({ const Value t72102[] = {j_38798}; call(h4_38796, undefined, t72102, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38799 = ({ double t72104 = (0.5 + (1.5 * num(({ const Value t72103[] = {j_38798, Value(1.0)}; call(h4_38796, undefined, t72103, uint32_t(2)); })))); (t72104 * (less(e_38797, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38800 = (5.0 + (9.0 * num(({ const Value t72105[] = {j_38798, Value(2.0)}; call(h4_38796, undefined, t72105, uint32_t(2)); }))));
for (Walk t72106(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t72106.next();) { const Value t72107 = listOf(t72106.now()); Value k_38801 = element(t72107, 0.0); Value q3_38802 = element(t72107, 1.0);
(void)({ const Value t72108 = out10_38556; ({ const Value t72109[] = {made(SHAPE(682), {listed({listed({X_38795, e_38797}), listed({add(X_38795, Value((l_38800 * num(k_38801)))), e_38797}), listed({add(X_38795, Value(((l_38800 * num(k_38801)) * 0.7))), add(e_38797, Value(((w_38799 * num(k_38801)) * 0.8)))}), listed({add(X_38795, Value(((l_38800 * num(k_38801)) * 0.35))), add(e_38797, Value((w_38799 * num(k_38801))))})}), ({ const Value t72110[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38802))))}; call(G.dim10_4391, undefined, t72110, uint32_t(2)); })})}; invoke(t72108, NM(2), SITE(44270), t72109, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t72111[] = {Value(5.0)}; call(h4_38796, undefined, t72111, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t72114 = ((-5.0) + (6.0 * num(({ const Value t72112[] = {Value(6.0)}; call(h4_38796, undefined, t72112, uint32_t(1)); })))); double t72115 = (3.0 + (3.0 * num(({ const Value t72113[] = {Value(7.0)}; call(h4_38796, undefined, t72113, uint32_t(1)); })))); f4455(X_38795, Value(t72114), t72115, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38556); });
}
return undefined;
}
// area6 135164
Value f4509(Value p_38877, Value f3_38878, Value lies3_38840, Value w_38835, Value A3_38841, double S03_38838, Value S110_38839, double step5_38843, Value P15_38836, Value at19_38837, Value V5_38842) { Globals& G = *now_; 
if ((less(({ Arr* t72269 = array(1); spread(t72269, f3_38878); const Value t72269r = call(G.max10_4419, undefined, t72269->a, uint32_t(t72269->n)); keep(t72269); t72269r; }), Value(1.02), 1) || (({ Value t72272 = ({ Arr* t72270 = array(1); spread(t72270, f3_38878); const Value t72270r = call(G.max10_4419, undefined, t72270->a, uint32_t(t72270->n)); keep(t72270); t72270r; }); (num(t72272) - num(({ Arr* t72271 = array(1); spread(t72271, f3_38878); const Value t72271r = call(G.min10_4418, undefined, t72271->a, uint32_t(t72271->n)); keep(t72271); t72271r; }))); }) > 0.06))) {
{
double s2_38879 = (num(({ Value t72273 = element(element(p_38877, 0.0), 0.0); add(t72273, element(element(p_38877, double(i32(num(lengthOf(p_38877, SITE(44368)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t72274 = listOf(f4506(s2_38879, w_38835)); Value n3_38880 = element(t72274, 0.0); Value g_38881 = element(t72274, 1.0); Value dark5_38883 = (truthy(({ const Value t72282 = ({ const Value t72278 = lies3_38840; !truthy(t72278) ? t72278 : Value(less(({ Arr* t72277 = array(1); spread(t72277, f3_38878); const Value t72277r = call(G.max10_4419, undefined, t72277->a, uint32_t(t72277->n)); keep(t72277); t72277r; }), Value(1.12), 0)); }); !truthy(t72282) ? t72282 : Value((({ Value t72281 = ({ Arr* t72279 = array(1); spread(t72279, f3_38878); const Value t72279r = call(G.max10_4419, undefined, t72279->a, uint32_t(t72279->n)); keep(t72279); t72279r; }); (num(t72281) - num(({ Arr* t72280 = array(1); spread(t72280, f3_38878); const Value t72280r = call(G.min10_4418, undefined, t72280->a, uint32_t(t72280->n)); keep(t72280); t72280r; }))); }) < 0.02)); })) ? listed({Value(1.0), Value(1.0), Value(1.0)}) : ({ const Value t72275 = f4507(f3_38878, s2_38879, A3_38841, w_38835); ({ const Value t72276[] = {Value(function(w4513, "", 2, {f3_38878}, 2))}; invoke(t72275, NM(16), SITE(44369), t72276, uint32_t(1)); }); }));
for (Walk t72283(listed({listed({Value((-1000.0)), Value((num(n3_38880) - 0.069)), f3_38878}), listed({Value((num(n3_38880) - 0.069)), add(n3_38880, Value(0.069)), dark5_38883}), listed({add(n3_38880, Value(0.069)), Value((num(g_38881) - 0.069)), f3_38878}), listed({Value((num(g_38881) - 0.069)), add(g_38881, Value(0.069)), dark5_38883}), listed({add(g_38881, Value(0.069)), Value(1000.0), f3_38878})})); t72283.next();) { const Value t72284 = listOf(t72283.now()); Value lo_38898 = element(t72284, 0.0); Value hi_38899 = element(t72284, 1.0); Value c2_38900 = element(t72284, 2.0);
{
Value q2_38901 = f4510(lo_38898, hi_38899, p_38877);
if (less(lengthOf(q2_38901, SITE(44370)), Value(2.0), 1)) {
(void)f4514(q2_38901, c2_38900, S03_38838, S110_38839, step5_38843, P15_38836, at19_38837, V5_38842);
}
}
}
}
} else {
(void)f4514(p_38877, f3_38878, S03_38838, S110_38839, step5_38843, P15_38836, at19_38837, V5_38842);
}
return undefined;
}
// topAt3 137478
Value f4580(double x_39577, Value l_39551) { Globals& G = *now_; 
Value y_39578 = Value(0.0); Value s2_39579 = null;
for (Walk t73522(l_39551); t73522.next();) { Value q2_39580 = t73522.now();
{
if (((x_39577 < (num(get(q2_39580, NM(321), SITE(45184))) - 0.05)) || less(Value(x_39577), add(get(q2_39580, NM(322), SITE(45185)), Value(0.05)), 1))) {
continue;
}
Value a2_39581 = ({ const Value t73523[] = {get(q2_39580, NM(124), SITE(45186)), Value(0.0)}; call(G.span5_4511, undefined, t73523, uint32_t(2)); }); Value t_39582 = (truthy(({ const Value t73525 = ({ const Value t73524 = get(q2_39580, NM(491), SITE(45190)); !truthy(t73524) ? t73524 : Value(less(Value(x_39577), get(get(q2_39580, NM(491), SITE(45191)), NM(321), SITE(45192)), 1)); }); !truthy(t73525) ? t73525 : Value(less(Value(x_39577), get(get(q2_39580, NM(491), SITE(45193)), NM(322), SITE(45194)), 0)); })) ? get(get(q2_39580, NM(491), SITE(45187)), NM(369), SITE(45188)) : get(q2_39580, NM(369), SITE(45189)));
(void)({ a2_39581; undefined; });
if (less(t_39582, y_39578, 1)) {
{
(void)(y_39578 = t_39582);
(void)(s2_39579 = q2_39580);
}
}
}
}
return listed({y_39578, s2_39579});
}
// function 138116
Value w4669(const Call& c) { (void)c;     Value a2_40014 = c[0]; Value b_40015 = c[1]; 
return Value(({ Value t74313 = element(a2_40014, 0.0); (num(t74313) - num(element(b_40015, 0.0))); }));
}
// above2 138117
Value f4670(Value q2_40016, Value h4_40017, double up6_40018) { Globals& G = *now_; 
Value out10_40019 = Value(array());
{ double i_40020 = 0.0; double j_40021 = (num(lengthOf(q2_40016, SITE(45981))) - 1.0);
for (; ({ double t74316 = i_40020; less(Value(t74316), lengthOf(q2_40016, SITE(45982)), 0); }); (void)(j_40021 = ({ const double t74314 = i_40020; i_40020 = (t74314 + 1.0); t74314; }))) {
{
double e2_40022 = ((num(element(element(q2_40016, j_40021), 1.0)) - num(h4_40017)) * up6_40018); double g_40023 = ((num(element(element(q2_40016, i_40020), 1.0)) - num(h4_40017)) * up6_40018);
if (!((e2_40022 >= 0.0) == (g_40023 >= 0.0))) {
{
double t_40024 = (e2_40022 / (e2_40022 - g_40023));
(void)({ const Value t74317 = out10_40019; ({ const Value t74318[] = {listed({element(element(q2_40016, i_40020), 0.0), h4_40017, ({ const Value t74319[] = {element(element(q2_40016, j_40021), 2.0), element(element(q2_40016, i_40020), 2.0), Value(t_40024)}; call(G.mix3_265, undefined, t74319, uint32_t(3)); })})}; invoke(t74317, NM(2), SITE(45983), t74318, uint32_t(1)); }); });
}
}
if ((g_40023 >= 0.0)) {
(void)({ const Value t74320 = out10_40019; ({ const Value t74321[] = {element(q2_40016, i_40020)}; invoke(t74320, NM(2), SITE(45984), t74321, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_40019, SITE(45985)), Value(2.0), 1) ? out10_40019 : null);
}
// function 138142
Value w4672(const Call& c) { (void)c;     Value v_40037 = c[0]; 
return element(v_40037, 2.0);
}
// function 138741
Value w4772(const Call& c) { (void)c;   const Value at19_40611 = c.fn->held_()[0]; const Value x_40606 = c.fn->held_()[1]; const Value q2_40605 = c.fn->held_()[2];  const Value t75118 = listOf(c[0]); Value b_40622 = element(t75118, 0.0); Value h4_40623 = element(t75118, 1.0); 
return ({ const Value t75119[] = {add(x_40606, get(q2_40605, NM(522), SITE(46684))), h4_40623, b_40622}; call(at19_40611, undefined, t75119, uint32_t(3)); });
}
// function 138759
Value w4775(const Call& c) { (void)c;   const Value s2_40642 = c.fn->held_()[0];  Value e_40643 = c[0]; 
return Value((equal(get(e_40643, NM(176), SITE(46765)), s2_40642) && ({ Value t75189 = get(e_40643, NM(369), SITE(46766)); less(t75189, add(get(s2_40642, NM(369), SITE(46767)), Value(2.0)), 1); })));
}
// function 139564
Value w4815(const Call& c) { (void)c;   const Value c2_40870 = c.fn->held_()[0]; const Value V5_40871 = c.fn->held_()[1]; const Value q2_40884 = c.fn->held_()[2];  Value v_40901 = c[0]; Value i_40902 = c[1]; 
return ({ const Value t75779 = c2_40870; const Value t75780 = element(t75779, (truthy(i_40902) ? TX(257) : TX(258))); ({ const Value t75781[] = {({ Value t75782 = element(v_40901, 0.0); f4814(t75782, element(v_40901, 2.0), V5_40871, q2_40884); }), Value(({ Value t75783 = element(v_40901, 1.0); f4813(t75783, element(v_40901, 2.0), V5_40871); }))}; call(t75780, t75779, t75781, uint32_t(2)); }); });
}
// o 139958
Value f4841(Value d_41023, Value s2_41016) { Globals& G = *now_; 
return (less(s2_41016, Value(0.0), 0) ? Value(((G.EL2_4613 - 0.15) - num(d_41023))) : add(Value((G.ER2_4614 + 0.15)), d_41023));
}
// poles2 140832
Value f4958(Value sc_41853, Value L5_41854, Value at19_41855, Value out10_41856, Value q2_41857, Value V5_41858) { Globals& G = *now_; 
Value w_41859 = get(sc_41853, NM(4), SITE(48178)); double G23_41860 = 31.0; Value S03_41861 = get(out10_41856, NM(103), SITE(48179)); Value S110_41862 = add(S03_41861, get(out10_41856, NM(85), SITE(48180))); double H7_41863 = 10.4;
{ Box* i_41868 = box(Value((std::floor((num(S03_41861) / G23_41860)) - 1.0)));
for (bool t77432 = false;; t77432 = true) { if (t77432) { i_41868 = box(i_41868->v); (i_41868->v = Value((num(i_41868->v) + 1.0)));
 } if (!less(Value(((num(i_41868->v) * G23_41860) + 4.0)), S110_41862, 0)) break;
{
double X_41869 = ((num(i_41868->v) * G23_41860) + 4.0);
if ((less(Value(X_41869), S03_41861, 0) || !truthy(f4959(X_41869, q2_41857, out10_41856)))) {
continue;
}
Value p_41870 = ({ const Value t77433 = sc_41853; ({ const Value t77434[] = {Value(X_41869), out10_41856}; invoke(t77433, NM(178), SITE(48181), t77434, uint32_t(2)); }); }); double o_41871 = f4960(p_41870);
(void)({ const Value t77435 = sc_41853; ({ const Value t77436[] = {L5_41854, p_41870, at19_41855, Value(o_41871), Value(0.3), Value(H7_41863), Value(0.3), G.GREY4_4678}; invoke(t77435, NM(766), SITE(48182), t77436, uint32_t(8)); }); });
(void)({ const Value t77437 = sc_41853; ({ const Value t77438[] = {L5_41854, p_41870, at19_41855, Value(o_41871), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77437, NM(766), SITE(48183), t77438, uint32_t(9)); }); });
(void)({ const Value t77439 = sc_41853; ({ const Value t77440[] = {L5_41854, p_41870, at19_41855, Value(o_41871), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77439, NM(766), SITE(48184), t77440, uint32_t(9)); }); });
(void)({ const Value t77441 = sc_41853; ({ const Value t77442[] = {L5_41854, p_41870, at19_41855, Value(o_41871), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77441, NM(766), SITE(48185), t77442, uint32_t(9)); }); });
(void)({ const Value t77443 = sc_41853; ({ const Value t77444[] = {L5_41854, p_41870, at19_41855, Value(o_41871), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77443, NM(766), SITE(48186), t77444, uint32_t(9)); }); });
if (less(f4961(2.0, w_41859, i_41868), Value(0.55), 0)) {
for (Walk t77445(listed({Value((-0.52)), Value(0.52)})); t77445.next();) { Value d_41875 = t77445.now();
(void)({ const Value t77446 = sc_41853; ({ const Value t77447[] = {L5_41854, p_41870, at19_41855, add(Value(o_41871), d_41875), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77446, NM(766), SITE(48187), t77447, uint32_t(9)); }); });
}
}
if (less(f4961(5.0, w_41859, i_41868), Value(0.6), 0)) {
{
(void)({ const Value t77448 = sc_41853; ({ const Value t77449[] = {L5_41854, p_41870, at19_41855, Value((o_41871 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4678, Value(5.6)}; invoke(t77448, NM(766), SITE(48188), t77449, uint32_t(9)); }); });
(void)({ const Value t77450 = get(out10_41856, NM(197), SITE(48189)); ({ const Value t77451[] = {made(SHAPE(660), {({ const Value t77452[] = {p_41870, Value((o_41871 + 1.2)), add(get(p_41870, NM(552), SITE(48190)), Value(5.5))}; call(at19_41855, undefined, t77452, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77450, NM(2), SITE(48191), t77451, uint32_t(1)); }); });
}
}
if (!truthy(f4959((X_41869 + G23_41860), q2_41857, out10_41856))) {
continue;
}
Value n3_41873 = ({ const Value t77453 = sc_41853; ({ const Value t77454[] = {Value((X_41869 + G23_41860)), out10_41856}; invoke(t77453, NM(178), SITE(48192), t77454, uint32_t(2)); }); });
for (Walk t77455(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77455.next();) { const Value t77456 = listOf(t77455.now()); Value d_41876 = element(t77456, 0.0); Value h4_41877 = element(t77456, 1.0); Value sag_41878 = element(t77456, 2.0);
(void)({ Value t77459 = ({ const Value t77457[] = {sc_41853, out10_41856, Value(X_41869), add(Value(o_41871), d_41876), add(get(p_41870, NM(552), SITE(48193)), h4_41877)}; call(G.place5_4669, undefined, t77457, uint32_t(5)); }); f4933(V5_41858, t77459, ({ const Value t77458[] = {sc_41853, out10_41856, Value((X_41869 + G23_41860)), add(Value(f4960(n3_41873)), d_41876), add(get(n3_41873, NM(552), SITE(48194)), h4_41877)}; call(G.place5_4669, undefined, t77458, uint32_t(5)); }), sag_41878, 5.0); });
}
}
} }
return undefined;
}
// fill 144194
Value f5031(double z0_42268, Value z1_42269, Value y_42270, double i_42271, Value D11_42234, Value high4_42217, Value S44_42216, Value A3_42218) { Globals& G = *now_; 
if (less(element(D11_42234, (i_42271 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42272 = Jround(num(f5026(Value(z0_42268), A3_42218))); double b_42273 = Jround(num(f5026(z1_42269, A3_42218))); double row9_42274 = (num(({ const Value t78057[] = {Value(Jround(f5027(y_42270, A3_42218))), Value(0.0), Value((num(high4_42217) - 1.0))}; call(G.clamp4_264, undefined, t78057, uint32_t(3)); })) * num(S44_42216));
{ double x_42275 = Jmax(0.0, a2_42272);
for (; ({ double t78059 = x_42275; (t78059 <= Jmin((num(S44_42216) - 1.0), b_42273)); }); (x_42275 = (x_42275 + 1.0))) {
{
double q2_42276 = ((row9_42274 + x_42275) * 4.0);
(void)({ const Value t78060 = element(D11_42234, i_42271); put(D11_42234, Value(q2_42276), t78060); t78060; });
(void)({ const Value t78061 = element(D11_42234, (i_42271 + 1.0)); put(D11_42234, Value((q2_42276 + 1.0)), t78061); t78061; });
(void)({ const Value t78062 = element(D11_42234, (i_42271 + 2.0)); put(D11_42234, Value((q2_42276 + 2.0)), t78062); t78062; });
(void)({ const double t78063 = 255.0; put(D11_42234, Value((q2_42276 + 3.0)), Value(t78063)); t78063; });
}
} }
return undefined;
}
// draw 144385
Value w5059(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42443 = c.fn->held_()[0]; const Value A3_42456 = c.fn->held_()[1];  Value c2_42460 = c[0]; Value k_42461 = c[1]; 
(void)({ const Value t78186 = c2_42460; invoke(t78186, NM(35), SITE(48618), nullptr, uint32_t(0)); });
(void)({ Value t78188 = get(o_42443, NM(1518), SITE(48619)); double t78189 = (((-num(get(A3_42456, NM(394), SITE(48620)))) * 100.0) * num(k_42461)); double t78190 = (100.0 * num(k_42461)); f301(c2_42460, t78188, Value(t78189), Value(0.0), Value(t78190), made(SHAPE(756), {Value(1.0), get(o_42443, NM(193), SITE(48621)), Value(function(w5060, "tone", 1, {}, 2)), TX(749), Value(false), Value(true), Value(!truthy(get(o_42443, NM(172), SITE(48622)))), (equal(get(o_42443, NM(1518), SITE(48623)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42443, NM(654), SITE(48627))) ? ({ const Value t78187[] = {get(o_42443, NM(1518), SITE(48624)), get(get(o_42443, NM(193), SITE(48625)), NM(186), SITE(48626))}; call(G.racer_729, undefined, t78187, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78191 = c2_42460; invoke(t78191, NM(40), SITE(48628), nullptr, uint32_t(0)); });
return undefined;
}
// U2 144753
Value f5121(Value p_42796, double dir_42788, double r4_42787, double tw_42574, double kE_42576, double S44_42564, double sideY_42573, double th2_42575, double TT_42566) { 
return ({ double t79382 = (dir_42788 * num(element(p_42796, 0.0))); f5118(Value(t79382), element(p_42796, 1.0), Value(r4_42787), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
// U2 144763
Value f5122(Value p_42807, double xA_42588, double tw_42574, double kA_42587, double S44_42564, double sideY_42573, double TT_42566) { 
return listed({Value((((xA_42588 + (tw_42574 / 2.0)) + (num(element(p_42807, 0.0)) * kA_42587)) / S44_42564)), Value((((sideY_42573 - 2.0) - (num(element(p_42807, 1.0)) * kA_42587)) / TT_42566))});
}
// function 144779
Value w5125(const Call& c) { (void)c;   const Value O2_42811 = c.fn->held_()[0]; const Value len3_42570 = c.fn->held_()[1];  Value __42854 = c[0]; Value i_42855 = c[1]; 
return element(({ const Value t79389 = O2_42811; ({ const Value t79390[] = {Value((num(len3_42570) * (0.36 + (num(i_42855) * 0.012))))}; invoke(t79389, NM(81), SITE(49318), t79390, uint32_t(1)); }); }), 1.0);
}
// function 145273
Value w5238(const Call& c) { (void)c;   const Value h5_43497 = c.fn->held_()[0];  Value q2_43499 = c[0]; 
return Value(equal(element(q2_43499, 0.0), h5_43497));
}
// function 156110
Value w5398(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44648 = c[0]; 
return glue({TX(2862), ({ const Value t82127[] = {f3_44648}; call(G.esc_5145, undefined, t82127, uint32_t(1)); }), TX(2804)});
}
// function 156123
Value w5402(const Call& c) { (void)c;     Value a2_44657 = c[0]; Value b_44658 = c[1]; 
return Value(({ Value t82162 = get(b_44658, NM(2003), SITE(51088)); (num(t82162) - num(get(a2_44657, NM(2003), SITE(51089)))); }));
}
// roll5 157560
Value w5451(const Call& c) { Globals& G = *now_; (void)c;     Value W9_44977 = c[0]; Value h4_44978 = c[1]; const Value t82713 = c[2]; needObject(t82713); Value v_44979 = get(t82713, NM(296), SITE(51462)); Value t82714 = get(t82713, NM(751), SITE(51463)); if (t82714.undef()) t82714 = Value(0.0); Value ask2_44980 = t82714; Value t82715 = get(t82713, NM(722), SITE(51464)); if (t82715.undef()) t82715 = Value(0.0); Value curve9_44981 = t82715; Value t82716 = get(t82713, NM(2020), SITE(51465)); if (t82716.undef()) t82716 = Value(0.9); Value mu_44982 = t82716; Value t82717 = get(t82713, NM(834), SITE(51466)); if (t82717.undef()) t82717 = Value(1.0); Value load_44983 = t82717; Value t82718 = get(t82713, NM(647), SITE(51467)); if (t82718.undef()) t82718 = listed({Value((-1.0)), Value(1.0)}); Value room9_44984 = t82718; Value t82719 = get(t82713, NM(568), SITE(51468)); if (t82719.undef()) t82719 = null; Value wall6_44985 = t82719; Value t82720 = get(t82713, NM(1538), SITE(51469)); if (t82720.undef()) t82720 = Value(0.5); Value loose3_44986 = t82720; Value t82721 = get(t82713, NM(615), SITE(51470)); if (t82721.undef()) t82721 = Value(0.0); Value along4_44987 = t82721; Value t82722 = get(t82713, NM(2027), SITE(51471)); if (t82722.undef()) t82722 = Value(0.0); Value gas_44988 = t82722; Value t82723 = get(t82713, NM(392), SITE(51472)); if (t82723.undef()) t82723 = Value(0.0); Value brake_44989 = t82723; Value t82724 = get(t82713, NM(110), SITE(51473)); if (t82724.undef()) t82724 = Value(false); Value wild3_44990 = t82724; Value t82725 = get(t82713, NM(567), SITE(51474)); if (t82725.undef()) t82725 = Value(0.0); Value bank7_44991 = t82725; Value t82726 = get(t82713, NM(203), SITE(51475)); if (t82726.undef()) t82726 = null; Value hard_44992 = t82726; Value t82727 = get(t82713, NM(2), SITE(51476)); if (t82727.undef()) t82727 = Value(0.0); Value push_44993 = t82727; Value t82728 = get(t82713, NM(2051), SITE(51477)); if (t82728.undef()) t82728 = Value(true); Value tc_44994 = t82728; Value t82729 = get(t82713, NM(1803), SITE(51478)); if (t82729.undef()) t82729 = Value(true); Value abs13_44995 = t82729; Value t82730 = get(t82713, NM(2052), SITE(51479)); if (t82730.undef()) t82730 = Value(false); Value pull2_44996 = t82730; Value t82731 = get(t82713, NM(2053), SITE(51480)); if (t82731.undef()) t82731 = Value(false); Value torn_44997 = t82731; Value t82732 = get(t82713, NM(2054), SITE(51481)); if (t82732.undef()) t82732 = null; Value mild2_44998 = t82732; 
Value K2_44999 = get(W9_44977, NM(1204), SITE(51482)); double a2_45000 = std::fabs(num(v_44979)); double beyond_45001 = ({ double t82735 = ({ Value t82733 = element(room9_44984, 0.0); (num(t82733) - num(get(W9_44977, NM(8), SITE(51483)))); }); Jmax(Jmax(t82735, ({ Value t82734 = get(W9_44977, NM(8), SITE(51484)); (num(t82734) - num(element(room9_44984, 1.0))); })), 0.0); }); Value off3_45002 = ({ const Value t82737 = ({ const Value t82736[] = {Value((beyond_45001 / 1.6))}; call(G.clamp26_5251, undefined, t82736, uint32_t(1)); }); set(W9_44977, NM(442), t82737, SITE(51485)); t82737; }); double C7_45003 = (({ double t82739 = ({ double t82738 = (num(mu_44982) * num(load_44983)); (t82738 * G.G19_5250); }); (t82739 * (1.0 - (num(off3_45002) * (1.0 - num(loose3_44986))))); }) + 0.000001); double A3_45004 = (1.06 * C7_45003); double best2_45005 = ({ double t82743 = ({ double t82742 = G.PEAK3_5256; (t82742 * ({ double t82741 = (1.0 + (0.9 * num(off3_45002))); (t82741 + (0.8 * (1.0 - num(({ const Value t82740[] = {Value((num(mu_44982) / 0.7))}; call(G.clamp26_5251, undefined, t82740, uint32_t(1)); }))))); })); }); (t82743 * (truthy(get(K2_44999, NM(850), SITE(51486))) ? 1.2 : 1.0)); }); double gr_45006 = (G.G19_5250 * std::sin(num(bank7_44991)));
(void)({ const double t82744 = a2_45000; set(W9_44977, NM(60), Value(t82744), SITE(51487)); t82744; });
(void)({ const Value t82745 = W9_44977; const Value t82747 = get(t82745, NM(2055), SITE(51488)); const Value t82748 = add(t82747, h4_44978); set(t82745, NM(2055), t82748, SITE(51489)); t82748; });
if (less(get(W9_44977, NM(2056), SITE(51490)), Value(0.0), 1)) {
{
double d_45033 = ({ Value t82749 = get(W9_44977, NM(2056), SITE(51491)); Jmin(num(t82749), (70.0 * num(h4_44978))); });
(void)({ const Value t82750 = W9_44977; const Value t82752 = get(t82750, NM(2056), SITE(51492)); const double t82753 = (num(t82752) - d_45033); set(t82750, NM(2056), Value(t82753), SITE(51493)); t82753; });
(void)({ const Value t82754 = W9_44977; const Value t82756 = get(t82754, NM(2057), SITE(51494)); const double t82757 = (num(t82756) - d_45033); set(t82754, NM(2057), Value(t82757), SITE(51495)); t82757; });
}
}
{
double o_45034 = (truthy(({ const Value t82760 = torn_44997; !truthy(t82760) ? t82760 : Value((a2_45000 > 8.0)); })) ? (std::sqrt(({ double t82759 = std::fabs(((num(v_44979) * num(v_44979)) * num(curve9_44981))); (t82759 / ({ double t82758 = (num(mu_44982) * num(load_44983)); (t82758 * G.G19_5250); })); })) - 1.0) : 0.0);
if (less(Value(o_45034), get(W9_44977, NM(2058), SITE(51496)), 1)) {
{
(void)({ const double t82761 = o_45034; set(W9_44977, NM(2058), Value(t82761), SITE(51497)); t82761; });
(void)({ const double t82762 = std::fabs(num(curve9_44981)); set(W9_44977, NM(2059), Value(t82762), SITE(51498)); t82762; });
}
} else {
if ((o_45034 < 0.01)) {
(void)({ const Value t82763 = W9_44977; const Value t82765 = get(t82763, NM(2058), SITE(51499)); const double t82766 = (num(t82765) * std::exp(((-num(h4_44978)) / 1.2))); set(t82763, NM(2058), Value(t82766), SITE(51500)); t82766; });
}
}
}
if (truthy(get(W9_44977, NM(610), SITE(51501)))) {
{
(void)({ const double t82767 = 0.0; set(W9_44977, NM(1447), Value(t82767), SITE(51502)); t82767; });
(void)({ const double t82768 = 1.0; set(W9_44977, NM(762), Value(t82768), SITE(51503)); t82768; });
(void)({ const double t82771 = ({ const double t82770 = ({ const double t82769 = 0.0; set(W9_44977, NM(4), Value(t82769), SITE(51504)); t82769; }); set(W9_44977, NM(61), Value(t82770), SITE(51505)); t82770; }); set(W9_44977, NM(645), Value(t82771), SITE(51506)); t82771; });
return ({ const Value t82772 = W9_44977; ({ const Value t82773[] = {h4_44978, Value(a2_45000), Value(A3_45004), Value((((num(v_44979) * num(v_44979)) * num(curve9_44981)) - gr_45006)), wall6_44985}; invoke(t82772, NM(15), SITE(51507), t82773, uint32_t(5)); }); });
}
}
Value lon_45007 = ({ const Value t82774[] = {Value((num(along4_44987) / (A3_45004 * 1.05))), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82774, uint32_t(3)); }); double br_45008 = (less(lon_45007, Value(0.0), 0) ? (-num(lon_45007)) : 0.0); bool locks2_45009 = ((!truthy(abs13_44995) && less(brake_44989, Value(0.9), 1)) && (a2_45000 > 3.0)); double cf_45010 = ((Jmax((locks2_45009 ? 0.2 : 0.6), std::sqrt((1.0 - (br_45008 * br_45008)))) * ((equal(get(K2_44999, NM(2009), SITE(51508)), Value(1.0)) && less(lon_45007, Value(0.0), 1)) ? Jmax(0.62, std::sqrt((1.0 - Jpow(Jmin(1.0, (num(lon_45007) * 1.5)), 2.0)))) : 1.0)) * 0.97);
double has10_45011 = ((less(gas_44988, Value(0.05), 1) && !equal(get(K2_44999, NM(2009), SITE(51510)), Value(1.0))) ? ({ double t82775 = Jmax((Jmax(0.0, num(lon_45007)) * A3_45004), (num(gas_44988) * num(push_44993))); (t82775 / (A3_45004 * (equal(get(K2_44999, NM(2009), SITE(51509)), Value(2.0)) ? 1.25 : 0.62))); }) : 0.0); double least_45012 = (truthy(get(W9_44977, NM(736), SITE(51511))) ? 0.9 : (!truthy(wild3_44990) ? 0.93 : (truthy(tc_44994) ? 0.8 : 0.5))); double cr_45013 = (truthy(({ const Value t82776 = pull2_44996; !truthy(t82776) ? t82776 : Value((a2_45000 > 4.0)); })) ? 0.4 : Jmax(((has10_45011 > 0.0) ? least_45012 : 0.7), std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, has10_45011), 2.0))))));
(void)({ const Value t82777 = W9_44977; const Value t82779 = get(t82777, NM(125), SITE(51512)); const Value t82780 = add(t82779, Value(({ double t82784 = ({ Value t82782 = ({ const Value t82781[] = {Value((-num(ask2_44980))), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82781, uint32_t(3)); }); (num(t82782) - num(get(W9_44977, NM(125), SITE(51513)))); }); (t82784 * (1.0 - std::exp(({ double t82783 = (-num(h4_44978)); (t82783 / num(get(W9_44977, NM(1520), SITE(51514)))); })))); }))); set(t82777, NM(125), t82780, SITE(51515)); t82780; });
double end2_45014 = ((({ Value t82786 = get(W9_44977, NM(645), SITE(51517)); (num(t82786) * num(get(W9_44977, NM(125), SITE(51518)))); }) > 0.0) ? (1.0 - num(({ const Value t82785[] = {Value(std::fabs(num(get(W9_44977, NM(645), SITE(51516))))), Value(0.7), Value((G.MOST20_5257 - 0.06))}; call(G.ease13_5252, undefined, t82785, uint32_t(3)); }))) : 1.0); double kw_45015 = (({ Value t82788 = get(W9_44977, NM(125), SITE(51519)); (num(t82788) * num(({ const Value t82787[] = {K2_44999, v_44979, Value(C7_45003)}; call(G.lockOf_5261, undefined, t82787, uint32_t(3)); }))); }) * end2_45014); double rw_45016 = (num(v_44979) * kw_45015); double t_45017 = (0.08 * num(get(K2_44999, NM(302), SITE(51520))));
Value f3_45018 = ({ const Value t82789[] = {Value(a2_45000), Value(3.0), Value(7.0)}; call(G.ease13_5252, undefined, t82789, uint32_t(3)); }); double b_45019 = (num(get(K2_44999, NM(207), SITE(51521))) / 2.0);
double need3_45020 = 0.0; double ff_45021 = 0.0; double fr_45022 = 0.0;
if ((less(v_44979, Value(0.0), 1) && less(f3_45018, Value(0.0), 1))) {
{
double ang_45035 = (std::atan2(({ Value t82790 = get(W9_44977, NM(4), SITE(51522)); (num(t82790) - (b_45019 * num(get(W9_44977, NM(61), SITE(51523))))); }), Jmax(2.5, a2_45000)) / best2_45005);
(void)(fr_45022 = ((-num(({ const Value t82791[] = {Value(ang_45035)}; call(G.tyre3_5255, undefined, t82791, uint32_t(1)); }))) * cr_45013));
bool past_45036 = (({ double t82792 = (rw_45016 - num(get(W9_44977, NM(61), SITE(51524)))); (t82792 * num(get(W9_44977, NM(61), SITE(51525)))); }) < 0.0); Value lead_45037 = ({ const Value t82793[] = {Value(({ double t82797 = (({ double t82795 = ({ Value t82794 = get(K2_44999, NM(207), SITE(51526)); (num(t82794) * num(get(K2_44999, NM(532), SITE(51527)))); }); (t82795 * (rw_45016 - num(get(W9_44977, NM(61), SITE(51528))))); }) / (A3_45004 * t_45017)); (t82797 * (past_45036 ? (2.5 - (1.7 * num(({ const Value t82796[] = {Value(std::fabs(ang_45035)), Value(0.7), Value(1.5)}; call(G.ease13_5252, undefined, t82796, uint32_t(3)); })))) : 1.0)); })), Value((-0.7)), Value(0.7)}; call(G.clamp26_5251, undefined, t82793, uint32_t(3)); });
(void)(need3_45020 = ({ double t82799 = (((num(v_44979) * num(v_44979)) * kw_45015) / A3_45004); (t82799 + (num(lead_45037) * (((num(lead_45037) * ang_45035) < 0.0) ? (1.0 - num(({ const Value t82798[] = {Value(std::fabs(ang_45035)), Value(0.45), Value(0.85)}; call(G.ease13_5252, undefined, t82798, uint32_t(3)); }))) : 1.0))); }));
(void)(ff_45021 = ({ double t82802 = (num(({ const Value t82800[] = {Value(need3_45020), Value((-1.0)), Value(1.0)}; call(G.clamp26_5251, undefined, t82800, uint32_t(3)); })) * cf_45010); (t82802 * (1.0 - (0.05 * num(({ const Value t82801[] = {Value((((std::fabs(kw_45015) * num(v_44979)) * num(v_44979)) / A3_45004)), Value(1.0), Value(1.1)}; call(G.ease13_5252, undefined, t82801, uint32_t(3)); }))))); }));
double turn8_45038 = ({ double t82805 = (A3_45004 * ({ double t82803 = ff_45021; (t82803 - fr_45022); })); (t82805 / ({ Value t82804 = get(K2_44999, NM(207), SITE(51529)); (num(t82804) * num(get(K2_44999, NM(532), SITE(51530)))); })); }); double side8_45039 = ({ double t82807 = (((A3_45004 * ({ double t82806 = ff_45021; (t82806 + fr_45022); })) / 2.0) + gr_45006); (t82807 - (num(v_44979) * num(get(W9_44977, NM(61), SITE(51531))))); });
(void)({ const Value t82808 = W9_44977; const Value t82810 = get(t82808, NM(61), SITE(51532)); const Value t82811 = add(t82810, Value(((turn8_45038 * num(h4_44978)) * num(f3_45018)))); set(t82808, NM(61), t82811, SITE(51533)); t82811; });
(void)({ const Value t82812 = W9_44977; const Value t82814 = get(t82812, NM(4), SITE(51534)); const Value t82815 = add(t82814, Value(((side8_45039 * num(h4_44978)) * num(f3_45018)))); set(t82812, NM(4), t82815, SITE(51535)); t82815; });
}
}
if (less(f3_45018, Value(1.0), 0)) {
{
double c3_45040 = (num(v_44979) * kw_45015); double q2_45041 = ({ double t82817 = (1.0 - num(f3_45018)); (t82817 * (1.0 - std::exp(({ double t82816 = (-num(h4_44978)); (t82816 / (0.09 * num(get(K2_44999, NM(302), SITE(51536))))); })))); });
(void)({ const Value t82818 = W9_44977; const Value t82820 = get(t82818, NM(61), SITE(51537)); const Value t82821 = add(t82820, Value(((c3_45040 - num(get(W9_44977, NM(61), SITE(51538)))) * q2_45041))); set(t82818, NM(61), t82821, SITE(51539)); t82821; });
(void)({ const Value t82822 = W9_44977; const Value t82824 = get(t82822, NM(4), SITE(51540)); const Value t82825 = add(t82824, Value(({ double t82828 = ({ double t82827 = ({ double t82826 = ((b_45019 * num(get(W9_44977, NM(61), SITE(51541)))) * 0.9); (t82826 - num(get(W9_44977, NM(4), SITE(51542)))); }); (t82827 * (1.0 - num(f3_45018))); }); (t82828 * (1.0 - std::exp(((-num(h4_44978)) / 0.05)))); }))); set(t82822, NM(4), t82825, SITE(51543)); t82825; });
}
}
{
double most2_45042 = (0.84 * Jmax(a2_45000, 0.5));
(void)({ const Value t82830 = ({ const Value t82829[] = {get(W9_44977, NM(4), SITE(51544)), Value((-most2_45042)), Value(most2_45042)}; call(G.clamp26_5251, undefined, t82829, uint32_t(3)); }); set(W9_44977, NM(4), t82830, SITE(51545)); t82830; });
}
double c2_45023 = std::cos(num(get(W9_44977, NM(645), SITE(51546)))); double s2_45024 = std::sin(num(get(W9_44977, NM(645), SITE(51547)))); double far8_45025 = Jmax(0.3, (1.0 + (num(curve9_44981) * num(get(W9_44977, NM(8), SITE(51548)))))); double went_45026 = (({ double t82831 = (num(v_44979) * c2_45023); (t82831 - (num(get(W9_44977, NM(4), SITE(51549))) * s2_45024)); }) / far8_45025);
(void)({ const Value t82833 = ((a2_45000 > 0.05) ? ({ const Value t82832[] = {Value((went_45026 / num(v_44979))), Value(0.0), Value(1.25)}; call(G.clamp26_5251, undefined, t82832, uint32_t(3)); }) : Value(1.0)); set(W9_44977, NM(762), t82833, SITE(51550)); t82833; });
(void)({ const Value t82834 = W9_44977; const Value t82836 = get(t82834, NM(645), SITE(51551)); const Value t82837 = add(t82836, Value((({ Value t82838 = get(W9_44977, NM(61), SITE(51552)); (num(t82838) - (num(curve9_44981) * went_45026)); }) * num(h4_44978)))); set(t82834, NM(645), t82837, SITE(51553)); t82837; });
(void)({ const double t82841 = (-({ double t82840 = (num(v_44979) * std::sin(num(get(W9_44977, NM(645), SITE(51554))))); (t82840 + ({ Value t82839 = get(W9_44977, NM(4), SITE(51555)); (num(t82839) * std::cos(num(get(W9_44977, NM(645), SITE(51556))))); })); })); set(W9_44977, NM(866), Value(t82841), SITE(51557)); t82841; });
(void)({ const Value t82842 = W9_44977; const Value t82844 = get(t82842, NM(8), SITE(51558)); const Value t82845 = add(t82844, Value((num(get(W9_44977, NM(866), SITE(51559))) * num(h4_44978)))); set(t82842, NM(8), t82845, SITE(51560)); t82845; });
if (({ double t82846 = std::fabs(num(get(W9_44977, NM(645), SITE(51561)))); (t82846 > G.MOST20_5257); })) {
{
(void)({ const double t82848 = ({ double t82847 = Jsign(num(get(W9_44977, NM(645), SITE(51562)))); (t82847 * G.MOST20_5257); }); set(W9_44977, NM(645), Value(t82848), SITE(51563)); t82848; });
if ((({ Value t82849 = get(W9_44977, NM(61), SITE(51564)); (num(t82849) * num(get(W9_44977, NM(645), SITE(51565)))); }) > 0.0)) {
(void)({ const Value t82850 = W9_44977; const Value t82852 = get(t82850, NM(61), SITE(51566)); const double t82853 = (num(t82852) * std::exp(((-num(h4_44978)) / 0.05))); set(t82850, NM(61), Value(t82853), SITE(51567)); t82853; });
}
}
}
double ay2_45027 = (less(f3_45018, Value(0.0), 1) ? (((A3_45004 * ({ double t82854 = ff_45021; (t82854 + fr_45022); })) / 2.0) * num(f3_45018)) : (num(v_44979) * num(get(W9_44977, NM(61), SITE(51568))))); double beta_45028 = ((a2_45000 > 3.0) ? std::atan2(num(get(W9_44977, NM(4), SITE(51569))), a2_45000) : 0.0); double rear2_45029 = ((std::fabs(std::atan2(({ Value t82855 = get(W9_44977, NM(4), SITE(51570)); (num(t82855) - (b_45019 * num(get(W9_44977, NM(61), SITE(51571))))); }), Jmax(2.5, a2_45000))) / best2_45005) * num(f3_45018)); double use_45030 = ({ const double t82858 = ({ double t82857 = ({ double t82856 = (std::fabs(need3_45020) / cf_45010); Jmax(t82856, ((rear2_45029 < 1.0) ? (std::fabs(fr_45022) / cr_45013) : rear2_45029)); }); (t82857 * (less(f3_45018, Value(0.0), 1) ? 1.0 : 0.0)); }); set(W9_44977, NM(855), Value(t82858), SITE(51572)); t82858; }); double over25_45031 = (num(({ const Value t82859[] = {Value((std::fabs(need3_45020) / cf_45010)), Value(1.0), Value(1.5)}; call(G.ease13_5252, undefined, t82859, uint32_t(3)); })) * num(f3_45018)); Value slide4_45032 = ({ const Value t82860[] = {Value(rear2_45029), Value(1.0), Value(3.0)}; call(G.ease13_5252, undefined, t82860, uint32_t(3)); });
(void)({ const double t82861 = (-ay2_45027); set(W9_44977, NM(867), Value(t82861), SITE(51573)); t82861; });
(void)({ const double t82862 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, (std::fabs(ay2_45027) / C7_45003)), 2.0))))); set(W9_44977, NM(2060), Value(t82862), SITE(51574)); t82862; });
(void)({ const double t82872 = ((a2_45000 < 1.0) ? 0.0 : ({ double t82871 = Jmin((0.6 * A3_45004), ((((A3_45004 * 0.12) * Jpow(Jmin(1.0, use_45030), 2.0)) + ((0.2 * A3_45004) * over25_45031)) + (((0.7 * A3_45004) * std::fabs(std::sin(beta_45028))) * num(slide4_45032)))); (t82871 + ({ double t82870 = (num(off3_45002) * ({ double t82868 = ({ double t82866 = (truthy(torn_44997) ? 1.5 : 0.6); (t82866 + ({ double t82865 = (2.2 * num(({ const Value t82863[] = {Value(beyond_45001), Value(1.6), Value(7.0)}; call(G.ease13_5252, undefined, t82863, uint32_t(3)); }))); (t82865 * num(({ const Value t82864[] = {Value(a2_45000), Value(4.0), Value(16.0)}; call(G.ease13_5252, undefined, t82864, uint32_t(3)); }))); })); }); (t82868 + (((0.002 * a2_45000) * a2_45000) * num(({ const Value t82867[] = {Value(beyond_45001), Value(0.8), Value(3.0)}; call(G.ease13_5252, undefined, t82867, uint32_t(3)); })))); })); (t82870 * num(({ const Value t82869[] = {Value(a2_45000), Value(1.0), Value(9.0)}; call(G.ease13_5252, undefined, t82869, uint32_t(3)); }))); })); })); set(W9_44977, NM(1546), Value(t82872), SITE(51575)); t82872; });
(void)({ const Value t82880 = ((a2_45000 < 4.0) ? Value(0.0) : ({ const Value t82873[] = {Value(({ double t82879 = ({ double t82878 = (0.38 * num(({ const Value t82874[] = {Value(use_45030), Value(0.78), Value(1.06)}; call(G.ease13_5252, undefined, t82874, uint32_t(3)); }))); (t82878 + ({ double t82877 = (0.4 * num(({ const Value t82875[] = {Value((std::fabs(need3_45020) / cf_45010)), Value(1.0), Value(1.3)}; call(G.ease13_5252, undefined, t82875, uint32_t(3)); }))); (t82877 * (((({ double t82876 = need3_45020; (t82876 * fr_45022); }) < 0.0) || (std::fabs(ay2_45027) > (0.5 * A3_45004))) ? 1.0 : 0.5)); })); }); (t82879 + (0.62 * num(slide4_45032))); }))}; call(G.clamp26_5251, undefined, t82873, uint32_t(1)); })); set(W9_44977, NM(219), t82880, SITE(51576)); t82880; });
(void)({ const Value t82881 = get(W9_44977, NM(645), SITE(51577)); set(W9_44977, NM(857), t82881, SITE(51578)); t82881; });
(void)({ const Value t82882 = W9_44977; const Value t82884 = get(t82882, NM(394), SITE(51579)); const Value t82885 = add(t82884, Value(({ double t82886 = ((-beta_45028) - num(get(W9_44977, NM(394), SITE(51580)))); (t82886 * (1.0 - std::exp(((-num(h4_44978)) / 0.03)))); }))); set(t82882, NM(394), t82885, SITE(51581)); t82885; });
(void)({ const double t82887 = 0.0; set(W9_44977, NM(412), Value(t82887), SITE(51582)); t82887; });
if (truthy(({ const Value t82892 = ({ const Value t82891 = ({ const Value t82890 = ({ const Value t82889 = ({ const Value t82888 = torn_44997; !truthy(t82888) ? t82888 : wild3_44990; }); !truthy(t82889) ? t82889 : Value(!truthy(get(W9_44977, NM(736), SITE(51583)))); }); !truthy(t82890) ? t82890 : Value((a2_45000 > 11.0)); }); !truthy(t82891) ? t82891 : Value((std::fabs(beta_45028) > 0.62)); }); !truthy(t82892) ? t82892 : Value(((num(get(W9_44977, NM(61), SITE(51584))) * beta_45028) < 0.0)); }))) {
{
(void)({ const Value t82895 = made(SHAPE(803), {Value(0.0), ({ const Value t82893[] = {Value((a2_45000 / (0.6 * A3_45004))), Value(1.4), Value(7.0)}; call(G.clamp26_5251, undefined, t82893, uint32_t(3)); }), Value(({ const double t82894 = Jsign(num(get(W9_44977, NM(61), SITE(51585)))); truthy(t82894) ? t82894 : 1.0; })), Value(((2.0 * M_PI) * ((a2_45000 > 36.0) ? 2.0 : 1.0))), get(W9_44977, NM(645), SITE(51586))}); set(W9_44977, NM(610), t82895, SITE(51587)); t82895; });
(void)({ const double t82898 = ({ const double t82897 = ({ const double t82896 = 0.0; set(W9_44977, NM(4), Value(t82896), SITE(51588)); t82896; }); set(W9_44977, NM(61), Value(t82897), SITE(51589)); t82897; }); set(W9_44977, NM(645), Value(t82898), SITE(51590)); t82898; });
return undefined;
}
}
(void)f5452(W9_44977, h4_44978, v_44979, a2_45000, A3_45004, wall6_44985, hard_44992, torn_44997, mu_44982, load_44983, mild2_44998);
return undefined;
}
// standing3 173140
Value w5676(const Call& c) { (void)c;     Value x_46079 = c[0]; Value t85061 = c[1]; if (t85061.undef()) t85061 = Value(object()); const Value t85062 = t85061; needObject(t85062); Value t85063 = get(t85062, NM(502), SITE(53645)); if (t85063.undef()) t85063 = TX(3236); Value day17_46080 = t85063; Value t85064 = get(t85062, NM(2211), SITE(53646)); if (t85064.undef()) t85064 = TX(2); Value them_46081 = t85064; 
Value l_46082 = listed({TX(2650)}); Value s2_46083 = get(get(x_46079, NM(103), SITE(53647)), NM(2212), SITE(53648));
if ((!truthy(s2_46083) || equal(day17_46080, TX(3237)))) {
return ({ const Value t85065 = l_46082; ({ const Value t85066[] = {TX(67)}; invoke(t85065, NM(17), SITE(53649), t85066, uint32_t(1)); }); });
}
Value e_46084 = get(s2_46083, NM(101), SITE(53650)); bool open11_46085 = (({ Value t85067 = get(get(x_46079, NM(473), SITE(53651)), NM(2213), SITE(53652)); equal(t85067, ({ 0.0; undefined; })); }) && less(get(x_46079, NM(126), SITE(53653)), Value(24.0), 2));
if (!equal(them_46081, TX(2652))) {
{
if (!truthy(get(s2_46083, NM(49), SITE(53654)))) {
{
if (!truthy(({ const Value t85068 = e_46084; !truthy(t85068) ? t85068 : Value(less(get(x_46079, NM(126), SITE(53655)), Value(19.0), 3)); }))) {
(void)({ const Value t85069 = l_46082; ({ const Value t85070[] = {TX(2652)}; invoke(t85069, NM(2), SITE(53656), t85070, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_46084, TX(3238)) && equal(get(x_46079, NM(126), SITE(53657)), Value(20.0)))) {
(void)({ const Value t85071 = l_46082; ({ const Value t85072[] = {TX(2653)}; invoke(t85071, NM(2), SITE(53658), t85072, uint32_t(1)); }); });
} else {
if ((open11_46085 && (equal(e_46084, TX(3239)) || (equal(e_46084, TX(3240)) && less(get(x_46079, NM(126), SITE(53659)), Value(20.0), 1))))) {
(void)({ const Value t85073 = l_46082; ({ const Value t85074[] = {TX(2652)}; invoke(t85073, NM(2), SITE(53660), t85074, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t85076 = ({ Value t85075 = get(get(x_46079, NM(473), SITE(53661)), NM(2214), SITE(53662)); !equal(t85075, ({ 0.0; undefined; })); }); t85076 ? Value(t85076) : get(get(x_46079, NM(116), SITE(53663)), NM(2214), SITE(53664)); }))) {
(void)({ const Value t85077 = l_46082; ({ const Value t85078[] = {TX(2651)}; invoke(t85077, NM(2), SITE(53665), t85078, uint32_t(1)); }); });
}
return ({ const Value t85079 = l_46082; ({ const Value t85080[] = {TX(67)}; invoke(t85079, NM(17), SITE(53666), t85080, uint32_t(1)); }); });
}
// speedOf 173400
Value f5718(Value c2_46267, Value D11_46228) { Globals& G = *now_; 
Value b_46268 = ({ const Value t85344[] = {get(c2_46267, NM(532), SITE(53951))}; call(G.bodyOf_127, undefined, t85344, uint32_t(1)); }); Value v_46269 = element(G.SPEED3_5736, b_46268);
return (!truthy(v_46269) ? Value(0.0) : (equal(b_46268, get(c2_46267, NM(532), SITE(53955))) ? v_46269 : Value((num(v_46269) * Jpow(({ Value t85349 = ({ const Value t85345 = D11_46228; ({ const Value t85346[] = {b_46268}; invoke(t85345, NM(2022), SITE(53952), t85346, uint32_t(1)); }); }); (num(t85349) / num(({ const Value t85347 = D11_46228; ({ const Value t85348[] = {get(c2_46267, NM(532), SITE(53953))}; invoke(t85347, NM(2022), SITE(53954), t85348, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5718(const Call& c) { (void)c; const Value D11_46228 = c.fn->held_()[0]; return Value(f5718(c[0], D11_46228)); }
// theirRun 174061
Value w5788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46517 = c[0]; Value id_46518 = c[1]; Value dist_46519 = c[2]; Value t86088 = c[3]; if (t86088.undef()) t86088 = Value(object()); const Value t86089 = t86088; needObject(t86089); Value t86090 = get(t86089, NM(2305), SITE(54641)); if (t86090.undef()) t86090 = Value(true); Value bracket_46520 = t86090; Value t86091 = get(t86089, NM(2309), SITE(54642)); if (t86091.undef()) t86091 = Value(false); Value vsYou_46521 = t86091; Value t86092 = get(t86089, NM(1567), SITE(54643)); if (t86092.undef()) t86092 = Value(1.0); Value field5_46522 = t86092; 
Value p_46523 = ({ const Value t86093[] = {s2_46517, id_46518}; call(G.person5_5875, undefined, t86093, uint32_t(2)); }); Value m3_46524 = (truthy(({ const Value t86095 = vsYou_46521; !truthy(t86095) ? t86095 : ({ const Value t86094[] = {id_46518}; call(G.isRival_5874, undefined, t86094, uint32_t(1)); }); })) ? element(get(s2_46517, NM(2181), SITE(54644)), id_46518) : null); Value hot3_46525 = (truthy(m3_46524) ? ({ const Value t86096[] = {get(m3_46524, NM(563), SITE(54645)), Value((-3.0)), Value(3.0)}; call(G.clamp43_5752, undefined, t86096, uint32_t(3)); }) : Value(0.0)); double base11_46526 = ({ double t86103 = ({ double t86101 = (({ Value t86098 = element(get(({ Value t86097 = G.T5_5772; element(t86097, get(p_46523, NM(532), SITE(54646))); }), NM(2022), SITE(54647)), dist_46519); (num(t86098) * num(get(p_46523, NM(442), SITE(54648)))); }) * num(field5_46522)); (t86101 * num(({ const Value t86099[] = {get(p_46523, NM(532), SITE(54649)), dist_46519, ({ const Value t86100[] = {get(s2_46517, NM(2255), SITE(54650))}; call(G.groundOf_5857, undefined, t86100, uint32_t(1)); })}; call(G.over22_5856, undefined, t86099, uint32_t(3)); }))); }); (t86103 * num(({ const Value t86102[] = {s2_46517, get(s2_46517, NM(2255), SITE(54651)), get(p_46523, NM(532), SITE(54652)), dist_46519}; call(G.flatK_5862, undefined, t86102, uint32_t(4)); }))); }); double scale_46527 = std::sqrt((num(element(get(({ Value t86104 = G.T5_5772; element(t86104, get(p_46523, NM(532), SITE(54653))); }), NM(2022), SITE(54654)), dist_46519)) / 13.5));
double rt_46528 = ({ double t86110 = ({ Value t86107 = ({ Value t86106 = get(p_46523, NM(1600), SITE(54655)); add(t86106, ({ Value t86105 = G.LEVELHAND_5808; element(t86105, get(s2_46517, NM(677), SITE(54656))); })); }); (num(t86107) - (0.006 * num(hot3_46525))); }); (t86110 + ({ double t86109 = (num(get(p_46523, NM(2301), SITE(54657))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_46525))))); (t86109 * num(({ const Value t86108[] = {s2_46517}; call(G.bell4_5760, undefined, t86108, uint32_t(1)); }))); })); });
Value et_46529 = Value(({ double t86114 = (base11_46526 + ({ double t86112 = (num(get(p_46523, NM(801), SITE(54658))) * scale_46527); (t86112 * num(({ const Value t86111[] = {s2_46517}; call(G.bell4_5760, undefined, t86111, uint32_t(1)); }))); })); (t86114 + (std::fabs(num(({ const Value t86113[] = {s2_46517}; call(G.bell4_5760, undefined, t86113, uint32_t(1)); }))) * 0.01)); })); Value dial_46530 = ({ const Value t86115[] = {({ Value t86117 = add(Value(base11_46526), get(p_46523, NM(211), SITE(54659))); add(t86117, Value((truthy(({ const Value t86116[] = {s2_46517, Value(0.5)}; call(G.hit_5763, undefined, t86116, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5753, undefined, t86115, uint32_t(1)); });
if (truthy(({ const Value t86118[] = {s2_46517, Value(0.012)}; call(G.hit_5763, undefined, t86118, uint32_t(2)); }))) {
return made(SHAPE(918), {({ const Value t86119[] = {Value(rt_46528)}; call(G.r3_5754, undefined, t86119, uint32_t(1)); }), null, dial_46530});
}
if (truthy(({ const Value t86124 = ({ const Value t86120 = bracket_46520; !truthy(t86120) ? t86120 : Value(less(et_46529, dial_46530, 0)); }); !truthy(t86124) ? t86124 : ({ const Value t86121[] = {s2_46517, ({ const Value t86123 = get(p_46523, NM(898), SITE(54660)); !t86123.none() ? t86123 : Value((truthy(({ const Value t86122[] = {id_46518}; call(G.isRival_5874, undefined, t86122, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5763, undefined, t86121, uint32_t(2)); }); }))) {
(void)(et_46529 = add(dial_46530, ({ const Value t86125[] = {s2_46517, Value(0.0), Value(0.025)}; call(G.between5_5762, undefined, t86125, uint32_t(3)); })));
}
return made(SHAPE(918), {({ const Value t86126[] = {Value(rt_46528)}; call(G.r3_5754, undefined, t86126, uint32_t(1)); }), ({ const Value t86127[] = {et_46529}; call(G.r3_5754, undefined, t86127, uint32_t(1)); }), dial_46530});
}
// atThePump 174197
Value f5805(Value s2_46572, Value car3_46573) { Globals& G = *now_; 
Value now5_46574 = ({ const Value t86252[] = {s2_46572}; call(G.stamp2_5870, undefined, t86252, uint32_t(1)); }); Value about2_46575 = ({ const Value t86255 = ({ const Value t86253 = global(NM(50), SITE(54730)); ({ const Value t86254[] = {G.RIVALS_5820}; invoke(t86253, NM(112), SITE(54731), t86254, uint32_t(1)); }); }); ({ const Value t86256[] = {Value(function(w5806, "", 1, {s2_46572, now5_46574}, 2))}; invoke(t86255, NM(70), SITE(54732), t86256, uint32_t(1)); }); }); Value l_46576 = Value(array());
if ((((!truthy(get(car3_46573, NM(2182), SITE(54733))) && !truthy(get(s2_46572, NM(2284), SITE(54734)))) && !truthy(get(s2_46572, NM(2285), SITE(54735)))) && less(get(s2_46572, NM(2188), SITE(54736)), Value(0.0), 1))) {
{
Value id_46580 = ({ const Value t86257[] = {s2_46572, ({ const Value t86258 = about2_46575; ({ const Value t86259[] = {Value(function(w5807, "", 1, {s2_46572, now5_46574, car3_46573}, 2))}; invoke(t86258, NM(70), SITE(54737), t86259, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86257, uint32_t(2)); });
if (truthy(id_46580)) {
(void)({ const Value t86260 = l_46576; ({ const Value t86261[] = {made(SHAPE(924), {TX(3370), id_46580, f5846(s2_46572, id_46580, car3_46573)})}; invoke(t86260, NM(2), SITE(54738), t86261, uint32_t(1)); }); });
}
}
}
{
Value id_46583 = ({ const Value t86262[] = {s2_46572, ({ const Value t86263 = about2_46575; ({ const Value t86264[] = {Value(function(w5809, "", 1, {s2_46572}, 2))}; invoke(t86263, NM(70), SITE(54739), t86264, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86262, uint32_t(2)); });
if (truthy(id_46583)) {
(void)({ const Value t86265 = l_46576; ({ const Value t86266[] = {made(SHAPE(925), {TX(3371), id_46583})}; invoke(t86265, NM(2), SITE(54740), t86266, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46572, NM(670), SITE(54741)), SITE(54742)), Value(2.0), 0)) {
{
Value j_46585 = f5799(s2_46572, undefined);
if (truthy(j_46585)) {
(void)({ const Value t86267 = l_46576; ({ const Value t86268[] = {made(SHAPE(926), {TX(3372), j_46585})}; invoke(t86267, NM(2), SITE(54743), t86268, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46572, NM(1318), SITE(54744)), SITE(54745)), Value(7.0), 0)) {
{
Value i_46586 = ({ const Value t86269[] = {s2_46572, ({ const Value t86274 = ({ const Value t86272 = ({ const Value t86270 = global(NM(50), SITE(54746)); ({ const Value t86271[] = {G.CARS6_5767}; invoke(t86270, NM(112), SITE(54747), t86271, uint32_t(1)); }); }); ({ const Value t86273[] = {global(NM(305), SITE(54748))}; invoke(t86272, NM(16), SITE(54749), t86273, uint32_t(1)); }); }); ({ const Value t86275[] = {Value(function(w5810, "", 1, {s2_46572}, 2))}; invoke(t86274, NM(70), SITE(54750), t86275, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86269, uint32_t(2)); }); Value c2_46587 = f5826(s2_46572, i_46586, undefined);
(void)({ const Value t86278 = ({ const Value t86276[] = {Value(({ double t86277 = (f5780(get(c2_46587, NM(1146), SITE(54751))) * 0.97); Jmax(t86277, (num(get(c2_46587, NM(751), SITE(54752))) * 0.9)); }))}; call(G.round52_5757, undefined, t86276, uint32_t(1)); }); set(c2_46587, NM(751), t86278, SITE(54753)); t86278; });
(void)({ const Value t86279 = TX(3373); set(c2_46587, NM(2297), t86279, SITE(54754)); t86279; });
(void)({ const Value t86280 = TX(3374); set(c2_46587, NM(123), t86280, SITE(54755)); t86280; });
(void)({ const Value t86281 = add(now5_46574, Value(1.0)); set(c2_46587, NM(1091), t86281, SITE(54756)); t86281; });
(void)({ const Value t86282 = l_46576; ({ const Value t86283[] = {made(SHAPE(889), {TX(3375), c2_46587})}; invoke(t86282, NM(2), SITE(54757), t86283, uint32_t(1)); }); });
}
}
if (less(({ const Value t86284 = get(car3_46573, NM(2201), SITE(54758)); truthy(t86284) ? t86284 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t86285 = l_46576; ({ const Value t86286[] = {made(SHAPE(230), {TX(3376)})}; invoke(t86285, NM(2), SITE(54759), t86286, uint32_t(1)); }); });
}
if (truthy(({ const Value t86291 = ({ const Value t86289 = ({ const Value t86287[] = {car3_46573}; call(G.hornOf_5884, undefined, t86287, uint32_t(1)); }); !truthy(t86289) ? t86289 : Value(less(get(({ const Value t86288[] = {get(car3_46573, NM(1028), SITE(54760))}; call(G.hornAt_5883, undefined, t86288, uint32_t(1)); }), NM(718), SITE(54761)), Value(60.0), 3)); }); !truthy(t86291) ? t86291 : Value(!truthy(({ Value t86290 = get(s2_46572, NM(2158), SITE(54762)); element(t86290, add(TX(778), get(s2_46572, NM(652), SITE(54763)))); }))); }))) {
(void)({ const Value t86292 = l_46576; ({ const Value t86293[] = {made(SHAPE(230), {TX(3377)}), made(SHAPE(230), {TX(3377)})}; invoke(t86292, NM(2), SITE(54764), t86293, uint32_t(2)); }); });
}
Value q2_46577 = ({ const Value t86294[] = {s2_46572, l_46576}; call(G.pick4_5761, undefined, t86294, uint32_t(2)); });
if (!truthy(q2_46577)) {
return undefined;
}
Value r4_46578 = ({ Value t86295 = G.RIVALS_5820; element(t86295, get(q2_46577, NM(80), SITE(54765))); });
(void)({ const Value t86310 = ({ Obj* t86296 = object(6); copyInto(t86296, q2_46577); t86296->put(NM(80), ({ const Value t86297 = get(q2_46577, NM(80), SITE(54766)); truthy(t86297) ? t86297 : null; })); t86296->put(NM(107), ({ Value t86301 = made(SHAPE(927), {glue({({ Value t86299; t86299 = ({ const Value t86300 = r4_46578; if (t86300.none()) goto L86298; get(t86300, NM(126), SITE(54767)); }); L86298: t86299; }), TX(3378)}), TX(3379), TX(3380), TX(3381), TX(3382), TX(3383)}); element(t86301, get(q2_46577, NM(152), SITE(54768))); })); t86296->put(NM(39), ({ const Value t86302 = made(SHAPE(927), {Value(function(w5811, "prace", 0, {r4_46578, car3_46573, q2_46577}, 2)), Value(function(w5812, "ptip", 0, {r4_46578}, 2)), Value(function(w5813, "pjob", 0, {q2_46577}, 2)), Value(function(w5814, "pcar", 0, {q2_46577}, 2)), Value(function(w5815, "phood", 0, {}, 2)), Value(function(w5816, "phorn", 0, {car3_46573}, 2))}); const Value t86303 = element(t86302, get(q2_46577, NM(152), SITE(54769))); call(t86303, t86302, nullptr, uint32_t(0)); })); t86296->put(NM(60), ({ Value t86308 = made(SHAPE(927), {listed({TX(3384), TX(3385)}), listed({TX(3386), glue({TX(3387), ({ const Value t86304[] = {({ Value t86306; t86306 = ({ const Value t86307 = r4_46578; if (t86307.none()) goto L86305; get(t86307, NM(126), SITE(54770)); }); L86305: t86306; })}; call(G.short_5916, undefined, t86304, uint32_t(1)); }), TX(3388)})}), listed({TX(3389), TX(3390)}), listed({TX(3391), TX(3392)}), listed({TX(3393), TX(3394)}), listed({TX(3395), TX(3396)})}); element(t86308, get(q2_46577, NM(152), SITE(54771))); })); t86296->put(NM(129), ({ Value t86309 = made(SHAPE(927), {listed({TX(3397), TX(3398)}), listed({TX(3399), TX(3398)}), listed({TX(3400), TX(3398)}), listed({TX(3401), TX(3398)}), listed({TX(3401), TX(3402)}), listed({TX(3403), TX(3398)})}); element(t86309, get(q2_46577, NM(152), SITE(54772))); })); Value{t86296}; }); set(s2_46572, NM(244), t86310, SITE(54773)); t86310; });
return undefined;
}
// function 174630
Value w5867(const Call& c) { (void)c;   const Value what_46778 = c.fn->held_()[0];  Value x_46791 = c[0]; 
return Value(!equal(get(x_46791, NM(116), SITE(55421)), what_46778));
}
// run7 175524
Value w5870(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46797 = c[0]; Value name_46798 = c[1]; Value x_46799 = restArgs(c, 2); 
if (!truthy(element(G.A2_5947, name_46798))) {
(void)({ const Value t87015[] = {add(TX(3546), name_46798)}; call(G.stop_5942, undefined, t87015, uint32_t(1)); });
}
(void)({ const Value t87016 = Value(array()); set(s2_46797, NM(2254), t87016, SITE(55424)); t87016; });
(void)eraseName(s2_46797, NM(233));
(void)({ const Value t87017 = G.A2_5947; const Value t87018 = element(t87017, name_46798); ({ Arr* t87019 = array(2); t87019->push(s2_46797); spread(t87019, x_46799); const Value t87019r = call(t87018, t87017, t87019->a, uint32_t(t87019->n)); keep(t87019); t87019r; }); });
return s2_46797;
}
// function 178615
Value w6124(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47690 = c.fn->held_()[0]; const double v_47700 = num(c.fn->held_()[1]);  Value p2_47708 = c[0]; 
return ({ const Value t90074[] = {p2_47708, made(SHAPE(1007), {get(G23_47690, NM(661), SITE(58186)), Value((v_47700 > 0.5))})}; call(G.gearbox_2450, undefined, t90074, uint32_t(2)); });
}
// bury 179012
Value f6163(Value m3_47861, double y_47862, Value f3_47863, double rot_47864, double sc_47865, Value p_47827, Value X_47822, Value g_47823, Value k_47821) { if (missing(rot_47864)) rot_47864 = 0.0; if (missing(sc_47865)) sc_47865 = 1.0; 
return ({ const Value t90391 = p_47827; ({ const Value t90392[] = {({ const Value t90393[] = {m3_47861}; call(X_47822, undefined, t90393, uint32_t(1)); }), add(g_47823, Value((y_47862 * num(k_47821)))), Value(function(w6164, "", 1, {f3_47863, Value(rot_47864), Value(sc_47865)}, 2))}; invoke(t90391, NM(81), SITE(58355), t90392, uint32_t(3)); }); });
}
// dim15 179245
Value f6192(Value c2_47938, Value d_47932) { Globals& G = *now_; 
return ({ const Value t90621[] = {({ const Value t90622 = c2_47938; ({ const Value t90623[] = {Value(function(w6193, "", 1, {d_47932}, 2))}; invoke(t90622, NM(16), SITE(58459), t90623, uint32_t(1)); }); })}; call(G.css10_6144, undefined, t90621, uint32_t(1)); });
}
// function 179874
Value w6236(const Call& c) { (void)c;   const double L5_48110 = num(c.fn->held_()[0]); const Value dim15_48107 = c.fn->held_()[1]; const bool sn_48111 = truthy(c.fn->held_()[2]); const Value d_48106 = c.fn->held_()[3]; const Value R6_48104 = c.fn->held_()[4]; const Value hz_48112 = c.fn->held_()[5];  Value p2_48122 = c[0]; 
Value roofs_48123 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4411)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4412)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4413)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4411)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4412)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4413)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4411)})});
for (Walk t91027(roofs_48123); t91027.next();) { const Value t91028 = listOf(t91027.now()); Value a2_48125 = element(t91028, 0.0); Value b_48126 = element(t91028, 1.0); Value z_48127 = element(t91028, 2.0); Value c2_48128 = element(t91028, 3.0);
if (less(a2_48125, Value(L5_48110), 0)) {
{
(void)({ const Value t91029 = p2_48122; ({ const Value t91030[] = {a2_48125, Value(0.0), b_48126, Value((num(z_48127) * 0.62)), ({ const Value t91031[] = {c2_48128}; call(dim15_48107, undefined, t91031, uint32_t(1)); }), Value(0.0)}; invoke(t91029, NM(61), SITE(58706), t91030, uint32_t(6)); }); });
(void)({ const Value t91032 = p2_48122; ({ const Value t91033[] = {listed({listed({Value((num(a2_48125) - 0.1)), Value((num(z_48127) * 0.62))}), listed({add(a2_48125, Value((num(b_48126) * 0.5))), z_48127}), listed({add(add(a2_48125, b_48126), Value(0.1)), Value((num(z_48127) * 0.62))})}), ({ const Value t91034[] = {(sn_48111 ? TX(4414) : TX(4415))}; call(dim15_48107, undefined, t91034, uint32_t(1)); }), Value(0.0)}; invoke(t91032, NM(124), SITE(58707), t91033, uint32_t(3)); }); });
{ double n3_48129 = 0.0;
for (; (n3_48129 < 2.0); (n3_48129 = (n3_48129 + 1.0))) {
(void)({ const Value t91036 = p2_48122; ({ const Value t91037[] = {({ Value t91039 = add(a2_48125, Value(0.2)); add(t91039, Value(({ double t91038 = n3_48129; (t91038 * (num(b_48126) - 0.65)); }))); }), Value((num(z_48127) * 0.3)), Value(0.22), Value(0.26), ((less(d_48106, Value(0.5), 0) && less(call(R6_48104, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(4085) : ({ const Value t91040[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_48107, undefined, t91040, uint32_t(1)); })), Value(0.0)}; invoke(t91036, NM(61), SITE(58708), t91037, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_48124 = (equal(hz_48112, TX(4372)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_48112, TX(4373)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_48112, TX(4370)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_48130 = 0.0;
for (; (a2_48130 < L5_48110); (void)(a2_48130 = (a2_48130 + 0.16))) {
{
double y_48131 = ({ double t91042 = (0.88 + (0.05 * std::sin((a2_48130 * 9.0)))); (t91042 + (0.04 * num(call(R6_48104, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t91043 = p2_48122; ({ const Value t91044[] = {Value(a2_48130), Value((y_48131 - 0.1)), Value(0.14), ({ const Value t91045[] = {({ const Value t91046 = leaf4_48124; ({ const Value t91047[] = {Value(function(w6237, "", 1, {R6_48104}, 2))}; invoke(t91046, NM(16), SITE(58709), t91047, uint32_t(1)); }); })}; call(dim15_48107, undefined, t91045, uint32_t(1)); }), Value(0.0)}; invoke(t91043, NM(171), SITE(58710), t91044, uint32_t(5)); }); });
}
} }
(void)({ const Value t91048 = p2_48122; ({ const Value t91049[] = {Value(0.0), Value(0.0), Value(L5_48110), Value(0.82), ({ const Value t91050[] = {({ const Value t91051 = leaf4_48124; ({ const Value t91052[] = {Value(function(w6238, "", 1, {}, 2))}; invoke(t91051, NM(16), SITE(58711), t91052, uint32_t(1)); }); })}; call(dim15_48107, undefined, t91050, uint32_t(1)); }), Value(0.0)}; invoke(t91048, NM(61), SITE(58712), t91049, uint32_t(6)); }); });
{ double n3_48134 = 0.0;
for (; (n3_48134 < (L5_48110 * 12.0)); (n3_48134 = (n3_48134 + 1.0))) {
(void)({ const Value t91054 = p2_48122; ({ const Value t91055[] = {Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * L5_48110)), Value((0.1 + (num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R6_48104, undefined, nullptr, uint32_t(0)))))), ({ const Value t91056[] = {({ const Value t91057 = leaf4_48124; ({ const Value t91058[] = {Value(function(w6239, "", 1, {R6_48104}, 2))}; invoke(t91057, NM(16), SITE(58713), t91058, uint32_t(1)); }); })}; call(dim15_48107, undefined, t91056, uint32_t(1)); }), Value(0.0)}; invoke(t91054, NM(171), SITE(58714), t91055, uint32_t(5)); }); });
} }
if (sn_48111) {
{ double a2_48136 = 0.0;
for (; (a2_48136 < L5_48110); (void)(a2_48136 = (a2_48136 + 0.16))) {
(void)({ const Value t91060 = p2_48122; ({ const Value t91061[] = {Value(a2_48136), Value((0.86 + (0.05 * std::sin((a2_48136 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t91062[] = {TX(4381)}; call(dim15_48107, undefined, t91062, uint32_t(1)); }), Value(0.0)}; invoke(t91060, NM(472), SITE(58715), t91061, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 180064
Value w6264(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48207 = c[0]; 
(void)({ const Value t91386 = p2_48207; ({ const Value t91387[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t91388[] = {TX(4145)}; call(dim15_48107, undefined, t91388, uint32_t(1)); }), Value(0.04)}; invoke(t91386, NM(117), SITE(58856), t91387, uint32_t(3)); }); });
(void)({ const Value t91389 = p2_48207; ({ const Value t91390[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t91391[] = {TX(4145)}; call(dim15_48107, undefined, t91391, uint32_t(1)); }), Value(0.04)}; invoke(t91389, NM(117), SITE(58857), t91390, uint32_t(3)); }); });
(void)({ const Value t91392 = p2_48207; ({ const Value t91393[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t91394[] = {TX(4464)}; call(dim15_48107, undefined, t91394, uint32_t(1)); }), G.INK12_6171, Value(0.02)}; invoke(t91392, NM(61), SITE(58858), t91393, uint32_t(7)); }); });
(void)({ const Value t91395 = p2_48207; ({ const Value t91396[] = {TX(4465), Value(0.4), Value(1.06), Value(0.1), TX(4466)}; invoke(t91395, NM(174), SITE(58859), t91396, uint32_t(5)); }); });
(void)({ const Value t91397 = p2_48207; ({ const Value t91398[] = {TX(4467), Value(0.4), Value(0.9), Value(0.07), TX(4466)}; invoke(t91397, NM(174), SITE(58860), t91398, uint32_t(5)); }); });
(void)({ const Value t91399 = p2_48207; ({ const Value t91400[] = {TX(4468), Value(0.4), Value(0.77), Value(0.07), TX(4466)}; invoke(t91399, NM(174), SITE(58861), t91400, uint32_t(5)); }); });
(void)({ const Value t91401 = p2_48207; ({ const Value t91402[] = {TX(4469), Value(0.4), Value(0.64), Value(0.07), TX(4419)}; invoke(t91401, NM(174), SITE(58862), t91402, uint32_t(5)); }); });
return undefined;
}
// function 180616
Value w6282(const Call& c) { (void)c;     Value p3_48290 = c[0]; 
return Value(0.0);
}
// function 180658
Value w6286(const Call& c) { (void)c;     Value p2_48299 = c[0]; 
return ({ const Value t91773 = p2_48299; ({ const Value t91774[] = {TX(4539), Value(0.0), Value(0.0), Value(0.03), TX(4540)}; invoke(t91773, NM(174), SITE(59068), t91774, uint32_t(5)); }); });
}
// function 180788
Value w6313(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48342 = num(c.fn->held_()[0]);  Value p3_48344 = c[0]; 
return ({ const Value t91934[] = {p3_48344, Value(L5_48342)}; call(G.spanner_2463, undefined, t91934, uint32_t(2)); });
}
// function 181081
Value w6340(const Call& c) { (void)c;   const Value p2_48398 = c.fn->held_()[0];  const Value t92088 = listOf(c[0]); Value y_48399 = element(t92088, 0.0); Value q2_48400 = element(t92088, 1.0); 
(void)({ const Value t92089 = p2_48398; ({ const Value t92090[] = {listed({listed({Value(0.0), y_48399}), listed({Value(0.07), y_48399})}), TX(4551), Value(0.006)}; invoke(t92089, NM(117), SITE(59250), t92090, uint32_t(3)); }); });
(void)({ const Value t92091 = p2_48398; ({ const Value t92092[] = {q2_48400, Value(0.09), Value((num(y_48399) - 0.012)), Value(0.034), TX(4551), TX(13)}; invoke(t92091, NM(174), SITE(59251), t92092, uint32_t(6)); }); });
return undefined;
}
// function 181914
Value w6391(const Call& c) { (void)c;   const Value t_48534 = c.fn->held_()[0]; const Value X_48530 = c.fn->held_()[1]; const Value u_48535 = c.fn->held_()[2];  Value p_48539 = c[0]; 
if (less(t_48534, Value(12.2), 1)) {
(void)({ const Value t92532 = p_48539; ({ const Value t92533[] = {add(X_48530, Value(1.5)), Value(0.0), Value(function(w6392, "", 1, {}, 2))}; invoke(t92532, NM(638), SITE(59437), t92533, uint32_t(3)); }); });
} else {
(void)({ const Value t92534 = p_48539; ({ const Value t92535[] = {X_48530, Value(0.19), Value(function(w6393, "", 1, {u_48535, t_48534}, 2))}; invoke(t92534, NM(638), SITE(59438), t92535, uint32_t(3)); }); });
}
return undefined;
}
// fx 182098
Value w6426(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48655 = c.fn->held_()[0]; const bool v_48646 = truthy(c.fn->held_()[1]); const Value G23_48645 = c.fn->held_()[2]; const Value d_48643 = c.fn->held_()[3]; const double dx_48656 = num(c.fn->held_()[4]); const double dead2_48648 = num(c.fn->held_()[5]);  Value x__48661 = c[0]; Value V5_48662 = c[1]; 
if ((less(t_48655, Value(4.5), 0) || !v_48646)) {
(void)({ const Value t92726[] = {x__48661, V5_48662, G23_48645, get(d_48643, NM(532), SITE(59595)), t_48655, Value(dx_48656), (v_48646 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48646 ? (0.7 * (1.0 - num(({ const Value t92727[] = {t_48655, Value(2.5), Value(4.5)}; call(G.S37_6242, undefined, t92727, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6274, undefined, t92726, uint32_t(8)); });
}
if (truthy(({ const bool t92729 = !v_48646; !t92729 ? Value(t92729) : ({ const Value t92728[] = {t_48655, Value((dead2_48648 + 0.5)), Value(4.0)}; call(G.on7_6243, undefined, t92728, uint32_t(3)); }); }))) {
(void)({ const Value t92730[] = {x__48661, ({ const Value t92731 = V5_48662; ({ const Value t92732[] = {Value(((num(get(G23_48645, NM(166), SITE(59596))) - 0.3) + dx_48656))}; invoke(t92731, NM(481), SITE(59597), t92732, uint32_t(1)); }); }), Value(({ Value t92733 = get(V5_48662, NM(8), SITE(59598)); (num(t92733) - (0.05 * num(get(V5_48662, NM(152), SITE(59599))))); })), get(V5_48662, NM(152), SITE(59600)), t_48655, Value(14.0), Value(0.8)}; call(G.sparks2_6062, undefined, t92730, uint32_t(7)); });
}
return undefined;
}
// function 182144
Value w6439(const Call& c) { (void)c;     Value p2_48702 = c[0]; 
for (Walk t92784(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92784.next();) { Value a2_48703 = t92784.now();
(void)({ const Value t92785 = p2_48702; ({ const Value t92786[] = {listed({listed({Value((std::sin(num(a2_48703)) * 0.1)), Value((std::cos(num(a2_48703)) * 0.1))}), listed({Value((std::sin(num(a2_48703)) * 0.19)), Value((std::cos(num(a2_48703)) * 0.19))})}), TX(1880), Value(0.016)}; invoke(t92785, NM(117), SITE(59635), t92786, uint32_t(3)); }); });
}
return undefined;
}
// fx 182176
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48739 = truthy(c.fn->held_()[0]); const Value G23_48730 = c.fn->held_()[1]; const Value d_48728 = c.fn->held_()[2]; const Value t_48738 = c.fn->held_()[3]; const double t1_48733 = num(c.fn->held_()[4]); const double x02_48735 = num(c.fn->held_()[5]);  Value x_48749 = c[0]; Value V5_48750 = c[1]; 
if (run9_48739) {
(void)({ const Value t92835[] = {x_48749, V5_48750, G23_48730, get(d_48728, NM(532), SITE(59667)), t_48738, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_6258, undefined, t92835, uint32_t(8)); });
}
if (truthy(({ const Value t92836[] = {t_48738, Value(t1_48733), Value((t1_48733 + 0.4))}; call(G.on7_6243, undefined, t92836, uint32_t(3)); }))) {
(void)({ const Value t92837[] = {x_48749, ({ const Value t92838 = V5_48750; ({ const Value t92839[] = {Value(x02_48735)}; invoke(t92838, NM(481), SITE(59668), t92839, uint32_t(1)); }); }), Value(({ Value t92840 = get(V5_48750, NM(8), SITE(59669)); (num(t92840) - (0.05 * num(get(V5_48750, NM(152), SITE(59670))))); })), get(V5_48750, NM(152), SITE(59671)), t_48738, Value(12.0), Value(0.5)}; call(G.sparks2_6062, undefined, t92837, uint32_t(7)); });
}
if (truthy(({ const Value t92841[] = {t_48738, Value((t1_48733 - 0.05)), Value((t1_48733 + 1.1))}; call(G.on7_6243, undefined, t92841, uint32_t(3)); }))) {
{
double q2_48751 = (((num(t_48738) - t1_48733) + 0.05) / 1.15);
(void)({ Value t92845 = ({ const Value t92842 = V5_48750; ({ const Value t92843[] = {Value(x02_48735)}; invoke(t92842, NM(481), SITE(59672), t92843, uint32_t(1)); }); }); double t92846 = ({ Value t92844 = get(V5_48750, NM(8), SITE(59673)); (num(t92844) - (0.1 * num(get(V5_48750, NM(152), SITE(59674))))); }); double t92847 = ((0.5 + q2_48751) * num(get(V5_48750, NM(152), SITE(59675)))); double t92848 = ((0.12 + (0.2 * q2_48751)) * num(get(V5_48750, NM(152), SITE(59676)))); f2046(x_48749, t92845, Value(t92846), Value(t92847), Value(t92848), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_48751)))); });
}
}
return undefined;
}
// at 182244
Value w6478(const Call& c) { Globals& G = *now_; (void)c;   const double half__48819 = num(c.fn->held_()[0]); const Value P15_48815 = c.fn->held_()[1]; const Value X_48817 = c.fn->held_()[2]; const double hit3_48818 = num(c.fn->held_()[3]);  Value t_48824 = c[0]; 
double dx_48825 = f6476(t_48824, hit3_48818); bool second4_48826 = less(t_48824, Value(half__48819), 1); double s2_48827 = (num(t_48824) - half__48819); Value up6_48828 = (second4_48826 ? ({ const Value t92975[] = {Value(s2_48827), Value(2.2), Value(4.2)}; call(G.S37_6242, undefined, t92975, uint32_t(3)); }) : Value(0.0)); bool off3_48829 = (s2_48827 > 3.8); Value lx2_48830 = (second4_48826 ? ({ Value t92979 = ({ const Value t92976[] = {add(get(P15_48815, NM(526), SITE(59786)), Value(2.4)), add(X_48817, Value(1.72)), ({ const Value t92977[] = {Value(s2_48827), Value(0.0), Value(2.0)}; call(G.S37_6242, undefined, t92977, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92976, uint32_t(3)); }); add(t92979, Value((num(({ const Value t92978[] = {Value(s2_48827), Value(4.8), Value(7.0)}; call(G.S37_6242, undefined, t92978, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48831 = Value(array());
if (!second4_48826) {
{
if (less(t_48824, Value(3.8), 1)) {
(void)({ const Value t92980 = M7_48831; ({ const Value t92981[] = {({ Obj* t92982 = object(3); copyInto(t92982, ({ Value t92983 = listed({listed({Value(0.0), Value((num(X_48817) - 3.0)), TX(509)}), listed({Value(5.6), Value((num(X_48817) - 3.0)), TX(1417)}), listed({Value(6.6), Value((num(X_48817) - 3.0)), TX(4244)})}); f6117(t_48824, TX(4729), t92983, Value(object())); })); t92982->put(NM(8), Value(0.0)); t92982->put(NM(370), Value((less(t_48824, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92982}; })}; invoke(t92980, NM(2), SITE(59787), t92981, uint32_t(1)); }); });
}
(void)({ const Value t92984 = M7_48831; ({ const Value t92985[] = {({ Value t92986 = listed({listed({Value(0.0), add(X_48817, Value(1.5)), TX(509)}), listed({Value(2.2), add(X_48817, Value(1.5)), TX(1386)}), listed({Value(4.2), add(X_48817, Value(1.5)), TX(509)}), listed({Value(5.4), add(X_48817, Value(1.3)), TX(1213)})}); f6117(t_48824, TX(4730), t92986, made(SHAPE(273), {Value((-1.0))})); })}; invoke(t92984, NM(2), SITE(59788), t92985, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92987 = M7_48831; ({ const Value t92988[] = {made(SHAPE(1079), {TX(4730), Value((num(get(P15_48815, NM(186), SITE(59789))) - 1.9)), Value(1.0), TX(1238), t_48824}), made(SHAPE(1079), {TX(4729), Value((num(get(P15_48815, NM(186), SITE(59790))) - 1.2)), Value((-1.0)), TX(1239), t_48824}), made(SHAPE(1079), {TX(3637), Value((num(get(P15_48815, NM(186), SITE(59791))) - 2.8)), Value(1.0), TX(1239), add(t_48824, Value(1.0))}), made(SHAPE(1083), {TX(3052), add(lx2_48830, Value(1.25)), Value((-1.0)), TX(2387), t_48824, Value(0.72), Value(1.0), TX(4731)})}; invoke(t92987, NM(2), SITE(59792), t92988, uint32_t(4)); }); });
}
}
return made(SHAPE(1084), {Value(1.0), made(SHAPE(1085), {Value(dx_48825)}), M7_48831, listed({Value(function(w6479, "", 1, {X_48817, Value(dx_48825), t_48824, Value(off3_48829)}, 2))}), made(SHAPE(8), {up6_48828}), listed({Value(function(w6481, "", 1, {P15_48815, t_48824}, 2))}), listed({Value(function(w6482, "", 1, {Value(second4_48826), lx2_48830, t_48824, up6_48828, Value(off3_48829), P15_48815}, 2))}), Value(function(w6488, "fx", 2, {t_48824, Value(hit3_48818), X_48817}, 2))});
}
// view 182371
Value w6518(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48933 = num(c.fn->held_()[0]); const double c22_48934 = num(c.fn->held_()[1]); const Value v_48929 = c.fn->held_()[2]; const Value m3_48931 = c.fn->held_()[3]; const Value G23_48928 = c.fn->held_()[4]; const Value P15_48927 = c.fn->held_()[5];  Value t_48938 = c[0]; 
return (truthy(({ const Value t93189[] = {t_48938, Value(c1_48933), Value(c22_48934)}; call(G.on7_6243, undefined, t93189, uint32_t(3)); })) ? (truthy(v_48929) ? listed({add(element(m3_48931, 0.0), Value(0.05)), element(m3_48931, 1.0), Value(5.2)}) : listed({add(get(G23_48928, NM(186), SITE(59922)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48927, NM(186), SITE(59923)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// planOf2 187677
Value f6774(Value from4_49989, Value moves_49990) { Globals& G = *now_; 
Value P15_49991 = made(SHAPE(1190), {Value(array()), listed({listed({Value((-1.0)), from4_49989})}), listed({listed({Value((-1.0)), from4_49989})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49989, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49992 = Value(0.35); Value v_49993 = from4_49989;
for (Walk t95062(moves_49990); t95062.next();) { const Value t95063 = listOf(t95062.now()); Value what_49995 = element(t95063, 0.0); Value d_49996 = element(t95063, 1.0);
{
Value a2_49997 = ({ const Value t95064[] = {v_49993}; call(G.heapOf_6538, undefined, t95064, uint32_t(1)); }); Value b_49998 = ({ const Value t95065[] = {add(v_49993, d_49996)}; call(G.heapOf_6538, undefined, t95065, uint32_t(1)); }); Value H7_49999 = get(P15_49991, NM(1520), SITE(61214)); bool big4_50000 = (std::fabs(num(d_49996)) >= G.PACK_6525); double cross6_50001 = ({ Value t95066 = get(b_49998, NM(2512), SITE(61215)); (num(t95066) - num(get(a2_49997, NM(2512), SITE(61216)))); }); double notes_50002 = Jmin(5.0, std::ceil((std::fabs(num(d_49996)) / 400.0))); Value some2_50003 = ((std::fabs(num(d_49996)) < 100.0) ? TX(4927) : Value(notes_50002)); Value half6_50004 = ((std::fabs(cross6_50001) > 4.0) ? TX(2213) : TX(510)); Value stack4_50005 = (equal(half6_50004, TX(2213)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_50001 > 0.0) ? b_49998 : a2_49997), NM(2512), SITE(61217))), 10.0)))))})); Value t0_50006 = T6_49992;
Box* t_50007 = box(T6_49992);
if ((less(v_49993, Value(0.0), 2) && less(add(v_49993, d_49996), Value(0.0), 1))) {
{
(void)({ const Value t95067 = get(P15_49991, NM(278), SITE(61218)); ({ const Value t95068[] = {listed({t_50007->v, Value(0.0)})}; invoke(t95067, NM(2), SITE(61219), t95068, uint32_t(1)); }); });
(void)({ const Value t95069 = get(P15_49991, NM(2358), SITE(61220)); ({ const Value t95070[] = {listed({add(t_50007->v, Value(0.3)), TX(4709), Value((-6.0)), Value(0.8)})}; invoke(t95069, NM(2), SITE(61221), t95070, uint32_t(1)); }); });
(void)(t_50007->v = add(t_50007->v, Value(0.25)));
}
}
Value go4_50008 = Value(function(w6775, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_50007), 0), H7_49999}, 2));
(void)({ const Value t95071 = H7_49999; ({ const Value t95072[] = {({ Arr* t95073 = array(3); t95073->push(t_50007->v); spread(t95073, G.OFF5_6531); t95073->push((less(d_49996, Value(0.0), 1) ? (((cross6_50001 > 0.0) && big4_50000) ? half6_50004 : some2_50003) : Value(0.0))); Value{t95073}; })}; invoke(t95071, NM(2), SITE(61222), t95072, uint32_t(1)); }); });
if ((less(d_49996, Value(0.0), 1) && big4_50000)) {
{
if ((cross6_50001 > 0.0)) {
{
(void)({ Arr* t95074 = array(3); spread(t95074, stack4_50005); t95074->push(Value(0.0)); t95074->push(Value(0.5)); const Value t95074r = call(go4_50008, undefined, t95074->a, uint32_t(t95074->n)); keep(t95074); t95074r; });
(void)f6776(Value(({ Value t95075 = get(b_49998, NM(2512), SITE(61223)); (num(t95075) * G.PACK_6525); })), TX(1124), P15_49991, t_50007);
}
}
(void)({ const Value t95076[] = {Value(G.TIN6_6529), Value(0.25), Value(0.0), Value(0.3)}; call(go4_50008, undefined, t95076, uint32_t(4)); });
(void)f6776(add(v_49993, d_49996), TX(1143), P15_49991, t_50007);
}
} else {
if (less(d_49996, Value(0.0), 1)) {
{
(void)({ const Value t95077[] = {Value(G.TIN6_6529), Value(0.27), some2_50003}; call(go4_50008, undefined, t95077, uint32_t(3)); });
(void)({ const Value t95078[] = {Value(G.TIN6_6529), Value(0.215), Value(0.0), Value(0.14)}; call(go4_50008, undefined, t95078, uint32_t(4)); });
(void)({ Value t95080 = ((cross6_50001 > 0.0) ? Value((({ Value t95079 = get(b_49998, NM(2512), SITE(61224)); (num(t95079) * G.PACK_6525); }) - 1.0)) : add(v_49993, d_49996)); f6776(t95080, (equal(some2_50003, TX(4927)) ? TX(1409) : TX(1143)), P15_49991, t_50007); });
if ((cross6_50001 > 0.0)) {
{
(void)({ const Value t95081[] = {Value(G.TIN6_6529), Value(0.2), TX(510), Value(0.16)}; call(go4_50008, undefined, t95081, uint32_t(4)); });
(void)f6776(({ double t95083 = ({ Value t95082 = get(a2_49997, NM(2512), SITE(61225)); (num(t95082) * G.PACK_6525); }); add(Value(t95083), get(b_49998, NM(1538), SITE(61226))); }), TX(1143), P15_49991, t_50007);
(void)({ Arr* t95084 = array(3); spread(t95084, stack4_50005); t95084->push(Value(0.0)); t95084->push(Value(0.34)); const Value t95084r = call(go4_50008, undefined, t95084->a, uint32_t(t95084->n)); keep(t95084); t95084r; });
(void)f6776(add(v_49993, d_49996), TX(1124), P15_49991, t_50007);
}
}
}
} else {
if (truthy(({ const bool t95085 = (cross6_50001 < 0.0); !t95085 ? Value(t95085) : get(a2_49997, NM(2512), SITE(61227)); }))) {
{
(void)({ Arr* t95086 = array(3); spread(t95086, stack4_50005); t95086->push((big4_50000 ? half6_50004 : TX(510))); t95086->push(Value(0.5)); const Value t95086r = call(go4_50008, undefined, t95086->a, uint32_t(t95086->n)); keep(t95086); t95086r; });
(void)f6776(({ Value t95088 = get(a2_49997, NM(1538), SITE(61228)); add(t95088, Value(({ Value t95087 = get(b_49998, NM(2512), SITE(61229)); (num(t95087) * G.PACK_6525); }))); }), TX(1124), P15_49991, t_50007);
(void)({ const Value t95089[] = {Value(G.TIN6_6529), Value(0.24), (big4_50000 ? half6_50004 : Value(notes_50002)), Value(0.34)}; call(go4_50008, undefined, t95089, uint32_t(4)); });
(void)f6776(add(v_49993, d_49996), TX(1143), P15_49991, t_50007);
}
} else {
{
(void)({ const Value t95090[] = {Value(G.TIN6_6529), Value(0.27), Value(0.0)}; call(go4_50008, undefined, t95090, uint32_t(3)); });
(void)({ const Value t95091[] = {Value(G.TIN6_6529), Value(0.205), (less(get(a2_49997, NM(296), SITE(61230)), Value(0.0), 1) ? some2_50003 : Value(0.0)), Value(0.14)}; call(go4_50008, undefined, t95091, uint32_t(4)); });
(void)({ Value t95092 = add(v_49993, d_49996); f6776(t95092, (equal(some2_50003, TX(4927)) ? TX(1409) : TX(1143)), P15_49991, t_50007); });
(void)({ const Value t95093[] = {Value(G.TIN6_6529), Value(0.27), (less(get(a2_49997, NM(296), SITE(61231)), Value(0.0), 1) ? some2_50003 : Value(0.0)), Value(0.12)}; call(go4_50008, undefined, t95093, uint32_t(4)); });
}
}
}
}
(void)({ const Value t95094 = get(P15_49991, NM(2350), SITE(61232)); ({ const Value t95095[] = {listed({element(({ const Value t95096 = get(P15_49991, NM(754), SITE(61233)); ({ const Value t95097[] = {Value((-1.0))}; invoke(t95096, NM(81), SITE(61234), t95097, uint32_t(1)); }); }), 0.0), add(v_49993, d_49996)})}; invoke(t95094, NM(2), SITE(61235), t95095, uint32_t(1)); }); });
(void)({ Arr* t95098 = array(3); spread(t95098, G.OFF5_6531); t95098->push(Value(0.0)); t95098->push(Value(0.4)); const Value t95098r = call(go4_50008, undefined, t95098->a, uint32_t(t95098->n)); keep(t95098); t95098r; });
(void)({ const Value t95099 = get(P15_49991, NM(425), SITE(61236)); ({ const Value t95100[] = {listed({t0_50006, what_49995})}; invoke(t95099, NM(2), SITE(61237), t95100, uint32_t(1)); }); });
(void)({ const Value t95101 = get(P15_49991, NM(2222), SITE(61238)); ({ const Value t95102[] = {listed({add(t0_50006, Value(0.1)), what_49995, d_49996})}; invoke(t95101, NM(2), SITE(61239), t95102, uint32_t(1)); }); });
(void)({ const Value t95103 = get(P15_49991, NM(2358), SITE(61240)); ({ const Value t95104[] = {listed({add(t0_50006, Value(0.2)), TX(4714), Value((-9.0)), Value(0.4)})}; invoke(t95103, NM(2), SITE(61241), t95104, uint32_t(1)); }); });
(void)(v_49993 = add(v_49993, d_49996));
if ((less(v_49993, Value(0.0), 2) && ((num(v_49993) - num(d_49996)) > 0.0))) {
{
(void)({ const Value t95105 = get(P15_49991, NM(278), SITE(61242)); ({ const Value t95106[] = {listed({t_50007->v, Value(1.0)})}; invoke(t95105, NM(2), SITE(61243), t95106, uint32_t(1)); }); });
(void)({ const Value t95107 = get(P15_49991, NM(2358), SITE(61244)); ({ const Value t95108[] = {listed({add(t_50007->v, Value(0.36)), TX(4709), Value((-2.0)), Value(0.85)})}; invoke(t95107, NM(2), SITE(61245), t95108, uint32_t(1)); }); });
(void)({ const Value t95109 = add(t_50007->v, Value(0.45)); set(P15_49991, NM(2513), t95109, SITE(61246)); t95109; });
}
}
(void)(T6_49992 = add(t_50007->v, Value(0.04)));
}
}
double f3_49994 = Jmin(1.0, (6.4 / num(T6_49992)));
for (Walk t95110(listed({TX(4928), TX(4929), TX(4930), TX(3025), TX(4931), TX(4932), TX(4933)})); t95110.next();) { Value k_50016 = t95110.now();
for (Walk t95111(element(P15_49991, k_50016)); t95111.next();) { Value q2_50017 = t95111.now();
if (less(element(q2_50017, 0.0), Value(0.0), 1)) {
(void)({ const Value t95112 = q2_50017; const Value t95113 = Value(0.0); const Value t95114 = element(t95112, t95113); const double t95115 = (num(t95114) * f3_49994); put(t95112, t95113, Value(t95115)); t95115; });
}
}
}
if (truthy(get(P15_49991, NM(2513), SITE(61247)))) {
(void)({ const Value t95116 = P15_49991; const Value t95118 = get(t95116, NM(2513), SITE(61248)); const double t95119 = (num(t95118) * f3_49994); set(t95116, NM(2513), Value(t95119), SITE(61249)); t95119; });
}
(void)({ const double t95121 = ({ double t95120 = (num(T6_49992) * f3_49994); (t95120 + (truthy(get(P15_49991, NM(2513), SITE(61250))) ? 3.0 : 0.9)); }); set(P15_49991, NM(101), Value(t95121), SITE(61251)); t95121; });
return P15_49991;
}
// function 192735
Value w6814(const Call& c) { (void)c;   const Value o_50183 = c.fn->held_()[0];  Value q3_50184 = c[0]; 
return Value(({ Value t95549 = get(get(q3_50184, NM(425), SITE(61556)), NM(91), SITE(61557)); equal(t95549, get(get(o_50183, NM(425), SITE(61558)), NM(91), SITE(61559))); }));
}
// function 195194
Value w6849(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50304 = c[0]; 
return Value(({ Value t96050 = element(s2_50304, 1.0); less(t96050, add(get(get(get(G.S43_6810, NM(1146), SITE(62141)), NM(1565), SITE(62142)), NM(1853), SITE(62143)), Value(3.0)), 2); }));
}
// callCareer 197314
Value f6887(Value g_50401, Value i_50402, Value j_50403) { Globals& G = *now_; 
if (truthy(g_50401)) {
return ({ const Value t96609 = G.pa_6792; ({ const Value t96610[] = {({ const Value t96611 = element(G.CRANK_7136, g_50401); !t96611.none() ? t96611 : Value(1.0); }), Value(0.3), g_50401}; invoke(t96609, NM(1182), SITE(62712), t96610, uint32_t(3)); }); });
}
if (looseEqual(i_50402, null)) {
return undefined;
}
(void)({ const Value t96612 = G.pa_6792; ({ const Value t96613[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96614[] = {i_50402}; call(G.engineOf_128, undefined, t96614, uint32_t(1)); }))}; invoke(t96612, NM(1182), SITE(62713), t96613, uint32_t(4)); }); });
if (!looseEqual(j_50403, null)) {
(void)({ const Value t96615 = G.pa_6792; ({ const Value t96616[] = {Value(1.0), Value(0.3), TX(5103), add(TX(2744), ({ const Value t96617[] = {j_50403}; call(G.engineOf_128, undefined, t96617, uint32_t(1)); }))}; invoke(t96615, NM(1182), SITE(62714), t96616, uint32_t(4)); }); });
}
return undefined;
}
Value w6887(const Call& c) { (void)c;  return Value(f6887(c[0], c[1], c[2])); }
// back 89
Value w6964(const Call& c) { (void)c; Value self = c.self;    Value kind3_50616 = c[0]; Value v_50617 = c[1]; 
const Value t98043 = listOf(element(get(self, NM(779), SITE(64328)), kind3_50616)); Value k_50618 = element(t98043, 0.0); Value t98044 = element(t98043, 2.0); if (t98044.undef()) t98044 = Value(0.0); Value p_50619 = t98044;
return Value(((num(v_50617) - num(p_50619)) / num(k_50618)));
}
// dynoGrid 114
Value w6966(const Call& c) { (void)c;     Value idle5_50625 = c[0]; Value redline_50626 = c[1]; Value t98057 = c[2]; if (t98057.undef()) t98057 = Value(1.0); Value limiter_50627 = t98057; Value t98058 = c[3]; if (t98058.undef()) t98058 = Value(22.0); Value n3_50628 = t98058; 
double a2_50629 = ({ double t98059 = (num(idle5_50625) * 1.3); Jmax(t98059, (num(redline_50626) * 0.2)); }); double b_50630 = (num(redline_50626) * Jmax(1.0, Jmin(num(limiter_50627), 1.2)));
return ({ const Value t98060 = global(NM(122), SITE(64331)); ({ const Value t98061[] = {made(SHAPE(6), {n3_50628}), Value(function(w6967, "", 2, {Value(a2_50629), Value(b_50630), n3_50628}, 2))}; invoke(t98060, NM(123), SITE(64332), t98061, uint32_t(2)); }); });
}
// passOn 323
Value w6979(const Call& c) { (void)c;     Value F6_50665 = c[0]; 
for (Walk t98257(listed({TX(5109), TX(5110), TX(5111), TX(5112), TX(4714), TX(5381)})); t98257.next();) { Value k_50666 = t98257.now();
(void)({ const Value t98258 = get(F6_50665, NM(888), SITE(64527)); ({ const Value t98259[] = {k_50666, Value(function(w6980, "", 1, {F6_50665, k_50666}, 2))}; invoke(t98258, NM(2572), SITE(64528), t98259, uint32_t(2)); }); });
}
return undefined;
}
// function 1117
Value w7112(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_51131 = num(c.fn->held_()[0]); const double foot8_51135 = num(c.fn->held_()[1]); const Value b_51151 = c.fn->held_()[2]; const double fs_51134 = num(c.fn->held_()[3]); const double over25_51136 = num(c.fn->held_()[4]); const Value cw_51130 = c.fn->held_()[5]; const Value row9_51129 = c.fn->held_()[6]; const Value h4_51127 = c.fn->held_()[7]; const double L5_51128 = num(c.fn->held_()[8]); const Value w_51126 = c.fn->held_()[9]; const double y02_51132 = num(c.fn->held_()[10]);  Value c2_51152 = c[0]; Value i_51153 = c[1]; 
const Value t99329 = listOf(f7107(i_51153, row9_51129, cw_51130, h4_51127, ch2_51131, L5_51128, w_51126, y02_51132)); Value px3_51154 = element(t99329, 0.0); Value py2_51155 = element(t99329, 1.0); double y_51156 = (num(add(py2_51155, Value(ch2_51131))) - foot8_51135);
(void)({ const Value t99330[] = {b_51151, element(c2_51152, 1.0), px3_51154, Value(((y_51156 - (fs_51134 * 0.82)) - over25_51136)), Value(13.0)}; call(G.label_60, undefined, t99330, uint32_t(5)); });
(void)({ const Value t99332 = ({ const Value t99331[] = {Value(12.0)}; call(G.F_31, undefined, t99331, uint32_t(1)); }); set(b_51151, NM(26), t99332, SITE(65566)); t99332; });
(void)({ const Value t99333 = get(G.C_30, NM(215), SITE(65567)); set(b_51151, NM(27), t99333, SITE(65568)); t99333; });
(void)({ const Value t99334 = TX(9); set(b_51151, NM(31), t99334, SITE(65569)); t99334; });
(void)({ const Value t99335 = b_51151; ({ const Value t99336[] = {element(c2_51152, 2.0), Value((num(add(px3_51154, cw_51130)) - 2.0)), Value((y_51156 - 6.0))}; invoke(t99335, NM(33), SITE(65570), t99336, uint32_t(3)); }); });
(void)({ const Value t99337 = TX(13); set(b_51151, NM(31), t99337, SITE(65571)); t99337; });
(void)({ const Value t99338 = get(G.C_30, NM(49), SITE(65572)); set(b_51151, NM(27), t99338, SITE(65573)); t99338; });
(void)({ const Value t99339 = b_51151; ({ const Value t99340[] = {px3_51154, Value(y_51156), cw_51130, Value(2.0)}; invoke(t99339, NM(46), SITE(65574), t99340, uint32_t(4)); }); });
{ double k_51157 = 0.0;
for (; (k_51157 <= 10.0); (k_51157 = (k_51157 + 1.0))) {
{
(void)({ const Value t99342 = (truthy(Jmod(k_51157, 5.0)) ? TX(5438) : TX(2926)); set(b_51151, NM(27), t99342, SITE(65575)); t99342; });
(void)({ const Value t99343 = b_51151; ({ const Value t99344[] = {add(px3_51154, Value((({ double t99345 = (num(cw_51130) - 1.0); (t99345 * k_51157); }) / 10.0))), Value((y_51156 + 2.0)), Value(1.0), Value((truthy(Jmod(k_51157, 5.0)) ? 2.0 : 4.0))}; invoke(t99343, NM(46), SITE(65576), t99344, uint32_t(4)); }); });
}
} }
return undefined;
}
// Y 1341
Value w7138(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51305 = num(c.fn->held_()[0]); const double H7_51306 = num(c.fn->held_()[1]);  Value v_51320 = c[0]; 
return Value((base11_51305 - (num(({ const Value t99727[] = {Value((num(v_51320) / num(get(self, NM(13), SITE(65891)))))}; call(G.clamp_34, undefined, t99727, uint32_t(1)); })) * H7_51306)));
}
// function 1643
Value w7184(const Call& c) { (void)c;   const Value p_51552 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1];  const Value t100132 = listOf(c[0]); Value n3_51565 = element(t100132, 0.0); Value s2_51566 = element(t100132, 1.0); Value f3_51567 = element(t100132, 2.0); Value c2_51568 = element(t100132, 3.0); Value i_51569 = c[1]; 
double y_51570 = ((-53.0) + (num(i_51569) * 21.5));
(void)({ const Value t100133 = p_51552; ({ const Value t100134[] = {n3_51565, Value(60.0), Value(y_51570), Value(8.0), TX(5573), made(SHAPE(1306), {TX(13), Value(40.0), Value(1.0)})}; invoke(t100133, NM(39), SITE(66199), t100134, uint32_t(6)); }); });
(void)({ const Value t100135 = p_51552; ({ const Value t100136[] = {s2_51566, Value(138.0), Value(y_51570), Value(9.6), TX(5571), made(SHAPE(1307), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t100135, NM(39), SITE(66200), t100136, uint32_t(6)); }); });
(void)({ const Value t100137 = p_51552; ({ const Value t100138[] = {Value(60.0), Value((y_51570 + 6.0)), Value(78.0), Value(6.0), TX(5572)}; invoke(t100137, NM(120), SITE(66201), t100138, uint32_t(5)); }); });
(void)({ const Value t100139 = p_51552; ({ const Value t100140[] = {Value(60.0), Value((y_51570 + 6.0)), Value((78.0 * num(({ const Value t100141[] = {f3_51567}; call(clamp67_51412, undefined, t100141, uint32_t(1)); })))), Value(6.0), c2_51568}; invoke(t100139, NM(120), SITE(66202), t100140, uint32_t(5)); }); });
return undefined;
}
// max 1714
Value w7187(const Call& c) { (void)c;     Value r4_51592 = c[0]; 
return Value(((std::ceil(((num(r4_51592) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2884
Value w7277(const Call& c) { (void)c; Value self = c.self;  const Value U2_51421 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value SANS3_51424 = c.fn->held_()[2];  Value p_52235 = c[0]; Value S44_52236 = c[1]; Value D11_52237 = c[2]; 
Value Y_52238 = TX(5959); Value A3_52239 = TX(5960); Value W9_52240 = TX(2684);
(void)({ const Value t101935 = p_52235; ({ const Value t101936[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t101937 = p_52235; ({ const Value t101938[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5694), TX(5961), TX(5962)}; invoke(t101937, NM(335), SITE(67245), t101938, uint32_t(7)); }); }), TX(5595), Value(1.2)}; invoke(t101935, NM(488), SITE(67246), t101936, uint32_t(8)); }); });
for (Walk t101939(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t101939.next();) { const Value t101940 = listOf(t101939.now()); Value a2_52247 = element(t101940, 0.0); Value b_52248 = element(t101940, 1.0);
(void)({ const Value t101941 = p_52235; ({ const Value t101942[] = {a2_52247, b_52248, Value(3.8), add(a2_52247, b_52248)}; invoke(t101941, NM(2759), SITE(67247), t101942, uint32_t(4)); }); });
}
(void)({ const Value t101943 = p_52235; ({ const Value t101944[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t101945 = p_52235; ({ const Value t101946[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5963), TX(5645)}; invoke(t101945, NM(335), SITE(67248), t101946, uint32_t(6)); }); })}; invoke(t101943, NM(349), SITE(67249), t101944, uint32_t(4)); }); });
(void)({ const Value t101947 = p_52235; ({ const Value t101948[] = {Value(76.0), Value(2.0), Value(91.0), TX(5604)}; invoke(t101947, NM(349), SITE(67250), t101948, uint32_t(4)); }); });
(void)({ const Value t101949 = p_52235; ({ const Value t101950[] = {Value(76.0), Value(2.0), Value(88.0), TX(5519), TX(5890)}; invoke(t101949, NM(930), SITE(67251), t101950, uint32_t(5)); }); });
(void)({ const Value t101951 = p_52235; ({ const Value t101952[] = {S44_52236, get(S44_52236, NM(24), SITE(67252)), get(S44_52236, NM(130), SITE(67253)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101951, NM(1121), SITE(67254), t101952, uint32_t(6)); }); });
(void)({ const Value t101953 = p_52235; ({ const Value t101954[] = {S44_52236, Value(84.0), made(SHAPE(1326), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_52238, Y_52238, TX(5965)}), Value(5.0), TX(5795)})}; invoke(t101953, NM(2748), SITE(67255), t101954, uint32_t(3)); }); });
(void)({ const Value t101955 = p_52235; ({ const Value t101956[] = {S44_52236, Value(60.0), Value(17.0), Y_52238, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.14), Value(1.0)}), TX(5892)})}; invoke(t101955, NM(2749), SITE(67256), t101956, uint32_t(5)); }); });
(void)({ const Value t101957 = p_52235; ({ const Value t101958[] = {add(TX(5584), get(S44_52236, NM(2750), SITE(67257))), Value(76.0), Value((-26.0)), Value(7.0), TX(5966), made(SHAPE(1301), {Value(54.0)})}; invoke(t101957, NM(440), SITE(67258), t101958, uint32_t(6)); }); });
(void)({ const Value t101959 = p_52235; ({ const Value t101960[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5967), TX(5968), Value(1.0)}; invoke(t101959, NM(154), SITE(67259), t101960, uint32_t(8)); }); });
if (!truthy(get(p_52235, NM(2349), SITE(67260)))) {
(void)({ const Value t101961 = p_52235; ({ const Value t101962[] = {get(U2_51421, NM(126), SITE(67261)), Value(100.0), Value(62.0), Value(6.4), TX(5969), made(SHAPE(186), {Value(5.0)})}; invoke(t101961, NM(440), SITE(67262), t101962, uint32_t(6)); }); });
}
(void)({ const Value t101963 = p_52235; ({ const Value t101964[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t101965 = p_52235; ({ const Value t101966[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5963), TX(5645)}; invoke(t101965, NM(335), SITE(67263), t101966, uint32_t(6)); }); })}; invoke(t101963, NM(349), SITE(67264), t101964, uint32_t(4)); }); });
(void)({ const Value t101967 = p_52235; ({ const Value t101968[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5604)}; invoke(t101967, NM(349), SITE(67265), t101968, uint32_t(4)); }); });
(void)({ const Value t101969 = p_52235; ({ const Value t101970[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5519), TX(5890)}; invoke(t101969, NM(930), SITE(67266), t101970, uint32_t(5)); }); });
{ double k_52249 = 0.0;
for (; (k_52249 <= 20.0); (k_52249 = (k_52249 + 1.0))) {
{
Value w_52250 = ({ const Value t101972[] = {Value(((-60.0) + (12.0 * k_52249)))}; call(clk2_51410, undefined, t101972, uint32_t(1)); }); double c2_52251 = std::cos(num(w_52250)); double s2_52252 = std::sin(num(w_52250)); bool b_52253 = (Jmod(k_52249, 5.0) == 0.0);
(void)({ const Value t101973 = p_52235; ({ const Value t101974[] = {((k_52249 > 13.0) ? TX(5964) : A3_52239), Value((b_52253 ? 2.8 : 1.2)), Value(((-120.0) + (c2_52251 * 49.0))), Value(((-30.0) + (s2_52252 * 49.0))), Value(((-120.0) + (c2_52251 * (b_52253 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_52252 * (b_52253 ? 40.0 : 44.0))))}; invoke(t101973, NM(49), SITE(67267), t101974, uint32_t(6)); }); });
if (b_52253) {
(void)({ const Value t101975 = p_52235; ({ const Value t101976[] = {({ Value t101977 = listed({TX(10), TX(5970), TX(4905), TX(5971), TX(5972)}); element(t101977, (k_52249 / 5.0)); }), Value(((-120.0) + (c2_52251 * 29.0))), Value(((-30.0) + (s2_52252 * 29.0))), Value(11.0), A3_52239, ({ Obj* t101978 = object(2); copyInto(t101978, SANS3_51424); t101978->put(NM(1961), Value(20.0)); Value{t101978}; })}; invoke(t101975, NM(2747), SITE(67268), t101976, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101979 = p_52235; ({ const Value t101980[] = {TX(3365), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5973)}; invoke(t101979, NM(440), SITE(67269), t101980, uint32_t(5)); }); });
for (Walk t101981(listed({listed({Value((-150.0)), Value(5.0), TX(5495)}), listed({Value((-92.0)), Value(5.0), TX(5974)})})); t101981.next();) { const Value t101982 = listOf(t101981.now()); Value x_52254 = element(t101982, 0.0); Value n3_52255 = element(t101982, 1.0); Value l_52256 = element(t101982, 2.0);
{
(void)({ const Value t101983 = p_52235; ({ const Value t101984[] = {x_52254, Value(62.0), Value(27.0), ({ const Value t101985 = p_52235; ({ const Value t101986[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5963), TX(5645)}; invoke(t101985, NM(335), SITE(67270), t101986, uint32_t(6)); }); })}; invoke(t101983, NM(349), SITE(67271), t101984, uint32_t(4)); }); });
(void)({ const Value t101987 = p_52235; ({ const Value t101988[] = {x_52254, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1330), {n3_52255, l_52256, W9_52240, TX(5544), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t101987, NM(589), SITE(67272), t101988, uint32_t(6)); }); });
}
}
(void)({ const Value t101989 = p_52235; ({ const Value t101990[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101989, NM(488), SITE(67273), t101990, uint32_t(8)); }); });
(void)f7278(TX(5975), Value((-44.0)), Value((-42.0)), 38.0, p_52235);
for (Walk t101991(get(self, NM(207), SITE(67274))); t101991.next();) { const Value t101992 = listOf(t101991.now()); Value x_52257 = element(t101992, 0.0); Value y_52258 = element(t101992, 1.0); Value s2_52259 = element(t101992, 3.0);
(void)f7278(s2_52259, x_52257, add(y_52258, Value(15.4)), 38.0, p_52235);
}
(void)({ const Value t101993 = p_52235; ({ const Value t101994[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101993, NM(488), SITE(67275), t101994, uint32_t(8)); }); });
return undefined;
}
// back 3252
Value w7310(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52471 = c[0]; Value S44_52472 = c[1]; Value D11_52473 = c[2]; 
Value W9_52474 = TX(6047); Value st6_52475 = made(SHAPE(1271), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102518 = p_52471; ({ const Value t102519[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102520 = p_52471; ({ const Value t102521[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5837), TX(5988), TX(5985)}; invoke(t102520, NM(335), SITE(67574), t102521, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102518, NM(509), SITE(67575), t102519, uint32_t(5)); }); });
(void)({ const Value t102522 = p_52471; ({ const Value t102523[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5699), TX(5517), Value(1.2)}; invoke(t102522, NM(509), SITE(67576), t102523, uint32_t(5)); }); });
for (Walk t102524(listed({Value((-1.0)), Value(1.0)})); t102524.next();) { Value s2_52476 = t102524.now();
{
double X_52477 = (num(s2_52476) * 147.0);
(void)({ const Value t102525 = p_52471; ({ const Value t102526[] = {Value((X_52477 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102527 = p_52471; ({ const Value t102528[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6021), TX(6048), TX(6049)}; invoke(t102527, NM(335), SITE(67577), t102528, uint32_t(7)); }); }), TX(1916), Value(1.0)}; invoke(t102525, NM(488), SITE(67578), t102526, uint32_t(8)); }); });
(void)({ const Value t102529 = p_52471; ({ const Value t102530[] = {Value(X_52477), Value((-32.0)), Value(18.6), TX(5527)}; invoke(t102529, NM(349), SITE(67579), t102530, uint32_t(4)); }); });
(void)({ const Value t102531 = p_52471; ({ const Value t102532[] = {Value(X_52477), Value((-32.0)), Value(17.6), Value(1.4), TX(6050)}; invoke(t102531, NM(48), SITE(67580), t102532, uint32_t(5)); }); });
{ double k_52478 = (-2.0);
for (; (k_52478 <= 2.0); (k_52478 = (k_52478 + 1.0))) {
{
double h4_52479 = std::sqrt((256.0 - (({ double t102534 = k_52478; (t102534 * k_52478); }) * 36.0)));
(void)({ const Value t102535 = p_52471; ({ const Value t102536[] = {TX(6024), Value(2.0), Value((X_52477 - (h4_52479 * 0.96))), Value((((-32.0) + (k_52478 * 6.0)) - 3.0)), Value((X_52477 + (h4_52479 * 0.96))), Value((((-32.0) + (k_52478 * 6.0)) + 3.0))}; invoke(t102535, NM(49), SITE(67581), t102536, uint32_t(6)); }); });
}
} }
(void)({ const Value t102537 = p_52471; ({ const Value t102538[] = {Value(X_52477), Value(36.0), Value(20.0), TX(5597)}; invoke(t102537, NM(349), SITE(67582), t102538, uint32_t(4)); }); });
(void)({ const Value t102539 = p_52471; ({ const Value t102540[] = {Value(X_52477), Value(36.0), Value(19.4), Value(1.0), TX(6051)}; invoke(t102539, NM(48), SITE(67583), t102540, uint32_t(5)); }); });
(void)({ const Value t102541 = p_52471; ({ const Value t102542[] = {Value((X_52477 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102543 = p_52471; ({ const Value t102544[] = {Value((X_52477 - 5.0)), Value(0.0), Value((X_52477 + 5.0)), Value(0.0), TX(6052), TX(6053)}; invoke(t102543, NM(335), SITE(67584), t102544, uint32_t(6)); }); })}; invoke(t102541, NM(488), SITE(67585), t102542, uint32_t(6)); }); });
(void)({ const Value t102545 = p_52471; ({ const Value t102546[] = {TX(6054), Value(1.8), Value(X_52477), Value(20.0), Value(X_52477), Value(28.0)}; invoke(t102545, NM(49), SITE(67586), t102546, uint32_t(6)); }); });
(void)({ const Value t102547 = p_52471; ({ const Value t102548[] = {(less(s2_52476, Value(0.0), 0) ? TX(6055) : TX(6056)), Value(X_52477), Value(66.0), Value(6.0), TX(6057), made(SHAPE(1301), {Value(34.0)})}; invoke(t102547, NM(440), SITE(67587), t102548, uint32_t(6)); }); });
}
}
(void)({ const Value t102549[] = {p_52471, Value((-54.0)), Value(12.0), Value(52.0), f7163(D11_52473, TOP17_51432, bodyOf3_51422), made(SHAPE(1325), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52475, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51440, undefined, t102549, uint32_t(6)); });
(void)({ const Value t102550 = p_52471; ({ const Value t102551[] = {get(U2_51421, NM(126), SITE(67588)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6058)}; invoke(t102550, NM(440), SITE(67589), t102551, uint32_t(5)); }); });
(void)({ const Value t102552 = p_52471; ({ const Value t102553[] = {S44_52472, get(S44_52472, NM(24), SITE(67590)), get(S44_52472, NM(130), SITE(67591)), Value(47.6), Value(4.6), TX(6059)}; invoke(t102552, NM(1121), SITE(67592), t102553, uint32_t(6)); }); });
(void)({ const Value t102554 = p_52471; ({ const Value t102555[] = {S44_52472, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52474, W9_52474, W9_52474}), TX(6060)})}; invoke(t102554, NM(2748), SITE(67593), t102555, uint32_t(3)); }); });
(void)({ const Value t102556 = p_52471; ({ const Value t102557[] = {S44_52472, Value(34.6), Value(11.0), W9_52474, made(SHAPE(1298), {st6_52475, TX(6061)})}; invoke(t102556, NM(2749), SITE(67594), t102557, uint32_t(5)); }); });
(void)({ const Value t102558 = p_52471; ({ const Value t102559[] = {add(add(TX(5534), get(S44_52472, NM(2750), SITE(67595))), TX(2829)), Value(54.0), Value((-8.0)), Value(6.0), TX(6058), made(SHAPE(1301), {Value(44.0)})}; invoke(t102558, NM(440), SITE(67596), t102559, uint32_t(6)); }); });
(void)({ const Value t102560 = get(self, NM(1262), SITE(67597)); ({ const Value t102561[] = {Value(function(w7311, "", 2, {clk2_51410, p_52471, W9_52474}, 2))}; invoke(t102560, NM(21), SITE(67598), t102561, uint32_t(1)); }); });
(void)({ const Value t102562 = p_52471; ({ const Value t102563[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5597), TX(5701), Value(0.8)}; invoke(t102562, NM(488), SITE(67599), t102563, uint32_t(8)); }); });
return undefined;
}
// q2 6288
Value w7554(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53851 = c.fn->held_()[0];  Value i_53857 = c[0]; Value f3_53858 = c[1]; 
return ({ const Value t106085 = p_53851; ({ Arr* t106086 = array(5); spread(t106086, element(get(self, NM(552), SITE(69846)), i_53857)); t106086->push(Value((-120.0))); t106086->push(Value(120.0)); t106086->push(f3_53858); t106086->push(TX(5984)); const Value t106086r = invoke(t106085, NM(2753), SITE(69847), t106086->a, uint32_t(t106086->n)); keep(t106086); t106086r; }); });
}
// draw 7048
Value w7639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54229 = c[0]; Value o_54230 = c[1]; Value dt_54231 = c[2]; 
if (truthy(({ const Value t107139 = get(self, NM(1146), SITE(70624)); !truthy(t107139) ? t107139 : Value((({ Value t107137 = get(self, NM(555), SITE(70625)); !equal(t107137, get(self, NM(830), SITE(70626))); }) || ({ Value t107138 = get(self, NM(2780), SITE(70627)); !equal(t107138, get(self, NM(424), SITE(70628))); }))); }))) {
(void)({ const Value t107140 = self; ({ const Value t107141[] = {get(self, NM(1146), SITE(70629)), get(self, NM(2779), SITE(70630))}; invoke(t107140, NM(2538), SITE(70631), t107141, uint32_t(2)); }); });
}
Value x_54232 = ({ const Value t107142 = get(self, NM(103), SITE(70632)); invoke(t107142, NM(1293), SITE(70633), nullptr, uint32_t(0)); });
{
bool on15_54270 = !!truthy(get(t_54229, NM(449), SITE(70634)));
if ((on15_54270 && !truthy(get(self, NM(220), SITE(70635))))) {
(void)({ const double t107143 = 1.5; set(self, NM(639), Value(t107143), SITE(70636)); t107143; });
}
(void)({ const bool t107144 = on15_54270; set(self, NM(220), Value(t107144), SITE(70637)); t107144; });
if (less(get(self, NM(639), SITE(70638)), Value(0.0), 1)) {
(void)({ const Value t107145 = self; const Value t107147 = get(t107145, NM(639), SITE(70639)); const double t107148 = (num(t107147) - num(dt_54231)); set(t107145, NM(639), Value(t107148), SITE(70640)); t107148; });
}
}
if ((!truthy(x_54232) || !truthy(get(self, NM(1146), SITE(70641))))) {
return undefined;
}
Value D11_54233 = get(self, NM(473), SITE(70642)); Value S44_54234 = get(self, NM(863), SITE(70643)); Value red_54235 = get(S44_54234, NM(24), SITE(70644)); Value want_54236 = ({ const Value t107149 = get(o_54230, NM(22), SITE(70645)); truthy(t107149) ? t107149 : TX(195); }); bool help_54237 = (!equal(get(o_54230, NM(189), SITE(70646)), Value(false)) && !equal(want_54236, TX(3561))); Value kind3_54238 = (!help_54237 ? TX(3561) : (equal(want_54236, TX(195)) ? get(D11_54233, NM(459), SITE(70647)) : want_54236)); bool row9_54239 = (!equal(kind3_54238, TX(3561)) && !equal(kind3_54238, TX(1297))); Value best2_54240 = (less(get(t_54229, NM(2632), SITE(70649)), Value(0.0), 1) ? get(t_54229, NM(2632), SITE(70648)) : Value((num(red_54235) * 0.985)));
(void)({ Value t107153 = G.HUD_71; ({ const bool t107152 = !!truthy(({ const Value t107151 = ({ const Value t107150 = get(D11_54233, NM(1912), SITE(70650)); truthy(t107150) ? t107150 : get(D11_54233, NM(2185), SITE(70651)); }); truthy(t107151) ? t107151 : get(D11_54233, NM(80), SITE(70652)); })); set(t107153, NM(136), Value(t107152), SITE(70653)); t107152; }); });
Value quiet4_54241 = get(self, NM(2349), SITE(70654)); Value less2_54242 = ({ const bool t107154 = !truthy(get(self, NM(34), SITE(70655))); !t107154 ? Value(t107154) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54243 = ({ const Value t107157 = quiet4_54241; !truthy(t107157) ? t107157 : Value(!truthy(({ const Value t107156 = ({ const Value t107155 = get(G.HUD_71, NM(136), SITE(70656)); !truthy(t107155) ? t107155 : less2_54242; }); !truthy(t107156) ? t107156 : Value(!truthy(get(G.upright_67, NM(2579), SITE(70657)))); }))); }); Value size2_54244 = (truthy(less2_54242) ? add(Value(1.0), get(G.HUD_71, NM(647), SITE(70658))) : (truthy(get(G.EYE_113, NM(654), SITE(70660))) ? get(G.HUD_71, NM(452), SITE(70659)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1502), SITE(70661)), Value(row9_54239)) || ({ Value t107158 = get(self, NM(1313), SITE(70662)); !equal(t107158, get(self, NM(34), SITE(70663))); })) || !equal(get(self, NM(2595), SITE(70664)), quiet4_54241)) || !equal(get(self, NM(452), SITE(70665)), size2_54244)) || ({ Value t107160 = get(self, NM(2251), SITE(70666)); !equal(t107160, ({ Value t107159 = get(G.U_21, NM(1230), SITE(70667)); add(t107159, get(G.U_21, NM(126), SITE(70668))); })); }))) {
{
(void)({ const Value t107162 = ({ Value t107161 = get(G.U_21, NM(1230), SITE(70669)); add(t107161, get(G.U_21, NM(126), SITE(70670))); }); set(self, NM(2251), t107162, SITE(70671)); t107162; });
(void)({ const bool t107163 = row9_54239; set(self, NM(1502), Value(t107163), SITE(70672)); t107163; });
(void)({ const Value t107164 = get(self, NM(34), SITE(70673)); set(self, NM(1313), t107164, SITE(70674)); t107164; });
(void)({ const Value t107165 = quiet4_54241; set(self, NM(2595), t107165, SITE(70675)); t107165; });
(void)({ const Value t107166 = size2_54244; set(self, NM(452), t107166, SITE(70676)); t107166; });
(void)({ const bool t107167 = true; set(get(self, NM(103), SITE(70677)), NM(2580), Value(t107167), SITE(70678)); t107167; });
}
}
Value L5_54245 = ({ const Value t107168 = self; ({ const Value t107169[] = {Value(row9_54239)}; invoke(t107168, NM(1145), SITE(70679), t107169, uint32_t(1)); }); }); bool on14_54246 = !!truthy(get(t_54229, NM(449), SITE(70680)));
Value A3_54247 = get(o_54230, NM(133), SITE(70681)); double dusk5_54248 = (truthy(A3_54247) ? (1.0 - num(({ const Value t107170 = global(NM(14), SITE(70682)); ({ Arr* t107171 = array(1); spread(t107171, get(A3_54247, NM(732), SITE(70683))); const Value t107171r = invoke(t107170, NM(130), SITE(70684), t107171->a, uint32_t(t107171->n)); keep(t107171); t107171r; }); }))) : 0.0); bool night11_54249 = (dusk5_54248 > 0.02); double shine5_54250 = (night11_54249 ? ({ Value t107174 = ({ const Value t107172[] = {get(A3_54247, NM(220), SITE(70685))}; call(G.clamp2_136, undefined, t107172, uint32_t(1)); }); (num(t107174) * num(({ const Value t107173[] = {Value(((dusk5_54248 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t107173, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t107183 = get(get(self, NM(103), SITE(70686)), NM(2580), SITE(70687)); truthy(t107183) ? t107183 : Value(({ Value t107182 = get(self, NM(2782), SITE(70688)); !equal(t107182, ({ Value t107181 = add(({ Value t107176; t107176 = ({ const Value t107177 = A3_54247; if (t107177.none()) goto L107175; get(t107177, NM(126), SITE(70689)); }); L107175: t107176; }), TX(254)); add(t107181, ({ Value t107179; t107179 = ({ const Value t107180 = A3_54247; if (t107180.none()) goto L107178; get(t107180, NM(116), SITE(70690)); }); L107178: t107179; })); })); })); }))) {
{
(void)({ const bool t107184 = false; set(self, NM(2783), Value(t107184), SITE(70691)); t107184; });
(void)({ const Value t107192 = ({ Value t107191 = add(({ Value t107186; t107186 = ({ const Value t107187 = A3_54247; if (t107187.none()) goto L107185; get(t107187, NM(126), SITE(70692)); }); L107185: t107186; }), TX(254)); add(t107191, ({ Value t107189; t107189 = ({ const Value t107190 = A3_54247; if (t107190.none()) goto L107188; get(t107190, NM(116), SITE(70693)); }); L107188: t107189; })); }); set(self, NM(2782), t107192, SITE(70694)); t107192; });
}
}
(void)({ const Value t107193 = get(self, NM(103), SITE(70695)); ({ const Value t107194[] = {Value(function(w7640, "", 1, {L5_54245, quiet4_54241, none2_54243, D11_54233, S44_54234, self}, 2))}; invoke(t107193, NM(1964), SITE(70696), t107194, uint32_t(1)); }); });
double air_54251 = num((night11_54249 ? ({ const Value t107195 = global(NM(14), SITE(70697)); ({ Arr* t107196 = array(1); spread(t107196, get(A3_54247, NM(732), SITE(70698))); const Value t107196r = invoke(t107195, NM(130), SITE(70699), t107196->a, uint32_t(t107196->n)); keep(t107196); t107196r; }); }) : Value(1.0))); Value self2_54252 = (truthy(({ const bool t107199 = on14_54246; !t107199 ? Value(t107199) : ({ const Value t107198 = get(D11_54233, NM(2185), SITE(70701)); truthy(t107198) ? t107198 : get(D11_54233, NM(2772), SITE(70702)); }); })) ? (truthy(get(D11_54233, NM(2185), SITE(70700))) ? ({ const Value t107197[] = {Value(0.5), Value(0.9), Value(shine5_54250)}; call(G.mix_138, undefined, t107197, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54253 = Jmax(air_54251, num(self2_54252)); Value last4_54254 = (night11_54249 ? ({ const Value t107200[] = {Value(unlit2_54253), Value(1.0), Value((truthy(get(D11_54233, NM(2185), SITE(70703))) ? 0.0 : shine5_54250))}; call(G.mix_138, undefined, t107200, uint32_t(3)); }) : Value(1.0)); double first4_54255 = ((night11_54249 && !truthy(get(D11_54233, NM(2185), SITE(70704)))) ? Jmin(1.0, (num(({ const Value t107201[] = {Value(unlit2_54253), Value(Jmax(air_54251, 0.02)), Value(shine5_54250)}; call(G.mix_138, undefined, t107201, uint32_t(3)); })) / num(last4_54254))) : 1.0);
Value dim15_54256 = Value(function(w7642, "dim15", 1, {A3_54247, x_54232, self}, 2));
if (night11_54249) {
{
(void)({ const Value t107202[] = {Value(first4_54255)}; call(dim15_54256, undefined, t107202, uint32_t(1)); });
if (((shine5_54250 > 0.01) && !truthy(get(D11_54233, NM(2185), SITE(70705))))) {
(void)({ const Value t107203 = self; ({ const Value t107204[] = {x_54232, D11_54233, S44_54234, L5_54245, get(A3_54247, NM(126), SITE(70706)), Value(shine5_54250), get(A3_54247, NM(116), SITE(70707))}; invoke(t107203, NM(190), SITE(70708), t107204, uint32_t(7)); }); });
}
}
}
double sw_54257 = (less(get(self, NM(639), SITE(70710)), Value(0.3), 1) ? std::sin(({ Value t107206 = ({ const Value t107205[] = {Value(((1.5 - num(get(self, NM(639), SITE(70709)))) / 1.2))}; call(G.clamp2_136, undefined, t107205, uint32_t(1)); }); (num(t107206) * G.PI_134); })) : 0.0); double aim3_54258 = ({ Value t107208 = ({ const Value t107207 = get(t_54229, NM(0), SITE(70711)); truthy(t107207) ? t107207 : Value(0.0); }); Jmax(num(t107208), (sw_54257 * num(get(S44_54234, NM(130), SITE(70712))))); }); bool test_54259 = (on14_54246 && less(get(self, NM(639), SITE(70713)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_54233, NM(2744), SITE(70714)))), TX(1963))) {
{
if (({ Value t107213 = ({ const Value t107209 = self; const Value t107211 = get(t107209, NM(2227), SITE(70715)); const Value t107212 = add(t107211, dt_54231); set(t107209, NM(2227), t107212, SITE(70716)); t107212; }); less(t107213, Value(((1.0 / num(get(D11_54233, NM(2744), SITE(70717)))) - 0.002)), 3); })) {
{
(void)({ const double t107214 = 0.0; set(self, NM(2227), Value(t107214), SITE(70718)); t107214; });
(void)({ const double t107215 = aim3_54258; set(self, NM(1576), Value(t107215), SITE(70719)); t107215; });
}
}
(void)({ const Value t107216 = get(self, NM(1576), SITE(70720)); set(self, NM(126), t107216, SITE(70721)); t107216; });
}
} else {
if (less(dt_54231, Value(0.12), 1)) {
{
(void)({ const double t107217 = aim3_54258; set(self, NM(126), Value(t107217), SITE(70722)); t107217; });
(void)({ const double t107218 = 0.0; set(self, NM(2778), Value(t107218), SITE(70723)); t107218; });
}
} else {
{
const Value t107221 = listOf(({ const Value t107220 = ({ Value t107219 = G.MOVE_177; element(t107219, get(D11_54233, NM(2744), SITE(70724))); }); truthy(t107220) ? t107220 : get(G.MOVE_177, NM(366), SITE(70725)); })); Value q2_54278 = element(t107221, 0.0); Value z_54279 = element(t107221, 1.0); Value wob_54280 = element(t107221, 2.0); double m3_54281 = std::ceil((num(dt_54231) / 0.006)); double e_54282 = (num(dt_54231) / m3_54281);
{ double i_54283 = 0.0;
for (; (i_54283 < m3_54281); (i_54283 = (i_54283 + 1.0))) {
{
(void)({ const Value t107223 = self; const Value t107225 = get(t107223, NM(2778), SITE(70726)); const Value t107226 = add(t107225, Value((({ double t107229 = ({ double t107227 = (num(q2_54278) * num(q2_54278)); (t107227 * (aim3_54258 - num(get(self, NM(126), SITE(70727))))); }); (t107229 - ({ double t107228 = ((2.0 * num(z_54279)) * num(q2_54278)); (t107228 * num(get(self, NM(2778), SITE(70728)))); })); }) * e_54282))); set(t107223, NM(2778), t107226, SITE(70729)); t107226; });
(void)({ const Value t107230 = self; const Value t107232 = get(t107230, NM(126), SITE(70730)); const Value t107233 = add(t107232, Value((num(get(self, NM(2778), SITE(70731))) * e_54282))); set(t107230, NM(126), t107233, SITE(70732)); t107233; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70733)))) < 1000000.0)) {
{
(void)({ const double t107234 = aim3_54258; set(self, NM(126), Value(t107234), SITE(70734)); t107234; });
(void)({ const double t107235 = 0.0; set(self, NM(2778), Value(t107235), SITE(70735)); t107235; });
}
}
(void)({ const Value t107237 = add(({ const Value t107236 = get(self, NM(1245), SITE(70736)); truthy(t107236) ? t107236 : Value(0.0); }), dt_54231); set(self, NM(1245), t107237, SITE(70737)); t107237; });
(void)({ const double t107243 = (truthy(({ const Value t107242 = wob_54280; !truthy(t107242) ? t107242 : get(t_54229, NM(2543), SITE(70742)); })) ? ({ double t107241 = ({ double t107239 = ((num(wob_54280) * num(get(S44_54234, NM(130), SITE(70738)))) * 0.0028); (t107239 * ({ double t107238 = std::sin((num(get(self, NM(1245), SITE(70739))) * 41.0)); (t107238 + std::sin((num(get(self, NM(1245), SITE(70740))) * 67.0))); })); }); (t107241 * num(({ const Value t107240[] = {Value((1.4 - ((aim3_54258 / num(get(S44_54234, NM(24), SITE(70741)))) * 1.6)))}; call(G.clamp2_136, undefined, t107240, uint32_t(1)); }))); }) : 0.0); set(self, NM(2784), Value(t107243), SITE(70743)); t107243; });
}
}
}
double rpm_54260 = Jmax(0.0, num(({ Value t107245 = get(self, NM(126), SITE(70744)); add(t107245, ({ const Value t107244 = get(self, NM(2784), SITE(70745)); truthy(t107244) ? t107244 : Value(0.0); })); })));
if (less(Value(rpm_54260), get(self, NM(298), SITE(70746)), 1)) {
{
(void)({ const double t107246 = rpm_54260; set(self, NM(298), Value(t107246), SITE(70747)); t107246; });
(void)({ const double t107247 = 1.4; set(self, NM(2777), Value(t107247), SITE(70748)); t107247; });
}
} else {
if ((({ const Value t107248 = self; const Value t107250 = get(t107248, NM(2777), SITE(70749)); const double t107251 = (num(t107250) - num(dt_54231)); set(t107248, NM(2777), Value(t107251), SITE(70750)); t107251; }) < 0.0)) {
(void)({ const Value t107252 = self; const Value t107254 = get(t107252, NM(298), SITE(70751)); const Value t107255 = add(t107254, Value(({ double t107256 = (rpm_54260 - num(get(self, NM(298), SITE(70752)))); (t107256 * Jmin(1.0, (num(dt_54231) * 3.0))); }))); set(t107252, NM(298), t107255, SITE(70753)); t107255; });
}
}
(void)({ const Value t107257 = self; const Value t107259 = get(t107257, NM(610), SITE(70754)); const Value t107260 = add(t107259, Value(((({ double t107262 = Jmin(((num(({ const Value t107261 = get(t_54229, NM(0), SITE(70755)); truthy(t107261) ? t107261 : Value(0.0); })) / 60.0) * num(dt_54231)), 0.4); (t107262 * G.TAU2_135); }) / 40.0) * 6.0))); set(t107257, NM(610), t107260, SITE(70756)); t107260; });
(void)({ const Value t107263 = self; const Value t107265 = get(t107263, NM(1066), SITE(70757)); const Value t107266 = add(t107265, dt_54231); set(t107263, NM(1066), t107266, SITE(70758)); t107266; });
bool flash4_54261 = (Jmod(double(i32((num(get(self, NM(1066), SITE(70759))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54262 = ({ const Value t107267 = get(get(self, NM(1146), SITE(70760)), NM(411), SITE(70761)); !truthy(t107267) ? t107267 : Value(equal(get(t_54229, NM(38), SITE(70762)), Value((-1.0)))); }); Value dark5_54263 = ({ const bool t107269 = !on14_54246; !t107269 ? Value(t107269) : ({ const Value t107268 = get(D11_54233, NM(2772), SITE(70763)); truthy(t107268) ? t107268 : get(D11_54233, NM(2185), SITE(70764)); }); });
Value gear_54264 = (equal(get(t_54229, NM(38), SITE(70769)), Value((-1.0))) ? (truthy(get(get(self, NM(1146), SITE(70765)), NM(411), SITE(70766))) ? TX(304) : TX(17)) : (!truthy(get(t_54229, NM(38), SITE(70768))) ? TX(18) : Value(toStr(get(t_54229, NM(38), SITE(70767)))))); double speed_54265 = (truthy(prop2_54262) ? (Jround((num(({ const Value t107270 = get(self, NM(1005), SITE(70770)); ({ const Value t107271[] = {TX(1961), ({ const Value t107272 = get(t_54229, NM(0), SITE(70771)); truthy(t107272) ? t107272 : Value(0.0); }), get(S44_54234, NM(130), SITE(70772)), Value(0.0)}; invoke(t107270, NM(81), SITE(70773), t107271, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t107273 = get(self, NM(1005), SITE(70774)); ({ const Value t107274[] = {TX(1814), Value(({ Value t107276 = ({ const Value t107275 = get(t_54229, NM(1992), SITE(70775)); truthy(t107275) ? t107275 : Value(0.0); }); (num(t107276) * num(get(G.U_21, NM(152), SITE(70776)))); })), Value(300.0), Value(0.0)}; invoke(t107273, NM(81), SITE(70777), t107274, uint32_t(4)); }); })))));
Value Q6_54266 = ({ const Value t107278 = self; Value t107277 = get(t107278, NM(779), SITE(70778)); if (!truthy(t107277)) { t107277 = Value(object()); set(t107278, NM(779), t107277, SITE(70779)); } t107277; });
for (Walk t107279(listed({listed({TX(5415), Value(0.0), Value(9.0)}), listed({TX(5413), Value(20.0), Value(5.0)}), listed({TX(5417), Value(20.0), Value(5.0)}), listed({TX(5408), Value(0.0), Value(4.0)}), listed({TX(1667), Value(0.0), Value(22.0)}), listed({TX(5228), Value((-1.0)), Value(22.0)})})); t107279.next();) { const Value t107280 = listOf(t107279.now()); Value k0_54284 = element(t107280, 0.0); Value rest5_54285 = element(t107280, 1.0); Value q2_54286 = element(t107280, 2.0);
{
Value to2_54287 = (on14_54246 ? ({ const Value t107281 = element(t_54229, k0_54284); !t107281.none() ? t107281 : rest5_54285; }) : rest5_54285);
(void)({ const Value t107285 = (({ Value t107284 = element(Q6_54266, k0_54284); equal(t107284, ({ 0.0; undefined; })); }) ? to2_54287 : ({ Value t107283 = element(Q6_54266, k0_54284); add(t107283, Value(({ double t107282 = (num(to2_54287) - num(element(Q6_54266, k0_54284))); (t107282 * Jmin(1.0, (num(dt_54231) * num(q2_54286)))); }))); })); put(Q6_54266, k0_54284, t107285); t107285; });
}
}
Value v_54267 = made(SHAPE(1384), {({ Obj* t107286 = object(3); copyInto(t107286, t_54229); copyInto(t107286, Q6_54266); t107286->put(NM(820), (on14_54246 ? ({ const Value t107287 = get(t_54229, NM(820), SITE(70780)); truthy(t107287) ? t107287 : Value(0.0); }) : Value(0.0))); Value{t107286}; }), dt_54231, Value(on14_54246), Value((test_54259 && !!truthy(get(D11_54233, NM(2772), SITE(70781))))), Value(rpm_54260), Value((rpm_54260 > (num(red_54235) * 1.005))), Value(std::fabs(num(({ const Value t107288 = get(t_54229, NM(1992), SITE(70782)); truthy(t107288) ? t107288 : Value(0.0); })))), (truthy(({ const Value t107290 = dark5_54263; truthy(t107290) ? t107290 : none2_54243; })) ? TX(2) : (truthy(({ const bool t107289 = test_54259; !t107289 ? Value(t107289) : get(D11_54233, NM(2772), SITE(70783)); })) ? TX(5504) : gear_54264)), (truthy(({ const Value t107292 = dark5_54263; truthy(t107292) ? t107292 : quiet4_54241; })) ? TX(2) : (truthy(({ const bool t107291 = test_54259; !t107291 ? Value(t107291) : get(D11_54233, NM(2772), SITE(70784)); })) ? TX(2915) : Value(speed_54265))), (truthy(quiet4_54241) ? TX(2) : (truthy(prop2_54262) ? TX(5427) : get(G.U_21, NM(126), SITE(70785)))), (truthy(dark5_54263) ? TX(2) : (truthy(({ const bool t107295 = test_54259; !t107295 ? Value(t107295) : get(D11_54233, NM(2772), SITE(70789)); })) ? TX(5450) : Value((Jround((num(({ const Value t107293 = get(self, NM(1005), SITE(70786)); ({ const Value t107294[] = {TX(5463), Value(rpm_54260), get(S44_54234, NM(130), SITE(70787)), Value(0.0)}; invoke(t107293, NM(81), SITE(70788), t107294, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7644, "ink", 2, {t_54229}, 2)), Value(function(w7645, "lit", 1, {Value(on14_54246), Value(test_54259), Value(rpm_54260)}, 2)), Value(less(lengthOf(get(L5_54245, NM(2781), SITE(70790)), SITE(70791)), Value(1.0), 1)), Value((equal(kind3_54238, TX(1297)) && (test_54259 || (on14_54246 && ({ Value t107296 = get(t_54229, NM(0), SITE(70792)); less(t107296, Value((num(best2_54240) * 0.985)), 1); }))))), (equal(kind3_54238, TX(1297)) ? (test_54259 ? Value(1.0) : ({ const Value t107297[] = {Value((((num(get(t_54229, NM(0), SITE(70793))) / num(best2_54240)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t107297, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t107298 = get(v_54267, NM(224), SITE(70794)); set(self, NM(224), t107298, SITE(70795)); t107298; });
Value lit8_54268 = ({ const Value t107299 = get(L5_54245, NM(2781), SITE(70796)); ({ const Value t107300[] = {Value(function(w7646, "", 0, {}, 2))}; invoke(t107299, NM(16), SITE(70797), t107300, uint32_t(1)); }); }); Value said2_54269 = (((!truthy(quiet4_54241) && !equal(get(v_54267, NM(38), SITE(70800)), TX(2))) && ({ Value t107301 = Value(toStr(get(v_54267, NM(1119), SITE(70801)))); !equal(t107301, Value(toStr(get(v_54267, NM(38), SITE(70802))))); })) ? made(SHAPE(1385), {Value(toStr(get(v_54267, NM(1119), SITE(70798)))), Value(toStr(get(v_54267, NM(38), SITE(70799)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t107302 = self; ({ const Value t107303[] = {x_54232, L5_54245, Value(function(w7647, "", 2, {x_54232, quiet4_54241, none2_54243, D11_54233, S44_54234, t_54229, o_54230, Value(rpm_54260), Value(on14_54246), L5_54245, v_54267, Value(first4_54255), last4_54254, said2_54269, lit8_54268, self}, 2))}; invoke(t107302, NM(1179), SITE(70803), t107303, uint32_t(3)); }); });
if (truthy(said2_54269)) {
(void)({ const Value t107304 = listed({Value(!truthy(get(said2_54269, NM(2765), SITE(70804)))), Value(!truthy(get(said2_54269, NM(2764), SITE(70805))))}); set(self, NM(2768), t107304, SITE(70806)); t107304; });
}
if (less(last4_54254, Value(0.995), 0)) {
{
(void)({ const Value t107305[] = {last4_54254}; call(dim15_54256, undefined, t107305, uint32_t(1)); });
if (truthy(({ const Value t107306 = lit8_54268; ({ const Value t107307[] = {Value(function(w7648, "", 1, {}, 2))}; invoke(t107306, NM(73), SITE(70807), t107307, uint32_t(1)); }); }))) {
(void)({ const Value t107308 = self; ({ const Value t107309[] = {x_54232, L5_54245, Value(function(w7649, "", 2, {last4_54254, x_54232, lit8_54268}, 2))}; invoke(t107308, NM(1179), SITE(70808), t107309, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t107314 = ({ const Value t107313 = ({ const Value t107312 = ({ const Value t107311 = ({ const Value t107310 = get(element(get(L5_54245, NM(2781), SITE(70809)), 0.0), NM(61), SITE(70810)); !truthy(t107310) ? t107310 : Value(!truthy(quiet4_54241)); }); !truthy(t107311) ? t107311 : Value(!equal(get(v_54267, NM(38), SITE(70811)), TX(2))); }); !truthy(t107312) ? t107312 : get(self, NM(2768), SITE(70812)); }); !truthy(t107313) ? t107313 : Value(!truthy(less2_54242)); }); !truthy(t107314) ? t107314 : Value(!truthy(get(G.low_68, NM(2579), SITE(70813)))); }))) {
(void)({ const Value t107315 = self; ({ const Value t107316[] = {x_54232, L5_54245, v_54267}; invoke(t107315, NM(2785), SITE(70814), t107316, uint32_t(3)); }); });
}
if (truthy(({ const bool t107318 = row9_54239; t107318 ? Value(t107318) : ({ const bool t107317 = equal(kind3_54238, TX(1297)); !t107317 ? Value(t107317) : get(element(get(L5_54245, NM(2781), SITE(70815)), 0.0), NM(61), SITE(70816)); }); }))) {
(void)({ const Value t107319 = self; ({ const Value t107320[] = {x_54232, L5_54245, (row9_54239 ? kind3_54238 : TX(1784)), D11_54233, (test_54259 ? Value(1.0) : ({ const Value t107321[] = {Value((((num(get(t_54229, NM(0), SITE(70817))) / num(best2_54240)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t107321, uint32_t(1)); })), Value((!test_54259 && ({ Value t107322 = get(t_54229, NM(0), SITE(70818)); less(t107322, Value((num(best2_54240) * 0.985)), 1); }))), Value(flash4_54261), Value(on14_54246)}; invoke(t107319, NM(98), SITE(70819), t107320, uint32_t(8)); }); });
}
if (truthy(get(L5_54245, NM(819), SITE(70820)))) {
{
const Value t107323 = get(self, NM(103), SITE(70821)); needObject(t107323); Value w_54299 = get(t107323, NM(4), SITE(70822)); Value h4_54300 = get(t107323, NM(140), SITE(70823)); Value G23_54301 = get(L5_54245, NM(819), SITE(70824)); Value right3_54302 = (truthy(get(G23_54301, NM(145), SITE(70826))) ? w_54299 : Value(Jmin(num(w_54299), num(get(G23_54301, NM(101), SITE(70825))))));
if (truthy(({ const bool t107328 = ((on14_54246 && !truthy(get(G23_54301, NM(145), SITE(70827)))) && !truthy(get(G.HUD_71, NM(136), SITE(70828)))); !t107328 ? Value(t107328) : ({ const Value t107327 = get(self, NM(2349), SITE(70829)); truthy(t107327) ? t107327 : ({ Value t107325; t107325 = ({ const Value t107326 = get(self, NM(2768), SITE(70830)); if (t107326.none()) goto L107324; element(t107326, 0.0); }); L107324: t107325; }); }); }))) {
{
bool near14_54304 = (({ Value t107329 = get(S44_54234, NM(2745), SITE(70831)); !equal(t107329, ({ 0.0; undefined; })); }) && (({ Value t107330 = add(get(S44_54234, NM(2745), SITE(70832)), Value(360.0)); (num(t107330) - num(get(S44_54234, NM(2746), SITE(70833)))); }) < 76.0)); double mid6_54305 = (({ Value t107332 = get(S44_54234, NM(2745), SITE(70836)); equal(t107332, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t107331 = get(S44_54234, NM(2745), SITE(70834)); add(t107331, get(S44_54234, NM(2746), SITE(70835))); }), Value(360.0))) / 2.0), 360.0)); double a2_54306 = ((near14_54304 && (std::fabs((mid6_54305 - 180.0)) < 40.0)) ? 180.0 : mid6_54305); double q2_54307 = ((a2_54306 * G.TAU2_135) / 360.0); double R6_54308 = (num(get(L5_54245, NM(552), SITE(70837))) * (near14_54304 ? ((a2_54306 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t107333 = self; ({ const Value t107334[] = {x_54232, gear_54264, add(get(L5_54245, NM(331), SITE(70838)), Value((std::sin(q2_54307) * R6_54308))), Value((num(get(L5_54245, NM(330), SITE(70839))) - (std::cos(q2_54307) * R6_54308))), (truthy(get(t_54229, NM(2608), SITE(70842))) ? get(G.C_30, NM(32), SITE(70840)) : get(G.C_30, NM(39), SITE(70841))), Value((near14_54304 ? 10.0 : 13.0))}; invoke(t107333, NM(2786), SITE(70843), t107334, uint32_t(6)); }); });
}
}
(void)({ const bool t107335 = true; set(self, NM(1547), Value(t107335), SITE(70844)); t107335; });
(void)({ const Value t107336 = TX(2073); set(x_54232, NM(37), t107336, SITE(70845)); t107336; });
(void)({ const double t107338 = (truthy(({ const Value t107337 = get(G23_54301, NM(145), SITE(70848)); !truthy(t107337) ? t107337 : Value(!truthy(get(G.HUD_71, NM(800), SITE(70849)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70846)), NM(473), SITE(70847))))); set(x_54232, NM(25), Value(t107338), SITE(70850)); t107338; });
Value n3_54303 = element(({ const Value t107339[] = {get(get(self, NM(103), SITE(70851)), NM(547), SITE(70852)), Value((num(h4_54300) - 6.0))}; call(G.nook_73, undefined, t107339, uint32_t(2)); }), 0.0);
(void)({ const Value t107340 = self; ({ const Value t107341[] = {x_54232, t_54229, n3_54303, Value((num(h4_54300) - 3.5)), Value((num((truthy(get(G23_54301, NM(145), SITE(70854))) ? add(get(G23_54301, NM(271), SITE(70853)), Value(4.0)) : right3_54302)) - num(n3_54303)))}; invoke(t107340, NM(2787), SITE(70855), t107341, uint32_t(5)); }); });
(void)({ const double t107342 = (truthy(get(G23_54301, NM(145), SITE(70857))) ? (-6.0) : (num(get(G23_54301, NM(7), SITE(70856))) - 6.0)); set(self, NM(1427), Value(t107342), SITE(70858)); t107342; });
(void)({ const Value t107343 = (truthy(get(G23_54301, NM(145), SITE(70860))) ? add(get(G23_54301, NM(271), SITE(70859)), Value(6.0)) : add(right3_54302, Value(6.0))); set(self, NM(2717), t107343, SITE(70861)); t107343; });
(void)({ const Value t107344 = self; ({ const Value t107345[] = {x_54232, t_54229, made(SHAPE(1386), {Value((truthy(get(G23_54301, NM(145), SITE(70864))) ? 14.0 : ({ double t107346 = (num(h4_54300) - (truthy(get(G23_54301, NM(2059), SITE(70862))) ? 122.0 : 110.0)); (t107346 - num(get(G.HUD_71, NM(1871), SITE(70863)))); })))}), Value(1.0)}; invoke(t107344, NM(754), SITE(70865), t107345, uint32_t(4)); }); });
(void)({ const Value t107347 = TX(496); set(x_54232, NM(37), t107347, SITE(70866)); t107347; });
(void)({ const double t107348 = 0.0; set(x_54232, NM(25), Value(t107348), SITE(70867)); t107348; });
return undefined;
}
}
(void)({ const Value t107351 = ({ const Value t107350 = ({ const Value t107349 = get(self, NM(1007), SITE(70868)); truthy(t107349) ? t107349 : Value(less(get(G.EYE_113, NM(220), SITE(70869)), Value(0.5), 1)); }); truthy(t107350) ? t107350 : Value(less(get(G.HUD_71, NM(474), SITE(70870)), Value(0.0), 1)); }); set(self, NM(1547), t107351, SITE(70871)); t107351; });
if (truthy(get(self, NM(1007), SITE(70872)))) {
(void)({ const Value t107352 = self; ({ const Value t107353[] = {x_54232, t_54229}; invoke(t107352, NM(704), SITE(70873), t107353, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70874)))) {
{
if ((!truthy(get(self, NM(1547), SITE(70875))) || less(get(t_54229, NM(2001), SITE(70876)), Value(99.5), 0))) {
(void)({ const Value t107354 = self; ({ const Value t107355[] = {x_54232, Value(({ Value t107356 = get(L5_54245, NM(331), SITE(70877)); (num(t107356) - num(get(L5_54245, NM(295), SITE(70878)))); })), get(L5_54245, NM(13), SITE(70879)), TX(5453), ({ const Value t107357 = get(t_54229, NM(2001), SITE(70880)); !t107357.none() ? t107357 : Value(100.0); }), Value(0.0)}; invoke(t107354, NM(2034), SITE(70881), t107355, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1547), SITE(70882))) || less(get(t_54229, NM(2008), SITE(70883)), Value(99.5), 0))) {
(void)({ const Value t107358 = self; ({ const Value t107359[] = {x_54232, ({ Value t107360 = get(L5_54245, NM(331), SITE(70884)); add(t107360, get(L5_54245, NM(295), SITE(70885))); }), get(L5_54245, NM(13), SITE(70886)), TX(5454), ({ const Value t107361 = get(t_54229, NM(2008), SITE(70887)); !t107361.none() ? t107361 : Value(100.0); }), Value(1.0)}; invoke(t107358, NM(2034), SITE(70888), t107359, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t107362 = self; ({ const Value t107363[] = {x_54232, t_54229, L5_54245, Value(less(get(self, NM(639), SITE(70889)), Value(0.0), 1))}; invoke(t107362, NM(197), SITE(70890), t107363, uint32_t(4)); }); });
(void)({ const Value t107364 = self; ({ const Value t107365[] = {x_54232, t_54229, L5_54245}; invoke(t107364, NM(754), SITE(70891), t107365, uint32_t(3)); }); });
return undefined;
}
// function 8014
Value w7744(const Call& c) { (void)c;   const Value D11_54707 = c.fn->held_()[0];  Value c2_54708 = c[0]; Value j_54709 = c[1]; 
return Value(((((!equal(j_54709, get(D11_54707, NM(1131), SITE(71648))) && !truthy(get(c2_54708, NM(150), SITE(71649)))) && !truthy(get(c2_54708, NM(2191), SITE(71650)))) && (!equal(get(c2_54708, NM(152), SITE(71651)), TX(6760)) || (({ Value t108163 = get(c2_54708, NM(4), SITE(71652)); (num(t108163) * num(get(c2_54708, NM(140), SITE(71653)))); }) < 260.0))) && (equal(get(c2_54708, NM(152), SITE(71654)), TX(6760)) || ({ double t108167 = ({ double t108166 = ({ Value t108164 = get(c2_54708, NM(7), SITE(71655)); (num(t108164) - num(get(D11_54707, NM(7), SITE(71656)))); }); Jhypot(t108166, ({ Value t108165 = get(c2_54708, NM(8), SITE(71657)); (num(t108165) - num(get(D11_54707, NM(8), SITE(71658)))); })); }); (t108167 > (num(get(D11_54707, NM(61), SITE(71659))) * 0.95)); }))));
}
// function 8950
Value w7865(const Call& c) { (void)c;     Value a2_55218 = c[0]; const Value t109594 = listOf(c[1]); Value v_55219 = element(t109594, 1.0); Value g_55220 = element(t109594, 2.0); 
return add(a2_55218, Value((num(v_55219) * num(g_55220))));
}
// both 11039
Value w8040(const Call& c) { (void)c;     Value f3_56174 = c[0]; 
(void)({ const Value t111235[] = {Value(1.0)}; call(f3_56174, undefined, t111235, uint32_t(1)); });
(void)({ const Value t111236[] = {Value((-1.0))}; call(f3_56174, undefined, t111236, uint32_t(1)); });
return undefined;
}
// eye 11074
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56227 = c[0]; Value y_56228 = c[1]; Value r4_56229 = c[2]; 
(void)({ const Value t111299 = P15_56227; ({ const Value t111300[] = {({ const Value t111301[] = {Value(0.0), y_56228, add(r4_56229, Value(1.6))}; call(G.ov2_416, undefined, t111301, uint32_t(3)); }), TX(116)}; invoke(t111299, NM(116), SITE(74135), t111300, uint32_t(2)); }); });
(void)({ const Value t111302 = P15_56227; ({ const Value t111303[] = {TX(117), glue({TX(122), Value((num(y_56228) - num(r4_56229))), TX(6902), r4_56229, TX(1), r4_56229, TX(6918), add(y_56228, r4_56229), TX(91)})}; invoke(t111302, NM(133), SITE(74136), t111303, uint32_t(2)); }); });
(void)({ const Value t111304 = P15_56227; ({ const Value t111305[] = {({ const Value t111306[] = {Value(0.0), y_56228, add(r4_56229, Value(1.6))}; call(G.ov2_416, undefined, t111306, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t111304, NM(117), SITE(74137), t111305, uint32_t(4)); }); });
return undefined;
}
// nose 12312
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56545 = c[0]; 
(void)({ const Value t112467 = P15_56545; ({ const Value t112468[] = {({ const Value t112469[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112469, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112467, NM(116), SITE(74478), t112468, uint32_t(3)); }); });
Value c2_56546 = ({ const Value t112470[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112470, uint32_t(8)); });
(void)({ const Value t112471 = P15_56545; ({ const Value t112472[] = {c2_56546, TX(120)}; invoke(t112471, NM(116), SITE(74479), t112472, uint32_t(2)); }); });
(void)({ const Value t112473 = P15_56545; ({ const Value t112474[] = {c2_56546, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112473, NM(127), SITE(74480), t112474, uint32_t(4)); }); });
(void)({ const Value t112475 = P15_56545; ({ const Value t112476[] = {c2_56546, Value(0.6), TX(123), Value(0.6)}; invoke(t112475, NM(117), SITE(74481), t112476, uint32_t(4)); }); });
Value a2_56547 = ({ const Value t112477[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112477, uint32_t(7)); });
(void)({ const Value t112478 = P15_56545; ({ const Value t112479[] = {a2_56547, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112478, NM(127), SITE(74482), t112479, uint32_t(4)); }); });
(void)({ const Value t112480 = P15_56545; ({ const Value t112481[] = {({ const Value t112482[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112482, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112480, NM(127), SITE(74483), t112481, uint32_t(4)); }); });
(void)({ const Value t112483 = P15_56545; ({ const Value t112484[] = {a2_56547, Value(0.5), TX(123), Value(0.5)}; invoke(t112483, NM(117), SITE(74484), t112484, uint32_t(4)); }); });
(void)({ const Value t112485[] = {P15_56545, ({ const Value t112486[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112486, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112485, uint32_t(5)); });
(void)f115(P15_56545, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112487 = P15_56545; ({ const Value t112488[] = {({ const Value t112489[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112489, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112487, NM(127), SITE(74485), t112488, uint32_t(4)); }); });
(void)({ const Value t112490[] = {P15_56545, Value(90.0)}; call(G.vanface_498, undefined, t112490, uint32_t(2)); });
(void)({ const Value t112491[] = {P15_56545, ({ const Value t112492[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112492, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112491, uint32_t(4)); });
(void)({ const Value t112493[] = {P15_56545, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112493, uint32_t(9)); });
(void)({ const Value t112494[] = {P15_56545, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112494, uint32_t(7)); });
(void)({ const Value t112495[] = {P15_56545, Value(56.0), TX(121)}; call(G.plate_7287, undefined, t112495, uint32_t(3)); });
(void)({ const Value t112496 = P15_56545; ({ const Value t112497[] = {({ const Value t112498[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112498, uint32_t(5)); }), TX(149)}; invoke(t112496, NM(129), SITE(74486), t112497, uint32_t(2)); }); });
return undefined;
}
// nose 12843
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56627 = c[0]; 
(void)f115(P15_56627, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t113103 = P15_56627; ({ const Value t113104[] = {({ const Value t113105[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t113105, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t113103, NM(127), SITE(74649), t113104, uint32_t(4)); }); });
(void)({ const Value t113106 = P15_56627; ({ const Value t113107[] = {({ const Value t113108[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t113108, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113106, NM(117), SITE(74650), t113107, uint32_t(4)); }); });
Value d_56628 = ({ const Value t113109[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_447, undefined, t113109, uint32_t(5)); });
(void)({ const Value t113110[] = {P15_56627, d_56628, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t113110, uint32_t(4)); });
(void)({ const Value t113111[] = {P15_56627, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(152), Value(0.7), Value(1.0)}; call(G.slats_469, undefined, t113111, uint32_t(9)); });
(void)({ const Value t113112 = P15_56627; ({ const Value t113113[] = {d_56628, Value(1.2), TX(116), Value(0.8)}; invoke(t113112, NM(117), SITE(74651), t113113, uint32_t(4)); }); });
(void)f96(P15_56627, TX(117), Value(72.0), 90.0, 10.4, TX(116), undefined);
(void)({ const Value t113114 = P15_56627; ({ const Value t113115[] = {TX(143), ({ const Value t113116[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_445, undefined, t113116, uint32_t(5)); })}; invoke(t113114, NM(133), SITE(74652), t113115, uint32_t(2)); }); });
(void)({ const Value t113117[] = {P15_56627, Value(40.0), Value(60.0), TX(116), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t113117, uint32_t(7)); });
(void)({ const Value t113118 = P15_56627; ({ const Value t113119[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t113118, NM(136), SITE(74653), t113119, uint32_t(4)); }); });
return undefined;
}
// nose 13175
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56688 = c[0]; 
Value v_56689 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56688, v_56689, made(SHAPE(1419), {Value(3.0), Value(0.0)}));
(void)({ const Value t113544[] = {P15_56688, ({ Arr* t113545 = array(1); spread(t113545, v_56689); const Value t113545r = call(G.pan_447, undefined, t113545->a, uint32_t(t113545->n)); keep(t113545); t113545r; }), Value(function(w8226, "", 0, {P15_56688}, 2))}; call(G.inside3_452, undefined, t113544, uint32_t(3)); });
(void)({ const Value t113546 = P15_56688; ({ const Value t113547[] = {({ const Value t113548[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113548, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113546, NM(116), SITE(74780), t113547, uint32_t(3)); }); });
(void)({ Value t113550 = ({ const Value t113549[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113549, uint32_t(5)); }); f97(P15_56688, t113550, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113551 = P15_56688; ({ const Value t113552[] = {TX(143), ({ const Value t113553[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113553, uint32_t(5)); })}; invoke(t113551, NM(133), SITE(74781), t113552, uint32_t(2)); }); });
(void)({ const Value t113554 = P15_56688; ({ const Value t113555[] = {TX(7060), Value(0.6), TX(123), Value(0.4)}; invoke(t113554, NM(117), SITE(74782), t113555, uint32_t(4)); }); });
(void)({ const Value t113556[] = {P15_56688, ({ const Value t113557[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113557, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113556, uint32_t(4)); });
(void)({ const Value t113558[] = {P15_56688, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113558, uint32_t(4)); });
return undefined;
}
// LOG 13528
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56741 = c[0]; Value x_56742 = c[1]; Value y_56743 = c[2]; Value r4_56744 = c[3]; Value i_56745 = c[4]; 
Value c2_56746 = ({ Value t113851 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113851, Jmod(num(i_56745), 3.0)); });
(void)({ const Value t113852 = P15_56741; ({ const Value t113853[] = {({ const Value t113854[] = {x_56742, y_56743, r4_56744}; call(G.ov3_446, undefined, t113854, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113852, NM(116), SITE(74859), t113853, uint32_t(2)); }); });
(void)({ const Value t113855 = P15_56741; ({ const Value t113856[] = {({ const Value t113857[] = {x_56742, y_56743, Value((num(r4_56744) * 0.86))}; call(G.ov3_446, undefined, t113857, uint32_t(3)); }), c2_56746}; invoke(t113855, NM(116), SITE(74860), t113856, uint32_t(2)); }); });
for (Walk t113858(listed({Value(0.64), Value(0.42), Value(0.22)})); t113858.next();) { Value q2_56747 = t113858.now();
(void)({ const Value t113859 = P15_56741; ({ const Value t113860[] = {({ const Value t113861[] = {add(x_56742, Value((num(r4_56744) * 0.06))), Value((num(y_56743) - (num(r4_56744) * 0.05))), Value((num(r4_56744) * num(q2_56747)))}; call(G.ov3_446, undefined, t113861, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113859, NM(117), SITE(74861), t113860, uint32_t(4)); }); });
}
(void)({ const Value t113862 = P15_56741; ({ const Value t113863[] = {glue({TX(89), ({ const Value t113864[] = {x_56742}; call(G.N2_442, undefined, t113864, uint32_t(1)); }), TX(1), ({ const Value t113865[] = {y_56743}; call(G.N2_442, undefined, t113865, uint32_t(1)); }), TX(69), ({ const Value t113866[] = {add(x_56742, Value(({ double t113867 = (num(r4_56744) * 0.7); (t113867 * std::cos((num(i_56745) * 2.1))); })))}; call(G.N2_442, undefined, t113866, uint32_t(1)); }), TX(1), ({ const Value t113868[] = {add(y_56743, Value(({ double t113869 = (num(r4_56744) * 0.7); (t113869 * std::sin((num(i_56745) * 2.1))); })))}; call(G.N2_442, undefined, t113868, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113862, NM(117), SITE(74862), t113863, uint32_t(4)); }); });
(void)({ const Value t113870 = P15_56741; ({ const Value t113871[] = {({ const Value t113872[] = {x_56742, y_56743, r4_56744}; call(G.ov3_446, undefined, t113872, uint32_t(3)); }), Value((num(y_56743) - num(r4_56744))), add(y_56743, r4_56744), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113870, NM(127), SITE(74863), t113871, uint32_t(4)); }); });
return undefined;
}
// lamps 13883
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56796 = c[0]; 
(void)({ const Value t114129 = ({ const Value t114128[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t114128, uint32_t(5)); }); ({ const Value t114130[] = {P16_56796}; call(t114129, undefined, t114130, uint32_t(1)); }); });
(void)({ const Value t114131[] = {P16_56796, ({ const Value t114132[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t114132, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t114131, uint32_t(4)); });
(void)({ const Value t114133[] = {P16_56796, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t114133, uint32_t(9)); });
(void)({ const Value t114134 = P16_56796; ({ const Value t114135[] = {({ const Value t114136[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t114136, uint32_t(3)); }), TX(70)}; invoke(t114134, NM(129), SITE(74942), t114135, uint32_t(2)); }); });
(void)f107(P16_56796, 84.0, 50.0, 4.6);
return undefined;
}
// function 14524
Value w8330(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56934 = c.fn->held_()[0];   
(void)({ const Value t114809 = P15_56934; ({ const Value t114810[] = {({ const Value t114811[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114811, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114809, NM(129), SITE(75158), t114810, uint32_t(3)); }); });
return undefined;
}
// back 14600
Value w8336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56954 = c[0]; 
(void)({ const Value t114887[] = {P15_56954, TX(7135)}; call(G.line_468, undefined, t114887, uint32_t(2)); });
(void)({ const Value t114888 = P15_56954; ({ const Value t114889[] = {({ const Value t114890[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_447, undefined, t114890, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t114888, NM(116), SITE(75182), t114889, uint32_t(3)); }); });
(void)({ const Value t114891[] = {P15_56954, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t114891, uint32_t(5)); });
(void)({ const Value t114892 = P15_56954; ({ const Value t114893[] = {TX(287), ({ const Value t114894[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_445, undefined, t114894, uint32_t(5)); })}; invoke(t114892, NM(133), SITE(75183), t114893, uint32_t(2)); }); });
(void)({ const Value t114895 = P15_56954; ({ const Value t114896[] = {({ const Value t114897[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_445, undefined, t114897, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114895, NM(116), SITE(75184), t114896, uint32_t(3)); }); });
return undefined;
}
// nose 14645
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56961 = c[0]; 
(void)({ const Value t114939 = P15_56961; ({ const Value t114940[] = {({ const Value t114941[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114941, uint32_t(5)); }), TX(118)}; invoke(t114939, NM(129), SITE(75196), t114940, uint32_t(2)); }); });
(void)({ const Value t114942[] = {P15_56961, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114942, uint32_t(3)); });
return undefined;
}
// nose 15560
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57142 = c[0]; 
(void)f144(P15_57142);
(void)({ const Value t116122[] = {P15_57142, TX(117), ({ const Value t116123[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116123, uint32_t(5)); })}; call(G.strip_564, undefined, t116122, uint32_t(3)); });
(void)({ const Value t116124[] = {P15_57142, TX(143), ({ const Value t116125[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116125, uint32_t(5)); })}; call(G.strip_564, undefined, t116124, uint32_t(3)); });
return undefined;
}
// rear 16286
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57308 = c[0]; 
Value B14_57309 = ({ const Value t116831[] = {G.S0_583, TX(7253)}; call(G.hull_578, undefined, t116831, uint32_t(2)); });
(void)({ const Value t116832 = P15_57308; ({ const Value t116833[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116832, NM(150), SITE(75860), t116833, uint32_t(3)); }); });
(void)({ const Value t116834 = P15_57308; ({ const Value t116835[] = {({ const Value t116836[] = {TX(7254)}; call(G.m_577, undefined, t116836, uint32_t(1)); }), TX(70)}; invoke(t116834, NM(116), SITE(75861), t116835, uint32_t(2)); }); });
(void)({ const Value t116837 = P15_57308; ({ const Value t116838[] = {B14_57309}; invoke(t116837, NM(116), SITE(75862), t116838, uint32_t(1)); }); });
(void)({ const Value t116839[] = {P15_57308, B14_57309, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116839, uint32_t(6)); });
(void)({ const Value t116840 = P15_57308; ({ const Value t116841[] = {({ const Value t116842[] = {TX(7255)}; call(G.m_577, undefined, t116842, uint32_t(1)); }), TX(70)}; invoke(t116840, NM(116), SITE(75863), t116841, uint32_t(2)); }); });
(void)({ const Value t116843 = P15_57308; ({ const Value t116844[] = {({ const Value t116845[] = {TX(7256)}; call(G.m_577, undefined, t116845, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116843, NM(127), SITE(75864), t116844, uint32_t(4)); }); });
(void)({ const Value t116846 = P15_57308; ({ const Value t116847[] = {({ const Value t116848[] = {TX(7257)}; call(G.s_576, undefined, t116848, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116846, NM(135), SITE(75865), t116847, uint32_t(4)); }); });
(void)({ const Value t116849 = P15_57308; ({ const Value t116850[] = {({ const Value t116851[] = {TX(7258)}; call(G.s_576, undefined, t116851, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116849, NM(128), SITE(75866), t116850, uint32_t(4)); }); });
(void)({ const Value t116852 = P15_57308; ({ const Value t116853[] = {({ const Value t116854[] = {TX(7259)}; call(G.s_576, undefined, t116854, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116852, NM(135), SITE(75867), t116853, uint32_t(4)); }); });
(void)({ const Value t116855 = P15_57308; ({ const Value t116856[] = {({ const Value t116857[] = {TX(7260)}; call(G.m_577, undefined, t116857, uint32_t(1)); }), TX(120)}; invoke(t116855, NM(116), SITE(75868), t116856, uint32_t(2)); }); });
(void)({ const Value t116858 = P15_57308; ({ const Value t116859[] = {({ const Value t116860[] = {TX(7260)}; call(G.m_577, undefined, t116860, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116858, NM(127), SITE(75869), t116859, uint32_t(4)); }); });
(void)({ const Value t116861 = P15_57308; ({ const Value t116862[] = {({ const Value t116863[] = {TX(7261)}; call(G.m_577, undefined, t116863, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t116861, NM(127), SITE(75870), t116862, uint32_t(4)); }); });
(void)({ const Value t116864 = P15_57308; ({ const Value t116865[] = {({ const Value t116866[] = {TX(7262)}; call(G.s_576, undefined, t116866, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116864, NM(117), SITE(75871), t116865, uint32_t(4)); }); });
Value H7_57310 = ({ const Value t116867[] = {TX(7263)}; call(G.m_577, undefined, t116867, uint32_t(1)); });
(void)({ const Value t116868 = P15_57308; ({ const Value t116869[] = {H7_57310, TX(281), Value(0.5)}; invoke(t116868, NM(116), SITE(75872), t116869, uint32_t(3)); }); });
(void)({ const Value t116870 = P15_57308; ({ const Value t116871[] = {H7_57310, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1974), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1974), Value(0.25)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t116870, NM(127), SITE(75873), t116871, uint32_t(4)); }); });
(void)({ const Value t116872[] = {P15_57308, B14_57309, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116872, uint32_t(6)); });
(void)({ const Value t116873 = P15_57308; ({ const Value t116874[] = {({ const Value t116875[] = {TX(7264)}; call(G.s_576, undefined, t116875, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116873, NM(128), SITE(75874), t116874, uint32_t(4)); }); });
(void)({ const Value t116876 = P15_57308; ({ const Value t116877[] = {TX(7265), Value(0.5), TX(123), Value(0.8)}; invoke(t116876, NM(117), SITE(75875), t116877, uint32_t(4)); }); });
(void)({ const Value t116878 = P15_57308; ({ const Value t116879[] = {TX(7266), Value(0.4), TX(123), Value(0.7)}; invoke(t116878, NM(128), SITE(75876), t116879, uint32_t(4)); }); });
(void)({ const Value t116880 = P15_57308; ({ const Value t116881[] = {({ const Value t116882[] = {TX(7267)}; call(G.s_576, undefined, t116882, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116880, NM(128), SITE(75877), t116881, uint32_t(4)); }); });
for (Walk t116883(listed({TX(7268), TX(7269)})); t116883.next();) { Value L5_57312 = t116883.now();
{
(void)({ const Value t116884 = P15_57308; ({ const Value t116885[] = {({ const Value t116886[] = {L5_57312}; call(G.s_576, undefined, t116886, uint32_t(1)); }), TX(152)}; invoke(t116884, NM(129), SITE(75878), t116885, uint32_t(2)); }); });
(void)({ const Value t116887 = P15_57308; ({ const Value t116888[] = {({ const Value t116889[] = {L5_57312}; call(G.s_576, undefined, t116889, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116887, NM(128), SITE(75879), t116888, uint32_t(4)); }); });
}
}
for (Walk t116890(listed({TX(7270), TX(7271)})); t116890.next();) { Value L5_57313 = t116890.now();
{
(void)({ const Value t116891 = P15_57308; ({ const Value t116892[] = {TX(60), ({ const Value t116893[] = {L5_57313}; call(G.s_576, undefined, t116893, uint32_t(1)); })}; invoke(t116891, NM(133), SITE(75880), t116892, uint32_t(2)); }); });
(void)({ const Value t116894 = P15_57308; ({ const Value t116895[] = {({ const Value t116896[] = {L5_57313}; call(G.s_576, undefined, t116896, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6947), Value(0.85)}), listed({Value(0.35), TX(6947), Value(0.2)}), listed({Value(0.8), TX(6947), Value(0.0)}), listed({Value(1.0), TX(6947), Value(0.6)})})}; invoke(t116894, NM(135), SITE(75881), t116895, uint32_t(4)); }); });
}
}
for (Walk t116897(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116897.next();) { const Value t116898 = listOf(t116897.now()); Value a2_57314 = element(t116898, 0.0); Value b_57315 = element(t116898, 1.0);
(void)({ const Value t116899 = P15_57308; ({ const Value t116900[] = {glue({TX(89), a2_57314, TX(7272), add(a2_57314, Value(1.2)), TX(7273), add(a2_57314, Value(3.4)), TX(7274), Value((num(add(a2_57314, b_57315)) / 2.0)), TX(7275), Value((num(b_57315) - 3.4)), TX(7274), Value((num(b_57315) - 1.2)), TX(7273), b_57315, TX(7276)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116899, NM(128), SITE(75882), t116900, uint32_t(4)); }); });
}
(void)({ const Value t116901 = P15_57308; ({ const Value t116902[] = {TX(287), ({ const Value t116903[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116903, uint32_t(5)); }), TX(6947)}; invoke(t116901, NM(133), SITE(75883), t116902, uint32_t(3)); }); });
(void)({ const Value t116904 = P15_57308; ({ const Value t116905[] = {({ const Value t116906[] = {TX(7277)}; call(G.m_577, undefined, t116906, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t116904, NM(127), SITE(75884), t116905, uint32_t(4)); }); });
(void)({ const Value t116907 = P15_57308; ({ const Value t116908[] = {TX(7278), Value(0.4), TX(123), Value(0.7)}; invoke(t116907, NM(117), SITE(75885), t116908, uint32_t(4)); }); });
(void)({ const Value t116909 = P15_57308; ({ const Value t116910[] = {TX(7279), Value(0.35), TX(123), Value(0.4)}; invoke(t116909, NM(128), SITE(75886), t116910, uint32_t(4)); }); });
(void)({ const Value t116911 = P15_57308; ({ const Value t116912[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116911, NM(136), SITE(75887), t116912, uint32_t(4)); }); });
(void)({ const Value t116913 = P15_57308; ({ const Value t116914[] = {({ const Value t116915[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116915, uint32_t(5)); }), TX(70)}; invoke(t116913, NM(129), SITE(75888), t116914, uint32_t(2)); }); });
(void)({ const Value t116916 = P15_57308; ({ const Value t116917[] = {TX(144), ({ const Value t116918[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116918, uint32_t(5)); })}; invoke(t116916, NM(133), SITE(75889), t116917, uint32_t(2)); }); });
(void)({ const Value t116919 = P15_57308; ({ const Value t116920[] = {({ const Value t116921[] = {TX(7280)}; call(G.s_576, undefined, t116921, uint32_t(1)); }), TX(6947)}; invoke(t116919, NM(129), SITE(75890), t116920, uint32_t(2)); }); });
(void)({ const Value t116922 = P15_57308; ({ const Value t116923[] = {({ const Value t116924[] = {TX(7280)}; call(G.s_576, undefined, t116924, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116922, NM(128), SITE(75891), t116923, uint32_t(4)); }); });
(void)({ const Value t116925[] = {P15_57308, B14_57309, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116925, uint32_t(6)); });
(void)({ const Value t116926 = P15_57308; ({ const Value t116927[] = {({ const Value t116928[] = {TX(7281)}; call(G.s_576, undefined, t116928, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116926, NM(117), SITE(75892), t116927, uint32_t(4)); }); });
Value D11_57311 = ({ const Value t116929[] = {TX(7282)}; call(G.m_577, undefined, t116929, uint32_t(1)); });
(void)({ const Value t116930 = P15_57308; ({ const Value t116931[] = {D11_57311, TX(119)}; invoke(t116930, NM(116), SITE(75893), t116931, uint32_t(2)); }); });
(void)({ const Value t116932 = P15_57308; ({ const Value t116933[] = {D11_57311, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116932, NM(127), SITE(75894), t116933, uint32_t(4)); }); });
(void)({ const Value t116934 = P15_57308; ({ const Value t116935[] = {({ const Value t116936[] = {TX(7283)}; call(G.m_577, undefined, t116936, uint32_t(1)); }), TX(70)}; invoke(t116934, NM(116), SITE(75895), t116935, uint32_t(2)); }); });
{ double x_57316 = 1.5;
for (; (x_57316 < 77.0); (void)(x_57316 = (x_57316 + 2.6))) {
(void)({ const Value t116938 = P15_57308; ({ const Value t116939[] = {glue({TX(89), Value(x_57316), TX(1), Value((43.8 - (x_57316 * 0.012))), TX(69), Value(x_57316), TX(1), Value((46.6 - (x_57316 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116938, NM(128), SITE(75896), t116939, uint32_t(4)); }); });
} }
(void)({ const Value t116940 = P15_57308; ({ const Value t116941[] = {({ const Value t116942[] = {TX(7284)}; call(G.s_576, undefined, t116942, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116940, NM(117), SITE(75897), t116941, uint32_t(4)); }); });
for (Walk t116943(listed({Value(15.0), Value(44.0)})); t116943.next();) { Value x_57317 = t116943.now();
{
(void)({ const Value t116944 = P15_57308; ({ const Value t116945[] = {({ const Value t116946[] = {glue({Value((num(x_57317) - 1.1)), TX(7285), add(x_57317, Value(1.1)), TX(7285), add(x_57317, Value(0.4)), TX(7286), Value((num(x_57317) - 1.6)), TX(7287)})}; call(G.s_576, undefined, t116946, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116944, NM(129), SITE(75898), t116945, uint32_t(2)); }); });
(void)({ const Value t116947 = P15_57308; ({ const Value t116948[] = {glue({TX(89), add(x_57317, Value(1.1)), TX(7208), add(x_57317, Value(0.4)), TX(7288)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116947, NM(128), SITE(75899), t116948, uint32_t(4)); }); });
}
}
(void)({ const Value t116949 = P15_57308; ({ const Value t116950[] = {({ const Value t116951[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116951, uint32_t(4)); }), TX(70)}; invoke(t116949, NM(129), SITE(75900), t116950, uint32_t(2)); }); });
(void)({ const Value t116952 = P15_57308; ({ const Value t116953[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116952, NM(153), SITE(75901), t116953, uint32_t(4)); }); });
(void)({ const Value t116954 = P15_57308; ({ const Value t116955[] = {({ const Value t116956[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116956, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116954, NM(128), SITE(75902), t116955, uint32_t(4)); }); });
(void)({ const Value t116957 = P15_57308; ({ const Value t116958[] = {({ const Value t116959[] = {TX(7289)}; call(G.s_576, undefined, t116959, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116957, NM(128), SITE(75903), t116958, uint32_t(4)); }); });
return undefined;
}
// rear 18152
Value w8529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57754 = c[0]; 
Value B14_57755 = ({ const Value t120688[] = {G.S4_593, TX(8047)}; call(G.hull_578, undefined, t120688, uint32_t(2)); });
(void)({ const Value t120689 = P15_57754; ({ const Value t120690[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120689, NM(150), SITE(77203), t120690, uint32_t(3)); }); });
(void)({ const Value t120691 = P15_57754; ({ const Value t120692[] = {({ const Value t120693[] = {TX(8048)}; call(G.m_577, undefined, t120693, uint32_t(1)); }), TX(70)}; invoke(t120691, NM(116), SITE(77204), t120692, uint32_t(2)); }); });
(void)({ const Value t120694 = P15_57754; ({ const Value t120695[] = {B14_57755}; invoke(t120694, NM(116), SITE(77205), t120695, uint32_t(1)); }); });
(void)({ const Value t120696[] = {P15_57754, B14_57755, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120696, uint32_t(6)); });
(void)({ const Value t120697 = P15_57754; ({ const Value t120698[] = {({ const Value t120699[] = {TX(8049)}; call(G.s_576, undefined, t120699, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120697, NM(135), SITE(77206), t120698, uint32_t(4)); }); });
Value G23_57756 = ({ const Value t120700[] = {TX(8050)}; call(G.m_577, undefined, t120700, uint32_t(1)); });
(void)({ const Value t120701 = P15_57754; ({ const Value t120702[] = {G23_57756, TX(70)}; invoke(t120701, NM(116), SITE(77207), t120702, uint32_t(2)); }); });
(void)({ const Value t120703 = P15_57754; ({ const Value t120704[] = {({ const Value t120705[] = {TX(8051)}; call(G.m_577, undefined, t120705, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120703, NM(127), SITE(77208), t120704, uint32_t(4)); }); });
(void)({ const Value t120706 = P15_57754; ({ const Value t120707[] = {TX(287), ({ const Value t120708[] = {TX(8052)}; call(G.m_577, undefined, t120708, uint32_t(1)); }), TX(6947)}; invoke(t120706, NM(133), SITE(77209), t120707, uint32_t(3)); }); });
(void)({ const Value t120709 = P15_57754; ({ const Value t120710[] = {({ const Value t120711[] = {TX(8053)}; call(G.s_576, undefined, t120711, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120709, NM(135), SITE(77210), t120710, uint32_t(4)); }); });
Value H7_57757 = ({ const Value t120712[] = {TX(8054)}; call(G.s_576, undefined, t120712, uint32_t(1)); });
(void)({ const Value t120713 = P15_57754; ({ const Value t120714[] = {H7_57757}; invoke(t120713, NM(129), SITE(77211), t120714, uint32_t(1)); }); });
(void)({ const Value t120715 = P15_57754; ({ const Value t120716[] = {H7_57757, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.95)})})}; invoke(t120715, NM(135), SITE(77212), t120716, uint32_t(4)); }); });
(void)({ const Value t120717 = P15_57754; ({ const Value t120718[] = {H7_57757, Value(0.35), TX(123), Value(0.4)}; invoke(t120717, NM(128), SITE(77213), t120718, uint32_t(4)); }); });
Value L5_57758 = ({ const Value t120719[] = {TX(8055)}; call(G.m_577, undefined, t120719, uint32_t(1)); });
(void)({ const Value t120720 = P15_57754; ({ const Value t120721[] = {L5_57758}; invoke(t120720, NM(116), SITE(77214), t120721, uint32_t(1)); }); });
(void)({ const Value t120722 = P15_57754; ({ const Value t120723[] = {L5_57758, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120722, NM(127), SITE(77215), t120723, uint32_t(4)); }); });
(void)({ const Value t120724 = P15_57754; ({ const Value t120725[] = {({ const Value t120726[] = {TX(8056)}; call(G.s_576, undefined, t120726, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120724, NM(117), SITE(77216), t120725, uint32_t(4)); }); });
(void)({ const Value t120727 = P15_57754; ({ const Value t120728[] = {TX(8057), Value(0.4), TX(123), Value(0.8)}; invoke(t120727, NM(128), SITE(77217), t120728, uint32_t(4)); }); });
(void)({ const Value t120729 = P15_57754; ({ const Value t120730[] = {({ const Value t120731[] = {TX(8058)}; call(G.s_576, undefined, t120731, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120729, NM(117), SITE(77218), t120730, uint32_t(4)); }); });
for (Walk t120732(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120732.next();) { const Value t120733 = listOf(t120732.now()); Value x_57765 = element(t120733, 0.0); Value y_57766 = element(t120733, 1.0); Value k_57767 = element(t120733, 2.0);
{
(void)({ const Value t120734 = P15_57754; ({ const Value t120735[] = {({ const Value t120736[] = {x_57765, y_57766, Value(7.0)}; call(G.ring_579, undefined, t120736, uint32_t(3)); }), TX(70)}; invoke(t120734, NM(129), SITE(77219), t120735, uint32_t(2)); }); });
(void)({ const Value t120737 = P15_57754; ({ const Value t120738[] = {TX(60), ({ const Value t120739[] = {x_57765, y_57766, Value(6.3)}; call(G.ring_579, undefined, t120739, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120737, NM(133), SITE(77220), t120738, uint32_t(3)); }); });
(void)({ const Value t120740 = P15_57754; ({ const Value t120741[] = {({ const Value t120742[] = {x_57765, y_57766, Value(3.7)}; call(G.ring_579, undefined, t120742, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120740, NM(129), SITE(77221), t120741, uint32_t(2)); }); });
(void)({ const Value t120743 = P15_57754; ({ const Value t120744[] = {k_57767, ({ const Value t120745[] = {x_57765, y_57766, Value(2.6)}; call(G.ring_579, undefined, t120745, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120743, NM(133), SITE(77222), t120744, uint32_t(3)); }); });
(void)({ const Value t120746 = P15_57754; ({ const Value t120747[] = {({ const Value t120748[] = {x_57765, y_57766, Value(3.5)}; call(G.ring_579, undefined, t120748, uint32_t(3)); }), Value((num(y_57766) - 3.5)), add(y_57766, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120746, NM(135), SITE(77223), t120747, uint32_t(4)); }); });
(void)({ const Value t120749 = P15_57754; ({ const Value t120750[] = {({ const Value t120751[] = {x_57765, y_57766, Value(2.6)}; call(G.ring_579, undefined, t120751, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120749, NM(128), SITE(77224), t120750, uint32_t(4)); }); });
}
}
(void)({ const Value t120752 = P15_57754; ({ const Value t120753[] = {({ const Value t120754[] = {TX(8059)}; call(G.m_577, undefined, t120754, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t120752, NM(127), SITE(77225), t120753, uint32_t(4)); }); });
Value U2_57759 = ({ const Value t120755[] = {TX(8060)}; call(G.m_577, undefined, t120755, uint32_t(1)); });
(void)({ const Value t120756 = P15_57754; ({ const Value t120757[] = {U2_57759, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120756, NM(127), SITE(77226), t120757, uint32_t(4)); }); });
(void)({ const Value t120758 = P15_57754; ({ const Value t120759[] = {({ const Value t120760[] = {TX(8061)}; call(G.s_576, undefined, t120760, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120758, NM(128), SITE(77227), t120759, uint32_t(4)); }); });
(void)({ const Value t120761 = P15_57754; ({ const Value t120762[] = {({ const Value t120763[] = {TX(8062)}; call(G.s_576, undefined, t120763, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120761, NM(128), SITE(77228), t120762, uint32_t(4)); }); });
Value K2_57760 = ({ const Value t120764[] = {TX(8063)}; call(G.s_576, undefined, t120764, uint32_t(1)); });
(void)({ const Value t120765 = P15_57754; ({ const Value t120766[] = {K2_57760, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t120765, NM(135), SITE(77229), t120766, uint32_t(4)); }); });
(void)({ const Value t120767 = P15_57754; ({ const Value t120768[] = {({ const Value t120769[] = {TX(8064)}; call(G.s_576, undefined, t120769, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120767, NM(117), SITE(77230), t120768, uint32_t(4)); }); });
(void)({ const Value t120770 = P15_57754; ({ const Value t120771[] = {({ const Value t120772[] = {TX(8065)}; call(G.s_576, undefined, t120772, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120770, NM(128), SITE(77231), t120771, uint32_t(4)); }); });
(void)({ const Value t120773 = P15_57754; ({ const Value t120774[] = {({ const Value t120775[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120775, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120773, NM(129), SITE(77232), t120774, uint32_t(3)); }); });
(void)({ const Value t120776 = P15_57754; ({ const Value t120777[] = {({ const Value t120778[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120778, uint32_t(3)); }), TX(70)}; invoke(t120776, NM(116), SITE(77233), t120777, uint32_t(2)); }); });
(void)({ const Value t120779 = P15_57754; ({ const Value t120780[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120779, NM(136), SITE(77234), t120780, uint32_t(4)); }); });
for (Walk t120781(listed({Value(43.0), Value(70.0)})); t120781.next();) { Value x_57768 = t120781.now();
(void)({ const Value t120782 = P15_57754; ({ const Value t120783[] = {({ const Value t120784[] = {x_57768, Value((less(x_57768, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120784, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120782, NM(128), SITE(77235), t120783, uint32_t(4)); }); });
}
(void)({ const Value t120785 = P15_57754; ({ const Value t120786[] = {({ const Value t120787[] = {TX(8066)}; call(G.m_577, undefined, t120787, uint32_t(1)); }), TX(70)}; invoke(t120785, NM(116), SITE(77236), t120786, uint32_t(2)); }); });
Value D11_57761 = ({ const Value t120788[] = {TX(8067)}; call(G.m_577, undefined, t120788, uint32_t(1)); });
(void)({ const Value t120789 = P15_57754; ({ const Value t120790[] = {D11_57761, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120789, NM(116), SITE(77237), t120790, uint32_t(2)); }); });
(void)({ const Value t120791 = P15_57754; ({ const Value t120792[] = {D11_57761, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120791, NM(127), SITE(77238), t120792, uint32_t(4)); }); });
Value J4_57762 = ({ const Value t120793[] = {TX(8068)}; call(G.m_577, undefined, t120793, uint32_t(1)); });
(void)({ const Value t120794 = P15_57754; ({ const Value t120795[] = {J4_57762}; invoke(t120794, NM(116), SITE(77239), t120795, uint32_t(1)); }); });
(void)({ const Value t120796 = P15_57754; ({ const Value t120797[] = {J4_57762, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120796, NM(127), SITE(77240), t120797, uint32_t(4)); }); });
(void)({ const Value t120798 = P15_57754; ({ const Value t120799[] = {J4_57762, Value(0.3), TX(123), Value(0.6)}; invoke(t120798, NM(117), SITE(77241), t120799, uint32_t(4)); }); });
(void)({ const Value t120800 = P15_57754; ({ const Value t120801[] = {({ const Value t120802[] = {TX(8069)}; call(G.s_576, undefined, t120802, uint32_t(1)); })}; invoke(t120800, NM(129), SITE(77242), t120801, uint32_t(1)); }); });
(void)({ const Value t120803 = P15_57754; ({ const Value t120804[] = {({ const Value t120805[] = {TX(8069)}; call(G.s_576, undefined, t120805, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120803, NM(135), SITE(77243), t120804, uint32_t(4)); }); });
(void)({ const Value t120806 = P15_57754; ({ const Value t120807[] = {({ const Value t120808[] = {TX(8069)}; call(G.s_576, undefined, t120808, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120806, NM(128), SITE(77244), t120807, uint32_t(4)); }); });
(void)({ const Value t120809 = P15_57754; ({ const Value t120810[] = {({ const Value t120811[] = {TX(8070)}; call(G.s_576, undefined, t120811, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120809, NM(129), SITE(77245), t120810, uint32_t(2)); }); });
Value E2_57763 = ({ const Value t120812[] = {TX(8071)}; call(G.s_576, undefined, t120812, uint32_t(1)); });
(void)({ const Value t120813 = P15_57754; ({ const Value t120814[] = {E2_57763, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120813, NM(129), SITE(77246), t120814, uint32_t(2)); }); });
(void)({ const Value t120815 = P15_57754; ({ const Value t120816[] = {E2_57763, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120815, NM(135), SITE(77247), t120816, uint32_t(4)); }); });
(void)({ const Value t120817 = P15_57754; ({ const Value t120818[] = {E2_57763, Value(0.4), TX(70), Value(0.7)}; invoke(t120817, NM(128), SITE(77248), t120818, uint32_t(4)); }); });
(void)({ const Value t120819 = P15_57754; ({ const Value t120820[] = {({ const Value t120821[] = {TX(8072)}; call(G.s_576, undefined, t120821, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120819, NM(129), SITE(77249), t120820, uint32_t(2)); }); });
Value O2_57764 = ({ const Value t120822[] = {TX(8073)}; call(G.s_576, undefined, t120822, uint32_t(1)); });
(void)({ const Value t120823 = P15_57754; ({ const Value t120824[] = {O2_57764, TX(70)}; invoke(t120823, NM(129), SITE(77250), t120824, uint32_t(2)); }); });
{ double y_57769 = 29.2; double q2_57770 = 0.0;
for (; (y_57769 < 41.6); (void)(y_57769 = (y_57769 + 0.95)), (q2_57770 = (q2_57770 + 1.0))) {
{ double x_57771 = (54.6 + (Jmod(q2_57770, 2.0) * 0.6));
for (; (x_57771 < 80.0); (void)(x_57771 = (x_57771 + 1.2))) {
if ((({ double t120827 = x_57771; (t120827 > (54.0 + (Jmax(0.0, (35.0 - y_57769)) * 0.85))); }) && ({ double t120828 = x_57771; (t120828 < (79.6 - (Jmax(0.0, (34.0 - y_57769)) * 1.1))); }))) {
(void)({ const Value t120829 = P15_57754; ({ const Value t120830[] = {({ const Value t120831[] = {Value(x_57771), Value(y_57769), Value(0.3)}; call(G.ring_579, undefined, t120831, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120829, NM(129), SITE(77251), t120830, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120832 = P15_57754; ({ const Value t120833[] = {O2_57764, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120832, NM(128), SITE(77252), t120833, uint32_t(4)); }); });
for (Walk t120834(listed({Value(73.8), Value(61.8)})); t120834.next();) { Value x_57772 = t120834.now();
{
(void)({ const Value t120835 = P15_57754; ({ const Value t120836[] = {x_57772, Value(35.4), Value(5.3)}; invoke(t120835, NM(153), SITE(77253), t120836, uint32_t(3)); }); });
(void)({ const Value t120837 = P15_57754; ({ const Value t120838[] = {({ const Value t120839[] = {x_57772, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120839, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120837, NM(128), SITE(77254), t120838, uint32_t(4)); }); });
(void)({ const Value t120840 = P15_57754; ({ const Value t120841[] = {({ const Value t120842[] = {x_57772, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120842, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120840, NM(135), SITE(77255), t120841, uint32_t(4)); }); });
}
}
(void)({ const Value t120843 = P15_57754; ({ const Value t120844[] = {({ const Value t120845[] = {TX(8074)}; call(G.s_576, undefined, t120845, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120843, NM(128), SITE(77256), t120844, uint32_t(4)); }); });
return undefined;
}
// FACE 19791
Value w8590(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121560 = G.face_647; if (!truthy(t121560)) { t121560 = made(SHAPE(1447), {({ const Value t121561[] = {TX(8154)}; construct(global(NM(274), SITE(77599)), t121561, uint32_t(1)); }), ({ const Value t121562[] = {TX(8155)}; construct(global(NM(274), SITE(77600)), t121562, uint32_t(1)); }), ({ const Value t121563[] = {TX(8156)}; construct(global(NM(274), SITE(77601)), t121563, uint32_t(1)); }), ({ const Value t121564[] = {TX(8157)}; construct(global(NM(274), SITE(77602)), t121564, uint32_t(1)); }), ({ const Value t121565[] = {TX(8158)}; construct(global(NM(274), SITE(77603)), t121565, uint32_t(1)); }), ({ const Value t121566[] = {TX(8159)}; construct(global(NM(274), SITE(77604)), t121566, uint32_t(1)); }), ({ const Value t121567[] = {TX(8160)}; construct(global(NM(274), SITE(77605)), t121567, uint32_t(1)); })}); G.face_647 = t121560; } t121560; });
}
// closed 19982
Value w8594(const Call& c) { Globals& G = *now_; (void)c;     Value k_58014 = c[0]; Value q2_58015 = c[1]; 
Value S44_58016 = element(G.CLOSED_652, k_58014);
if (({ Value t121580 = S44_58016; equal(t121580, ({ 0.0; undefined; })); })) {
{
double x_58017 = (num(({ Value t121582; t121582 = ({ const Value t121583 = get(q2_58015, NM(818), SITE(77620)); if (t121583.none()) goto L121581; element(t121583, 0.0); }); L121581: t121582; })) * 100.0); double y_58018 = (num(({ Value t121585; t121585 = ({ const Value t121586 = get(q2_58015, NM(818), SITE(77621)); if (t121586.none()) goto L121584; element(t121586, 1.0); }); L121584: t121585; })) * 100.0);
(void)(S44_58016 = ({ Value t121591 = G.CLOSED_652; ({ const Value t121590 = (truthy(({ const Value t121589 = get(q2_58015, NM(818), SITE(77624)); !truthy(t121589) ? t121589 : Value(!truthy(({ const Value t121587 = G.NONE_653; ({ const Value t121588[] = {k_58014}; invoke(t121587, NM(84), SITE(77625), t121588, uint32_t(1)); }); }))); })) ? listed({Value((x_58017 + 13.5)), Value((y_58018 - 58.5)), Value(14.0), Value((x_58017 + 53.0)), Value((y_58018 - 24.0)), Value((less(get(q2_58015, NM(227), SITE(77622)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_58015, NM(227), SITE(77623))) * 100.0) - 7.0))}) : null); put(t121591, k_58014, t121590); t121590; }); }));
}
}
return S44_58016;
}
// function 24018
Value w8683(const Call& c) { (void)c;     Value a2_58269 = c[0]; Value b2_58270 = c[1]; 
return add(a2_58269, element(b2_58270, 1.0));
}
// lumOf 24031
Value w8691(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58280 = c[0]; 
return ({ const Value t122170 = G.lums_721; const Value t122171 = h4_58280; Value t122169 = element(t122170, t122171); if (t122169.none()) { t122169 = Value((({ double t122182 = ({ double t122178 = (num(({ const Value t122172[] = {({ const Value t122173 = h4_58280; ({ const Value t122174[] = {Value(1.0), Value(3.0)}; invoke(t122173, NM(74), SITE(77937), t122174, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77936)), undefined, t122172, uint32_t(2)); })) * 0.3); (t122178 + (num(({ const Value t122175[] = {({ const Value t122176 = h4_58280; ({ const Value t122177[] = {Value(3.0), Value(5.0)}; invoke(t122176, NM(74), SITE(77939), t122177, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77938)), undefined, t122175, uint32_t(2)); })) * 0.59)); }); (t122182 + (num(({ const Value t122179[] = {({ const Value t122180 = h4_58280; ({ const Value t122181[] = {Value(5.0), Value(7.0)}; invoke(t122180, NM(74), SITE(77941), t122181, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77940)), undefined, t122179, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t122170, t122171, t122169); } t122169; });
}
// function 25400
Value w8707(const Call& c) { (void)c;     Value t_58318 = c[0]; 
Value c2_58319 = ({ const Value t122237 = t_58318; ({ const Value t122238[] = {TX(253)}; invoke(t122237, NM(202), SITE(77967), t122238, uint32_t(1)); }); }); const Value t122245 = listOf(({ const Value t122243 = ({ const Value t122241 = ({ const Value t122239 = t_58318; ({ const Value t122240[] = {TX(253), TX(2)}; invoke(t122239, NM(1662), SITE(77968), t122240, uint32_t(2)); }); }); ({ const Value t122242[] = {TX(1)}; invoke(t122241, NM(20), SITE(77969), t122242, uint32_t(1)); }); }); ({ const Value t122244[] = {global(NM(305), SITE(77970))}; invoke(t122243, NM(16), SITE(77971), t122244, uint32_t(1)); }); })); Value x_58320 = element(t122245, 0.0); Value y_58321 = element(t122245, 1.0);
return listed({x_58320, y_58321, c2_58319});
}
// p 29854
Value f8945(Value q2_59478, Value t_59479, Value x_59469, Value y_59470) { 
return glue({({ const Value t129647 = add(x_59469, Value((std::cos(((num(t_59479) * M_PI) / 180.0)) * num(q2_59478)))); ({ const Value t129648[] = {Value(2.0)}; invoke(t129647, NM(437), SITE(80639), t129648, uint32_t(1)); }); }), TX(1), ({ const Value t129649 = add(y_59470, Value((std::sin(((num(t_59479) * M_PI) / 180.0)) * num(q2_59478)))); ({ const Value t129650[] = {Value(2.0)}; invoke(t129649, NM(437), SITE(80640), t129650, uint32_t(1)); }); })});
}
// q2 33135
Value f9063(Value a2_60309, Value s2_60306) { 
return ({ const Value t135292 = ({ const Value t135290 = a2_60309; ({ const Value t135291[] = {Value(function(w9064, "", 1, {s2_60306}, 2))}; invoke(t135290, NM(16), SITE(82850), t135291, uint32_t(1)); }); }); ({ const Value t135293[] = {TX(67)}; invoke(t135292, NM(17), SITE(82851), t135293, uint32_t(1)); }); });
}
// draw 33355
Value w9070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60357 = c[0]; 
Value c2_60358 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135662[] = {P15_60357, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135662, uint32_t(3)); });
for (Walk t135663(listed({Value((-1.0)), Value(1.0)})); t135663.next();) { Value k_60360 = t135663.now();
{
(void)({ const Value t135664[] = {P15_60357, listed({listed({Value((num(k_60360) * 3.0)), Value(0.0)}), listed({Value((num(k_60360) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60358}; call(G.spoke2_749, undefined, t135664, uint32_t(5)); });
(void)({ const Value t135665 = P15_60357; ({ const Value t135666[] = {glue({TX(89), Value((num(k_60360) * 7.0)), TX(10741), Value((num(k_60360) * 15.0)), TX(10742)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135665, NM(117), SITE(82976), t135666, uint32_t(4)); }); });
}
}
(void)({ const Value t135667[] = {P15_60357, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60358}; call(G.spoke2_749, undefined, t135667, uint32_t(5)); });
(void)({ const Value t135668[] = {P15_60357, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135668, uint32_t(4)); });
Value h4_60359 = ({ const Value t135669[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135669, uint32_t(3)); });
(void)({ const Value t135670 = P15_60357; ({ const Value t135671[] = {h4_60359, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135670, NM(127), SITE(82977), t135671, uint32_t(4)); }); });
(void)({ const Value t135672 = P15_60357; ({ const Value t135673[] = {({ const Value t135674[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135674, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135672, NM(127), SITE(82978), t135673, uint32_t(4)); }); });
(void)({ const Value t135675 = P15_60357; ({ const Value t135676[] = {h4_60359, Value(0.35), TX(70), Value(0.7)}; invoke(t135675, NM(117), SITE(82979), t135676, uint32_t(4)); }); });
(void)({ const Value t135677 = P15_60357; ({ const Value t135678[] = {({ const Value t135679[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135679, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135677, NM(117), SITE(82980), t135678, uint32_t(4)); }); });
return undefined;
}
// front 33756
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60415 = c[0]; 
(void)({ const Value t136466 = P15_60415; ({ const Value t136467[] = {({ const Value t136468[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136468, uint32_t(4)); }), TX(70)}; invoke(t136466, NM(116), SITE(83253), t136467, uint32_t(2)); }); });
(void)({ const Value t136469 = P15_60415; ({ const Value t136470[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136469, NM(150), SITE(83254), t136470, uint32_t(3)); }); });
(void)({ const Value t136471[] = {P15_60415, ({ const Value t136472[] = {G.E48f_903}; call(G.half_737, undefined, t136472, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136471, uint32_t(6)); });
(void)({ const Value t136473[] = {P15_60415, ({ const Value t136474[] = {TX(10896)}; call(G.half_737, undefined, t136474, uint32_t(1)); }), ({ const Value t136475[] = {TX(10897)}; call(G.half_737, undefined, t136475, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136473, uint32_t(5)); });
(void)({ const Value t136476 = P15_60415; ({ const Value t136477[] = {({ const Value t136478[] = {TX(10898)}; call(G.run2_740, undefined, t136478, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136476, NM(117), SITE(83255), t136477, uint32_t(4)); }); });
(void)({ const Value t136479 = P15_60415; ({ const Value t136480[] = {({ const Value t136481[] = {TX(10899)}; call(G.run2_740, undefined, t136481, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136479, NM(117), SITE(83256), t136480, uint32_t(4)); }); });
(void)({ const Value t136482 = P15_60415; ({ const Value t136483[] = {({ const Value t136484[] = {TX(10900)}; call(G.half_737, undefined, t136484, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136482, NM(127), SITE(83257), t136483, uint32_t(4)); }); });
(void)({ const Value t136485 = P15_60415; ({ const Value t136486[] = {({ const Value t136487[] = {TX(10901)}; call(G.shut_739, undefined, t136487, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136485, NM(135), SITE(83258), t136486, uint32_t(4)); }); });
(void)({ const Value t136488 = P15_60415; ({ const Value t136489[] = {({ const Value t136490[] = {TX(10902)}; call(G.run2_740, undefined, t136490, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136488, NM(128), SITE(83259), t136489, uint32_t(4)); }); });
(void)({ const Value t136491 = P15_60415; ({ const Value t136492[] = {({ const Value t136493[] = {TX(10903)}; call(G.arch_738, undefined, t136493, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136491, NM(117), SITE(83260), t136492, uint32_t(4)); }); });
(void)({ const Value t136494 = P15_60415; ({ const Value t136495[] = {({ const Value t136496[] = {TX(10904)}; call(G.arch_738, undefined, t136496, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136494, NM(117), SITE(83261), t136495, uint32_t(4)); }); });
if (truthy(({ const Value t136497[] = {P15_60415}; call(G.LIT2_752, undefined, t136497, uint32_t(1)); }))) {
{
(void)({ const Value t136498 = P15_60415; ({ const Value t136499[] = {({ const Value t136500[] = {TX(10905)}; call(G.shut_739, undefined, t136500, uint32_t(1)); }), TX(70)}; invoke(t136498, NM(129), SITE(83262), t136499, uint32_t(2)); }); });
(void)({ const Value t136501 = P15_60415; ({ const Value t136502[] = {({ const Value t136503[] = {TX(10906)}; call(G.shut_739, undefined, t136503, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136501, NM(135), SITE(83263), t136502, uint32_t(4)); }); });
(void)({ const Value t136504 = P15_60415; ({ const Value t136505[] = {TX(117), ({ const Value t136506[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136506, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136504, NM(133), SITE(83264), t136505, uint32_t(3)); }); });
(void)({ const Value t136507 = P15_60415; ({ const Value t136508[] = {({ const Value t136509[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136509, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136507, NM(128), SITE(83265), t136508, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136510 = P15_60415; ({ const Value t136511[] = {({ const Value t136512[] = {TX(10907)}; call(G.run2_740, undefined, t136512, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136510, NM(128), SITE(83266), t136511, uint32_t(4)); }); });
(void)({ Value t136514; t136514 = ({ const Value t136515 = get(get(P15_60415, NM(171), SITE(83267)), NM(717), SITE(83268)); if (t136515.none()) goto L136513; ({ const Value t136516[] = {made(SHAPE(1463), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136515, NM(2), SITE(83269), t136516, uint32_t(1)); }); }); L136513: t136514; });
}
}
(void)({ const Value t136517 = P15_60415; ({ const Value t136518[] = {({ const Value t136519[] = {TX(10908)}; call(G.half_737, undefined, t136519, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136517, NM(127), SITE(83270), t136518, uint32_t(4)); }); });
(void)({ const Value t136520 = P15_60415; ({ const Value t136521[] = {({ const Value t136522[] = {TX(10909)}; call(G.arch_738, undefined, t136522, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136520, NM(117), SITE(83271), t136521, uint32_t(4)); }); });
(void)({ const Value t136523 = P15_60415; ({ const Value t136524[] = {({ const Value t136525[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136525, uint32_t(4)); }), TX(70)}; invoke(t136523, NM(129), SITE(83272), t136524, uint32_t(2)); }); });
(void)({ const Value t136526 = P15_60415; ({ const Value t136527[] = {({ const Value t136528[] = {TX(10910)}; call(G.half_737, undefined, t136528, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136526, NM(127), SITE(83273), t136527, uint32_t(4)); }); });
Value u_60416 = ({ const Value t136529[] = {TX(10911)}; call(G.shut_739, undefined, t136529, uint32_t(1)); });
(void)({ const Value t136530 = P15_60415; ({ const Value t136531[] = {u_60416, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136530, NM(129), SITE(83274), t136531, uint32_t(2)); }); });
(void)({ const Value t136532 = P15_60415; ({ const Value t136533[] = {TX(7020), ({ const Value t136534[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136534, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136532, NM(133), SITE(83275), t136533, uint32_t(3)); }); });
(void)({ const Value t136535 = P15_60415; ({ const Value t136536[] = {TX(143), ({ const Value t136537[] = {TX(10912)}; call(G.shut_739, undefined, t136537, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136535, NM(133), SITE(83276), t136536, uint32_t(3)); }); });
{ double x_60419 = 34.0;
for (; (x_60419 < 65.0); (void)(x_60419 = (x_60419 + 2.2))) {
(void)({ const Value t136539 = P15_60415; ({ const Value t136540[] = {glue({TX(89), Value(x_60419), TX(10913)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136539, NM(128), SITE(83277), t136540, uint32_t(4)); }); });
} }
Value f3_60417 = ({ const Value t136541[] = {TX(10914)}; call(G.shut_739, undefined, t136541, uint32_t(1)); });
(void)({ const Value t136542 = P15_60415; ({ const Value t136543[] = {f3_60417, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136542, NM(129), SITE(83278), t136543, uint32_t(2)); }); });
(void)({ const Value t136544 = P15_60415; ({ const Value t136545[] = {({ const Value t136546[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136546, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136544, NM(129), SITE(83279), t136545, uint32_t(2)); }); });
(void)({ const Value t136547 = P15_60415; ({ const Value t136548[] = {({ const Value t136549[] = {TX(10915)}; call(G.shut_739, undefined, t136549, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136547, NM(129), SITE(83280), t136548, uint32_t(2)); }); });
{ double x_60420 = 50.0;
for (; (x_60420 < 64.0); (void)(x_60420 = (x_60420 + 2.0))) {
(void)({ const Value t136551 = P15_60415; ({ const Value t136552[] = {glue({TX(89), Value(x_60420), TX(10916)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136551, NM(128), SITE(83281), t136552, uint32_t(4)); }); });
} }
(void)({ const Value t136553 = P15_60415; ({ const Value t136554[] = {f3_60417, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136553, NM(135), SITE(83282), t136554, uint32_t(4)); }); });
(void)({ const Value t136555 = P15_60415; ({ const Value t136556[] = {({ const Value t136557[] = {TX(10917)}; call(G.half_737, undefined, t136557, uint32_t(1)); }), TX(70)}; invoke(t136555, NM(116), SITE(83283), t136556, uint32_t(2)); }); });
for (Walk t136558(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136558.next();) { const Value t136559 = listOf(t136558.now()); Value a2_60421 = element(t136559, 0.0); Value b_60422 = element(t136559, 1.0);
{
(void)({ const Value t136560 = P15_60415; ({ const Value t136561[] = {({ const Value t136562[] = {glue({TX(8485), a2_60421, TX(10918), a2_60421, TX(10919), add(a2_60421, Value(0.8)), TX(10920), Value((num(b_60422) - 0.6)), TX(10921), b_60422, TX(8487), b_60422, TX(253)})}; call(G.half_737, undefined, t136562, uint32_t(1)); }), TX(70)}; invoke(t136560, NM(116), SITE(83284), t136561, uint32_t(2)); }); });
for (Walk t136563(listed({Value(10.0), Value(30.0)})); t136563.next();) { Value x_60423 = t136563.now();
(void)({ const Value t136564 = P15_60415; ({ const Value t136565[] = {({ const Value t136566[] = {x_60423, a2_60421, Value(1.4), Value((num(b_60422) - num(a2_60421)))}; call(G.box4_742, undefined, t136566, uint32_t(4)); }), TX(281)}; invoke(t136564, NM(129), SITE(83285), t136565, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136567 = P15_60415; ({ const Value t136568[] = {({ const Value t136569[] = {TX(10922)}; call(G.half_737, undefined, t136569, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136567, NM(127), SITE(83286), t136568, uint32_t(4)); }); });
(void)({ const Value t136570 = P15_60415; ({ const Value t136571[] = {({ const Value t136572[] = {TX(10923)}; call(G.half_737, undefined, t136572, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136570, NM(116), SITE(83287), t136571, uint32_t(3)); }); });
(void)({ const Value t136573 = P15_60415; ({ const Value t136574[] = {({ const Value t136575[] = {TX(10924)}; call(G.half_737, undefined, t136575, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136573, NM(116), SITE(83288), t136574, uint32_t(3)); }); });
for (Walk t136576(listed({Value(10.0), Value(30.0)})); t136576.next();) { Value x_60424 = t136576.now();
for (Walk t136577(listed({Value(17.4), Value(23.4)})); t136577.next();) { Value y_60425 = t136577.now();
(void)({ const Value t136578 = P15_60415; ({ const Value t136579[] = {({ const Value t136580[] = {x_60424, y_60425, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136580, uint32_t(4)); }), TX(281)}; invoke(t136578, NM(129), SITE(83289), t136579, uint32_t(2)); }); });
}
}
Value lip_60418 = ({ const Value t136581[] = {TX(10925)}; call(G.half_737, undefined, t136581, uint32_t(1)); });
(void)({ const Value t136582 = P15_60415; ({ const Value t136583[] = {lip_60418, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136582, NM(116), SITE(83290), t136583, uint32_t(2)); }); });
(void)({ const Value t136584 = P15_60415; ({ const Value t136585[] = {lip_60418, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136584, NM(127), SITE(83291), t136585, uint32_t(4)); }); });
(void)({ const Value t136586 = P15_60415; ({ const Value t136587[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136586, NM(136), SITE(83292), t136587, uint32_t(4)); }); });
(void)({ const Value t136588 = P15_60415; ({ const Value t136589[] = {({ const Value t136590[] = {TX(10926)}; call(G.run2_740, undefined, t136590, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136588, NM(128), SITE(83293), t136589, uint32_t(4)); }); });
return undefined;
}
// bonnet 34178
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60513 = c[0]; 
Value d_60514 = ({ const Value t137321[] = {TX(11043)}; call(G.shut_739, undefined, t137321, uint32_t(1)); });
(void)({ const Value t137322 = P15_60513; ({ const Value t137323[] = {d_60514}; invoke(t137322, NM(116), SITE(83535), t137323, uint32_t(1)); }); });
(void)({ const Value t137324 = P15_60513; ({ const Value t137325[] = {d_60514, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137324, NM(127), SITE(83536), t137325, uint32_t(4)); }); });
(void)({ const Value t137326 = P15_60513; ({ const Value t137327[] = {({ const Value t137328[] = {TX(11044)}; call(G.run2_740, undefined, t137328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137326, NM(117), SITE(83537), t137327, uint32_t(4)); }); });
(void)({ const Value t137329 = P15_60513; ({ const Value t137330[] = {({ const Value t137331[] = {TX(11045)}; call(G.run2_740, undefined, t137331, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137329, NM(117), SITE(83538), t137330, uint32_t(4)); }); });
return undefined;
}
// dash 34582
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60621 = c[0]; 
(void)({ const Value t138088 = P15_60621; ({ const Value t138089[] = {TX(11187), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t138088, NM(116), SITE(83817), t138089, uint32_t(2)); }); });
Value A3_60622 = ({ const Value t138090[] = {TX(11188)}; call(G.shut_739, undefined, t138090, uint32_t(1)); });
(void)({ const Value t138091 = P15_60621; ({ const Value t138092[] = {A3_60622, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t138091, NM(116), SITE(83818), t138092, uint32_t(2)); }); });
(void)({ const Value t138093 = P15_60621; ({ const Value t138094[] = {A3_60622, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138093, NM(127), SITE(83819), t138094, uint32_t(4)); }); });
{ double x_60626 = (-108.0);
for (; (x_60626 < (-72.0)); (void)(x_60626 = (x_60626 + 5.0))) {
(void)({ const Value t138096 = P15_60621; ({ const Value t138097[] = {({ const Value t138098[] = {Value(x_60626), Value(((-42.6) + ((x_60626 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t138098, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t138096, NM(116), SITE(83820), t138097, uint32_t(2)); }); });
} }
Value Z7_60623 = ({ const Value t138099[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t138099, uint32_t(5)); });
(void)({ const Value t138100 = P15_60621; ({ const Value t138101[] = {Z7_60623, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t138100, NM(116), SITE(83821), t138101, uint32_t(2)); }); });
(void)({ const Value t138102 = P15_60621; ({ const Value t138103[] = {Z7_60623, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138102, NM(127), SITE(83822), t138103, uint32_t(4)); }); });
(void)({ const Value t138104 = P15_60621; ({ const Value t138105[] = {({ const Value t138106[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t138106, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138104, NM(116), SITE(83823), t138105, uint32_t(2)); }); });
for (Walk t138107(listed({Value((-90.0)), Value((-68.0))})); t138107.next();) { Value x_60627 = t138107.now();
(void)({ const Value t138108 = P15_60621; ({ const Value t138109[] = {({ const Value t138110[] = {x_60627, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138110, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t138108, NM(116), SITE(83824), t138109, uint32_t(2)); }); });
}
(void)({ const Value t138111 = P15_60621; ({ const Value t138112[] = {TX(11189), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138111, NM(116), SITE(83825), t138112, uint32_t(2)); }); });
Value H7_60624 = ({ const Value t138113[] = {TX(11190)}; call(G.shut_739, undefined, t138113, uint32_t(1)); });
(void)({ const Value t138114 = P15_60621; ({ const Value t138115[] = {H7_60624, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138114, NM(116), SITE(83826), t138115, uint32_t(2)); }); });
(void)({ const Value t138116 = P15_60621; ({ const Value t138117[] = {H7_60624, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t138116, NM(127), SITE(83827), t138117, uint32_t(4)); }); });
(void)({ const Value t138118 = P15_60621; ({ const Value t138119[] = {({ const Value t138120[] = {TX(11191)}; call(G.run2_740, undefined, t138120, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t138118, NM(117), SITE(83828), t138119, uint32_t(4)); }); });
Value R6_60625 = ({ const Value t138121[] = {TX(11192)}; call(G.shut_739, undefined, t138121, uint32_t(1)); });
(void)({ const Value t138122 = P15_60621; ({ const Value t138123[] = {R6_60625, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t138122, NM(116), SITE(83829), t138123, uint32_t(2)); }); });
(void)({ const Value t138124 = P15_60621; ({ const Value t138125[] = {R6_60625, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t138124, NM(127), SITE(83830), t138125, uint32_t(4)); }); });
(void)({ const Value t138126[] = {P15_60621, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t138126, uint32_t(5)); });
(void)({ const Value t138127[] = {P15_60621, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138127, uint32_t(5)); });
(void)({ const Value t138128[] = {P15_60621, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138128, uint32_t(5)); });
(void)({ const Value t138129[] = {P15_60621, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138129, uint32_t(5)); });
(void)({ const Value t138130[] = {P15_60621, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138130, uint32_t(5)); });
(void)({ const Value t138131[] = {P15_60621, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t138131, uint32_t(5)); });
(void)({ const Value t138132 = P15_60621; ({ const Value t138133[] = {({ const Value t138134[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138134, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t138132, NM(116), SITE(83831), t138133, uint32_t(2)); }); });
(void)({ const Value t138135 = P15_60621; ({ const Value t138136[] = {({ const Value t138137[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138137, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138135, NM(127), SITE(83832), t138136, uint32_t(4)); }); });
(void)({ const Value t138138 = P15_60621; ({ const Value t138139[] = {({ const Value t138140[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t138140, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138138, NM(116), SITE(83833), t138139, uint32_t(2)); }); });
(void)({ const Value t138141 = P15_60621; ({ const Value t138142[] = {({ const Value t138143[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t138143, uint32_t(3)); }), TX(70)}; invoke(t138141, NM(116), SITE(83834), t138142, uint32_t(2)); }); });
(void)({ const Value t138144 = P15_60621; ({ const Value t138145[] = {({ const Value t138146[] = {TX(11193)}; call(G.shut_739, undefined, t138146, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138144, NM(116), SITE(83835), t138145, uint32_t(2)); }); });
for (Walk t138147(listed({Value((-60.0)), Value((-56.4))})); t138147.next();) { Value x_60628 = t138147.now();
(void)({ const Value t138148[] = {P15_60621, x_60628, Value((-33.6))}; call(G.flick_912, undefined, t138148, uint32_t(3)); });
}
(void)({ const Value t138149[] = {P15_60621, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t138149, uint32_t(3)); });
(void)({ const Value t138150[] = {P15_60621, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t138150, uint32_t(3)); });
for (Walk t138151(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t138151.next();) { const Value t138152 = listOf(t138151.now()); Value x_60629 = element(t138152, 0.0); Value y_60630 = element(t138152, 1.0); Value w_60631 = element(t138152, 2.0);
{
(void)({ const Value t138153 = P15_60621; ({ const Value t138154[] = {({ const Value t138155[] = {Value((num(x_60629) - (num(w_60631) / 2.0))), Value((num(y_60630) - 0.6)), w_60631, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t138155, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t138153, NM(116), SITE(83836), t138154, uint32_t(2)); }); });
(void)({ const Value t138156 = P15_60621; ({ const Value t138157[] = {glue({TX(89), Value(((num(x_60629) - (num(w_60631) / 2.0)) + 0.8)), TX(1), y_60630, TX(7341), Value((num(add(x_60629, Value((num(w_60631) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t138156, NM(117), SITE(83837), t138157, uint32_t(4)); }); });
}
}
(void)({ const Value t138158[] = {P15_60621, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t138158, uint32_t(2)); });
(void)({ const Value t138159 = P15_60621; ({ const Value t138160[] = {({ const Value t138161[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138161, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t138159, NM(116), SITE(83838), t138160, uint32_t(2)); }); });
(void)({ const Value t138162 = P15_60621; ({ const Value t138163[] = {({ const Value t138164[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138164, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138162, NM(127), SITE(83839), t138163, uint32_t(4)); }); });
(void)({ const Value t138165 = P15_60621; ({ const Value t138166[] = {({ const Value t138167[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t138167, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138165, NM(116), SITE(83840), t138166, uint32_t(2)); }); });
(void)({ const Value t138168 = P15_60621; ({ const Value t138169[] = {TX(11194), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t138168, NM(117), SITE(83841), t138169, uint32_t(3)); }); });
(void)({ const Value t138170 = P15_60621; ({ const Value t138171[] = {TX(11195), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t138170, NM(117), SITE(83842), t138171, uint32_t(4)); }); });
(void)({ const Value t138172 = P15_60621; ({ const Value t138173[] = {TX(11196), Value(0.5), TX(92), Value(0.3)}; invoke(t138172, NM(117), SITE(83843), t138173, uint32_t(4)); }); });
(void)({ const Value t138174 = P15_60621; ({ const Value t138175[] = {({ const Value t138176[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138176, uint32_t(3)); }), TX(70)}; invoke(t138174, NM(116), SITE(83844), t138175, uint32_t(2)); }); });
(void)({ const Value t138177 = P15_60621; ({ const Value t138178[] = {({ const Value t138179[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138179, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t138177, NM(127), SITE(83845), t138178, uint32_t(4)); }); });
(void)({ const Value t138180 = P15_60621; ({ const Value t138181[] = {TX(11197), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138180, NM(117), SITE(83846), t138181, uint32_t(3)); }); });
return undefined;
}
// draw 34826
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60686 = c[0]; 
Value c2_60687 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138519[] = {P15_60686, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60687}; call(G.spoke2_749, undefined, t138519, uint32_t(5)); });
(void)({ const Value t138520[] = {P15_60686, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60687}; call(G.spoke2_749, undefined, t138520, uint32_t(5)); });
(void)({ const Value t138521[] = {P15_60686, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60687}; call(G.spoke2_749, undefined, t138521, uint32_t(5)); });
for (Walk t138522(listed({TX(11263), TX(11264), TX(11200)})); t138522.next();) { Value s2_60688 = t138522.now();
(void)({ const Value t138523 = P15_60686; ({ const Value t138524[] = {s2_60688, Value(0.5), TX(92), Value(0.1)}; invoke(t138523, NM(117), SITE(83968), t138524, uint32_t(4)); }); });
}
(void)({ const Value t138525[] = {P15_60686, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138525, uint32_t(4)); });
for (Walk t138526(listed({Value(1.0), Value((-1.0))})); t138526.next();) { Value s2_60689 = t138526.now();
{
Value q2_60690 = glue({TX(89), Value((num(s2_60689) * 8.2)), TX(11265), Value((num(s2_60689) * 12.8)), TX(11266), Value((num(s2_60689) * 13.0)), TX(11267), Value((num(s2_60689) * 8.4)), TX(10664)});
(void)({ const Value t138527 = P15_60686; ({ const Value t138528[] = {q2_60690, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138527, NM(116), SITE(83969), t138528, uint32_t(2)); }); });
(void)({ const Value t138529 = P15_60686; ({ const Value t138530[] = {glue({TX(89), Value((num(s2_60689) * 9.2)), TX(11268), Value((num(s2_60689) * 12.0)), TX(9407)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138529, NM(117), SITE(83970), t138530, uint32_t(4)); }); });
}
}
(void)({ const Value t138531 = P15_60686; ({ const Value t138532[] = {({ const Value t138533[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138533, uint32_t(3)); }), c2_60687}; invoke(t138531, NM(116), SITE(83971), t138532, uint32_t(2)); }); });
(void)({ const Value t138534 = P15_60686; ({ const Value t138535[] = {({ const Value t138536[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138536, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138534, NM(117), SITE(83972), t138535, uint32_t(4)); }); });
{ double i_60691 = 0.0;
for (; (i_60691 < 6.0); (i_60691 = (i_60691 + 1.0))) {
{
double t_60692 = (((i_60691 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138538 = P15_60686; ({ const Value t138539[] = {({ const Value t138540[] = {Value((std::cos(t_60692) * 4.2)), Value((std::sin(t_60692) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138540, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138538, NM(116), SITE(83973), t138539, uint32_t(2)); }); });
}
} }
(void)({ const Value t138541 = P15_60686; ({ const Value t138542[] = {({ const Value t138543[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138543, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138541, NM(127), SITE(83974), t138542, uint32_t(4)); }); });
(void)({ const Value t138544 = P15_60686; ({ const Value t138545[] = {({ const Value t138546[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138546, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138544, NM(117), SITE(83975), t138545, uint32_t(4)); }); });
(void)({ const Value t138547 = P15_60686; ({ const Value t138548[] = {({ const Value t138549[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138549, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138547, NM(116), SITE(83976), t138548, uint32_t(2)); }); });
(void)({ const Value t138550 = P15_60686; ({ const Value t138551[] = {({ const Value t138552[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138552, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138550, NM(116), SITE(83977), t138551, uint32_t(2)); }); });
return undefined;
}
// wing2 35057
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60753 = c[0]; Value x02_60754 = c[1]; Value x12_60755 = c[2]; Value y02_60756 = c[3]; Value y12_60757 = c[4]; Value h4_60758 = c[5]; Value s2_60759 = c[6]; Value t138913 = c[7]; if (t138913.undef()) t138913 = Value(object()); Value o_60760 = t138913; 
return ({ const Value t138914[] = {P15_60753, x02_60754, x12_60755, y02_60756, y12_60757, h4_60758, s2_60759, ({ Obj* t138915 = object(2); t138915->put(NM(81), Value(1.0)); copyInto(t138915, o_60760); Value{t138915}; })}; call(G.swell_923, undefined, t138914, uint32_t(8)); });
}
// function 35105
Value w9148(const Call& c) { (void)c;     Value q2_60821 = c[0]; 
return element(q2_60821, 0.0);
}
// draw 35187
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60896 = c[0]; Value L5_60897 = c[1]; Value X_60898 = c[2]; 
(void)({ const Value t139198 = P15_60896; ({ const Value t139199[] = {({ const Value t139200[] = {Value(((-num(({ const Value t139201[] = {Value(4.0)}; call(X_60898, undefined, t139201, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t139202[] = {Value(4.0)}; call(X_60898, undefined, t139202, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t139200, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139198, NM(116), SITE(84192), t139199, uint32_t(3)); }); });
const Value t139204 = listOf(({ const Value t139203[] = {P15_60896, L5_60897, X_60898, made(SHAPE(1482), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t139203, uint32_t(4)); })); Value x_60899 = element(t139204, 0.0); Value y_60900 = element(t139204, 1.0);
(void)({ const Value t139205[] = {P15_60896, ({ const Value t139206[] = {Value((num(x_60899) * 1.46)), Value(0.0), Value((num(x_60899) * 1.5)), Value((num(y_60900) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t139206, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t139205, uint32_t(4)); });
(void)({ const Value t139207[] = {P15_60896, Value((num(x_60899) * 1.3)), Value((num(x_60899) * 1.14)), Value(6.0), add(L5_60897, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1483), {Value((num(L5_60897) * 0.62))})}; call(G.swell_923, undefined, t139207, uint32_t(8)); });
(void)({ const Value t139208[] = {P15_60896, Value((num(x_60899) * 1.62)), Value((num(x_60899) * 1.66)), Value(0.0), add(L5_60897, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1475), {Value(2.0)})}; call(G.wing2_924, undefined, t139208, uint32_t(8)); });
(void)({ const Value t139209[] = {P15_60896, Value((num(x_60899) * 0.62)), Value((num(x_60899) * 0.5)), Value(8.0), add(L5_60897, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t139209, uint32_t(7)); });
(void)({ const Value t139210[] = {P15_60896, ({ const Value t139211[] = {Value((num(x_60899) * 1.18)), Value(8.0), Value((num(x_60899) * 1.14)), Value((num(y_60900) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139211, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t139210, uint32_t(4)); });
return undefined;
}
// draw 35252
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60936 = c[0]; Value L5_60937 = c[1]; Value X_60938 = c[2]; 
const Value t139301 = listOf(({ const Value t139300[] = {P15_60936, L5_60937, X_60938, made(SHAPE(1487), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t139300, uint32_t(4)); })); Value x_60939 = element(t139301, 0.0); Value y_60940 = element(t139301, 1.0);
(void)({ const Value t139302[] = {P15_60936, ({ const Value t139303[] = {Value((num(x_60939) * 0.6)), Value(0.0), Value((num(x_60939) * 0.36)), Value((num(y_60940) - 3.0))}; call(G.two3_935, undefined, t139303, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t139302, uint32_t(3)); });
return undefined;
}
// second2 35599
Value w9217(const Call& c) { (void)c;     Value p_61191 = c[0]; Value flat12_61192 = c[1]; 
return ({ const Value t139874 = ({ const Value t139873 = ({ const Value t139871 = get(p_61191, NM(13), SITE(84276)); truthy(t139871) ? t139871 : get(p_61191, NM(736), SITE(84277)); }); truthy(t139873) ? t139873 : (truthy(flat12_61192) ? ({ const Value t139872 = get(p_61191, NM(433), SITE(84278)); truthy(t139872) ? t139872 : get(p_61191, NM(328), SITE(84279)); }) : Value(0.0)); }); truthy(t139874) ? t139874 : null; });
}
// function 38975
Value w9460(const Call& c) { (void)c;     Value p_62153 = c[0]; Value q2_62154 = c[1]; 
return Value(({ bool t142855 = equal(get(q2_62154, NM(83), SITE(85956)), TX(2275)); (double(t142855) - double(equal(get(p_62153, NM(83), SITE(85957)), TX(2275)))); }));
}
// function 39297
Value w9472(const Call& c) { (void)c;   const Value K2_62209 = c.fn->held_()[0];  Value q2_62210 = c[0]; 
return ({ const Value t142966 = K2_62209; ({ const Value t142967[] = {({ const Value t142968 = K2_62209; ({ const Value t142969[] = {({ const Value t142970 = get(K2_62209, NM(207), SITE(86061)); ({ const Value t142971[] = {q2_62210}; invoke(t142970, NM(193), SITE(86062), t142971, uint32_t(1)); }); }), get(get(K2_62209, NM(207), SITE(86063)), NM(104), SITE(86064)), Value(0.14)}; invoke(t142968, NM(480), SITE(86065), t142969, uint32_t(3)); }); })}; invoke(t142966, NM(479), SITE(86066), t142967, uint32_t(1)); }); });
}
// at19 40669
Value f9605(Value x_63023, double y_63024, Value u_63025) { 
return listed({Value((num(x_63023) * (1.0 - num(u_63025)))), Value((3.1 + ((y_63024 - 3.1) * (1.0 - num(u_63025)))))});
}
// ch 40953
Value w9636(const Call& c) { (void)c;     Value p_63136 = c[0]; 
return ({ const Value t145321 = Value((num(p_63136) * 1.1)); ({ const Value t145322[] = {Value(2.0)}; invoke(t145321, NM(437), SITE(87556), t145322, uint32_t(1)); }); });
}
// function 41490
Value w9732(const Call& c) { (void)c;     Value x_63476 = c[0]; 
return ({ const Value t146212 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146213[] = {Value(function(w9733, "", 2, {x_63476}, 2))}; invoke(t146212, NM(206), SITE(88082), t146213, uint32_t(1)); }); });
}
// chamois 42614
Value w9834(const Call& c) { (void)c;     Value K2_63994 = c[0]; Value q2_63995 = c[1]; 
(void)({ const Value t147488 = K2_63994; ({ const Value t147489[] = {q2_63995, TX(2029), made(SHAPE(1538), {Value(12.0), (less(get(K2_63994, NM(559), SITE(88952)), Value(0.4), 1) ? listed({listed({TX(11688)})}) : listed({listed({TX(11689)})}))})}; invoke(t147488, NM(1579), SITE(88953), t147489, uint32_t(3)); }); });
return undefined;
}
// bigbridge 44004
Value w9904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64593 = c[0]; Value i_64594 = c[1]; Value T6_64595 = c[2]; 
Value P15_64596 = f419(K2_64593, T6_64595, made(SHAPE(273), {Value((less(({ const Value t149503 = T6_64595; ({ const Value t149504[] = {Value(1.0)}; invoke(t149503, NM(61), SITE(90417), t149504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64597 = 54.0; Value col_64598 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t149505 = P15_64596; ({ const Value t149506[] = {listed({listed({Value((-520.0)), Value((D11_64597 - 12.0))}), listed({Value((-162.0)), Value(D11_64597)}), listed({Value(162.0), Value(D11_64597)}), listed({Value(520.0), Value((D11_64597 - 14.0))}), listed({Value(520.0), Value((D11_64597 - 17.0))}), listed({Value(162.0), Value((D11_64597 - 4.0))}), listed({Value((-162.0)), Value((D11_64597 - 4.0))}), listed({Value((-520.0)), Value((D11_64597 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t149505, NM(487), SITE(90418), t149506, uint32_t(2)); }); });
{ double e_64599 = 0.0;
for (; (e_64599 < 9.0); (e_64599 = (e_64599 + 1.0))) {
for (Walk t149508(listed({Value((-1.0)), Value(1.0)})); t149508.next();) { Value d_64600 = t149508.now();
if ((e_64599 > 1.0)) {
(void)({ const Value t149509 = P15_64596; ({ const Value t149510[] = {Value(((num(d_64600) * (170.0 + (e_64599 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64597 - 5.0) - (e_64599 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t149509, NM(488), SITE(90419), t149510, uint32_t(6)); }); });
}
}
} }
for (Walk t149511(listed({Value((-162.0)), Value(162.0)})); t149511.next();) { Value a2_64601 = t149511.now();
{
(void)({ const Value t149512 = P15_64596; ({ const Value t149513[] = {listed({listed({Value((num(a2_64601) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64601) - 7.0)), Value(D11_64597)}), listed({Value((num(a2_64601) - 2.0)), Value(100.0)}), listed({Value((num(a2_64601) - 1.6)), Value(135.0)}), listed({add(a2_64601, Value(1.6)), Value(135.0)}), listed({add(a2_64601, Value(2.0)), Value(100.0)}), listed({add(a2_64601, Value(7.0)), Value(D11_64597)}), listed({add(a2_64601, Value(9.0)), Value((-8.0))}), listed({add(a2_64601, Value(5.0)), Value((-8.0))}), listed({add(a2_64601, Value(3.6)), Value(D11_64597)}), listed({a2_64601, Value(96.0)}), listed({Value((num(a2_64601) - 3.6)), Value(D11_64597)}), listed({Value((num(a2_64601) - 5.0)), Value((-8.0))})}), col_64598}; invoke(t149512, NM(487), SITE(90420), t149513, uint32_t(2)); }); });
Value l_64602 = Value(array());
{ double e_64603 = 1.0;
for (; (e_64603 < 9.0); (e_64603 = (e_64603 + 1.0))) {
for (Walk t149515(listed({Value((-1.0)), Value(1.0)})); t149515.next();) { Value d_64604 = t149515.now();
(void)({ const Value t149516 = l_64602; ({ const Value t149517[] = {listed({listed({a2_64601, Value((132.0 - (e_64603 * 3.0)))}), listed({add(a2_64601, Value(((num(d_64604) * e_64603) * 18.0))), Value(D11_64597)})})}; invoke(t149516, NM(2), SITE(90421), t149517, uint32_t(1)); }); });
}
} }
(void)({ const Value t149518 = P15_64596; ({ const Value t149519[] = {l_64602, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t149518, NM(210), SITE(90422), t149519, uint32_t(3)); }); });
(void)({ const Value t149520 = P15_64596; ({ const Value t149521[] = {a2_64601, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149520, NM(133), SITE(90423), t149521, uint32_t(4)); }); });
for (Walk t149522(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t149522.next();) { Value u_64605 = t149522.now();
(void)({ const Value t149523 = P15_64596; ({ const Value t149524[] = {a2_64601, u_64605, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t149523, NM(133), SITE(90424), t149524, uint32_t(5)); }); });
}
}
}
{ double e_64606 = (-8.0);
for (; (e_64606 < 9.0); (e_64606 = (e_64606 + 1.0))) {
{
Value x_64607 = ({ const Value t149526[] = {K2_64593, Value(1040.0), Value((17.0 + Jmod(e_64606, 3.0))), ({ const Value t149527[] = {get(i_64594, NM(516), SITE(90425)), Value((e_64606 + 20.0))}; call(G.hash_268, undefined, t149527, uint32_t(2)); }), Value((truthy(double(i32(e_64606) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t149526, uint32_t(5)); });
(void)({ const Value t149528 = P15_64596; ({ const Value t149529[] = {x_64607, Value((D11_64597 - (Jmax(0.0, (std::fabs(num(x_64607)) - 162.0)) * 0.036))), Value((less(({ const Value t149530[] = {get(i_64594, NM(516), SITE(90426)), Value((e_64606 + 40.0))}; call(G.hash_268, undefined, t149530, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t149531[] = {get(i_64594, NM(516), SITE(90427)), Value((e_64606 + 40.0))}; call(G.hash_268, undefined, t149531, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t149532 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t149532, Jmod((e_64606 + 9.0), 3.0)); }), Value(false)}; invoke(t149528, NM(488), SITE(90428), t149529, uint32_t(6)); }); });
(void)({ const Value t149533 = P15_64596; ({ const Value t149534[] = {x_64607, Value(((D11_64597 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64607)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1030, Value(0.8), Value(0.6)}; invoke(t149533, NM(133), SITE(90429), t149534, uint32_t(6)); }); });
}
} }
return undefined;
}
// needle 44404
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64831 = c[0]; Value i_64832 = c[1]; Value T6_64833 = c[2]; 
double g_64834 = Jmax(1.3, (0.9 / num(get(T6_64833, NM(302), SITE(90844))))); Value P15_64835 = f419(K2_64831, T6_64833, made(SHAPE(965), {Value(g_64834)})); Value rock3_64836 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_64837 = 5.0;
{ double e_64838 = 0.0;
for (; (e_64838 < n3_64837); (e_64838 = (e_64838 + 1.0))) {
{
double a2_64839 = ({ double t150226 = ((e_64838 - 2.0) * 27.0); (t150226 + (12.0 * num(({ const Value t150224 = T6_64833; ({ const Value t150225[] = {Value(1.0), Value(e_64838)}; invoke(t150224, NM(61), SITE(90845), t150225, uint32_t(2)); }); })))); }); double h4_64840 = (40.0 + ({ double t150229 = (42.0 * num(({ const Value t150227 = T6_64833; ({ const Value t150228[] = {Value(2.0), Value(e_64838)}; invoke(t150227, NM(61), SITE(90846), t150228, uint32_t(2)); }); }))); (t150229 * std::sin((((e_64838 + 0.7) / 5.4) * M_PI))); })); double w_64841 = (11.0 + (9.0 * num(({ const Value t150230 = T6_64833; ({ const Value t150231[] = {Value(3.0), Value(e_64838)}; invoke(t150230, NM(61), SITE(90847), t150231, uint32_t(2)); }); })))); Value l_64842 = listed({listed({Value((a2_64839 - (w_64841 * 0.8))), Value((-8.0))})});
{ double q2_64843 = 0.0;
for (; (q2_64843 <= 8.0); (q2_64843 = (q2_64843 + 1.0))) {
(void)({ const Value t150233 = l_64842; ({ const Value t150234[] = {listed({Value((a2_64839 - (w_64841 * ({ double t150237 = (0.5 - (0.16 * (q2_64843 / 8.0))); (t150237 + (0.12 * num(({ const Value t150235 = T6_64833; ({ const Value t150236[] = {Value((20.0 + q2_64843)), Value(e_64838)}; invoke(t150235, NM(61), SITE(90848), t150236, uint32_t(2)); }); })))); })))), Value(((h4_64840 * q2_64843) / 8.0))})}; invoke(t150233, NM(2), SITE(90849), t150234, uint32_t(1)); }); });
} }
{ double q2_64844 = 8.0;
for (; (q2_64844 >= 0.0); (q2_64844 = (q2_64844 - 1.0))) {
(void)({ const Value t150239 = l_64842; ({ const Value t150240[] = {listed({Value((a2_64839 + (w_64841 * ({ double t150243 = (0.46 - (0.12 * (q2_64844 / 8.0))); (t150243 + (0.14 * num(({ const Value t150241 = T6_64833; ({ const Value t150242[] = {Value((30.0 + q2_64844)), Value(e_64838)}; invoke(t150241, NM(61), SITE(90850), t150242, uint32_t(2)); }); })))); })))), Value(((h4_64840 * q2_64844) / 8.0))})}; invoke(t150239, NM(2), SITE(90851), t150240, uint32_t(1)); }); });
} }
(void)({ const Value t150244 = l_64842; ({ const Value t150245[] = {listed({Value((a2_64839 + (w_64841 * 0.8))), Value((-8.0))})}; invoke(t150244, NM(2), SITE(90852), t150245, uint32_t(1)); }); });
(void)({ const Value t150246 = P15_64835; ({ const Value t150247[] = {l_64842, rock3_64836}; invoke(t150246, NM(487), SITE(90853), t150247, uint32_t(2)); }); });
(void)({ const Value t150248 = P15_64835; ({ const Value t150249[] = {({ const Value t150252 = ({ const Value t150250 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150251[] = {Value(function(w9931, "", 1, {Value(a2_64839), Value(w_64841), Value(h4_64840)}, 2))}; invoke(t150250, NM(16), SITE(90854), t150251, uint32_t(1)); }); }); ({ const Value t150253[] = {listed({listed({listed({Value((a2_64839 + (w_64841 * 0.08))), Value((h4_64840 * 0.95))}), listed({Value((a2_64839 + (w_64841 * 0.14))), Value((h4_64840 * 0.1))})})})}; invoke(t150252, NM(358), SITE(90855), t150253, uint32_t(1)); }); }), ({ const Value t150254 = K2_64831; ({ const Value t150255[] = {G.BLACK3_1032, Value(0.28)}; invoke(t150254, NM(479), SITE(90856), t150255, uint32_t(2)); }); }), Value(0.8)}; invoke(t150248, NM(210), SITE(90857), t150249, uint32_t(3)); }); });
(void)({ const Value t150256 = P15_64835; ({ const Value t150257[] = {listed({listed({Value((a2_64839 + (w_64841 * 0.12))), Value(h4_64840)}), listed({Value((a2_64839 + (w_64841 * 0.4))), Value(h4_64840)}), listed({Value((a2_64839 + (w_64841 * 0.5))), Value(0.0)}), listed({Value((a2_64839 + (w_64841 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150256, NM(215), SITE(90858), t150257, uint32_t(2)); }); });
if (((less(get(get(K2_64831, NM(207), SITE(90859)), NM(577), SITE(90860)), Value(0.0), 1) && less(get(get(K2_64831, NM(504), SITE(90861)), NM(542), SITE(90862)), Value(0.05), 0)) && (e_64838 < 2.0))) {
{
double u_64846 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150258 = (num(get(K2_64831, NM(507), SITE(90863))) * 0.008); (t150258 + e_64838); }))))); double y_64847 = (h4_64840 * u_64846);
(void)({ const Value t150259 = P15_64835; ({ const Value t150260[] = {listed({listed({listed({Value((a2_64839 - (w_64841 * 0.2))), Value(h4_64840)}), listed({Value((a2_64839 - (w_64841 * 0.3))), Value(y_64847)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150259, NM(210), SITE(90864), t150260, uint32_t(3)); }); });
(void)({ const Value t150261 = P15_64835; ({ const Value t150262[] = {Value((a2_64839 - (w_64841 * 0.34))), Value(y_64847), Value(1.0), Value(1.7), ({ Value t150263 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150263, e_64838); }), Value(false)}; invoke(t150261, NM(488), SITE(90865), t150262, uint32_t(6)); }); });
(void)({ const Value t150264 = P15_64835; ({ const Value t150265[] = {Value((a2_64839 - (w_64841 * 0.3))), Value(h4_64840), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150264, NM(488), SITE(90866), t150265, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150266[] = {K2_64831, P15_64835, Value(104.0), Value(15.0), get(i_64832, NM(516), SITE(90867))}; call(G.skirt_1320, undefined, t150266, uint32_t(5)); });
return undefined;
}
// paddle 44424
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64848 = c[0]; Value i_64849 = c[1]; Value T6_64850 = c[2]; 
Value A3_64851 = ({ const Value t150267[] = {K2_64848, i_64849, T6_64850, Value(4.0), Value(520.0)}; call(G.afloat_1318, undefined, t150267, uint32_t(5)); });
if (!truthy(A3_64851)) {
return undefined;
}
Value P15_64852 = ({ Value t150268 = get(A3_64851, NM(807), SITE(90868)); f419(K2_64848, t150268, made(SHAPE(273), {get(A3_64851, NM(370), SITE(90869))})); });
(void)({ const Value t150269[] = {K2_64848, P15_64852, Value((-31.0)), Value(34.0)}; call(G.wake2_1317, undefined, t150269, uint32_t(4)); });
(void)({ const Value t150270 = P15_64852; ({ const Value t150271[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150270, NM(487), SITE(90870), t150271, uint32_t(2)); }); });
(void)({ const Value t150272 = P15_64852; ({ const Value t150273[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_64851, NM(302), SITE(90871))))))}; invoke(t150272, NM(210), SITE(90872), t150273, uint32_t(3)); }); });
(void)({ const Value t150274 = P15_64852; ({ const Value t150275[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150274, NM(488), SITE(90873), t150275, uint32_t(5)); }); });
(void)({ const Value t150276 = P15_64852; ({ const Value t150277[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_64849, NM(516), SITE(90874)), made(SHAPE(514), {Value(1.0)})}; invoke(t150276, NM(495), SITE(90875), t150277, uint32_t(10)); }); });
(void)({ const Value t150278 = P15_64852; ({ const Value t150279[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150278, NM(488), SITE(90876), t150279, uint32_t(5)); }); });
(void)({ const Value t150280 = P15_64852; ({ const Value t150281[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_64852, NM(190), SITE(90877)), Value(0.8)}; invoke(t150280, NM(210), SITE(90878), t150281, uint32_t(3)); }); });
(void)({ const Value t150282 = P15_64852; ({ const Value t150283[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150282, NM(487), SITE(90879), t150283, uint32_t(2)); }); });
(void)({ const Value t150284 = P15_64852; ({ const Value t150285[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150284, NM(487), SITE(90880), t150285, uint32_t(2)); }); });
Value l_64853 = Value(array());
{ double e_64854 = 0.0;
for (; (e_64854 < 7.0); (e_64854 = (e_64854 + 1.0))) {
{
double u_64855 = ((e_64854 / 6.0) * M_PI);
(void)({ const Value t150287 = l_64853; ({ const Value t150288[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_64855) * 4.2))), Value((1.2 + (std::sin(u_64855) * 3.6)))})})}; invoke(t150287, NM(2), SITE(90881), t150288, uint32_t(1)); }); });
}
} }
(void)({ const Value t150289 = P15_64852; ({ const Value t150290[] = {l_64853, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150289, NM(210), SITE(90882), t150290, uint32_t(3)); }); });
(void)({ const Value t150291 = P15_64852; ({ const Value t150292[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150291, NM(488), SITE(90883), t150292, uint32_t(5)); }); });
(void)({ const Value t150293 = P15_64852; ({ const Value t150294[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150293, NM(488), SITE(90884), t150294, uint32_t(5)); }); });
(void)({ const Value t150295 = P15_64852; ({ const Value t150296[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150295, NM(488), SITE(90885), t150296, uint32_t(6)); }); });
(void)({ const Value t150297 = P15_64852; ({ const Value t150298[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150297, NM(499), SITE(90886), t150298, uint32_t(8)); }); });
{ double e_64856 = 0.0;
for (; (e_64856 < 13.0); (e_64856 = (e_64856 + 1.0))) {
if (((less(({ const Value t150300 = T6_64850; ({ const Value t150301[] = {Value(5.0), Value(e_64856)}; invoke(t150300, NM(61), SITE(90887), t150301, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_64848, NM(504), SITE(90888)), NM(542), SITE(90889)), Value(0.1), 0)) && less(get(get(K2_64848, NM(207), SITE(90890)), NM(577), SITE(90891)), Value((-3.0)), 1))) {
(void)({ const Value t150302 = P15_64852; ({ const Value t150303[] = {Value(((-23.0) + (e_64856 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150304 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150304, Jmod(e_64856, 4.0)); }), Value(false)}; invoke(t150302, NM(488), SITE(90892), t150303, uint32_t(6)); }); });
}
} }
(void)({ const Value t150305 = P15_64852; ({ const Value t150306[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_64852, NM(190), SITE(90893)), Value(0.8)}; invoke(t150305, NM(210), SITE(90894), t150306, uint32_t(3)); }); });
(void)({ const Value t150307[] = {K2_64848, P15_64852, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1042, undefined, t150307, uint32_t(5)); });
return undefined;
}
// sailboats 44472
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64868 = c[0]; Value i_64869 = c[1]; Value T6_64870 = c[2]; 
Value R6_64871 = ({ const Value t150352[] = {K2_64868}; call(G.river2_1313, undefined, t150352, uint32_t(1)); });
if ((!truthy(R6_64871) || less(get(get(K2_64868, NM(207), SITE(90918)), NM(65), SITE(90919)), Value(0.97), 1))) {
return undefined;
}
double n3_64872 = (3.0 + double(i32((num(({ const Value t150353 = T6_64870; ({ const Value t150354[] = {Value(1.0)}; invoke(t150353, NM(61), SITE(90920), t150354, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_64873 = (1.0 - num(({ const Value t150355[] = {get(get(K2_64868, NM(207), SITE(90921)), NM(65), SITE(90922)), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t150355, uint32_t(3)); })));
{ double e_64874 = 0.0;
for (; (e_64874 < n3_64872); (e_64874 = (e_64874 + 1.0))) {
{
Value z_64875 = ({ Value t150360 = get(i_64869, NM(522), SITE(90923)); add(t150360, Value(({ double t150359 = (22.0 * (num(({ const Value t150357 = T6_64870; ({ const Value t150358[] = {Value(2.0), Value(e_64874)}; invoke(t150357, NM(61), SITE(90924), t150358, uint32_t(2)); }); })) - 0.3)); (t150359 * Jmod(e_64874, 3.0)); }))); }); Value g_64876 = ({ const Value t150361[] = {K2_64868, Value((60.0 + (40.0 * num(({ const Value t150362 = T6_64870; ({ const Value t150363[] = {Value(3.0), Value(e_64874)}; invoke(t150362, NM(61), SITE(90925), t150363, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t150364 = T6_64870; ({ const Value t150365[] = {Value(4.0), Value(e_64874)}; invoke(t150364, NM(61), SITE(90926), t150365, uint32_t(2)); }); })), Value((num(({ const Value t150366 = T6_64870; ({ const Value t150367[] = {Value(5.0), Value(e_64874)}; invoke(t150366, NM(61), SITE(90927), t150367, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t150361, uint32_t(4)); }); Value X_64877 = ({ Value t150369 = ({ Value t150368 = get(i_64869, NM(103), SITE(90928)); add(t150368, Value(((e_64874 - (n3_64872 / 2.0)) * 26.0))); }); add(t150369, get(g_64876, NM(7), SITE(90929))); });
if (({ Value t150372 = ({ const Value t150370 = get(K2_64868, NM(104), SITE(90930)); ({ const Value t150371[] = {X_64877, z_64875}; invoke(t150370, NM(81), SITE(90931), t150371, uint32_t(2)); }); }); less(t150372, Value((num(get(R6_64871, NM(677), SITE(90932))) - 0.4)), 1); })) {
continue;
}
double m3_64878 = ({ Value t150373 = get(K2_64868, NM(116), SITE(90933)); (num(t150373) / num(add(z_64875, get(K2_64868, NM(517), SITE(90934))))); }); Value P15_64879 = ({ Value t150379 = ({ Obj* t150374 = object(4); copyInto(t150374, T6_64870); t150374->put(NM(481), ({ const Value t150375 = K2_64868; ({ const Value t150376[] = {X_64877, z_64875}; invoke(t150375, NM(523), SITE(90935), t150376, uint32_t(2)); }); })); t150374->put(NM(8), ({ const Value t150377 = K2_64868; ({ const Value t150378[] = {get(R6_64871, NM(677), SITE(90936)), z_64875}; invoke(t150377, NM(524), SITE(90937), t150378, uint32_t(2)); }); })); t150374->put(NM(302), Value(m3_64878)); Value{t150374}; }); f419(K2_64868, t150379, made(SHAPE(273), {get(g_64876, NM(370), SITE(90938))})); }); double h4_64880 = (8.0 + (3.0 * num(({ const Value t150380 = T6_64870; ({ const Value t150381[] = {Value(6.0), Value(e_64874)}; invoke(t150380, NM(61), SITE(90939), t150381, uint32_t(2)); }); })))); Value q2_64881 = (less(({ const Value t150383 = T6_64870; ({ const Value t150384[] = {Value(7.0), Value(e_64874)}; invoke(t150383, NM(61), SITE(90940), t150384, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t150382 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t150382, double(i32(e_64874) & i32(1.0))); })); double lean6_64882 = ((0.06 * Jmin(12.0, num(({ const Value t150385 = get(get(K2_64868, NM(504), SITE(90941)), NM(541), SITE(90942)); truthy(t150385) ? t150385 : Value(3.0); })))) * 0.5);
(void)({ const Value t150386 = get(K2_64868, NM(186), SITE(90943)); invoke(t150386, NM(35), SITE(90944), nullptr, uint32_t(0)); });
(void)({ const Value t150387 = get(K2_64868, NM(186), SITE(90945)); const Value t150389 = get(t150387, NM(30), SITE(90946)); const double t150390 = (num(t150389) * (0.25 + (0.75 * calm2_64873))); set(t150387, NM(30), Value(t150390), SITE(90947)); t150390; });
(void)({ const Value t150391 = P15_64879; ({ const Value t150392[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150391, NM(487), SITE(90948), t150392, uint32_t(2)); }); });
(void)({ const Value t150393 = P15_64879; ({ const Value t150394[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean6_64882 * 3.0))), Value(h4_64880)})})}), get(P15_64879, NM(190), SITE(90949)), Value(Jmax(0.8, (0.12 * m3_64878)))}; invoke(t150393, NM(210), SITE(90950), t150394, uint32_t(3)); }); });
(void)({ const Value t150395 = P15_64879; ({ const Value t150396[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean6_64882 * 3.0))), Value((h4_64880 - 0.2))}), listed({Value((-1.6)), Value((h4_64880 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_64881}; invoke(t150395, NM(487), SITE(90951), t150396, uint32_t(2)); }); });
(void)({ const Value t150397 = P15_64879; ({ const Value t150398[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean6_64882 * 2.6))), Value((h4_64880 * 0.82))}), listed({Value(2.2), Value((h4_64880 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_64881}; invoke(t150397, NM(487), SITE(90952), t150398, uint32_t(2)); }); });
(void)({ const Value t150399 = get(K2_64868, NM(186), SITE(90953)); invoke(t150399, NM(40), SITE(90954), nullptr, uint32_t(0)); });
(void)({ const Value t150400[] = {K2_64868, P15_64879, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror3_1042, undefined, t150400, uint32_t(5)); });
}
} }
return undefined;
}
// court 45259
Value w10002(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65385 = c[0]; Value r4_65386 = c[1]; Value s2_65387 = c[2]; 
{ double e_65388 = 0.0;
for (; (e_65388 < 3.0); (e_65388 = (e_65388 + 1.0))) {
{
double a2_65389 = ((-36.0) + (e_65388 * 24.0)); double f3_65390 = (5.0 + double(i32((num(({ const Value t151793[] = {s2_65387, Value(e_65388)}; call(G.hash_268, undefined, t151793, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t151794 = P15_65385; ({ const Value t151795[] = {Value(a2_65389), Value((-1.0)), Value(23.4), Value(((f3_65390 * 3.5) + 2.0)), ({ Value t151797 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t151797, double(i32((num(({ const Value t151796[] = {s2_65387, Value(e_65388), Value(1.0)}; call(G.hash_268, undefined, t151796, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151794, NM(488), SITE(91749), t151795, uint32_t(5)); }); });
(void)({ const Value t151798 = P15_65385; ({ const Value t151799[] = {Value((a2_65389 + 1.6)), Value(2.0), Value(7.0), Value(f3_65390), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_65387, Value(e_65388))}; invoke(t151798, NM(495), SITE(91750), t151799, uint32_t(9)); }); });
(void)({ const Value t151800 = P15_65385; ({ const Value t151801[] = {listed({listed({Value((a2_65389 - 0.3)), Value(((f3_65390 * 3.5) + 1.0))}), listed({Value((a2_65389 + 2.0)), Value(((f3_65390 * 3.5) + 4.0))}), listed({Value((a2_65389 + 21.4)), Value(((f3_65390 * 3.5) + 4.0))}), listed({Value((a2_65389 + 23.7)), Value(((f3_65390 * 3.5) + 1.0))})}), ({ const Value t151802 = P15_65385; ({ const Value t151803[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t151802, NM(491), SITE(91751), t151803, uint32_t(1)); }); })}; invoke(t151800, NM(487), SITE(91752), t151801, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 46033
Value w10069(const Call& c) { (void)c;     Value e_65618 = c[0]; 
return Value((less(get(e_65618, NM(560), SITE(92072)), Value(250.0), 1) && less(get(e_65618, NM(560), SITE(92073)), Value(285.0), 0)));
}
// figureAt 48483
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value w_66222 = c[0]; Value s2_66223 = c[1]; 
return (equal(({ const Value t153702[] = {w_66222, s2_66223}; call(G.kitAt_1434, undefined, t153702, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 48846
Value w10227(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_66344 = c.fn->held_()[0]; const Value side8_66345 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(93154)), NM(457), SITE(93155)))) {
return Value(array());
}
double m3_66346 = ({ double t153915 = G.CELL5_1502; (t153915 / G.STEP_1503); }); double N8_66347 = (m3_66346 + (2.0 * G.PAD_1504));
Value v_66349 = ({ const Value t153916 = global(NM(122), SITE(93156)); ({ const Value t153917[] = {made(SHAPE(6), {Value(N8_66347)}), Value(function(w10229, "", 2, {side8_66345, n3_66344, Value(m3_66346), self}, 2))}; invoke(t153916, NM(123), SITE(93157), t153917, uint32_t(2)); }); });

(void)(v_66349 = ({ Value t153919 = ({ Value t153918 = v_66349; f10230(t153918, G.HOLE_1505, true); }); f10230(t153919, G.HOLE_1505, false); }));
(void)(v_66349 = ({ Value t153921 = ({ Value t153920 = v_66349; f10230(t153920, G.LONG2_1506, false); }); f10230(t153921, G.LONG2_1506, true); }));
Value cut3_66351 = ({ const Value t153922 = v_66349; ({ const Value t153923[] = {Value(function(w10232, "", 2, {side8_66345, n3_66344, Value(m3_66346), self}, 2))}; invoke(t153922, NM(16), SITE(93158), t153923, uint32_t(1)); }); });
return ({ const Value t153924 = cut3_66351; ({ const Value t153925[] = {Value(G.PAD_1504), Value((N8_66347 - G.PAD_1504))}; invoke(t153924, NM(74), SITE(93159), t153925, uint32_t(2)); }); });
}
// function 49026
Value w10265(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value n3_66508 = c.fn->held_()[0];   
Value w_66509 = get(self, NM(4), SITE(93393)); double a2_66510 = (num(n3_66508) * 500.0); double b_66511 = (a2_66510 + 500.0); Value l_66512 = Value(array());
for (Walk t154269(({ const Value t154270 = w_66509; ({ const Value t154271[] = {Value((a2_66510 - 40.0)), Value((b_66511 + 2500.0))}; invoke(t154270, NM(100), SITE(93394), t154271, uint32_t(2)); }); })); t154269.next();) { Value i_66515 = t154269.now();
{
Value k_66516 = get(i_66515, NM(83), SITE(93395));
if ((((equal(k_66516, TX(614)) || equal(k_66516, TX(594))) || equal(k_66516, TX(486))) || equal(k_66516, TX(369)))) {
(void)f10266(get(i_66515, NM(103), SITE(93396)), a2_66510, b_66511, l_66512);
} else {
if (equal(k_66516, TX(592))) {
(void)f10266(Value((num(get(i_66515, NM(103), SITE(93397))) - 45.0)), a2_66510, b_66511, l_66512);
} else {
if (equal(k_66516, TX(61))) {
(void)f10266(Value((num(get(i_66515, NM(103), SITE(93398))) - 130.0)), a2_66510, b_66511, l_66512);
} else {
if (equal(k_66516, TX(595))) {
(void)f10266(Value((num(get(i_66515, NM(103), SITE(93399))) - 20.0)), a2_66510, b_66511, l_66512);
}
}
}
}
for (Walk t154272((equal(k_66516, TX(54)) ? ({ const Value t154273[] = {get(w_66509, NM(104), SITE(93400))}; call(G.boardsOf_1427, undefined, t154273, uint32_t(1)); }) : (equal(k_66516, TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array())))); t154272.next();) { Value d_66517 = t154272.now();
(void)f10266(Value((({ Value t154274 = get(i_66515, NM(103), SITE(93401)); (num(t154274) - num(get(G.STOP_1423, NM(123), SITE(93402)))); }) - num(d_66517))), a2_66510, b_66511, l_66512);
}
}
}
for (Walk t154275(f794(w_66509, Value((a2_66510 - 9.0)), Value((b_66511 + 9.0)))); t154275.next();) { Value i_66518 = t154275.now();
(void)f10266(get(i_66518, NM(103), SITE(93403)), a2_66510, b_66511, l_66512);
}
for (Walk t154276(({ const Value t154277 = w_66509; ({ const Value t154278[] = {Value((a2_66510 - 10.0)), Value((b_66511 + 460.0))}; invoke(t154277, NM(664), SITE(93404), t154278, uint32_t(2)); }); })); t154276.next();) { Value e_66519 = t154276.now();
if (less(get(e_66519, NM(370), SITE(93405)), Value(0.0), 1)) {
for (Walk t154279((({ Value t154280 = get(e_66519, NM(428), SITE(93406)); less(t154280, get(e_66519, NM(123), SITE(93407)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t154279.next();) { Value d_66520 = t154279.now();
(void)f10266(Value((num(get(e_66519, NM(103), SITE(93408))) - num(d_66520))), a2_66510, b_66511, l_66512);
}
}
}
return l_66512;
}
// function 49608
Value w10304(const Call& c) { (void)c;     Value r4_66752 = c[0]; 
return Value((({ Value t154746 = element(r4_66752, 1.0); (num(t154746) - num(element(r4_66752, 0.0))); }) > 0.5));
}
// function 49799
Value w10340(const Call& c) { (void)c;   const Value band7_66867 = c.fn->held_()[0]; const Value X0_66860 = c.fn->held_()[1]; const Value Xe_66861 = c.fn->held_()[2]; const Value c2_66849 = c.fn->held_()[3]; const Value zb_66842 = c.fn->held_()[4]; const Value edge8_66856 = c.fn->held_()[5]; const Value PX_66854 = c.fn->held_()[6]; const Value PY_66855 = c.fn->held_()[7]; const Value high4_66857 = c.fn->held_()[8]; const Value dX_66858 = c.fn->held_()[9]; const Value O2_66859 = c.fn->held_()[10];  Value a2_66930 = c[0]; Value b_66931 = c[1]; Value d0_66932 = c[2]; Value d1_66933 = c[3]; 
return ({ double t155043 = (num(a2_66930) - 0.12); f10334(Value(t155043), add(b_66931, Value(0.12)), d0_66932, d1_66933, undefined, undefined, X0_66860, Xe_66861, c2_66849, zb_66842, edge8_66856, PX_66854, PY_66855, high4_66857, dX_66858, O2_66859); });
}
// seats 50599
Value w10395(const Call& c) { Globals& G = *now_; (void)c;     Value key7_67186 = c[0]; Value ride6_67187 = c[1]; Value bench2_67188 = c[2]; 
(void)({ const Value t155385 = ride6_67187; put(G.RIDER_1660, key7_67186, t155385); t155385; });
(void)eraseAt(G.RODE_1661, add(key7_67186, Value(0.0)));
(void)({ Value t155387 = G.BENCH_1651; ({ const Value t155386 = made(SHAPE(336), {bench2_67188}); put(t155387, key7_67186, t155386); t155386; }); });
return undefined;
}
// function 50765
Value w10424(const Call& c) { (void)c;     Value x_67253 = c[0]; 
return listed({x_67253, Value(1.3), x_67253, Value(3.66), Value(0.13), TX(6245)});
}
// isCar 50824
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value k_67269 = c[0]; 
return Value((isIn(k_67269, G.CARS_1682) || isIn(k_67269, G.JOINT2_1685)));
}
// skis 50850
Value w10435(const Call& c) { (void)c;     Value c2_67270 = c[0]; Value a2_67271 = c[1]; Value b_67272 = c[2]; Value y_67273 = c[3]; 
for (Walk t155547(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t155547.next();) { const Value t155548 = listOf(t155547.now()); Value u_67274 = element(t155548, 0.0); Value d_67275 = element(t155548, 1.0);
{
(void)({ const Value t155549 = c2_67270; ({ const Value t155550[] = {add(Value((num(a2_67271) - 0.1)), d_67275), add(add(y_67273, Value(0.1)), u_67274)}; invoke(t155549, NM(326), SITE(94204), t155550, uint32_t(2)); }); });
(void)({ const Value t155551 = c2_67270; ({ const Value t155552[] = {Value((num(add(b_67272, Value(0.25))) - num(d_67275))), add(add(y_67273, Value(0.1)), u_67274)}; invoke(t155551, NM(276), SITE(94205), t155552, uint32_t(2)); }); });
(void)({ const Value t155553 = c2_67270; ({ const Value t155554[] = {Value((num(add(b_67272, Value(0.4))) - num(d_67275))), add(add(y_67273, Value(0.1)), u_67274), Value((num(add(b_67272, Value(0.46))) - num(d_67275))), add(add(y_67273, Value(0.2)), u_67274)}; invoke(t155553, NM(327), SITE(94206), t155554, uint32_t(4)); }); });
}
}
(void)({ const Value t155555 = c2_67270; ({ const Value t155556[] = {add(a2_67271, Value(0.3)), y_67273}; invoke(t155555, NM(326), SITE(94207), t155556, uint32_t(2)); }); });
(void)({ const Value t155557 = c2_67270; ({ const Value t155558[] = {add(a2_67271, Value(0.3)), add(y_67273, Value(0.26))}; invoke(t155557, NM(276), SITE(94208), t155558, uint32_t(2)); }); });
(void)({ const Value t155559 = c2_67270; ({ const Value t155560[] = {Value((num(b_67272) - 0.2)), y_67273}; invoke(t155559, NM(326), SITE(94209), t155560, uint32_t(2)); }); });
(void)({ const Value t155561 = c2_67270; ({ const Value t155562[] = {Value((num(b_67272) - 0.2)), add(y_67273, Value(0.26))}; invoke(t155561, NM(276), SITE(94210), t155562, uint32_t(2)); }); });
return undefined;
}
// thin 52805
Value w10596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67933 = c[0]; Value tm_67934 = c[1]; 
if (equal(E2_67933, get(self, NM(807), SITE(95947)))) {
{
if (less(tm_67934, Value(1.0), 0)) {
(void)({ const Value t157295 = made(SHAPE(1641), {Value((-0.25)), Value(true)}); set(self, NM(3006), t157295, SITE(95948)); t157295; });
}
return undefined;
}
}
(void)({ const Value t157296 = self; ({ const Value t157297[] = {E2_67933, Value(({ double t157300 = G.OUT_1781; Jmax(t157300, Jmin((-0.2), num(({ const Value t157298 = self; ({ const Value t157299[] = {E2_67933}; invoke(t157298, NM(753), SITE(95949), t157299, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67933, NM(1233), SITE(95950))}; invoke(t157296, NM(2222), SITE(95951), t157297, uint32_t(4)); }); });
(void)({ const double t157302 = Jmax(num(({ const Value t157301 = get(E2_67933, NM(2153), SITE(95952)); truthy(t157301) ? t157301 : Value(0.0); })), 0.3); set(E2_67933, NM(2153), Value(t157302), SITE(95953)); t157302; });
return undefined;
}
// constructor 56933
Value w10877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69634 = c[0]; 
(void)({ const Value t162454 = w_69634; set(self, NM(4), t162454, SITE(101672)); t162454; });
(void)({ const Value t162455 = get(w_69634, NM(104), SITE(101673)); set(self, NM(104), t162455, SITE(101674)); t162455; });
(void)({ const Value t162457 = (truthy(({ Value t162456 = G.KEEP6_1918; element(t162456, get(get(w_69634, NM(104), SITE(101677)), NM(80), SITE(101678))); })) ? get(get(w_69634, NM(104), SITE(101675)), NM(80), SITE(101676)) : TX(49)); set(self, NM(80), t162457, SITE(101679)); t162457; });
(void)({ const Value t162459 = ({ Value t162458 = G.KEEP6_1918; element(t162458, get(self, NM(80), SITE(101680))); }); set(self, NM(1204), t162459, SITE(101681)); t162459; });
(void)({ const Value t162464 = ({ Value t162463 = get(w_69634, NM(516), SITE(101682)); add(t162463, Value(Jmod(num(({ const Value t162461 = ({ Arr* t162460 = array(1); spread(t162460, get(get(w_69634, NM(104), SITE(101683)), NM(80), SITE(101684))); Value{t162460}; }); ({ const Value t162462[] = {Value(function(w10878, "", 2, {}, 2)), Value(7.0)}; invoke(t162461, NM(132), SITE(101685), t162462, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(516), t162464, SITE(101686)); t162464; });
(void)({ const Value t162466 = ({ Value t162465 = G.T_1916; element(t162465, get(self, NM(80), SITE(101687))); }); set(self, NM(807), t162466, SITE(101688)); t162466; });
(void)({ const Value t162467 = construct(global(NM(653), SITE(101689)), nullptr, uint32_t(0)); set(self, NM(207), t162467, SITE(101690)); t162467; });
(void)({ const Value t162468 = construct(global(NM(653), SITE(101691)), nullptr, uint32_t(0)); set(self, NM(1424), t162468, SITE(101692)); t162468; });
(void)({ const Value t162469 = construct(global(NM(653), SITE(101693)), nullptr, uint32_t(0)); set(self, NM(1302), t162469, SITE(101694)); t162469; });
(void)({ const Value t162470 = construct(global(NM(653), SITE(101695)), nullptr, uint32_t(0)); set(self, NM(892), t162470, SITE(101696)); t162470; });
(void)({ const Value t162471 = construct(global(NM(653), SITE(101697)), nullptr, uint32_t(0)); set(self, NM(365), t162471, SITE(101698)); t162471; });
return self;
}
// far8 57077
double f10919(Value X_69797, Value w_69750) { Globals& G = *now_; 
return ({ Value t162840 = ({ const Value t162837[] = {({ const Value t162838 = w_69750; ({ const Value t162839[] = {X_69797}; invoke(t162838, NM(661), SITE(101921), t162839, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t162837, uint32_t(1)); }); (num(t162840) - G.OURS_289); });
}
Value w10919(const Call& c) { (void)c; const Value w_69750 = c.fn->held_()[0]; return Value(f10919(c[0], w_69750)); }
// point 57445
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value t_70199 = c[0]; 
return made(SHAPE(165), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t163496[] = {Value((num(t_70199) * 3.0))}; call(G.sin4_1932, undefined, t163496, uint32_t(1)); })))))}), G.E_1946});
}
// pushup 57605
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value t_70306 = c[0]; 
double u_70307 = (0.5 + (0.5 * num(({ const Value t163669[] = {Value((num(t_70306) * 3.4))}; call(G.sin4_1932, undefined, t163669, uint32_t(1)); }))));
return made(SHAPE(1716), {({ const Value t163670[] = {Value(0.22), Value(0.36), Value(u_70307)}; call(G.mix6_1941, undefined, t163670, uint32_t(3)); }), ({ const Value t163671[] = {Value(1.5), Value(1.32), Value(u_70307)}; call(G.mix6_1941, undefined, t163671, uint32_t(3)); }), listed({Value(0.04), ({ const Value t163672[] = {Value((-0.2)), Value((-0.45)), Value(u_70307)}; call(G.mix6_1941, undefined, t163672, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t163673[] = {Value((-0.2)), Value((-0.45)), Value(u_70307)}; call(G.mix6_1941, undefined, t163673, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// foot_ 58754
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value ph_70423 = c[0]; Value S44_70424 = c[1]; Value duty_70425 = c[2]; Value up6_70426 = c[3]; 
double p_70427 = (num(ph_70423) - num(({ const Value t163884[] = {ph_70423}; call(G.floor2_1962, undefined, t163884, uint32_t(1)); })));
if (less(Value(p_70427), duty_70425, 0)) {
return listed({Value((num(S44_70424) * (1.0 - ((2.0 * p_70427) / num(duty_70425))))), Value(0.0)});
}
double q2_70428 = ({ double t163885 = (p_70427 - num(duty_70425)); (t163885 / (1.0 - num(duty_70425))); }); double e_70429 = ((q2_70428 * q2_70428) * (3.0 - (2.0 * q2_70428)));
return listed({Value((num(S44_70424) * ((-1.0) + (2.0 * e_70429)))), Value((num(up6_70426) * Jpow(num(({ const Value t163886[] = {Value((q2_70428 * num(G.PI4_1963)))}; call(G.sin5_1954, undefined, t163886, uint32_t(1)); })), 1.2)))});
}
// hx2 61694
Value w11185(const Call& c) { (void)c;     Value v_70637 = c[0]; 
return (equal(Value(kindOf(v_70637)), TX(495)) ? ({ const Value t164229 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164230[] = {Value(function(w11186, "", 1, {v_70637}, 2))}; invoke(t164229, NM(16), SITE(102354), t164230, uint32_t(1)); }); }) : v_70637);
}
// clamp7 61700
Value w11189(const Call& c) { (void)c;     Value x_70643 = c[0]; Value t164252 = c[1]; if (t164252.undef()) t164252 = Value(0.0); Value a2_70644 = t164252; Value t164253 = c[2]; if (t164253.undef()) t164253 = Value(1.0); Value b_70645 = t164253; 
return (less(x_70643, a2_70644, 0) ? a2_70644 : (less(x_70643, b_70645, 1) ? b_70645 : x_70643));
}
// function 62416
Value w11242(const Call& c) { (void)c;   const Value q2_70846 = c.fn->held_()[0]; const Value B14_70823 = c.fn->held_()[1]; const Value x_70845 = c.fn->held_()[2]; const double w_70839 = num(c.fn->held_()[3]); const Value P15_70825 = c.fn->held_()[4]; const double t_70840 = num(c.fn->held_()[5]); const Value n3_70847 = c.fn->held_()[6];  Value c2_70858 = c[0]; Value e_70859 = c[1]; 
double h4_70860 = (1.2 / num(lengthOf(q2_70846, SITE(102904)))); double y_70861 = (7.25 - (h4_70860 * num(add(e_70859, Value(1.0)))));
(void)f11240(0.0, 0.9, y_70861, (y_70861 + h4_70860), c2_70858, B14_70823, x_70845, w_70839, P15_70825, t_70840, n3_70847);
(void)f11240(0.9, 1.8, y_70861, (y_70861 + h4_70860), c2_70858, B14_70823, x_70845, w_70839, P15_70825, t_70840, n3_70847);
return undefined;
}
// function 62513
Value w11248(const Call& c) { (void)c;     Value v_70917 = c[0]; 
return Value((num(v_70917) * 0.8));
}
// wordSize 62755
Value w11266(const Call& c) { (void)c;     Value S44_71026 = c[0]; 
return Value(((({ Value t165531 = get(S44_71026, NM(129), SITE(103134)); (num(t165531) - num(get(S44_71026, NM(60), SITE(103135)))); }) < 8.0) ? 0.8 : 1.0));
}
// function 68101
static Sleeper g11413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71533 = c[0]; 
Value a2_71534 = ({ const Value t167460 = S44_71533; ({ const Value t167461[] = {({ const Value t167462 = S44_71533; ({ const Value t167463[] = {TX(1123), TX(1346), TX(1165), TX(1130), TX(53)}; invoke(t167462, NM(1137), SITE(104786), t167463, uint32_t(5)); }); })}; invoke(t167460, NM(1138), SITE(104787), t167461, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167464 = a2_71534; ({ const Value t167465[] = {get(S44_71533, NM(7), SITE(104788)), get(S44_71533, NM(522), SITE(104789))}; invoke(t167464, NM(1136), SITE(104790), t167465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167466[] = {S44_71533, a2_71534, ({ const Value t167467 = S44_71533; ({ const Value t167468[] = {Value(18.0), Value(40.0)}; invoke(t167467, NM(126), SITE(104791), t167468, uint32_t(2)); }); })}; call(G.smoker_7560, undefined, t167466, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167469 = a2_71534; invoke(t167469, NM(143), SITE(104792), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68596
static Sleeper g11449(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71648 = c[0]; 
Value a2_71649 = ({ const Value t168414 = S44_71648; ({ const Value t168415[] = {TX(1135)}; invoke(t168414, NM(1138), SITE(105470), t168415, uint32_t(1)); }); }); Value n3_71650 = ({ const Value t168416 = S44_71648; ({ const Value t168417[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t168416, NM(1137), SITE(105471), t168417, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168418 = a2_71649; ({ const Value t168419[] = {get(S44_71648, NM(7), SITE(105472)), get(S44_71648, NM(522), SITE(105473))}; invoke(t168418, NM(1136), SITE(105474), t168419, uint32_t(2)); }); })});
{ double i_71651 = 0.0;
for (; less(Value(i_71651), n3_71650, 0); (i_71651 = (i_71651 + 1.0))) {
{
(void)({ const Value t168421 = S44_71648; ({ const Value t168422[] = {TX(1474), Value((-14.0)), a2_71649, Value(1.0)}; invoke(t168421, NM(1122), SITE(105475), t168422, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168423 = a2_71649; ({ const Value t168424[] = {TX(1474), Value(2.0)}; invoke(t168423, NM(1140), SITE(105476), t168424, uint32_t(2)); }); })});
}
} }
if (less(n3_71650, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t168425 = a2_71649; ({ const Value t168426[] = {TX(1386), Value(1.6)}; invoke(t168425, NM(1140), SITE(105477), t168426, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168427 = a2_71649; ({ const Value t168428[] = {TX(1142), Value(1.4), made(SHAPE(185), {TX(1231), TX(654)})}; invoke(t168427, NM(1140), SITE(105478), t168428, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168429 = a2_71649; invoke(t168429, NM(143), SITE(105479), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11449(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11449(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68865
static Sleeper g11481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71735 = c[0]; 
Value a2_71736 = ({ const Value t168989 = S44_71735; ({ const Value t168990[] = {TX(1135)}; invoke(t168989, NM(1138), SITE(105870), t168990, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168991 = a2_71736; ({ const Value t168992[] = {get(S44_71735, NM(7), SITE(105871)), get(S44_71735, NM(522), SITE(105872))}; invoke(t168991, NM(1136), SITE(105873), t168992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168993 = a2_71736; ({ const Value t168994[] = {TX(1158), ({ const Value t168995 = S44_71735; ({ const Value t168996[] = {Value(5.0), Value(10.0)}; invoke(t168995, NM(126), SITE(105874), t168996, uint32_t(2)); }); })}; invoke(t168993, NM(1140), SITE(105875), t168994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168997 = a2_71736; ({ const Value t168998[] = {TX(1125), Value(8.0), made(SHAPE(182), {TX(1078)})}; invoke(t168997, NM(1140), SITE(105876), t168998, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168999 = a2_71736; ({ const Value t169000[] = {TX(1408), Value(2.0)}; invoke(t168999, NM(1140), SITE(105877), t169000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169001 = a2_71736; invoke(t169001, NM(143), SITE(105878), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 69671
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71830 = c[0]; Value x_71831 = c[1]; Value z_71832 = c[2]; 
return ({ const Value t169495 = ({ const Value t169493 = get(L5_71830, NM(1077), SITE(106226)); !truthy(t169493) ? t169493 : Value(({ Value t169492 = ({ const Value t169491[] = {Value((num(x_71831) - num(get(get(L5_71830, NM(1077), SITE(106227)), NM(7), SITE(106228)))))}; call(G.abs7_2194, undefined, t169491, uint32_t(1)); }); less(t169492, Value(((num(get(get(L5_71830, NM(1077), SITE(106229)), NM(85), SITE(106230))) / 2.0) + 0.22)), 0); })); }); !truthy(t169495) ? t169495 : Value(less(({ const Value t169494[] = {Value((num(z_71832) - num(get(get(L5_71830, NM(1077), SITE(106231)), NM(522), SITE(106232)))))}; call(G.abs7_2194, undefined, t169494, uint32_t(1)); }), Value(1.08), 0)); });
}
// trip 70486
Value w11593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_72117 = c[0]; 
if (truthy(({ const Value t170537 = ({ const Value t170533 = get(self, NM(1892), SITE(107172)); truthy(t170533) ? t170533 : Value(!truthy(get(self, NM(1077), SITE(107173)))); }); truthy(t170537) ? t170537 : Value(!equal(({ Value t170535; t170535 = ({ const Value t170536 = get(self, NM(1145), SITE(107174)); if (t170536.none()) goto L170534; get(t170536, NM(83), SITE(107175)); }); L170534: t170535; }), TX(55))); }))) {
return Value(false);
}
Value S44_72118 = ({ const Value t170539 = ({ const Value t170538[] = {self, made(SHAPE(1798), {TX(1087), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(get(self, NM(1077), SITE(107176)), NM(7), SITE(107177)), get(get(self, NM(1077), SITE(107178)), NM(522), SITE(107179))})}; construct(G.Scene_2228, t170538, uint32_t(3)); }); set(self, NM(1892), t170539, SITE(107180)); t170539; });
(void)({ const Value t170540 = kind3_72117; set(S44_72118, NM(83), t170540, SITE(107181)); t170540; });
(void)({ const Value t170541 = self; ({ const Value t170542[] = {S44_72118, ({ const Value t170543[] = {S44_72118, kind3_72117}; call(G.trip2_7548, undefined, t170543, uint32_t(2)); })}; invoke(t170541, NM(563), SITE(107182), t170542, uint32_t(2)); }); });
return Value(true);
}
// outside 70523
Value w11600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t170583 = ({ const Value t170582 = self; invoke(t170582, NM(292), SITE(107229), nullptr, uint32_t(0)); }); ({ const Value t170584[] = {Value(function(w11601, "", 1, {}, 2))}; invoke(t170583, NM(70), SITE(107230), t170584, uint32_t(1)); }); }), SITE(107231));
}
// clear 70533
Value w11606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170594(({ Arr* t170595 = array(1); spread(t170595, get(self, NM(3166), SITE(107250))); Value{t170595}; })); t170594.next();) { Value S44_72136 = t170594.now();
(void)({ const Value t170596 = self; ({ const Value t170597[] = {S44_72136}; invoke(t170596, NM(101), SITE(107251), t170597, uint32_t(1)); }); });
}
(void)({ const Value t170599 = ({ const Value t170598 = null; set(self, NM(647), t170598, SITE(107252)); t170598; }); set(self, NM(3168), t170599, SITE(107253)); t170599; });
(void)({ const Value t170600 = Value(array()); set(self, NM(12), t170600, SITE(107254)); t170600; });
(void)({ const Value t170601 = get(self, NM(3163), SITE(107255)); invoke(t170601, NM(478), SITE(107256), nullptr, uint32_t(0)); });
(void)({ const double t170602 = 0.0; set(get(self, NM(143), SITE(107257)), NM(82), Value(t170602), SITE(107258)); t170602; });
return undefined;
}
// dark2 70873
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72377 = c[0]; 
return add(TX(1791), ({ const Value t171207 = ({ const Value t171205 = ({ const Value t171204[] = {q2_72377}; call(G.hx4_2219, undefined, t171204, uint32_t(1)); }); ({ const Value t171206[] = {Value(function(w11678, "", 1, {}, 2))}; invoke(t171205, NM(16), SITE(107805), t171206, uint32_t(1)); }); }); ({ const Value t171208[] = {TX(2)}; invoke(t171207, NM(17), SITE(107806), t171208, uint32_t(1)); }); }));
}
// poly 70901
Value w11683(const Call& c) { (void)c;   const Value c2_72385 = c.fn->held_()[0]; const Value X_72387 = c.fn->held_()[1]; const Value Y_72388 = c.fn->held_()[2]; const Value line10_72384 = c.fn->held_()[3]; const Value x_72381 = c.fn->held_()[4]; const Value m3_72383 = c.fn->held_()[5]; const Value d_72386 = c.fn->held_()[6]; const Value y_72382 = c.fn->held_()[7];  Value p_72397 = c[0]; Value col_72398 = c[1]; Value t171225 = c[2]; if (t171225.undef()) t171225 = Value(true); Value ink2_72399 = t171225; 
(void)({ const Value t171226 = c2_72385; invoke(t171226, NM(119), SITE(107818), nullptr, uint32_t(0)); });
(void)({ const Value t171227 = p_72397; ({ const Value t171228[] = {Value(function(w11684, "", 2, {c2_72385, X_72387, Y_72388, x_72381, m3_72383, d_72386, y_72382}, 2))}; invoke(t171227, NM(21), SITE(107819), t171228, uint32_t(1)); }); });
(void)({ const Value t171229 = c2_72385; invoke(t171229, NM(277), SITE(107820), nullptr, uint32_t(0)); });
if (truthy(col_72398)) {
{
(void)({ const Value t171230 = col_72398; set(c2_72385, NM(27), t171230, SITE(107821)); t171230; });
(void)({ const Value t171231 = c2_72385; invoke(t171231, NM(204), SITE(107822), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_72399)) {
{
(void)({ const Value t171232 = line10_72384; set(c2_72385, NM(289), t171232, SITE(107823)); t171232; });
(void)({ const double t171233 = 0.8; set(c2_72385, NM(290), Value(t171233), SITE(107824)); t171233; });
(void)({ const Value t171234 = c2_72385; invoke(t171234, NM(291), SITE(107825), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// see3 72601
Value f11796(double gap3_73182, Value v2_73183, Value L5_73184, Box* t_73180) { 
if (((gap3_73182 < ((-num(L5_73184)) - 0.8)) || less(v2_73183, Value(0.3), 0))) {
return undefined;
}
if ((gap3_73182 < 0.6)) {
{
(void)(t_73180->v = Value(0.0));
return undefined;
}
}
double q2_73185 = (gap3_73182 / num(v2_73183));
if (((((num(v2_73183) * num(v2_73183)) / (2.0 * gap3_73182)) > 6.5) || (q2_73185 < 0.8))) {
(void)(t_73180->v = Value(Jmin(num(t_73180->v), q2_73185)));
}
return undefined;
}
// ground 76011
Value w12067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74453 = c[0]; Value X_74454 = c[1]; Value z_74455 = c[2]; 
return (less(z_74455, Value(52.0), 0) ? ({ const Value t175731 = get(self, NM(4), SITE(110973)); ({ const Value t175732[] = {X_74454}; invoke(t175731, NM(42), SITE(110974), t175732, uint32_t(1)); }); }) : ({ const Value t175733 = get(K2_74453, NM(104), SITE(110975)); ({ const Value t175734[] = {X_74454, z_74455}; invoke(t175733, NM(81), SITE(110976), t175734, uint32_t(2)); }); }));
}
// cone 76247
Value w12083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74547 = c[0]; Value e_74548 = c[1]; Value c2_74549 = c[2]; Value P15_74550 = c[3]; Value t_74551 = c[4]; 
(void)({ const Value t176084 = c2_74549; ({ const Value t176085[] = {Value(0.0), Value(0.28)}; invoke(t176084, NM(187), SITE(111207), t176085, uint32_t(2)); }); });
(void)({ const Value t176086 = c2_74549; ({ const Value t176087[] = {Value(({ double t176088 = ((-num(t_74551)) * 5.0); (t176088 * Jsign(num(get(e_74548, NM(3227), SITE(111208))))); }))}; invoke(t176086, NM(279), SITE(111209), t176087, uint32_t(1)); }); });
(void)({ const Value t176090 = ({ const Value t176089[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74550, undefined, t176089, uint32_t(1)); }); set(c2_74549, NM(27), t176090, SITE(111210)); t176090; });
(void)({ const Value t176091 = c2_74549; invoke(t176091, NM(119), SITE(111211), nullptr, uint32_t(0)); });
(void)({ const Value t176092 = c2_74549; ({ const Value t176093[] = {Value((-0.3)), Value((-0.35))}; invoke(t176092, NM(326), SITE(111212), t176093, uint32_t(2)); }); });
(void)({ const Value t176094 = c2_74549; ({ const Value t176095[] = {Value(0.3), Value((-0.35))}; invoke(t176094, NM(276), SITE(111213), t176095, uint32_t(2)); }); });
(void)({ const Value t176096 = c2_74549; ({ const Value t176097[] = {Value(0.3), Value((-0.28))}; invoke(t176096, NM(276), SITE(111214), t176097, uint32_t(2)); }); });
(void)({ const Value t176098 = c2_74549; ({ const Value t176099[] = {Value(0.2), Value((-0.28))}; invoke(t176098, NM(276), SITE(111215), t176099, uint32_t(2)); }); });
(void)({ const Value t176100 = c2_74549; ({ const Value t176101[] = {Value(0.05), Value(0.4)}; invoke(t176100, NM(276), SITE(111216), t176101, uint32_t(2)); }); });
(void)({ const Value t176102 = c2_74549; ({ const Value t176103[] = {Value((-0.05)), Value(0.4)}; invoke(t176102, NM(276), SITE(111217), t176103, uint32_t(2)); }); });
(void)({ const Value t176104 = c2_74549; ({ const Value t176105[] = {Value((-0.2)), Value((-0.28))}; invoke(t176104, NM(276), SITE(111218), t176105, uint32_t(2)); }); });
(void)({ const Value t176106 = c2_74549; ({ const Value t176107[] = {Value((-0.3)), Value((-0.28))}; invoke(t176106, NM(276), SITE(111219), t176107, uint32_t(2)); }); });
(void)({ const Value t176108 = c2_74549; invoke(t176108, NM(277), SITE(111220), nullptr, uint32_t(0)); });
(void)({ const Value t176109 = c2_74549; invoke(t176109, NM(204), SITE(111221), nullptr, uint32_t(0)); });
(void)({ const Value t176111 = ({ const Value t176110[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74550, undefined, t176110, uint32_t(1)); }); set(c2_74549, NM(27), t176111, SITE(111222)); t176111; });
(void)({ const Value t176112 = c2_74549; ({ const Value t176113[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t176112, NM(46), SITE(111223), t176113, uint32_t(4)); }); });
return undefined;
}
// function 78333
Value w12253(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75947 = c.fn->held_()[0];  Value p2_75949 = c[0]; 
(void)({ const Value t179075 = p2_75949; ({ const Value t179076[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t179077 = p2_75949; ({ const Value t179078[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12110)}), listed({Value(0.6), TX(12111)}), listed({Value(1.0), TX(12112)})}; invoke(t179077, NM(127), SITE(113600), t179078, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t179075, NM(61), SITE(113601), t179076, uint32_t(7)); }); });
(void)({ const Value t179079 = p2_75949; ({ const Value t179080[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5932)}; invoke(t179079, NM(61), SITE(113602), t179080, uint32_t(5)); }); });
(void)({ const Value t179081 = p2_75949; ({ const Value t179082[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1843), Value(1.0), Value(0.02)}; invoke(t179081, NM(61), SITE(113603), t179082, uint32_t(7)); }); });
{ double n3_75950 = 0.0;
for (; (n3_75950 < 5.0); (n3_75950 = (n3_75950 + 1.0))) {
(void)({ const Value t179084 = p2_75949; ({ const Value t179085[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75950 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75950 * 0.024)))})}), G.BLACK6_2435, Value(0.007)}; invoke(t179084, NM(117), SITE(113604), t179085, uint32_t(3)); }); });
} }
(void)({ const Value t179086 = p2_75949; ({ const Value t179087[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1832), Value(1.0), Value(0.02)}; invoke(t179086, NM(61), SITE(113605), t179087, uint32_t(7)); }); });
(void)({ const Value t179088 = p2_75949; ({ const Value t179089[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1836), Value(1.0), Value(0.05)}; invoke(t179088, NM(61), SITE(113606), t179089, uint32_t(7)); }); });
(void)({ const Value t179090 = p2_75949; ({ const Value t179091[] = {Value(0.47), Value(0.56), Value(0.13), TX(1835)}; invoke(t179090, NM(171), SITE(113607), t179091, uint32_t(4)); }); });
(void)({ const Value t179092 = p2_75949; ({ const Value t179093[] = {Value(0.47), Value(0.56), Value(0.1), TX(12078), Value(0.0)}; invoke(t179092, NM(171), SITE(113608), t179093, uint32_t(5)); }); });
(void)({ const Value t179094 = p2_75949; ({ const Value t179095[] = {Value(0.47), Value(0.56), Value(function(w12254, "", 1, {}, 2)), Value((truthy(get(s2_75947, NM(220), SITE(113610))) ? (num(get(s2_75947, NM(174), SITE(113609))) * 41.0) : 0.4))}; invoke(t179094, NM(638), SITE(113611), t179095, uint32_t(4)); }); });
(void)({ const Value t179096 = p2_75949; ({ const Value t179097[] = {Value(0.95), Value(0.5), Value(0.045), TX(798)}; invoke(t179096, NM(171), SITE(113612), t179097, uint32_t(4)); }); });
(void)({ const Value t179098 = p2_75949; ({ const Value t179099[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t179100 = get(s2_75947, NM(146), SITE(113613)); !t179100.none() ? t179100 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t179101 = get(s2_75947, NM(146), SITE(113614)); !t179101.none() ? t179101 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2436, Value(0.008)}; invoke(t179098, NM(117), SITE(113615), t179099, uint32_t(3)); }); });
return undefined;
}
// function 78906
Value w12335(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76181 = c.fn->held_()[0]; const Value j_76183 = c.fn->held_()[1]; const Value o_76184 = c.fn->held_()[2];  Value p2_76185 = c[0]; 
(void)({ const Value t179796 = p2_76185; ({ const Value t179797[] = {Value((num(get(G23_76181, NM(394), SITE(113990))) - 0.2)), add(Value((0.38 - num(get(G23_76181, NM(61), SITE(113991))))), j_76183), Value(function(w12336, "", 1, {o_76184}, 2))}; invoke(t179796, NM(638), SITE(113992), t179797, uint32_t(3)); }); });
(void)({ const Value t179798 = p2_76185; ({ const Value t179799[] = {listed({listed({add(get(G23_76181, NM(394), SITE(113993)), Value(0.02)), Value((1.18 - num(get(G23_76181, NM(61), SITE(113994)))))}), listed({Value((num(get(G23_76181, NM(394), SITE(113995))) - 0.5)), Value((1.52 - num(get(G23_76181, NM(61), SITE(113996)))))})}), G.INK5_2494, Value(0.05)}; invoke(t179798, NM(117), SITE(113997), t179799, uint32_t(3)); }); });
(void)({ const Value t179800 = p2_76185; ({ const Value t179801[] = {listed({listed({add(get(G23_76181, NM(394), SITE(113998)), Value(0.02)), Value((1.18 - num(get(G23_76181, NM(61), SITE(113999)))))}), listed({Value((num(get(G23_76181, NM(394), SITE(114000))) - 0.5)), Value((1.52 - num(get(G23_76181, NM(61), SITE(114001)))))})}), ({ const Value t179802 = get(o_76184, NM(1232), SITE(114002)); truthy(t179802) ? t179802 : TX(4545); }), Value(0.034)}; invoke(t179800, NM(117), SITE(114003), t179801, uint32_t(3)); }); });
return undefined;
}
// pole 79202
Value w12373(const Call& c) { (void)c;     Value x02_76303 = c[0]; Value y02_76304 = c[1]; Value x12_76305 = c[2]; Value y12_76306 = c[3]; Value a2_76307 = c[4]; Value b_76308 = c[5]; 
return listed({listed({Value((num(x02_76303) - num(a2_76307))), y02_76304}), listed({Value((num(x12_76305) - num(b_76308))), y12_76306}), listed({add(x12_76305, b_76308), y12_76306}), listed({add(x02_76303, a2_76307), y02_76304})});
}
// street 81089
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76832 = c[0]; Value r4_76833 = c[1]; 
return ({ const Value t180976[] = {({ const Value t180977[] = {get(L5_76832, NM(577), SITE(114691)), r4_76833, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2614, undefined, t180977, uint32_t(5)); })}; call(G.stutter_2616, undefined, t180976, uint32_t(1)); });
}
// frac_ 82250
Value w12564(const Call& c) { (void)c;     Value x_77407 = c[0]; 
return Value((num(x_77407) - std::floor(num(x_77407))));
}
// grandhotel 87407
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77607 = c[0]; Value i_77608 = c[1]; Value T6_77609 = c[2]; 
Value wetHere_77610 = ({ const Value t182679[] = {K2_77607}; call(G.river3_2717, undefined, t182679, uint32_t(1)); }); Value A3_77611 = (truthy(wetHere_77610) ? ({ const Value t182680[] = {K2_77607, i_77608, T6_77609, Value(16.0)}; call(G.across_2723, undefined, t182680, uint32_t(4)); }) : null);
if (truthy(({ const Value t182681 = wetHere_77610; !truthy(t182681) ? t182681 : Value(!truthy(A3_77611)); }))) {
return undefined;
}
Value P15_77612 = ({ const Value t182682[] = {K2_77607, (truthy(A3_77611) ? get(A3_77611, NM(807), SITE(115736)) : T6_77609), made(SHAPE(1523), {Value((truthy(A3_77611) ? 0.0 : 1.0))})}; call(G.kit2_2728, undefined, t182682, uint32_t(3)); }); Value q2_77613 = ({ Value t182685 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t182685, double(i32((num(({ const Value t182683 = T6_77609; ({ const Value t182684[] = {Value(1.0)}; invoke(t182683, NM(61), SITE(115737), t182684, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77614 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t182686 = P15_77612; ({ const Value t182687[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77613}; invoke(t182686, NM(488), SITE(115738), t182687, uint32_t(5)); }); });
for (Walk t182688(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t182688.next();) { Value a2_77615 = t182688.now();
{
(void)({ const Value t182689 = P15_77612; ({ const Value t182690[] = {a2_77615, Value((-1.0)), Value(14.0), Value(26.0), q2_77613}; invoke(t182689, NM(488), SITE(115739), t182690, uint32_t(5)); }); });
(void)({ const Value t182691 = P15_77612; ({ const Value t182692[] = {listed({listed({Value((num(a2_77615) - 0.6)), Value(25.0)}), listed({add(a2_77615, Value(2.0)), Value(30.0)}), listed({add(a2_77615, Value(12.0)), Value(30.0)}), listed({add(a2_77615, Value(14.6)), Value(25.0)})}), ({ const Value t182693 = P15_77612; ({ const Value t182694[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182693, NM(491), SITE(115740), t182694, uint32_t(1)); }); })}; invoke(t182691, NM(487), SITE(115741), t182692, uint32_t(2)); }); });
}
}
(void)({ const Value t182695 = P15_77612; ({ const Value t182696[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t182697 = P15_77612; ({ const Value t182698[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182697, NM(491), SITE(115742), t182698, uint32_t(1)); }); })}; invoke(t182695, NM(487), SITE(115743), t182696, uint32_t(2)); }); });
(void)({ const Value t182699 = P15_77612; ({ const Value t182700[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t182701 = P15_77612; ({ const Value t182702[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182701, NM(491), SITE(115744), t182702, uint32_t(1)); }); })}; invoke(t182699, NM(487), SITE(115745), t182700, uint32_t(2)); }); });
(void)({ const Value t182703 = P15_77612; ({ const Value t182704[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77608, NM(516), SITE(115746))}; invoke(t182703, NM(495), SITE(115747), t182704, uint32_t(9)); }); });
{ double e_77616 = 0.0;
for (; (e_77616 < 20.0); (void)(e_77616 = (e_77616 + 1.0))) {
if (((less(get(get(K2_77607, NM(207), SITE(115748)), NM(502), SITE(115749)), Value(0.1), 1) && less(get(K2_77607, NM(559), SITE(115750)), Value(0.3), 0)) && less(get(P15_77612, NM(302), SITE(115751)), Value(1.0), 1))) {
(void)({ const Value t182706 = P15_77612; ({ const Value t182707[] = {listed({listed({Value(((-42.4) + (e_77616 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77616 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77616 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77616 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t182706, NM(487), SITE(115752), t182707, uint32_t(3)); }); });
}
} }
(void)({ const Value t182708 = P15_77612; ({ const Value t182709[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77614}; invoke(t182708, NM(488), SITE(115753), t182709, uint32_t(5)); }); });
(void)({ const Value t182710 = P15_77612; ({ const Value t182711[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77608, NM(516), SITE(115754)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182710, NM(495), SITE(115755), t182711, uint32_t(10)); }); });
for (Walk t182712(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t182712.next();) { Value a2_77617 = t182712.now();
{
(void)({ const Value t182713 = P15_77612; ({ const Value t182714[] = {listed({listed({listed({a2_77617, Value(30.0)}), listed({a2_77617, Value(36.0)})})}), get(P15_77612, NM(190), SITE(115756)), Value(0.9)}; invoke(t182713, NM(210), SITE(115757), t182714, uint32_t(3)); }); });
(void)({ const Value t182715 = P15_77612; ({ const Value t182716[] = {listed({listed({a2_77617, Value(36.0)}), listed({add(a2_77617, Value(3.0)), Value(35.6)}), listed({add(a2_77617, Value(3.0)), Value(33.8)}), listed({a2_77617, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t182715, NM(487), SITE(115758), t182716, uint32_t(3)); }); });
}
}
(void)({ const Value t182717 = P15_77612; ({ const Value t182718[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t182717, NM(493), SITE(115759), t182718, uint32_t(3)); }); });
if (truthy(A3_77611)) {
(void)({ const Value t182719[] = {K2_77607, P15_77612, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1042, undefined, t182719, uint32_t(6)); });
}
return undefined;
}
// function 87973
Value w12630(const Call& c) { (void)c;   const double a2_77972 = num(c.fn->held_()[0]); const double W9_77973 = num(c.fn->held_()[1]); Box* e_77971 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_77974 = c[0]; 
return listed({listed({Value((a2_77972 + ((W9_77973 * num(add(q2_77974, Value(0.5)))) / 4.0))), Value(((num(e_77971->v) * 13.0) - 3.0))}), listed({Value((a2_77972 + ((W9_77973 * num(add(q2_77974, Value(0.5)))) / 4.0))), Value(((num(e_77971->v) * 13.0) + 9.0))})});
}
// observatory 87980
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77976 = c[0]; Value i_77977 = c[1]; Value T6_77978 = c[2]; 
Value P15_77979 = f419(K2_77976, T6_77978, made(SHAPE(965), {({ const Value t183774 = K2_77976; ({ const Value t183775[] = {Value(0.8), get(T6_77978, NM(302), SITE(116416))}; invoke(t183774, NM(34), SITE(116417), t183775, uint32_t(2)); }); })}));
(void)({ const Value t183776 = P15_77979; ({ const Value t183777[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2722}; invoke(t183776, NM(487), SITE(116418), t183777, uint32_t(2)); }); });
(void)({ const Value t183778 = P15_77979; ({ const Value t183779[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t183778, NM(488), SITE(116419), t183779, uint32_t(5)); }); });
(void)({ const Value t183780 = P15_77979; ({ const Value t183781[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t183782 = P15_77979; ({ const Value t183783[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t183782, NM(491), SITE(116420), t183783, uint32_t(1)); }); })}; invoke(t183780, NM(487), SITE(116421), t183781, uint32_t(2)); }); });
(void)({ const Value t183784 = P15_77979; ({ const Value t183785[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77977, NM(516), SITE(116422))}; invoke(t183784, NM(495), SITE(116423), t183785, uint32_t(9)); }); });
(void)({ const Value t183786 = P15_77979; ({ const Value t183787[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t183786, NM(496), SITE(116424), t183787, uint32_t(5)); }); });
Value l_77980 = Value(array());
{ double e_77981 = 0.0;
for (; (e_77981 <= 12.0); (e_77981 = (e_77981 + 1.0))) {
{
double u_77982 = ((M_PI * e_77981) / 12.0);
(void)({ const Value t183789 = l_77980; ({ const Value t183790[] = {listed({Value((12.0 + (std::cos(u_77982) * 6.6))), Value((10.0 + (std::sin(u_77982) * 6.4)))})}; invoke(t183789, NM(2), SITE(116425), t183790, uint32_t(1)); }); });
}
} }
(void)({ const Value t183791 = P15_77979; ({ const Value t183792[] = {l_77980, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t183791, NM(487), SITE(116426), t183792, uint32_t(2)); }); });
(void)({ const Value t183793 = P15_77979; ({ const Value t183794[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77979, NM(190), SITE(116427)), Value(0.8)}; invoke(t183793, NM(210), SITE(116428), t183794, uint32_t(3)); }); });
return undefined;
}
// slide2 89936
Value w12851(const Call& c) { (void)c;     Value d_78900 = c[0]; Value dx_78901 = c[1]; 
return ({ const Value t185776 = d_78900; ({ const Value t185777[] = {regex(TX(12496), "g"), Value(function(w12852, "", 3, {dx_78901}, 2))}; invoke(t185776, NM(1662), SITE(117675), t185777, uint32_t(2)); }); });
}
// pen4 89981
Value w12861(const Call& c) { (void)c;     Value K2_78917 = c[0]; Value x_78918 = c[1]; Value y_78919 = c[2]; Value m3_78920 = c[3]; Value ink2_78921 = c[4]; Value t185815 = c[5]; if (t185815.undef()) t185815 = Value(1.0); Value dir_78922 = t185815; 
const Value t185816 = K2_78917; needObject(t185816); Value c2_78923 = get(t185816, NM(186), SITE(117701)); Value X_78924 = Value(function(w12862, "X", 1, {x_78918, m3_78920, dir_78922}, 2)); Value Y_78925 = Value(function(w12863, "Y", 1, {y_78919, m3_78920}, 2));
return made(SHAPE(1924), {X_78924, Y_78925, m3_78920, ink2_78921, dir_78922, Value(function(w12864, "area", 2, {c2_78923, X_78924, Y_78925, ink2_78921, x_78918, m3_78920, dir_78922, y_78919}, 0)), Value(function(w12865, "lines", 3, {c2_78923, X_78924, Y_78925, ink2_78921, x_78918, m3_78920, dir_78922, y_78919}, 0)), Value(function(w12866, "box", 6, {}, 0)), Value(function(w12867, "disc", 5, {c2_78923, X_78924, Y_78925, m3_78920, ink2_78921, x_78918, dir_78922, y_78919}, 0)), Value(function(w12868, "text", 5, {m3_78920, K2_78917, c2_78923, X_78924, Y_78925, x_78918, dir_78922, y_78919}, 0))});
}
// low3 90072
Value w12877(const Call& c) { (void)c;     Value g_78996 = c[0]; Value w_78997 = c[1]; 
(void)({ const Value t185955 = listed({listed({Value(((-0.1) * num(w_78997))), Value(0.0)}), listed({Value(((-0.7) * num(w_78997))), Value(0.34)}), listed({Value(((-0.62) * num(w_78997))), Value(0.68)}), listed({Value(((-0.2) * num(w_78997))), Value(0.95)}), listed({Value((0.24 * num(w_78997))), Value(1.0)}), listed({Value((0.66 * num(w_78997))), Value(0.7)}), listed({Value((0.72 * num(w_78997))), Value(0.36)}), listed({Value((0.1 * num(w_78997))), Value(0.0)})}); set(g_78996, NM(57), t185955, SITE(117790)); t185955; });
return g_78996;
}
// tradepost 94152
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80602 = c[0]; Value i_80603 = c[1]; Value T6_80604 = c[2]; 
Value P15_80605 = ({ const Value t189823[] = {K2_80602, T6_80604}; call(G.kit3_3002, undefined, t189823, uint32_t(2)); }); Value Q6_80606 = ({ const Value t189824[] = {K2_80602, get(T6_80604, NM(481), SITE(120075)), get(T6_80604, NM(8), SITE(120076)), get(T6_80604, NM(302), SITE(120077)), get(T6_80604, NM(49), SITE(120078))}; call(G.pen4_2849, undefined, t189824, uint32_t(5)); }); Value log_80607 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t189825 = P15_80605; ({ const Value t189826[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_80607}; invoke(t189825, NM(488), SITE(120079), t189826, uint32_t(5)); }); });
(void)({ const Value t189827 = P15_80605; ({ const Value t189828[] = {({ const Value t189829 = global(NM(122), SITE(120080)); ({ const Value t189830[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13203, "", 2, {}, 2))}; invoke(t189829, NM(123), SITE(120081), t189830, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t189827, NM(210), SITE(120082), t189828, uint32_t(3)); }); });
(void)({ const Value t189831 = P15_80605; ({ const Value t189832[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t189831, NM(488), SITE(120083), t189832, uint32_t(5)); }); });
(void)({ const Value t189833 = P15_80605; ({ const Value t189834[] = {({ Value t189835 = listed({TX(11892), TX(12841), TX(12842)}); element(t189835, Jmod(num(get(i_80603, NM(516), SITE(120084))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t189833, NM(39), SITE(120085), t189834, uint32_t(5)); }); });
(void)({ const Value t189836 = P15_80605; ({ const Value t189837[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_80603, NM(516), SITE(120086)), made(SHAPE(514), {Value(1.0)})}; invoke(t189836, NM(495), SITE(120087), t189837, uint32_t(10)); }); });
(void)({ const Value t189838 = P15_80605; ({ const Value t189839[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_80603, NM(516), SITE(120088)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t189838, NM(495), SITE(120089), t189839, uint32_t(10)); }); });
(void)({ const Value t189840 = P15_80605; ({ const Value t189841[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t189840, NM(488), SITE(120090), t189841, uint32_t(5)); }); });
(void)({ const Value t189842 = P15_80605; ({ const Value t189843[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t189842, NM(487), SITE(120091), t189843, uint32_t(2)); }); });
(void)({ const Value t189844 = P15_80605; ({ const Value t189845[] = {({ const Value t189846 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t189847[] = {Value(function(w13204, "", 1, {}, 2))}; invoke(t189846, NM(16), SITE(120092), t189847, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_80605, NM(302), SITE(120093))))))}; invoke(t189844, NM(210), SITE(120094), t189845, uint32_t(3)); }); });
(void)({ const Value t189848 = P15_80605; ({ const Value t189849[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t189848, NM(210), SITE(120095), t189849, uint32_t(3)); }); });
if (less(get(get(K2_80602, NM(504), SITE(120096)), NM(542), SITE(120097)), Value(0.2), 0)) {
{ double e_80611 = 0.0;
for (; (e_80611 < 4.0); (e_80611 = (e_80611 + 1.0))) {
{
double a2_80612 = ((-11.6) + (e_80611 * 2.5));
(void)({ const Value t189851 = P15_80605; ({ const Value t189852[] = {Value(a2_80612), Value(0.3), Value(1.8), Value(0.9), ({ Value t189853 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t189853, e_80611); })}; invoke(t189851, NM(488), SITE(120098), t189852, uint32_t(5)); }); });
(void)({ const Value t189854 = P15_80605; ({ const Value t189855[] = {Value(a2_80612), Value(0.65), Value(1.8), Value(0.2), ({ Value t189856 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t189856, e_80611); }), Value(false)}; invoke(t189854, NM(488), SITE(120099), t189855, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t189857 = P15_80605; ({ const Value t189858[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_80605, NM(190), SITE(120100)), Value(1.8)}; invoke(t189857, NM(210), SITE(120101), t189858, uint32_t(3)); }); });
(void)({ const Value t189859 = P15_80605; ({ const Value t189860[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t189859, NM(487), SITE(120102), t189860, uint32_t(2)); }); });
(void)({ const Value t189861[] = {K2_80602, Q6_80606, TX(12843), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2846, NM(1116), SITE(120103)), ({ const Value t189862[] = {K2_80602, get(i_80603, NM(516), SITE(120104))}; call(G.flick2_2853, undefined, t189862, uint32_t(2)); })}; call(G.neonText_2852, undefined, t189861, uint32_t(8)); });
(void)({ const Value t189863 = P15_80605; ({ const Value t189864[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t189863, NM(487), SITE(120105), t189864, uint32_t(2)); }); });
(void)({ const Value t189865 = P15_80605; ({ const Value t189866[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t189865, NM(210), SITE(120106), t189866, uint32_t(3)); }); });
(void)({ const Value t189867[] = {K2_80602, i_80603, Value((num(get(i_80603, NM(522), SITE(120107))) - 1.0)), listed({listed({Value((-22.0)), TX(187), element(G.PAINT_3012, 4.0)}), listed({Value(9.0), TX(766), TX(12844), Value(1.0), Value(7.0)})})}; call(G.cars2_3009, undefined, t189867, uint32_t(4)); });
(void)({ const Value t189868[] = {K2_80602, i_80603, Value((num(get(i_80603, NM(522), SITE(120108))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1587), {Value(2.0), TX(12503), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(277), {Value(1.0), TX(1078)})})})}; call(G.people3_3008, undefined, t189868, uint32_t(4)); });
return undefined;
}
// bison 96277
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81917 = c[0]; Value q2_81918 = c[1]; Value T6_81919 = c[2]; 
(void)({ const Value t193321[] = {K2_81917, q2_81918, TX(935), Value((5.0 + double(i32((num(({ const Value t193322 = T6_81919; ({ const Value t193323[] = {Value(1.0)}; invoke(t193322, NM(61), SITE(122267), t193323, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(2009), {listed({TX(12960), TX(12961)}), TX(12962)})}; call(G.flock_3038, undefined, t193321, uint32_t(6)); });
return undefined;
}
// h4 97999
Value f13570(double n4_82782, Value s2_82776) { Globals& G = *now_; 
return ({ const Value t195232[] = {s2_82776, Value(n4_82782)}; call(G.hash_268, undefined, t195232, uint32_t(2)); });
}
// oryxes 98496
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83086 = c[0]; Value q2_83087 = c[1]; Value T6_83088 = c[2]; 
if (less(({ const Value t195676 = T6_83088; ({ const Value t195677[] = {Value(2.0)}; invoke(t195676, NM(61), SITE(123573), t195677, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f3006(K2_83086, q2_83087, T6_83088, TX(13042), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t195679 = ({ const Value t195678[] = {T6_83088, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3122, undefined, t195678, uint32_t(4)); }); f3004(K2_83086, q2_83087, T6_83088, TX(13042), t195679, 22.0, made(SHAPE(2040), {Value(0.1)})); });
}
return undefined;
}
// function 98721
Value w13698(const Call& c) { (void)c;   const Value K2_83264 = c.fn->held_()[0]; const Value q2_83265 = c.fn->held_()[1];   
(void)({ const Value t196242 = K2_83264; ({ const Value t196243[] = {add(get(q2_83265, NM(103), SITE(123921)), Value(2.8)), get(q2_83265, NM(522), SITE(123922)), ({ Obj* t196244 = object(4); copyInto(t196244, ({ const Value t196245 = K2_83264; ({ const Value t196246[] = {get(q2_83265, NM(532), SITE(123923))}; invoke(t196245, NM(578), SITE(123924), t196246, uint32_t(1)); }); })); t196244->put(NM(361), TX(1324)); t196244->put(NM(818), TX(1388)); t196244->put(NM(370), Value((-1.0))); Value{t196244}; })}; invoke(t196242, NM(579), SITE(123925), t196243, uint32_t(3)); }); });
return undefined;
}
// function 99206
Value w13759(const Call& c) { (void)c;   const Value K2_83589 = c.fn->held_()[0]; const Value k_83593 = c.fn->held_()[1]; const Value i_83590 = c.fn->held_()[2];   
{ double j_83594 = 0.0;
for (; (j_83594 < 5.0); (j_83594 = (j_83594 + 1.0))) {
(void)({ const Value t197216 = K2_83589; ({ const Value t197217[] = {k_83593, Value(({ double t197219 = (num(get(i_83590, NM(103), SITE(124582))) - 9.5); (t197219 + ({ double t197218 = j_83594; (t197218 * (equal(k_83593, TX(1688)) ? 1.5 : 2.6)); })); })), Value((num(get(i_83590, NM(522), SITE(124583))) - 1.0)), made(SHAPE(2058), {Value((truthy(double(i32(j_83594) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t197220 = (num(get(K2_83589, NM(507), SITE(124584))) * 0.3); (t197220 + (j_83594 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(13079), TX(13079), ({ Value t197221 = get(K2_83589, NM(507), SITE(124585)); add(t197221, Value(j_83594)); }), Value(double(i32(j_83594) & i32(3.0)))})}; invoke(t197216, NM(1161), SITE(124586), t197217, uint32_t(4)); }); });
} }
return undefined;
}
// roof 100135
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83960 = c[0]; Value i_83961 = c[1]; Value B14_83962 = c[2]; Value T6_83963 = c[3]; Value box11_83964 = c[4]; 
Value k_83965 = ({ const Value t198472[] = {i_83961}; call(G.look2_3154, undefined, t198472, uint32_t(1)); });
if (equal(k_83965, TX(529))) {
{
(void)({ const Value t198473 = G.SIDE3_1263; ({ const Value t198474[] = {K2_83960, i_83961, B14_83962, T6_83963, box11_83964}; invoke(t198473, NM(2439), SITE(125431), t198474, uint32_t(5)); }); });
return undefined;
}
}
Value P15_83966 = ({ const Value t198475[] = {K2_83960, ({ const Value t198476 = B14_83962; ({ const Value t198477[] = {Value(0.0)}; invoke(t198476, NM(481), SITE(125432), t198477, uint32_t(1)); }); }), ({ const Value t198478 = B14_83962; ({ const Value t198479[] = {Value(0.0)}; invoke(t198478, NM(485), SITE(125433), t198479, uint32_t(1)); }); }), get(B14_83962, NM(302), SITE(125434)), get(T6_83963, NM(190), SITE(125435))}; call(G.pen4_2849, undefined, t198475, uint32_t(5)); }); Value F6_83967 = ({ const Value t198480[] = {Value(22.0)}; call(box11_83964, undefined, t198480, uint32_t(1)); }); double y_83968 = 4.5; const Value t198481 = K2_83960; needObject(t198481); Value c2_83970 = get(t198481, NM(186), SITE(125436)); Value L5_83971 = get(t198481, NM(207), SITE(125437));
if (equal(k_83965, TX(1106))) {
{
Value wood5_83978 = f13817(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83960, T6_83963);
(void)f13819(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_83970, B14_83962, y_83968, F6_83967, K2_83960, T6_83963, L5_83971);
for (Walk t198482(listed({Value((-11.5)), Value(11.5)})); t198482.next();) { Value a2_83980 = t198482.now();
(void)({ const Value t198483 = P15_83966; ({ const Value t198484[] = {Value((num(a2_83980) - 0.2)), Value(0.0), Value(0.4), Value(y_83968), wood5_83978}; invoke(t198483, NM(488), SITE(125438), t198484, uint32_t(5)); }); });
}
Value l_83979 = listed({listed({Value((-13.6)), Value((y_83968 - 0.35))}), listed({Value((-8.6)), Value((y_83968 + 2.6))}), listed({Value(0.0), Value((y_83968 + 3.5))}), listed({Value(8.6), Value((y_83968 + 2.6))}), listed({Value(13.6), Value((y_83968 - 0.35))})});
{ double e_83981 = 0.0;
for (; (e_83981 <= 26.0); (e_83981 = (e_83981 + 1.0))) {
(void)({ const Value t198486 = l_83979; ({ const Value t198487[] = {listed({Value((13.2 - (e_83981 * 1.02))), Value(((y_83968 - 0.1) - (truthy(double(i32(e_83981) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t198486, NM(2), SITE(125439), t198487, uint32_t(1)); }); });
} }
(void)({ const Value t198488 = P15_83966; ({ const Value t198489[] = {l_83979, f13817(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_83960, T6_83963)}; invoke(t198488, NM(487), SITE(125440), t198489, uint32_t(2)); }); });
(void)({ const Value t198490 = P15_83966; ({ const Value t198491[] = {({ const Value t198492 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t198493[] = {Value(function(w13820, "", 1, {Value(y_83968)}, 2))}; invoke(t198492, NM(16), SITE(125441), t198493, uint32_t(1)); }); }), ({ const Value t198494 = K2_83960; ({ const Value t198495[] = {G.BLACK10_3111, Value(0.15)}; invoke(t198494, NM(479), SITE(125442), t198495, uint32_t(2)); }); }), Value(0.8)}; invoke(t198490, NM(210), SITE(125443), t198491, uint32_t(3)); }); });
(void)({ const Value t198496 = P15_83966; ({ const Value t198497[] = {listed({listed({Value((-3.0)), Value((y_83968 + 3.1))}), listed({Value((-2.6)), Value((y_83968 + 3.7))}), listed({Value(2.6), Value((y_83968 + 3.7))}), listed({Value(3.0), Value((y_83968 + 3.1))})}), f13817(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_83960, T6_83963)}; invoke(t198496, NM(487), SITE(125444), t198497, uint32_t(2)); }); });
}
} else {
if (equal(k_83965, TX(179))) {
{
(void)f13819(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_83970, B14_83962, y_83968, F6_83967, K2_83960, T6_83963, L5_83971);
for (Walk t198498(listed({Value((-11.5)), Value(11.5)})); t198498.next();) { Value a2_83984 = t198498.now();
(void)({ const Value t198499 = P15_83966; ({ const Value t198500[] = {Value((num(a2_83984) - 0.16)), Value(0.0), Value(0.32), Value(y_83968), f13817(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_83960, T6_83963)}; invoke(t198499, NM(488), SITE(125445), t198500, uint32_t(5)); }); });
}
(void)({ const Value t198501 = P15_83966; ({ const Value t198502[] = {listed({listed({Value((-13.4)), Value((y_83968 - 0.1))}), listed({Value((-12.2)), Value((y_83968 + 1.5))}), listed({Value(12.2), Value((y_83968 + 1.5))}), listed({Value(13.4), Value((y_83968 - 0.1))})}), f13817(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_83960, T6_83963)}; invoke(t198501, NM(487), SITE(125446), t198502, uint32_t(2)); }); });
Value l_83983 = Value(array());
{ double a2_83985 = (-12.6);
for (; (a2_83985 < 12.8); (void)(a2_83985 = (a2_83985 + 0.9))) {
(void)({ const Value t198504 = l_83983; ({ const Value t198505[] = {listed({listed({Value((a2_83985 * 1.03)), Value(y_83968)}), listed({Value((a2_83985 * 0.95)), Value((y_83968 + 1.45))})})}; invoke(t198504, NM(2), SITE(125447), t198505, uint32_t(1)); }); });
} }
(void)({ const Value t198506 = P15_83966; ({ const Value t198507[] = {l_83983, ({ const Value t198508 = K2_83960; ({ const Value t198509[] = {G.BLACK10_3111, Value(0.16)}; invoke(t198508, NM(479), SITE(125448), t198509, uint32_t(2)); }); }), Value(0.7)}; invoke(t198506, NM(210), SITE(125449), t198507, uint32_t(3)); }); });
}
} else {
{
Value w_83986 = f13817(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83960, T6_83963); const Value t198511 = listOf(({ const Value t198510[] = {get(K2_83960, NM(515), SITE(125450)), get(i_83961, NM(103), SITE(125451))}; call(G.bandsOf_1249, undefined, t198510, uint32_t(2)); })); Value c0_83987 = element(t198511, 0.0); Value c1_83988 = element(t198511, 1.0);
for (Walk t198512(listed({Value((-11.5)), Value(11.5)})); t198512.next();) { Value a2_83991 = t198512.now();
{
(void)({ const Value t198513 = P15_83966; ({ const Value t198514[] = {Value((num(a2_83991) - 0.3)), Value(0.0), Value(0.6), Value(y_83968), w_83986}; invoke(t198513, NM(488), SITE(125452), t198514, uint32_t(5)); }); });
(void)({ const Value t198515 = P15_83966; ({ const Value t198516[] = {Value((num(a2_83991) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f13817(c0_83987, K2_83960, T6_83963), Value(false)}; invoke(t198515, NM(488), SITE(125453), t198516, uint32_t(6)); }); });
}
}
(void)f13819(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_83970, B14_83962, y_83968, F6_83967, K2_83960, T6_83963, L5_83971);
(void)({ const Value t198517 = P15_83966; ({ const Value t198518[] = {Value((-13.5)), Value((y_83968 - 0.1)), Value(27.0), Value(1.35), w_83986}; invoke(t198517, NM(488), SITE(125454), t198518, uint32_t(5)); }); });
(void)({ const Value t198519 = P15_83966; ({ const Value t198520[] = {Value((-13.5)), Value((y_83968 - 0.1)), Value(27.0), Value(0.26), f13817(c0_83987, K2_83960, T6_83963), Value(false)}; invoke(t198519, NM(488), SITE(125455), t198520, uint32_t(6)); }); });
(void)({ const Value t198521 = P15_83966; ({ const Value t198522[] = {Value((-13.5)), Value((y_83968 + 1.07)), Value(27.0), Value(0.18), f13817(c1_83988, K2_83960, T6_83963), Value(false)}; invoke(t198521, NM(488), SITE(125456), t198522, uint32_t(6)); }); });
Value fuel2_83989 = ({ const Value t198524 = ({ const Value t198523[] = {get(K2_83960, NM(515), SITE(125457)), get(i_83961, NM(103), SITE(125458)), TX(54)}; call(G.wordAt_1196, undefined, t198523, uint32_t(3)); }); truthy(t198524) ? t198524 : TX(13108); }); double wd_83990 = Jmax(5.0, ((num(({ const Value t198525[] = {fuel2_83989}; call(G.wideOf_1204, undefined, t198525, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_83992 = 0.0;
for (; (e_83992 < 18.0); (e_83992 = (e_83992 + 1.0))) {
{
double a2_83993 = ((-13.5) + (1.5 * e_83992));
if ((std::fabs((a2_83993 + 0.75)) > ((wd_83990 / 2.0) + 0.6))) {
(void)({ const Value t198527 = P15_83966; ({ const Value t198528[] = {listed({listed({Value(a2_83993), Value((y_83968 + 0.28))}), listed({Value((a2_83993 + 0.75)), Value((y_83968 + 0.98))}), listed({Value((a2_83993 + 1.5)), Value((y_83968 + 0.28))})}), f13817(({ Value t198529 = listed({c1_83988, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83987}); element(t198529, Jmod(e_83992, 3.0)); }), K2_83960, T6_83963), Value(false)}; invoke(t198527, NM(487), SITE(125459), t198528, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t198530 = P15_83966; ({ const Value t198531[] = {Value(((-wd_83990) / 2.0)), Value((y_83968 + 0.28)), Value(wd_83990), Value(0.94), w_83986}; invoke(t198530, NM(488), SITE(125460), t198531, uint32_t(5)); }); });
(void)({ const Value t198532 = P15_83966; ({ const Value t198533[] = {fuel2_83989, Value(0.0), Value((y_83968 + 0.5)), ({ const Value t198534[] = {fuel2_83989, Value((wd_83990 - 0.8)), Value(0.72)}; call(G.fitOf_1205, undefined, t198534, uint32_t(3)); }), ({ const Value t198535 = K2_83960; ({ const Value t198536[] = {({ const Value t198537 = K2_83960; ({ const Value t198538[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM13_3110, Value((0.5 * num(get(L5_83971, NM(65), SITE(125461)))))}; invoke(t198537, NM(480), SITE(125462), t198538, uint32_t(3)); }); }), Value(0.96)}; invoke(t198535, NM(479), SITE(125463), t198536, uint32_t(2)); }); })}; invoke(t198532, NM(39), SITE(125464), t198533, uint32_t(5)); }); });
}
}
}
if (less(get(L5_83971, NM(65), SITE(125465)), Value(0.01), 1)) {
for (Walk t198539(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t198539.next();) { Value a2_83994 = t198539.now();
(void)({ const Value t198540[] = {K2_83960, ({ const Value t198541 = P15_83966; ({ const Value t198542[] = {a2_83994}; invoke(t198541, NM(481), SITE(125466), t198542, uint32_t(1)); }); }), ({ const Value t198543 = P15_83966; ({ const Value t198544[] = {Value((y_83968 - 0.3))}; invoke(t198543, NM(485), SITE(125467), t198544, uint32_t(1)); }); }), Value((5.0 * num(get(B14_83962, NM(302), SITE(125468))))), G.WARM13_3110, Value((0.34 * num(get(L5_83971, NM(65), SITE(125469)))))}; call(G.glow2_2850, undefined, t198540, uint32_t(6)); });
}
}
return undefined;
}
// lift6 100219
double f13828(Value X_84028, Value z_84029, Value K2_84014, Value i_84015) { 
return (less(z_84029, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198670 = ({ const Value t198662 = K2_84014; ({ const Value t198663[] = {({ const Value t198664 = get(K2_84014, NM(515), SITE(125562)); ({ const Value t198665[] = {get(i_84015, NM(103), SITE(125563))}; invoke(t198664, NM(42), SITE(125564), t198665, uint32_t(1)); }); }), z_84029}; invoke(t198662, NM(524), SITE(125565), t198663, uint32_t(2)); }); }); (num(t198670) - num(({ const Value t198666 = K2_84014; ({ const Value t198667[] = {({ const Value t198668 = get(K2_84014, NM(104), SITE(125566)); ({ const Value t198669[] = {X_84028, z_84029}; invoke(t198668, NM(81), SITE(125567), t198669, uint32_t(2)); }); }), z_84029}; invoke(t198666, NM(524), SITE(125568), t198667, uint32_t(2)); }); }))); })));
}
// function 100506
Value w13874(const Call& c) { (void)c;   const Value P15_84153 = c.fn->held_()[0]; const Value K2_84155 = c.fn->held_()[1]; const Value S44_84152 = c.fn->held_()[2]; const Value cane2_84156 = c.fn->held_()[3]; const Value mat5_84154 = c.fn->held_()[4];   
{ double e_84157 = 0.0;
for (; (e_84157 < 3.0); (e_84157 = (e_84157 + 1.0))) {
{
double x_84158 = ((-1.6) + (e_84157 * 1.35));
(void)({ const Value t198964 = P15_84153; ({ const Value t198965[] = {listed({listed({Value((x_84158 - 0.56)), Value(0.0)}), listed({Value((x_84158 - 0.54)), Value(0.4)}), listed({Value((x_84158 - 0.3)), Value(0.68)}), listed({Value((x_84158 + 0.3)), Value(0.68)}), listed({Value((x_84158 + 0.54)), Value(0.4)}), listed({Value((x_84158 + 0.56)), Value(0.0)})}), ({ const Value t198966 = K2_84155; ({ const Value t198967[] = {({ const Value t198968 = get(K2_84155, NM(207), SITE(125725)); ({ const Value t198969[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198968, NM(193), SITE(125726), t198969, uint32_t(1)); }); }), Value(0.35)}; invoke(t198966, NM(479), SITE(125727), t198967, uint32_t(2)); }); })}; invoke(t198964, NM(487), SITE(125728), t198965, uint32_t(2)); }); });
(void)({ const Value t198970 = K2_84155; ({ const Value t198971[] = {TX(1486), Value((num(add(get(S44_84152, NM(481), SITE(125729)), Value(x_84158))) - 0.14)), get(S44_84152, NM(522), SITE(125730)), made(SHAPE(2049), {Value((truthy(double(i32(e_84157) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198972 = (num(get(K2_84155, NM(507), SITE(125731))) * 1.6); (t198972 + (e_84157 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198974 = listed({TX(13056), TX(516), TX(13049)}); element(t198974, Jmod(num(({ double t198973 = e_84157; add(Value(t198973), get(S44_84152, NM(532), SITE(125732))); })), 3.0)); })})}; invoke(t198970, NM(1161), SITE(125733), t198971, uint32_t(4)); }); });
(void)({ const Value t198975 = P15_84153; ({ const Value t198976[] = {({ const Value t198979 = ({ const Value t198977 = global(NM(122), SITE(125734)); ({ const Value t198978[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13875, "", 2, {Value(x_84158)}, 2))}; invoke(t198977, NM(123), SITE(125735), t198978, uint32_t(2)); }); }); ({ const Value t198980[] = {listed({listed({listed({Value((x_84158 - 0.56)), Value(0.3)}), listed({Value((x_84158 + 0.56)), Value(0.3)})}), listed({listed({Value((x_84158 - 0.3)), Value(0.68)}), listed({Value((x_84158 + 0.3)), Value(0.68)})})})}; invoke(t198979, NM(358), SITE(125736), t198980, uint32_t(1)); }); }), cane2_84156, Value(1.0)}; invoke(t198975, NM(210), SITE(125737), t198976, uint32_t(3)); }); });
}
} }
{ double e_84161 = 0.0;
for (; (e_84161 < 2.0); (e_84161 = (e_84161 + 1.0))) {
{
double t_84162 = ({ double t198982 = (num(get(K2_84155, NM(507), SITE(125738))) * 0.3); (t198982 + (e_84161 * 2.0)); });
(void)({ const Value t198983 = K2_84155; ({ const Value t198984[] = {TX(1486), add(({ Value t198985 = add(get(S44_84152, NM(481), SITE(125739)), Value(2.1)); add(t198985, Value((e_84161 * 0.8))); }), Value((0.4 * std::sin(t_84162)))), Value((num(get(S44_84152, NM(522), SITE(125740))) - 0.8)), made(SHAPE(2049), {Value(((std::cos(t_84162) > 0.0) ? 1.0 : (-1.0))), Value((t_84162 * 6.0)), Value(((std::sin(({ double t198986 = (num(get(K2_84155, NM(507), SITE(125741))) * 1.9); (t198986 + e_84161); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198987 = listed({TX(13109), TX(876)}); element(t198987, e_84161); })})}; invoke(t198983, NM(1161), SITE(125742), t198984, uint32_t(4)); }); });
}
} }
(void)({ const Value t198988 = P15_84153; ({ const Value t198989[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198990[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_84154, undefined, t198990, uint32_t(1)); })}; invoke(t198988, NM(487), SITE(125743), t198989, uint32_t(2)); }); });
return undefined;
}
// dogs 102867
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85356 = c[0]; Value q2_85357 = c[1]; Value T6_85358 = c[2]; 
const Value t202207 = T6_85358; needObject(t202207); Value r4_85359 = get(t202207, NM(61), SITE(127669)); Value m3_85360 = get(t202207, NM(302), SITE(127670)); double n3_85361 = (1.0 + double(i32((num(({ const Value t202208[] = {Value(1.0)}; call(r4_85359, undefined, t202208, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_85362 = ({ const Value t202209[] = {K2_85356, get(T6_85358, NM(7), SITE(127671)), get(T6_85358, NM(8), SITE(127672)), m3_85360, get(T6_85358, NM(190), SITE(127673))}; call(G.pen5_3198, undefined, t202209, uint32_t(5)); }); Value f3_85363 = get(T6_85358, NM(204), SITE(127674));
{ double j_85364 = 0.0;
for (; (j_85364 < n3_85361); (j_85364 = (j_85364 + 1.0))) {
{
double u_85365 = Jmod(double(i32(({ double t202212 = (num(({ const Value t202211[] = {Value(8.0)}; call(r4_85359, undefined, t202211, uint32_t(1)); })) * 3.0); (t202212 + j_85364); })) | i32(0.0)), 3.0); Value c0_85366 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_85365);
if (less(({ const Value t202213[] = {Value((3.0 + j_85364))}; call(r4_85359, undefined, t202213, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_85367 = (j_85364 * 1.6);
(void)({ const Value t202214 = P15_85362; ({ const Value t202215[] = {listed({listed({Value((a2_85367 - 0.5)), Value(0.02)}), listed({Value((a2_85367 - 0.5)), Value(0.34), Value((a2_85367 - 0.1)), Value(0.34)}), listed({Value((a2_85367 + 0.3)), Value(0.32), Value((a2_85367 + 0.38)), Value(0.02)})}), ({ const Value t202216[] = {c0_85366}; call(f3_85363, undefined, t202216, uint32_t(1)); })}; invoke(t202214, NM(722), SITE(127675), t202215, uint32_t(2)); }); });
(void)({ const Value t202217 = P15_85362; ({ const Value t202218[] = {listed({listed({Value((a2_85367 + 0.3)), Value(0.04)}), listed({Value((a2_85367 + 0.4)), Value(0.26), Value((a2_85367 + 0.6)), Value(0.16)}), listed({Value((a2_85367 + 0.74)), Value(0.06)}), listed({Value((a2_85367 + 0.6)), Value(0.0)})}), ({ const Value t202219[] = {c0_85366}; call(f3_85363, undefined, t202219, uint32_t(1)); })}; invoke(t202217, NM(722), SITE(127676), t202218, uint32_t(2)); }); });
(void)({ const Value t202220 = P15_85362; ({ const Value t202221[] = {listed({listed({listed({Value((a2_85367 - 0.48)), Value(0.06)}), listed({Value((a2_85367 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t202222 = (num(get(K2_85356, NM(507), SITE(127677))) * 2.0); (t202222 + j_85364); })))))})})}), ({ const Value t202223[] = {c0_85366}; call(f3_85363, undefined, t202223, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85360))))}; invoke(t202220, NM(210), SITE(127678), t202221, uint32_t(3)); }); });
}
} else {
{
double w_85368 = ({ double t202225 = (num(get(K2_85356, NM(507), SITE(127679))) * 0.2); (t202225 + (num(({ const Value t202224[] = {Value(5.0)}; call(r4_85359, undefined, t202224, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t202226 = K2_85356; ({ const Value t202227[] = {TX(970), ({ Value t202228 = add(get(q2_85357, NM(103), SITE(127680)), Value((std::sin(w_85368) * 3.0))); add(t202228, Value((j_85364 * 1.4))); }), get(q2_85357, NM(522), SITE(127681)), made(SHAPE(482), {Value(((std::cos(w_85368) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_85356, NM(507), SITE(127682))) * 5.0)), element(listed({TX(13129), TX(13130), TX(13131)}), u_85365), Value((num(get(K2_85356, NM(507), SITE(127683))) * 5.0))})}; invoke(t202226, NM(1161), SITE(127684), t202227, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// waterlights 103086
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85542 = c[0]; Value q2_85543 = c[1]; Value T6_85544 = c[2]; 
const Value t202684 = K2_85542; needObject(t202684); Value c2_85545 = get(t202684, NM(186), SITE(128018)); Value css12_85546 = get(t202684, NM(479), SITE(128019)); Value L5_85547 = get(t202684, NM(207), SITE(128020)); Value lev_85548 = ({ const Value t202685[] = {K2_85542}; call(G.level_3257, undefined, t202685, uint32_t(1)); }); double full_85549 = (less(get(get(get(K2_85542, NM(544), SITE(128021)), NM(548), SITE(128022)), NM(66), SITE(128023)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85550 = 0.0;
for (; (j_85550 < 44.0); (j_85550 = (j_85550 + 1.0))) {
{
double z_85551 = (82.0 + (90.0 * num(({ const Value t202687[] = {get(q2_85543, NM(532), SITE(128024)), Value(j_85550)}; call(G.hash_268, undefined, t202687, uint32_t(2)); })))); double X_85552 = (num(({ Value t202690 = get(q2_85543, NM(103), SITE(128025)); add(t202690, Value(Jmod(({ double t202689 = (num(({ const Value t202688[] = {get(q2_85543, NM(532), SITE(128026)), Value(j_85550), Value(1.0)}; call(G.hash_268, undefined, t202688, uint32_t(3)); })) * 150.0); (t202689 + (num(get(K2_85542, NM(507), SITE(128027))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85553 = ({ const Value t202691 = K2_85542; ({ const Value t202692[] = {Value(X_85552), Value(z_85551)}; invoke(t202691, NM(523), SITE(128028), t202692, uint32_t(2)); }); }); Value y_85554 = ({ const Value t202693 = K2_85542; ({ const Value t202694[] = {lev_85548, Value(z_85551)}; invoke(t202693, NM(524), SITE(128029), t202694, uint32_t(2)); }); }); double w_85555 = (1.4 + (100.0 / z_85551));
if (((less(x_85553, get(get(K2_85542, NM(488), SITE(128030)), NM(7), SITE(128031)), 0) || less(x_85553, get(K2_85542, NM(526), SITE(128032)), 1)) || less(({ const Value t202695[] = {get(q2_85543, NM(532), SITE(128033)), Value(j_85550), Value(2.0)}; call(G.hash_268, undefined, t202695, uint32_t(3)); }), Value(full_85549), 1))) {
continue;
}
double p_85556 = (0.75 + (0.25 * std::sin(({ double t202696 = (num(get(K2_85542, NM(507), SITE(128034))) * 5.0); (t202696 + (j_85550 * 3.0)); })))); Value col_85557 = ({ Value t202697 = listed({G.WARM15_3189, get(G.NEON3_3193, NM(1042), SITE(128035)), get(G.NEON3_3193, NM(1116), SITE(128036)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t202697, double(i32(j_85550) & i32(3.0))); });
(void)({ const Value t202699 = ({ const Value t202698[] = {col_85557, Value(((0.16 * num(get(L5_85547, NM(65), SITE(128037)))) * p_85556))}; call(css12_85546, undefined, t202698, uint32_t(2)); }); set(c2_85545, NM(27), t202699, SITE(128038)); t202699; });
(void)({ const Value t202700 = c2_85545; ({ const Value t202701[] = {Value((num(x_85553) - (w_85555 * 1.7))), Value((num(y_85554) - (w_85555 * 1.6))), Value((w_85555 * 3.4)), Value((w_85555 * 2.6))}; invoke(t202700, NM(46), SITE(128039), t202701, uint32_t(4)); }); });
(void)({ const Value t202705 = ({ const Value t202702[] = {({ const Value t202703 = K2_85542; ({ const Value t202704[] = {col_85557, G.WHITE14_3188, Value(0.3)}; invoke(t202703, NM(480), SITE(128040), t202704, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85547, NM(65), SITE(128041)))) * p_85556))}; call(css12_85546, undefined, t202702, uint32_t(2)); }); set(c2_85545, NM(27), t202705, SITE(128042)); t202705; });
(void)({ const Value t202706 = c2_85545; ({ const Value t202707[] = {Value((num(x_85553) - (w_85555 / 2.0))), Value((num(y_85554) - w_85555)), Value(w_85555), Value(w_85555)}; invoke(t202706, NM(46), SITE(128043), t202707, uint32_t(4)); }); });
(void)({ const Value t202709 = ({ const Value t202708[] = {col_85557, Value((0.3 * num(get(L5_85547, NM(65), SITE(128044)))))}; call(css12_85546, undefined, t202708, uint32_t(2)); }); set(c2_85545, NM(27), t202709, SITE(128045)); t202709; });
(void)({ const Value t202710 = c2_85545; ({ const Value t202711[] = {Value((num(x_85553) - (w_85555 * 0.3))), add(y_85554, Value(0.8)), Value((w_85555 * 0.6)), Value((w_85555 * 2.4))}; invoke(t202710, NM(46), SITE(128046), t202711, uint32_t(4)); }); });
}
} }
(void)({ T6_85544; undefined; });
return undefined;
}
// bougain 103964
Value w14139(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85818 = c[0]; Value P15_85819 = c[1]; Value a2_85820 = c[2]; Value b_85821 = c[3]; Value w_85822 = c[4]; Value h4_85823 = c[5]; Value s2_85824 = c[6]; Value mat5_85825 = c[7]; 
(void)({ const Value t203361 = P15_85819; ({ const Value t203362[] = {({ const Value t203363[] = {s2_85824, a2_85820, b_85821, w_85822, h4_85823, Value(25.0), Value(0.22)}; call(G.blob2_3211, undefined, t203363, uint32_t(7)); }), ({ const Value t203364[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_85825, undefined, t203364, uint32_t(1)); }), Value(false)}; invoke(t203361, NM(487), SITE(128483), t203362, uint32_t(3)); }); });
(void)({ const Value t203365[] = {P15_85819, add(s2_85824, Value(5.0)), a2_85820, b_85821, Value((num(w_85822) * 0.8)), Value((num(h4_85823) * 0.8)), ({ const Value t203366[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_85825, undefined, t203366, uint32_t(1)); }), ({ const Value t203367[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_85825, undefined, t203367, uint32_t(1)); })}; call(G.bloom_3210, undefined, t203365, uint32_t(8)); });
return undefined;
}
// backhouse 106867
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87467 = c[0]; Value P15_87468 = c[1]; Value mat5_87469 = c[2]; Value look7_87470 = c[3]; Value i_87471 = c[4]; Value r4_87472 = c[5]; 
if (equal(look7_87470, TX(2181))) {
{
(void)({ Value t208219 = ({ const Value t208210[] = {K2_87467, ({ const Value t208211 = P15_87468; ({ const Value t208212[] = {Value(4.0)}; invoke(t208211, NM(481), SITE(131403), t208212, uint32_t(1)); }); }), ({ const Value t208213 = P15_87468; ({ const Value t208214[] = {Value(0.0)}; invoke(t208213, NM(485), SITE(131404), t208214, uint32_t(1)); }); }), get(P15_87468, NM(302), SITE(131405)), get(P15_87468, NM(190), SITE(131406))}; call(G.pen5_3198, undefined, t208210, uint32_t(5)); }); double t208220 = (6.0 + (4.0 * num(({ const Value t208215[] = {Value(5.0)}; call(r4_87472, undefined, t208215, uint32_t(1)); })))); double t208221 = (3.0 + (2.4 * num(({ const Value t208216[] = {Value(6.0)}; call(r4_87472, undefined, t208216, uint32_t(1)); })))); Value t208222 = ({ Value t208218 = G.MUD_3331; element(t208218, double(i32((num(({ const Value t208217[] = {Value(20.0)}; call(r4_87472, undefined, t208217, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3250(K2_87467, t208219, mat5_87469, r4_87472, Value(t208220), Value(t208221), t208222, less(get(P15_87468, NM(302), SITE(131407)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t208223[] = {K2_87467, P15_87468, mat5_87469, i_87471, made(SHAPE(2112), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t208224[] = {Value(5.0)}; call(r4_87472, undefined, t208224, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t208225[] = {Value(6.0)}; call(r4_87472, undefined, t208225, uint32_t(1)); }))))), get(get(K2_87467, NM(207), SITE(131408)), NM(65), SITE(131409)), Value(false)})}; call(G.tinhouse_7712, undefined, t208223, uint32_t(5)); });
return undefined;
}
// seller2 108198
Value w14429(const Call& c) { (void)c;     Value S44_87647 = c[0]; Value t208390 = c[1]; if (t208390.undef()) t208390 = Value(0.0); Value x_87648 = t208390; Value t208391 = c[2]; if (t208391.undef()) t208391 = Value(0.0); Value e_87649 = t208391; 
return ({ const Value t208392 = S44_87647; ({ const Value t208393[] = {Value(function(w14430, "", 0, {S44_87647, x_87648, e_87649}, 2))}; invoke(t208392, NM(233), SITE(131452), t208393, uint32_t(1)); }); });
}
// function 108314
Value w14447(const Call& c) { (void)c;   const Value K2_87700 = c.fn->held_()[0]; const Value S44_87697 = c.fn->held_()[1];  Value e_87701 = c[0]; 
double a2_87702 = ({ double t208602 = ({ double t208601 = (num(get(K2_87700, NM(507), SITE(131570))) * 0.7); (t208601 * num(get(S44_87697, NM(143), SITE(131571)))); }); (t208602 + ((num(e_87701) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87702)))), Value((1.55 - (0.32 * std::sin(a2_87702))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87702)))), Value((1.55 + (0.32 * std::sin(a2_87702))))})});
}
// function 108334
Value w14451(const Call& c) { (void)c;   const Value P15_87706 = c.fn->held_()[0]; const Value mat5_87707 = c.fn->held_()[1]; const Value S44_87705 = c.fn->held_()[2];   
{ double e_87710 = 0.0;
for (; (e_87710 < 8.0); (e_87710 = (e_87710 + 1.0))) {
(void)({ const Value t208640 = P15_87706; ({ const Value t208641[] = {Value(((-0.62) + (Jmod(e_87710, 4.0) * 0.4))), Value((1.24 + (double(i32(e_87710) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t208642[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_87707, undefined, t208642, uint32_t(1)); }), Value(false)}; invoke(t208640, NM(349), SITE(131596), t208641, uint32_t(5)); }); });
} }
(void)({ const Value t208643 = S44_87705; ({ const Value t208644[] = {Value((-1.3)), made(SHAPE(2068), {Value((-0.1)), Value(1.0), TX(1080)})}; invoke(t208643, NM(579), SITE(131597), t208644, uint32_t(2)); }); });
return undefined;
}
// function 108489
Value w14471(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87767 = c.fn->held_()[0];  Value i_87769 = c[0]; Value X_87770 = c[1]; Value m3_87771 = c[2]; 

if (((!equal(({ const Value t208798[] = {K2_87767, X_87770}; call(G.kind2_3390, undefined, t208798, uint32_t(2)); }), TX(2180)) || !truthy(({ const Value t208799[] = {K2_87767, X_87770, Value(80.0)}; call(G.isTown_3389, undefined, t208799, uint32_t(3)); }))) || less(f14472(0.0, K2_87767, i_87769), Value(0.8), 1))) {
return undefined;
}
Value P15_87773 = ({ const Value t208800[] = {K2_87767, ({ const Value t208801 = K2_87767; ({ const Value t208802[] = {X_87770, Value(84.0)}; invoke(t208801, NM(523), SITE(131704), t208802, uint32_t(2)); }); }), add(({ const Value t208803 = K2_87767; ({ const Value t208804[] = {({ const Value t208805 = get(K2_87767, NM(104), SITE(131705)); ({ const Value t208806[] = {X_87770, Value(84.0)}; invoke(t208805, NM(81), SITE(131706), t208806, uint32_t(2)); }); }), Value(84.0)}; invoke(t208803, NM(524), SITE(131707), t208804, uint32_t(2)); }); }), Value(1.0)), m3_87771, ({ const Value t208807 = K2_87767; ({ const Value t208808[] = {({ const Value t208809 = K2_87767; ({ const Value t208810[] = {get(K2_87767, NM(49), SITE(131708)), get(get(K2_87767, NM(207), SITE(131709)), NM(506), SITE(131710)), Value(0.15)}; invoke(t208809, NM(480), SITE(131711), t208810, uint32_t(3)); }); }), Value(0.6)}; invoke(t208807, NM(479), SITE(131712), t208808, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t208800, uint32_t(5)); }); double fl_87774 = (4.0 + double(i32((Jpow(num(f14472(1.0, K2_87767, i_87769)), 1.6) * 7.0)) | i32(0.0))); double H7_87775 = ((fl_87774 * 3.1) + 1.0); double w_87776 = (4.4 + (1.8 * num(f14472(2.0, K2_87767, i_87769)))); Value mat5_87777 = ({ const Value t208811[] = {K2_87767}; call(G.near6_3195, undefined, t208811, uint32_t(1)); }); Value wall6_87778 = ({ const Value t208812[] = {({ Value t208813 = G.WASH_3246; element(t208813, double(i32((num(f14472(3.0, K2_87767, i_87769)) * 8.0)) | i32(0.0))); })}; call(mat5_87777, undefined, t208812, uint32_t(1)); });
(void)({ const Value t208814 = P15_87773; ({ const Value t208815[] = {Value(0.0), Value(0.0), Value(w_87776), Value(H7_87775), wall6_87778}; invoke(t208814, NM(488), SITE(131713), t208815, uint32_t(5)); }); });
(void)({ const Value t208816 = P15_87773; ({ const Value t208817[] = {Value((-0.1)), Value((H7_87775 - 0.1)), Value((w_87776 + 0.2)), Value(0.5), ({ const Value t208818[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87777, undefined, t208818, uint32_t(1)); })}; invoke(t208816, NM(488), SITE(131714), t208817, uint32_t(5)); }); });
{ double f3_87780 = 3.0;
for (; (f3_87780 < fl_87774); (f3_87780 = (f3_87780 + 1.0))) {
{
double n3_87781 = ((w_87776 > 5.2) ? 3.0 : 2.0); double g_87782 = ((w_87776 - 1.0) / n3_87781);
{ double e_87783 = 0.0;
for (; (e_87783 < n3_87781); (e_87783 = (e_87783 + 1.0))) {
(void)({ const Value t208821 = P15_87773; ({ const Value t208822[] = {Value((0.6 + (e_87783 * g_87782))), Value(((f3_87780 * 3.1) + 0.5)), Value((g_87782 - 0.22)), Value(1.7), ({ const Value t208823[] = {K2_87767, ({ const Value t208824[] = {i_87769, Value(({ double t208825 = (f3_87780 * 5.0); (t208825 + e_87783); })), Value(11.0)}; call(G.hash_268, undefined, t208824, uint32_t(3)); })}; call(G.pane7_3197, undefined, t208823, uint32_t(2)); }), Value(false)}; invoke(t208821, NM(488), SITE(131715), t208822, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t208826 = P15_87773; ({ const Value t208827[] = {({ const Value t208828 = global(NM(122), SITE(131716)); ({ const Value t208829[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87774 - 3.0)))}), Value(function(w14473, "", 2, {Value(w_87776)}, 2))}; invoke(t208828, NM(123), SITE(131717), t208829, uint32_t(2)); }); }), ({ const Value t208830[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87777, undefined, t208830, uint32_t(1)); }), Value((0.22 * num(m3_87771)))}; invoke(t208826, NM(210), SITE(131718), t208827, uint32_t(3)); }); });
if (less(f14472(4.0, K2_87767, i_87769), Value(0.6), 0)) {
{
(void)({ const Value t208831 = P15_87773; ({ const Value t208832[] = {Value((w_87776 * 0.5)), Value((H7_87775 + 0.4)), Value(1.6), Value(1.1), ({ const Value t208833[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87777, undefined, t208833, uint32_t(1)); })}; invoke(t208831, NM(488), SITE(131719), t208832, uint32_t(5)); }); });
}
} else {
(void)({ const Value t208834 = P15_87773; ({ const Value t208835[] = {listed({listed({listed({Value(1.0), Value(H7_87775)}), listed({Value(1.0), Value((H7_87775 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87775 + 3.2))}), listed({Value(1.6), Value((H7_87775 + 3.2))})})}), get(P15_87773, NM(190), SITE(131720)), Value(1.0)}; invoke(t208834, NM(210), SITE(131721), t208835, uint32_t(3)); }); });
}
if (less(f14472(5.0, K2_87767, i_87769), Value(0.3), 0)) {
{
(void)({ const Value t208836 = P15_87773; ({ const Value t208837[] = {listed({listed({Value(0.0), Value((H7_87775 + 0.4))}), listed({Value(0.0), Value((H7_87775 + 2.3))}), listed({Value(w_87776), Value((H7_87775 + 2.6))}), listed({Value(w_87776), Value((H7_87775 + 0.4))})}), ({ const Value t208838[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87777, undefined, t208838, uint32_t(1)); })}; invoke(t208836, NM(487), SITE(131722), t208837, uint32_t(2)); }); });
(void)({ const Value t208839 = P15_87773; ({ const Value t208840[] = {listed({listed({Value((-0.3)), Value((H7_87775 + 2.2))}), listed({Value((-0.3)), Value((H7_87775 + 2.5))}), listed({Value((w_87776 + 0.3)), Value((H7_87775 + 2.9))}), listed({Value((w_87776 + 0.3)), Value((H7_87775 + 2.6))})}), ({ const Value t208841[] = {({ Value t208842 = G.TIN3_3244; element(t208842, double(i32((num(f14472(6.0, K2_87767, i_87769)) * 5.0)) | i32(0.0))); })}; call(mat5_87777, undefined, t208841, uint32_t(1)); })}; invoke(t208839, NM(487), SITE(131723), t208840, uint32_t(2)); }); });
}
}
return undefined;
}
// th 108738
Value w14520(const Call& c) { (void)c;     Value k_87982 = c[0]; 
return listed({(equal(k_87982, TX(571)) ? listed({TX(13266), TX(13267), TX(13268), TX(13269)}) : (equal(k_87982, TX(2180)) ? listed({TX(13270), TX(13271), TX(13272)}) : listed({TX(13273), TX(13272), TX(13269), TX(13274)}))), listed({TX(13275), TX(13276), TX(13277), TX(13278), TX(13279), TX(13280)})});
}
// function 109750
Value w14589(const Call& c) { (void)c;     Value x_88163 = c[0]; 
return glue({TX(89), Value((num(x_88163) - 0.18)), TX(13331), x_88163, TX(13332), add(x_88163, Value(0.18)), TX(13333), add(x_88163, Value(0.13)), TX(13334), add(x_88163, Value(0.13)), TX(13335)});
}
// skater 111135
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88919 = c[0]; Value q2_88920 = c[1]; Value T6_88921 = c[2]; 
const Value t211987 = T6_88921; needObject(t211987); Value r4_88922 = get(t211987, NM(61), SITE(133516)); Value m3_88923 = get(t211987, NM(302), SITE(133517)); const Value t211991 = listOf(({ const Value t211988[] = {({ Value t211990 = get(K2_88919, NM(507), SITE(133518)); add(t211990, Value((num(({ const Value t211989[] = {Value(2.0)}; call(r4_88922, undefined, t211989, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_3477, undefined, t211988, uint32_t(3)); })); Value at19_88924 = element(t211991, 0.0); Value dir_88925 = element(t211991, 1.0); Value X_88926 = add(get(q2_88920, NM(103), SITE(133519)), at19_88924); const Value t211993 = listOf(({ const Value t211992[] = {K2_88919, X_88926, get(q2_88920, NM(522), SITE(133520))}; call(G.foot4_3249, undefined, t211992, uint32_t(3)); })); Value x_88927 = element(t211993, 0.0); Value y_88928 = element(t211993, 1.0); Value P15_88929 = ({ const Value t211994[] = {K2_88919, x_88927, y_88928, m3_88923, get(T6_88921, NM(190), SITE(133521)), dir_88925}; call(G.pen5_3198, undefined, t211994, uint32_t(6)); }); double s2_88930 = std::sin(num(({ double t211995 = (num(get(K2_88919, NM(507), SITE(133522))) * 3.4); add(Value(t211995), get(q2_88920, NM(532), SITE(133523))); }))); double k_88931 = double(i32(double(u32(num(get(q2_88920, NM(532), SITE(133524)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_88932 = (Jmax(0.0, s2_88930) * 0.1);
if ((less(x_88927, Value((num(get(get(K2_88919, NM(488), SITE(133525)), NM(7), SITE(133526))) - 40.0)), 0) || less(x_88927, add(get(K2_88919, NM(526), SITE(133527)), Value(40.0)), 1))) {
return undefined;
}
Value F6_88933 = listed({listed({Value((0.12 + (0.3 * s2_88930))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_88930))), Value(up6_88932)})});
(void)({ const Value t211996[] = {K2_88919, X_88926, get(q2_88920, NM(522), SITE(133528)), Value(k_88931), made(SHAPE(2121), {dir_88925, Value(0.0), Value(1.0), element(listed({TX(13400), TX(13401), TX(13402), TX(13148), TX(13403), TX(13404), TX(13401), TX(13405)}), k_88931), TX(13406), TX(11780), Value(4.0), (truthy(double(i32(k_88931) & i32(1.0))) ? TX(2287) : TX(13406)), Value(0.1), made(SHAPE(1743), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_88930))), Value(((-0.34) + (0.1 * std::fabs(s2_88930))))}), listed({Value((0.06 + (0.3 * s2_88930))), Value(((-0.36) + (0.1 * std::fabs(s2_88930))))}), F6_88933})})}; call(G.swim_3452, undefined, t211996, uint32_t(5)); });
for (Walk t211997(F6_88933); t211997.next();) { const Value t211998 = listOf(t211997.now()); Value a2_88934 = element(t211998, 0.0); Value b_88935 = element(t211998, 1.0);
{
(void)({ const Value t211999 = P15_88929; ({ const Value t212000[] = {Value((num(a2_88934) - 0.07)), add(Value(0.05), b_88935), Value(0.26), Value(0.05), ({ const Value t212001 = T6_88921; ({ const Value t212002[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t212001, NM(204), SITE(133529), t212002, uint32_t(1)); }); })}; invoke(t211999, NM(488), SITE(133530), t212000, uint32_t(5)); }); });
for (Walk t212003(listed({Value(0.0), Value(0.13)})); t212003.next();) { Value w_88936 = t212003.now();
(void)({ const Value t212004 = P15_88929; ({ const Value t212005[] = {add(a2_88934, w_88936), add(Value(0.05), b_88935), Value(0.045), ({ const Value t212006 = T6_88921; ({ const Value t212007[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t212006, NM(204), SITE(133531), t212007, uint32_t(1)); }); }), Value(false)}; invoke(t212004, NM(349), SITE(133532), t212005, uint32_t(5)); }); });
}
}
}
return undefined;
}
// whale 111173
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88964 = c[0]; Value q2_88965 = c[1]; Value T6_88966 = c[2]; 
double m3_88967 = ({ Value t212069 = get(K2_88964, NM(116), SITE(133583)); (num(t212069) / num(({ Value t212068 = get(q2_88965, NM(522), SITE(133584)); add(t212068, get(K2_88964, NM(517), SITE(133585))); }))); }); Value P15_88968 = ({ const Value t212070[] = {K2_88964, ({ const Value t212071 = K2_88964; ({ const Value t212072[] = {get(q2_88965, NM(103), SITE(133586)), get(q2_88965, NM(522), SITE(133587))}; invoke(t212071, NM(523), SITE(133588), t212072, uint32_t(2)); }); }), ({ const Value t212073 = K2_88964; ({ const Value t212074[] = {Value(0.0), get(q2_88965, NM(522), SITE(133589))}; invoke(t212073, NM(524), SITE(133590), t212074, uint32_t(2)); }); }), Value(m3_88967), get(T6_88966, NM(190), SITE(133591))}; call(G.pen5_3198, undefined, t212070, uint32_t(5)); }); double t_88969 = Jmod(num(get(K2_88964, NM(507), SITE(133592))), 16.0); double a2_88970 = std::sin((M_PI * num(({ const Value t212075[] = {Value((t_88969 / 5.0))}; call(G.clamp4_264, undefined, t212075, uint32_t(1)); })))); double b_88971 = std::sin((M_PI * num(({ const Value t212076[] = {Value(((t_88969 - 7.0) / 4.0))}; call(G.clamp4_264, undefined, t212076, uint32_t(1)); }))));
if ((a2_88970 > 0.02)) {
{
(void)({ const Value t212077 = P15_88968; ({ const Value t212078[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_88970)), Value(1.0), Value((1.6 * a2_88970))}), listed({Value(5.0), Value((1.4 * a2_88970)), Value(7.0), Value(0.0)})}), ({ const Value t212079 = T6_88966; ({ const Value t212080[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t212079, NM(204), SITE(133593), t212080, uint32_t(1)); }); })}; invoke(t212077, NM(722), SITE(133594), t212078, uint32_t(2)); }); });
{ double e_88972 = 0.0;
for (; (e_88972 < 6.0); (e_88972 = (e_88972 + 1.0))) {
{
const Value t212084 = listOf(({ Value t212082 = get(K2_88964, NM(507), SITE(133595)); double t212083 = e_88972; f380(t212082, Value(2.0), Value(t212083), get(q2_88965, NM(532), SITE(133596))); })); Value w_88973 = element(t212084, 0.0);
(void)({ Value t212092 = get(K2_88964, NM(186), SITE(133597)); Value t212093 = ({ const Value t212085 = P15_88968; ({ const Value t212086[] = {Value(({ double t212087 = (4.0 + ((0.5 * std::sin((e_88972 * 2.4))) * num(w_88973))); (t212087 - (num(w_88973) * 0.8)); }))}; invoke(t212085, NM(481), SITE(133598), t212086, uint32_t(1)); }); }); Value t212094 = ({ const Value t212088 = P15_88968; ({ const Value t212089[] = {Value(((1.2 * a2_88970) + ((4.0 * a2_88970) * std::sin((num(w_88973) * 2.0)))))}; invoke(t212088, NM(485), SITE(133599), t212089, uint32_t(1)); }); }); double t212095 = ((0.3 + (0.9 * num(w_88973))) * m3_88967); Value t212096 = ({ const Value t212090 = K2_88964; ({ const Value t212091[] = {get(get(K2_88964, NM(207), SITE(133600)), NM(506), SITE(133601)), G.WHITE17_3434, Value((0.5 * num(get(get(K2_88964, NM(207), SITE(133602)), NM(502), SITE(133603)))))}; invoke(t212090, NM(480), SITE(133604), t212091, uint32_t(3)); }); }); double t212097 = ((0.42 * a2_88970) * (1.0 - num(w_88973))); f417(t212092, t212093, t212094, t212095, t212096, Value(t212097), Value(e_88972)); });
}
} }
}
}
if ((b_88971 > 0.02)) {
(void)({ const Value t212098 = P15_88968; ({ const Value t212099[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_88971))}), listed({Value((-3.4)), Value((3.4 * b_88971)), Value((-3.8)), Value((3.9 * b_88971))}), listed({Value((-1.6)), Value((4.1 * b_88971)), Value(0.0), Value((3.2 * b_88971))}), listed({Value(1.6), Value((4.1 * b_88971)), Value(3.8), Value((3.9 * b_88971))}), listed({Value(3.4), Value((3.2 * b_88971)), Value(0.6), Value((2.0 * b_88971))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t212100 = T6_88966; ({ const Value t212101[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t212100, NM(204), SITE(133605), t212101, uint32_t(1)); }); })}; invoke(t212098, NM(722), SITE(133606), t212099, uint32_t(2)); }); });
}
return undefined;
}
// function 112007
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value i_89412 = c[0]; 
return listed({get(i_89412, NM(103), SITE(134462)), ({ Value t213342 = G.SHORES2_3523; element(t213342, get(i_89412, NM(603), SITE(134463))); })});
}
// function 113086
Value w14821(const Call& c) { (void)c;     Value x_89817 = c[0]; 
return listed({x_89817, Value(3.2)});
}
// bigdish 113591
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90188 = c[0]; Value i_90189 = c[1]; Value T6_90190 = c[2]; 
Value P15_90191 = ({ const Value t215804[] = {K2_90188, T6_90190}; call(G.P04_3508, undefined, t215804, uint32_t(2)); }); const Value t215805 = T6_90190; needObject(t215805); Value mat5_90192 = get(t215805, NM(484), SITE(135716)); Value m3_90193 = get(t215805, NM(302), SITE(135717)); Value w_90194 = ({ const Value t215806[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_90192, undefined, t215806, uint32_t(1)); }); Value g_90195 = ({ const Value t215807[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_90192, undefined, t215807, uint32_t(1)); }); double a2_90196 = (0.5 + (0.24 * std::sin(num(({ double t215808 = (num(get(K2_90188, NM(507), SITE(135718))) * 0.01); add(Value(t215808), get(i_90189, NM(516), SITE(135719))); }))))); const Value t215809 = K2_90188; needObject(t215809); Value c2_90197 = get(t215809, NM(186), SITE(135720));
(void)({ const Value t215810 = P15_90191; ({ const Value t215811[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t215812[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_90192, undefined, t215812, uint32_t(1)); })}; invoke(t215810, NM(488), SITE(135721), t215811, uint32_t(5)); }); });
(void)({ const Value t215813 = P15_90191; ({ const Value t215814[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t215815[] = {K2_90188, Value(0.4)}; call(G.pane7_3197, undefined, t215815, uint32_t(2)); })}; invoke(t215813, NM(488), SITE(135722), t215814, uint32_t(5)); }); });
(void)({ const Value t215816 = P15_90191; ({ const Value t215817[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_90195}; invoke(t215816, NM(487), SITE(135723), t215817, uint32_t(2)); }); });
(void)({ const Value t215818 = c2_90197; invoke(t215818, NM(35), SITE(135724), nullptr, uint32_t(0)); });
(void)({ const Value t215819 = c2_90197; ({ const Value t215820[] = {({ const Value t215821 = P15_90191; ({ const Value t215822[] = {Value(0.0)}; invoke(t215821, NM(481), SITE(135725), t215822, uint32_t(1)); }); }), ({ const Value t215823 = P15_90191; ({ const Value t215824[] = {Value(12.2)}; invoke(t215823, NM(485), SITE(135726), t215824, uint32_t(1)); }); })}; invoke(t215819, NM(187), SITE(135727), t215820, uint32_t(2)); }); });
(void)({ const Value t215825 = c2_90197; ({ const Value t215826[] = {Value((-a2_90196))}; invoke(t215825, NM(279), SITE(135728), t215826, uint32_t(1)); }); });
Value D11_90198 = ({ const Value t215827[] = {K2_90188, Value(0.0), Value(0.0), Value((num(m3_90193) * 0.62)), get(T6_90190, NM(49), SITE(135729))}; call(G.pen5_3198, undefined, t215827, uint32_t(5)); });
(void)({ const Value t215828 = D11_90198; ({ const Value t215829[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_90194}; invoke(t215828, NM(722), SITE(135730), t215829, uint32_t(2)); }); });
(void)({ const Value t215830 = D11_90198; ({ const Value t215831[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_90195}; invoke(t215830, NM(722), SITE(135731), t215831, uint32_t(2)); }); });
(void)({ const Value t215832 = D11_90198; ({ const Value t215833[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_90195, Value(1.2)}; invoke(t215832, NM(210), SITE(135732), t215833, uint32_t(3)); }); });
(void)({ const Value t215834 = D11_90198; ({ const Value t215835[] = {Value(0.0), Value(13.0), Value(0.8), w_90194}; invoke(t215834, NM(349), SITE(135733), t215835, uint32_t(4)); }); });
(void)({ const Value t215836 = D11_90198; ({ const Value t215837[] = {({ const Value t215838 = global(NM(122), SITE(135734)); ({ const Value t215839[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14873, "", 2, {}, 2))}; invoke(t215838, NM(123), SITE(135735), t215839, uint32_t(2)); }); }), g_90195, Value(1.0)}; invoke(t215836, NM(210), SITE(135736), t215837, uint32_t(3)); }); });
(void)({ const Value t215840 = c2_90197; invoke(t215840, NM(40), SITE(135737), nullptr, uint32_t(0)); });
(void)({ const Value t215841 = P15_90191; ({ const Value t215842[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_90195, Value(1.0)}; invoke(t215841, NM(210), SITE(135738), t215842, uint32_t(3)); }); });
(void)({ const Value t215843[] = {K2_90188, P15_90191, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3501, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t215843, uint32_t(6)); });
return undefined;
}
// r 114237
Value w14943(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90605 = c.fn->held_()[0];  Value n3_90610 = c[0]; 
return ({ const Value t216987[] = {seed2_90605, n3_90610}; call(G.hash_268, undefined, t216987, uint32_t(2)); });
}
// lampOf 115728
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value w_90913 = c[0]; Value s2_90914 = c[1]; 
Value t_90915 = get(({ const Value t217490[] = {w_90913, s2_90914}; call(G.chapter_3629, undefined, t217490, uint32_t(2)); }), NM(176), SITE(136778));
if (!truthy(t_90915)) {
return Value(0.0);
}
double v_90916 = 0.1;
for (Walk t217491(get(t_90915, NM(102), SITE(136779))); t217491.next();) { Value h4_90917 = t217491.now();
(void)(v_90916 = ({ double t217497 = v_90916; Jmax(t217497, num(({ const Value t217492[] = {Value(0.1), ({ Value t217493 = G.LAMP5_3637; element(t217493, get(h4_90917, NM(83), SITE(136780))); }), Value(({ Value t217496 = ({ const Value t217494[] = {Value((num(s2_90914) - num(get(h4_90917, NM(60), SITE(136781))))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t217494, uint32_t(3)); }); (num(t217496) * num(({ const Value t217495[] = {Value((num(get(h4_90917, NM(129), SITE(136782))) - num(s2_90914))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t217495, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t217492, uint32_t(3)); }))); }));
}
return Value(v_90916);
}
// twin 116062
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91112 = c[0]; Value w_91113 = c[1]; Value h4_91114 = c[2]; Value sd_91115 = c[3]; 
Value st6_91117 = ({ Value t217842 = G.STONE3_3655; element(t217842, Jmod(num(add(sd_91115, Value(1.0))), 5.0)); }); double W9_91118 = (num(w_91113) * 0.36); double k_91119 = (0.78 + (0.18 * num(f15104(1.0, sd_91115))));
for (Walk t217843(listed({listed({Value(((-num(w_91113)) * 0.32)), h4_91114, st6_91117}), listed({Value((num(w_91113) * 0.32)), Value((num(h4_91114) * k_91119)), ({ const Value t217845[] = {st6_91117, element(G.METAL2_3656, 0.0), Value(0.4)}; call(G.mixc4_3647, undefined, t217845, uint32_t(3)); })})})); t217843.next();) { const Value t217844 = listOf(t217843.now()); Value x_91121 = element(t217844, 0.0); Value hh_91122 = element(t217844, 1.0); Value q2_91123 = element(t217844, 2.0);
{
(void)({ const Value t217846 = B14_91112; ({ const Value t217847[] = {Value((num(x_91121) - (W9_91118 / 2.0))), Value(0.0), Value(W9_91118), hh_91122, q2_91123}; invoke(t217846, NM(488), SITE(136976), t217847, uint32_t(5)); }); });
(void)({ const Value t217848 = B14_91112; ({ const Value t217849[] = {Value(((num(x_91121) - (W9_91118 / 2.0)) + 0.8)), Value((num(add(x_91121, Value((W9_91118 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_91122) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_91115, Value(double(i32(num(x_91121)) | i32(0.0))))}; invoke(t217848, NM(1738), SITE(136977), t217849, uint32_t(9)); }); });
(void)({ const Value t217850 = B14_91112; ({ const Value t217851[] = {Value((num(x_91121) - (W9_91118 / 2.0))), Value(0.0), Value(W9_91118), hh_91122, Value(0.26)}; invoke(t217850, NM(15), SITE(136978), t217851, uint32_t(5)); }); });
(void)({ const Value t217852 = B14_91112; ({ const Value t217853[] = {Value((num(x_91121) - (W9_91118 / 2.0))), hh_91122, Value(W9_91118), Value(2.0), add(sd_91115, Value(4.0))}; invoke(t217852, NM(97), SITE(136979), t217853, uint32_t(5)); }); });
}
}
{ double y_91124 = (22.0 + (12.0 * num(f15104(2.0, sd_91115))));
for (; ({ double t217856 = y_91124; (t217856 < ((num(h4_91114) * k_91119) - 8.0)); }); (void)(y_91124 = ({ double t217854 = y_91124; (t217854 + (30.0 + (14.0 * num(f15104(double(i32(y_91124) | i32(0.0)), sd_91115))))); }))) {
{
(void)({ const Value t217857 = B14_91112; ({ const Value t217858[] = {Value(((-num(w_91113)) * 0.16)), Value(y_91124), Value((num(w_91113) * 0.32)), Value(4.0), element(G.STONE3_3655, 2.0)}; invoke(t217857, NM(488), SITE(136980), t217858, uint32_t(5)); }); });
(void)({ const Value t217859 = B14_91112; ({ const Value t217860[] = {Value(((-num(w_91113)) * 0.16)), Value((y_91124 + 1.0)), Value((num(w_91113) * 0.32)), Value(1.7), ({ const Value t217861 = B14_91112; ({ const Value t217862[] = {G.WARM21_3648, Value(0.95), Value(0.35)}; invoke(t217861, NM(220), SITE(136981), t217862, uint32_t(3)); }); }), Value(0.0)}; invoke(t217859, NM(488), SITE(136982), t217860, uint32_t(6)); }); });
(void)({ const Value t217863 = B14_91112; ({ const Value t217864[] = {Value(((-num(w_91113)) * 0.15)), Value((y_91124 + 4.0)), Value((num(w_91113) * 0.3)), Value(1.4), sd_91115}; invoke(t217863, NM(97), SITE(136983), t217864, uint32_t(5)); }); });
}
} }
return undefined;
}
// basalt 116227
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91241 = c[0]; Value w_91242 = c[1]; Value h4_91243 = c[2]; Value sd_91244 = c[3]; 
double x_91245 = ((-num(w_91242)) / 2.0); double i_91246 = 0.0;
while (({ double t218088 = x_91245; (t218088 < (num(w_91242) / 2.0)); })) {
{
double W9_91247 = (2.0 + (1.6 * num(({ const Value t218089[] = {sd_91244, Value(1.0), Value(i_91246)}; call(G.hash_268, undefined, t218089, uint32_t(3)); })))); double H7_91248 = ({ double t218092 = (num(h4_91243) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t218090[] = {sd_91244, Value(2.0), Value((x_91245 / 11.0))}; call(G.noise_269, undefined, t218090, uint32_t(3)); }))))))); (t218092 + (1.4 * num(({ const Value t218091[] = {sd_91244, Value(3.0), Value(i_91246)}; call(G.hash_268, undefined, t218091, uint32_t(3)); })))); }); Value q2_91249 = ({ const Value t218093[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t218094[] = {sd_91244, Value(4.0), Value(i_91246)}; call(G.hash_268, undefined, t218094, uint32_t(3)); })}; call(G.mixc4_3647, undefined, t218093, uint32_t(3)); });
(void)({ const Value t218095 = B14_91241; ({ const Value t218096[] = {Value(x_91245), Value((-1.0)), Value((W9_91247 * 0.62)), Value((H7_91248 + 1.0)), q2_91249, Value(0.0)}; invoke(t218095, NM(488), SITE(137068), t218096, uint32_t(6)); }); });
(void)({ const Value t218097 = B14_91241; ({ const Value t218098[] = {Value((x_91245 + (W9_91247 * 0.62))), Value((-1.0)), Value((W9_91247 * 0.38)), Value((H7_91248 + 0.6)), ({ const Value t218099[] = {q2_91249, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3647, undefined, t218099, uint32_t(3)); }), Value(0.0)}; invoke(t218097, NM(488), SITE(137069), t218098, uint32_t(6)); }); });
(void)({ const Value t218100 = B14_91241; ({ const Value t218101[] = {listed({listed({Value(x_91245), Value(H7_91248)}), listed({Value((x_91245 + (W9_91247 * 0.3))), Value((H7_91248 + 0.7))}), listed({Value((x_91245 + (W9_91247 * 0.8))), Value((H7_91248 + 0.6))}), listed({Value((x_91245 + W9_91247)), Value((H7_91248 - 0.3))}), listed({Value((x_91245 + (W9_91247 * 0.62))), Value((H7_91248 - 0.1))})}), ({ const Value t218102[] = {q2_91249, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3647, undefined, t218102, uint32_t(3)); }), Value(0.0)}; invoke(t218100, NM(487), SITE(137070), t218101, uint32_t(3)); }); });
(void)(x_91245 = (x_91245 + W9_91247));
(i_91246 = (i_91246 + 1.0));
}
}
return undefined;
}
// ball3 116678
Value w15178(const Call& c) { (void)c;     Value E2_91536 = c[0]; Value x_91537 = c[1]; Value y_91538 = c[2]; Value t218749 = c[3]; if (t218749.undef()) t218749 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_91539 = t218749; Value t218750 = c[4]; if (t218750.undef()) t218750 = Value(0.11); Value R6_91540 = t218750; 
return ({ const Value t218751 = get(E2_91536, NM(892), SITE(137343)); ({ const Value t218752[] = {x_91537, y_91538, R6_91540, ({ const Value t218753 = E2_91536; ({ const Value t218754[] = {q2_91539}; invoke(t218753, NM(178), SITE(137344), t218754, uint32_t(1)); }); }), Value(true)}; invoke(t218751, NM(349), SITE(137345), t218752, uint32_t(5)); }); });
}
// choose 117148
Value w15243(const Call& c) { (void)c;     Value l_91753 = c[0]; Value r4_91754 = c[1]; 
double q2_91755 = (num(r4_91754) * num(({ const Value t219250 = l_91753; ({ const Value t219251[] = {Value(function(w15244, "", 2, {}, 2)), Value(0.0)}; invoke(t219250, NM(132), SITE(137718), t219251, uint32_t(2)); }); })));
for (Walk t219252(l_91753); t219252.next();) { Value e_91758 = t219252.now();
if (((q2_91755 = ({ double t219253 = q2_91755; (t219253 - num(element(e_91758, 1.0))); })) < 0.0)) {
return element(e_91758, 0.0);
}
}
return element(element(l_91753, 0.0), 0.0);
}
// pumps 119354
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91974 = c[0]; Value w_91975 = c[1]; Value h4_91976 = c[2]; Value sd_91977 = c[3]; 
(void)({ const Value t219664[] = {B14_91974, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219664, uint32_t(3)); });
(void)({ const Value t219665 = B14_91974; ({ const Value t219666[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t219667 = B14_91974; ({ const Value t219668[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t219667, NM(220), SITE(137986), t219668, uint32_t(3)); }); }), Value(0.7)}; invoke(t219665, NM(488), SITE(137987), t219666, uint32_t(6)); }); });
for (Walk t219669(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t219669.next();) { Value x_91978 = t219669.now();
{
(void)({ const Value t219670 = B14_91974; ({ const Value t219671[] = {listed({listed({Value((num(x_91978) - 1.2)), Value(1.5)}), listed({Value((num(x_91978) - 1.2)), Value(2.6)}), listed({Value((num(x_91978) - 1.2)), Value(3.4), x_91978, Value(3.4)}), listed({add(x_91978, Value(1.2)), Value(3.4), add(x_91978, Value(1.2)), Value(2.6)}), listed({add(x_91978, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t219670, NM(487), SITE(137988), t219671, uint32_t(3)); }); });
(void)({ const Value t219672 = B14_91974; ({ const Value t219673[] = {x_91978, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t219672, NM(349), SITE(137989), t219673, uint32_t(5)); }); });
(void)({ const Value t219674 = B14_91974; ({ const Value t219675[] = {x_91978, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t219674, NM(349), SITE(137990), t219675, uint32_t(4)); }); });
(void)({ const Value t219676 = B14_91974; ({ const Value t219677[] = {listed({listed({x_91978, Value(3.4)}), listed({x_91978, Value(4.3)}), listed({add(x_91978, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t219676, NM(49), SITE(137991), t219677, uint32_t(3)); }); });
}
}
for (Walk t219678(listed({Value((-1.7)), Value(1.7)})); t219678.next();) { Value x_91979 = t219678.now();
(void)({ const Value t219679 = B14_91974; ({ const Value t219680[] = {listed({listed({x_91979, Value(1.5)}), listed({x_91979, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t219679, NM(49), SITE(137992), t219680, uint32_t(3)); }); });
}
(void)({ const Value t219681 = B14_91974; ({ const Value t219682[] = {TX(13629), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219681, NM(39), SITE(137993), t219682, uint32_t(5)); }); });
(void)({ const Value t219683[] = {B14_91974, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3790, undefined, t219683, uint32_t(4)); });
(void)({ const Value t219684[] = {B14_91974, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219684, uint32_t(2)); });
(void)({ sd_91977; undefined; });
return undefined;
}
// cliffhomes 120061
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92169 = c[0]; Value i_92170 = c[1]; Value T6_92171 = c[2]; 
Value P15_92172 = ({ const Value t220134[] = {K2_92169, i_92170, T6_92171}; call(G.begin2_3862, undefined, t220134, uint32_t(3)); }); Value mat5_92173 = ({ const Value t220135[] = {K2_92169, T6_92171}; call(G.matOf_3879, undefined, t220135, uint32_t(2)); }); const Value t220136 = K2_92169; needObject(t220136); Value c2_92174 = get(t220136, NM(186), SITE(138235)); Value L5_92175 = get(t220136, NM(207), SITE(138236)); Value r4_92176 = get(T6_92171, NM(61), SITE(138237)); Value rock3_92177 = ({ const Value t220137 = K2_92169; ({ const Value t220138[] = {get(i_92170, NM(522), SITE(138238)), get(K2_92169, NM(611), SITE(138239))}; invoke(t220137, NM(372), SITE(138240), t220138, uint32_t(2)); }); }); Value edge8_92178 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t220139 = P15_92172; ({ const Value t220140[] = {edge8_92178, ({ const Value t220141 = K2_92169; ({ const Value t220142[] = {({ const Value t220143 = K2_92169; ({ const Value t220144[] = {rock3_92177, G.BLACK19_3810, Value(0.05)}; invoke(t220143, NM(480), SITE(138241), t220144, uint32_t(3)); }); })}; invoke(t220141, NM(479), SITE(138242), t220142, uint32_t(1)); }); }), Value(false)}; invoke(t220139, NM(722), SITE(138243), t220140, uint32_t(3)); }); });
(void)({ const Value t220145 = P15_92172; ({ const Value t220146[] = {edge8_92178, null}; invoke(t220145, NM(722), SITE(138244), t220146, uint32_t(2)); }); });
(void)({ const Value t220147 = P15_92172; ({ const Value t220148[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t220149 = K2_92169; ({ const Value t220150[] = {({ const Value t220151 = K2_92169; ({ const Value t220152[] = {rock3_92177, G.BLACK19_3810, Value(((0.3 * num(get(L5_92175, NM(502), SITE(138245)))) + 0.1))}; invoke(t220151, NM(480), SITE(138246), t220152, uint32_t(3)); }); })}; invoke(t220149, NM(479), SITE(138247), t220150, uint32_t(1)); }); }), Value(false)}; invoke(t220147, NM(722), SITE(138248), t220148, uint32_t(3)); }); });
{ double j_92181 = 0.0;
for (; (j_92181 < 4.0); (j_92181 = (j_92181 + 1.0))) {
{
double y_92182 = (7.0 + (j_92181 * 11.0)); double a2_92183 = ({ double t220155 = ((-70.0) + (9.0 * j_92181)); (t220155 + (8.0 * num(({ const Value t220154[] = {Value(j_92181)}; call(r4_92176, undefined, t220154, uint32_t(1)); })))); }); double b_92184 = ({ double t220157 = (66.0 - (9.0 * j_92181)); (t220157 - (9.0 * num(({ const Value t220156[] = {Value((j_92181 + 4.0))}; call(r4_92176, undefined, t220156, uint32_t(1)); })))); });
(void)({ const Value t220158 = P15_92172; ({ const Value t220159[] = {Value(a2_92183), Value((y_92182 - 1.2)), Value((b_92184 - a2_92183)), Value(1.2), ({ const Value t220160[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_92173, undefined, t220160, uint32_t(1)); })}; invoke(t220158, NM(488), SITE(138249), t220159, uint32_t(5)); }); });
{ double x_92185 = (a2_92183 + 1.0);
for (; (x_92185 < (b_92184 - 5.0)); (void)(x_92185 = (x_92185 + 7.4))) {
{
Value q2_92186 = ({ const Value t220162[] = {get(i_92170, NM(516), SITE(138250)), Value(j_92181), Value(double(i32(x_92185) | i32(0.0)))}; call(G.hash_268, undefined, t220162, uint32_t(3)); });
if (less(q2_92186, Value(0.24), 0)) {
continue;
}
(void)({ const Value t220163 = P15_92172; ({ const Value t220164[] = {listed({listed({Value(x_92185), Value(y_92182)}), listed({Value(x_92185), Value((y_92182 + 5.4)), Value((x_92185 + 2.8)), Value((y_92182 + 5.6))}), listed({Value((x_92185 + 5.6)), Value((y_92182 + 5.4)), Value((x_92185 + 5.6)), Value(y_92182)})}), ({ const Value t220165 = K2_92169; ({ const Value t220166[] = {({ const Value t220167 = K2_92169; ({ const Value t220168[] = {({ const Value t220169 = mat5_92173; ({ const Value t220170[] = {(less(q2_92186, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t220169, NM(1757), SITE(138251), t220170, uint32_t(1)); }); }), (less(q2_92186, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3648), Value((0.75 * num(({ const Value t220171 = L5_92175; ({ const Value t220172[] = {q2_92186, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t220171, NM(220), SITE(138252), t220172, uint32_t(4)); }); }))))}; invoke(t220167, NM(480), SITE(138253), t220168, uint32_t(3)); }); })}; invoke(t220165, NM(479), SITE(138254), t220166, uint32_t(1)); }); })}; invoke(t220163, NM(722), SITE(138255), t220164, uint32_t(2)); }); });
}
} }
}
} }
double u_92179 = Jmod(num(({ double t220174 = (num(get(K2_92169, NM(507), SITE(138256))) * 0.06); add(Value(t220174), ({ const Value t220173[] = {Value(9.0)}; call(r4_92176, undefined, t220173, uint32_t(1)); })); })), 2.0); double h4_92180 = (44.0 * num(({ const Value t220175[] = {Value(((u_92179 < 1.0) ? u_92179 : (2.0 - u_92179))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t220175, uint32_t(3)); })));
(void)({ const Value t220176 = P15_92172; ({ const Value t220177[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t220178[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_92173, undefined, t220178, uint32_t(1)); }), Value(1.4)}; invoke(t220176, NM(210), SITE(138257), t220177, uint32_t(3)); }); });
(void)({ const Value t220179 = P15_92172; ({ const Value t220180[] = {Value(6.4), Value(h4_92180), Value(3.2), Value(3.6), ({ const Value t220181 = K2_92169; ({ const Value t220182[] = {G.WARM21_3648, Value(0.9)}; invoke(t220181, NM(479), SITE(138258), t220182, uint32_t(2)); }); })}; invoke(t220179, NM(488), SITE(138259), t220180, uint32_t(5)); }); });
if (less(get(L5_92175, NM(65), SITE(138260)), Value(0.02), 1)) {
(void)({ const Value t220183[] = {K2_92169, ({ const Value t220184 = P15_92172; ({ const Value t220185[] = {Value(0.0)}; invoke(t220184, NM(481), SITE(138261), t220185, uint32_t(1)); }); }), ({ const Value t220186 = P15_92172; ({ const Value t220187[] = {Value(22.0)}; invoke(t220186, NM(485), SITE(138262), t220187, uint32_t(1)); }); }), Value((80.0 * num(get(P15_92172, NM(302), SITE(138263))))), G.WARM21_3648, Value((0.2 * num(get(L5_92175, NM(65), SITE(138264)))))}; call(G.glow3_3199, undefined, t220183, uint32_t(6)); });
}
(void)({ const double t220188 = 1.0; set(c2_92174, NM(30), Value(t220188), SITE(138265)); t220188; });
return undefined;
}
// iceblock 121802
Value w15485(const Call& c) { (void)c;     Value q2_92965 = c[0]; 
return ({ const Value t222441[] = {Value(5.0), Value(function(w15486, "", 1, {}, 2))}; call(q2_92965, undefined, t222441, uint32_t(2)); });
}
// wisteria 122140
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value d_93066 = c[0]; 
return ({ const Value t222562[] = {d_93066, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3920, undefined, t222562, uint32_t(5)); });
}
// crown2 122388
Value w15562(const Call& c) { (void)c;     Value n3_93314 = c[0]; Value wide4_93315 = c[1]; Value low9_93316 = c[2]; Value high4_93317 = c[3]; Value rx_93318 = c[4]; Value ry_93319 = c[5]; Value t223017 = c[6]; if (t223017.undef()) t223017 = Value(0.0); Value lay5_93320 = t223017; 
return Value(function(w15563, "", 1, {low9_93316, n3_93314, wide4_93315, lay5_93320, high4_93317, rx_93318, ry_93319}, 2));
}
// flats2 123563
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value l_93663 = restArgs(c, 0); 
return ({ Arr* t223578 = array(3); t223578->push(TX(2400)); t223578->push(G.flats__7960); spread(t223578, l_93663); const Value t223578r = call(G.whole_3986, undefined, t223578->a, uint32_t(t223578->n)); keep(t223578); t223578r; });
}
// seatorii 125748
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94311 = c[0]; Value i_94312 = c[1]; Value T6_94313 = c[2]; 
Value P15_94314 = ({ const Value t225149[] = {K2_94311, get(T6_94313, NM(481), SITE(140916)), ({ const Value t225150 = K2_94311; ({ const Value t225151[] = {Value(0.0), get(i_94312, NM(522), SITE(140917))}; invoke(t225150, NM(524), SITE(140918), t225151, uint32_t(2)); }); }), get(T6_94313, NM(302), SITE(140919)), get(T6_94313, NM(49), SITE(140920))}; call(G.pen6_3919, undefined, t225149, uint32_t(5)); });
for (Walk t225152(listed({Value((-1.0)), Value(1.0)})); t225152.next();) { Value d_94315 = t225152.now();
(void)({ const Value t225153 = P15_94314; ({ const Value t225154[] = {listed({listed({listed({Value((num(d_94315) * 7.0)), Value(0.0)}), listed({Value((num(d_94315) * 6.1)), Value(6.0)})})}), ({ const Value t225155 = T6_94313; ({ const Value t225156[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t225155, NM(484), SITE(140921), t225156, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_94314, NM(302), SITE(140922))))))}; invoke(t225153, NM(210), SITE(140923), t225154, uint32_t(3)); }); });
}
(void)({ const Value t225157[] = {K2_94311, P15_94314, Value(0.0), Value(16.0), G.VERM_3913, made(SHAPE(2220), {null, Value(1.0)})}; call(G.torii_3939, undefined, t225157, uint32_t(6)); });
(void)({ const Value t225158[] = {K2_94311, P15_94314, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4058, undefined, t225158, uint32_t(4)); });
if (less(({ const Value t225159[] = {K2_94311}; call(G.eve3_3928, undefined, t225159, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225160[] = {K2_94311, P15_94314, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t225160, uint32_t(8)); });
}
return undefined;
}
// y 125994
double f15748(Value x_94488) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_94488) / 13.0), 2.0))));
}
// g 126047
double f15753(double x_94531) { 
return (((66.0 * std::exp((-Jpow(((x_94531 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94531 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// couple 127137
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95210 = c[0]; Value q2_95211 = c[1]; Value T6_95212 = c[2]; 
Value P15_95213 = ({ const Value t227802[] = {K2_95210, T6_95212}; call(G.at11_4075, undefined, t227802, uint32_t(2)); });
(void)({ const Value t227803 = P15_95213; ({ const Value t227804[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t227806 = ({ const Value t227805[] = {K2_95210}; call(G.near6_3195, undefined, t227805, uint32_t(1)); }); ({ const Value t227807[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t227806, undefined, t227807, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_95213, NM(302), SITE(142418))))))}; invoke(t227803, NM(210), SITE(142419), t227804, uint32_t(3)); }); });
(void)({ const Value t227808 = K2_95210; ({ const Value t227809[] = {Value((num(get(q2_95211, NM(103), SITE(142420))) - 0.3)), get(q2_95211, NM(522), SITE(142421)), ({ Obj* t227810 = object(3); copyInto(t227810, ({ const Value t227811 = K2_95210; ({ const Value t227812[] = {get(q2_95211, NM(532), SITE(142422))}; invoke(t227811, NM(578), SITE(142423), t227812, uint32_t(1)); }); })); t227810->put(NM(361), TX(1324)); t227810->put(NM(370), Value(1.0)); Value{t227810}; })}; invoke(t227808, NM(579), SITE(142424), t227809, uint32_t(3)); }); });
(void)({ const Value t227813 = K2_95210; ({ const Value t227814[] = {add(get(q2_95211, NM(103), SITE(142425)), Value(0.35)), get(q2_95211, NM(522), SITE(142426)), ({ Obj* t227815 = object(3); copyInto(t227815, ({ const Value t227816 = K2_95210; ({ const Value t227817[] = {add(get(q2_95211, NM(532), SITE(142427)), Value(47.0))}; invoke(t227816, NM(578), SITE(142428), t227817, uint32_t(1)); }); })); t227815->put(NM(361), TX(1324)); t227815->put(NM(370), Value((-1.0))); Value{t227815}; })}; invoke(t227813, NM(579), SITE(142429), t227814, uint32_t(3)); }); });
return undefined;
}
// near8 129717
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value w_96204 = c[0]; Value X_96205 = c[1]; 
if (truthy(get(w_96204, NM(457), SITE(143688)))) {
return G.NONE5_4202;
}
Value m3_96206 = ({ const Value t229828 = G.M4_4203; ({ const Value t229829[] = {w_96204}; invoke(t229828, NM(75), SITE(143689), t229829, uint32_t(1)); }); });
if (!truthy(m3_96206)) {
(void)({ const Value t229830 = G.M4_4203; ({ const Value t229831[] = {w_96204, (m3_96206 = construct(global(NM(653), SITE(143690)), nullptr, uint32_t(0)))}; invoke(t229830, NM(76), SITE(143691), t229831, uint32_t(2)); }); });
}
double k_96207 = std::floor((num(X_96205) / G.CELL12_4200));
Value l_96208 = ({ const Value t229832 = m3_96206; ({ const Value t229833[] = {Value(k_96207)}; invoke(t229832, NM(75), SITE(143692), t229833, uint32_t(1)); }); });
if (!truthy(l_96208)) {
{
if (less(get(m3_96206, NM(111), SITE(143693)), Value(400.0), 1)) {
(void)({ const Value t229834 = m3_96206; invoke(t229834, NM(478), SITE(143694), nullptr, uint32_t(0)); });
}
(void)({ const Value t229835 = m3_96206; ({ const Value t229836[] = {Value(k_96207), (l_96208 = ({ const Value t229837 = w_96204; ({ const Value t229838[] = {Value(({ double t229839 = (k_96207 * G.CELL12_4200); (t229839 - G.REACH4_4201); })), Value(({ double t229840 = ((k_96207 + 1.0) * G.CELL12_4200); (t229840 + G.REACH4_4201); })), TX(592)}; invoke(t229837, NM(100), SITE(143695), t229838, uint32_t(3)); }); }))}; invoke(t229835, NM(76), SITE(143696), t229836, uint32_t(2)); }); });
}
}
return l_96208;
}
// grown4 130472
Value w16109(const Call& c) { Globals& G = *now_; (void)c;     Value name_96295 = c[0]; Value r4_96296 = c[1]; Value steep3_96297 = c[2]; Value d_96298 = c[3]; 
if (truthy(({ const Value t229977 = G.SHRUB_4260; ({ const Value t229978[] = {name_96295}; invoke(t229977, NM(84), SITE(143806), t229978, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r4_96296))));
}
const Value t229980 = listOf(({ const Value t229979 = element(G.SPAN4_4258, name_96295); truthy(t229979) ? t229979 : listed({Value(6.6), Value(11.4)}); })); Value a2_96299 = element(t229980, 0.0); Value b_96300 = element(t229980, 1.0);
return ({ const Value t229981[] = {Value(({ double t229982 = (equal(name_96295, TX(2389)) ? 4.4 : 3.0); (t229982 + (2.0 * num(r4_96296))); })), Value(({ double t229987 = ({ double t229986 = ({ Value t229984 = ({ const Value t229983[] = {a2_96299, b_96300, r4_96296}; call(G.mix3_265, undefined, t229983, uint32_t(3)); }); (num(t229984) * (1.0 + (0.8 * num(element(G.SINK_4257, name_96295))))); }); (t229986 * (1.0 - (0.5 * num(({ const Value t229985[] = {steep3_96297, Value(0.8), Value(2.4)}; call(G.ease_267, undefined, t229985, uint32_t(3)); }))))); }); (t229987 * (1.0 + (num(d_96298) * 0.003))); })), ({ const Value t229988[] = {d_96298, Value(24.0), Value(46.0)}; call(G.ease_267, undefined, t229988, uint32_t(3)); })}; call(G.mix3_265, undefined, t229981, uint32_t(3)); });
}
// pt 131960
Value f16234(Value u_97092, Value y_97093, Value v_97094, Value m3_97070, Value U2_97068, Value V5_97069) { 
return listed({({ Value t231117 = ({ Value t231116 = element(m3_97070, 0.0); add(t231116, Value((num(element(U2_97068, 0.0)) * num(u_97092)))); }); add(t231117, Value((num(element(V5_97069, 0.0)) * num(v_97094)))); }), add(({ Value t231118 = element(m3_97070, 1.0); add(t231118, Value((num(element(U2_97068, 1.0)) * num(u_97092)))); }), y_97093), ({ Value t231120 = ({ Value t231119 = element(m3_97070, 2.0); add(t231119, Value((num(element(U2_97068, 2.0)) * num(u_97092)))); }); add(t231120, Value((num(element(V5_97069, 2.0)) * num(v_97094)))); })});
}
// van 133045
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97331 = c[0]; Value d_97332 = c[1]; Value c2_97333 = c[2]; Value t231319 = c[3]; if (t231319.undef()) t231319 = Value(5.4); Value long4_97334 = t231319; Value t231320 = c[4]; if (t231320.undef()) t231320 = Value(2.45); Value high4_97335 = t231320; 
(void)({ const Value t231321 = self; ({ const Value t231322[] = {X_97331, d_97332}; invoke(t231321, NM(81), SITE(144561), t231322, uint32_t(2)); }); });
double h0_97336 = 0.42; double y_97337 = (num(high4_97335) * 0.5); Value D11_97338 = add(d_97332, Value(1.95));
(void)({ const Value t231323 = self; ({ const Value t231324[] = {X_97331, Value((num(add(X_97331, long4_97334)) - 1.0)), d_97332, D11_97338, Value(h0_97336), high4_97335, c2_97333}; invoke(t231323, NM(488), SITE(144562), t231324, uint32_t(7)); }); });
(void)({ const Value t231325 = self; ({ const Value t231326[] = {listed({listed({Value((num(add(X_97331, long4_97334)) - 1.0)), Value(h0_97336), d_97332}), listed({add(X_97331, long4_97334), Value(h0_97336), d_97332}), listed({add(X_97331, long4_97334), Value(y_97337), d_97332}), listed({Value((num(add(X_97331, long4_97334)) - 1.0)), high4_97335, d_97332})}), ({ const Value t231327[] = {c2_97333, Value(0.92)}; call(G.dim10_4391, undefined, t231327, uint32_t(2)); })}; invoke(t231325, NM(169), SITE(144563), t231326, uint32_t(2)); }); });
(void)({ const Value t231328 = self; ({ const Value t231329[] = {listed({listed({add(X_97331, long4_97334), Value(y_97337), d_97332}), listed({add(X_97331, long4_97334), Value(y_97337), D11_97338}), listed({Value((num(add(X_97331, long4_97334)) - 1.0)), high4_97335, D11_97338}), listed({Value((num(add(X_97331, long4_97334)) - 1.0)), high4_97335, d_97332})}), get(G.C2_4392, NM(228), SITE(144564))}; invoke(t231328, NM(169), SITE(144565), t231329, uint32_t(2)); }); });
(void)({ const Value t231330 = self; ({ const Value t231331[] = {add(X_97331, long4_97334), d_97332, D11_97338, Value(h0_97336), Value(y_97337), ({ const Value t231332[] = {c2_97333, Value(0.8)}; call(G.dim10_4391, undefined, t231332, uint32_t(2)); })}; invoke(t231330, NM(271), SITE(144566), t231331, uint32_t(6)); }); });
(void)({ const Value t231333 = self; ({ const Value t231334[] = {Value((num(add(X_97331, long4_97334)) - 1.9)), Value((num(add(X_97331, long4_97334)) - 0.85)), Value((y_97337 + 0.05)), Value((num(high4_97335) - 0.3)), Value((num(d_97332) - 0.02)), get(G.C2_4392, NM(228), SITE(144567))}; invoke(t231333, NM(568), SITE(144568), t231334, uint32_t(6)); }); });
(void)({ const Value t231335 = self; ({ const Value t231336[] = {listed({add(X_97331, Value(0.95)), Value((num(add(X_97331, long4_97334)) - 0.95))}), Value((num(d_97332) - 0.03)), Value(0.36)}; invoke(t231335, NM(1564), SITE(144569), t231336, uint32_t(3)); }); });
return undefined;
}
// tyres 133604
Value w16330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97747 = c[0]; Value d_97748 = c[1]; Value t232243 = c[2]; if (t232243.undef()) t232243 = Value(4.0); Value n3_97749 = t232243; 
(void)({ const Value t232244 = self; ({ const Value t232245[] = {X_97747, d_97748}; invoke(t232244, NM(81), SITE(144993), t232245, uint32_t(2)); }); });
{ double i_97750 = 0.0;
for (; less(Value(i_97750), n3_97749, 0); (i_97750 = (i_97750 + 1.0))) {
(void)({ const Value t232247 = self; ({ const Value t232248[] = {X_97747, add(X_97747, Value(0.62)), d_97748, add(d_97748, Value(0.62)), Value((i_97750 * 0.21)), Value(((i_97750 * 0.21) + 0.19)), ({ const Value t232249[] = {get(G.C2_4392, NM(995), SITE(144994)), Value((1.0 + (0.25 * double(i32(i_97750) & i32(1.0)))))}; call(G.dim10_4391, undefined, t232249, uint32_t(2)); })}; invoke(t232247, NM(488), SITE(144995), t232248, uint32_t(7)); }); });
} }
return undefined;
}
// up 134017
Value w16382(const Call& c) { (void)c;      
return TX(2602);
}
// h4 134315
Value w16395(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_98148 = c.fn->held_()[0]; const Value s2_98147 = c.fn->held_()[1];  Value e_98165 = restArgs(c, 0); 
return ({ Arr* t233572 = array(4); t233572->push(Value(88.0)); t233572->push(n3_98148); t233572->push(add(s2_98147, Value(2.0))); spread(t233572, e_98165); const Value t233572r = call(G.hash_268, undefined, t233572->a, uint32_t(t233572->n)); keep(t233572); t233572r; });
}
// fogAt 136158
Value w16502(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98655 = c[0]; Value day17_98656 = c[1]; 
return ({ const Value t234584[] = {({ const Value t234585[] = {element(G.FOG_4492, kind3_98655), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4488, undefined, t234585, uint32_t(3)); }), element(G.FOG_4492, kind3_98655), day17_98656}; call(G.mixc11_4488, undefined, t234584, uint32_t(3)); });
}
// function 136843
Value w16666(const Call& c) { (void)c;   const Value o_99505 = c.fn->held_()[0]; const double e_99509 = num(c.fn->held_()[1]);  Value f3_99518 = c[0]; 
return add(({ const Value t235866[] = {f3_99518}; call(o_99505, undefined, t235866, uint32_t(1)); }), Value(e_99509));
}
// function 136904
Value w16700(const Call& c) { (void)c;   const Value o_99616 = c.fn->held_()[0]; const Value x_99622 = c.fn->held_()[1];  Value f3_99623 = c[0]; 
return Value((num(add(({ const Value t235965[] = {f3_99623}; call(o_99616, undefined, t235965, uint32_t(1)); }), x_99622)) - 0.06));
}
// rails 136907
Value w16702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99625 = c[0]; Value h4_99626 = c[1]; Value Q6_99627 = c[2]; Value l_99628 = c[3]; const Value t235967 = c[4]; needObject(t235967); Value z_99629 = get(t235967, NM(522), SITE(147115)); 
const Value t235968 = k_99625; needObject(t235968); Value band7_99630 = get(t235968, NM(417), SITE(147116)); Value fine2_99631 = get(t235968, NM(285), SITE(147117)); Value m3_99632 = ({ const Value t235969 = l_99628; ({ const Value t235970[] = {Value(function(w16703, "", 1, {h4_99626}, 2))}; invoke(t235969, NM(70), SITE(147118), t235970, uint32_t(1)); }); });
if ((!truthy(fine2_99631) || less(lengthOf(m3_99632, SITE(147119)), Value(2.0), 0))) {
return undefined;
}
Value o_99633 = Value(function(w16704, "o", 1, {Q6_99627, z_99629, self}, 2));
for (Walk t235971(listed({Value(0.85), Value(1.35)})); t235971.next();) { Value u_99637 = t235971.now();
(void)({ const Value t235972[] = {m3_99632, o_99633, u_99637, o_99633, add(u_99637, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3449), SITE(147120))}; call(band7_99630, undefined, t235972, uint32_t(7)); });
}
(void)({ const Value t235973[] = {m3_99632, o_99633, Value(0.1), o_99633, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3449), SITE(147121))}; call(band7_99630, undefined, t235973, uint32_t(7)); });
double s0_99634 = (std::ceil((num(element(m3_99632, 0.0)) / 5.0)) * 5.0);
{ Value s2_99638 = (less(Value(s0_99634), ({ const Value t235975 = m3_99632; ({ const Value t235976[] = {Value((-1.0))}; invoke(t235975, NM(81), SITE(147122), t235976, uint32_t(1)); }); }), 0) ? Value(s0_99634) : element(m3_99632, 0.0));
for (; ({ Value t235979 = s2_99638; less(t235979, ({ const Value t235977 = m3_99632; ({ const Value t235978[] = {Value((-1.0))}; invoke(t235977, NM(81), SITE(147123), t235978, uint32_t(1)); }); }), 0); }); (void)(s2_99638 = add(s2_99638, Value(5.0)))) {
(void)({ const Value t235980 = get(k_99625, NM(1254), SITE(147124)); ({ const Value t235981[] = {get(k_99625, NM(207), SITE(147125)), ({ const Value t235982 = k_99625; ({ const Value t235983[] = {s2_99638}; invoke(t235982, NM(514), SITE(147126), t235983, uint32_t(1)); }); }), Value(function(w16705, "", 3, {k_99625}, 2)), ({ const Value t235984[] = {({ const Value t235985 = k_99625; ({ const Value t235986[] = {s2_99638}; invoke(t235985, NM(514), SITE(147127), t235986, uint32_t(1)); }); })}; call(o_99633, undefined, t235984, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3449), SITE(147128))}; invoke(t235980, NM(766), SITE(147129), t235981, uint32_t(10)); }); });
} }
return undefined;
}
// P15 136979
Value f16720(double e_99763, double r4_99764, double u_99765, Value pt_99758, Value f3_99759, Value o_99760, Value Q6_99748, Value wd_99752) { 
Value p_99766 = ({ const Value t236117[] = {f3_99759, add(add(o_99760, Value((num(get(Q6_99748, NM(271), SITE(147221))) * 9.0))), Value(((std::sin(e_99763) * r4_99764) * 24.0))), Value(u_99765)}; call(pt_99758, undefined, t236117, uint32_t(3)); }); double d_99767 = (((std::cos(e_99763) * r4_99764) * num(wd_99752)) * 1.15);
return listed({({ Value t236118 = element(p_99766, 0.0); add(t236118, Value((num(get(f3_99759, NM(126), SITE(147222))) * d_99767))); }), element(p_99766, 1.0), Value(({ Value t236119 = element(p_99766, 2.0); (num(t236119) - (num(get(f3_99759, NM(186), SITE(147223))) * d_99767)); }))});
}
// v 137293
double f16756(Value h4_99943, Value d_99921, Value NH2_99912) { 
return (num(({ Value t236499 = get(d_99921, NM(8), SITE(147645)); add(t236499, Value(({ double t236498 = (num(element(get(d_99921, NM(488), SITE(147646)), 3.0)) - num(h4_99943)); (t236498 * num(get(d_99921, NM(779), SITE(147647)))); }))); })) / num(NH2_99912));
}
// between4 139109
Value w16865(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100280 = c[0]; Value b_100281 = c[1]; 
return add(a2_100280, Value(({ double t236981 = (num(b_100281) - num(a2_100280)); (t236981 * num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)))); })));
}
// aside3 139138
Value w16866(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100282 = c[0]; 
double a2_100284 = ((f16867(1.0, n3_100282) * 2.0) - 1.0);
return listed({Value((a2_100284 * 0.75)), Value(((a2_100284 * 1.2) + (((f16867(2.0, n3_100282) * 2.0) - 1.0) * 1.6))), Value(({ double t236982 = f16867(3.0, n3_100282); (t236982 * G.TAU58_4571); }))});
}
// stride 139696
Value w16893(const Call& c) { Globals& G = *now_; (void)c;     Value k_100445 = c[0]; 
return ({ const Value t237499 = element(made(SHAPE(2308), {Value(1.2), Value(1.3), Value(1.45)}), k_100445); truthy(t237499) ? t237499 : ({ const Value t237498 = ({ const Value t237497[] = {(equal(k_100445, TX(1496)) ? TX(1486) : k_100445), Value(false)}; call(G.STRIDE_1991, undefined, t237497, uint32_t(2)); }); truthy(t237498) ? t237498 : Value(1.4); }); });
}
// rightAt 141279
Value w16957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100619 = c[0]; Value z_100620 = c[1]; 
return (truthy(get(self, NM(548), SITE(148728))) ? ({ Value t237934 = get(self, NM(4), SITE(148723)); Value t237935 = get(self, NM(104), SITE(148724)); f817(t237934, t237935, X_100619, z_100620, get(self, NM(548), SITE(148725))); }) : ({ const Value t237936 = get(self, NM(104), SITE(148726)); ({ const Value t237937[] = {X_100619, z_100620, Value(1.0), Value(function(w16958, "", 0, {X_100619, z_100620, self}, 2))}; invoke(t237936, NM(3480), SITE(148727), t237937, uint32_t(4)); }); }));
}
// o 142482
Value w17160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101716 = c.fn->held_()[0]; const Value side8_101699 = c.fn->held_()[1];  Value p_101727 = c[0]; 
double u_101728 = 0.0;
for (Walk t240220(to2_101716); t240220.next();) { Value i_101729 = t240220.now();
(void)(u_101728 = ({ double t240226 = u_101728; Jmax(t240226, (1.0 - num(({ const Value t240221[] = {Value((({ Value t240225 = get(p_101727, NM(103), SITE(150644)); less(t240225, get(i_101729, NM(103), SITE(150645)), 0); }) ? ({ Value t240222 = get(i_101729, NM(103), SITE(150638)); (num(t240222) - num(get(p_101727, NM(103), SITE(150639)))); }) : (({ Value t240224 = get(p_101727, NM(103), SITE(150642)); less(t240224, get(i_101729, NM(101), SITE(150643)), 1); }) ? ({ Value t240223 = get(p_101727, NM(103), SITE(150640)); (num(t240223) - num(get(i_101729, NM(101), SITE(150641)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t240221, uint32_t(3)); })))); }));
}
return Value((num(side8_101699) * num(({ Value t240233 = (less(side8_101699, Value(0.0), 0) ? get(p_101727, NM(768), SITE(150646)) : get(p_101727, NM(770), SITE(150647))); add(t240233, ({ const Value t240227[] = {({ const Value t240228[] = {({ const Value t240230 = p_101727; Value t240229 = get(t240230, NM(779), SITE(150648)); if (!truthy(t240229)) { t240229 = ({ const Value t240231 = get(self, NM(4), SITE(150650)); ({ const Value t240232[] = {get(p_101727, NM(103), SITE(150651))}; invoke(t240231, NM(661), SITE(150652), t240232, uint32_t(1)); }); }); set(t240230, NM(779), t240229, SITE(150649)); } t240229; }), side8_101699}; call(G.railOff_1512, undefined, t240228, uint32_t(2)); }), Value(0.24), Value(u_101728)}; call(G.mix3_265, undefined, t240227, uint32_t(3)); })); }))));
}
// function 142544
Value w17170(const Call& c) { (void)c;     Value v_101788 = c[0]; 
return Value((num(v_101788) * 0.94));
}
// P15 142550
Value f17171(Value X_101797, double k_101798, Value C7_101687, Value at19_101679, Value side8_101699, Value q2_101780) { 
Value p_101799 = ({ const Value t240266[] = {X_101797}; call(C7_101687, undefined, t240266, uint32_t(1)); });
return ({ const Value t240267[] = {p_101799, Value((num(side8_101699) * ({ double t240268 = (num(f17169(p_101799, side8_101699)) - 0.05); (t240268 + ((f17168(X_101797, q2_101780) + 0.05) * k_101798)); }))), add(get(p_101799, NM(552), SITE(150678)), Value(0.015))}; call(at19_101679, undefined, t240267, uint32_t(3)); });
}
// u 143245
double f17261(Value m3_102454, Value c2_102434) { 
return ({ double t241681 = (num(m3_102454) - num(get(c2_102434, NM(321), SITE(152265)))); (t241681 / ({ Value t241680 = get(c2_102434, NM(322), SITE(152266)); (num(t241680) - num(get(c2_102434, NM(321), SITE(152267)))); })); });
}
Value w17261(const Call& c) { (void)c; const Value c2_102434 = c.fn->held_()[0]; return Value(f17261(c[0], c2_102434)); }
// size 143651
Value w17302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102735 = c[0]; Value h4_102736 = c[1]; Value f3_102737 = c[2]; Value dpr2_102738 = c[3]; 
Value f1_102739 = ({ const Value t242282 = get(self, NM(456), SITE(152905)); truthy(t242282) ? t242282 : Value((less(w_102735, h4_102736, 1) ? (num(h4_102736) * 0.86) : (num(w_102735) * 0.76))); }); double wide4_102740 = Jmin(num(f3_102737), (num(f1_102739) * 0.85)); double up6_102741 = (((G.TOP9_4735 * num(h4_102736)) / wide4_102740) + 0.27); double half6_102742 = ({ double t242283 = std::atan(((num(w_102735) / 2.0) / wide4_102740)); (t242283 + G.EDGE5_4740); }); double B14_102743 = ((2.0 * half6_102742) * num(f1_102739)); double A3_102744 = ((up6_102741 + G.DOWN_4734) * num(f1_102739)); double q2_102745 = Jmin(Jmin(Jmin(num(dpr2_102738), 2.0), (2048.0 / B14_102743)), std::sqrt((2700000.0 / (A3_102744 * B14_102743)))); double W9_102746 = Jround((B14_102743 * q2_102745)); double H7_102747 = Jround((A3_102744 * q2_102745)); double F6_102748 = (num(f1_102739) * q2_102745);
if (truthy(({ const Value t242289 = ({ const Value t242288 = ({ const Value t242285 = ({ const Value t242284 = get(self, NM(1013), SITE(152906)); !truthy(t242284) ? t242284 : Value((std::fabs((num(get(self, NM(1013), SITE(152907))) - W9_102746)) < (W9_102746 * 0.1))); }); !truthy(t242285) ? t242285 : Value((std::fabs((num(get(self, NM(514), SITE(152908))) - F6_102748)) < (F6_102748 * 0.2))); }); !truthy(t242288) ? t242288 : Value((({ double t242287 = ({ Value t242286 = get(self, NM(552), SITE(152909)); (num(t242286) / num(get(self, NM(514), SITE(152910)))); }); (t242287 - G.DOWN_4734); }) > (up6_102741 - 0.1))); }); !truthy(t242289) ? t242289 : Value(less(get(self, NM(552), SITE(152911)), Value((H7_102747 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t242290 = W9_102746; set(self, NM(1013), Value(t242290), SITE(152912)); t242290; });
(void)({ const double t242291 = H7_102747; set(self, NM(552), Value(t242291), SITE(152913)); t242291; });
(void)({ const double t242292 = F6_102748; set(self, NM(514), Value(t242292), SITE(152914)); t242292; });
(void)({ const bool t242293 = true; set(self, NM(3540), Value(t242293), SITE(152915)); t242293; });
return undefined;
}
// turn8 145502
Value f17418(double a3_103211, Value b2_103212, Value z_103213, Value d_103204, double C7_103205, double S44_103206) { 
return listed({Value((num(d_103204) * ((26.0 + (a3_103211 * C7_103205)) + (num(b2_103212) * S44_103206)))), Value(((101.0 - (a3_103211 * S44_103206)) + (num(b2_103212) * C7_103205))), z_103213});
}
// air 145751
Value w17452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103341 = c[0]; 
Value w_103342 = get(self, NM(4), SITE(153920));
if (!truthy(get(q2_103341, NM(544), SITE(153921)))) {
return undefined;
}
(void)({ const Value t243562 = ({ Obj* t243561 = object(3); copyInto(t243561, get(q2_103341, NM(544), SITE(153922))); t243561->put(NM(3207), Value(false)); t243561->put(NM(1294), null); Value{t243561}; }); set(w_103342, NM(668), t243562, SITE(153923)); t243562; });
if (truthy(get(self, NM(3570), SITE(153924)))) {
(void)({ Value t243564 = get(get(self, NM(3570), SITE(153926)), NM(4), SITE(153927)); ({ const Value t243563 = get(w_103342, NM(668), SITE(153925)); set(t243564, NM(668), t243563, SITE(153928)); t243563; }); });
}
Value F6_103343 = get(q2_103341, NM(504), SITE(153929));
if (truthy(F6_103343)) {
{
Value air_103344 = Value(function(w17453, "air", 1, {F6_103343}, 2));
(void)({ const Value t243565 = air_103344; set(w_103342, NM(732), t243565, SITE(153930)); t243565; });
if (truthy(get(self, NM(3570), SITE(153931)))) {
(void)({ const Value t243566 = air_103344; set(get(get(self, NM(3570), SITE(153932)), NM(4), SITE(153933)), NM(732), t243566, SITE(153934)); t243566; });
}
}
}
return undefined;
}
// home 145974
Value w17475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243827; t243827 = ({ const Value t243828 = get(self, NM(152), SITE(154271)); if (t243828.none()) goto L243826; invoke(t243828, NM(3578), SITE(154272), nullptr, uint32_t(0)); }); L243826: t243827; });
(void)({ Value t243830; t243830 = ({ const Value t243831 = get(self, NM(145), SITE(154273)); if (t243831.none()) goto L243829; invoke(t243831, NM(3578), SITE(154274), nullptr, uint32_t(0)); }); L243829: t243830; });
(void)({ const Value t243833 = ({ const Value t243832 = null; set(self, NM(145), t243832, SITE(154275)); t243832; }); set(self, NM(152), t243833, SITE(154276)); t243833; });
(void)({ const Value t243835 = ({ const Value t243834[] = {made(SHAPE(1942), {get(self, NM(4), SITE(154277))}), Value(function(w17476, "", 0, {self}, 2))}; construct(G.Maker_4790, t243834, uint32_t(2)); }); set(self, NM(302), t243835, SITE(154278)); t243835; });
(void)({ const bool t243836 = true; set(get(self, NM(302), SITE(154279)), NM(459), Value(t243836), SITE(154280)); t243836; });
if (truthy(get(self, NM(1294), SITE(154281)))) {
{
(void)({ const Value t243837 = get(self, NM(302), SITE(154282)); ({ const Value t243838[] = {({ Obj* t243839 = object(2); copyInto(t243839, get(self, NM(1294), SITE(154283))); t243839->put(NM(2665), get(self, NM(161), SITE(154284))); Value{t243839}; })}; invoke(t243837, NM(81), SITE(154285), t243838, uint32_t(1)); }); });
}
}
(void)({ const Value t243840 = get(self, NM(450), SITE(154286)); invoke(t243840, NM(478), SITE(154287), nullptr, uint32_t(0)); });
(void)({ const Value t243841 = get(self, NM(62), SITE(154288)); invoke(t243841, NM(478), SITE(154289), nullptr, uint32_t(0)); });
(void)({ const Value t243842 = get(self, NM(53), SITE(154290)); invoke(t243842, NM(478), SITE(154291), nullptr, uint32_t(0)); });
return undefined;
}
// function 146430
Value w17528(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103558 = c.fn->held_()[0]; const Value p_103588 = c.fn->held_()[1]; const Value b_103587 = c.fn->held_()[2]; const Value id_103593 = c.fn->held_()[3]; const Value g_103585 = c.fn->held_()[4];   
return ({ const Value t244430 = K2_103558; ({ const Value t244431[] = {get(p_103588, NM(152), SITE(154841)), get(b_103587, NM(481), SITE(154842)), get(b_103587, NM(522), SITE(154843)), ({ Obj* t244432 = object(2); copyInto(t244432, get(p_103588, NM(171), SITE(154844))); t244432->put(NM(370), ({ const Value t244439 = ({ Value t244434; t244434 = ({ const Value t244437 = ({ const Value t244435 = get(self, NM(779), SITE(154845)); ({ const Value t244436[] = {id_103593}; invoke(t244435, NM(75), SITE(154846), t244436, uint32_t(1)); }); }); if (t244437.none()) goto L244433; get(t244437, NM(428), SITE(154847)); }); L244433: t244434; }); truthy(t244439) ? t244439 : Value(({ double t244438 = (less(get(g_103585, NM(123), SITE(154848)), Value(0.0), 1) ? 1.0 : (-1.0)); (t244438 * ((Jmod(num(get(b_103587, NM(580), SITE(154849))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t244432}; })}; invoke(t244430, NM(1161), SITE(154850), t244431, uint32_t(4)); }); });
}
// of4 149097
Value f17720(Value R6_104816, Value K2_104809) { 
Value g_104817 = ({ Value t247430; t247430 = ({ const Value t247431 = R6_104816; if (t247431.none()) goto L247429; get(t247431, NM(611), SITE(157391)); }); L247429: t247430; });
return ({ const Value t247433 = (equal(Value(kindOf(g_104817)), TX(505)) ? ({ const Value t247432[] = {get(K2_104809, NM(560), SITE(157392))}; call(g_104817, undefined, t247432, uint32_t(1)); }) : g_104817); truthy(t247433) ? t247433 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 149554
Value w17770(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_105004 = c.fn->held_()[0];  Value v2_105112 = c[0]; Value k_105113 = c[1]; 
return Value((num(({ const Value t248589[] = {Value((num(element(lit8_105004, k_105113)) / Jmax(0.04, num(v2_105112)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248589, uint32_t(3)); })) * 0.74));
}
// function 150620
Value w17882(const Call& c) { (void)c;     Value g_105824 = c[0]; 
return get(g_105824, NM(150), SITE(160042));
}
// lensOf 151237
Value w17926(const Call& c) { Globals& G = *now_; (void)c;     Value i_106219 = c[0]; 
return ({ Value t251105; t251105 = ({ const Value t251106 = element(G.BIKES3_5018, i_106219); if (t251106.none()) goto L251104; get(t251106, NM(145), SITE(160659)); }); L251104: t251105; });
}
// clamp20 151458
Value w17931(const Call& c) { (void)c;     Value x_106220 = c[0]; Value t251107 = c[1]; if (t251107.undef()) t251107 = Value(0.0); Value a2_106221 = t251107; Value t251108 = c[2]; if (t251108.undef()) t251108 = Value(1.0); Value b_106222 = t251108; 
return (less(x_106220, a2_106221, 0) ? a2_106221 : (less(x_106220, b_106222, 1) ? b_106222 : x_106220));
}
// function 151499
Value w17940(const Call& c) { (void)c;     Value q2_106244 = c[0]; 
return Value(({ Value t251172 = get(q2_106244, NM(1245), SITE(160710)); less(t251172, get(q2_106244, NM(1093), SITE(160711)), 0); }));
}
// wave 151774
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value o_106382 = c[0]; Value u_106383 = c[1]; 
(void)({ const Value t251342[] = {o_106382, Value(G.STAND2_5056), Value((-2.0)), Value((-8.0)), TX(2301), TX(1417)}; call(G.pose3_5072, undefined, t251342, uint32_t(6)); });
(void)({ const Value t251343 = o_106382; const Value t251344 = Value(11.0); const Value t251345 = element(t251343, t251344); const Value t251346 = add(t251345, Value((0.13 * std::sin(((num(u_106383) * G.TAU63_5032) * 1.5))))); put(t251343, t251344, t251346); t251346; });
(void)({ const Value t251347 = o_106382; const Value t251348 = Value(12.0); const Value t251349 = element(t251347, t251348); const double t251350 = (num(t251349) - (0.03 * std::fabs(std::sin(((num(u_106383) * G.TAU63_5032) * 1.5))))); put(t251347, t251348, Value(t251350)); t251350; });
(void)({ const double t251351 = 1.0; put(o_106382, Value(13.0), Value(t251351)); t251351; });
return undefined;
}
// card 154790
Value w18159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107823 = c[0]; Value key7_107824 = c[1]; Value W9_107825 = c[2]; Value H7_107826 = c[3]; Value m3_107827 = c[4]; Value draw5_107828 = c[5]; Value p_107829 = c[6]; Value lit8_107830 = c[7]; Value over25_107831 = c[8]; 
Value gl_107832 = get(A3_107823, NM(537), SITE(164437)); Value g_107833 = get(gl_107832, NM(127), SITE(164438)); Value o_107834 = ({ const Value t255653 = ({ const Value t255656 = A3_107823; Value t255655 = get(t255656, NM(2810), SITE(164439)); if (!truthy(t255655)) { t255655 = Value(object()); set(t255656, NM(2810), t255655, SITE(164440)); } t255655; }); const Value t255654 = key7_107824; Value t255652 = element(t255653, t255654); if (!truthy(t255652)) { t255652 = made(SHAPE(2488), {({ const Value t255657 = gl_107832; ({ const Value t255658[] = {W9_107825, H7_107826}; invoke(t255657, NM(1442), SITE(164441), t255658, uint32_t(2)); }); }), ({ const Value t255663 = ({ const Value t255659 = global(NM(50), SITE(164442)); ({ const Value t255660[] = {({ const Value t255661 = global(NM(5), SITE(164443)); ({ const Value t255662[] = {TX(19)}; invoke(t255661, NM(41), SITE(164444), t255662, uint32_t(1)); }); }), made(SHAPE(726), {W9_107825, H7_107826})}; invoke(t255659, NM(55), SITE(164445), t255660, uint32_t(2)); }); }); ({ const Value t255664[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t255663, NM(43), SITE(164446), t255664, uint32_t(2)); }); }), Value(0.0)}); put(t255653, t255654, t255652); } t255652; });
if ((Jmod(({ const Value t255665 = o_107834; const double t255667 = num(get(t255665, NM(126), SITE(164447))); const double t255668 = (t255667 + 1.0); set(t255665, NM(126), Value(t255668), SITE(164448)); t255667; }), 2.0) == 0.0)) {
{
(void)({ const Value t255669 = get(o_107834, NM(186), SITE(164449)); ({ const Value t255670[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255669, NM(118), SITE(164450), t255670, uint32_t(6)); }); });
(void)({ const Value t255671 = get(o_107834, NM(186), SITE(164451)); ({ const Value t255672[] = {Value(0.0), Value(0.0), W9_107825, H7_107826}; invoke(t255671, NM(1928), SITE(164452), t255672, uint32_t(4)); }); });
(void)({ const Value t255673[] = {get(o_107834, NM(186), SITE(164453))}; call(draw5_107828, undefined, t255673, uint32_t(1)); });
(void)({ const Value t255674 = gl_107832; ({ const Value t255675[] = {get(o_107834, NM(174), SITE(164454)), get(get(o_107834, NM(186), SITE(164455)), NM(1626), SITE(164456))}; invoke(t255674, NM(204), SITE(164457), t255675, uint32_t(2)); }); });
}
}
Value e_107835 = get(A3_107823, NM(287), SITE(164458)); double x_107836 = ({ Value t255676 = element(p_107829, 0.0); (num(t255676) - num(element(e_107835, 0.0))); }); double y_107837 = ({ Value t255677 = element(p_107829, 1.0); (num(t255677) - num(element(e_107835, 1.0))); }); double z_107838 = ({ Value t255678 = element(p_107829, 2.0); (num(t255678) - num(element(e_107835, 2.0))); }); double deep4_107839 = ({ double t255679 = (x_107836 * num(element(get(A3_107823, NM(1823), SITE(164459)), 0.0))); (t255679 + (z_107838 * num(element(get(A3_107823, NM(1823), SITE(164460)), 2.0)))); });
if ((deep4_107839 < 0.3)) {
return undefined;
}
double far8_107840 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107839))); Value X_107841 = get(A3_107823, NM(1600), SITE(164461)); double w_107842 = ((num(W9_107825) / num(m3_107827)) / 2.0); double h4_107843 = (num(H7_107826) / num(m3_107827)); Value l_107844 = ({ const Value t255681 = self; Value t255680 = get(t255681, NM(3849), SITE(164462)); if (!truthy(t255680)) { t255680 = ({ const Value t255682[] = {Value(30.0)}; construct(global(NM(205), SITE(164464)), t255682, uint32_t(1)); }); set(t255681, NM(3849), t255680, SITE(164463)); } t255680; });
double j_107845 = 0.0;
for (Walk t255683(G.CORN3_5119); t255683.next();) { const Value t255684 = listOf(t255683.now()); Value u_107846 = element(t255684, 0.0); Value v_107847 = element(t255684, 1.0);
{
double s2_107848 = (less(v_107847, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255687 = ({ const double t255685 = j_107845; j_107845 = (t255685 + 1.0); t255685; }); ({ const double t255686 = ((x_107836 + ((num(element(X_107841, 0.0)) * num(u_107846)) * w_107842)) * far8_107840); put(l_107844, Value(t255687), Value(t255686)); t255686; }); });
(void)({ const double t255689 = ((y_107837 + (s2_107848 * h4_107843)) * far8_107840); put(l_107844, Value(({ const double t255688 = j_107845; j_107845 = (t255688 + 1.0); t255688; })), Value(t255689)); t255689; });
(void)({ double t255692 = ({ const double t255690 = j_107845; j_107845 = (t255690 + 1.0); t255690; }); ({ const double t255691 = ((z_107838 + ((num(element(X_107841, 2.0)) * num(u_107846)) * w_107842)) * far8_107840); put(l_107844, Value(t255692), Value(t255691)); t255691; }); });
(void)({ double t255695 = ({ const double t255693 = j_107845; j_107845 = (t255693 + 1.0); t255693; }); ({ const double t255694 = (0.5 + (num(u_107846) * 0.5)); put(l_107844, Value(t255695), Value(t255694)); t255694; }); });
(void)({ const double t255697 = (1.0 - s2_107848); put(l_107844, Value(({ const double t255696 = j_107845; j_107845 = (t255696 + 1.0); t255696; })), Value(t255697)); t255697; });
}
}
(void)({ const Value t255698 = g_107833; ({ const Value t255699[] = {get(g_107833, NM(1826), SITE(164465))}; invoke(t255698, NM(1827), SITE(164466), t255699, uint32_t(1)); }); });
(void)({ const Value t255700 = g_107833; ({ const Value t255701[] = {Value(false)}; invoke(t255700, NM(1828), SITE(164467), t255701, uint32_t(1)); }); });
if (truthy(over25_107831)) {
(void)({ const Value t255702 = g_107833; ({ const Value t255703[] = {get(g_107833, NM(3546), SITE(164468))}; invoke(t255702, NM(1984), SITE(164469), t255703, uint32_t(1)); }); });
}
(void)({ const Value t255704 = gl_107832; ({ const Value t255705[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107830) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t255706 = lit8_107830; truthy(t255706) ? t255706 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t255704, NM(855), SITE(164470), t255705, uint32_t(2)); }); });
(void)({ const Value t255707 = g_107833; ({ const Value t255708[] = {element(get(get(get(get(gl_107832, NM(124), SITE(164471)), NM(778), SITE(164472)), NM(125), SITE(164473)), NM(169), SITE(164474)), 0.0), Value(0.0), Value(0.0)}; invoke(t255707, NM(3850), SITE(164475), t255708, uint32_t(3)); }); });
(void)({ const Value t255709 = g_107833; ({ const Value t255710[] = {element(get(get(get(get(gl_107832, NM(124), SITE(164476)), NM(778), SITE(164477)), NM(125), SITE(164478)), NM(81), SITE(164479)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255709, NM(1829), SITE(164480), t255710, uint32_t(4)); }); });
(void)({ const Value t255711 = gl_107832; ({ const Value t255712[] = {get(o_107834, NM(174), SITE(164481))}; invoke(t255711, NM(1137), SITE(164482), t255712, uint32_t(1)); }); });
(void)({ const Value t255713 = gl_107832; ({ const Value t255714[] = {TX(2618), l_107844, Value(30.0)}; invoke(t255713, NM(780), SITE(164483), t255714, uint32_t(3)); }); });
(void)({ const Value t255715 = g_107833; ({ const Value t255716[] = {Value(true)}; invoke(t255715, NM(1828), SITE(164484), t255716, uint32_t(1)); }); });
if (truthy(over25_107831)) {
(void)({ const Value t255717 = g_107833; ({ const Value t255718[] = {get(g_107833, NM(3546), SITE(164485))}; invoke(t255717, NM(1827), SITE(164486), t255718, uint32_t(1)); }); });
}
return undefined;
}
// function 154832
Value w18163(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107861 = c.fn->held_()[0]; const double turn8_107866 = num(c.fn->held_()[1]); const double W9_107863 = num(c.fn->held_()[2]); const double H7_107864 = num(c.fn->held_()[3]); const double m3_107862 = num(c.fn->held_()[4]);  Value c2_107867 = c[0]; 
Value f3_107868 = get(a2_107861, NM(169), SITE(164522)); Value L5_107869 = get(a2_107861, NM(256), SITE(164523)); Value hm_107870 = get(a2_107861, NM(310), SITE(164524));
(void)({ const Value t255749 = add(f3_107868, Value(turn8_107866)); set(a2_107861, NM(169), t255749, SITE(164525)); t255749; });
(void)({ const Value t255750 = get(a2_107861, NM(456), SITE(164526)); set(a2_107861, NM(256), t255750, SITE(164527)); t255750; });
(void)({ const Value t255751 = G.people7_5095; ({ const Value t255752[] = {c2_107867, Value((W9_107863 / 2.0)), Value((H7_107864 - 10.0)), Value(m3_107862), a2_107861}; invoke(t255751, NM(1614), SITE(164528), t255752, uint32_t(5)); }); });
(void)({ const Value t255753 = f3_107868; set(a2_107861, NM(169), t255753, SITE(164529)); t255753; });
(void)({ const Value t255754 = L5_107869; set(a2_107861, NM(256), t255754, SITE(164530)); t255754; });
(void)({ const Value t255755 = hm_107870; set(a2_107861, NM(310), t255755, SITE(164531)); t255755; });
return undefined;
}
// right 155188
Value w18202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t256024; t256024 = ({ const Value t256027 = ({ const Value t256026 = ({ Value t256025 = G.ENDS_940; element(t256025, get(self, NM(1146), SITE(164800))); }); if (t256026.none()) goto L256023; get(t256026, NM(1582), SITE(164801)); }); if (t256027.none()) goto L256023; get(t256027, NM(271), SITE(164802)); }); L256023: t256024; }), TX(9)));
}
// paint 155246
Value w18205(const Call& c) { (void)c;     Value v_108022 = c[0]; 
return ({ const Value t256323 = v_108022; ({ const Value t256324[] = {Value(function(w18206, "", 2, {}, 2))}; invoke(t256323, NM(16), SITE(165127), t256324, uint32_t(1)); }); });
}
// function 155389
Value w18226(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_108066 = c.fn->held_()[0];  Value o_108076 = c[0]; 
Value h4_108077 = get(ve_108066, NM(504), SITE(165241));
if (truthy(h4_108077)) {
{
for (Keys t256420(h4_108077); t256420.next();) { Value k_108078 = t256420.now();
if (!truthy(({ const Value t256421 = G.PLACE2_5138; ({ const Value t256422[] = {k_108078}; invoke(t256421, NM(84), SITE(165242), t256422, uint32_t(1)); }); }))) {
(void)({ const Value t256423 = element(h4_108077, k_108078); put(o_108076, k_108078, t256423); t256423; });
}
}
}
}
return o_108076;
}
// function 156646
Value w18363(const Call& c) { (void)c;   const double out10_108602 = num(c.fn->held_()[0]);  Value b_108614 = c[0]; 
bool on14_108615 = (num(get(get(b_108614, NM(105), SITE(167201)), NM(460), SITE(167202))) == out10_108602);
(void)({ const Value t258353 = get(b_108614, NM(18), SITE(167203)); ({ const Value t258354[] = {TX(2613), Value(on14_108615)}; invoke(t258353, NM(19), SITE(167204), t258354, uint32_t(2)); }); });
(void)({ const Value t258355 = b_108614; ({ const Value t258356[] = {TX(5170), Value(on14_108615)}; invoke(t258355, NM(106), SITE(167205), t258356, uint32_t(2)); }); });
return undefined;
}
// r 157175
Value w18396(const Call& c) { (void)c;     Value v_108696 = c[0]; Value t258493 = c[1]; if (t258493.undef()) t258493 = Value(1.0); Value k_108697 = t258493; 
return Value(Jround((num(v_108696) * num(k_108697))));
}
// roll 158241
Value w18481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109064 = c[0]; Value k_109065 = c[1]; 
Value X_109066 = get(self, NM(1565), SITE(168377)); double to2_109067 = ({ Value t259680 = add(({ Value t259678 = element(get(X_109066, NM(2049), SITE(168378)), k_109065); add(t259678, Value((num(get(self, NM(4), SITE(168379))) / 2.0))); }), Value(0.1)); Jmax(num(t259680), (({ Value t259679 = element(get(X_109066, NM(526), SITE(168380)), k_109065); (num(t259679) - (num(get(self, NM(4), SITE(168381))) / 2.0)); }) - 0.4)); }); Value v_109068 = get(self, NM(296), SITE(168382));
(void)({ const double t259681 = 0.0; set(self, NM(2027), Value(t259681), SITE(168383)); t259681; });
(void)({ const double t259682 = 0.2; set(self, NM(392), Value(t259682), SITE(168384)); t259682; });
(void)({ Value t259685 = get(self, NM(302), SITE(168387)); ({ const double t259684 = Jmax(0.0, ({ Value t259683 = get(get(self, NM(302), SITE(168385)), NM(0), SITE(168386)); (num(t259683) - (4000.0 * num(dt_109064))); })); set(t259685, NM(0), Value(t259684), SITE(168388)); t259684; }); });
(void)({ const double t259686 = Jmax(0.0, (num(v_109068) - ((2.2 + ((0.004 * num(v_109068)) * num(v_109068))) * num(dt_109064)))); set(self, NM(296), Value(t259686), SITE(168389)); t259686; });
double d_109069 = (to2_109067 - num(get(self, NM(8), SITE(168390))));
(void)({ const Value t259687 = self; const Value t259689 = get(t259687, NM(866), SITE(168391)); const Value t259690 = add(t259689, ({ const Value t259691[] = {Value(({ Value t259693 = ({ const Value t259692[] = {Value((d_109069 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(168392))))), Value((0.25 * num(get(self, NM(296), SITE(168393)))))}; call(G.clamp4_264, undefined, t259692, uint32_t(3)); }); (num(t259693) - num(get(self, NM(866), SITE(168394)))); })), Value(((-4.0) * num(dt_109064))), Value((4.0 * num(dt_109064)))}; call(G.clamp4_264, undefined, t259691, uint32_t(3)); })); set(t259687, NM(866), t259690, SITE(168395)); t259690; });
if (less(get(self, NM(296), SITE(168396)), Value(0.05), 0)) {
(void)({ const double t259694 = 0.0; set(self, NM(866), Value(t259694), SITE(168397)); t259694; });
}
(void)({ const Value t259695 = self; const Value t259697 = get(t259695, NM(8), SITE(168398)); const Value t259698 = add(t259697, Value((num(get(self, NM(866), SITE(168399))) * num(dt_109064)))); set(t259695, NM(8), t259698, SITE(168400)); t259698; });
(void)({ const Value t259699 = self; const Value t259701 = get(t259699, NM(103), SITE(168401)); const Value t259702 = add(t259701, Value(((num(add(v_109068, get(self, NM(296), SITE(168402)))) / 2.0) * num(dt_109064)))); set(t259699, NM(103), t259702, SITE(168403)); t259702; });
(void)({ const Value t259703 = self; const Value t259705 = get(t259703, NM(857), SITE(168404)); const Value t259706 = add(t259705, Value(({ double t259709 = ({ double t259708 = ({ Value t259707 = get(self, NM(866), SITE(168405)); std::atan2(num(t259707), Jmax(4.0, num(get(self, NM(296), SITE(168406))))); }); (t259708 - num(get(self, NM(857), SITE(168407)))); }); (t259709 * Jmin(1.0, (num(dt_109064) * 8.0))); }))); set(t259703, NM(857), t259706, SITE(168408)); t259706; });
if (less(get(self, NM(296), SITE(168409)), Value(0.05), 0)) {
(void)({ const Value t259710 = self; const Value t259712 = get(t259710, NM(3944), SITE(168410)); const Value t259713 = add(t259712, dt_109064); set(t259710, NM(3944), t259713, SITE(168411)); t259713; });
}
return undefined;
}
// G23 160000
Value f18656(double v_109752, Value c2_109737) { 
Value g_109753 = ({ const Value t262057 = c2_109737; invoke(t262057, NM(4066), SITE(170880), nullptr, uint32_t(0)); });
(void)({ const double t262058 = v_109752; set(get(g_109753, NM(886), SITE(170881)), NM(114), Value(t262058), SITE(170882)); t262058; });
return g_109753;
}
// week 160220
Value w18678(const Call& c) { (void)c;     Value e_109827 = c[0]; 
return Value(((less(get(e_109827, NM(2136), SITE(171144)), Value(0.0), 1) && less(get(e_109827, NM(2136), SITE(171145)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 160231
Value w18686(const Call& c) { (void)c;     Value e_109837 = c[0]; 
return Value(({ double t262376 = (({ double t262375 = ({ Value t262372 = ({ const Value t262368 = e_109837; ({ const Value t262369[] = {TX(2057), TX(179)}; invoke(t262368, NM(81), SITE(171171), t262369, uint32_t(2)); }); }); (num(t262372) * num(({ const Value t262370 = e_109837; ({ const Value t262371[] = {Value((-2.0)), Value(4.0)}; invoke(t262370, NM(624), SITE(171172), t262371, uint32_t(2)); }); }))); }); (t262375 * num(({ const Value t262373 = e_109837; ({ const Value t262374[] = {Value(18.0), Value(128.0)}; invoke(t262373, NM(652), SITE(171173), t262374, uint32_t(2)); }); }))); }) * 0.9); (t262376 * double(less(get(e_109837, NM(140), SITE(171174)), Value(1700.0), 0))); }));
}
// function 160272
Value w18726(const Call& c) { (void)c;     Value e_109877 = c[0]; 
return Value(({ double t262715 = (({ double t262714 = ({ Value t262711 = ({ const Value t262707 = e_109877; ({ const Value t262708[] = {TX(26), TX(486), TX(608), TX(14451)}; invoke(t262707, NM(81), SITE(171340), t262708, uint32_t(4)); }); }); (num(t262711) * num(({ const Value t262709 = e_109877; ({ const Value t262710[] = {Value((-1.0)), Value(4.0)}; invoke(t262709, NM(624), SITE(171341), t262710, uint32_t(2)); }); }))); }); (t262714 * num(({ const Value t262712 = e_109877; ({ const Value t262713[] = {Value(275.0), Value(112.0)}; invoke(t262712, NM(652), SITE(171342), t262713, uint32_t(2)); }); }))); }) * 0.8); (t262715 * double(less(get(e_109877, NM(140), SITE(171343)), Value(1900.0), 0))); }));
}
// function 160285
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value e_109888 = c[0]; 
return Value((({ double t262798 = ({ double t262795 = ({ Value t262792 = ({ const Value t262789 = e_109888; ({ const Value t262790[] = {TX(2240), TX(486), TX(14457)}; invoke(t262789, NM(81), SITE(171382), t262790, uint32_t(3)); }); }); (num(t262792) * (truthy(({ const Value t262791[] = {e_109888, TX(2248), TX(14459), TX(488)}; call(G.at16_5367, undefined, t262791, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t262795 * num(({ const Value t262793 = e_109888; ({ const Value t262794[] = {Value((-3.0)), Value(2.0)}; invoke(t262793, NM(624), SITE(171383), t262794, uint32_t(2)); }); }))); }); (t262798 * (0.5 + (0.5 * num(({ const Value t262796 = e_109888; ({ const Value t262797[] = {Value(40.0), Value(230.0)}; invoke(t262796, NM(652), SITE(171384), t262797, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 160471
Value w18901(const Call& c) { Globals& G = *now_; (void)c;     Value e_110055 = c[0]; 
return ({ const Value t263780 = ({ const Value t263779[] = {Value(18.0), Value(22.5)}; call(G.run6_5384, undefined, t263779, uint32_t(2)); }); ({ const Value t263781[] = {e_110055}; call(t263780, undefined, t263781, uint32_t(1)); }); });
}
// function 160552
Value w18937(const Call& c) { (void)c;     Value e_110096 = c[0]; 
return Value((({ double t264062 = ({ double t264061 = ({ Value t264058 = ({ const Value t264056 = e_110096; ({ const Value t264057[] = {Value(1100.0)}; invoke(t264056, NM(450), SITE(171973), t264057, uint32_t(1)); }); }); (num(t264058) * double((less(get(e_110096, NM(633), SITE(171974)), Value(13.5), 1) && less(get(e_110096, NM(633), SITE(171975)), Value(19.0), 0)))); }); (t264061 * num(({ const Value t264059 = e_110096; ({ const Value t264060[] = {Value(2.0), Value(8.0)}; invoke(t264059, NM(624), SITE(171976), t264060, uint32_t(2)); }); }))); }); (t264062 * double(less(get(e_110096, NM(608), SITE(171977)), Value(8.0), 1))); }) * 0.7));
}
// worth 160856
Value w19069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110275 = c[0]; 
Value V5_110276 = element(G.VOX_5393, v_110275); Value e_110277 = get(self, NM(472), SITE(172694)); Value m3_110278 = element(V5_110276, 7.0);
if ((!truthy(({ const Value t265148 = element(V5_110276, 0.0); ({ const Value t265149[] = {get(e_110277, NM(104), SITE(172695))}; invoke(t265148, NM(443), SITE(172696), t265149, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t265150 = self; ({ const Value t265151[] = {v_110275}; invoke(t265150, NM(3126), SITE(172697), t265151, uint32_t(1)); }); }), SITE(172698))))) {
return Value(0.0);
}
Value w_110279 = ({ const Value t265152 = V5_110276; const Value t265153 = element(t265152, Value(6.0)); ({ const Value t265154[] = {e_110277}; call(t265153, t265152, t265154, uint32_t(1)); }); });
if (!less(w_110279, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_110280 = ({ const Value t265155[] = {Value((num(get(e_110277, NM(542), SITE(172699))) * 2.2))}; call(G.lim4_5386, undefined, t265155, uint32_t(1)); });
(void)(w_110279 = Value(({ Value t265157 = w_110279; (num(t265157) * (1.0 - (num(wet7_110280) * (1.0 - num(({ const Value t265156 = get(m3_110278, NM(542), SITE(172700)); !t265156.none() ? t265156 : Value(1.0); })))))); })));
if (less(get(e_110277, NM(486), SITE(172701)), Value(0.2), 1)) {
(void)(w_110279 = Value((num(w_110279) * 0.35)));
}
if (truthy(({ const Value t265158 = get(e_110277, NM(4097), SITE(172702)); !truthy(t265158) ? t265158 : Value(equal(get(m3_110278, NM(3923), SITE(172703)), Value(1.0))); }))) {
(void)(w_110279 = Value((num(w_110279) * 0.35)));
}
(void)(w_110279 = Value(({ Value t265161 = w_110279; (num(t265161) * (1.0 - ({ Value t265160 = ({ const Value t265159[] = {Value(((num(get(e_110277, NM(505), SITE(172704))) - 7.0) / 6.0))}; call(G.lim4_5386, undefined, t265159, uint32_t(1)); }); (num(t265160) * (truthy(get(m3_110278, NM(3923), SITE(172705))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_110279)));
}
// do 161039
Value w19100(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(472), SITE(173091)))) {
return undefined;
}
(void)({ const Value t265556 = self; ({ const Value t265557[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t265556, NM(1169), SITE(173092), t265557, uint32_t(3)); }); });
(void)({ const Value t265558 = self; ({ const Value t265559[] = {Value(1.5), Value(0.4)}; invoke(t265558, NM(1737), SITE(173093), t265559, uint32_t(2)); }); });
return undefined;
}
// takes 161384
Value w19130(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110537 = c[0]; 
return ({ const Value t266058 = self; ({ const Value t266059[] = {k_110537}; invoke(t266058, NM(3126), SITE(173586), t266059, uint32_t(1)); }); });
}
// function 162706
Value w19274(const Call& c) { (void)c;      
return Value(object());
}
// function 162818
Value w19300(const Call& c) { (void)c;   const Value d_111182 = c.fn->held_()[0]; const Value more8_111158 = c.fn->held_()[1]; const Value who3_111179 = c.fn->held_()[2]; const Value all6_111184 = c.fn->held_()[3];  Value f3_111192 = c[0]; Value n3_111193 = c[1]; 
return ({ const Value t268329 = ({ const Value t268320 = ({ const Value t268319 = get(d_111182, NM(1833), SITE(175698)); truthy(t268319) ? t268319 : Value(array()); }); ({ const Value t268321[] = {add(n3_111193, Value(1.0))}; invoke(t268320, NM(443), SITE(175699), t268321, uint32_t(1)); }); }); truthy(t268329) ? t268329 : ({ const Value t268322 = more8_111158; ({ const Value t268323[] = {listed({who3_111179, f3_111192, f19297(add(n3_111193, Value(1.0)), all6_111184), ({ const Value t268324 = get(d_111182, NM(1723), SITE(175700)); truthy(t268324) ? t268324 : Value(24000.0); }), ({ Value t268326; t268326 = ({ const Value t268327 = get(d_111182, NM(764), SITE(175701)); if (t268327.none()) goto L268325; ({ const Value t268328[] = {add(n3_111193, Value(1.0))}; invoke(t268327, NM(443), SITE(175702), t268328, uint32_t(1)); }); }); L268325: t268326; })})}; invoke(t268322, NM(2), SITE(175703), t268323, uint32_t(1)); }); }); });
}
// function 162820
static Sleeper g19301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_111155 = c.fn->held_()[0]; const Value take3_111159 = c.fn->held_()[1];  
Value P15_111194 = get(self, NM(892), SITE(175704)); Value id_111195 = ({ Value t268331; t268331 = ({ const Value t268332 = P15_111194; if (t268332.none()) goto L268330; get(t268332, NM(80), SITE(175705)); }); L268330: t268331; });
if ((!truthy(P15_111194) || ({ Value t268333 = get(P15_111194, NM(2358), SITE(175706)); !equal(t268333, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t268335; t268335 = ({ const Value t268336 = P15_111194; if (t268336.none()) goto L268334; get(t268336, NM(2358), SITE(175707)); }); L268334: t268335; }))) {
co_return undefined;
}
}
}
(void)({ const bool t268337 = false; set(P15_111194, NM(2358), Value(t268337), SITE(175708)); t268337; });
Value j_111196 = (co_await Wait{({ const Value t268339 = ({ const Value t268338[] = {f19293(add(id_111195, TX(14563)))}; call(global(NM(1329), SITE(175709)), undefined, t268338, uint32_t(1)); }); ({ const Value t268340[] = {Value(function(w19302, "", 0, {}, 2))}; invoke(t268339, NM(2830), SITE(175710), t268340, uint32_t(1)); }); })});
if (((!truthy(({ Value t268342; t268342 = ({ const Value t268343 = j_111196; if (t268343.none()) goto L268341; get(t268343, NM(1336), SITE(175711)); }); L268341: t268342; })) || !truthy(call(on14_111155, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(892), SITE(175712)), P15_111194))) {
co_return undefined;
}
Value d_111197 = (co_await Wait{({ const Value t268344 = j_111196; invoke(t268344, NM(1337), SITE(175713), nullptr, uint32_t(0)); })}); Value files_111198 = ({ const Value t268345 = get(d_111197, NM(815), SITE(175714)); truthy(t268345) ? t268345 : listed({add(id_111195, TX(14440))}); }); Value all6_111199 = ({ const Value t268346 = global(NM(50), SITE(175715)); ({ const Value t268347[] = {({ const Value t268348 = get(d_111197, NM(4001), SITE(175716)); truthy(t268348) ? t268348 : d_111197; })}; invoke(t268346, NM(71), SITE(175717), t268347, uint32_t(1)); }); });
{ Box* i_111201 = box(Value(0.0));
for (bool t268349 = false;; t268349 = true) { if (t268349) { i_111201 = box(i_111201->v); (i_111201->v = Value((num(i_111201->v) + 1.0)));
 } if (!({ Value t268350 = i_111201->v; less(t268350, lengthOf(files_111198, SITE(175718)), 0); })) break;
if (truthy(call(on14_111155, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268351[] = {id_111195, element(files_111198, i_111201->v), ({ const Value t268352 = all6_111199; ({ const Value t268353[] = {Value(function(w19303, "", 1, {Value(reinterpret_cast<uint64_t>(i_111201), 0)}, 2))}; invoke(t268352, NM(70), SITE(175719), t268353, uint32_t(1)); }); }), ({ const Value t268354 = get(d_111197, NM(1723), SITE(175720)); truthy(t268354) ? t268354 : Value(24000.0); })}; call(take3_111159, undefined, t268351, uint32_t(4)); })});
}
} }
Value g_111200 = element(get(self, NM(296), SITE(175721)), id_111195);
(void)eraseAt(get(self, NM(296), SITE(175722)), id_111195);
if ((!truthy(g_111200) || !equal(get(self, NM(892), SITE(175723)), P15_111194))) {
co_return undefined;
}
(void)({ const bool t268355 = true; set(P15_111194, NM(2358), Value(t268355), SITE(175724)); t268355; });
for (Walk t268356(({ const Value t268358 = global(NM(50), SITE(175725)); ({ const Value t268359[] = {g_111200}; invoke(t268358, NM(71), SITE(175726), t268359, uint32_t(1)); }); })); t268356.next();) { const Value t268357 = listOf(t268356.now()); Value k_111203 = element(t268357, 0.0); Value l_111204 = element(t268357, 1.0);
for (Walk t268360(l_111204); t268360.next();) { Value c2_111205 = t268360.now();
{
Value q2_111206 = ({ Value t268362; t268362 = ({ const Value t268363 = element(get(P15_111194, NM(806), SITE(175727)), k_111203); if (t268363.none()) goto L268361; ({ const Value t268364[] = {Value(function(w19304, "", 1, {c2_111205}, 2))}; invoke(t268363, NM(208), SITE(175728), t268364, uint32_t(1)); }); }); L268361: t268362; });
if (truthy(q2_111206)) {
(void)({ const Value t268365 = global(NM(50), SITE(175729)); ({ const Value t268366[] = {q2_111206, made(SHAPE(2658), {get(c2_111205, NM(85), SITE(175730)), Value(false)})}; invoke(t268365, NM(55), SITE(175731), t268366, uint32_t(2)); }); });
} else {
if (truthy(get(P15_111194, NM(459), SITE(175732)))) {
(void)({ const Value t268370 = ({ const Value t268368 = get(P15_111194, NM(806), SITE(175733)); const Value t268369 = k_111203; Value t268367 = element(t268368, t268369); if (!truthy(t268367)) { t268367 = Value(array()); put(t268368, t268369, t268367); } t268367; }); ({ const Value t268371[] = {c2_111205}; invoke(t268370, NM(2), SITE(175734), t268371, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162864
Value w19315(const Call& c) { (void)c;     Value a2_111230 = c[0]; Value b_111231 = c[1]; 
return Value(({ Value t268401 = element(b_111231, 1.0); (num(t268401) - num(element(a2_111230, 1.0))); }));
}
// function 162988
Value w19355(const Call& c) { (void)c;     Value c2_111328 = c[0]; 
return (equal(Value(kindOf(c2_111328)), TX(1963)) ? c2_111328 : get(c2_111328, NM(80), SITE(175958)));
}
// any 163076
Value w19381(const Call& c) { (void)c;     Value l_111397 = c[0]; 
return element(l_111397, double(i32(({ double t268847 = chance(); (t268847 * num(lengthOf(l_111397, SITE(176075)))); })) | i32(0.0)));
}
// marta 163373
Value w19400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111480 = c[0]; 
const Value t269161 = get(self, NM(296), SITE(176459)); needObject(t269161); Value k_111481 = get(t269161, NM(152), SITE(176460)); Value X_111482 = get(t269161, NM(481), SITE(176461)); Value g_111483 = get(get(self, NM(296), SITE(176462)), NM(8), SITE(176463)); Value m3_111484 = get(self, NM(1785), SITE(176464)); bool home2_111485 = (!truthy(lengthOf(get(m3_111484, NM(779), SITE(176465)), SITE(176466))) && !truthy(get(m3_111484, NM(762), SITE(176467)))); Value a2_111486 = ({ const Value t269162[] = {get(m3_111484, NM(7), SITE(176468))}; call(X_111482, undefined, t269162, uint32_t(1)); }); double y_111487 = (num(g_111483) - (truthy(get(m3_111484, NM(1964), SITE(176469))) ? 0.0 : (0.03 * num(k_111481)))); bool pad3_111488 = (equal(get(m3_111484, NM(361), SITE(176470)), TX(31)) && home2_111485); bool on14_111489 = less(get(self, NM(4102), SITE(176471)), Value(0.0), 1);
(void)({ double t269163 = (0.3 * num(k_111481)); double t269164 = Jmax(2.0, (0.06 * num(k_111481))); f2046(x_111480, a2_111486, Value(y_111487), Value(t269163), Value(t269164), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t269167 = (num(k_111481) * 0.98); f959(x_111480, a2_111486, Value(y_111487), Value(t269167), ({ Obj* t269165 = object(8); t269165->put(NM(361), (pad3_111488 ? TX(509) : (equal(get(m3_111484, NM(361), SITE(176473)), TX(4216)) ? TX(929) : get(m3_111484, NM(361), SITE(176472))))); t269165->put(NM(370), (truthy(lengthOf(get(m3_111484, NM(779), SITE(176475)), SITE(176476))) ? ({ const Value t269166 = get(m3_111484, NM(370), SITE(176474)); truthy(t269166) ? t269166 : Value((-1.0)); }) : Value((-1.0)))); t269165->put(NM(507), get(self, NM(507), SITE(176477))); t269165->put(NM(174), get(self, NM(507), SITE(176478))); copyInto(t269165, G.MARTA_5453); t269165->put(NM(918), Value((on14_111489 ? 2.0 : 1.0))); copyInto(t269165, (truthy(get(m3_111484, NM(762), SITE(176480))) ? made(SHAPE(2676), {get(m3_111484, NM(655), SITE(176479))}) : Value(0.0))); copyInto(t269165, (truthy(get(m3_111484, NM(84), SITE(176485))) ? made(SHAPE(185), {get(m3_111484, NM(84), SITE(176481)), (equal(get(m3_111484, NM(84), SITE(176482)), TX(4621)) ? TX(881) : TX(828))}) : (pad3_111488 ? made(SHAPE(2677), {TX(4621), TX(881), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_111484, NM(361), SITE(176484)), TX(4216)) ? made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_111484, NM(361), SITE(176483)), TX(1076)) ? made(SHAPE(185), {TX(1078), TX(2781)}) : Value(0.0)))))); Value{t269165}; })); });
return undefined;
}
// place_ 164398
Value w19464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270581 = ({ Value t270580 = G.SITES_4406; element(t270580, get(self, NM(80), SITE(177558))); }); truthy(t270581) ? t270581 : get(G.SITES_4406, NM(690), SITE(177559)); });
}
// place 164764
Value w19520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_112193 = c[0]; Value finish2_112194 = c[1]; Value m3_112195 = c[2]; 
Value K2_112196 = get(self, NM(1204), SITE(178134)); const Value t271232 = K2_112196; needObject(t271232); Value c2_112197 = get(t271232, NM(186), SITE(178135)); Value box11_112198 = get(t271232, NM(488), SITE(178136)); Value right3_112199 = get(t271232, NM(526), SITE(178137)); Value L5_112200 = get(t271232, NM(207), SITE(178138)); Value here3_112201 = get(t271232, NM(504), SITE(178139)); Value s2_112202 = get(t271232, NM(103), SITE(178140)); Value lit8_112203 = get(t271232, NM(66), SITE(178141)); Value yh_112204 = get(t271232, NM(872), SITE(178142)); Value S44_112205 = get(t271232, NM(1903), SITE(178143)); Value snow2_112206 = get(t271232, NM(486), SITE(178144)); double lift6_112207 = (num(foot8_112193) - num(yh_112204)); Value x02_112208 = ({ Value t271234 = get(box11_112198, NM(7), SITE(178145)); add(t271234, Value(({ Value t271233 = get(box11_112198, NM(4), SITE(178146)); (num(t271233) * num(get(K2_112196, NM(81), SITE(178147)))); }))); }); Value sc_112209 = Value(function(w19521, "sc", 1, {m3_112195}, 2)); Value PX_112210 = Value(function(w19522, "PX", 2, {x02_112208, s2_112202, sc_112209, m3_112195}, 2)); Value PY_112211 = Value(function(w19523, "PY", 2, {foot8_112193, Value(lift6_112207), sc_112209, m3_112195}, 2)); Value hz_112212 = Value(function(w19524, "hz", 1, {here3_112201}, 2)); Value cover3_112213 = get(K2_112196, NM(559), SITE(178148)); Value now5_112214 = get(self, NM(507), SITE(178149)); double warm16_112215 = (truthy(get(S44_112205, NM(549), SITE(178150))) ? 0.58 : 0.46);
Value q8_112216 = Value(function(w19525, "q8", 1, {}, 2)); Value key7_112217 = ({ Value t271244 = add(({ Value t271243 = add(({ Value t271242 = add(({ Value t271241 = add(({ const Value t271240 = ({ const Value t271238 = ({ Arr* t271235 = array(2); spread(t271235, ({ const Value t271236 = L5_112200; ({ const Value t271237[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t271236, NM(193), SITE(178151), t271237, uint32_t(1)); }); })); spread(t271235, get(L5_112200, NM(506), SITE(178152))); Value{t271235}; }); ({ const Value t271239[] = {q8_112216}; invoke(t271238, NM(16), SITE(178153), t271239, uint32_t(1)); }); }); invoke(t271240, NM(17), SITE(178154), nullptr, uint32_t(0)); }), TX(254)); add(t271241, Value(Jround((num(lit8_112203) * 12.0)))); }), TX(254)); add(t271242, Value(Jround((num(cover3_112213) * 10.0)))); }), TX(254)); add(t271243, Value(Jround((num(f19524(Value(0.0), here3_112201)) * 30.0)))); }), TX(254)); add(t271244, Value(Jround((num(f19524(Value(60.0), here3_112201)) * 30.0)))); });
if ((!equal(get(self, NM(4193), SITE(178155)), key7_112217) || !equal(get(self, NM(4194), SITE(178156)), S44_112205))) {
{
(void)({ const Value t271245 = key7_112217; set(self, NM(4193), t271245, SITE(178157)); t271245; });
(void)({ const Value t271246 = S44_112205; set(self, NM(4194), t271246, SITE(178158)); t271246; });
(void)({ const Value t271247 = construct(global(NM(653), SITE(178159)), nullptr, uint32_t(0)); set(self, NM(4195), t271247, SITE(178160)); t271247; });
}
}
Value I2_112218 = get(self, NM(4195), SITE(178161));
(void)({ const Value t271248 = made(SHAPE(2694), {PX_112210, PY_112211, sc_112209, m3_112195, foot8_112193, hz_112212}); set(self, NM(892), t271248, SITE(178162)); t271248; });
if (truthy(get(S44_112205, NM(491), SITE(178163)))) {
(void)({ const Value t271249 = self; ({ const Value t271250[] = {PX_112210, PY_112211, m3_112195, foot8_112193}; invoke(t271249, NM(4196), SITE(178164), t271250, uint32_t(4)); }); });
}
{
Value wide4_112249 = ({ const Value t271251 = get(S44_112205, NM(62), SITE(178165)); truthy(t271251) ? t271251 : Value(12.1); }); double y12_112250 = f19523(Value(0.0), wide4_112249, foot8_112193, lift6_112207, sc_112209, m3_112195); Value g_112251 = ({ const Value t271252 = c2_112197; ({ const Value t271253[] = {Value(0.0), Value(y12_112250), Value(0.0), foot8_112193}; invoke(t271252, NM(301), SITE(178166), t271253, uint32_t(4)); }); });
(void)({ const Value t271254 = g_112251; ({ const Value t271255[] = {Value(0.0), f19528(wide4_112249, L5_112200, S44_112205, lit8_112203, cover3_112213, snow2_112206, hz_112212, here3_112201)}; invoke(t271254, NM(45), SITE(178167), t271255, uint32_t(2)); }); });
(void)({ const Value t271256 = g_112251; ({ const Value t271257[] = {Value(1.0), f19528(Value(0.0), L5_112200, S44_112205, lit8_112203, cover3_112213, snow2_112206, hz_112212, here3_112201)}; invoke(t271256, NM(45), SITE(178168), t271257, uint32_t(2)); }); });
(void)({ const Value t271258 = g_112251; set(c2_112197, NM(27), t271258, SITE(178169)); t271258; });
(void)({ const Value t271259 = c2_112197; ({ const Value t271260[] = {get(box11_112198, NM(7), SITE(178170)), Value(y12_112250), get(box11_112198, NM(4), SITE(178171)), Value(((num(foot8_112193) - y12_112250) + 1.0))}; invoke(t271259, NM(46), SITE(178172), t271260, uint32_t(4)); }); });
}
double far8_112221 = f19521(Value(60.0), m3_112195); double n0_112222 = (std::floor(({ double t271261 = (num(s2_112202) - ((num(x02_112208) - num(get(box11_112198, NM(7), SITE(178173)))) / far8_112221)); (t271261 / G.G13_4390); })) - 1.0); double n12_112223 = std::ceil(({ Value t271262 = add(s2_112202, Value(((num(right3_112199) - num(x02_112208)) / far8_112221))); (num(t271262) / G.G13_4390); })); Value P15_112224 = Value(array());
{ double n3_112255 = n0_112222;
for (; (n3_112255 <= n12_112223); (n3_112255 = (n3_112255 + 1.0))) {
{
Value q2_112256 = ({ const Value t271264 = self; ({ const Value t271265[] = {Value(n3_112255), finish2_112194}; invoke(t271264, NM(1946), SITE(178174), t271265, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_112256, NM(117), SITE(178175)), SITE(178176)))) {
(void)({ const Value t271266 = P15_112224; ({ const Value t271267[] = {q2_112256}; invoke(t271266, NM(2), SITE(178177), t271267, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t271270 = ({ const Value t271268 = P15_112224; ({ const Value t271269[] = {Value(function(w19529, "", 1, {}, 2))}; invoke(t271268, NM(206), SITE(178178), t271269, uint32_t(1)); }); }); set(self, NM(220), t271270, SITE(178179)); t271270; });
(void)({ const Value t271271 = Value(function(w19530, "", 3, {I2_112218, hz_112212, L5_112200, lit8_112203, Value(warm16_112215), cover3_112213, snow2_112206, here3_112201}, 2)); set(self, NM(372), t271271, SITE(178180)); t271271; });
double thin4_112225 = (0.65 + (0.4 * num(({ const Value t271272[] = {Value(((16.0 - num(m3_112195)) / 7.0))}; call(G.clamp4_264, undefined, t271272, uint32_t(1)); })))); Value at19_112226 = ({ const Value t271273 = P15_112224; ({ const Value t271274[] = {Value(function(w19531, "", 0, {}, 2))}; invoke(t271273, NM(16), SITE(178181), t271274, uint32_t(1)); }); }); Value fk_112227 = ({ const Value t271275 = P15_112224; ({ const Value t271276[] = {Value(function(w19532, "", 0, {}, 2))}; invoke(t271275, NM(16), SITE(178182), t271276, uint32_t(1)); }); }); double w_112228 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t271278 = (1.1 * num(m3_112195)); (t271278 * num(({ const Value t271277 = get(global(NM(2420), SITE(178183)), NM(422), SITE(178184)); truthy(t271277) ? t271277 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__112229 = Value(function(w19533, "q_", 1, {}, 2)); double li_112230 = (Jround((num(lit8_112203) * 10.0)) / 10.0); Value sheet10_112231 = (truthy(({ const Value t271288 = P15_112224; ({ const Value t271289[] = {Value(function(w19534, "", 1, {}, 2))}; invoke(t271288, NM(73), SITE(178192), t271289, uint32_t(1)); }); })) ? ({ Value t271286 = Value(function(w19535, "", 1, {L5_112200, Value(warm16_112215), Value(li_112230), hz_112212, here3_112201}, 2)); Value t271287 = ({ const Value t271279 = global(NM(2616), SITE(178185)); ({ const Value t271280[] = {listed({Value(w_112228), ({ const Value t271281 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t271282[] = {Value(function(w19536, "", 1, {L5_112200, q__112229}, 2))}; invoke(t271281, NM(16), SITE(178186), t271282, uint32_t(1)); }); }), ({ const Value t271283 = get(L5_112200, NM(506), SITE(178187)); ({ const Value t271284[] = {q__112229}; invoke(t271283, NM(16), SITE(178188), t271284, uint32_t(1)); }); }), Value(li_112230), ({ const Value t271285 = get(S44_112205, NM(549), SITE(178189)); truthy(t271285) ? t271285 : Value(0.0); })})}; invoke(t271279, NM(2617), SITE(178190), t271280, uint32_t(1)); }); }); f4447(t271286, t271287, w_112228, get(S44_112205, NM(579), SITE(178191))); }) : null); Value hop2_112232 = ({ const Value t271290[] = {({ const Value t271291 = get(self, NM(403), SITE(178193)); truthy(t271291) ? t271291 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t271290, uint32_t(3)); });
for (Walk t271292(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t271292.next();) { Value to2_112265 = t271292.now();
{ double j_112266 = 0.0;
for (; ({ double t271294 = j_112266; less(Value(t271294), lengthOf(P15_112224, SITE(178194)), 0); }); (j_112266 = (j_112266 + 1.0))) {
{
Value l_112267 = get(element(P15_112224, j_112266), NM(117), SITE(178195)); Value F6_112268 = get(element(P15_112224, j_112266), NM(579), SITE(178196));
Value i_112269 = element(at19_112226, j_112266); Value e_112270 = element(fk_112227, j_112266); Value col_112271 = null; bool open11_112272 = false;
{ for (; ; ) {
{
Value f3_112273 = element(l_112267, i_112269); Value q2_112274 = element(F6_112268, e_112270); bool a1_112275 = (!equal(f3_112273, ({ 0.0; undefined; })) && less(get(f3_112273, NM(473), SITE(178197)), to2_112265, 3)); bool b1_112276 = (!equal(q2_112274, ({ 0.0; undefined; })) && less(element(q2_112274, 1.0), to2_112265, 3));
if ((!a1_112275 && !b1_112276)) {
break;
}
if ((a1_112275 && !(b1_112276 && ({ Value t271296 = element(q2_112274, 1.0); less(t271296, get(f3_112273, NM(473), SITE(178198)), 1); })))) {
{
(i_112269 = Value((num(i_112269) + 1.0)));
Value p_112291 = get(f3_112273, NM(124), SITE(178199)); double z_112292 = f19521(get(f3_112273, NM(473), SITE(178200)), m3_112195);
if ((({ Value t271297 = get(f3_112273, NM(322), SITE(178201)); !equal(t271297, ({ 0.0; undefined; })); }) && (({ Value t271298 = add(x02_112208, Value(((num(get(f3_112273, NM(322), SITE(178202))) - num(s2_112202)) * z_112292))); less(t271298, Value((num(get(box11_112198, NM(7), SITE(178203))) - 40.0)), 0); }) || ({ Value t271299 = add(x02_112208, Value(((num(get(f3_112273, NM(321), SITE(178204))) - num(s2_112202)) * z_112292))); less(t271299, add(right3_112199, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t271300 = get(f3_112273, NM(2475), SITE(178205)); equal(t271300, ({ 0.0; undefined; })); })) {
{
const Value t271301 = listOf(p_112291); Value p0_112302 = element(t271301, 0.0); Value p1_112303 = element(t271301, 1.0); Value p2_112304 = element(t271301, 2.0); Value p3_112305 = element(t271301, 3.0);
(void)({ const double t271305 = (({ Value t271302 = element(p0_112302, 0.0); Value t271303 = element(p1_112303, 0.0); Value t271304 = element(p2_112304, 0.0); Jmax(Jmax(Jmax(num(t271302), num(t271303)), num(t271304)), num(element(p3_112305, 0.0))); }) + 1.0); set(f3_112273, NM(322), Value(t271305), SITE(178206)); t271305; });
(void)({ const double t271309 = (({ Value t271306 = element(p0_112302, 0.0); Value t271307 = element(p1_112303, 0.0); Value t271308 = element(p2_112304, 0.0); Jmin(Jmin(Jmin(num(t271306), num(t271307)), num(t271308)), num(element(p3_112305, 0.0))); }) - 1.0); set(f3_112273, NM(321), Value(t271309), SITE(178207)); t271309; });
(void)({ const double t271311 = (({ Value t271310 = get(f3_112273, NM(322), SITE(178208)); (num(t271310) - num(get(f3_112273, NM(321), SITE(178209)))); }) - 2.0); set(f3_112273, NM(2475), Value(t271311), SITE(178210)); t271311; });
(void)({ const double t271319 = ({ double t271318 = ({ Value t271312 = element(p0_112302, 1.0); Value t271313 = element(p1_112303, 1.0); Value t271314 = element(p2_112304, 1.0); Jmax(Jmax(Jmax(num(t271312), num(t271313)), num(t271314)), num(element(p3_112305, 1.0))); }); (t271318 - ({ Value t271315 = element(p0_112302, 1.0); Value t271316 = element(p1_112303, 1.0); Value t271317 = element(p2_112304, 1.0); Jmin(Jmin(Jmin(num(t271315), num(t271316)), num(t271317)), num(element(p3_112305, 1.0))); })); }); set(f3_112273, NM(4197), Value(t271319), SITE(178211)); t271319; });
(void)({ const bool t271323 = ((({ Value t271320 = element(p0_112302, 2.0); equal(t271320, element(p1_112303, 2.0)); }) && ({ Value t271321 = element(p1_112303, 2.0); equal(t271321, element(p2_112304, 2.0)); })) && ({ Value t271322 = element(p2_112304, 2.0); equal(t271322, element(p3_112305, 2.0)); })); set(f3_112273, NM(212), Value(t271323), SITE(178212)); t271323; });
}
}
if (truthy(({ const Value t271326 = ({ const Value t271324 = get(f3_112273, NM(212), SITE(178213)); !truthy(t271324) ? t271324 : Value((((num(get(f3_112273, NM(2475), SITE(178214))) * z_112292) < thin4_112225) || ((num(get(f3_112273, NM(4197), SITE(178215))) * z_112292) < thin4_112225))); }); truthy(t271326) ? t271326 : Value(((num(({ Value t271325 = get(f3_112273, NM(2475), SITE(178216)); add(t271325, get(f3_112273, NM(4197), SITE(178217))); })) * z_112292) < (1.85 * thin4_112225))); }))) {
continue;
}
Value a2_112293 = ({ Value t271327 = element(element(p_112291, 0.0), 0.0); f19522(t271327, element(element(p_112291, 0.0), 2.0), x02_112208, s2_112202, sc_112209, m3_112195); }); Value b_112294 = ({ Value t271328 = element(element(p_112291, 1.0), 0.0); f19522(t271328, element(element(p_112291, 1.0), 2.0), x02_112208, s2_112202, sc_112209, m3_112195); }); Value g_112295 = ({ Value t271329 = element(element(p_112291, 2.0), 0.0); f19522(t271329, element(element(p_112291, 2.0), 2.0), x02_112208, s2_112202, sc_112209, m3_112195); }); Value h5_112296 = ({ Value t271330 = element(element(p_112291, 3.0), 0.0); f19522(t271330, element(element(p_112291, 3.0), 2.0), x02_112208, s2_112202, sc_112209, m3_112195); });
if ((((((less(a2_112293, get(box11_112198, NM(7), SITE(178218)), 0) && less(b_112294, get(box11_112198, NM(7), SITE(178219)), 0)) && less(g_112295, get(box11_112198, NM(7), SITE(178220)), 0)) && less(h5_112296, get(box11_112198, NM(7), SITE(178221)), 0)) || (((less(a2_112293, right3_112199, 1) && less(b_112294, right3_112199, 1)) && less(g_112295, right3_112199, 1)) && less(h5_112296, right3_112199, 1))) || (({ double t271332 = ({ double t271331 = std::fabs((num(a2_112293) - num(b_112294))); (t271331 + std::fabs((num(b_112294) - num(g_112295)))); }); (t271332 + std::fabs((num(g_112295) - num(h5_112296)))); }) < 0.3))) {
continue;
}
Value k_112297 = ({ Value t271333 = get(f3_112273, NM(186), SITE(178222)); double t271334 = f19527(get(f3_112273, NM(473), SITE(178223))); Value t271335 = get(f3_112273, NM(152), SITE(178224)); f19526(t271333, t271334, t271335, get(f3_112273, NM(174), SITE(178225)), I2_112218, hz_112212, L5_112200, lit8_112203, warm16_112215, cover3_112213, snow2_112206, here3_112201); });
if (!equal(k_112297, col_112271)) {
{
if (open11_112272) {
(void)({ const Value t271336 = c2_112197; invoke(t271336, NM(204), SITE(178226), nullptr, uint32_t(0)); });
}
(void)({ const Value t271337 = (col_112271 = k_112297); set(c2_112197, NM(27), t271337, SITE(178227)); t271337; });
(void)({ const Value t271338 = c2_112197; invoke(t271338, NM(119), SITE(178228), nullptr, uint32_t(0)); });
(void)(open11_112272 = true);
}
}
if (truthy(get(f3_112273, NM(171), SITE(178229)))) {
{
double r4_112306 = ((num(b_112294) - num(a2_112293)) / 2.0); double y2_112307 = ({ double t271340 = (num(({ Value t271339 = element(element(p_112291, 0.0), 1.0); add(t271339, element(element(p_112291, 2.0), 1.0)); })) / 2.0); f19523(Value(t271340), get(f3_112273, NM(473), SITE(178230)), foot8_112193, lift6_112207, sc_112209, m3_112195); });
(void)({ const Value t271341 = c2_112197; ({ const Value t271342[] = {b_112294, Value(y2_112307)}; invoke(t271341, NM(326), SITE(178231), t271342, uint32_t(2)); }); });
(void)({ const Value t271343 = c2_112197; ({ const Value t271344[] = {add(a2_112293, Value(r4_112306)), Value(y2_112307), Value(Jmax(0.3, r4_112306)), Value(0.0), Value(G.TAU67_5456)}; invoke(t271343, NM(275), SITE(178232), t271344, uint32_t(5)); }); });
continue;
}
}
double ya_112298 = ({ Value t271345 = element(element(p_112291, 0.0), 1.0); f19523(t271345, element(element(p_112291, 0.0), 2.0), foot8_112193, lift6_112207, sc_112209, m3_112195); }); double yb_112299 = ({ Value t271346 = element(element(p_112291, 1.0), 1.0); f19523(t271346, element(element(p_112291, 1.0), 2.0), foot8_112193, lift6_112207, sc_112209, m3_112195); }); double yg_112300 = ({ Value t271347 = element(element(p_112291, 2.0), 1.0); f19523(t271347, element(element(p_112291, 2.0), 2.0), foot8_112193, lift6_112207, sc_112209, m3_112195); }); double yh2_112301 = ({ Value t271348 = element(element(p_112291, 3.0), 1.0); f19523(t271348, element(element(p_112291, 3.0), 2.0), foot8_112193, lift6_112207, sc_112209, m3_112195); });
(void)({ const Value t271349[] = {c2_112197, a2_112293, Value(ya_112298), b_112294, Value(yb_112299), g_112295, Value(yg_112300), h5_112296, Value(yh2_112301)}; call(G.four3_5467, undefined, t271349, uint32_t(9)); });
continue;
}
}
(e_112270 = Value((num(e_112270) + 1.0)));
const Value t271350 = listOf(q2_112274); Value X_112277 = element(t271350, 0.0); Value d_112278 = element(t271350, 1.0); Value y_112279 = element(t271350, 2.0); Value who3_112280 = element(t271350, 3.0); Value die2_112281 = element(t271350, 4.0); Value h4_112282 = element(t271350, 5.0); Value sit2_112283 = element(t271350, 6.0); Value a__112284 = ({ const Value t271351[] = {Value(({ Value t271352 = get(self, NM(3141), SITE(178233)); (num(t271352) - (num(h4_112282) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t271351, uint32_t(3)); }); Value x_112285 = f19522(X_112277, d_112278, x02_112208, s2_112202, sc_112209, m3_112195);
if (((less(a__112284, Value(0.02), 2) || less(x_112285, Value((num(get(box11_112198, NM(7), SITE(178234))) - 20.0)), 0)) || less(x_112285, add(right3_112199, Value(20.0)), 1))) {
continue;
}
if (open11_112272) {
{
(void)({ const Value t271353 = c2_112197; invoke(t271353, NM(204), SITE(178235), nullptr, uint32_t(0)); });
(void)(open11_112272 = false);
(void)(col_112271 = null);
}
}
double fr_112286 = f4446(now5_112214, die2_112281, ({ const Value t271354 = get(self, NM(403), SITE(178236)); truthy(t271354) ? t271354 : Value(0.0); })); double u_112287 = f19521(d_112278, m3_112195); double up6_112288 = (truthy(fr_112286) ? ({ double t271355 = ((std::fabs(std::sin(num(add(Value((num(now5_112214) * (3.0 + (2.0 * num(h4_112282))))), X_112277)))) * 0.1) * num(hop2_112232)); (t271355 - (truthy(sit2_112283) ? 0.0 : (num(y_112279) * 0.8))); }) : 0.0); double W1_112289 = ((1.1 * u_112287) * num(a__112284)); double y12_112290 = f19523(add((truthy(sit2_112283) ? Value((num(y_112279) - 0.46)) : y_112279), Value(up6_112288)), d_112278, foot8_112193, lift6_112207, sc_112209, m3_112195);
(void)({ const Value t271356 = c2_112197; ({ const Value t271357[] = {sheet10_112231, Value((num(who3_112280) * w_112228)), Value(((fr_112286 * 2.0) * w_112228)), Value(w_112228), Value((2.0 * w_112228)), Value((num(x_112285) - (W1_112289 / 2.0))), Value((y12_112290 - (2.0 * W1_112289))), Value(W1_112289), Value((2.0 * W1_112289))}; invoke(t271356, NM(47), SITE(178237), t271357, uint32_t(9)); }); });
}
} }
if (open11_112272) {
(void)({ const Value t271358 = c2_112197; invoke(t271358, NM(204), SITE(178238), nullptr, uint32_t(0)); });
}
(void)({ double t271360 = j_112266; ({ const Value t271359 = i_112269; put(at19_112226, Value(t271360), t271359); t271359; }); });
(void)({ double t271362 = j_112266; ({ const Value t271361 = e_112270; put(fk_112227, Value(t271362), t271361); t271361; }); });
}
} }
}
if (truthy(({ Value t271364; t271364 = ({ const Value t271365 = get(self, NM(234), SITE(178239)); if (t271365.none()) goto L271363; get(t271365, NM(1915), SITE(178240)); }); L271363: t271364; }))) {
(void)({ const Value t271366 = self; ({ const Value t271367[] = {c2_112197, Value(1.0)}; invoke(t271366, NM(1622), SITE(178241), t271367, uint32_t(2)); }); });
}
for (Walk t271368(P15_112224); t271368.next();) { Value q2_112308 = t271368.now();
for (Walk t271369(get(q2_112308, NM(1920), SITE(178242))); t271369.next();) { Value e_112309 = t271369.now();
{
Value x_112310 = ({ Value t271370 = get(e_112309, NM(481), SITE(178243)); f19522(t271370, get(e_112309, NM(473), SITE(178244)), x02_112208, s2_112202, sc_112209, m3_112195); });
if ((less(x_112310, Value((num(get(box11_112198, NM(7), SITE(178245))) - 90.0)), 0) || less(x_112310, add(right3_112199, Value(90.0)), 1))) {
continue;
}
for (Walk t271371(({ const Value t271373[] = {e_112309, now5_112214, ({ const Value t271374 = get(here3_112201, NM(505), SITE(178246)); truthy(t271374) ? t271374 : Value(0.0); })}; call(G.puffs3_4413, undefined, t271373, uint32_t(3)); })); t271371.next();) { const Value t271372 = listOf(t271371.now()); Value dx_112311 = element(t271372, 0.0); Value y_112312 = element(t271372, 1.0); Value r4_112313 = element(t271372, 2.0); Value a2_112314 = element(t271372, 3.0);
(void)({ Value t271378 = add(x_112310, Value((num(dx_112311) * f19521(get(e_112309, NM(473), SITE(178247)), m3_112195)))); double t271379 = f19523(y_112312, get(e_112309, NM(473), SITE(178248)), foot8_112193, lift6_112207, sc_112209, m3_112195); double t271380 = (num(r4_112313) * f19521(get(e_112309, NM(473), SITE(178249)), m3_112195)); double t271381 = (num(r4_112313) * f19521(get(e_112309, NM(473), SITE(178250)), m3_112195)); f2046(c2_112197, t271378, Value(t271379), Value(t271380), Value(t271381), ({ const Value t271375[] = {({ const Value t271376 = L5_112200; ({ const Value t271377[] = {get(e_112309, NM(186), SITE(178251))}; invoke(t271376, NM(193), SITE(178252), t271377, uint32_t(1)); }); }), get(e_112309, NM(186), SITE(178253)), Value((0.1 * num(lit8_112203)))}; call(G.mixc3_2579, undefined, t271375, uint32_t(3)); }), a2_112314); });
}
}
}
}
(void)({ const Value t271382 = Value(array()); set(self, NM(1932), t271382, SITE(178254)); t271382; });
(void)({ const Value t271383 = Value(array()); set(self, NM(743), t271383, SITE(178255)); t271383; });
for (Walk t271384(P15_112224); t271384.next();) { Value q2_112315 = t271384.now();
for (Walk t271385(get(q2_112315, NM(197), SITE(178256))); t271385.next();) { Value e_112316 = t271385.now();
{
Value x_112317 = ({ Value t271386 = get(e_112316, NM(481), SITE(178257)); f19522(t271386, get(e_112316, NM(473), SITE(178258)), x02_112208, s2_112202, sc_112209, m3_112195); });
if ((less(x_112317, Value((num(get(box11_112198, NM(7), SITE(178259))) - 40.0)), 1) && less(x_112317, add(right3_112199, Value(40.0)), 0))) {
(void)({ const Value t271387 = (truthy(get(e_112316, NM(589), SITE(178262))) ? get(self, NM(743), SITE(178260)) : get(self, NM(1932), SITE(178261))); ({ const Value t271388[] = {listed({x_112317, Value(({ Value t271389 = get(e_112316, NM(8), SITE(178263)); f19523(t271389, get(e_112316, NM(473), SITE(178264)), foot8_112193, lift6_112207, sc_112209, m3_112195); })), e_112316})}; invoke(t271387, NM(2), SITE(178265), t271388, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_112205, NM(491), SITE(178266)))) {
{
for (Walk t271390(get(self, NM(1932), SITE(178267))); t271390.next();) { const Value t271391 = listOf(t271390.now()); Value x_112318 = element(t271391, 0.0); Value y_112319 = element(t271391, 1.0); Value e_112320 = element(t271391, 2.0);
if (truthy(({ Value t271393; t271393 = ({ const Value t271394 = get(e_112320, NM(147), SITE(178268)); if (t271394.none()) goto L271392; get(t271394, NM(228), SITE(178269)); }); L271392: t271393; }))) {
{
double d_112321 = (num(m3_112195) * 0.5);
(void)({ const Value t271396 = ({ const Value t271395[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2578, undefined, t271395, uint32_t(1)); }); set(c2_112197, NM(27), t271396, SITE(178270)); t271396; });
(void)({ const Value t271397 = c2_112197; ({ const Value t271398[] = {Value((num(x_112318) - (1.5 * num(m3_112195)))), Value((num(y_112319) - (0.06 * num(m3_112195)))), Value((3.0 * num(m3_112195))), Value(Jmax(1.2, (0.1 * num(m3_112195))))}; invoke(t271397, NM(46), SITE(178271), t271398, uint32_t(4)); }); });
(void)({ double t271401 = (2.4 * num(m3_112195)); f2046(c2_112197, x_112318, y_112319, Value(t271401), Value(d_112321), ({ const Value t271399 = get(e_112320, NM(186), SITE(178272)); ({ const Value t271400[] = {Value(function(w19537, "", 1, {}, 2))}; invoke(t271399, NM(16), SITE(178273), t271400, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_112203, Value(0.04), 1)) {
for (Walk t271402(get(self, NM(743), SITE(178274))); t271402.next();) { const Value t271403 = listOf(t271402.now()); Value x_112323 = element(t271403, 0.0); Value y_112324 = element(t271403, 1.0); Value e_112325 = element(t271403, 2.0);
(void)({ double t271406 = ((num(get(e_112325, NM(61), SITE(178275))) * num(m3_112195)) * 1.1); double t271407 = ((num(get(e_112325, NM(61), SITE(178276))) * num(m3_112195)) * 0.7); Value t271408 = ({ const Value t271404 = get(e_112325, NM(186), SITE(178277)); ({ const Value t271405[] = {Value(function(w19538, "", 1, {}, 2))}; invoke(t271404, NM(16), SITE(178278), t271405, uint32_t(1)); }); }); f2046(c2_112197, x_112323, y_112324, Value(t271406), Value(t271407), t271408, Value((((0.34 * num(get(e_112325, NM(60), SITE(178279)))) * num(lit8_112203)) * 2.0))); });
}
}
return undefined;
}
// constructor 166321
Value w19663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272993 = 0.0; set(self, NM(1632), Value(t272993), SITE(179792)); t272993; });
(void)({ const Value t272995 = ({ const Value t272994 = null; set(self, NM(220), t272994, SITE(179793)); t272994; }); set(self, NM(1291), t272995, SITE(179794)); t272995; });
(void)({ const Value t272996 = ({ 0.0; undefined; }); set(self, NM(1313), t272996, SITE(179795)); t272996; });
return self;
}
// block 167209
Value w19728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113312 = c[0]; Value side8_113313 = c[1]; Value T6_113314 = c[2]; 
if (!truthy(({ Value t274066; t274066 = ({ const Value t274067 = get(T6_113314, NM(518), SITE(180813)); if (t274067.none()) goto L274065; get(t274067, NM(1156), SITE(180814)); }); L274065: t274066; }))) {
return null;
}
Value M7_113315 = get(self, NM(2953), SITE(180815)); double k_113316 = ({ double t274068 = (std::floor((num(s2_113312) / 4.0)) * 2.0); (t274068 + (less(side8_113313, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4222), SITE(180816)), T6_113314) || less(get(M7_113315, NM(111), SITE(180817)), Value(800.0), 1))) {
{
(void)({ const Value t274069 = M7_113315; invoke(t274069, NM(478), SITE(180818), nullptr, uint32_t(0)); });
(void)({ const Value t274070 = T6_113314; set(self, NM(4222), t274070, SITE(180819)); t274070; });
}
}
Value b_113317 = ({ const Value t274071 = M7_113315; ({ const Value t274072[] = {Value(k_113316)}; invoke(t274071, NM(75), SITE(180820), t274072, uint32_t(1)); }); });
if (({ Value t274073 = b_113317; equal(t274073, ({ 0.0; undefined; })); })) {
(void)({ const Value t274074 = M7_113315; ({ const Value t274075[] = {Value(k_113316), (b_113317 = ({ const Value t274076 = get(T6_113314, NM(518), SITE(180821)); ({ const Value t274077[] = {Value(((std::floor((num(s2_113312) / 4.0)) * 4.0) + 2.0)), side8_113313}; invoke(t274076, NM(1156), SITE(180822), t274077, uint32_t(2)); }); }))}; invoke(t274074, NM(76), SITE(180823), t274075, uint32_t(2)); }); });
}
return b_113317;
}
// constructor 169321
Value w19927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_114183 = c[0]; 
Value b_114184 = ({ const Value t277558 = (instanceOf(bytes_114183, global(NM(77), SITE(184778))) ? bytes_114183 : ({ const Value t277557[] = {bytes_114183}; construct(global(NM(77), SITE(184777)), t277557, uint32_t(1)); })); set(self, NM(129), t277558, SITE(184779)); t277558; }); Value Q6_114186 = Value(array()); Value dc_114187 = Value(array()); Value ac_114188 = Value(array());
(void)({ const double t277560 = ({ const double t277559 = 0.0; set(self, NM(140), Value(t277559), SITE(184780)); t277559; }); set(self, NM(4), Value(t277560), SITE(184781)); t277560; });
(void)({ const Value t277561 = Value(array()); set(self, NM(1946), t277561, SITE(184782)); t277561; });
(void)({ const double t277562 = 0.0; set(self, NM(1502), Value(t277562), SITE(184783)); t277562; });
(void)({ const double t277563 = 0.0; set(self, NM(49), Value(t277563), SITE(184784)); t277563; });
double p_114189 = 2.0; bool there2_114190 = false;
if (!(f19928(0.0, b_114184) == 65496.0)) {
throw Thrown{({ const Value t277564[] = {TX(14782)}; construct(global(NM(1619), SITE(184785)), t277564, uint32_t(1)); })};
}
while (!there2_114190) {
{
if ((({ double t277565 = (p_114189 + 4.0); less(Value(t277565), lengthOf(b_114184, SITE(184786)), 1); }) || !equal(element(b_114184, p_114189), Value(255.0)))) {
throw Thrown{({ const Value t277566[] = {TX(14783)}; construct(global(NM(1619), SITE(184787)), t277566, uint32_t(1)); })};
}
Value m3_114195 = element(b_114184, (p_114189 + 1.0)); double end2_114196 = ({ double t277567 = (p_114189 + 2.0); (t277567 + f19928((p_114189 + 2.0), b_114184)); });
Box* i_114197 = box(Value((p_114189 + 4.0)));
if (equal(m3_114195, Value(219.0))) {
while (less(i_114197->v, Value(end2_114196), 0)) {
{
double wide4_114198 = double(i32(num(element(b_114184, i_114197->v))) >> (u32(4.0) & 31)); double id_114199 = double(i32(num(element(b_114184, i_114197->v))) & i32(15.0)); Value t_114200 = ({ const Value t277568[] = {Value(64.0)}; construct(global(NM(205), SITE(184788)), t277568, uint32_t(1)); });
(i_114197->v = Value((num(i_114197->v) + 1.0)));
{ double k_114201 = 0.0;
for (; (k_114201 < 64.0); (k_114201 = (k_114201 + 1.0))) {
{
Value z_114202 = ({ Value t277570 = G.ZIG_5607; element(t277570, k_114201); }); Value v_114203 = (truthy(wide4_114198) ? Value(f19928(num(i_114197->v), b_114184)) : element(b_114184, i_114197->v));
(void)(i_114197->v = add(i_114197->v, Value((truthy(wide4_114198) ? 2.0 : 1.0))));
(void)({ const double t277574 = (({ double t277573 = (num(v_114203) * num(({ Value t277571 = G.AAN_5608; element(t277571, double(i32(num(z_114202)) >> (u32(3.0) & 31))); }))); (t277573 * num(({ Value t277572 = G.AAN_5608; element(t277572, double(i32(num(z_114202)) & i32(7.0))); }))); }) / 8.0); put(t_114200, z_114202, Value(t277574)); t277574; });
}
} }
(void)({ const Value t277575 = t_114200; put(Q6_114186, Value(id_114199), t277575); t277575; });
}
}
} else {
if (equal(m3_114195, Value(196.0))) {
while (less(i_114197->v, Value(end2_114196), 0)) {
{
double kind3_114204 = double(i32(num(element(b_114184, i_114197->v))) >> (u32(4.0) & 31)); double id_114205 = double(i32(num(element(b_114184, i_114197->v))) & i32(15.0)); Value counts_114206 = Value(array()); Value vals_114207 = Value(array());
(i_114197->v = Value((num(i_114197->v) + 1.0)));
Value n3_114208 = Value(0.0);
{ double k_114209 = 0.0;
for (; (k_114209 < 16.0); (k_114209 = (k_114209 + 1.0))) {
{
(void)({ const Value t277577 = counts_114206; ({ const Value t277578[] = {element(b_114184, i_114197->v)}; invoke(t277577, NM(2), SITE(184789), t277578, uint32_t(1)); }); });
(void)(n3_114208 = ({ Value t277579 = n3_114208; add(t277579, element(b_114184, i_114197->v)); }));
(i_114197->v = Value((num(i_114197->v) + 1.0)));
}
} }
{ double k_114210 = 0.0;
for (; ({ double t277581 = k_114210; less(Value(t277581), n3_114208, 0); }); (k_114210 = (k_114210 + 1.0))) {
{
(void)({ const Value t277582 = vals_114207; ({ const Value t277583[] = {element(b_114184, i_114197->v)}; invoke(t277582, NM(2), SITE(184790), t277583, uint32_t(1)); }); });
(i_114197->v = Value((num(i_114197->v) + 1.0)));
}
} }
(void)({ const Value t277584 = f5536(counts_114206, vals_114207); put((truthy(kind3_114204) ? ac_114188 : dc_114187), Value(id_114205), t277584); t277584; });
}
}
} else {
if ((equal(m3_114195, Value(192.0)) || equal(m3_114195, Value(193.0)))) {
{
(void)({ const double t277585 = f19928(num(add(i_114197->v, Value(1.0))), b_114184); set(self, NM(140), Value(t277585), SITE(184791)); t277585; });
(void)({ const double t277586 = f19928(num(add(i_114197->v, Value(3.0))), b_114184); set(self, NM(4), Value(t277586), SITE(184792)); t277586; });
{ double k_114211 = 0.0;
for (; ({ double t277588 = k_114211; less(Value(t277588), element(b_114184, add(i_114197->v, Value(5.0))), 0); }); (k_114211 = (k_114211 + 1.0))) {
{
double a2_114212 = num(({ Value t277589 = add(i_114197->v, Value(6.0)); add(t277589, Value((k_114211 * 3.0))); }));
(void)({ const Value t277590 = get(self, NM(1946), SITE(184793)); ({ const Value t277591[] = {made(SHAPE(2776), {element(b_114184, a2_114212), Value(double(i32(num(element(b_114184, (a2_114212 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_114184, (a2_114212 + 1.0)))) & i32(15.0))), element(Q6_114186, element(b_114184, (a2_114212 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t277590, NM(2), SITE(184794), t277591, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_114195, Value(221.0))) {
{
if (truthy(f19928(num(i_114197->v), b_114184))) {
throw Thrown{({ const Value t277592[] = {TX(14784)}; construct(global(NM(1619), SITE(184795)), t277592, uint32_t(1)); })};
}
}
} else {
if (equal(m3_114195, Value(218.0))) {
{
{ Box* k_114213 = box(Value(0.0));
for (bool t277593 = false;; t277593 = true) { if (t277593) { k_114213 = box(k_114213->v); (k_114213->v = Value((num(k_114213->v) + 1.0)));
 } if (!({ Value t277594 = k_114213->v; less(t277594, element(b_114184, i_114197->v), 0); })) break;
{
Value c3_114214 = ({ const Value t277595 = get(self, NM(1946), SITE(184796)); ({ const Value t277596[] = {Value(function(w19929, "", 1, {b_114184, Value(reinterpret_cast<uint64_t>(i_114197), 0), Value(reinterpret_cast<uint64_t>(k_114213), 0)}, 2))}; invoke(t277595, NM(208), SITE(184797), t277596, uint32_t(1)); }); }); Value t_114215 = element(b_114184, ({ Value t277597 = add(i_114197->v, Value(2.0)); add(t277597, Value((num(k_114213->v) * 2.0))); }));
(void)({ const Value t277598 = element(dc_114187, double(i32(num(t_114215)) >> (u32(4.0) & 31))); set(c3_114214, NM(4291), t277598, SITE(184798)); t277598; });
(void)({ const Value t277599 = element(ac_114188, double(i32(num(t_114215)) & i32(15.0))); set(c3_114214, NM(3174), t277599, SITE(184799)); t277599; });
}
} }
(void)(there2_114190 = true);
}
} else {
if ((less(m3_114195, Value(193.0), 1) && less(m3_114195, Value(208.0), 0))) {
throw Thrown{({ const Value t277600[] = {TX(14785)}; construct(global(NM(1619), SITE(184800)), t277600, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_114189 = end2_114196);
}
}
(void)({ const double t277601 = p_114189; set(self, NM(124), Value(t277601), SITE(184801)); t277601; });
(void)({ const double t277602 = 0.0; set(self, NM(3259), Value(t277602), SITE(184802)); t277602; });
(void)({ const double t277603 = 0.0; set(self, NM(126), Value(t277603), SITE(184803)); t277603; });
Value c2_114191 = get(self, NM(1946), SITE(184804)); double H7_114192 = num(({ const Value t277608 = ({ const Value t277604 = global(NM(14), SITE(184805)); ({ Arr* t277605 = array(1); spread(t277605, ({ const Value t277606 = c2_114191; ({ const Value t277607[] = {Value(function(w19930, "", 1, {}, 2))}; invoke(t277606, NM(16), SITE(184806), t277607, uint32_t(1)); }); })); const Value t277605r = invoke(t277604, NM(130), SITE(184807), t277605->a, uint32_t(t277605->n)); keep(t277605); t277605r; }); }); set(self, NM(552), t277608, SITE(184808)); t277608; })); double V5_114193 = num(({ const Value t277613 = ({ const Value t277609 = global(NM(14), SITE(184809)); ({ Arr* t277610 = array(1); spread(t277610, ({ const Value t277611 = c2_114191; ({ const Value t277612[] = {Value(function(w19931, "", 1, {}, 2))}; invoke(t277611, NM(16), SITE(184810), t277612, uint32_t(1)); }); })); const Value t277610r = invoke(t277609, NM(130), SITE(184811), t277610->a, uint32_t(t277610->n)); keep(t277610); t277610r; }); }); set(self, NM(806), t277613, SITE(184812)); t277613; }));
if (((!truthy(get(self, NM(4), SITE(184813))) || !truthy(get(self, NM(140), SITE(184814)))) || (!equal(lengthOf(c2_114191, SITE(184815)), Value(3.0)) && !equal(lengthOf(c2_114191, SITE(184816)), Value(1.0))))) {
throw Thrown{({ const Value t277614[] = {TX(14786)}; construct(global(NM(1619), SITE(184817)), t277614, uint32_t(1)); })};
}
(void)({ const double t277615 = std::ceil((num(get(self, NM(4), SITE(184818))) / (8.0 * H7_114192))); set(self, NM(661), Value(t277615), SITE(184819)); t277615; });
(void)({ const double t277616 = std::ceil((num(get(self, NM(140), SITE(184820))) / (8.0 * V5_114193))); set(self, NM(1009), Value(t277616), SITE(184821)); t277616; });
for (Walk t277617(c2_114191); t277617.next();) { Value q2_114219 = t277617.now();
{
(void)({ const double t277619 = (({ Value t277618 = get(self, NM(661), SITE(184822)); (num(t277618) * num(get(q2_114219, NM(140), SITE(184823)))); }) * 8.0); set(q2_114219, NM(1212), Value(t277619), SITE(184824)); t277619; });
(void)({ const Value t277623 = ({ const Value t277620[] = {Value((({ double t277622 = ({ Value t277621 = get(q2_114219, NM(1212), SITE(184825)); (num(t277621) * num(get(self, NM(1009), SITE(184826)))); }); (t277622 * num(get(q2_114219, NM(296), SITE(184827)))); }) * 8.0))}; construct(global(NM(77), SITE(184828)), t277620, uint32_t(1)); }); set(q2_114219, NM(185), t277623, SITE(184829)); t277623; });
}
}
(void)({ const Value t277626 = ({ const Value t277624[] = {Value((({ Value t277625 = get(self, NM(4), SITE(184830)); (num(t277625) * num(get(self, NM(140), SITE(184831)))); }) * 4.0))}; construct(global(NM(241), SITE(184832)), t277624, uint32_t(1)); }); set(self, NM(235), t277626, SITE(184833)); t277626; });
(void)({ const Value t277628 = ({ const Value t277627[] = {Value(64.0)}; construct(global(NM(205), SITE(184834)), t277627, uint32_t(1)); }); set(self, NM(1156), t277628, SITE(184835)); t277628; });
(void)({ const Value t277630 = ({ const Value t277629[] = {get(self, NM(4), SITE(184836))}; construct(global(NM(1411), SITE(184837)), t277629, uint32_t(1)); }); set(self, NM(1280), t277630, SITE(184838)); t277630; });
(void)({ const Value t277632 = ({ const Value t277631[] = {get(self, NM(4), SITE(184839))}; construct(global(NM(1411), SITE(184840)), t277631, uint32_t(1)); }); set(self, NM(1768), t277632, SITE(184841)); t277632; });
return self;
}
// function 169380
Value w19931(const Call& c) { (void)c;     Value q2_114218 = c[0]; 
return get(q2_114218, NM(296), SITE(184844));
}
// function 170175
Value w20022(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114600 = c.fn->held_()[0];  Value c2_114605 = c[0]; 
return ({ const Value t278597 = self; ({ const Value t278598[] = {p_114600, c2_114605}; invoke(t278597, NM(1757), SITE(185679), t278598, uint32_t(2)); }); });
}
// axis 170184
Value w20023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114608 = c[0]; Value name_114609 = c[1]; Value dt_114610 = c[2]; 
Value v_114611 = ({ const Value t278599 = self; ({ const Value t278600[] = {p_114608, element(get(self, NM(16), SITE(185680)), name_114609)}; invoke(t278599, NM(1757), SITE(185681), t278600, uint32_t(2)); }); });
if ((less(v_114611, Value(0.02), 1) && less(v_114611, Value(0.98), 0))) {
(void)({ const bool t278601 = false; put(get(self, NM(4303), SITE(185682)), name_114609, Value(t278601)); t278601; });
}
(void)(v_114611 = ({ const Value t278602[] = {Value(({ double t278604 = ({ Value t278603 = v_114611; (num(t278603) - num(get(self, NM(2373), SITE(185683)))); }); (t278604 / (1.0 - (num(get(self, NM(2373), SITE(185684))) * 1.6))); }))}; call(G.clamp40_5642, undefined, t278602, uint32_t(1)); }));
if (truthy(element(get(self, NM(4303), SITE(185685)), name_114609))) {
{
Value old3_114612 = ({ const Value t278605 = element(get(self, NM(296), SITE(185686)), name_114609); truthy(t278605) ? t278605 : Value(0.0); }); double on14_114613 = (less(v_114611, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_114611 = Value((less(Value(on14_114613), old3_114612, 1) ? Jmin(1.0, num(add(old3_114612, Value((num(dt_114610) / 0.16))))) : Jmax(on14_114613, (num(old3_114612) - (num(dt_114610) / 0.09))))));
return v_114611;
}
}
return ({ const Value t278608 = ({ Value t278607 = listed({Value(std::sqrt(num(v_114611))), v_114611, Value(({ Value t278606 = v_114611; (num(t278606) * num(v_114611)); }))}); element(t278607, get(self, NM(722), SITE(185687))); }); !t278608.none() ? t278608 : v_114611; });
}
// function 170245
Value w20035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114635 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_114637 = c[0]; Value i_114638 = c[1]; 
if (truthy(({ const Value t278777 = get(b_114637, NM(3047), SITE(185848)); truthy(t278777) ? t278777 : Value(({ Value t278776 = get(b_114637, NM(114), SITE(185849)); less(t278776, Value(G.ON2_5641), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(456), SITE(185850)), NM(129), SITE(185851)), i_114638))) {
(void)({ Value t278778 = hit3_114635->v; if (!truthy(t278778)) { t278778 = add(TX(74), i_114638); hit3_114635->v = t278778; } t278778; });
}
}
} else {
(void)({ const bool t278779 = false; put(get(get(self, NM(456), SITE(185852)), NM(129), SITE(185853)), i_114638, Value(t278779)); t278779; });
}
return undefined;
}
// function 171710
Value w20140(const Call& c) { (void)c;     const Value t280391 = listOf(c[0]); Value i_115123 = element(t280391, 0.0); Value v_115124 = element(t280391, 1.0); 
return listed({i_115123, element(v_115124, 0.0)});
}
// function 171749
Value w20142(const Call& c) { (void)c;     Value n3_115126 = c[0]; Value x_115127 = c[1]; 
return add(n3_115126, get(x_115127, NM(718), SITE(187631)));
}
// then 172508
Value w20228(const Call& c) { Globals& G = *now_; (void)c;     Value x_115203 = c[0]; Value k_115204 = c[1]; 
return (equal(k_115204, TX(2681)) ? listed({listed({TX(14976), TX(15249), TX(15250)}), listed({TX(2), TX(15251)})}) : (equal(k_115204, TX(13598)) ? listed({listed({TX(3160), TX(15252), TX(2581)}), listed({TX(2), TX(15253)})}) : listed({listed({TX(2), TX(15254)}), listed({TX(14976), TX(15255), TX(15256)}), listed({TX(3161), TX(15257), TX(15258)}), listed({TX(248), TX(3245)}), listed({TX(2), TX(15259)}), listed({TX(2), TX(15260)}), listed({TX(2), TX(15261)}), listed({TX(2), glue({({ const Value t280432[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280432, uint32_t(1)); }), TX(15262)})})})));
}
// lines 172989
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value x_115346 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_115346, NM(116), SITE(187898)), NM(2210), SITE(187899)), TX(3234)) ? TX(15814) : (truthy(({ const Value t280549[] = {x_115346}; call(G.told3_5713, undefined, t280549, uint32_t(1)); })) ? TX(15815) : TX(15816)))}), listed({TX(3235), TX(15817), TX(15818)}), listed({TX(2), (truthy(get(get(x_115346, NM(116), SITE(187900)), NM(4342), SITE(187901))) ? TX(15819) : TX(15820))}), listed({TX(2679), (equal(get(get(x_115346, NM(116), SITE(187904)), NM(4342), SITE(187905)), TX(3992)) ? TX(15821) : (equal(get(get(x_115346, NM(116), SITE(187902)), NM(4342), SITE(187903)), TX(15493)) ? TX(15822) : TX(15823))), TX(15824)})});
}
// between5 173629
Value w20453(const Call& c) { (void)c;     Value s2_115433 = c[0]; Value a2_115434 = c[1]; Value b_115435 = c[2]; 
return add(a2_115434, Value(({ double t280626 = (num(b_115435) - num(a2_115434)); (t280626 * f5764(s2_115433)); })));
}
// function 174016
Value w20538(const Call& c) { (void)c;   const Value id_115610 = c.fn->held_()[0];  Value c2_115611 = c[0]; 
return Value(({ Value t280913 = get(c2_115611, NM(80), SITE(188231)); equal(t280913, Value(num(id_115610))); }));
}
// nameOf2 174060
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115621 = c[0]; Value id_115622 = c[1]; 
return ({ const Value t280936 = ({ Value t280934; t280934 = ({ const Value t280935 = element(G.RIVALS_5820, id_115622); if (t280935.none()) goto L280933; get(t280935, NM(126), SITE(188246)); }); L280933: t280934; }); truthy(t280936) ? t280936 : id_115622; });
}
// ok 174556
Value w20627(const Call& c) { (void)c;      
return Value(true);
}
// title 174557
Value w20631(const Call& c) { (void)c;      
return TX(15985);
}
// winter 175488
Value w20799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116086 = c[0]; Value k_116087 = c[1]; 
(void)({ const Value t282468[] = {({ const Value t282469 = get(s2_116086, NM(159), SITE(189407)); !truthy(t282469) ? t282469 : Value(!truthy(get(s2_116086, NM(2222), SITE(189408)))); }), TX(16236)}; call(G.need2_5943, undefined, t282468, uint32_t(2)); });
(void)f5955(s2_116086, k_116087);
return undefined;
}
// go 176638
Value w20880(const Call& c) { (void)c;     Value label2_116247 = c[0]; Value to2_116248 = c[1]; Value t282773 = c[2]; if (t282773.undef()) t282773 = Value(object()); Value x_116249 = t282773; 
return ({ Obj* t282774 = object(4); t282774->put(NM(2184), label2_116247); t282774->put(NM(428), to2_116248); t282774->put(NM(717), TX(2)); copyInto(t282774, x_116249); Value{t282774}; });
}
// function 176669
Value w20893(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116263 = c.fn->held_()[0];  Value o_116274 = c[0]; Value k_116275 = c[1]; 
return ({ const Value t282929[] = {({ const Value t282930[] = {get(o_116274, NM(1633), SITE(189874))}; call(G.cap3_5830, undefined, t282930, uint32_t(1)); }), listed({TX(16329), k_116275}), made(SHAPE(2853), {get(o_116274, NM(145), SITE(189875)), glue({get(o_116274, NM(39), SITE(189876)), TX(16136), get(o_116274, NM(1091), SITE(189877)), TX(16330), ({ const Value t282931[] = {Value(({ Value t282932 = get(o_116274, NM(1085), SITE(189878)); (num(t282932) - num(get(o_116274, NM(145), SITE(189879)))); }))}; call(G.money_5756, undefined, t282931, uint32_t(1)); }), TX(16331)}), (less(lengthOf(get(s2_116263, NM(2160), SITE(189880)), SITE(189881)), Value(2.0), 3) ? TX(16131) : TX(2))})}; call(G.ch_6013, undefined, t282929, uint32_t(3)); });
}
// function 176672
Value w20895(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116263 = c.fn->held_()[0]; const Value refs_116267 = c.fn->held_()[1];  Value x_116281 = c[0]; 
return ({ const Value t282933[] = {get(get(x_116281, NM(779), SITE(189884)), NM(91), SITE(189885)), listed({TX(3933), get(x_116281, NM(152), SITE(189886))}), made(SHAPE(2854), {({ const Value t282935 = glue({get(get(x_116281, NM(779), SITE(189887)), NM(39), SITE(189888)), TX(67), ({ const Value t282934[] = {get(x_116281, NM(779), SITE(189889)), s2_116263}; call(G.paid_6018, undefined, t282934, uint32_t(2)); })}); invoke(t282935, NM(328), SITE(189890), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t282936 = global(NM(14), SITE(189891)); ({ Arr* t282937 = array(1); spread(t282937, ({ Arr* t282938 = array(2); spread(t282938, ({ const Value t282943 = ({ const Value t282941 = ({ const Value t282939 = refs_116267; ({ const Value t282940[] = {Value(function(w20896, "", 1, {s2_116263, x_116281}, 2))}; invoke(t282939, NM(16), SITE(189892), t282940, uint32_t(1)); }); }); ({ const Value t282942[] = {Value(function(w20897, "", 1, {}, 2))}; invoke(t282941, NM(70), SITE(189893), t282942, uint32_t(1)); }); }); ({ const Value t282944[] = {Value(function(w20898, "", 1, {}, 2))}; invoke(t282943, NM(16), SITE(189894), t282944, uint32_t(1)); }); })); t282938->push(Value((truthy(get(get(x_116281, NM(779), SITE(189895)), NM(1128), SITE(189896))) ? 0.0 : 1000000000.0))); Value{t282938}; })); const Value t282937r = invoke(t282936, NM(134), SITE(189897), t282937->a, uint32_t(t282937->n)); keep(t282937); t282937r; }); })), 1000000000.0))})}; call(G.go_6014, undefined, t282933, uint32_t(3)); });
}
// function 176828
Value w20991(const Call& c) { (void)c;   const Value c2_116465 = c.fn->held_()[0]; const Value now5_116466 = c.fn->held_()[1]; const Value s2_116463 = c.fn->held_()[2];  Value p_116470 = c[0]; Value n3_116471 = c[1]; 
return f20990(n3_116471, get(p_116470, NM(126), SITE(190861)), c2_116465, now5_116466, s2_116463);
}
// function 176828
Value w20993(const Call& c) { (void)c;   const Value c2_116465 = c.fn->held_()[0]; const Value now5_116466 = c.fn->held_()[1]; const Value s2_116463 = c.fn->held_()[2];  Value p_116474 = c[0]; 
return ({ Value t283920 = get(p_116474, NM(186), SITE(190863)); f20990(t283920, get(p_116474, NM(126), SITE(190864)), c2_116465, now5_116466, s2_116463); });
}
// race 176944
Value w21058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116580 = c[0]; const Value t284229 = c[1]; needObject(t284229); Value began_116581 = get(t284229, NM(3077), SITE(191196)); Value done2_116582 = get(t284229, NM(862), SITE(191197)); Value home2_116583 = get(t284229, NM(690), SITE(191198)); 
const Value t284230 = get(self, NM(3876), SITE(191199)); needObject(t284230); Value S44_116584 = get(t284230, NM(863), SITE(191200)); Value applyCar2_116585 = get(t284230, NM(3972), SITE(191201)); Value go4_116586 = get(t284230, NM(1136), SITE(191202)); Value l_116587 = ({ const Value t284232 = ({ Value t284231 = G.LEVELS3_4808; element(t284231, get(run9_116580, NM(677), SITE(191203))); }); truthy(t284232) ? t284232 : element(G.LEVELS3_4808, 1.0); });
(void)({ const Value t284233 = self; ({ const Value t284234[] = {made(SHAPE(2915), {run9_116580, get(run9_116580, NM(1146), SITE(191204)), began_116581, done2_116582, home2_116583})}; invoke(t284233, NM(137), SITE(191205), t284234, uint32_t(1)); }); });
(void)({ const Value t284235 = get(run9_116580, NM(1458), SITE(191206)); set(S44_116584, NM(1458), t284235, SITE(191207)); t284235; });
(void)({ const Value t284236 = get(run9_116580, NM(677), SITE(191208)); set(S44_116584, NM(677), t284236, SITE(191209)); t284236; });
(void)({ const double t284237 = double(equal(get(run9_116580, NM(500), SITE(191210)), TX(3655))); set(S44_116584, NM(1895), Value(t284237), SITE(191211)); t284237; });
(void)({ const Value t284243 = ({ Obj* t284238 = object(7); copyInto(t284238, get(l_116587, NM(76), SITE(191212))); t284238->put(NM(488), get(get(S44_116584, NM(2548), SITE(191213)), NM(488), SITE(191214))); t284238->put(NM(63), get(get(S44_116584, NM(2548), SITE(191215)), NM(63), SITE(191216))); t284238->put(NM(189), get(get(S44_116584, NM(2548), SITE(191217)), NM(189), SITE(191218))); copyInto(t284238, ({ const Value t284239 = global(NM(50), SITE(191219)); ({ const Value t284240[] = {({ const Value t284241 = G.TASTE_4807; ({ const Value t284242[] = {Value(function(w21059, "", 1, {S44_116584}, 2))}; invoke(t284241, NM(16), SITE(191220), t284242, uint32_t(1)); }); })}; invoke(t284239, NM(1388), SITE(191221), t284240, uint32_t(1)); }); })); t284238->put(NM(2549), Value(2.0)); t284238->put(NM(2359), Value(1.0)); Value{t284238}; }); set(S44_116584, NM(2548), t284243, SITE(191222)); t284243; });
(void)({ const Value t284244 = self; ({ const Value t284245[] = {run9_116580}; invoke(t284244, NM(1145), SITE(191223), t284245, uint32_t(1)); }); });
(void)({ Value t284251 = get(S44_116584, NM(654), SITE(191227)); ({ const double t284250 = (truthy(get(run9_116580, NM(177), SITE(191226))) ? 62.0 : Jmax(40.0, ({ double t284249 = G.ROOM16_6031; (t284249 + ({ double t284248 = ({ Value t284247 = ({ const Value t284246 = get(self, NM(2540), SITE(191224)); truthy(t284246) ? t284246 : Value(80.0); }); (num(t284247) - G.ROOM16_6031); }); (t284248 * std::exp(((-num(get(run9_116580, NM(2370), SITE(191225)))) / 15.0))); })); }))); set(t284251, NM(2540), Value(t284250), SITE(191228)); t284250; }); });
(void)({ const Value t284252 = TX(52); set(S44_116584, NM(1230), t284252, SITE(191229)); t284252; });
(void)({ const Value t284253[] = {TX(52)}; call(go4_116586, undefined, t284253, uint32_t(1)); });
(void)call(applyCar2_116585, undefined, nullptr, uint32_t(0));
(void)({ const bool t284254 = true; set(get(S44_116584, NM(654), SITE(191230)), NM(220), Value(t284254), SITE(191231)); t284254; });
(void)({ const Value t284255 = get(self, NM(3876), SITE(191232)); ({ const Value t284256[] = {get(run9_116580, NM(467), SITE(191233)), get(S44_116584, NM(532), SITE(191234)), ({ Value t284258; t284258 = ({ const Value t284259 = get(run9_116580, NM(2211), SITE(191235)); if (t284259.none()) goto L284257; get(t284259, NM(532), SITE(191236)); }); L284257: t284258; })}; invoke(t284255, NM(2356), SITE(191237), t284256, uint32_t(3)); }); });
return undefined;
}
// hear 177274
Value w21108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116753 = c[0]; Value broke_116754 = c[1]; Value hand7_116755 = c[2]; 
const Value t284794 = get(self, NM(3876), SITE(191964)); needObject(t284794); Value S44_116756 = get(t284794, NM(863), SITE(191965)); Value host5_116757 = get(t284794, NM(2428), SITE(191966));
if (!truthy(car3_116753)) {
return ({ const Value t284795 = self; invoke(t284795, NM(2349), SITE(191967), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_116756, NM(654), SITE(191968)))) {
return undefined;
}
if (!truthy(get(self, NM(1316), SITE(191969)))) {
(void)({ const Value t284796 = self; ({ const Value t284797[] = {made(SHAPE(2926), {Value(true), car3_116753, Value(true)})}; invoke(t284796, NM(137), SITE(191970), t284797, uint32_t(1)); }); });
}
(void)({ const Value t284798 = car3_116753; set(get(S44_116756, NM(654), SITE(191971)), NM(1146), t284798, SITE(191972)); t284798; });
(void)({ const Value t284799 = get(car3_116753, NM(532), SITE(191973)); set(S44_116756, NM(532), t284799, SITE(191974)); t284799; });
(void)({ const Value t284800 = ({ 0.0; undefined; }); set(S44_116756, NM(2542), t284800, SITE(191975)); t284800; });
(void)({ const Value t284801 = TX(2387); set(S44_116756, NM(1230), t284801, SITE(191976)); t284801; });
if (truthy(hand7_116755)) {
(void)({ const Value t284803 = ({ Obj* t284802 = object(2); copyInto(t284802, get(S44_116756, NM(2548), SITE(191977))); t284802->put(NM(743), Value(2.0)); Value{t284802}; }); set(S44_116756, NM(2548), t284803, SITE(191978)); t284803; });
}
(void)({ const Value t284804 = get(self, NM(3876), SITE(191979)); invoke(t284804, NM(3972), SITE(191980), nullptr, uint32_t(0)); });
(void)({ const Value t284805[] = {get(self, NM(221), SITE(191982))}; call(global(NM(2556), SITE(191981)), undefined, t284805, uint32_t(1)); });
(void)({ const Value t284806 = host5_116757; ({ const Value t284807[] = {TX(2824), made(SHAPE(107), {Value(true)})}; invoke(t284806, NM(2539), SITE(191983), t284807, uint32_t(2)); }); });
if (truthy(hand7_116755)) {
{
(void)({ const Value t284808 = host5_116757; ({ const Value t284809[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t284808, NM(2539), SITE(191984), t284809, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_116758 = ({ const Value t284810 = global(NM(218), SITE(191985)); invoke(t284810, NM(219), SITE(191986), nullptr, uint32_t(0)); });
(void)({ const Value t284811 = host5_116757; ({ const Value t284812[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t284811, NM(2539), SITE(191987), t284812, uint32_t(2)); }); });
(void)({ const Value t284813[] = {Value(function(w21109, "", 0, {host5_116757, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(191988)), undefined, t284813, uint32_t(2)); });
(void)({ const Value t284815 = ({ const Value t284814[] = {Value(function(w21110, "", 0, {host5_116757, t0_116758, broke_116754, S44_116756, car3_116753, self}, 2)), Value(60.0)}; call(global(NM(2559), SITE(191989)), undefined, t284814, uint32_t(2)); }); set(self, NM(221), t284815, SITE(191990)); t284815; });
return undefined;
}
// function 177930
Value w21163(const Call& c) { (void)c;   const double L5_116834 = num(c.fn->held_()[0]); const Value c2_116832 = c.fn->held_()[1]; const double a2_116833 = num(c.fn->held_()[2]);  Value p_116837 = c[0]; 
return ({ const Value t284999 = p_116837; ({ const Value t285000[] = {Value(0.0), Value(0.0), Value(function(w21164, "", 1, {Value(L5_116834), c2_116832}, 2)), Value(a2_116833)}; invoke(t284999, NM(638), SITE(192207), t285000, uint32_t(4)); }); });
}
// Hall 177962
Value w21170(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6068;
}
// draw 177988
Value w21179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116858 = c[0]; Value V5_116859 = c[1]; Value t285044 = c[2]; if (t285044.undef()) t285044 = Value(object()); Value s2_116860 = t285044; 
if (truthy(get(s2_116860, NM(1804), SITE(192259)))) {
return ({ const Value t285045 = self; ({ const Value t285046[] = {x_116858, V5_116859, s2_116860}; invoke(t285045, NM(3864), SITE(192260), t285046, uint32_t(3)); }); });
}
Value sc_116861 = get(self, NM(1254), SITE(192261)); Value v_116862 = ({ Obj* t285047 = object(2); copyInto(t285047, V5_116859); t285047->put(NM(8), Value(({ Value t285050 = get(V5_116859, NM(8), SITE(192262)); (num(t285050) - ({ Value t285049 = ({ const Value t285048 = get(s2_116860, NM(145), SITE(192263)); truthy(t285048) ? t285048 : Value(0.0); }); (num(t285049) * num(get(V5_116859, NM(152), SITE(192264)))); })); }))); Value{t285047}; }); Value k_116863 = get(V5_116859, NM(152), SITE(192265)); Value i_116864 = get(self, NM(532), SITE(192266)); Value L5_116865 = get(sc_116861, NM(1082), SITE(192267));
(void)({ const Value t285051 = get(get(sc_116861, NM(3464), SITE(192268)), NM(166), SITE(192269)); set(sc_116861, NM(166), t285051, SITE(192270)); t285051; });
(void)({ const Value t285053 = ({ const Value t285052 = get(s2_116860, NM(482), SITE(192271)); truthy(t285052) ? t285052 : Value(0.0); }); set(sc_116861, NM(482), t285053, SITE(192272)); t285053; });
(void)({ const Value t285054 = null; set(sc_116861, NM(2270), t285054, SITE(192273)); t285054; });
(void)({ const Value t285056 = (truthy(get(s2_116860, NM(294), SITE(192275))) ? Value(0.0) : ({ const Value t285055 = get(s2_116860, NM(164), SITE(192274)); truthy(t285055) ? t285055 : Value(0.0); })); set(sc_116861, NM(164), t285056, SITE(192276)); t285056; });
(void)({ const Value t285058 = ({ const Value t285057 = get(s2_116860, NM(1083), SITE(192277)); truthy(t285057) ? t285057 : Value(0.0); }); set(sc_116861, NM(3771), t285058, SITE(192278)); t285058; });
(void)({ Value t285060 = get(sc_116861, NM(2040), SITE(192280)); ({ const bool t285059 = !!truthy(get(s2_116860, NM(362), SITE(192279))); set(t285060, NM(362), Value(t285059), SITE(192281)); t285059; }); });
(void)({ const bool t285061 = equal(get(s2_116860, NM(362), SITE(192282)), Value(2.0)); set(sc_116861, NM(281), Value(t285061), SITE(192283)); t285061; });
(void)({ Value t285064 = get(sc_116861, NM(2040), SITE(192285)); ({ const Value t285063 = ({ const Value t285062 = get(s2_116860, NM(380), SITE(192284)); truthy(t285062) ? t285062 : Value(0.0); }); set(t285064, NM(380), t285063, SITE(192286)); t285063; }); });
(void)({ Value t285067 = get(sc_116861, NM(2040), SITE(192288)); ({ const Value t285066 = ({ const Value t285065 = get(s2_116860, NM(3759), SITE(192287)); truthy(t285065) ? t285065 : Value(0.0); }); set(t285067, NM(3759), t285066, SITE(192289)); t285066; }); });
(void)({ Value t285070 = get(sc_116861, NM(2040), SITE(192291)); ({ const Value t285069 = ({ const Value t285068 = get(s2_116860, NM(710), SITE(192290)); truthy(t285068) ? t285068 : Value(0.0); }); set(t285070, NM(710), t285069, SITE(192292)); t285069; }); });
(void)({ Value t285073 = get(sc_116861, NM(2040), SITE(192294)); ({ const Value t285072 = ({ const Value t285071 = get(s2_116860, NM(2450), SITE(192293)); truthy(t285071) ? t285071 : Value(0.0); }); set(t285073, NM(2450), t285072, SITE(192295)); t285072; }); });
(void)({ Value t285076 = get(sc_116861, NM(2040), SITE(192297)); ({ const Value t285075 = ({ const Value t285074 = get(s2_116860, NM(374), SITE(192296)); truthy(t285074) ? t285074 : Value(0.0); }); set(t285076, NM(374), t285075, SITE(192298)); t285075; }); });
(void)({ const double t285077 = 1.0; set(sc_116861, NM(677), Value(t285077), SITE(192299)); t285077; });
(void)({ const bool t285078 = !!truthy(get(s2_116860, NM(294), SITE(192300))); set(sc_116861, NM(3831), Value(t285078), SITE(192301)); t285078; });
(void)({ const bool t285079 = !!truthy(get(s2_116860, NM(172), SITE(192302))); set(sc_116861, NM(172), Value(t285079), SITE(192303)); t285079; });
(void)({ const Value t285080 = sc_116861; ({ const Value t285081[] = {x_116858, v_116862, made(SHAPE(2931), {({ const Value t285082[] = {i_116864, get(self, NM(1232), SITE(192304))}; call(G.paintOf_378, undefined, t285082, uint32_t(2)); }), get(s2_116860, NM(442), SITE(192305)), get(s2_116860, NM(430), SITE(192306)), Value(!!truthy(get(s2_116860, NM(98), SITE(192307)))), ({ const Value t285083 = get(s2_116860, NM(448), SITE(192308)); truthy(t285083) ? t285083 : Value(0.0); }), ({ const Value t285085 = ({ const Value t285084 = get(s2_116860, NM(698), SITE(192309)); !t285084.none() ? t285084 : get(s2_116860, NM(374), SITE(192310)); }); !t285085.none() ? t285085 : Value(0.0); })})}; invoke(t285080, NM(1146), SITE(192311), t285081, uint32_t(3)); }); });
(void)({ Value t285089 = get(sc_116861, NM(2069), SITE(192314)); ({ const Value t285088 = ({ Value t285087 = get(sc_116861, NM(2069), SITE(192312)); ({ const Value t285086 = ({ 0.0; undefined; }); set(t285087, NM(430), t285086, SITE(192313)); t285086; }); }); set(t285089, NM(442), t285088, SITE(192315)); t285088; }); });
if (truthy(({ const Value t285090 = get(s2_116860, NM(294), SITE(192316)); !truthy(t285090) ? t285090 : L5_116865; }))) {
{
Value q2_116866 = (truthy(get(get(self, NM(127), SITE(192319)), NM(148), SITE(192320))) ? get(L5_116865, NM(408), SITE(192317)) : get(L5_116865, NM(164), SITE(192318)));
if (less(({ Value t285092; t285092 = ({ const Value t285093 = q2_116866; if (t285093.none()) goto L285091; lengthOf(t285093, SITE(192321)); }); L285091: t285092; }), Value(2.0), 1)) {
{
(void)({ const Value t285094 = x_116858; invoke(t285094, NM(35), SITE(192322), nullptr, uint32_t(0)); });
(void)({ const Value t285096 = ({ const Value t285095 = TX(225); set(x_116858, NM(325), t285095, SITE(192323)); t285095; }); set(x_116858, NM(303), t285096, SITE(192324)); t285096; });
(void)({ const Value t285097 = TX(404); set(x_116858, NM(289), t285097, SITE(192325)); t285097; });
(void)({ const double t285098 = Jmax(2.0, (0.06 * num(k_116863))); set(x_116858, NM(290), Value(t285098), SITE(192326)); t285098; });
(void)({ const Value t285099 = x_116858; invoke(t285099, NM(119), SITE(192327), nullptr, uint32_t(0)); });
(void)({ const Value t285100 = q2_116866; ({ const Value t285101[] = {Value(function(w21180, "", 2, {q2_116866, x_116858, v_116862, sc_116861, k_116863}, 2))}; invoke(t285100, NM(21), SITE(192328), t285101, uint32_t(1)); }); });
(void)({ const Value t285102 = x_116858; invoke(t285102, NM(291), SITE(192329), nullptr, uint32_t(0)); });
(void)({ const Value t285103 = x_116858; invoke(t285103, NM(40), SITE(192330), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t285104 = less(get(s2_116860, NM(470), SITE(192331)), Value(0.01), 1); t285104 ? Value(t285104) : get(s2_116860, NM(146), SITE(192332)); }))) {
(void)({ const Value t285105 = self; ({ const Value t285106[] = {x_116858, v_116862, k_116863, s2_116860}; invoke(t285105, NM(1197), SITE(192333), t285106, uint32_t(4)); }); });
}
if (truthy(get(s2_116860, NM(442), SITE(192334)))) {
{
Value p_116869 = ({ const Value t285107[] = {x_116858, k_116863}; construct(G.Pen2_2429, t285107, uint32_t(2)); });
for (Walk t285108(get(s2_116860, NM(442), SITE(192335))); t285108.next();) { Value n3_116870 = t285108.now();
{
Value w_116871 = element(get(element(G.ART2_708, i_116864), NM(236), SITE(192336)), n3_116870);
(void)({ const Value t285109 = p_116869; ({ const Value t285110[] = {({ const Value t285111 = v_116862; ({ const Value t285112[] = {({ Value t285113 = get(w_116871, NM(7), SITE(192337)); add(t285113, get(sc_116861, NM(321), SITE(192338))); })}; invoke(t285111, NM(481), SITE(192339), t285112, uint32_t(1)); }); }), Value(({ Value t285114 = get(v_116862, NM(8), SITE(192340)); (num(t285114) - (num(get(w_116871, NM(8), SITE(192341))) * num(k_116863))); })), Value(function(w21181, "", 1, {w_116871, i_116864, s2_116860, n3_116870, self}, 2))}; invoke(t285109, NM(81), SITE(192342), t285110, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// weeks 179441
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117369 = c[0]; Value s2_117370 = c[1]; Value L5_117371 = c[2]; 
return made(SHAPE(2939), {Value((1.0 + Jmod(num(s2_117370), 5.0))), Value(Jmod(num(s2_117370), num(lengthOf(G.SAID_6133, SITE(193269))))), Value(Jmod(((num(s2_117370) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_117370), 20.0))), Value((1.0 + Jmod(num(s2_117370), 14.0))), ({ Value t286326 = listed({TX(2), TX(16942), TX(4616), TX(16943), TX(16944), TX(2)}); element(t286326, Jmod(num(s2_117370), 6.0)); })});
}
// function 179678
Value w21418(const Call& c) { (void)c;   const double x_117474 = num(c.fn->held_()[0]);  Value p_117478 = c[0]; 
return ({ const Value t286594 = p_117478; ({ const Value t286595[] = {listed({listed({Value((x_117474 + 0.18)), Value(1.86)}), listed({Value((x_117474 + 0.34)), Value(3.35)})}), TX(4355), Value(0.026)}; invoke(t286594, NM(496), SITE(193476), t286595, uint32_t(3)); }); });
}
// LOW 179766
Value w21453(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6199);
}
// function 180336
Value w21536(const Call& c) { (void)c;     Value c2_117658 = c[0]; 
return Value(!truthy(get(c2_117658, NM(2182), SITE(193890))));
}
// half3 181408
Value w21678(const Call& c) { Globals& G = *now_; (void)c;     Value p_117987 = c[0]; Value t288094 = c[1]; if (t288094.undef()) t288094 = Value(0.5); Value w_117988 = t288094; 
(void)({ const Value t288095 = p_117987; ({ const Value t288096[] = {glue({TX(89), Value(((-num(w_117988)) / 2.0)), TX(12305), Value(((-num(w_117988)) / 2.0)), TX(67), Value((num(w_117988) * 0.5)), TX(17131), Value((num(w_117988) * 0.52)), TX(393), Value((num(w_117988) / 2.0)), TX(67), Value((num(w_117988) * 0.5)), TX(67), Value((num(w_117988) / 2.0)), TX(11870)}), TX(4761), G.INK14_6241, Value(0.01)}; invoke(t288095, NM(473), SITE(194581), t288096, uint32_t(4)); }); });
(void)({ const Value t288097 = p_117987; ({ const Value t288098[] = {glue({TX(89), Value(((-num(w_117988)) / 2.0)), TX(12305), Value(((-num(w_117988)) / 2.0)), TX(67), Value((num(w_117988) * 0.5)), TX(17131), Value((num(w_117988) * 0.52))}), Value(0.0), TX(4382), Value(0.02)}; invoke(t288097, NM(473), SITE(194582), t288098, uint32_t(4)); }); });
for (Walk t288099(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t288099.next();) { const Value t288100 = listOf(t288099.now()); Value a2_117989 = element(t288100, 0.0); Value b_117990 = element(t288100, 1.0); Value r4_117991 = element(t288100, 2.0);
(void)({ const Value t288101 = p_117987; ({ const Value t288102[] = {Value(((num(a2_117989) * num(w_117988)) * 2.0)), Value(((num(b_117990) * num(w_117988)) * 2.0)), r4_117991, Value((num(r4_117991) * 0.8)), TX(17132), Value(0.0)}; invoke(t288101, NM(472), SITE(194583), t288102, uint32_t(6)); }); });
}
return undefined;
}
// function 181466
Value w21683(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118028 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_118029 = c[0]; 
(void)({ const Value t288232 = p3_118029; ({ const Value t288233[] = {TX(17151), TX(1916), Value(0.0)}; invoke(t288232, NM(473), SITE(194648), t288233, uint32_t(3)); }); });
(void)({ const Value t288234 = p3_118029; ({ const Value t288235[] = {TX(17152), ({ Value t288236 = listed({TX(4448), TX(395), TX(4459), TX(1837), TX(1944), TX(4449), TX(4162)}); element(t288236, n3_118028->v); }), G.INK14_6241, Value(0.006)}; invoke(t288234, NM(473), SITE(194649), t288235, uint32_t(4)); }); });
(void)({ const Value t288237 = p3_118029; ({ const Value t288238[] = {TX(17153), (equal(n3_118028->v, Value(4.0)) ? TX(17154) : TX(1930)), Value(0.0)}; invoke(t288237, NM(473), SITE(194650), t288238, uint32_t(3)); }); });
(void)({ const Value t288239 = p3_118029; ({ const Value t288240[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4809), Value(0.008)}; invoke(t288239, NM(117), SITE(194651), t288240, uint32_t(3)); }); });
if (equal(n3_118028->v, Value(4.0))) {
(void)({ const Value t288241 = p3_118029; ({ const Value t288242[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(798), Value(0.004)}; invoke(t288241, NM(117), SITE(194652), t288242, uint32_t(3)); }); });
}
return undefined;
}
// hazy 181801
Value w21733(const Call& c) { Globals& G = *now_; (void)c;     Value x_118184 = c[0]; Value V5_118185 = c[1]; Value G23_118186 = c[2]; Value i_118187 = c[3]; Value t_118188 = c[4]; Value n3_118189 = c[5]; Value t288714 = c[6]; if (t288714.undef()) t288714 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_118190 = t288714; Value t288715 = c[7]; if (t288715.undef()) t288715 = Value(0.4); Value a2_118191 = t288715; 
Value E2_118192 = ({ Value t288717; t288717 = ({ const Value t288718 = get(element(G.ART2_708, i_118187), NM(313), SITE(194933)); if (t288718.none()) goto L288716; element(t288718, 0.0); }); L288716: t288717; }); Value k_118193 = get(V5_118185, NM(152), SITE(194934)); Value X_118194 = (truthy(E2_118192) ? get(E2_118192, NM(7), SITE(194935)) : get(G23_118186, NM(394), SITE(194936))); Value Y_118195 = (truthy(E2_118192) ? get(E2_118192, NM(8), SITE(194937)) : Value(0.3));
{ double q2_118196 = 0.0;
for (; less(Value(q2_118196), n3_118189, 0); (q2_118196 = (q2_118196 + 1.0))) {
{
Value f3_118197 = f379(t_118188, 0.5, q2_118196, n3_118189, undefined);
(void)({ double t288724 = ({ Value t288722 = ({ const Value t288720 = V5_118185; ({ const Value t288721[] = {X_118194}; invoke(t288720, NM(481), SITE(194938), t288721, uint32_t(1)); }); }); (num(t288722) - ((0.12 + (num(f3_118197) * 1.1)) * num(k_118193))); }); double t288725 = ({ Value t288723 = get(V5_118185, NM(8), SITE(194939)); (num(t288723) - (num(add(Y_118195, Value((num(f3_118197) * 0.5)))) * num(k_118193))); }); double t288726 = ((0.06 + (num(f3_118197) * 0.32)) * num(k_118193)); double t288727 = (num(a2_118191) * (1.0 - num(f3_118197))); f417(x_118184, Value(t288724), Value(t288725), t288726, col_118190, Value(t288727), Value(q2_118196)); });
}
} }
return undefined;
}
// on9 182614
Value w21806(const Call& c) { (void)c;     Value t_118374 = c[0]; Value a2_118375 = c[1]; Value b_118376 = c[2]; 
return Value((less(t_118374, a2_118375, 3) && less(t_118374, b_118376, 0)));
}
// function 183293
Value w21832(const Call& c) { (void)c;   const Value who3_118438 = c.fn->held_()[0]; const Value when2_118439 = c.fn->held_()[1];  Value l_118440 = c[0]; 
return Value((equal(element(l_118440, 1.0), who3_118438) && equal(element(l_118440, 2.0), when2_118439)));
}
// function 183392
Value w21855(const Call& c) { (void)c;   const double a2_118485 = num(c.fn->held_()[0]);  Value p_118499 = c[0]; 
return ({ const Value t289237 = p_118499; ({ const Value t289238[] = {Value((a2_118485 - 0.7)), Value(0.0), Value(function(w21856, "", 1, {}, 2))}; invoke(t289237, NM(638), SITE(195274), t289238, uint32_t(3)); }); });
}
// turn 183935
Value w21986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118839 = c[0]; Value db5_118840 = c[1]; Value t_118841 = c[2]; Value len3_118842 = c[3]; 
if (!truthy(get(p_118839, NM(4074), SITE(196017)))) {
return undefined;
}
Value d_118843 = ({ const Value t290132 = self; invoke(t290132, NM(1391), SITE(196018), nullptr, uint32_t(0)); });
(void)({ const Value t290133 = p_118839; ({ const Value t290134[] = {Value((num(db5_118840) - (5.0 * num(d_118843)))), t_118841}; invoke(t290133, NM(4073), SITE(196019), t290134, uint32_t(2)); }); });
{ Value q2_118844 = add(Value(0.5), ({ const Value t290138 = self; invoke(t290138, NM(1391), SITE(196021), nullptr, uint32_t(0)); }));
for (; less(q2_118844, len3_118842, 0); (void)(q2_118844 = ({ Value t290136 = q2_118844; add(t290136, Value((0.8 + (1.2 * num(({ const Value t290135 = self; invoke(t290135, NM(1391), SITE(196020), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_118845 = (less(({ const Value t290140 = self; invoke(t290140, NM(1391), SITE(196023), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_118843 : ({ const Value t290139 = self; invoke(t290139, NM(1391), SITE(196022), nullptr, uint32_t(0)); }));
(void)({ const Value t290141 = p_118839; ({ const Value t290142[] = {Value((num(db5_118840) - (5.0 * num(d_118843)))), add(t_118841, q2_118844)}; invoke(t290141, NM(4074), SITE(196024), t290142, uint32_t(2)); }); });
(void)({ const Value t290143 = p_118839; ({ const Value t290144[] = {Value((num(db5_118840) - (5.0 * num(w_118845)))), add(add(t_118841, q2_118844), Value(0.3))}; invoke(t290143, NM(4074), SITE(196025), t290144, uint32_t(2)); }); });
(void)(d_118843 = w_118845);
}
} }
return undefined;
}
// function 185013
Value w22137(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119312 = c[0]; 
return ({ const Value t291875[] = {p3_119312}; call(G.brick_2490, undefined, t291875, uint32_t(1)); });
}
// function 185357
Value w22210(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119475 = c[0]; 
(void)({ const Value t292338 = p2_119475; ({ const Value t292339[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t292338, NM(239), SITE(198197), t292339, uint32_t(3)); }); });
(void)({ const Value t292340 = p2_119475; ({ const Value t292341[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4448)}; invoke(t292340, NM(124), SITE(198198), t292341, uint32_t(2)); }); });
(void)({ const Value t292342 = p2_119475; ({ const Value t292343[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(661), Value(0.012)}; invoke(t292342, NM(275), SITE(198199), t292343, uint32_t(7)); }); });
(void)({ const Value t292344 = p2_119475; ({ const Value t292345[] = {TX(17377), TX(17378), G.INK15_6385, Value(0.008)}; invoke(t292344, NM(473), SITE(198200), t292345, uint32_t(4)); }); });
return undefined;
}
// function 185912
Value w22297(const Call& c) { (void)c;   const Value q2_119679 = c.fn->held_()[0];  Value c2_119680 = c[0]; 
return Value(({ Value t292814 = get(c2_119680, NM(532), SITE(198563)); equal(t292814, get(q2_119679, NM(532), SITE(198564))); }));
}
// planks2 186009
Value w22319(const Call& c) { (void)c;     Value p_119728 = c[0]; Value a2_119729 = c[1]; Value b_119730 = c[2]; Value w_119731 = c[3]; Value h4_119732 = c[4]; Value step5_119733 = c[5]; Value col_119734 = c[6]; Value R6_119735 = c[7]; Value t292928 = c[8]; if (t292928.undef()) t292928 = Value(0.22); Value dark5_119736 = t292928; 
(void)({ const Value t292929 = p_119728; ({ const Value t292930[] = {a2_119729, b_119730, w_119731, h4_119732, col_119734, Value(0.0)}; invoke(t292929, NM(61), SITE(198667), t292930, uint32_t(6)); }); });
{ Value q2_119737 = a2_119729;
for (; ({ Value t292932 = q2_119737; less(t292932, Value((num(add(a2_119729, w_119731)) - 0.01)), 0); }); (void)(q2_119737 = add(q2_119737, step5_119733))) {
{
double e_119738 = Jmin(num(step5_119733), ({ Value t292933 = add(a2_119729, w_119731); (num(t292933) - num(q2_119737)); }));
(void)({ const Value t292934 = p_119728; ({ const Value t292935[] = {q2_119737, b_119730, Value(e_119738), h4_119732, glue({TX(17429), ({ const Value t292936 = Value((num(call(R6_119735, undefined, nullptr, uint32_t(0))) * num(dark5_119736))); ({ const Value t292937[] = {Value(3.0)}; invoke(t292936, NM(437), SITE(198668), t292937, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t292934, NM(61), SITE(198669), t292935, uint32_t(6)); }); });
(void)({ const Value t292938 = p_119728; ({ const Value t292939[] = {listed({listed({q2_119737, b_119730}), listed({q2_119737, add(b_119730, h4_119732)})}), TX(17430), Value(0.014)}; invoke(t292938, NM(117), SITE(198670), t292939, uint32_t(3)); }); });
if (less(call(R6_119735, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t292940 = p_119728; ({ const Value t292941[] = {listed({listed({add(q2_119737, Value((e_119738 * 0.5))), add(b_119730, Value((num(h4_119732) * num(call(R6_119735, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t292942 = q2_119737; add(t292942, Value((e_119738 * (0.45 + (0.1 * num(call(R6_119735, undefined, nullptr, uint32_t(0)))))))); }), add(b_119730, Value((num(h4_119732) * num(call(R6_119735, undefined, nullptr, uint32_t(0))))))})}), TX(17431), Value(0.01)}; invoke(t292940, NM(117), SITE(198671), t292941, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bale 186262
Value f22345(double a2_119887, double y_119888, Value p_119865, Value R6_119867) { 
(void)({ const Value t293309 = p_119865; ({ const Value t293310[] = {Value(a2_119887), Value(y_119888), Value(0.92), Value(0.46), ({ const Value t293311 = p_119865; ({ const Value t293312[] = {Value(0.0), Value((y_119888 + 0.46)), Value(0.0), Value(y_119888), listed({Value(0.0), TX(17513)}), listed({Value(1.0), TX(17514)})}; invoke(t293311, NM(127), SITE(198819), t293312, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t293309, NM(61), SITE(198820), t293310, uint32_t(7)); }); });
{ double i_119889 = 0.0;
for (; (i_119889 < 26.0); (i_119889 = (i_119889 + 1.0))) {
{
double u_119890 = ((a2_119887 + 0.05) + (num(call(R6_119867, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119891 = ((y_119888 + 0.05) + (num(call(R6_119867, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t293314 = p_119865; ({ const Value t293315[] = {listed({listed({Value(u_119890), Value(v_119891)}), listed({Value((u_119890 + 0.1)), Value((v_119891 + (0.03 * (num(call(R6_119867, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17515), Value(0.008)}; invoke(t293314, NM(117), SITE(198821), t293315, uint32_t(3)); }); });
}
} }
for (Walk t293316(listed({Value(0.26), Value(0.66)})); t293316.next();) { Value q2_119892 = t293316.now();
(void)({ const Value t293317 = p_119865; ({ const Value t293318[] = {listed({listed({add(Value(a2_119887), q2_119892), Value(y_119888)}), listed({add(Value(a2_119887), q2_119892), Value((y_119888 + 0.46))})}), TX(4378), Value(0.012)}; invoke(t293317, NM(117), SITE(198822), t293318, uint32_t(3)); }); });
}
return undefined;
}
// function 186911
Value w22437(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_120212 = c[0]; 
return Value(({ Value t294238 = get(q2_120212, NM(80), SITE(199463)); equal(t294238, get(self, NM(220), SITE(199464))); }));
}
// function 188973
Value w22705(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121390 = c.fn->held_()[0];  Value p2_121400 = c[0]; 
(void)({ const Value t297184[] = {p2_121400}; call(G.bench_2461, undefined, t297184, uint32_t(1)); });
(void)({ const Value t297185 = p2_121400; ({ const Value t297186[] = {Value(0.5), Value(0.88), Value(function(w22706, "", 1, {q2_121390}, 2)), Value(0.0), Value(0.72)}; invoke(t297185, NM(638), SITE(201533), t297186, uint32_t(5)); }); });
(void)({ const Value t297187 = p2_121400; ({ const Value t297188[] = {Value(1.2), Value(0.88), Value(function(w22707, "", 1, {}, 2))}; invoke(t297187, NM(638), SITE(201534), t297188, uint32_t(3)); }); });
return undefined;
}
// back 189093
Value w22728(const Call& c) { Globals& G = *now_; (void)c;     Value p_121463 = c[0]; 
(void)({ const Value t297284[] = {p_121463, Value(1.5), Value(0.42)}; call(G.board9_6599, undefined, t297284, uint32_t(3)); });
(void)({ const double t297285 = 0.4; set(get(p_121463, NM(7), SITE(201570)), NM(30), Value(t297285), SITE(201571)); t297285; });
(void)({ const Value t297286 = p_121463; ({ const Value t297287[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6653), Value(0.006)}; invoke(t297286, NM(275), SITE(201572), t297287, uint32_t(7)); }); });
(void)({ const double t297288 = 1.0; set(get(p_121463, NM(7), SITE(201573)), NM(30), Value(t297288), SITE(201574)); t297288; });
(void)({ const Value t297289 = p_121463; ({ const Value t297290[] = {Value(1.27), Value(0.1), Value(function(w22729, "", 1, {}, 2))}; invoke(t297289, NM(638), SITE(201575), t297290, uint32_t(3)); }); });
(void)({ const Value t297291 = p_121463; ({ const Value t297292[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4471), Value(0.004)}; invoke(t297291, NM(117), SITE(201576), t297292, uint32_t(3)); }); });
(void)({ const Value t297293 = p_121463; ({ const Value t297294[] = {Value(0.4), Value(0.07), Value(function(w22730, "", 1, {}, 2)), Value(0.25)}; invoke(t297293, NM(638), SITE(201577), t297294, uint32_t(4)); }); });
return undefined;
}
// bake 189861
Value w22857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_121783 = get(self, NM(679), SITE(201989)); Value W9_121784 = get(E2_121783, NM(4), SITE(201990)); const Value t298306 = listOf(({ const Value t298304 = self; ({ const Value t298305[] = {Value(G.HIGH14_6570), Value(0.0)}; invoke(t298304, NM(2810), SITE(201991), t298305, uint32_t(2)); }); })); Value b_121785 = element(t298306, 0.0); Value l_121786 = element(t298306, 1.0); Value x_121787 = ({ const Value t298307 = b_121785; ({ const Value t298308[] = {TX(20)}; invoke(t298307, NM(43), SITE(201992), t298308, uint32_t(1)); }); }); double M7_121788 = ({ const double t298309 = (num(get(get(self, NM(186), SITE(201993)), NM(29), SITE(201994))) / num(W9_121784)); set(self, NM(1424), Value(t298309), SITE(201995)); t298309; });
(void)({ const double t298312 = Jround(({ Value t298311 = get(get(self, NM(186), SITE(201996)), NM(42), SITE(201997)); (num(t298311) - (num(({ const Value t298310 = get(E2_121783, NM(433), SITE(201998)); !t298310.none() ? t298310 : Value(0.34); })) * M7_121788)); })); set(self, NM(368), Value(t298312), SITE(201999)); t298312; });
Value p_121789 = ({ const Value t298313[] = {x_121787, Value(M7_121788)}; construct(G.Pen8_6565, t298313, uint32_t(2)); }); double h4_121790 = ({ double t298315 = (num(get(get(self, NM(186), SITE(202000)), NM(42), SITE(202001))) / M7_121788); (t298315 - num(({ const Value t298314 = get(E2_121783, NM(433), SITE(202002)); !t298314.none() ? t298314 : Value(0.34); }))); });
if (truthy(get(E2_121783, NM(76), SITE(202003)))) {
{
const Value t298316 = listOf(get(E2_121783, NM(76), SITE(202004))); Value place9_121791 = element(t298316, 0.0); Value cx_121792 = element(t298316, 1.0); Value hour_121793 = element(t298316, 2.0); Value i_121794 = get(get(get(self, NM(473), SITE(202005)), NM(1077), SITE(202006)), NM(532), SITE(202007)); Value P15_121795 = f6231(i_121794, Value(0.0), null, made(SHAPE(1036), {place9_121791}));
if (truthy(get(E2_121783, NM(1291), SITE(202008)))) {
(void)eraseAt(get(P15_121795, NM(81), SITE(202009)), get(E2_121783, NM(1291), SITE(202010)));
}
(void)({ Value t298319 = made(SHAPE(3127), {Value(M7_121788), Value(function(w22858, "X", 1, {P15_121795, cx_121792, Value(M7_121788)}, 2)), get(self, NM(368), SITE(202011)), get(b_121785, NM(29), SITE(202012)), get(b_121785, NM(42), SITE(202013)), Value(({ Value t298317 = get(self, NM(368), SITE(202014)); (num(t298317) - (G.BACK7_6571 * M7_121788)); }))}); f6234(x_121787, t298319, P15_121795, made(SHAPE(3128), {hour_121793, Value((truthy(get(get(self, NM(473), SITE(202015)), NM(486), SITE(202016))) ? 2.0 : 0.0)), ({ const Value t298318 = get(get(self, NM(473), SITE(202017)), NM(1468), SITE(202018)); truthy(t298318) ? t298318 : TX(4374); }), Value(1.0)})); });
}
}
if (truthy(get(E2_121783, NM(1197), SITE(202019)))) {
{
Value i_121797 = get(get(get(self, NM(473), SITE(202020)), NM(1077), SITE(202021)), NM(532), SITE(202022)); Value q2_121798 = made(SHAPE(3129), {i_121797, get(get(self, NM(473), SITE(202023)), NM(690), SITE(202024)), get(get(self, NM(473), SITE(202025)), NM(2136), SITE(202026))}); Value P15_121799 = f6275(i_121797, Value(0.0), null, q2_121798);
(void)({ const double t298321 = ({ Value t298320 = get(P15_121799, NM(186), SITE(202027)); (num(t298320) - num(get(E2_121783, NM(1197), SITE(202028)))); }); set(P15_121799, NM(12), Value(t298321), SITE(202029)); t298321; });
(void)({ const Value t298322 = add(get(P15_121799, NM(12), SITE(202030)), W9_121784); set(P15_121799, NM(526), t298322, SITE(202031)); t298322; });
(void)({ Value t298328 = made(SHAPE(3127), {Value(M7_121788), Value(function(w22859, "X", 1, {P15_121799, Value(M7_121788)}, 2)), get(self, NM(368), SITE(202032)), get(b_121785, NM(29), SITE(202033)), get(b_121785, NM(42), SITE(202034)), Value(({ Value t298323 = get(self, NM(368), SITE(202035)); (num(t298323) - (G.BACK7_6571 * M7_121788)); }))}); Value t298329 = ({ Obj* t298324 = object(4); t298324->put(NM(633), Value(15.0)); t298324->put(NM(729), Value(0.0)); t298324->put(NM(1468), ({ const Value t298325 = get(get(self, NM(473), SITE(202036)), NM(1468), SITE(202037)); truthy(t298325) ? t298325 : TX(4374); })); copyInto(t298324, ({ const Value t298326[] = {q2_121798, ({ const Value t298327 = get(get(self, NM(473), SITE(202038)), NM(516), SITE(202039)); truthy(t298327) ? t298327 : Value(0.0); })}; call(G.weeks2_6226, undefined, t298326, uint32_t(2)); })); Value{t298324}; }); f6279(x_121787, t298328, P15_121799, t298329, made(SHAPE(2566), {q2_121798})); });
}
}
if (truthy(get(E2_121783, NM(158), SITE(202040)))) {
(void)({ const Value t298330 = p_121789; ({ const Value t298331[] = {Value(0.0), get(self, NM(368), SITE(202041)), Value(function(w22860, "", 1, {E2_121783, W9_121784, Value(h4_121790)}, 2))}; invoke(t298330, NM(81), SITE(202042), t298331, uint32_t(3)); }); });
}
(void)({ const Value t298332 = self; ({ const Value t298333[] = {l_121786, Value(array())}; invoke(t298332, NM(133), SITE(202043), t298333, uint32_t(2)); }); });
return undefined;
}
// chalk 190875
Value w23000(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299450[] = {Value(1.0)}; call(G.HALL4_6657, undefined, t299450, uint32_t(1)); });
}
// live 191233
Value w23062(const Call& c) { Globals& G = *now_; (void)c;     Value p_122395 = c[0]; Value t_122396 = c[1]; Value q3_122397 = c[2]; 
Value a2_122398 = ({ const Value t299928 = q3_122397; ({ const Value t299929[] = {p_122395, t_122396, TX(15719), Value(2.95), made(SHAPE(3176), {TX(1379), TX(635), Value(1.0), (equal(get(q3_122397, NM(1137), SITE(202776)), TX(15752)) ? TX(1144) : Value(0.0)), TX(18264)})}; invoke(t299928, NM(2205), SITE(202777), t299929, uint32_t(5)); }); }); double roll6_122399 = 0.0;
if (!equal(a2_122398, null)) {
{
(void)({ const Value t299930 = p_122395; ({ const Value t299931[] = {listed({listed({add(a2_122398, Value(0.3)), Value(0.95)}), listed({add(a2_122398, Value(0.62)), Value(0.16)})}), TX(1843), Value(0.025)}; invoke(t299930, NM(496), SITE(202778), t299931, uint32_t(3)); }); });
(void)({ const Value t299932 = p_122395; ({ const Value t299933[] = {add(a2_122398, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18385), Value(0.03)}; invoke(t299932, NM(171), SITE(202779), t299933, uint32_t(6)); }); });
{ double i_122400 = 0.0;
for (; (i_122400 < 4.0); (i_122400 = (i_122400 + 1.0))) {
(void)({ const Value t299935 = p_122395; ({ const Value t299936[] = {listed({listed({({ Value t299938 = add(a2_122398, Value(0.64)); add(t299938, Value((num(({ const Value t299937[] = {Value(((i_122400 * 0.785) + roll6_122399))}; call(G.cos11_6626, undefined, t299937, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t299939[] = {Value(((i_122400 * 0.785) + roll6_122399))}; call(G.sin12_6625, undefined, t299939, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t299941 = add(a2_122398, Value(0.64)); (num(t299941) - (num(({ const Value t299940[] = {Value(((i_122400 * 0.785) + roll6_122399))}; call(G.cos11_6626, undefined, t299940, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t299942[] = {Value(((i_122400 * 0.785) + roll6_122399))}; call(G.sin12_6625, undefined, t299942, uint32_t(1)); })) * 0.15)))})}), TX(4471), Value(0.01)}; invoke(t299935, NM(117), SITE(202780), t299936, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t299943 = q3_122397; ({ const Value t299944[] = {p_122395, t_122396, TX(2650), Value(1.95), made(SHAPE(636), {TX(637)})}; invoke(t299943, NM(2205), SITE(202781), t299944, uint32_t(5)); }); });
(void)({ const Value t299945 = q3_122397; ({ const Value t299946[] = {p_122395, t_122396, TX(3160), Value(1.25), made(SHAPE(3177), {TX(1125), TX(1078), Value(1.0), Value((-1.0))})}; invoke(t299945, NM(2205), SITE(202782), t299946, uint32_t(5)); }); });
(void)({ const Value t299947 = q3_122397; ({ const Value t299948[] = {p_122395, t_122396, TX(15140), Value(0.6), made(SHAPE(1196), {TX(1400), Value(1.0)})}; invoke(t299947, NM(2205), SITE(202783), t299948, uint32_t(5)); }); });
if (truthy(get(get(q3_122397, NM(4482), SITE(202784)), NM(2230), SITE(202785)))) {
(void)({ const Value t299949 = q3_122397; ({ const Value t299950[] = {p_122395, t_122396, TX(2652), Value(4.5), made(SHAPE(3178), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t299949, NM(2205), SITE(202786), t299950, uint32_t(6)); }); });
}
(void)({ const Value t299951 = q3_122397; ({ const Value t299952[] = {p_122395, t_122396, TX(3493), Value(5.0), ({ Obj* t299953 = object(3); t299953->put(NM(370), Value((-1.0))); t299953->put(NM(361), TX(637)); copyInto(t299953, (truthy(get(get(q3_122397, NM(4482), SITE(202787)), NM(2232), SITE(202788))) ? Value(0.0) : made(SHAPE(2078), {Value(2.0), TX(4982)}))); Value{t299953}; })}; invoke(t299951, NM(2205), SITE(202789), t299952, uint32_t(5)); }); });
return undefined;
}
// over 191848
Value w23173(const Call& c) { Globals& G = *now_; (void)c;     Value p_122755 = c[0]; Value t_122756 = c[1]; 
(void)({ const Value t300842 = p_122755; ({ const Value t300843[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t300842, NM(470), SITE(203199), t300843, uint32_t(6)); }); });
{ double i_122757 = 0.0;
for (; (i_122757 < 6.0); (i_122757 = (i_122757 + 1.0))) {
{
double u_122758 = Jmod(num(({ double t300846 = (num(t_122756) * 0.12); add(Value(t300846), ({ const Value t300845[] = {Value(i_122757), Value(5.0)}; call(G.hash_268, undefined, t300845, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300847 = p_122755; ({ const Value t300848[] = {Value((1.1 + (0.7 * num(({ const Value t300849[] = {Value(i_122757), Value(1.0)}; call(G.hash_268, undefined, t300849, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_122758))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_122758))), TX(22)}), Value(0.0)}; invoke(t300847, NM(171), SITE(203200), t300848, uint32_t(5)); }); });
}
} }
return undefined;
}
// envelope 191994
Value w23206(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122856 = c[0]; 
return ({ const Value t301071[] = {Value(0.8), Value(0.0), Value(function(w23207, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1143), Value((-8.0)), Value(0.5)})}), Value(function(w23208, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301071, uint32_t(4)); });
}
// function 192106
Value w23225(const Call& c) { (void)c;     Value p_122919 = c[0]; Value t_122920 = c[1]; Value q3_122921 = c[2]; 
return ({ const Value t301243 = p_122919; ({ const Value t301244[] = {Value(0.9), Value((num(get(q3_122921, NM(552), SITE(203397))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122921, NM(1137), SITE(203398)), TX(3143)) ? 0.06 : 0.35))}; invoke(t301243, NM(470), SITE(203399), t301244, uint32_t(5)); }); });
}
// subtract 192278
Value w23266(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123042 = c[0]; 
return ({ const Value t301499[] = {Value(0.56), Value(0.0), Value(function(w23267, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1143), Value((-8.0)), Value(0.5)})}), Value(function(w23268, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301499, uint32_t(4)); });
}
// PTS 192764
Value w23336(const Call& c) { (void)c;     Value l_123225 = c[0]; 
return ({ const Value t302163 = ({ const Value t302161 = l_123225; ({ const Value t302162[] = {Value(function(w23337, "", 1, {}, 2))}; invoke(t302161, NM(16), SITE(204164), t302162, uint32_t(1)); }); }); ({ const Value t302164[] = {TX(67)}; invoke(t302163, NM(17), SITE(204165), t302164, uint32_t(1)); }); });
}
// function 193100
Value w23403(const Call& c) { Globals& G = *now_; (void)c;   const Value land3_123498 = c.fn->held_()[0];  Value p2_123502 = c[0]; 
return ({ const Value t302815 = ({ const Value t302814 = element(G.CUP2_6744, land3_123498); truthy(t302814) ? t302814 : get(G.CUP2_6744, NM(816), SITE(204643)); }); ({ const Value t302816[] = {p2_123502}; call(t302815, undefined, t302816, uint32_t(1)); }); });
}
// at18 193164
Value w23423(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123570 = c[0]; Value W9_123571 = c[1]; Value o_123572 = c[2]; 
return ({ Obj* t302937 = object(7); t302937->put(NM(4), W9_123571); t302937->put(NM(433), Value(0.5)); t302937->put(NM(1252), element(G.AMB_6733, 5.0)); t302937->put(NM(197), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_123571) * 0.72)), Value(1.4), Value((num(W9_123571) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t302937->put(NM(101), Value(7.0)); copyInto(t302937, o_123572); t302937->put(NM(158), Value(function(w23424, "back", 3, {o_123572}, 2))); Value{t302937}; });
}
// function 193294
Value w23450(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123648 = c[0]; 
(void)({ const Value t303082[] = {p2_123648, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6719, undefined, t303082, uint32_t(4)); });
(void)({ const Value t303083 = p2_123648; ({ const Value t303084[] = {Value(0.3), Value(0.74), Value(function(w23451, "", 1, {}, 2))}; invoke(t303083, NM(638), SITE(204752), t303084, uint32_t(3)); }); });
(void)({ const Value t303085 = p2_123648; ({ const Value t303086[] = {Value(0.62), Value(0.74), Value(function(w23452, "", 1, {}, 2))}; invoke(t303085, NM(638), SITE(204753), t303086, uint32_t(3)); }); });
return undefined;
}
// done 193979
Value w23566(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123872 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(205509)), NM(2255), SITE(205510)))) {
(void)eraseName(get(get(self, NM(103), SITE(205511)), NM(2255), SITE(205512)), NM(176));
}
Value was_123873 = get(self, NM(103), SITE(205513));
(void)({ const Value t303955 = f5919(get(self, NM(103), SITE(205514)), r4_123872); set(self, NM(103), t303955, SITE(205515)); t303955; });
(void)({ const Value t303956 = self; ({ const Value t303957[] = {was_123873}; invoke(t303956, NM(2356), SITE(205516), t303957, uint32_t(1)); }); });
if (truthy(({ const Value t303963 = ({ const Value t303958 = listed({TX(3306), TX(2896)}); ({ const Value t303959[] = {({ Value t303961; t303961 = ({ const Value t303962 = get(get(self, NM(103), SITE(205517)), NM(2255), SITE(205518)); if (t303962.none()) goto L303960; get(t303962, NM(1913), SITE(205519)); }); L303960: t303961; })}; invoke(t303958, NM(443), SITE(205520), t303959, uint32_t(1)); }); }); !truthy(t303963) ? t303963 : Value(!truthy(get(get(get(self, NM(103), SITE(205521)), NM(2255), SITE(205522)), NM(2375), SITE(205523)))); }))) {
(void)({ const Value t303965 = ({ const Value t303964[] = {get(self, NM(103), SITE(205524)), TX(3336)}; call(G.act2_8332, undefined, t303964, uint32_t(2)); }); set(self, NM(103), t303965, SITE(205525)); t303965; });
}
(void)({ const Value t303966 = self; ({ const Value t303967[] = {TX(3356), was_123873, get(self, NM(103), SITE(205526))}; invoke(t303966, NM(446), SITE(205527), t303967, uint32_t(3)); }); });
(void)({ const Value t303968 = self; invoke(t303968, NM(35), SITE(205528), nullptr, uint32_t(0)); });
return ({ Value t303970; t303970 = ({ const Value t303973 = ({ const Value t303972 = ({ const Value t303971 = get(get(self, NM(103), SITE(205529)), NM(2255), SITE(205530)); truthy(t303971) ? t303971 : get(get(self, NM(103), SITE(205531)), NM(2222), SITE(205532)); }); if (t303972.none()) goto L303969; get(t303972, NM(2210), SITE(205533)); }); if (t303973.none()) goto L303969; get(t303973, NM(39), SITE(205534)); }); L303969: t303970; });
}
// bestKey 194554
Value w23750(const Call& c) { Globals& G = *now_; (void)c;     Value i_124272 = c[0]; Value t305325 = c[1]; if (t305325.undef()) t305325 = element(({ const Value t305326[] = {i_124272}; call(G.listsOf_5702, undefined, t305326, uint32_t(1)); }), 0.0); Value list5_124273 = t305325; 
Value m3_124274 = lengthOf(({ const Value t305327[] = {get(G.S43_6810, NM(677), SITE(206922)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t305327, uint32_t(2)); }), SITE(206923));
return ({ Value t305331 = ({ Value t305330 = ({ Value t305328 = add(list5_124273, i_124272); add(t305328, (equal(get(G.S43_6810, NM(1458), SITE(206925)), Value(2.0)) ? TX(2) : add(TX(2884), get(G.S43_6810, NM(1458), SITE(206924))))); }); add(t305330, ((equal(get(G.S43_6810, NM(677), SITE(206927)), Value(2.0)) && !truthy(m3_124274)) ? TX(2) : ({ Value t305329 = add(TX(19180), get(G.S43_6810, NM(677), SITE(206926))); add(t305329, (truthy(m3_124274) ? TX(249) : TX(2))); }))); }); add(t305331, call(G.under12_6814, undefined, nullptr, uint32_t(0))); });
}
// freshTune 194558
Value w23751(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124275 = c[0]; 
return made(SHAPE(3282), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_124275, NM(2563), SITE(206928))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t305332[] = {get(c2_124275, NM(1274), SITE(206929))}; call(G.tankOf_27, undefined, t305332, uint32_t(1)); }), NM(2683), SITE(206930)), ({ const Value t305333 = get(get(c2_124275, NM(1274), SITE(206931)), NM(2026), SITE(206932)); ({ const Value t305334[] = {Value(function(w23752, "", 0, {}, 2))}; invoke(t305333, NM(16), SITE(206933), t305334, uint32_t(1)); }); })});
}
// function 195708
Value w23859(const Call& c) { (void)c;      
return undefined;
}
// downUp 195927
Value w23899(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306345[] = {Value(false)}; call(G.walk5_6977, undefined, t306345, uint32_t(1)); });
if (!truthy(G.downFoot_6982)) {
return undefined;
}
(void)(G.downFoot_6982 = Value(false));
if (truthy(({ const double t306346 = G.byDown_6900; !truthy(t306346) ? Value(t306346) : Value(less(get(get(G.host4_6791, NM(219), SITE(207905)), NM(38), SITE(207906)), Value(0.0), 3)); }))) {
(void)call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6900 = 0.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196257
Value w23949(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_124500 = c.fn->held_()[0];  Value e_124503 = c[0]; 
if (equal(get(G.S43_6810, NM(545), SITE(208178)), TX(3063))) {
{
(void)f23948(e_124503);
{ try {
(void)({ const Value t306619 = f3_124500; ({ const Value t306620[] = {get(e_124503, NM(2575), SITE(208179))}; invoke(t306619, NM(2576), SITE(208180), t306620, uint32_t(1)); }); });
}
 catch (Thrown& t306618) { (void)t306618; 
} }
}
}
return undefined;
}
// function 196267
Value w23951(const Call& c) { Globals& G = *now_; (void)c;     Value e_124505 = c[0]; 
if (!equal(get(G.S43_6810, NM(545), SITE(208181)), TX(3063))) {
(void)f23948(e_124505);
}
return undefined;
}
// sideWant 196340
Value w23955(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6810, NM(233), SITE(208186)), NM(271), SITE(208187));
}
// function 196499
Value w24017(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124608 = c.fn->held_()[0]; const Value m3_124607 = c.fn->held_()[1];  Value k_124614 = c[0]; 
const Value t306958 = listOf(({ const Value t306956 = G.RULES_4805; ({ const Value t306957[] = {Value(function(w24018, "", 1, {k_124614}, 2))}; invoke(t306956, NM(208), SITE(208451), t306957, uint32_t(1)); }); })); Value name_124615 = element(t306958, 1.0); Value o_124616 = element(t306958, 2.0); Value note2_124617 = element(t306958, 4.0);
return ({ const Value t306959[] = {add(TX(19316), k_124614), (equal(k_124614, TX(113)) ? TX(19444) : (equal(k_124614, TX(13953)) ? TX(19445) : name_124615)), o_124616, element(get(G.S43_6810, NM(2548), SITE(208452)), k_124614), add(note2_124617, (truthy(({ const Value t306960 = fr_124608; ({ const Value t306961[] = {k_124614}; invoke(t306960, NM(443), SITE(208453), t306961, uint32_t(1)); }); })) ? TX(19446) : TX(2))), (truthy(({ const Value t306962 = m3_124607; ({ const Value t306963[] = {k_124614}; invoke(t306962, NM(443), SITE(208454), t306963, uint32_t(1)); }); })) ? TX(5183) : TX(2))}; call(G.ask_7059, undefined, t306959, uint32_t(6)); });
}
// function 196634
Value w24075(const Call& c) { (void)c;   const Value o_124703 = c.fn->held_()[0];  Value k_124705 = c[0]; 
return listed({k_124705, element(o_124703, k_124705)});
}
// display 196686
Value w24097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307431 = ({ const bool t307426 = (((((((((({ Value t307423 = get(get(G.tour_7129, NM(76), SITE(208842)), NM(656), SITE(208843)); equal(t307423, get(G.TOUR_5588, NM(656), SITE(208844))); }) && !truthy(get(get(G.S43_6810, NM(233), SITE(208845)), NM(1087), SITE(208846)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208847)), NM(424), SITE(208848)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208849)), NM(2306), SITE(208850)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208851)), NM(189), SITE(208852)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208853)), NM(271), SITE(208854)))) && equal(get(get(G.S43_6810, NM(233), SITE(208855)), NM(2584), SITE(208856)), Value(2.0))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208857)), NM(91), SITE(208858)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208859)), NM(4531), SITE(208860)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208861)), NM(4530), SITE(208862)))); !t307426 ? Value(t307426) : ({ const Value t307424 = G.TOUCH_7107; ({ const Value t307425[] = {Value(function(w24098, "", 1, {}, 2))}; invoke(t307424, NM(529), SITE(208863), t307425, uint32_t(1)); }); }); }); !truthy(t307431) ? t307431 : ({ const Value t307429 = ({ const Value t307427 = global(NM(50), SITE(208864)); ({ const Value t307428[] = {G.SPEED2_323}; invoke(t307427, NM(112), SITE(208865), t307428, uint32_t(1)); }); }); ({ const Value t307430[] = {Value(function(w24099, "", 1, {}, 2))}; invoke(t307429, NM(529), SITE(208866), t307430, uint32_t(1)); }); }); });
}
// talk 197335
Value w24186(const Call& c) { Globals& G = *now_; (void)c;     Value st6_124800 = c[0]; Value id_124801 = c[1]; 
return f6671(get(G.host4_6791, NM(2220), SITE(209319)), st6_124800, id_124801);
}
// function 197380
Value w24205(const Call& c) { Globals& G = *now_; (void)c;     const Value t308062 = listOf(c[0]); Value n3_124829 = element(t308062, 0.0); 
return lengthOf(({ const Value t308063[] = {n3_124829}; call(G.coursesIn_7142, undefined, t308063, uint32_t(1)); }), SITE(209415));
}
// here2 197755
Value w24242(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124880 = call(G.things20_7171, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t308304 = G.focusOn_7172; !truthy(t308304) ? t308304 : ({ const Value t308302 = l_124880; ({ const Value t308303[] = {G.focusOn_7172}; invoke(t308302, NM(443), SITE(209610), t308303, uint32_t(1)); }); }); })) ? G.focusOn_7172 : null);
}
// function 197761
Value w24252(const Call& c) { (void)c;     Value e_124891 = c[0]; 
return ({ const Value t308354 = e_124891; ({ const Value t308355[] = {TX(19817)}; invoke(t308354, NM(2579), SITE(209628), t308355, uint32_t(1)); }); });
}
// lower 198178
Value w24322(const Call& c) { Globals& G = *now_; (void)c;     Value t_124952 = c[0]; Value am_124953 = c[1]; 
Value r4_124954 = (truthy(get(G.S43_6810, NM(1905), SITE(209824))) ? TX(19828) : TX(19829));
return (truthy(am_124953) ? (less(get(t_124952, NM(38), SITE(209825)), Value(0.0), 1) ? TX(19830) : r4_124954) : (truthy(({ const Value t308666 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t308666) ? t308666 : Value(less(get(t_124952, NM(38), SITE(209828)), Value(0.0), 0)); })) ? TX(5161) : (truthy(({ const Value t308665 = G.downFoot_6982; !truthy(t308665) ? t308665 : Value(G.byDown_6900); })) ? TX(19831) : (truthy(({ const bool t308664 = equal(get(t_124952, NM(38), SITE(209827)), Value(1.0)); t308664 ? Value(t308664) : ({ const Value t308663[] = {t_124952}; call(G.noBack_6979, undefined, t308663, uint32_t(1)); }); })) ? TX(19830) : (less(get(t_124952, NM(38), SITE(209826)), Value(1.0), 0) ? r4_124954 : TX(19700))))));
}
// function 198956
Value w24351(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308855 = G.tour_7129; invoke(t308855, NM(743), SITE(210078), nullptr, uint32_t(0)); });
}
// now 198980
Value w24353(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6791, NM(219), SITE(210083));
}
// speed 198996
Value w24365(const Call& c) { Globals& G = *now_; (void)c;     Value v_125013 = c[0]; 
return glue({({ const Value t308871 = G.U_21; ({ const Value t308872[] = {v_125013, Value(1.0)}; invoke(t308871, NM(296), SITE(210103), t308872, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(210104))});
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w19, "leafwork.js:28 function"},
{(const void*)w26, "leafwork.js:46 function"},
{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)w66, "loads.js:38 haul"},
{(const void*)f79, "loads.js:58 sh4"},
{(const void*)f203, "bones.js:73 skin4"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)w361, "carart.js:1650 function"},
{(const void*)f521, "germanydom.js:38 r4"},
{(const void*)w590, "germanyland.js:119 function"},
{(const void*)w619, "road.js:10 function"},
{(const void*)f636, "road.js:86 plain12"},
{(const void*)w759, "road.js:203 function"},
{(const void*)f798, "gallery.js:13 build2"},
{(const void*)w807, "gallery.js:17 function"},
{(const void*)w1012, "figure.js:208 phone"},
{(const void*)w1056, "figure.js:212 hat"},
{(const void*)f1122, "fauna.js:213 at19"},
{(const void*)f1302, "restplace.js:41 warm16"}, {(const void*)w1302, "restplace.js:41 warm16"},
{(const void*)w1337, "restplace.js:84 function"},
{(const void*)g1422, "stationlocal.js:97 function"}, {(const void*)w1422, "stationlocal.js:97 function"},
{(const void*)g1473, "stationlocal.js:128 function"}, {(const void*)w1473, "stationlocal.js:128 function"},
{(const void*)g1500, "stationlocal.js:144 function"}, {(const void*)w1500, "stationlocal.js:144 function"},
{(const void*)w1560, "stationwild.js:19 function"},
{(const void*)w1612, "stationwild.js:41 function"},
{(const void*)w1620, "stationwild.js:47 function"},
{(const void*)g1622, "stationwild.js:48 function"}, {(const void*)w1622, "stationwild.js:48 function"},
{(const void*)g1691, "stationrest.js:35 toilet"}, {(const void*)w1691, "stationrest.js:35 toilet"},
{(const void*)w1757, "stationrest.js:71 function"},
{(const void*)g1769, "stationmoonrest.js:11 leap"}, {(const void*)w1769, "stationmoonrest.js:11 leap"},
{(const void*)w1804, "stationmoonrest.js:40 function"},
{(const void*)f2006, "clouds.js:229 wake7"},
{(const void*)w2011, "clouds.js:245 function"},
{(const void*)f2112, "roadcut.js:50 heap5"},
{(const void*)w2248, "light.js:111 function"},
{(const void*)f2254, "light.js:125 mul3"},
{(const void*)f2355, "roadview.js:461 ribs3"},
{(const void*)f2436, "roadview.js:589 r4"}, {(const void*)w2436, "roadview.js:589 r4"},
{(const void*)w2512, "roadview.js:750 function"},
{(const void*)f2637, "roadview.js:293 nearAt"},
{(const void*)w2696, "roadview.js:721 tracks"},
{(const void*)f2744, "roadview.js:968 no"},
{(const void*)f2964, "nevadacity.js:141 digger"},
{(const void*)f3047, "africaview.js:126 at19"},
{(const void*)w3090, "africamarket.js:68 function"},
{(const void*)f3099, "asiaview.js:99 lo"},
{(const void*)f3107, "asiaview.js:113 tower3"},
{(const void*)f3115, "asiaview.js:127 r4"}, {(const void*)w3115, "asiaview.js:127 r4"},
{(const void*)w3370, "floridaplaces.js:116 function"},
{(const void*)w3428, "moontown.js:143 put"},
{(const void*)f3556, "mooncity.js:172 r4"},
{(const void*)f3571, "mooncity.js:184 pools2"},
{(const void*)w3839, "japantokyo.js:85 function"},
{(const void*)f3980, "japansights.js:54 belltower"},
{(const void*)f4001, "japansights.js:89 ledwall"}, {(const void*)w4001, "japansights.js:89 ledwall"},
{(const void*)f4151, "earth.js:68 land"},
{(const void*)f4281, "stand.js:36 riverside"},
{(const void*)f4297, "sown.js:38 r4"},
{(const void*)f4341, "shuto.js:9 wall6"},
{(const void*)w4390, "portal.js:54 function"},
{(const void*)f4408, "borewall.js:28 girth"},
{(const void*)w4492, "sites.js:348 function"},
{(const void*)f4509, "mend.js:19 area6"},
{(const void*)f4580, "form3.js:22 topAt3"},
{(const void*)w4669, "form3.js:131 function"},
{(const void*)f4670, "form3.js:132 above2"},
{(const void*)w4672, "form3.js:133 function"},
{(const void*)w4772, "houses.js:52 function"},
{(const void*)w4775, "houses.js:56 function"},
{(const void*)w4815, "storypeople.js:37 function"},
{(const void*)f4841, "meet.js:41 o"},
{(const void*)f4958, "tokyo.js:40 poles2"},
{(const void*)f5031, "skin.js:21 fill"},
{(const void*)w5059, "solid.js:8 draw"},
{(const void*)f5121, "solid.js:61 U2"},
{(const void*)f5122, "solid.js:61 U2"},
{(const void*)w5125, "solid.js:65 function"},
{(const void*)w5238, "solid.js:145 function"},
{(const void*)w5398, "carbook.js:20 function"},
{(const void*)w5402, "order.js:10 function"},
{(const void*)w5451, "manual.js:18 roll5"},
{(const void*)w5676, "story.js:524 standing3"},
{(const void*)f5718, "careerroad.js:19 speedOf"}, {(const void*)w5718, "careerroad.js:19 speedOf"},
{(const void*)w5788, "career.js:278 theirRun"},
{(const void*)f5805, "career.js:359 atThePump"},
{(const void*)w5867, "career.js:536 function"},
{(const void*)w5870, "career.js:656 run7"},
{(const void*)w6124, "shopunder.js:19 function"},
{(const void*)f6163, "shopollie.js:62 bury"},
{(const void*)f6192, "shopollie.js:89 dim15"},
{(const void*)w6236, "shopdrive.js:32 function"},
{(const void*)w6264, "shopdrive.js:48 function"},
{(const void*)w6282, "shophome.js:48 function"},
{(const void*)w6286, "shophome.js:50 function"},
{(const void*)w6313, "shophome.js:64 function"},
{(const void*)w6340, "shophome.js:110 function"},
{(const void*)w6391, "shopshed.js:145 function"},
{(const void*)w6426, "shopshed.js:201 fx"},
{(const void*)w6439, "shopshed.js:219 function"},
{(const void*)w6454, "shopshed.js:233 fx"},
{(const void*)w6478, "shopshed.js:259 at"},
{(const void*)w6518, "shopshed.js:294 view"},
{(const void*)f6774, "tin.js:18 planOf2"},
{(const void*)w6814, "careerfield.js:15 function"},
{(const void*)w6849, "main.js:196 function"},
{(const void*)f6887, "main.js:551 callCareer"}, {(const void*)w6887, "main.js:551 callCareer"},
{(const void*)w6964, "units.js:25 back"},
{(const void*)w6966, "tune.js:18 dynoGrid"},
{(const void*)w6979, "draw.js:43 passOn"},
{(const void*)w7112, "draw.js:294 function"},
{(const void*)w7138, "draw.js:344 Y"},
{(const void*)w7184, "dials2.js:38 function"},
{(const void*)w7187, "dials2.js:52 max"},
{(const void*)w7277, "dials2.js:294 back"},
{(const void*)w7310, "dials2.js:369 back"},
{(const void*)w7554, "dials.js:390 q2"},
{(const void*)w7639, "dials.js:528 draw"},
{(const void*)w7744, "clocks.js:217 function"},
{(const void*)w7865, "ready.js:21 function"},
{(const void*)w8040, "threewheel.js:15 both"},
{(const void*)w8049, "threewheel.js:24 eye"},
{(const void*)w8163, "traffic.js:187 nose"},
{(const void*)w8199, "traffic.js:260 nose"},
{(const void*)w8225, "traffic.js:290 nose"},
{(const void*)w8252, "traffic.js:348 LOG"},
{(const void*)w8277, "traffic.js:402 lamps"},
{(const void*)w8330, "traffic.js:484 function"},
{(const void*)w8336, "traffic.js:496 back"},
{(const void*)w8340, "traffic.js:500 nose"},
{(const void*)w8397, "traffic.js:606 nose"},
{(const void*)w8474, "eight.js:34 rear"},
{(const void*)w8529, "v12.js:15 rear"},
{(const void*)w8590, "bones.js:50 FACE"},
{(const void*)w8594, "dusk.js:16 closed"},
{(const void*)w8683, "carart.js:1495 function"},
{(const void*)w8691, "carart.js:1499 lumOf"},
{(const void*)w8707, "young.js:6 function"},
{(const void*)f8945, "icons.js:40 p"},
{(const void*)f9063, "cars3.js:459 q2"},
{(const void*)w9070, "cars2.js:75 draw"},
{(const void*)w9089, "cars2.js:227 front"},
{(const void*)w9100, "cars2.js:372 bonnet"},
{(const void*)w9123, "groupc.js:59 dash"},
{(const void*)w9129, "groupc.js:139 draw"},
{(const void*)w9137, "hoods.js:7 wing2"},
{(const void*)w9148, "hoods.js:20 function"},
{(const void*)w9161, "hoods.js:43 draw"},
{(const void*)w9169, "hoods.js:55 draw"},
{(const void*)w9217, "ends.js:6 second2"},
{(const void*)w9460, "water.js:64 function"},
{(const void*)w9472, "germanyview.js:5 function"},
{(const void*)f9605, "germanydom.js:81 at19"},
{(const void*)w9636, "peoples.js:21 ch"},
{(const void*)w9732, "germanystation.js:71 function"},
{(const void*)w9834, "alpsview.js:131 chamois"},
{(const void*)w9904, "germanysights.js:64 bigbridge"},
{(const void*)w9930, "germanysights.js:104 needle"},
{(const void*)w9932, "germanysights.js:106 paddle"},
{(const void*)w9934, "germanysights.js:110 sailboats"},
{(const void*)w10002, "germanyland.js:52 court"},
{(const void*)w10069, "germanyregions.js:34 function"},
{(const void*)w10191, "roadkit.js:84 figureAt"},
{(const void*)w10227, "roadside.js:54 function"},
{(const void*)w10265, "roadside.js:117 function"},
{(const void*)w10304, "townside.js:28 function"},
{(const void*)w10340, "townside.js:69 function"},
{(const void*)w10395, "roadfine.js:45 seats"},
{(const void*)w10424, "roadcars.js:19 function"},
{(const void*)w10434, "roadcars.js:70 isCar"},
{(const void*)w10435, "roadcars.js:80 skis"},
{(const void*)w10596, "roadclose.js:78 thin"},
{(const void*)w10877, "roadage.js:49 constructor"},
{(const void*)f10919, "roadage.js:90 far8"}, {(const void*)w10919, "roadage.js:90 far8"},
{(const void*)w11000, "figure.js:20 point"},
{(const void*)w11087, "figure.js:108 pushup"},
{(const void*)w11133, "fauna.js:111 foot_"},
{(const void*)w11185, "moonsuit.js:18 hx2"},
{(const void*)w11189, "stationroom.js:5 clamp7"},
{(const void*)w11242, "stationkinds.js:60 function"},
{(const void*)w11248, "stationkinds.js:90 function"},
{(const void*)w11266, "stationkinds.js:153 wordSize"},
{(const void*)g11413, "stationplays.js:76 function"}, {(const void*)w11413, "stationplays.js:76 function"},
{(const void*)g11449, "stationplays.js:100 function"}, {(const void*)w11449, "stationplays.js:100 function"},
{(const void*)g11481, "stationplays.js:117 function"}, {(const void*)w11481, "stationplays.js:117 function"},
{(const void*)w11511, "stationway.js:48 ours"},
{(const void*)w11593, "stationlife.js:142 trip"},
{(const void*)w11600, "stationlife.js:149 outside"},
{(const void*)w11606, "stationlife.js:153 clear"},
{(const void*)w11677, "stationlife.js:242 dark2"},
{(const void*)w11683, "stationlife.js:247 poly"},
{(const void*)f11796, "roadherd.js:40 see3"},
{(const void*)w12067, "wild.js:44 ground"},
{(const void*)w12083, "wild.js:71 cone"},
{(const void*)w12253, "shopthings.js:95 function"},
{(const void*)w12335, "shopwrecks.js:78 function"},
{(const void*)w12373, "cropforms.js:5 pole"},
{(const void*)w12465, "light.js:151 street"},
{(const void*)w12564, "roadview.js:185 frac_"},
{(const void*)w12590, "alpssights.js:39 grandhotel"},
{(const void*)w12630, "alpssights.js:102 function"},
{(const void*)w12631, "alpssights.js:104 observatory"},
{(const void*)w12851, "tow.js:6 slide2"},
{(const void*)w12861, "nevadaview.js:12 pen4"},
{(const void*)w12877, "nevadaview.js:27 low3"},
{(const void*)w13202, "nevadasights.js:57 tradepost"},
{(const void*)w13428, "nevadalittles.js:159 bison"},
{(const void*)f13570, "africaplants.js:31 h4"},
{(const void*)w13664, "africalittles.js:49 oryxes"},
{(const void*)w13698, "africalittles.js:77 function"},
{(const void*)w13759, "africaview.js:39 function"},
{(const void*)w13816, "africaview.js:161 roof"},
{(const void*)f13828, "stalls.js:16 lift6"},
{(const void*)w13874, "africamarket.js:23 function"},
{(const void*)w14073, "asiaview.js:359 dogs"},
{(const void*)w14092, "asiaview.js:389 waterlights"},
{(const void*)w14139, "asiaplaces.js:81 bougain"},
{(const void*)w14359, "africaplaces.js:237 backhouse"},
{(const void*)w14429, "asiabazaar.js:8 seller2"},
{(const void*)w14447, "asiabazaar.js:23 function"},
{(const void*)w14451, "asiabazaar.js:25 function"},
{(const void*)w14471, "asiabazaar.js:52 function"},
{(const void*)w14520, "asia.js:32 th"},
{(const void*)w14589, "floridaview.js:56 function"},
{(const void*)w14679, "floridaview.js:237 skater"},
{(const void*)w14685, "floridaview.js:243 whale"},
{(const void*)w14765, "floridaplaces.js:29 function"},
{(const void*)w14821, "floridaplaces.js:188 function"},
{(const void*)w14872, "floridaplaces.js:235 bigdish"},
{(const void*)w14943, "floridacity.js:25 r"},
{(const void*)w15064, "moonplace.js:39 lampOf"},
{(const void*)w15103, "moonstamp.js:62 twin"},
{(const void*)w15120, "moonstamp.js:80 basalt"},
{(const void*)w15178, "moontown.js:75 ball3"},
{(const void*)w15243, "mooncity.js:24 choose"},
{(const void*)w15317, "moonlockview.js:24 pumps"},
{(const void*)w15363, "moonsights.js:18 cliffhomes"},
{(const void*)w15485, "dreamview.js:188 iceblock"},
{(const void*)w15516, "japankit.js:15 wisteria"},
{(const void*)w15562, "japankit.js:93 crown2"},
{(const void*)w15621, "japantokyo.js:134 flats2"},
{(const void*)w15723, "japanplaces.js:59 seatorii"},
{(const void*)f15748, "japanplaces.js:81 y"},
{(const void*)f15753, "japanplaces.js:85 g"},
{(const void*)w15860, "japanlittles.js:113 couple"},
{(const void*)w16081, "bridges.js:7 near8"},
{(const void*)w16109, "gorge.js:31 grown4"},
{(const void*)f16234, "rails.js:74 pt"},
{(const void*)w16280, "sites.js:41 van"},
{(const void*)w16330, "sites.js:114 tyres"},
{(const void*)w16382, "sites.js:184 up"},
{(const void*)w16395, "sites.js:214 h4"},
{(const void*)w16502, "moon.js:8 fogAt"},
{(const void*)w16666, "moon.js:155 function"},
{(const void*)w16700, "moon.js:161 function"},
{(const void*)w16702, "moon.js:162 rails"},
{(const void*)f16720, "moon.js:170 P15"},
{(const void*)f16756, "moon.js:222 v"},
{(const void*)w16865, "loose.js:5 between4"},
{(const void*)w16866, "loose.js:23 aside3"},
{(const void*)w16893, "cast.js:44 stride"},
{(const void*)w16957, "scene.js:59 rightAt"},
{(const void*)w17160, "scene.js:296 o"},
{(const void*)w17170, "scene.js:305 function"},
{(const void*)f17171, "scene.js:305 P15"},
{(const void*)f17261, "scene.js:435 u"}, {(const void*)w17261, "scene.js:435 u"},
{(const void*)w17302, "sky.js:31 size"},
{(const void*)f17418, "out.js:45 turn8"},
{(const void*)w17452, "maker.js:18 air"},
{(const void*)w17475, "mirror.js:16 home"},
{(const void*)w17528, "herd.js:21 function"},
{(const void*)f17720, "view.js:12 of4"},
{(const void*)w17770, "view.js:81 function"},
{(const void*)w17882, "cab.js:79 function"},
{(const void*)w17926, "fork.js:13 lensOf"},
{(const void*)w17931, "heat.js:3 clamp20"},
{(const void*)w17940, "heat.js:12 function"},
{(const void*)w17961, "scene.js:128 wave"},
{(const void*)w18159, "crash.js:116 card"},
{(const void*)w18163, "crash.js:122 function"},
{(const void*)w18202, "ride.js:68 right"},
{(const void*)w18205, "ride.js:80 paint"},
{(const void*)w18226, "strip.js:24 function"},
{(const void*)w18363, "garage.js:87 function"},
{(const void*)w18396, "link.js:12 r"},
{(const void*)w18481, "rivals.js:91 roll"},
{(const void*)f18656, "crowd.js:271 G23"},
{(const void*)w18678, "surroundlife.js:7 week"},
{(const void*)w18686, "surroundlife.js:16 function"},
{(const void*)w18726, "surroundlife.js:57 function"},
{(const void*)w18737, "surroundlife.js:69 function"},
{(const void*)w18901, "surroundlife.js:212 function"},
{(const void*)w18937, "surround.js:68 function"},
{(const void*)w19069, "surround.js:213 worth"},
{(const void*)w19100, "surround.js:247 do"},
{(const void*)w19130, "station.js:37 takes"},
{(const void*)w19274, "announcer.js:27 function"},
{(const void*)w19300, "announcer.js:62 function"},
{(const void*)g19301, "announcer.js:64 function"}, {(const void*)w19301, "announcer.js:64 function"},
{(const void*)w19315, "announcer.js:70 function"},
{(const void*)w19355, "announcer.js:104 function"},
{(const void*)w19381, "stage.js:5 any"},
{(const void*)w19400, "stage.js:68 marta"},
{(const void*)w19464, "venue.js:37 place_"},
{(const void*)w19520, "venue.js:120 place"},
{(const void*)w19663, "roadaid.js:100 constructor"},
{(const void*)w19728, "reins.js:95 block"},
{(const void*)w19927, "jpg.js:12 constructor"},
{(const void*)w19931, "jpg.js:24 function"},
{(const void*)w20022, "pad.js:39 function"},
{(const void*)w20023, "pad.js:40 axis"},
{(const void*)w20035, "pad.js:59 function"},
{(const void*)w20140, "retuned.js:37 function"},
{(const void*)w20142, "builder.js:10 function"},
{(const void*)w20228, "story.js:175 then"},
{(const void*)w20365, "story.js:411 lines"},
{(const void*)w20453, "career.js:21 between5"},
{(const void*)w20538, "career.js:251 function"},
{(const void*)w20544, "career.js:276 nameOf2"},
{(const void*)w20627, "career.js:488 ok"},
{(const void*)w20631, "career.js:489 title"},
{(const void*)w20799, "career.js:640 winter"},
{(const void*)w20880, "career.js:956 go"},
{(const void*)w20893, "career.js:972 function"},
{(const void*)w20895, "career.js:973 function"},
{(const void*)w20991, "career.js:1044 function"},
{(const void*)w20993, "career.js:1044 function"},
{(const void*)w21058, "careerrun.js:25 race"},
{(const void*)w21108, "careerrun.js:126 hear"},
{(const void*)w21163, "shoprudy.js:72 function"},
{(const void*)w21170, "shopmarta.js:1 Hall"},
{(const void*)w21179, "shopcar.js:8 draw"},
{(const void*)w21374, "shopollie.js:119 weeks"},
{(const void*)w21418, "shopollie.js:182 function"},
{(const void*)w21453, "shophome.js:1 LOW"},
{(const void*)w21536, "shophome.js:8 function"},
{(const void*)w21678, "shopshed.js:35 half3"},
{(const void*)w21683, "shopshed.js:48 function"},
{(const void*)w21733, "shopshed.js:98 hazy"},
{(const void*)w21806, "shopacts.js:8 on9"},
{(const void*)w21832, "shoplines.js:37 function"},
{(const void*)w21855, "shoplife.js:23 function"},
{(const void*)w21986, "shopvoice.js:64 turn"},
{(const void*)w22137, "shop.js:112 function"},
{(const void*)w22210, "shopdeal.js:43 function"},
{(const void*)w22297, "shopfilm.js:43 function"},
{(const void*)w22319, "firstplaces.js:14 planks2"},
{(const void*)f22345, "firstplaces.js:69 bale"},
{(const void*)w22437, "firstevening.js:57 function"},
{(const void*)w22705, "weekcard.js:102 function"},
{(const void*)w22728, "weekcard.js:119 back"},
{(const void*)w22857, "weekcard.js:206 bake"},
{(const void*)w23000, "storyart.js:112 chalk"},
{(const void*)w23062, "storyart.js:140 live"},
{(const void*)w23173, "storyart.js:196 over"},
{(const void*)w23206, "storyart.js:209 envelope"},
{(const void*)w23225, "storyart.js:214 function"},
{(const void*)w23266, "storyart.js:230 subtract"},
{(const void*)w23336, "roadpages.js:19 PTS"},
{(const void*)w23403, "roadcards.js:48 function"},
{(const void*)w23423, "roadcards.js:61 at18"},
{(const void*)w23450, "roadcards.js:81 function"},
{(const void*)w23566, "careerview.js:130 done"},
{(const void*)w23750, "main.js:42 bestKey"},
{(const void*)w23751, "main.js:43 freshTune"},
{(const void*)w23859, "main.js:282 function"},
{(const void*)w23899, "main.js:308 downUp"},
{(const void*)w23949, "main.js:352 function"},
{(const void*)w23951, "main.js:352 function"},
{(const void*)w23955, "main.js:363 sideWant"},
{(const void*)w24017, "main.js:423 function"},
{(const void*)w24075, "main.js:466 function"},
{(const void*)w24097, "main.js:474 display"},
{(const void*)w24186, "main.js:553 talk"},
{(const void*)w24205, "main.js:559 function"},
{(const void*)w24242, "main.js:621 here2"},
{(const void*)w24252, "main.js:621 function"},
{(const void*)w24322, "main.js:682 lower"},
{(const void*)w24351, "main.js:826 function"},
{(const void*)w24353, "main.js:831 now"},
{(const void*)w24365, "main.js:831 speed"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
