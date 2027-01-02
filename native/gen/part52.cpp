#include "game.hpp"
// function 9163
Value w24(const Call& c) { (void)c;   Box* y02_8705 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8737 = element(t386, 0.0); Value y_8738 = element(t386, 1.0); 
return listed({Value((num(x_8737) * 0.8)), ({ Value t387 = y02_8705->v; add(t387, Value(((num(y_8738) - num(y02_8705->v)) * 0.72))); })});
}
// function 9584
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_9041 = truthy(c.fn->held_()[0]); const Value b_9040 = c.fn->held_()[1]; const Value a2_9039 = c.fn->held_()[2];  Value i_9042 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_9042, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_9041 ? Value((({ Value t621 = get(i_9042, NM(7), SITE(291)); less(t621, add(b_9040, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_9042, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_9042, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_9039) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_9039, b_9040}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_9042}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// r4 10623
double f63(Box* s2_9129) { 
return (num((s2_9129->v = Value(Jmod((num(s2_9129->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9129 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9129)); }
// haul 10783
Value w66(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9149 = c[0]; Value put7_9150 = c[1]; const Value t772 = listOf(c[2]); Value x02_9151 = element(t772, 0.0); Value y02_9152 = element(t772, 1.0); Value size2_9153 = element(t772, 2.0); Value S44_9154 = element(t772, 3.0); Value TT_9155 = element(t772, 4.0); 
double k_9156 = (num(size2_9153) / 340.0); Value uv_9157 = Value(function(w67, "uv", 3, {kind3_9149, x02_9151, Value(k_9156), S44_9154, y02_9152, TT_9155}, 2));


if (equal(kind3_9149, TX(71))) {
{
(void)f69((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(72), TX(72), TX(73)}), 0.02, put7_9150, uv_9157);
(void)f69((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(74), TX(75), TX(73)}), (-0.07), put7_9150, uv_9157);
(void)f69((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(76), TX(76), TX(73)}), 0.09, put7_9150, uv_9157);
}
} else {
if (equal(kind3_9149, TX(77))) {
(void)f69((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(78), TX(79), TX(80)}), 0.03, put7_9150, uv_9157);
} else {
if (equal(kind3_9149, TX(81))) {
{
(void)f69((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9150, uv_9157);
(void)f69((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(82), TX(82), TX(82)}), MISSING, put7_9150, uv_9157);
double N8_9194 = 8.0; double z0_9195 = (-24.0); double z1_9196 = 53.0;
for (Walk t773(listed({Value((-22.5)), Value(22.5)})); t773.next();) { Value m3_9197 = t773.now();
{
Value ring7_9198 = ({ const Value t774 = global(NM(122), SITE(393)); ({ const Value t775[] = {made(SHAPE(6), {Value((N8_9194 + 1.0))}), Value(function(w72, "", 2, {Value(N8_9194)}, 2))}; invoke(t774, NM(123), SITE(394), t775, uint32_t(2)); }); }); double Y_9199 = 98.0;
{ double i_9205 = 0.0;
for (; (i_9205 < N8_9194); (i_9205 = (i_9205 + 1.0))) {
{
const Value t777 = listOf(element(ring7_9198, i_9205)); Value a2_9206 = element(t777, 0.0); Value b_9207 = element(t777, 1.0); const Value t778 = listOf(element(ring7_9198, (i_9205 + 1.0))); Value c2_9208 = element(t778, 0.0); Value d_9209 = element(t778, 1.0); Value nn_9210 = ({ const Value t779[] = {listed({Value((num(add(a2_9206, c2_9208)) / 2.0)), Value((num(add(b_9207, d_9209)) / 2.0)), Value(0.0)})}; call(G.n1_412, undefined, t779, uint32_t(1)); });
Value l_9211 = listed({listed({a2_9206, b_9207, Value(z0_9195)}), listed({a2_9206, b_9207, Value(z1_9196)}), listed({c2_9208, d_9209, Value(z1_9196)}), listed({c2_9208, d_9209, Value(z0_9195)})});
for (Walk t780(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t780.next();) { Value q2_9212 = t780.now();
{
const Value t781 = listOf(element(l_9211, q2_9212)); Value x_9213 = element(t781, 0.0); Value y_9214 = element(t781, 1.0); Value z_9215 = element(t781, 2.0);
(void)({ const Value t782[] = {listed({add(m3_9197, x_9213), add(Value(Y_9199), y_9214), z_9215}), ({ const Value t783[] = {TX(79), Value(((num(z_9215) - z0_9195) / (z1_9196 - z0_9195))), Value(f73(y_9214))}; call(uv_9157, undefined, t783, uint32_t(3)); }), Value(0.0), Value(0.0), nn_9210}; call(put7_9150, undefined, t782, uint32_t(5)); });
}
}
}
} }
for (Walk t784(listed({listed({Value(z0_9195), Value(1.0)}), listed({Value(z1_9196), Value((-1.0))})})); t784.next();) { const Value t785 = listOf(t784.now()); Value z_9216 = element(t785, 0.0); Value s2_9217 = element(t785, 1.0);
{ double i_9218 = 1.0;
for (; (i_9218 < (N8_9194 - 1.0)); (i_9218 = (i_9218 + 1.0))) {
for (Walk t787(listed({Value(0.0), Value(i_9218), Value((i_9218 + 1.0))})); t787.next();) { Value q2_9219 = t787.now();
{
const Value t788 = listOf(element(ring7_9198, q2_9219)); Value x_9220 = element(t788, 0.0); Value y_9221 = element(t788, 1.0);
(void)({ const Value t789[] = {listed({add(m3_9197, x_9220), add(Value(Y_9199), y_9221), z_9216}), ({ const Value t790[] = {TX(83), Value(((((num(s2_9217) * num(x_9220)) / 22.5) + 1.0) / 2.0)), Value(f73(y_9221))}; call(uv_9157, undefined, t790, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_9217)))})}; call(put7_9150, undefined, t789, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_9149, TX(84))) {
{
double N8_9222 = 8.0; double M7_9223 = 4.0;
for (Walk t791(listed({Value((-1.0)), Value(1.0)})); t791.next();) { Value m3_9224 = t791.now();
{

{ double i_9234 = 0.0;
for (; (i_9234 < N8_9222); (i_9234 = (i_9234 + 1.0))) {
{ double j_9235 = 0.0;
for (; (j_9235 < M7_9223); (j_9235 = (j_9235 + 1.0))) {
{
Value a2_9236 = ({ double t794 = i_9234; f74(t794, j_9235, N8_9222, M7_9223, m3_9224); }); Value b_9237 = ({ double t795 = (i_9234 + 1.0); f74(t795, j_9235, N8_9222, M7_9223, m3_9224); }); Value c2_9238 = ({ double t796 = (i_9234 + 1.0); f74(t796, (j_9235 + 1.0), N8_9222, M7_9223, m3_9224); }); Value d_9239 = ({ double t797 = i_9234; f74(t797, (j_9235 + 1.0), N8_9222, M7_9223, m3_9224); });
for (Walk t798(listed({(truthy(j_9235) ? listed({a2_9236, b_9237, c2_9238}) : null), ((j_9235 < (M7_9223 - 1.0)) ? listed({a2_9236, c2_9238, d_9239}) : null)})); t798.next();) { Value t_9240 = t798.now();
for (Walk t799(({ const Value t800 = t_9240; truthy(t800) ? t800 : Value(array()); })); t799.next();) { Value q2_9241 = t799.now();
(void)({ const Value t801[] = {get(q2_9241, NM(124), SITE(395)), ({ Arr* t802 = array(2); t802->push(TX(28)); spread(t802, get(q2_9241, NM(125), SITE(396))); const Value t802r = call(uv_9157, undefined, t802->a, uint32_t(t802->n)); keep(t802); t802r; }), Value(0.0), Value(0.0), get(q2_9241, NM(126), SITE(397))}; call(put7_9150, undefined, t801, uint32_t(5)); });
}
}
}
} }
} }
{ double e_9242 = 0.0;
for (; (e_9242 < 12.0); (e_9242 = (e_9242 + 1.0))) {
{
double z_9243 = ((-20.0) + ((72.0 * Jmod(e_9242, 6.0)) / 5.0)); double y_9244 = ((e_9242 < 6.0) ? (122.0 + (8.0 * num(({ const Value t804[] = {Value(e_9242), Value(4.0)}; call(G.hash_268, undefined, t804, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t805[] = {Value(e_9242), Value(4.0)}; call(G.hash_268, undefined, t805, uint32_t(2)); }))))); double o_9245 = ((e_9242 < 6.0) ? 24.0 : 38.0); double w_9246 = 17.0; double h4_9247 = (30.0 + (5.0 * num(({ const Value t806[] = {Value(e_9242), Value(9.0)}; call(G.hash_268, undefined, t806, uint32_t(2)); })))); double out10_9248 = ((e_9242 < 6.0) ? 5.0 : 6.0); double t_9249 = ({ double t808 = (0.5 * (num(({ const Value t807[] = {Value(e_9242), add(m3_9224, Value(2.0))}; call(G.hash_268, undefined, t807, uint32_t(2)); })) - 0.5)); (t808 + ((Jmod(e_9242, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_9242, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_9250 = (num(m3_9224) * (o_9245 - ((w_9246 * std::fabs(std::sin(t_9249))) * 0.4))); double dx_9251 = ((num(m3_9224) * w_9246) * std::sin(t_9249)); double dz_9252 = (w_9246 * std::cos(t_9249));
(void)({ Value t812 = (truthy(Jmod(e_9242, 3.0)) ? TX(85) : TX(86)); Value t813 = ({ const Value t809 = listed({listed({Value((X_9250 - dx_9251)), Value(y_9244), Value((z_9243 - dz_9252))}), listed({Value((X_9250 + dx_9251)), Value(y_9244), Value((z_9243 + dz_9252))}), listed({Value(((X_9250 + dx_9251) + ((num(m3_9224) * out10_9248) * 0.6))), Value((y_9244 + h4_9247)), Value((z_9243 + dz_9252))}), listed({Value(((X_9250 - dx_9251) + ((num(m3_9224) * out10_9248) * 0.6))), Value((y_9244 + h4_9247)), Value((z_9243 - dz_9252))})}); ({ const Value t810[] = {Value(function(w75, "", 1, {}, 2))}; invoke(t809, NM(16), SITE(398), t810, uint32_t(1)); }); }); f68(t812, t813, ({ const Value t811[] = {listed({m3_9224, Value(0.6), Value(0.0)})}; call(G.n1_412, undefined, t811, uint32_t(1)); }), MISSING, MISSING, put7_9150, uv_9157); });
}
} }
}
}
}
} else {
if (equal(kind3_9149, TX(87))) {
{
double R6_9254 = 20.0;
for (Walk t814(({ const Value t816 = G.BUNCH_410; invoke(t816, NM(71), SITE(399), nullptr, uint32_t(0)); })); t814.next();) { const Value t815 = listOf(t814.now()); Value n3_9265 = element(t815, 0.0); Value q2_9266 = element(t815, 1.0);
{
double z_9267 = (13.0 - (num(element(q2_9266, 0.0)) * 0.62)); Value y_9268 = element(q2_9266, 1.0); double x_9269 = (num(element(q2_9266, 2.0)) * 0.96);
(void)f77(add(TX(74), Value(Jmod(num(n3_9265), 7.0))), x_9269, y_9268, z_9267, R6_9254, R6_9254, put7_9150, uv_9157);
(void)({ Value t817 = add(TX(74), Value(Jmod(num(n3_9265), 7.0))); Value t818 = listed({listed({Value(x_9269), Value((num(y_9268) - R6_9254)), Value((z_9267 - R6_9254))}), listed({Value(x_9269), Value((num(y_9268) - R6_9254)), Value((z_9267 + R6_9254))}), listed({Value(x_9269), add(y_9268, Value(R6_9254)), Value((z_9267 + R6_9254))}), listed({Value(x_9269), add(y_9268, Value(R6_9254)), Value((z_9267 - R6_9254))})}); f68(t817, t818, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_9150, uv_9157); });
}
}
for (Walk t819(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t819.next();) { const Value t820 = listOf(t819.now()); Value a2_9270 = element(t820, 0.0); Value b_9271 = element(t820, 1.0); Value c2_9272 = element(t820, 2.0);
for (Walk t821(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t821.next();) { Value i_9273 = t821.now();
{
double s2_9274 = ((equal(i_9273, Value(1.0)) || equal(i_9273, Value(2.0))) ? 1.0 : (-1.0)); bool top3_9275 = less(i_9273, Value(1.0), 1);
(void)({ const Value t822[] = {listed({Value((s2_9274 * num(a2_9270))), Value((top3_9275 ? 268.0 : 74.0)), Value(((top3_9275 ? 14.0 : 30.0) + (s2_9274 * num(b_9271))))}), ({ const Value t823[] = {TX(82), Value(0.5), Value(0.5)}; call(uv_9157, undefined, t823, uint32_t(3)); }), c2_9272, Value(0.0), (equal(c2_9272, Value(6.0)) ? listed({Value((s2_9274 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_9274 * 0.45))}))}; call(put7_9150, undefined, t822, uint32_t(5)); });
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
// V5 10813
double f73(Value y_9204) { 
return (((num(y_9204) / 26.0) + 1.0) / 2.0);
}
// function 23894
Value w286(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10722 = c.fn->held_()[0];  Value t_10734 = c[0]; 
Value P15_10735 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10735, t_10734, ax2_10722, undefined);
Value Y_10736 = ({ const Value t3951 = ({ const Value t3950 = get(P15_10735, NM(292), SITE(2041)); invoke(t3950, NM(212), SITE(2042), nullptr, uint32_t(0)); }); ({ const Value t3952[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t3951, NM(16), SITE(2043), t3952, uint32_t(1)); }); });
return made(SHAPE(43), {f283(t_10734, ax2_10722), listed({({ const Value t3953 = global(NM(14), SITE(2044)); ({ Arr* t3954 = array(1); spread(t3954, Y_10736); const Value t3954r = invoke(t3953, NM(134), SITE(2045), t3954->a, uint32_t(t3954->n)); keep(t3954); t3954r; }); }), ({ const Value t3955 = global(NM(14), SITE(2046)); ({ Arr* t3956 = array(1); spread(t3956, Y_10736); const Value t3956r = invoke(t3955, NM(130), SITE(2047), t3956->a, uint32_t(t3956->n)); keep(t3956); t3956r; }); })})});
}
// function 37898
Value w406(const Call& c) { (void)c;   const Value t_11453 = c.fn->held_()[0]; const Value o_11449 = c.fn->held_()[1]; const Value m3_11450 = c.fn->held_()[2]; const Value q2_11451 = c.fn->held_()[3]; const Value z_11452 = c.fn->held_()[4];  Value i_11454 = c[0]; 
return Value(({ double t6018 = ({ double t6016 = ({ double t6013 = ({ double t6010 = Jpow((1.0 - num(t_11453)), 3.0); (t6010 * num(element(o_11449, i_11454))); }); (t6013 + ({ double t6012 = ({ double t6011 = (3.0 * num(t_11453)); (t6011 * Jpow((1.0 - num(t_11453)), 2.0)); }); (t6012 * num(element(m3_11450, i_11454))); })); }); (t6016 + ({ double t6015 = ({ double t6014 = ((3.0 * num(t_11453)) * num(t_11453)); (t6014 * (1.0 - num(t_11453))); }); (t6015 * num(element(q2_11451, i_11454))); })); }); (t6018 + ({ double t6017 = Jpow(num(t_11453), 3.0); (t6017 * num(element(z_11452, i_11454))); })); }));
}
// function 38361
Value w452(const Call& c) { (void)c;   const Value Y_11755 = c.fn->held_()[0];  Value d_11775 = c[0]; Value i_11776 = c[1]; 
return add(element(Y_11755, i_11776), d_11775);
}
// h4 40170
Value f507(double a2_12330, Value b_12331, Value world_12309, Value dom_12320, Value c2_12317) { Globals& G = *now_; 
return ({ const Value t7592[] = {get(world_12309, NM(516), SITE(4625)), Value((1820.0 + a2_12330)), (truthy(dom_12320) ? add(Value(7000.0), get(c2_12317, NM(580), SITE(4626))) : Value(double(i32((num(get(c2_12317, NM(461), SITE(4627))) / 100.0)) | i32(0.0)))), b_12331}; call(G.hash_268, undefined, t7592, uint32_t(4)); });
}
// of4 41047
Value f525(Value l_12449, double n3_12450, Value r4_12437) { 
return element(l_12449, double(i32(({ Value t7884 = ({ const Value t7883[] = {Value(n3_12450)}; call(r4_12437, undefined, t7883, uint32_t(1)); }); (num(t7884) * num(lengthOf(l_12449, SITE(4811)))); })) | i32(0.0)));
}
// function 47988
Value w676(const Call& c) { (void)c;     Value z_13503 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_13503, 0.0)))), element(z_13503, 2.0)});
}
// at19 48364
Value f788(double j_13921, Value w_13911) { 
double s2_13922 = ((j_13921 + 0.5) * 10.0); Value c2_13923 = ({ const Value t10674 = w_13911; ({ const Value t10675[] = {Value(s2_13922)}; invoke(t10674, NM(455), SITE(6629), t10675, uint32_t(1)); }); });
return element(({ const Value t10676 = c2_13923; ({ const Value t10677[] = {Value((s2_13922 - num(get(c2_13923, NM(461), SITE(6630)))))}; invoke(t10676, NM(683), SITE(6631), t10677, uint32_t(1)); }); }), 0.0);
}
// function 57671
Value w960(const Call& c) { (void)c;     Value q2_15467 = c[0]; 
return q2_15467;
}
// shovel 58308
Value w1021(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14389 = listed({listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.5))}), listed({add(x_15593, Value(0.18)), Value(0.22)})}); f992(t14389, 0.032, ({ const Value t14388[] = {TX(830)}; call(tint4_15585, undefined, t14388, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14390[] = {listed({listed({add(x_15593, Value(0.1)), Value(0.24)}), listed({add(x_15593, Value(0.25)), Value(0.26)}), listed({add(x_15593, Value(0.29)), Value(0.06)}), listed({add(x_15593, Value(0.2)), Value(0.0)}), listed({add(x_15593, Value(0.11)), Value(0.05)})}), ({ const Value t14391[] = {TX(655)}; call(tint4_15585, undefined, t14391, uint32_t(1)); })}; call(area6_15588, undefined, t14390, uint32_t(2)); });
return undefined;
}
// tail4 60156
Value f1137(Value q2_16040, Value flare_16072, Value fly3_16053, Value a2_16068, Value b_16069, Value w_16052, Value tilt2_16074, Value c2_16034, Value name_16035, Value base11_16060, Value tipc_16062, Value back6_16061, bool near14_16048, double lw_16050, Value bx4_16066, Value ct_16075, Value st6_16076, double by3_16073, bool fine2_16047, Value al_16090, Value line10_16051) { Globals& G = *now_; 
const Value t16917 = listOf(get(q2_16040, NM(394), SITE(10776))); Value tl_16163 = element(t16917, 0.0); Value tw_16164 = element(t16917, 1.0); double fan2_16165 = (num(tw_16164) * ({ double t16918 = (1.0 + (1.5 * num(flare_16072))); (t16918 + (0.4 * num(fly3_16053))); })); Value p_16166 = ({ double t16919 = ((-num(a2_16068)) * 0.85); f1132(Value(t16919), Value((num(b_16069) * 0.15)), bx4_16066, ct_16075, st6_16076, by3_16073); }); double up6_16167 = (truthy(({ const Value t16922 = get(q2_16040, NM(145), SITE(10779)); !truthy(t16922) ? t16922 : Value(!truthy(w_16052)); })) ? 0.9 : (truthy(({ const Value t16921 = ({ const Value t16920 = get(q2_16040, NM(827), SITE(10777)); !truthy(t16920) ? t16920 : Value(!truthy(get(q2_16040, NM(640), SITE(10778)))); }); !truthy(t16921) ? t16921 : Value(!truthy(w_16052)); })) ? 0.5 : 0.0)); double d_16168 = ({ double t16924 = ({ double t16923 = ((num(add(tilt2_16074, G.PI4_1963)) - ((up6_16167 * (-1.0)) * (-1.0))) - 0.05); (t16923 + (truthy(get(q2_16040, NM(640), SITE(10780))) ? 0.1 : 0.0)); }); (t16924 + (truthy(flare_16072) ? (((-0.35) * num(flare_16072)) * (-1.0)) : 0.0)); }); Value ux_16169 = ({ const Value t16925[] = {Value(d_16168)}; call(G.cos4_1955, undefined, t16925, uint32_t(1)); }); Value uy_16170 = ({ const Value t16926[] = {Value(d_16168)}; call(G.sin5_1954, undefined, t16926, uint32_t(1)); }); Value e_16171 = listed({({ Value t16927 = element(p_16166, 0.0); add(t16927, Value((num(ux_16169) * num(tl_16163)))); }), ({ Value t16928 = element(p_16166, 1.0); add(t16928, Value((num(uy_16170) * num(tl_16163)))); })});
(void)({ const Value t16929 = c2_16034; invoke(t16929, NM(119), SITE(10781), nullptr, uint32_t(0)); });
(void)({ const Value t16930 = c2_16034; ({ const Value t16931[] = {Value(({ Value t16932 = element(p_16166, 0.0); (num(t16932) - ((num(uy_16170) * num(b_16069)) * 0.3)); })), ({ Value t16933 = element(p_16166, 1.0); add(t16933, Value((((num(ux_16169) * num(b_16069)) * 0.3) * 1.0))); })}; invoke(t16930, NM(326), SITE(10782), t16931, uint32_t(2)); }); });
(void)({ const Value t16934 = c2_16034; ({ const Value t16935[] = {Value(({ Value t16936 = element(e_16171, 0.0); (num(t16936) - (num(uy_16170) * fan2_16165)); })), ({ Value t16937 = element(e_16171, 1.0); add(t16937, Value((num(ux_16169) * fan2_16165))); })}; invoke(t16934, NM(276), SITE(10783), t16935, uint32_t(2)); }); });
(void)({ const Value t16938[] = {c2_16034, ({ Value t16939 = element(e_16171, 0.0); add(t16939, Value(((num(ux_16169) * num(tw_16164)) * 0.5))); }), ({ Value t16940 = element(e_16171, 1.0); add(t16940, Value(((num(uy_16170) * num(tw_16164)) * 0.5))); }), listed({({ Value t16941 = element(e_16171, 0.0); add(t16941, Value((num(uy_16170) * fan2_16165))); }), Value(({ Value t16942 = element(e_16171, 1.0); (num(t16942) - (num(ux_16169) * fan2_16165)); }))})}; call(G.curveTo_2004, undefined, t16938, uint32_t(4)); });
(void)({ const Value t16943 = c2_16034; ({ const Value t16944[] = {({ Value t16945 = element(p_16166, 0.0); add(t16945, Value(((num(uy_16170) * num(b_16069)) * 0.4))); }), Value(({ Value t16946 = element(p_16166, 1.0); (num(t16946) - ((num(ux_16169) * num(b_16069)) * 0.4)); }))}; invoke(t16943, NM(276), SITE(10784), t16944, uint32_t(2)); }); });
(void)({ const Value t16947 = c2_16034; invoke(t16947, NM(277), SITE(10785), nullptr, uint32_t(0)); });
(void)f1134(2.0, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
(void)({ const Value t16952 = (truthy(({ const Value t16951 = get(q2_16040, NM(1059), SITE(10789)); truthy(t16951) ? t16951 : Value(equal(name_16035, TX(1019))); })) ? base11_16060 : (truthy(({ const Value t16950 = ({ const Value t16949 = get(q2_16040, NM(1057), SITE(10786)); truthy(t16949) ? t16949 : get(q2_16040, NM(145), SITE(10787)); }); truthy(t16950) ? t16950 : get(q2_16040, NM(1058), SITE(10788)); })) ? tipc_16062 : ({ const Value t16948[] = {back6_16061, tipc_16062, Value(0.35)}; call(G.blend3_1968, undefined, t16948, uint32_t(3)); }))); set(c2_16034, NM(27), t16952, SITE(10790)); t16952; });
(void)({ const Value t16953 = c2_16034; invoke(t16953, NM(204), SITE(10791), nullptr, uint32_t(0)); });
if (truthy(({ const bool t16956 = near14_16048; !t16956 ? Value(t16956) : ({ const Value t16955 = ({ const Value t16954 = flare_16072; truthy(t16954) ? t16954 : get(q2_16040, NM(145), SITE(10792)); }); truthy(t16955) ? t16955 : get(q2_16040, NM(1058), SITE(10793)); }); }))) {
{
(void)({ const Value t16957 = c2_16034; invoke(t16957, NM(119), SITE(10794), nullptr, uint32_t(0)); });
for (Walk t16958(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t16958.next();) { Value s2_16172 = t16958.now();
{
(void)({ const Value t16959 = c2_16034; ({ const Value t16960[] = {element(p_16166, 0.0), element(p_16166, 1.0)}; invoke(t16959, NM(326), SITE(10795), t16960, uint32_t(2)); }); });
(void)({ const Value t16961 = c2_16034; ({ const Value t16962[] = {Value(({ Value t16963 = element(e_16171, 0.0); (num(t16963) - ((num(uy_16170) * fan2_16165) * num(s2_16172))); })), ({ Value t16964 = element(e_16171, 1.0); add(t16964, Value(((num(ux_16169) * fan2_16165) * num(s2_16172)))); })}; invoke(t16961, NM(276), SITE(10796), t16962, uint32_t(2)); }); });
}
}
(void)({ const Value t16965 = TX(1020); set(c2_16034, NM(289), t16965, SITE(10797)); t16965; });
(void)({ const double t16966 = lw_16050; set(c2_16034, NM(290), Value(t16966), SITE(10798)); t16966; });
(void)({ const Value t16967 = c2_16034; invoke(t16967, NM(291), SITE(10799), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16968 = get(q2_16040, NM(1062), SITE(10800)); !truthy(t16968) ? t16968 : Value(!truthy(w_16052)); }))) {
{
(void)({ const Value t16969 = c2_16034; invoke(t16969, NM(119), SITE(10801), nullptr, uint32_t(0)); });
(void)({ const Value t16970 = c2_16034; ({ const Value t16971[] = {Value((num(element(p_16166, 0.0)) - 0.03)), Value((num(element(p_16166, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16970, NM(324), SITE(10802), t16971, uint32_t(7)); }); });
(void)({ const Value t16972 = back6_16061; set(c2_16034, NM(27), t16972, SITE(10803)); t16972; });
(void)({ const Value t16973 = c2_16034; invoke(t16973, NM(204), SITE(10804), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 62954
Value w1270(const Call& c) { Globals& G = *now_; (void)c;   const Value i_17105 = c.fn->held_()[0];  Value n3_17126 = c[0]; 
return ({ const Value t19472[] = {({ const Value t19473 = get(i_17105, NM(516), SITE(12365)); truthy(t19473) ? t19473 : Value(1.0); }), n3_17126}; call(G.hash_268, undefined, t19472, uint32_t(2)); });
}
// near14 63601
Value f1285(Value X_17226, Value i_17200) { Globals& G = *now_; 
return ({ const Value t19777[] = {Value((num(X_17226) - num(get(i_17200, NM(103), SITE(12596)))))}; call(G.tarmac_1753, undefined, t19777, uint32_t(1)); });
}
Value w1285(const Call& c) { (void)c; const Value i_17200 = c.fn->held_()[0]; return Value(f1285(c[0], i_17200)); }
// function 63725
Value w1315(const Call& c) { (void)c;   const Value P15_17268 = c.fn->held_()[0];  Value B14_17321 = c[0]; 
{ double q2_17322 = 0.0;
for (; (q2_17322 < 14.0); (q2_17322 = (q2_17322 + 1.0))) {
(void)({ const Value t19947 = B14_17321; ({ const Value t19948[] = {Value(((-16.0) + (q2_17322 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t19949[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_17268, undefined, t19949, uint32_t(1)); })}; invoke(t19947, NM(120), SITE(12685), t19948, uint32_t(5)); }); });
} }
(void)({ const Value t19950 = B14_17321; ({ const Value t19951[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t19952[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17268, undefined, t19952, uint32_t(1)); })}; invoke(t19950, NM(120), SITE(12686), t19951, uint32_t(5)); }); });
(void)({ const Value t19953 = B14_17321; ({ const Value t19954[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t19955[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17268, undefined, t19955, uint32_t(1)); })}; invoke(t19953, NM(120), SITE(12687), t19954, uint32_t(5)); }); });
return undefined;
}
// function 64472
Value w1398(const Call& c) { (void)c;     Value a2_17611 = c[0]; 
return Value(({ const double t21182 = 0.0; set(a2_17611, NM(698), Value(t21182), SITE(13376)); t21182; }));
}
// function 64578
Value w1418(const Call& c) { (void)c;   const Value S44_17645 = c.fn->held_()[0];  Value b_17648 = c[0]; Value i_17649 = c[1]; 
return ({ const Value t21423 = b_17648; ({ const Value t21424[] = {({ Value t21425 = add(get(S44_17645, NM(7), SITE(13532)), Value(1.2)); add(t21425, Value((num(i_17649) * 0.7))); }), get(S44_17645, NM(522), SITE(13533)), made(SHAPE(282), {Value(true)})}; invoke(t21423, NM(1136), SITE(13534), t21424, uint32_t(3)); }); });
}
// function 64888
static Sleeper g1471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17755 = c[0]; 
Value a2_17756 = ({ const Value t22054 = S44_17755; ({ const Value t22055[] = {TX(1135), TX(13)}; invoke(t22054, NM(1138), SITE(13987), t22055, uint32_t(2)); }); });
(void)({ const Value t22056 = TX(1494); set(a2_17756, NM(84), t22056, SITE(13988)); t22056; });
(void)(co_await Each{({ const Value t22057 = a2_17756; ({ const Value t22058[] = {get(S44_17755, NM(7), SITE(13989)), get(S44_17755, NM(522), SITE(13990))}; invoke(t22057, NM(1136), SITE(13991), t22058, uint32_t(2)); }); })});
(void)({ const double t22059 = 1.0; set(a2_17756, NM(370), Value(t22059), SITE(13992)); t22059; });
(void)({ const Value t22060 = S44_17755; ({ const Value t22061[] = {({ const Value t22062 = a2_17756; ({ const Value t22063[] = {TX(1126), Value(6.0), made(SHAPE(182), {TX(1494)})}; invoke(t22062, NM(1140), SITE(13993), t22063, uint32_t(3)); }); })}; invoke(t22060, NM(453), SITE(13994), t22061, uint32_t(1)); }); });
Value m3_17757 = ({ const Value t22064 = S44_17755; ({ const Value t22065[] = {TX(1495), null, made(SHAPE(296), {add(element(get(S44_17755, NM(545), SITE(13995)), 1.0), Value(1.0)), Value((num(get(S44_17755, NM(522), SITE(13996))) - 0.1)), Value((-1.0))})}; invoke(t22064, NM(1139), SITE(13997), t22065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22066 = m3_17757; ({ const Value t22067[] = {add(get(S44_17755, NM(7), SITE(13998)), Value(1.0)), Value((num(get(S44_17755, NM(522), SITE(13999))) - 0.1)), made(SHAPE(271), {Value(2.6)})}; invoke(t22066, NM(1136), SITE(14000), t22067, uint32_t(3)); }); })});
(void)({ const Value t22068 = TX(1036); set(m3_17757, NM(1161), t22068, SITE(14001)); t22068; });
(void)({ const Value t22069 = S44_17755; ({ const Value t22070[] = {TX(1035), Value((-14.0)), m3_17757}; invoke(t22069, NM(1122), SITE(14002), t22070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22071 = S44_17755; ({ const Value t22072[] = {Value(2.0)}; invoke(t22071, NM(859), SITE(14003), t22072, uint32_t(1)); }); })});
(void)({ const Value t22073 = TX(1495); set(m3_17757, NM(1161), t22073, SITE(14004)); t22073; });
(void)(co_await Each{({ const Value t22074 = m3_17757; ({ const Value t22075[] = {add(get(S44_17755, NM(7), SITE(14005)), Value(0.3)), Value((num(get(S44_17755, NM(522), SITE(14006))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t22074, NM(1136), SITE(14007), t22075, uint32_t(3)); }); })});
(void)({ const Value t22076 = ({ 0.0; undefined; }); set(a2_17756, NM(84), t22076, SITE(14008)); t22076; });
(void)({ const Value t22077 = S44_17755; ({ const Value t22078[] = {TX(1444), Value((-14.0)), a2_17756}; invoke(t22077, NM(1122), SITE(14009), t22078, uint32_t(3)); }); });
(void)({ const Value t22079 = S44_17755; ({ const Value t22080[] = {({ const Value t22081 = a2_17756; ({ const Value t22082[] = {TX(1386), Value(2.0)}; invoke(t22081, NM(1140), SITE(14010), t22082, uint32_t(2)); }); })}; invoke(t22079, NM(453), SITE(14011), t22080, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22083 = m3_17757; ({ const Value t22084[] = {add(get(S44_17755, NM(7), SITE(14012)), Value(3.4)), Value((num(get(S44_17755, NM(522), SITE(14013))) - 0.1)), made(SHAPE(271), {Value(3.4)})}; invoke(t22083, NM(1136), SITE(14014), t22084, uint32_t(3)); }); })});
(void)({ const Value t22085 = TX(1036); set(m3_17757, NM(1161), t22085, SITE(14015)); t22085; });
(void)({ const double t22086 = 1.0; set(m3_17757, NM(1006), Value(t22086), SITE(14016)); t22086; });
(void)(co_await Each{({ const Value t22087 = S44_17755; ({ const Value t22088[] = {({ const Value t22089 = S44_17755; ({ const Value t22090[] = {Value(4.0), Value(8.0)}; invoke(t22089, NM(126), SITE(14017), t22090, uint32_t(2)); }); })}; invoke(t22087, NM(859), SITE(14018), t22088, uint32_t(1)); }); })});
(void)({ const double t22091 = 0.0; set(m3_17757, NM(1006), Value(t22091), SITE(14019)); t22091; });
(void)(co_await Each{({ const Value t22092 = a2_17756; ({ const Value t22093[] = {TX(1183), Value(2.4)}; invoke(t22092, NM(1140), SITE(14020), t22093, uint32_t(2)); }); })});
(void)({ const Value t22094 = TX(1495); set(m3_17757, NM(1161), t22094, SITE(14021)); t22094; });
(void)({ const Value t22095 = S44_17755; ({ const Value t22096[] = {({ const Value t22097 = Value(function(w1472, "", 0, {m3_17757, S44_17755}, 0)); call(t22097, undefined, nullptr, uint32_t(0)); })}; invoke(t22095, NM(453), SITE(14022), t22096, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22098 = a2_17756; ({ const Value t22099[] = {Value((-1.0))}; invoke(t22098, NM(143), SITE(14023), t22099, uint32_t(1)); }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65538
static Sleeper g1571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17971 = c[0]; 
Value a2_17972 = ({ const Value t23547 = S44_17971; ({ const Value t23548[] = {TX(1169), TX(13)}; invoke(t23547, NM(1138), SITE(14965), t23548, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23549 = a2_17972; ({ const Value t23550[] = {get(S44_17971, NM(7), SITE(14966)), get(S44_17971, NM(522), SITE(14967))}; invoke(t23549, NM(1136), SITE(14968), t23550, uint32_t(2)); }); })});
(void)({ const Value t23551 = S44_17971; ({ const Value t23552[] = {({ const Value t23553 = a2_17972; ({ const Value t23554[] = {TX(1431), Value(26.0)}; invoke(t23553, NM(1140), SITE(14969), t23554, uint32_t(2)); }); })}; invoke(t23551, NM(453), SITE(14970), t23552, uint32_t(1)); }); });
Value l_17973 = Value(array());
{ double i_17974 = 0.0;
for (; (i_17974 < 5.0); (i_17974 = (i_17974 + 1.0))) {
{
Value b_17975 = ({ const Value t23556 = S44_17971; ({ const Value t23557[] = {TX(1135), ({ const Value t23558 = S44_17971; ({ const Value t23559[] = {TX(13), TX(9)}; invoke(t23558, NM(1137), SITE(14971), t23559, uint32_t(2)); }); })}; invoke(t23556, NM(1138), SITE(14972), t23557, uint32_t(2)); }); });
(void)({ const Value t23560 = l_17973; ({ const Value t23561[] = {b_17975}; invoke(t23560, NM(2), SITE(14973), t23561, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23562 = b_17975; ({ const Value t23563[] = {({ Value t23565 = get(S44_17971, NM(7), SITE(14974)); add(t23565, Value(({ double t23564 = (truthy(double(i32(i_17974) & i32(1.0))) ? 1.0 : (-1.0)); (t23564 * (0.9 + (double(i32(i_17974) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17971, NM(522), SITE(14975))}; invoke(t23562, NM(1136), SITE(14976), t23563, uint32_t(2)); }); })});
(void)({ const double t23566 = 1.0; set(b_17975, NM(370), Value(t23566), SITE(14977)); t23566; });
(void)({ const Value t23567 = S44_17971; ({ const Value t23568[] = {({ const Value t23569 = b_17975; ({ const Value t23570[] = {TX(1431), Value((26.0 - (i_17974 * 3.0)))}; invoke(t23569, NM(1140), SITE(14978), t23570, uint32_t(2)); }); })}; invoke(t23567, NM(453), SITE(14979), t23568, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23571 = S44_17971; ({ const Value t23572[] = {Value(4.0)}; invoke(t23571, NM(859), SITE(14980), t23572, uint32_t(1)); }); })});
for (Walk t23573(listed({TX(1433), TX(1432), TX(286)})); t23573.next();) { Value p_17976 = t23573.now();
(void)(co_await Each{({ const Value t23574 = S44_17971; ({ Arr* t23575 = array(1); spread(t23575, ({ const Value t23576 = l_17973; ({ const Value t23577[] = {Value(function(w1572, "", 1, {p_17976}, 2))}; invoke(t23576, NM(16), SITE(14981), t23577, uint32_t(1)); }); })); const Value t23575r = invoke(t23574, NM(292), SITE(14982), t23575->a, uint32_t(t23575->n)); keep(t23575); t23575r; }); })});
}
(void)({ const Value t23578 = S44_17971; ({ const Value t23579[] = {TX(1240), Value((-14.0)), a2_17972}; invoke(t23578, NM(1122), SITE(14983), t23579, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23580 = S44_17971; ({ Arr* t23581 = array(2); t23581->push(({ const Value t23582 = a2_17972; ({ const Value t23583[] = {TX(1368), Value(2.0)}; invoke(t23582, NM(1140), SITE(14984), t23583, uint32_t(2)); }); })); spread(t23581, ({ const Value t23584 = l_17973; ({ const Value t23585[] = {Value(function(w1573, "", 1, {}, 2))}; invoke(t23584, NM(16), SITE(14985), t23585, uint32_t(1)); }); })); const Value t23581r = invoke(t23580, NM(292), SITE(14986), t23581->a, uint32_t(t23581->n)); keep(t23581); t23581r; }); })});
(void)(co_await Each{({ const Value t23586 = S44_17971; ({ Arr* t23587 = array(2); t23587->push(({ const Value t23588 = a2_17972; ({ const Value t23589[] = {Value(1.0)}; invoke(t23588, NM(143), SITE(14987), t23589, uint32_t(1)); }); })); spread(t23587, ({ const Value t23590 = l_17973; ({ const Value t23591[] = {Value(function(w1574, "", 1, {}, 2))}; invoke(t23590, NM(16), SITE(14988), t23591, uint32_t(1)); }); })); const Value t23587r = invoke(t23586, NM(292), SITE(14989), t23587->a, uint32_t(t23587->n)); keep(t23587); t23587r; }); })});
co_return undefined;
}
Value w1571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65729
static Sleeper g1590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18023 = c[0]; 
Value o_18024 = ({ const Value t23953 = S44_18023; ({ const Value t23954[] = {TX(1372), TX(13)}; invoke(t23953, NM(1138), SITE(15253), t23954, uint32_t(2)); }); }); Value d_18025 = ({ const Value t23955 = S44_18023; ({ const Value t23956[] = {({ const Value t23957 = S44_18023; ({ const Value t23958[] = {TX(1591), TX(1414)}; invoke(t23957, NM(1137), SITE(15254), t23958, uint32_t(2)); }); }), o_18024}; invoke(t23955, NM(1139), SITE(15255), t23956, uint32_t(2)); }); });
(void)({ const Value t23959 = TX(636); set(o_18024, NM(84), t23959, SITE(15256)); t23959; });
(void)({ const Value t23961 = ({ const Value t23960 = TX(1187); set(o_18024, NM(361), t23960, SITE(15257)); t23960; }); set(o_18024, NM(698), t23961, SITE(15258)); t23961; });
(void)(co_await Each{({ const Value t23962 = o_18024; ({ const Value t23963[] = {get(S44_18023, NM(7), SITE(15259)), get(S44_18023, NM(522), SITE(15260)), made(SHAPE(278), {Value(true)})}; invoke(t23962, NM(1136), SITE(15261), t23963, uint32_t(3)); }); })});
Value p_18026 = (co_await Each{({ const Value t23964[] = {S44_18023, d_18025, Value(1.8)}; call(G.poo_7558, undefined, t23964, uint32_t(3)); })});
(void)({ const bool t23965 = true; set(o_18024, NM(400), Value(t23965), SITE(15262)); t23965; });
(void)(co_await Each{({ const Value t23966 = o_18024; ({ const Value t23967[] = {add(get(S44_18023, NM(7), SITE(15263)), Value(1.6)), get(S44_18023, NM(522), SITE(15264)), made(SHAPE(278), {Value(true)})}; invoke(t23966, NM(1136), SITE(15265), t23967, uint32_t(3)); }); })});
Value b_18027 = ({ const Value t23968 = S44_18023; ({ const Value t23969[] = {TX(1135), TX(13)}; invoke(t23968, NM(1138), SITE(15266), t23969, uint32_t(2)); }); });
(void)({ const Value t23970 = TX(636); set(b_18027, NM(84), t23970, SITE(15267)); t23970; });
(void)({ const Value t23972 = ({ const Value t23971 = TX(636); set(b_18027, NM(361), t23971, SITE(15268)); t23971; }); set(b_18027, NM(698), t23972, SITE(15269)); t23972; });
(void)(co_await Each{({ const Value t23973 = b_18027; ({ const Value t23974[] = {add(get(p_18026, NM(7), SITE(15270)), Value(0.05)), get(S44_18023, NM(522), SITE(15271)), made(SHAPE(278), {Value(true)})}; invoke(t23973, NM(1136), SITE(15272), t23974, uint32_t(3)); }); })});
(void)({ const Value t23975 = S44_18023; ({ const Value t23976[] = {TX(1442), Value((-24.0)), b_18027}; invoke(t23975, NM(1122), SITE(15273), t23976, uint32_t(3)); }); });
(void)({ const double t23977 = 0.0; set(b_18027, NM(698), Value(t23977), SITE(15274)); t23977; });
(void)({ const Value t23978 = ({ 0.0; undefined; }); set(b_18027, NM(84), t23978, SITE(15275)); t23978; });
(void)({ const double t23979 = 0.0; set(p_18026, NM(1151), Value(t23979), SITE(15276)); t23979; });
(void)(co_await Each{({ const Value t23980 = b_18027; ({ const Value t23981[] = {TX(1386), Value(2.4)}; invoke(t23980, NM(1140), SITE(15277), t23981, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23982 = b_18027; ({ const Value t23983[] = {TX(1216), Value(3.0)}; invoke(t23982, NM(1140), SITE(15278), t23983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23984 = S44_18023; ({ const Value t23985[] = {({ const Value t23986 = b_18027; ({ const Value t23987[] = {TX(1383), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23986, NM(1140), SITE(15279), t23987, uint32_t(3)); }); }), ({ const Value t23988 = o_18024; ({ const Value t23989[] = {TX(1241), Value(3.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23988, NM(1140), SITE(15280), t23989, uint32_t(3)); }); })}; invoke(t23984, NM(292), SITE(15281), t23985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23990 = S44_18023; ({ const Value t23991[] = {({ const Value t23992 = o_18024; ({ const Value t23993[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t23992, NM(143), SITE(15282), t23993, uint32_t(2)); }); }), ({ const Value t23994 = b_18027; ({ const Value t23995[] = {Value((-1.0))}; invoke(t23994, NM(143), SITE(15283), t23995, uint32_t(1)); }); })}; invoke(t23990, NM(292), SITE(15284), t23991, uint32_t(2)); }); })});
co_return undefined;
}
Value w1590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back6 66574
Value f1688(Value S44_18229) { 
return get(S44_18229, NM(158), SITE(16519));
}
Value w1688(const Call& c) { (void)c; const Value S44_18229 = c.fn->held_()[0]; return Value(f1688(S44_18229)); }
// function 69278
static Sleeper g1866(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18802 = c[0]; 
Value v_18803 = ({ const Value t29184 = S44_18802; ({ const Value t29185[] = {({ Obj* t29186 = object(4); copyInto(t29186, ({ const Value t29187 = S44_18802; ({ const Value t29188[] = {TX(1123)}; invoke(t29187, NM(425), SITE(18709), t29188, uint32_t(1)); }); })); t29186->put(NM(297), Value(0.0)); t29186->put(NM(786), Value(0.0)); t29186->put(NM(787), Value(0.0)); Value{t29186}; }), TX(9)}; invoke(t29184, NM(1138), SITE(18710), t29185, uint32_t(2)); }); });
(void)({ const double t29189 = 0.82; set(v_18803, NM(152), Value(t29189), SITE(18711)); t29189; });
(void)({ const double t29190 = 1.0; set(v_18803, NM(1185), Value(t29190), SITE(18712)); t29190; });
(void)(co_await Each{({ const Value t29191 = v_18803; ({ const Value t29192[] = {add(get(S44_18802, NM(7), SITE(18713)), Value(1.6)), get(S44_18802, NM(522), SITE(18714)), made(SHAPE(271), {Value(0.5)})}; invoke(t29191, NM(1136), SITE(18715), t29192, uint32_t(3)); }); })});
(void)({ const double t29193 = (-1.0); set(v_18803, NM(370), Value(t29193), SITE(18716)); t29193; });
Value a2_18804 = ({ const Value t29194 = S44_18802; ({ const Value t29195[] = {TX(1130), TX(13), Value(14.1)}; invoke(t29194, NM(1138), SITE(18717), t29195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29196 = S44_18802; ({ const Value t29197[] = {({ const Value t29198 = v_18803; ({ const Value t29199[] = {TX(509), Value(9.0)}; invoke(t29198, NM(1140), SITE(18718), t29199, uint32_t(2)); }); }), ({ const Value t29200 = a2_18804; ({ const Value t29201[] = {Value((num(get(S44_18802, NM(7), SITE(18719))) - 3.0)), Value(14.1), G.slow3_2187}; invoke(t29200, NM(1136), SITE(18720), t29201, uint32_t(3)); }); })}; invoke(t29196, NM(292), SITE(18721), t29197, uint32_t(2)); }); })});
(void)({ const double t29202 = 1.0; set(a2_18804, NM(370), Value(t29202), SITE(18722)); t29202; });
(void)(co_await Each{({ const Value t29203 = a2_18804; ({ const Value t29204[] = {TX(1386), Value(1.6)}; invoke(t29203, NM(1140), SITE(18723), t29204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29205 = S44_18802; ({ const Value t29206[] = {({ const Value t29207 = v_18803; ({ const Value t29208[] = {TX(286), Value(2.6)}; invoke(t29207, NM(1140), SITE(18724), t29208, uint32_t(2)); }); }), ({ const Value t29209 = a2_18804; ({ const Value t29210[] = {TX(637), Value(3.0)}; invoke(t29209, NM(1140), SITE(18725), t29210, uint32_t(2)); }); })}; invoke(t29205, NM(292), SITE(18726), t29206, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29211 = a2_18804; ({ const Value t29212[] = {TX(1417), Value(2.4)}; invoke(t29211, NM(1140), SITE(18727), t29212, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29213 = v_18803; ({ const Value t29214[] = {TX(1368), Value(2.2)}; invoke(t29213, NM(1140), SITE(18728), t29214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29215 = a2_18804; ({ const Value t29216[] = {TX(1187), Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(636)})}; invoke(t29215, NM(1140), SITE(18729), t29216, uint32_t(3)); }); })});
(void)({ const double t29217 = 1.0; set(v_18803, NM(370), Value(t29217), SITE(18730)); t29217; });
(void)(co_await Each{({ const Value t29218 = v_18803; ({ const Value t29219[] = {add(element(get(S44_18802, NM(545), SITE(18731)), 1.0), Value(3.0)), get(S44_18802, NM(522), SITE(18732)), made(SHAPE(271), {Value(0.9)})}; invoke(t29218, NM(1136), SITE(18733), t29219, uint32_t(3)); }); })});
(void)({ const bool t29220 = true; set(v_18803, NM(1144), Value(t29220), SITE(18734)); t29220; });
(void)(co_await Each{({ const Value t29221 = a2_18804; ({ const Value t29222[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29221, NM(1140), SITE(18735), t29222, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29223 = a2_18804; ({ const Value t29224[] = {TX(1446), Value(2.4)}; invoke(t29223, NM(1140), SITE(18736), t29224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29225 = a2_18804; ({ const Value t29226[] = {TX(1241), Value(2.0)}; invoke(t29225, NM(1140), SITE(18737), t29226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29227 = a2_18804; ({ const Value t29228[] = {Value((-1.0)), G.slow3_2187}; invoke(t29227, NM(143), SITE(18738), t29228, uint32_t(2)); }); })});
co_return undefined;
}
Value w1866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69453
Value w1895(const Call& c) { (void)c;     Value a2_18879 = c[0]; 
return ({ const Value t29621 = a2_18879; ({ const Value t29622[] = {TX(1239), Value(3.0)}; invoke(t29621, NM(1140), SITE(19003), t29622, uint32_t(2)); }); });
}
// head6 72155
Value f1947(Value f3_19195, Value c2_19138, Value q2_19144, double turn8_19163, double bob_19157) { 
return f1946(Value(function(w1948, "", 0, {c2_19138, q2_19144, Value(turn8_19163), f3_19195}, 2)), c2_19138, bob_19157);
}
// r4 82608
Value f2287(double q2_22545, Value world_22181, Box* i_22535, Box* j_22536) { Globals& G = *now_; 
return ({ const Value t37528[] = {get(world_22181, NM(516), SITE(24048)), Value((921.0 + q2_22545)), i_22535->v, j_22536->v}; call(G.hash_268, undefined, t37528, uint32_t(4)); });
}
// lane_ 82732
Value f2295(Value o_22624, double a3_22625, Box* view10_22217, Value box11_22180, Box* w_22184, Box* f3_22200, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
double d_22626 = (num(get(o_22624, NM(550), SITE(24193))) - num(view10_22217->v));
(void)(d_22626 = ({ double t37772 = d_22626; (t37772 - ({ double t37771 = G.TAU35_2641; (t37771 * Jround(({ double t37770 = d_22626; (t37770 / G.TAU35_2641); }))); })); }));
return listed({({ Value t37775 = ({ Value t37773 = get(box11_22180, NM(7), SITE(24194)); add(t37773, Value((num(w_22184->v) * 0.5))); }); add(t37775, Value((num(f3_22200->v) * (truthy(get(st6_22182, NM(15), SITE(24195))) ? d_22626 : std::tan(num(({ const Value t37774[] = {Value(d_22626), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t37774, uint32_t(3)); }))))))); }), Value(({ double t37777 = (a3_22625 * (1.0 - num(({ const Value t37776[] = {Value(std::fabs(d_22626)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t37776, uint32_t(3)); })))); (t37777 * (1.0 - (num(get(here3_22207->v, NM(551), SITE(24196))) * 0.9))); }))});
}
// function 84408
Value w2416(const Call& c) { (void)c;   const Value l_23520 = c.fn->held_()[0];  Value a2_23545 = c[0]; Value __23546 = c[1]; Value i_23547 = c[2]; 
return ((Jmod(num(i_23547), 5.0) == 3.0) ? Value(Jmax(num(a2_23545), num(element(l_23520, i_23547)))) : a2_23545);
}
// function 84450
Value w2420(const Call& c) { (void)c;   const Value l_23520 = c.fn->held_()[0]; Box* i_23564 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23573 = 9.0; double b2_23574 = (-9.0); double d2_23575 = 9.0; double e2_23576 = (-9.0);
for (Walk t39842(({ const Value t39843 = get(element(l_23520, i_23564->v), NM(51), SITE(25322)); truthy(t39843) ? t39843 : listed({element(l_23520, i_23564->v)}); })); t39842.next();) { Value p_23577 = t39842.now();
for (Walk t39844(p_23577); t39844.next();) { const Value t39845 = listOf(t39844.now()); Value x_23578 = element(t39845, 0.0); Value y_23579 = element(t39845, 1.0);
{
(void)(a3_23573 = Jmin(a3_23573, num(x_23578)));
(void)(b2_23574 = Jmax(b2_23574, num(x_23578)));
(void)(d2_23575 = Jmin(d2_23575, num(y_23579)));
(void)(e2_23576 = Jmax(e2_23576, num(y_23579)));
}
}
}
return listed({Value(a3_23573), Value(b2_23574), Value(d2_23575), Value(e2_23576)});
}
// shade10 85133
Value f2459(Value x2_23882, Value y2_23883, Value W9_23884, Box* L5_22237, Box* SOFT11_22240, Box* c2_22179, double m3_23868) { Globals& G = *now_; 
if (less(get(L5_22237->v, NM(501), SITE(26007)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t41036 = c2_22179->v; ({ const Value t41035 = ({ const Value t41032[] = {G.BLACK8_2658, ({ const Value t41033[] = {Value(({ double t41034 = (0.3 * num(get(L5_22237->v, NM(501), SITE(26008)))); (t41034 * num(get(SOFT11_22240->v, NM(36), SITE(26009)))); })), Value(5.0)}; call(G.each_1588, undefined, t41033, uint32_t(2)); })}; call(G.css2_2578, undefined, t41032, uint32_t(2)); }); set(t41036, NM(27), t41035, SITE(26010)); t41035; }); });
{ double e_23885 = 0.0;
for (; (e_23885 < 5.0); (e_23885 = (e_23885 + 1.0))) {
{
double k2_23886 = (0.55 + (0.2 * e_23885));
(void)({ const Value t41038 = c2_22179->v; invoke(t41038, NM(119), SITE(26011), nullptr, uint32_t(0)); });
(void)({ const Value t41039 = c2_22179->v; ({ const Value t41040[] = {x2_23882, y2_23883, Value(((num(W9_23884) * m3_23868) * k2_23886)), Value((Jmax(1.0, ((num(W9_23884) * m3_23868) * 0.09)) * k2_23886)), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t41039, NM(324), SITE(26012), t41040, uint32_t(7)); }); });
(void)({ const Value t41041 = c2_22179->v; invoke(t41041, NM(204), SITE(26013), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2459(const Call& c) { (void)c; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23868 = num(c.fn->held_()[3]); return Value(f2459(c[0], c[1], c[2], L5_22237, SOFT11_22240, c2_22179, m3_23868)); }
// function 85768
Value w2498(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24135 = c.fn->held_()[2]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24134 = c.fn->held_()[11]; const double m3_24138 = num(c.fn->held_()[12]);  Value X_24161 = c[0]; Value i_24162 = c[1]; 
const Value t41610 = listOf(f2495(X_24161, PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x_24163 = element(t41610, 0.0); Value y_24164 = element(t41610, 1.0);
(void)({ const Value t41611 = c2_22179->v; const Value t41612 = element(t41611, (truthy(i_24162) ? TX(257) : TX(258))); ({ const Value t41613[] = {x_24163, Value((num(y_24164) - (f2496(X_24161, g_24134, m3_24138) * 0.5)))}; call(t41612, t41611, t41613, uint32_t(2)); }); });
return undefined;
}
// txt 86120
Value f2535(Value t_24385, Value x_24386, Value y_24387, Value col_24388, Value size2_24389, Value w2_24390, Box* c2_22179) { Globals& G = *now_; if (missing(size2_24389)) size2_24389 = Value(11.0); if (missing(w2_24390)) w2_24390 = Value(600.0); 
(void)({ Value t42299 = c2_22179->v; ({ const Value t42298 = ({ const Value t42297[] = {size2_24389, w2_24390}; call(G.F_31, undefined, t42297, uint32_t(2)); }); set(t42299, NM(26), t42298, SITE(26767)); t42298; }); });
(void)({ const Value t42300 = TX(11); set(c2_22179->v, NM(31), t42300, SITE(26768)); t42300; });
(void)({ const Value t42301 = col_24388; set(c2_22179->v, NM(27), t42301, SITE(26769)); t42301; });
(void)({ const Value t42302 = c2_22179->v; ({ const Value t42303[] = {t_24385, x_24386, y_24387}; invoke(t42302, NM(33), SITE(26770), t42303, uint32_t(3)); }); });
(void)({ const Value t42304 = TX(13); set(c2_22179->v, NM(31), t42304, SITE(26771)); t42304; });
return undefined;
}
Value w2535(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2535(c[0], c[1], c[2], c[3], c[4], c[5], c2_22179)); }
// function 86846
Value w2711(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25304 = c.fn->held_()[0]; const Value reach9_25297 = c.fn->held_()[1];  Value q2_25327 = c[0]; const Value t43861 = listOf(c[1]); Value p2_25328 = element(t43861, 0.0); Value r4_25329 = element(t43861, 1.0); Value e_25330 = element(t43861, 2.0); 
return add(q2_25327, Value((num(e_25330) * num(({ const Value t43862[] = {Value((1.15 - ({ double t43863 = std::fabs((num(p2_25328) - num(mid6_25304))); (t43863 / (0.45 * num(add(r4_25329, reach9_25297)))); })))}; call(G.clamp4_264, undefined, t43862, uint32_t(1)); })))));
}
// function 90458
Value w2804(const Call& c) { (void)c;     Value q2_25873 = c[0]; 
return Value((truthy(get(q2_25873, NM(565), SITE(28610))) ? 1.0 : 0.0));
}
// function 99935
Value w3049(const Call& c) { (void)c;   const Value c2_27538 = c.fn->held_()[0]; const Value x_27557 = c.fn->held_()[1]; const double m3_27558 = num(c.fn->held_()[2]); const Value PY_27550 = c.fn->held_()[3]; const Value base11_27559 = c.fn->held_()[4]; const double z_27553 = num(c.fn->held_()[5]);  const Value t48744 = listOf(c[0]); Value a2_27568 = element(t48744, 0.0); Value h4_27569 = element(t48744, 1.0); Value i_27570 = c[1]; 
return ({ const Value t48745 = c2_27538; const Value t48746 = element(t48745, (truthy(i_27570) ? TX(257) : TX(258))); ({ const Value t48747[] = {add(x_27557, Value(((num(a2_27568) * 1000.0) * m3_27558))), ({ const Value t48748[] = {add(base11_27559, Value(((num(h4_27569) - 1000.0) * 1.12))), Value(z_27553)}; call(PY_27550, undefined, t48748, uint32_t(2)); })}; call(t48746, t48745, t48747, uint32_t(2)); }); });
}
// function 101668
Value w3127(const Call& c) { (void)c;   const Value c2_28160 = c.fn->held_()[0];  const Value t49950 = listOf(c[0]); Value x_28191 = element(t49950, 0.0); Value y_28192 = element(t49950, 1.0); Value e_28193 = c[1]; 
return ({ const Value t49951 = c2_28160; const Value t49952 = element(t49951, (truthy(e_28193) ? TX(257) : TX(258))); ({ const Value t49953[] = {x_28191, y_28192}; call(t49952, t49951, t49953, uint32_t(2)); }); });
}
// function 104170
Value w3214(const Call& c) { Globals& G = *now_; (void)c;   const double i_28939 = num(c.fn->held_()[0]);  Value K3_29000 = c[0]; Value P16_29001 = c[1]; 
const Value t51783 = K3_29000; needObject(t51783); Value c3_29002 = get(t51783, NM(186), SITE(32495)); Value L6_29003 = get(t51783, NM(207), SITE(32496)); Value time_29004 = get(t51783, NM(507), SITE(32497)); double T6_29005 = ((num(time_29004) / 6.0) + i_28939); double k_29006 = Jmod((Jmod(std::floor(T6_29005), 3.0) + 3.0), 3.0); double v_29007 = (T6_29005 - std::floor(T6_29005)); Value q2_29008 = ({ Value t51784 = G.NEON3_3193; element(t51784, element(G.COLS4_3194, Jmod(double(i32(i_28939) & i32(255.0)), 7.0))); }); Value q22_29009 = ({ Value t51785 = G.NEON3_3193; element(t51785, element(G.COLS4_3194, Jmod(double(i32((i_28939 + 2.0)) & i32(255.0)), 7.0))); }); double on14_29010 = (0.4 + (0.6 * num(get(L6_29003, NM(65), SITE(32498)))));
(void)({ const Value t51786 = c3_29002; invoke(t51786, NM(35), SITE(32499), nullptr, uint32_t(0)); });
(void)({ const Value t51787 = c3_29002; invoke(t51787, NM(119), SITE(32500), nullptr, uint32_t(0)); });
(void)({ const Value t51788 = c3_29002; ({ const Value t51789[] = {({ const Value t51790 = P16_29001; ({ const Value t51791[] = {Value(0.9)}; invoke(t51790, NM(481), SITE(32501), t51791, uint32_t(1)); }); }), ({ const Value t51792 = P16_29001; ({ const Value t51793[] = {Value(18.7)}; invoke(t51792, NM(485), SITE(32502), t51793, uint32_t(1)); }); }), Value((9.8 * num(get(P16_29001, NM(302), SITE(32503))))), Value((12.4 * num(get(P16_29001, NM(302), SITE(32504)))))}; invoke(t51788, NM(120), SITE(32505), t51789, uint32_t(4)); }); });
(void)({ const Value t51794 = c3_29002; invoke(t51794, NM(121), SITE(32506), nullptr, uint32_t(0)); });
(void)({ const Value t51795 = P16_29001; ({ const Value t51796[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51797 = K3_29000; ({ const Value t51798[] = {({ const Value t51799 = K3_29000; ({ const Value t51800[] = {G.BLACK13_3276, q2_29008, Value((0.3 * on14_29010))}; invoke(t51799, NM(480), SITE(32507), t51800, uint32_t(3)); }); })}; invoke(t51797, NM(479), SITE(32508), t51798, uint32_t(1)); }); }), Value(false)}; invoke(t51795, NM(488), SITE(32509), t51796, uint32_t(6)); }); });
if ((k_29006 == 0.0)) {
{ double e_29011 = 0.0;
for (; (e_29011 < 7.0); (e_29011 = (e_29011 + 1.0))) {
(void)({ const Value t51802 = P16_29001; ({ const Value t51803[] = {Value((1.6 + (e_29011 * 1.4))), Value((6.3 + Jmod(((v_29007 * 14.0) + (e_29011 * 5.3)), 14.0))), Value(0.8), ({ const Value t51804 = K3_29000; ({ const Value t51805[] = {(truthy(double(i32(e_29011) & i32(1.0))) ? q2_29008 : q22_29009), Value((0.8 * on14_29010))}; invoke(t51804, NM(479), SITE(32510), t51805, uint32_t(2)); }); }), Value(false)}; invoke(t51802, NM(349), SITE(32511), t51803, uint32_t(5)); }); });
} }
} else {
if ((k_29006 == 1.0)) {
{ double e_29012 = 0.0;
for (; (e_29012 < 5.0); (e_29012 = (e_29012 + 1.0))) {
(void)({ const Value t51807 = P16_29001; ({ const Value t51808[] = {listed({listed({Value((((-6.0) + (v_29007 * 8.0)) + (e_29012 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_29007 * 8.0)) + (e_29012 * 4.0))), Value(18.7)}), listed({Value(((v_29007 * 8.0) + (e_29012 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_29007 * 8.0)) + (e_29012 * 4.0))), Value(6.3)})}), ({ const Value t51809 = K3_29000; ({ const Value t51810[] = {q22_29009, Value((0.5 * on14_29010))}; invoke(t51809, NM(479), SITE(32512), t51810, uint32_t(2)); }); }), Value(false)}; invoke(t51807, NM(487), SITE(32513), t51808, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51811 = P16_29001; ({ const Value t51812[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_29007))), null, Value(true)}; invoke(t51811, NM(349), SITE(32514), t51812, uint32_t(5)); }); });
(void)({ const Value t51813 = P16_29001; ({ const Value t51814[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_29007) - 1.0))))), ({ const Value t51815 = K3_29000; ({ const Value t51816[] = {q2_29008, Value((0.8 * on14_29010))}; invoke(t51815, NM(479), SITE(32515), t51816, uint32_t(2)); }); }), Value(false)}; invoke(t51813, NM(349), SITE(32516), t51814, uint32_t(5)); }); });
(void)({ const Value t51817 = P16_29001; ({ const Value t51818[] = {TX(2207), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51819 = K3_29000; ({ const Value t51820[] = {G.WHITE15_3274, Value(on14_29010)}; invoke(t51819, NM(479), SITE(32517), t51820, uint32_t(2)); }); })}; invoke(t51817, NM(39), SITE(32518), t51818, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51821 = c3_29002; invoke(t51821, NM(40), SITE(32519), nullptr, uint32_t(0)); });
(void)({ const Value t51822[] = {K3_29000, ({ const Value t51823 = P16_29001; ({ const Value t51824[] = {Value(5.8)}; invoke(t51823, NM(481), SITE(32520), t51824, uint32_t(1)); }); }), ({ const Value t51825 = P16_29001; ({ const Value t51826[] = {Value(12.4)}; invoke(t51825, NM(485), SITE(32521), t51826, uint32_t(1)); }); }), Value((11.0 * num(get(P16_29001, NM(302), SITE(32522))))), q2_29008, Value((0.3 * num(get(L6_29003, NM(65), SITE(32523)))))}; call(G.glow3_3199, undefined, t51822, uint32_t(6)); });
return undefined;
}
// function 115481
Value w3400(const Call& c) { (void)c;   const Value q2_30699 = c.fn->held_()[0];  Value o_30752 = c[0]; 
return Value(((!truthy(get(o_30752, NM(757), SITE(34757))) && ({ Value t55776 = get(o_30752, NM(103), SITE(34758)); less(t55776, Value((num(get(q2_30699, NM(60), SITE(34759))) - 260.0)), 1); })) && ({ Value t55777 = get(o_30752, NM(103), SITE(34760)); less(t55777, add(get(q2_30699, NM(129), SITE(34761)), Value(260.0)), 0); })));
}
// floor6 117202
Value f3447(Value K2_31058, Value Q6_31059, Value z_31060, Value col_31061, double drop4_31062) { Globals& G = *now_; if (missing(drop4_31062)) drop4_31062 = 0.0; 
if (truthy(get(K2_31058, NM(1728), SITE(35095)))) {
return undefined;
}
const Value t56230 = listOf(({ const Value t56229[] = {K2_31058, z_31060, Value(4.0)}; call(G.span3_3705, undefined, t56229, uint32_t(3)); })); Value x02_31063 = element(t56230, 0.0); Value x12_31064 = element(t56230, 1.0); double a2_31065 = Jmax(num(x02_31063), (num(({ const Value t56231 = Q6_31059; ({ const Value t56232[] = {z_31060}; invoke(t56231, NM(60), SITE(35096), t56232, uint32_t(1)); }); })) - 9.0)); double b_31066 = Jmin(num(x12_31064), num(add(({ const Value t56233 = Q6_31059; ({ const Value t56234[] = {z_31060}; invoke(t56233, NM(129), SITE(35097), t56234, uint32_t(1)); }); }), Value(9.0))));
if ((b_31066 <= a2_31065)) {
return undefined;
}
const Value t56235 = K2_31058; needObject(t56235); Value c2_31067 = get(t56235, NM(186), SITE(35098)); double G23_31068 = Jmax(6.0, (num(z_31060) * 0.06));
(void)({ const Value t56236 = c2_31067; invoke(t56236, NM(119), SITE(35099), nullptr, uint32_t(0)); });

(void)({ const Value t56237 = c2_31067; ({ const Value t56238[] = {({ const Value t56239 = K2_31058; ({ const Value t56240[] = {Value(a2_31065), z_31060}; invoke(t56239, NM(523), SITE(35100), t56240, uint32_t(2)); }); }), f3448(a2_31065, K2_31058, Q6_31059, drop4_31062, z_31060)}; invoke(t56237, NM(326), SITE(35101), t56238, uint32_t(2)); }); });
{ double X_31072 = (std::ceil((a2_31065 / G23_31068)) * G23_31068);
for (; (X_31072 < b_31066); (void)(X_31072 = (X_31072 + G23_31068))) {
(void)({ const Value t56242 = c2_31067; ({ const Value t56243[] = {({ const Value t56244 = K2_31058; ({ const Value t56245[] = {Value(X_31072), z_31060}; invoke(t56244, NM(523), SITE(35102), t56245, uint32_t(2)); }); }), f3448(X_31072, K2_31058, Q6_31059, drop4_31062, z_31060)}; invoke(t56242, NM(276), SITE(35103), t56243, uint32_t(2)); }); });
} }
(void)({ const Value t56246 = c2_31067; ({ const Value t56247[] = {({ const Value t56248 = K2_31058; ({ const Value t56249[] = {Value(b_31066), z_31060}; invoke(t56248, NM(523), SITE(35104), t56249, uint32_t(2)); }); }), f3448(b_31066, K2_31058, Q6_31059, drop4_31062, z_31060)}; invoke(t56246, NM(276), SITE(35105), t56247, uint32_t(2)); }); });
double zb_31070 = Jmax(37.0, (num(z_31060) * 0.45));
(void)({ const Value t56250 = c2_31067; ({ const Value t56251[] = {({ Value t56256 = ({ const Value t56252 = K2_31058; ({ const Value t56253[] = {Value(Jmin(b_31066, num(({ const Value t56254 = Q6_31059; ({ const Value t56255[] = {Value(zb_31070)}; invoke(t56254, NM(129), SITE(35106), t56255, uint32_t(1)); }); })))), Value(zb_31070)}; invoke(t56252, NM(523), SITE(35107), t56253, uint32_t(2)); }); }); add(t56256, Value((less(Value(b_31066), x12_31064, 0) ? 0.0 : 60.0))); }), add(get(K2_31058, NM(521), SITE(35108)), Value(2.0))}; invoke(t56250, NM(276), SITE(35109), t56251, uint32_t(2)); }); });
(void)({ const Value t56257 = c2_31067; ({ const Value t56258[] = {Value(({ Value t56263 = ({ const Value t56259 = K2_31058; ({ const Value t56260[] = {Value(Jmax(a2_31065, num(({ const Value t56261 = Q6_31059; ({ const Value t56262[] = {Value(zb_31070)}; invoke(t56261, NM(60), SITE(35110), t56262, uint32_t(1)); }); })))), Value(zb_31070)}; invoke(t56259, NM(523), SITE(35111), t56260, uint32_t(2)); }); }); (num(t56263) - (less(Value(a2_31065), x02_31063, 1) ? 0.0 : 60.0)); })), add(get(K2_31058, NM(521), SITE(35112)), Value(2.0))}; invoke(t56257, NM(276), SITE(35113), t56258, uint32_t(2)); }); });
(void)({ const Value t56264 = c2_31067; invoke(t56264, NM(277), SITE(35114), nullptr, uint32_t(0)); });
(void)({ const Value t56267 = (equal(Value(kindOf(col_31061)), TX(495)) ? col_31061 : ({ const Value t56265 = K2_31058; ({ const Value t56266[] = {col_31061}; invoke(t56265, NM(479), SITE(35115), t56266, uint32_t(1)); }); })); set(c2_31067, NM(27), t56267, SITE(35116)); t56267; });
(void)({ const Value t56268[] = {Value(function(w3449, "", 0, {c2_31067}, 2))}; call(G.plain2_1077, undefined, t56268, uint32_t(1)); });
return undefined;
}
// function 117217
Value w3449(const Call& c) { (void)c;   const Value c2_31067 = c.fn->held_()[0];   
return ({ const Value t56273 = c2_31067; invoke(t56273, NM(204), SITE(35119), nullptr, uint32_t(0)); });
}
// function 117745
Value w3508(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1];   
return f3430(K2_31308, Q6_31309, 46.3);
}
// function 117855
Value w3531(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1];   
return f3541(K2_31487, Q6_31488, 51.4, (-1.0), 3.6, 96.0);
}
// t 117966
Value f3540(Value q2_31599, Value K2_31583, Value U2_31585) { 
return ({ const Value t57611 = K2_31583; ({ const Value t57612[] = {({ const Value t57613 = U2_31585; ({ const Value t57614[] = {q2_31599}; invoke(t57613, NM(892), SITE(35901), t57614, uint32_t(1)); }); })}; invoke(t57611, NM(479), SITE(35902), t57612, uint32_t(1)); }); });
}
// r4 118162
Value f3554(double n3_31692, Value Q6_31680, double z_31681, Box* i_31686) { Globals& G = *now_; 
return ({ const Value t57808[] = {get(Q6_31680, NM(516), SITE(36015)), Value((7600.0 + n3_31692)), Value(double(i32(z_31681) | i32(0.0))), i_31686->v}; call(G.hash_268, undefined, t57808, uint32_t(4)); });
}
// ripples 118309
Value f3568(Value K2_31804, Value Q6_31805) { Globals& G = *now_; 
if (truthy(get(K2_31804, NM(1728), SITE(36207)))) {
return undefined;
}
const Value t58133 = K2_31804; needObject(t58133); Value c2_31806 = get(t58133, NM(186), SITE(36208)); Value l_31807 = Value(array());
{ double i_31808 = 0.0;
for (; (i_31808 < 46.0); (i_31808 = (i_31808 + 1.0))) {
{
double z_31809 = (66.0 * Jpow(6.6, num(({ const Value t58135[] = {Value(9.0), Value(i_31808)}; call(G.hash_268, undefined, t58135, uint32_t(2)); })))); double G23_31810 = (z_31809 * 1.5); double n3_31811 = std::floor((num(({ Value t58137 = get(K2_31804, NM(103), SITE(36209)); add(t58137, Value(((num(({ const Value t58136[] = {Value(8.0), Value(i_31808)}; call(G.hash_268, undefined, t58136, uint32_t(2)); })) - 0.5) * G23_31810))); })) / G23_31810)); double X_31812 = ({ double t58142 = (num(({ Value t58140 = add(Value(n3_31811), ({ const Value t58138[] = {Value(7.0), Value(i_31808)}; call(G.hash_268, undefined, t58138, uint32_t(2)); })); add(t58140, Value(((num(({ const Value t58139[] = {Value(6.0), Value(i_31808), Value(n3_31811)}; call(G.hash_268, undefined, t58139, uint32_t(3)); })) - 0.5) * 0.5))); })) * G23_31810); (t58142 + ((std::sin(({ double t58141 = (num(get(K2_31804, NM(507), SITE(36210))) * 0.4); (t58141 + i_31808); })) * z_31809) * 0.01)); });
if ((less(Value(X_31812), add(({ const Value t58143 = Q6_31805; ({ const Value t58144[] = {Value(z_31809)}; invoke(t58143, NM(60), SITE(36211), t58144, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31812 > (num(({ const Value t58145 = Q6_31805; ({ const Value t58146[] = {Value(z_31809)}; invoke(t58145, NM(129), SITE(36212), t58146, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t58147 = l_31807; ({ const Value t58148[] = {listed({({ const Value t58149 = K2_31804; ({ const Value t58150[] = {Value(X_31812), Value(z_31809)}; invoke(t58149, NM(523), SITE(36213), t58150, uint32_t(2)); }); }), ({ const Value t58151 = K2_31804; ({ const Value t58152[] = {Value(({ Value t58155 = ({ const Value t58153 = Q6_31805; ({ const Value t58154[] = {Value(X_31812)}; invoke(t58153, NM(611), SITE(36214), t58154, uint32_t(1)); }); }); (num(t58155) - G.DEEP2_3741); })), Value(z_31809)}; invoke(t58151, NM(524), SITE(36215), t58152, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t58156[] = {Value(5.0), Value(i_31808)}; call(G.hash_268, undefined, t58156, uint32_t(2)); })))))})}; invoke(t58147, NM(2), SITE(36216), t58148, uint32_t(1)); }); });
}
} }
(void)({ const Value t58161 = ({ const Value t58157 = K2_31804; ({ const Value t58158[] = {({ const Value t58159 = K2_31804; ({ const Value t58160[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3648, Value((0.4 * num(get(get(K2_31804, NM(207), SITE(36217)), NM(65), SITE(36218)))))}; invoke(t58159, NM(480), SITE(36219), t58160, uint32_t(3)); }); }), Value(0.22)}; invoke(t58157, NM(479), SITE(36220), t58158, uint32_t(2)); }); }); set(c2_31806, NM(27), t58161, SITE(36221)); t58161; });
for (Walk t58162(l_31807); t58162.next();) { const Value t58163 = listOf(t58162.now()); Value x_31813 = element(t58163, 0.0); Value y_31814 = element(t58163, 1.0); Value w_31815 = element(t58163, 2.0);
(void)({ const Value t58164 = c2_31806; ({ const Value t58165[] = {Value((num(x_31813) - (num(w_31815) / 2.0))), y_31814, w_31815, Value(0.9)}; invoke(t58164, NM(46), SITE(36222), t58165, uint32_t(4)); }); });
}
return undefined;
}
// boardFace 119938
Value f3699(Value B14_32789, Value w_32790, Value q2_32791, Value S44_32792, Value i_32793, Value k_32794, Value time_32795) { Globals& G = *now_; 
(void)({ const Value t60231 = G.PANEL_3792; const Value t60232 = element(t60231, k_32794); ({ const Value t60233[] = {B14_32789, Value(12.0), Value(G.H4_3773), i_32793}; call(t60232, t60231, t60233, uint32_t(4)); }); });
(void)({ const Value t60234[] = {B14_32789, Value(function(w3700, "", 1, {w_32790, time_32795, q2_32791, S44_32792, i_32793, k_32794}, 2))}; call(G.onto3_3802, undefined, t60234, uint32_t(2)); });
return undefined;
}
// function 122854
Value w3796(const Call& c) { (void)c;   const Value z_33501 = c.fn->held_()[0]; const Value world_33512 = c.fn->held_()[1];  Value q2_33552 = c[0]; 
return Value(((((equal(get(q2_33552, NM(83), SITE(38551)), TX(587)) && ({ Value t61922 = get(q2_33552, NM(522), SITE(38552)); less(t61922, Value((num(z_33501) * 0.8)), 3); })) && less(get(q2_33552, NM(522), SITE(38553)), Value(2000.0), 0)) && !truthy(({ const Value t61923 = get(get(world_33512, NM(104), SITE(38554)), NM(1560), SITE(38555)); ({ const Value t61924[] = {get(q2_33552, NM(603), SITE(38556))}; invoke(t61923, NM(84), SITE(38557), t61924, uint32_t(1)); }); }))) && !equal(get(q2_33552, NM(603), SITE(38558)), TX(2391))));
}
// function 124145
Value w3924(const Call& c) { (void)c;   const Value PX_34472 = c.fn->held_()[0]; const Value K2_34468 = c.fn->held_()[1];  const Value t64127 = listOf(c[0]); Value X_34482 = element(t64127, 0.0); 
Value x_34483 = ({ const Value t64128[] = {X_34482, Value(40.0)}; call(PX_34472, undefined, t64128, uint32_t(2)); });
return Value((less(x_34483, Value((num(get(get(K2_34468, NM(488), SITE(39668)), NM(7), SITE(39669))) - 60.0)), 1) && less(x_34483, add(get(K2_34468, NM(526), SITE(39670)), Value(60.0)), 0)));
}
// function 124346
Value w3944(const Call& c) { (void)c;   const double x_34574 = num(c.fn->held_()[0]); const double w_34575 = num(c.fn->held_()[1]); const double h4_34579 = num(c.fn->held_()[2]);  Value u_34587 = c[0]; 
return listed({listed({Value((x_34574 + (num(u_34587) * w_34575))), Value(0.4)}), listed({Value((x_34574 + (num(u_34587) * w_34575))), Value((0.4 + h4_34579))})});
}
// gamehall 124902
Value f3985(Value K2_34912, Value i_34913, Value T6_34914) { Globals& G = *now_; 
Value P15_34915 = ({ const Value t65338[] = {K2_34912, T6_34914}; call(G.at10_4036, undefined, t65338, uint32_t(2)); }); const Value t65339 = K2_34912; needObject(t65339); Value L5_34916 = get(t65339, NM(207), SITE(40199)); Value f3_34917 = ({ const Value t65340[] = {K2_34912}; call(G.near6_3195, undefined, t65340, uint32_t(1)); }); Value s2_34918 = get(i_34913, NM(516), SITE(40200)); Value q2_34919 = ({ Value t65342 = G.BAND_3915; element(t65342, ({ const Value t65341[] = {s2_34918, Value(7.0)}; call(G.mod2_3982, undefined, t65341, uint32_t(2)); })); }); Value q22_34920 = ({ Value t65344 = G.BAND_3915; element(t65344, ({ const Value t65343[] = {add(s2_34918, Value(3.0)), Value(7.0)}; call(G.mod2_3982, undefined, t65343, uint32_t(2)); })); });
(void)({ const Value t65345 = P15_34915; ({ const Value t65346[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65347[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34917, undefined, t65347, uint32_t(1)); })}; invoke(t65345, NM(488), SITE(40201), t65346, uint32_t(5)); }); });
(void)({ const Value t65348 = P15_34915; ({ const Value t65349[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65350[] = {K2_34912, q2_34919, Value(0.9)}; call(G.lit6_3930, undefined, t65350, uint32_t(3)); })}; invoke(t65348, NM(488), SITE(40202), t65349, uint32_t(5)); }); });
(void)({ const Value t65351 = P15_34915; ({ const Value t65352[] = {TX(2525), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65353 = K2_34912; ({ const Value t65354[] = {G.WHITE25_3908, Value(0.97)}; invoke(t65353, NM(479), SITE(40203), t65354, uint32_t(2)); }); })}; invoke(t65351, NM(39), SITE(40204), t65352, uint32_t(5)); }); });
(void)({ const Value t65355 = P15_34915; ({ const Value t65356[] = {({ Value t65358 = listed({TX(2484), TX(2526), TX(2527)}); element(t65358, ({ const Value t65357[] = {s2_34918, Value(3.0)}; call(G.mod2_3982, undefined, t65357, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65359 = K2_34912; ({ const Value t65360[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65359, NM(479), SITE(40205), t65360, uint32_t(2)); }); })}; invoke(t65355, NM(39), SITE(40206), t65356, uint32_t(5)); }); });
(void)({ const Value t65361 = P15_34915; ({ const Value t65362[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65363 = K2_34912; ({ const Value t65364[] = {({ const Value t65365 = K2_34912; ({ const Value t65366[] = {({ const Value t65367 = L5_34916; ({ const Value t65368[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65367, NM(193), SITE(40207), t65368, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65369[] = {K2_34912}; call(G.eve3_3928, undefined, t65369, uint32_t(1)); })))))}; invoke(t65365, NM(480), SITE(40208), t65366, uint32_t(3)); }); })}; invoke(t65363, NM(479), SITE(40209), t65364, uint32_t(1)); }); })}; invoke(t65361, NM(488), SITE(40210), t65362, uint32_t(5)); }); });
(void)({ const Value t65370 = P15_34915; ({ const Value t65371[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65372[] = {K2_34912, q22_34920, Value(0.7)}; call(G.lit6_3930, undefined, t65372, uint32_t(3)); })}; invoke(t65370, NM(488), SITE(40211), t65371, uint32_t(5)); }); });
Value l_34921 = Value(array());
{ double e_34923 = 0.0;
for (; (e_34923 <= 26.0); (e_34923 = (e_34923 + 1.0))) {
(void)({ const Value t65374 = l_34921; ({ const Value t65375[] = {listed({Value(((-19.0) + ((e_34923 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65374, NM(2), SITE(40212), t65375, uint32_t(1)); }); });
} }
(void)({ const Value t65376[] = {K2_34912, P15_34915, l_34921, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65377[] = {K2_34912}; call(G.eve3_3928, undefined, t65377, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3258, undefined, t65376, uint32_t(6)); });
Value l2_34922 = Value(array());
{ double e_34924 = 0.0;
for (; (e_34924 <= 14.0); (e_34924 = (e_34924 + 1.0))) {
(void)({ const Value t65379 = l2_34922; ({ const Value t65380[] = {listed({Value(((-8.0) + ((e_34924 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65379, NM(2), SITE(40213), t65380, uint32_t(1)); }); });
} }
(void)({ const Value t65381[] = {K2_34912, P15_34915, l2_34922, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65382[] = {K2_34912}; call(G.eve3_3928, undefined, t65382, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3258, undefined, t65381, uint32_t(6)); });
(void)({ const Value t65383[] = {K2_34912, P15_34915, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34919}; call(G.pole2_4042, undefined, t65383, uint32_t(8)); });
(void)({ const Value t65384[] = {K2_34912, P15_34915, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(647), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3934, undefined, t65384, uint32_t(9)); });
(void)({ const Value t65385[] = {K2_34912, P15_34915, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2528), q22_34920}; call(G.plate5_3934, undefined, t65385, uint32_t(8)); });
{ double e_34925 = 0.0;
for (; (e_34925 < 5.0); (e_34925 = (e_34925 + 1.0))) {
if (less(({ const Value t65387 = T6_34914; ({ const Value t65388[] = {Value((10.0 + e_34925))}; invoke(t65387, NM(61), SITE(40214), t65388, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65389[] = {K2_34912, Value(({ double t65390 = (num(get(i_34913, NM(103), SITE(40215))) - 15.0); (t65390 + (e_34925 * 6.4)); })), Value((num(get(i_34913, NM(522), SITE(40216))) - 4.0)), ({ Value t65392 = listed({TX(2439), TX(2440), TX(139), TX(2442), TX(137)}); element(t65392, ({ const Value t65391[] = {add(s2_34918, Value((e_34925 * 3.0))), Value(5.0)}; call(G.mod2_3982, undefined, t65391, uint32_t(2)); })); }), Value((truthy(double(i32(e_34925) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34918, Value(e_34925))}; call(G.park3_4039, undefined, t65389, uint32_t(6)); });
}
} }
return undefined;
}
Value w3985(const Call& c) { (void)c;  return Value(f3985(c[0], c[1], c[2])); }
// ledwall 125157
Value f3999(Value K2_35099, Value i_35100, Value T6_35101) { Globals& G = *now_; 
Value P15_35102 = ({ const Value t65978[] = {K2_35099, T6_35101}; call(G.at10_4036, undefined, t65978, uint32_t(2)); }); Value f3_35103 = ({ const Value t65979[] = {K2_35099}; call(G.near6_3195, undefined, t65979, uint32_t(1)); }); Value s2_35104 = get(i_35100, NM(516), SITE(40525));
(void)({ const Value t65980 = P15_35102; ({ const Value t65981[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65982[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_35103, undefined, t65982, uint32_t(1)); })}; invoke(t65980, NM(488), SITE(40526), t65981, uint32_t(5)); }); });
(void)({ const Value t65983[] = {K2_35099, P15_35102, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_35104, made(SHAPE(616), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3935, undefined, t65983, uint32_t(10)); });
(void)({ const Value t65984[] = {K2_35099, P15_35102, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_35104}; call(G.face4_4045, undefined, t65984, uint32_t(8)); });
(void)({ const Value t65985[] = {K2_35099, P15_35102, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65986[] = {get(G.WORD_3925, NM(1769), SITE(40527)), ({ const Value t65987 = T6_35101; ({ const Value t65988[] = {Value(1.0)}; invoke(t65987, NM(61), SITE(40528), t65988, uint32_t(1)); }); })}; call(G.pickOf3_3983, undefined, t65986, uint32_t(2)); }), ({ Value t65990 = G.BAND_3915; element(t65990, ({ const Value t65989[] = {s2_35104, Value(8.0)}; call(G.mod2_3982, undefined, t65989, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3934, undefined, t65985, uint32_t(9)); });
return undefined;
}
Value w3999(const Call& c) { (void)c;  return Value(f3999(c[0], c[1], c[2])); }
// q2 129883
Value f4124(Value a2_36082, Value b_36083, Value c2_36084, Value d_36085, Value k_36086, Value L5_36066, Value col_36073) { Globals& G = *now_; 
return ({ const Value t67655 = L5_36066; ({ const Value t67656[] = {a2_36082, b_36083, c2_36084, d_36085, ({ const Value t67657[] = {col_36073, k_36086}; call(G.dim5_4208, undefined, t67657, uint32_t(2)); }), Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67655, NM(767), SITE(41489), t67656, uint32_t(10)); }); });
}
// function 130199
Value w4180(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36353 = c[0]; 
return ({ const Value t68263[] = {sc_36278, get(e_36353, NM(1204), SITE(42041))}; call(G.A__4232, undefined, t68263, uint32_t(2)); });
}
// r4 130790
Value f4289(Value e_37209, Value sd_37189, Value P15_37179, Box* i_37193) { Globals& G = *now_; 
return ({ const Value t69614[] = {sd_37189, add(Value(1850.0), e_37209), ({ double t69615 = (num(get(P15_37179, NM(532), SITE(42974))) * 64.0); add(Value(t69615), i_37193->v); })}; call(G.hash_268, undefined, t69614, uint32_t(3)); });
}
Value w4289(const Call& c) { (void)c; const Value sd_37189 = c.fn->held_()[0]; const Value P15_37179 = c.fn->held_()[1]; Box* i_37193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4289(c[0], sd_37189, P15_37179, i_37193)); }
// slab3 131333
Value f4341(Value T6_37538, Value sc_37539, Value L5_37540, Value i_37541, Value S44_37542) { Globals& G = *now_; 
const Value t70140 = T6_37538; needObject(t70140); Value a2_37543 = get(t70140, NM(60), SITE(43376)); Value box11_37544 = get(t70140, NM(488), SITE(43377)); Value m3_37545 = get(i_37541, NM(103), SITE(43378)); Value R6_37546 = ({ const Value t70141[] = {S44_37542}; call(G.rimOf_1181, undefined, t70141, uint32_t(1)); }); Value n3_37547 = lengthOf(R6_37546, SITE(43379)); double mid6_37550 = (num(({ Value t70142 = get(S44_37542, NM(1095), SITE(43380)); add(t70142, get(S44_37542, NM(1096), SITE(43381))); })) / 2.0);
if (truthy(get(S44_37542, NM(627), SITE(43382)))) {
{
Value y_37554 = ({ Value t70145 = ({ const Value t70143 = S44_37542; ({ const Value t70144[] = {Value(mid6_37550)}; invoke(t70143, NM(140), SITE(43383), t70144, uint32_t(1)); }); }); add(t70145, get(S44_37542, NM(174), SITE(43384))); }); Value r4_37555 = add(y_37554, get(S44_37542, NM(627), SITE(43385))); Value x02_37556 = add(m3_37545, get(S44_37542, NM(60), SITE(43386))); Value x12_37557 = add(m3_37545, get(S44_37542, NM(129), SITE(43387))); double N8_37558 = (less(element(get(S44_37542, NM(13), SITE(43388)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t70146(listed({listed({Value((num(get(S44_37542, NM(1095), SITE(43389))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37542, NM(1096), SITE(43390)), Value(0.3)), Value(0.84), Value(3.0)})})); t70146.next();) { const Value t70147 = listOf(t70146.now()); Value o_37561 = element(t70147, 0.0); Value k_37562 = element(t70147, 1.0); Value q2_37563 = element(t70147, 2.0);
{ double e_37564 = 0.0;
for (; (e_37564 < N8_37558); (e_37564 = (e_37564 + 1.0))) {
{
Value s2_37565 = ({ const Value t70149[] = {Value((num(x02_37556) - 0.3)), add(x12_37557, Value(0.3)), Value((e_37564 / N8_37558))}; call(G.mix3_265, undefined, t70149, uint32_t(3)); }); Value t_37566 = ({ const Value t70150[] = {Value((num(x02_37556) - 0.3)), add(x12_37557, Value(0.3)), Value(((e_37564 + 1.0) / N8_37558))}; call(G.mix3_265, undefined, t70150, uint32_t(3)); });
Value l_37567 = listed({({ const Value t70151[] = {s2_37565, o_37561, Value((num(y_37554) - 0.12))}; call(a2_37543, undefined, t70151, uint32_t(3)); }), ({ const Value t70152[] = {t_37566, o_37561, Value((num(y_37554) - 0.12))}; call(a2_37543, undefined, t70152, uint32_t(3)); }), ({ const Value t70153[] = {t_37566, Value(mid6_37550), r4_37555}; call(a2_37543, undefined, t70153, uint32_t(3)); }), ({ const Value t70154[] = {s2_37565, Value(mid6_37550), r4_37555}; call(a2_37543, undefined, t70154, uint32_t(3)); })});
(void)({ const Value t70155 = L5_37540; ({ Arr* t70156 = array(3); spread(t70156, (truthy(q2_37563) ? l_37567 : ({ const Value t70157 = l_37567; invoke(t70157, NM(59), SITE(43391), nullptr, uint32_t(0)); }))); t70156->push(f4343(({ const Value t70158[] = {get(S44_37542, NM(13), SITE(43392)), Value((num(k_37562) * f4344(add(Value(e_37564), q2_37563))))}; call(G.dim7_4295, undefined, t70158, uint32_t(2)); }), sc_37539)); t70156->push(Value(3.0)); const Value t70156r = invoke(t70155, NM(767), SITE(43393), t70156->a, uint32_t(t70156->n)); keep(t70156); t70156r; }); });
}
} }
}
for (Walk t70159(listed({listed({x02_37556, Value(0.92)}), listed({x12_37557, Value(0.72)})})); t70159.next();) { const Value t70160 = listOf(t70159.now()); Value x_37568 = element(t70160, 0.0); Value k_37569 = element(t70160, 1.0);
(void)({ const Value t70161 = L5_37540; ({ const Value t70162[] = {({ const Value t70163[] = {x_37568, get(S44_37542, NM(1095), SITE(43394)), y_37554}; call(a2_37543, undefined, t70163, uint32_t(3)); }), ({ const Value t70164[] = {x_37568, get(S44_37542, NM(1096), SITE(43395)), y_37554}; call(a2_37543, undefined, t70164, uint32_t(3)); }), ({ const Value t70165[] = {x_37568, Value(mid6_37550), Value((num(r4_37555) - 0.05))}; call(a2_37543, undefined, t70165, uint32_t(3)); }), ({ const Value t70166[] = {x_37568, Value(mid6_37550), Value((num(r4_37555) - 0.05))}; call(a2_37543, undefined, t70166, uint32_t(3)); }), ({ const Value t70167[] = {get(S44_37542, NM(452), SITE(43396)), k_37569}; call(G.dim7_4295, undefined, t70167, uint32_t(2)); }), Value(3.0)}; invoke(t70161, NM(767), SITE(43397), t70162, uint32_t(6)); }); });
}
}
} else {
{ double e_37570 = 1.0;
for (; ({ double t70169 = e_37570; (t70169 < (num(n3_37547) - 2.0)); }); (void)(e_37570 = (e_37570 + 2.0))) {
(void)({ const Value t70170 = L5_37540; ({ const Value t70171[] = {({ Value t70172 = element(R6_37546, (e_37570 + 2.0)); f4342(t70172, get(S44_37542, NM(174), SITE(43398)), a2_37543, m3_37545, S44_37542); }), ({ Value t70173 = element(R6_37546, (e_37570 + 1.0)); f4342(t70173, get(S44_37542, NM(174), SITE(43399)), a2_37543, m3_37545, S44_37542); }), ({ Value t70174 = element(R6_37546, e_37570); f4342(t70174, get(S44_37542, NM(174), SITE(43400)), a2_37543, m3_37545, S44_37542); }), ({ Value t70175 = element(R6_37546, 0.0); f4342(t70175, get(S44_37542, NM(174), SITE(43401)), a2_37543, m3_37545, S44_37542); }), f4343(get(S44_37542, NM(13), SITE(43402)), sc_37539), Value(3.0)}; invoke(t70170, NM(767), SITE(43403), t70171, uint32_t(6)); }); });
} }
}
{ double e_37571 = 1.0;
for (; ({ double t70177 = e_37571; (t70177 < (num(n3_37547) - 2.0)); }); (void)(e_37571 = (e_37571 + 2.0))) {
(void)({ const Value t70178[] = {T6_37538, L5_37540, m3_37545, listed({element(R6_37546, 0.0), element(R6_37546, e_37571), element(R6_37546, (e_37571 + 1.0)), element(R6_37546, (e_37571 + 2.0))}), Value(function(w4345, "", 2, {S44_37542}, 2)), get(S44_37542, NM(176), SITE(43404)), listed({get(S44_37542, NM(60), SITE(43405)), get(S44_37542, NM(129), SITE(43406)), get(S44_37542, NM(1095), SITE(43407)), get(S44_37542, NM(1096), SITE(43408))}), Value(((({ Value t70179 = get(S44_37542, NM(129), SITE(43409)); (num(t70179) - num(get(S44_37542, NM(60), SITE(43410)))); }) / 2.0) - 2.0))}; call(G.soffit_4300, undefined, t70178, uint32_t(8)); });
} }
{ double e_37574 = 0.0;
for (; less(Value(e_37574), n3_37547, 0); (e_37574 = (e_37574 + 1.0))) {
{
Value p_37575 = element(R6_37546, e_37574); Value q2_37576 = element(R6_37546, Jmod((e_37574 + 1.0), num(n3_37547))); Value k_37577 = ({ Value t70181 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t70181, Jmod(e_37574, 6.0)); });
(void)({ Value t70182 = get(S44_37542, NM(174), SITE(43411)); f4346(Value(0.0), t70182, get(S44_37542, NM(452), SITE(43412)), MISSING, S44_37542, mid6_37550, p_37575, q2_37576, L5_37540, a2_37543, m3_37545, k_37577); });
for (Walk t70183(listed({get(S44_37542, NM(49), SITE(43413)), get(S44_37542, NM(1097), SITE(43414))})); t70183.next();) { Value l_37587 = t70183.now();
if (truthy(l_37587)) {
(void)({ Value t70184 = element(l_37587, 1.0); Value t70185 = element(l_37587, 2.0); f4346(t70184, t70185, element(l_37587, 0.0), 0.02, S44_37542, mid6_37550, p_37575, q2_37576, L5_37540, a2_37543, m3_37545, k_37577); });
}
}
}
} }
for (Walk t70186(get(S44_37542, NM(1098), SITE(43415))); t70186.next();) { const Value t70187 = listOf(t70186.now()); Value x_37588 = element(t70187, 0.0); Value u_37589 = element(t70187, 1.0); Value c2_37590 = element(t70187, 2.0); Value w_37591 = element(t70187, 3.0);
{
Value y_37592 = ({ const Value t70188 = S44_37542; ({ const Value t70189[] = {Value(G.P13_4294)}; invoke(t70188, NM(140), SITE(43416), t70189, uint32_t(1)); }); });
if ((std::fabs((num(u_37589) - num(x_37588))) < 0.02)) {
(void)({ const Value t70190[] = {Value(({ Value t70191 = add(m3_37545, x_37588); (num(t70191) - (num(w_37591) / 2.0)); })), ({ Value t70192 = add(m3_37545, x_37588); add(t70192, Value((num(w_37591) / 2.0))); }), Value(({ double t70193 = G.P13_4294; (t70193 - (num(w_37591) / 2.0)); })), Value(({ double t70194 = G.P13_4294; (t70194 + (num(w_37591) / 2.0)); })), Value(0.15), y_37592, c2_37590}; call(box11_37544, undefined, t70190, uint32_t(7)); });
} else {
(void)({ const Value t70195[] = {L5_37540, a2_37543, listed({add(m3_37545, x_37588), Value(G.P13_4294), Value(0.15)}), listed({add(m3_37545, u_37589), Value(G.P13_4294), y_37592}), Value((num(w_37591) / 2.0)), c2_37590}; call(G.strut_4298, undefined, t70195, uint32_t(6)); });
}
if (truthy(get(S44_37542, NM(191), SITE(43417)))) {
(void)({ const Value t70196[] = {Value((({ Value t70197 = add(m3_37545, x_37588); (num(t70197) - (num(w_37591) / 2.0)); }) - 0.02)), add(({ Value t70198 = add(m3_37545, x_37588); add(t70198, Value((num(w_37591) / 2.0))); }), Value(0.02)), Value((({ double t70199 = G.P13_4294; (t70199 - (num(w_37591) / 2.0)); }) - 0.02)), Value((({ double t70200 = G.P13_4294; (t70200 + (num(w_37591) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37542, NM(191), SITE(43418)), 1.0), element(get(S44_37542, NM(191), SITE(43419)), 0.0)}; call(box11_37544, undefined, t70196, uint32_t(7)); });
}
}
}
return ({ const Value t70201 = S44_37542; ({ const Value t70202[] = {Value(mid6_37550)}; invoke(t70201, NM(140), SITE(43420), t70202, uint32_t(1)); }); });
}
// canyon 135378
Value f4528(Value sc_39028, Value L5_39029, double S03_39030, Value len3_39031, Value line10_39032, Value at19_39033) { Globals& G = *now_; 
Value w_39034 = get(sc_39028, NM(4), SITE(44413));
if (truthy(({ const Value t72436 = ({ const Value t72428 = get(w_39034, NM(457), SITE(44414)); truthy(t72428) ? t72428 : Value(!equal(get(get(w_39034, NM(104), SITE(44415)), NM(80), SITE(44416)), TX(48))); }); truthy(t72436) ? t72436 : Value((({ Value t72433 = ({ const Value t72429[] = {w_39034, Value((S03_39030 - 1500.0))}; call(G.rimAt_4446, undefined, t72429, uint32_t(2)); }); Value t72434 = ({ const Value t72430[] = {w_39034, Value(S03_39030)}; call(G.rimAt_4446, undefined, t72430, uint32_t(2)); }); Value t72435 = ({ const Value t72431[] = {w_39034, Value((S03_39030 + (num(len3_39031) / 2.0)))}; call(G.rimAt_4446, undefined, t72431, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72433), num(t72434)), num(t72435)), num(({ const Value t72432[] = {w_39034, add(add(Value(S03_39030), len3_39031), Value(1500.0))}; call(G.rimAt_4446, undefined, t72432, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_39035 = get(w_39034, NM(516), SITE(44417)); double N8_39036 = (less(len3_39031, Value(100.0), 1) ? Jround((num(len3_39031) / 80.0)) : 2.0); double STEP21_39037 = (num(len3_39031) / N8_39036); Value P15_39038 = Value(array());
{ double i_39039 = (-1.0);
for (; (i_39039 <= (N8_39036 + 1.0)); (i_39039 = (i_39039 + 1.0))) {
(void)({ const Value t72438 = P15_39038; ({ const Value t72439[] = {({ const Value t72440[] = {Value((S03_39030 + (i_39039 * STEP21_39037)))}; call(line10_39032, undefined, t72440, uint32_t(1)); })}; invoke(t72438, NM(2), SITE(44418), t72439, uint32_t(1)); }); });
} }
for (Walk t72441(listed({Value((-1.0)), Value(1.0)})); t72441.next();) { Value side8_39040 = t72441.now();
{

Value cols3_39042 = ({ const Value t72442 = P15_39038; ({ const Value t72443[] = {Value(function(w4530, "", 1, {side8_39040, sd_39035, sc_39028, w_39034, at19_39033}, 2))}; invoke(t72442, NM(16), SITE(44419), t72443, uint32_t(1)); }); });
{ double i_39077 = 1.0;
for (; (i_39077 <= N8_39036); (i_39077 = (i_39077 + 1.0))) {
{
Value a2_39078 = element(cols3_39042, i_39077); Value b_39079 = element(cols3_39042, (i_39077 + 1.0));
if ((less(get(a2_39078, NM(145), SITE(44420)), Value(0.02), 0) && less(get(b_39079, NM(145), SITE(44421)), Value(0.02), 0))) {
continue;
}
{ Box* j_39080 = box(Value(0.0));
for (bool t72445 = false;; t72445 = true) { if (t72445) { j_39080 = box(j_39080->v); (j_39080->v = Value((num(j_39080->v) + 1.0)));
 } if (!({ Value t72446 = add(j_39080->v, Value(1.0)); less(t72446, lengthOf(G.BEDS_4442, SITE(44422)), 0); })) break;
{
Value q2_39082 = listed({listed({get(a2_39078, NM(117), SITE(44423)), Value(0.0)}), listed({get(b_39079, NM(117), SITE(44424)), Value(0.0)}), listed({get(b_39079, NM(117), SITE(44425)), Value(1.0)}), listed({get(a2_39078, NM(117), SITE(44426)), Value(0.0)}), listed({get(b_39079, NM(117), SITE(44427)), Value(1.0)}), listed({get(a2_39078, NM(117), SITE(44428)), Value(1.0)})});
for (Walk t72447((less(side8_39040, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72447.next();) { Value n3_39088 = t72447.now();
{
const Value t72448 = listOf(element(q2_39082, n3_39088)); Value l_39089 = element(t72448, 0.0); Value last4_39090 = element(t72448, 1.0); Value c2_39091 = f4533(l_39089, last4_39090, j_39080);
(void)({ const Value t72449 = L5_39029; ({ Arr* t72450 = array(6); t72450->push(get(element(l_39089, add(j_39080->v, last4_39090)), NM(124), SITE(44429))); t72450->push(c2_39091); t72450->push(Value(0.0)); spread(t72450, get(element(l_39089, add(j_39080->v, last4_39090)), NM(4), SITE(44430))); t72450->push(c2_39091); t72450->push(Value(1.0)); const Value t72450r = invoke(t72449, NM(691), SITE(44431), t72450->a, uint32_t(t72450->n)); keep(t72450); t72450r; }); });
}
}
}
} }
}
} }
}
}
(void)f4535(sc_39028, L5_39029, S03_39030, len3_39031, line10_39032, at19_39033);
return undefined;
}
// topAt3 137469
Value f4578(double x_39569, Value l_39543) { Globals& G = *now_; 
Value y_39570 = Value(0.0); Value s2_39571 = null;
for (Walk t73512(l_39543); t73512.next();) { Value q2_39572 = t73512.now();
{
if (((x_39569 < (num(get(q2_39572, NM(321), SITE(45172))) - 0.05)) || less(Value(x_39569), add(get(q2_39572, NM(322), SITE(45173)), Value(0.05)), 1))) {
continue;
}
Value a2_39573 = ({ const Value t73513[] = {get(q2_39572, NM(124), SITE(45174)), Value(0.0)}; call(G.span5_4511, undefined, t73513, uint32_t(2)); }); Value t_39574 = (truthy(({ const Value t73515 = ({ const Value t73514 = get(q2_39572, NM(491), SITE(45178)); !truthy(t73514) ? t73514 : Value(less(Value(x_39569), get(get(q2_39572, NM(491), SITE(45179)), NM(321), SITE(45180)), 1)); }); !truthy(t73515) ? t73515 : Value(less(Value(x_39569), get(get(q2_39572, NM(491), SITE(45181)), NM(322), SITE(45182)), 0)); })) ? get(get(q2_39572, NM(491), SITE(45175)), NM(369), SITE(45176)) : get(q2_39572, NM(369), SITE(45177)));
(void)({ a2_39573; undefined; });
if (less(t_39574, y_39570, 1)) {
{
(void)(y_39570 = t_39574);
(void)(s2_39571 = q2_39572);
}
}
}
}
return listed({y_39570, s2_39571});
}
// function 137802
Value w4605(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39698 = c.fn->held_()[0];  Value q2_39700 = c[0]; 
return Value(({ Value t73840 = ({ const Value t73839[] = {get(q2_39700, NM(321), SITE(45612)), get(q2_39700, NM(322), SITE(45613)), get(s2_39698, NM(321), SITE(45614)), get(s2_39698, NM(322), SITE(45615))}; call(G.cross4_4518, undefined, t73839, uint32_t(4)); }); less(t73840, Value((0.6 * num(get(s2_39698, NM(4), SITE(45616))))), 1); }));
}
// faces2 137942
Value f4621(Value f3_39743, Value card5_39744, Value put7_39745, Value tone3_39746, Value V5_39747, Value cut3_39748) { Globals& G = *now_; if (missing(V5_39747)) V5_39747 = construct(G.Walls_4531, nullptr, uint32_t(0)); if (missing(cut3_39748)) cut3_39748 = null; 
Value c0_39749 = (truthy(cut3_39748) ? element(cut3_39748, 0.0) : Value((-1000000000.0))); Value c1_39750 = (truthy(cut3_39748) ? element(cut3_39748, 1.0) : Value(1000000000.0));
double W9_39753 = ({ Value t73910 = get(card5_39744, NM(322), SITE(45657)); (num(t73910) - num(get(card5_39744, NM(321), SITE(45658)))); }); double T6_39754 = ({ Value t73911 = get(card5_39744, NM(369), SITE(45659)); (num(t73911) - num(get(card5_39744, NM(368), SITE(45660)))); }); Value U2_39755 = Value(function(w4626, "U2", 2, {card5_39744, Value(W9_39753), Value(T6_39754)}, 2));
for (Walk t73912(get(f3_39743, NM(117), SITE(45661))); t73912.next();) { Value s2_39765 = t73912.now();
{
Box* at19_39771 = box();
Box* ex_39772 = box();
Box* eb_39773 = box();
Box* col_39776 = box();
Box* B14_39777 = box();
Box* D11_39778 = box();
Box* over25_39783 = box();
Value roof6_39766 = Value(function(w4627, "roof6", 2, {c0_39749, c1_39750, s2_39765, Value(reinterpret_cast<uint64_t>(D11_39778), 0), Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(col_39776), 0), tone3_39746, Value(reinterpret_cast<uint64_t>(over25_39783), 0), cut3_39748, card5_39744, Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0), U2_39755, V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0), f3_39743}, 0)); Value hull32_39767 = Value(function(w4637, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), s2_39765, Value(reinterpret_cast<uint64_t>(col_39776), 0), U2_39755, Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0), V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0)}, 0)); Value ring7_39768 = Value(function(w4643, "ring7", 4, {s2_39765, Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0), V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0)}, 0)); Value round14_39769 = Value(function(w4645, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), tone3_39746, U2_39755, card5_39744, V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0), Value(W9_39753), Value(T6_39754), Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0)}, 0));
if ((less(get(s2_39765, NM(321), SITE(45662)), c1_39750, 3) || less(get(s2_39765, NM(322), SITE(45663)), c0_39749, 2))) {
continue;
}
Value P15_39770 = ({ const Value t73913[] = {s2_39765}; call(put7_39745, undefined, t73913, uint32_t(1)); });
if (!truthy(P15_39770)) {
continue;
}
const Value t73914 = P15_39770; needObject(t73914); at19_39771->v = get(t73914, NM(81), SITE(45664)); ex_39772->v = get(t73914, NM(1880), SITE(45665)); eb_39773->v = get(t73914, NM(1881), SITE(45666)); col_39776->v = ({ const Value t73919 = f4658(s2_39765, card5_39744, tone3_39746); truthy(t73919) ? t73919 : (truthy(get(tone3_39746, NM(549), SITE(45673))) ? get(tone3_39746, NM(568), SITE(45667)) : ({ const Value t73915 = tone3_39746; ({ const Value t73916[] = {({ Value t73917 = get(s2_39765, NM(321), SITE(45668)); add(t73917, Value((0.12 * num(get(s2_39765, NM(4), SITE(45669)))))); }), ({ Value t73918 = get(s2_39765, NM(368), SITE(45670)); add(t73918, Value((0.4 * num(get(s2_39765, NM(140), SITE(45671)))))); })}; invoke(t73915, NM(1137), SITE(45672), t73916, uint32_t(2)); }); })); }); B14_39777->v = get(s2_39765, NM(129), SITE(45674)); D11_39778->v = get(s2_39765, NM(1084), SITE(45675)); Value r4_39779 = get(s2_39765, NM(491), SITE(45676)); Value side8_39780 = ({ const Value t73920[] = {s2_39765, col_39776->v, tone3_39746}; call(G.flank3_4535, undefined, t73920, uint32_t(3)); }); Value rc_39781 = (truthy(r4_39779) ? ({ const Value t73925 = f4658(r4_39779, card5_39744, tone3_39746); truthy(t73925) ? t73925 : ({ const Value t73921 = tone3_39746; ({ const Value t73922[] = {Value((num(({ Value t73923 = get(r4_39779, NM(321), SITE(45677)); add(t73923, get(r4_39779, NM(322), SITE(45678))); })) / 2.0)), ({ Value t73924 = get(r4_39779, NM(368), SITE(45679)); add(t73924, Value((0.3 * num(get(r4_39779, NM(140), SITE(45680)))))); })}; invoke(t73921, NM(1137), SITE(45681), t73922, uint32_t(2)); }); }); }) : ({ const Value t73935 = ({ Value t73927; t73927 = ({ const Value t73928 = get(s2_39765, NM(1274), SITE(45682)); if (t73928.none()) goto L73926; get(t73928, NM(186), SITE(45683)); }); L73926: t73927; }); truthy(t73935) ? t73935 : (truthy(({ const Value t73934 = ({ const Value t73930 = get(s2_39765, NM(1876), SITE(45685)); !truthy(t73930) ? t73930 : get(tone3_39746, NM(1778), SITE(45686)); }); !truthy(t73934) ? t73934 : Value(({ Value t73933 = ({ const Value t73931[] = {col_39776->v}; call(G.lum_4514, undefined, t73931, uint32_t(1)); }); less(t73933, Value((1.3 * num(({ const Value t73932[] = {get(tone3_39746, NM(1778), SITE(45687))}; call(G.lum_4514, undefined, t73932, uint32_t(1)); })))), 1); })); })) ? get(tone3_39746, NM(1778), SITE(45684)) : ({ const Value t73929[] = {col_39776->v, Value(0.72)}; call(G.dark4_4542, undefined, t73929, uint32_t(2)); })); }));

over25_39783->v = Value(array());

if (truthy(({ const Value t73936 = cut3_39748; !truthy(t73936) ? t73936 : Value(!equal(get(s2_39765, NM(83), SITE(45688)), TX(2614))); }))) {
{
double m3_39967 = (num(({ Value t73937 = get(s2_39765, NM(321), SITE(45689)); add(t73937, get(s2_39765, NM(322), SITE(45690))); })) / 2.0);
if ((less(Value(m3_39967), c0_39749, 0) || less(Value(m3_39967), c1_39750, 3))) {
continue;
}
}
}
if (equal(get(s2_39765, NM(83), SITE(45691)), TX(143))) {
{
(void)({ const Value t73938[] = {get(s2_39765, NM(124), SITE(45692)), s2_39765, get(s2_39765, NM(496), SITE(45693))}; call(round14_39769, undefined, t73938, uint32_t(3)); });
if (truthy(get(P15_39770, NM(1131), SITE(45694)))) {
{
Value g_39968 = ({ const Value t73939[] = {get(s2_39765, NM(124), SITE(45695)), add(get(s2_39765, NM(368), SITE(45696)), Value(0.1))}; call(G.span5_4511, undefined, t73939, uint32_t(2)); });
if (truthy(g_39968)) {
(void)({ const Value t73940[] = {Value(({ Value t73941 = element(g_39968, 1.0); (num(t73941) - num(element(g_39968, 0.0))); })), Value(({ Value t73942 = get(s2_39765, NM(368), SITE(45697)); (num(t73942) - num(get(P15_39770, NM(1131), SITE(45698)))); })), get(s2_39765, NM(368), SITE(45699)), (truthy(get(P15_39770, NM(566), SITE(45703))) ? ({ const Value t73943[] = {({ const Value t73944 = get(s2_39765, NM(186), SITE(45700)); truthy(t73944) ? t73944 : get(tone3_39746, NM(1113), SITE(45701)); }), Value(0.8)}; call(G.dark4_4542, undefined, t73943, uint32_t(2)); }) : get(tone3_39746, NM(1113), SITE(45702)))}; call(ring7_39768, undefined, t73940, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39765, NM(83), SITE(45704)), TX(2615))) {
(void)call(hull32_39767, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39765, NM(83), SITE(45705)), TX(1085))) {
{
Value g_39969 = ({ const Value t73945[] = {({ const double t73947 = (({ Value t73946 = get(s2_39765, NM(4), SITE(45706)); (num(t73946) - num(get(s2_39765, NM(13), SITE(45707)))); }) / 2.0); truthy(t73947) ? Value(t73947) : get(s2_39765, NM(4), SITE(45708)); }), Value(0.0), Value((num(D11_39778->v) / 2.0))}; call(G.clamp4_264, undefined, t73945, uint32_t(3)); });
(void)({ const Value t73948[] = {({ Obj* t73949 = object(4); copyInto(t73949, s2_39765); t73949->put(NM(799), Value(({ Value t73950 = get(s2_39765, NM(799), SITE(45709)); Jmax(num(t73950), (0.36 * num(get(s2_39765, NM(140), SITE(45710))))); }))); t73949->put(NM(1865), Value(({ Value t73951 = get(s2_39765, NM(1865), SITE(45711)); Jmax(num(t73951), (0.36 * num(get(s2_39765, NM(140), SITE(45712))))); }))); t73949->put(NM(158), g_39969); Value{t73949}; }), null}; call(roof6_39766, undefined, t73948, uint32_t(2)); });
Value e_39970 = ({ const Value t73954 = ({ const Value t73952 = f4622(get(s2_39765, NM(124), SITE(45713)), cut3_39748, c0_39749, c1_39750); !truthy(t73952) ? t73952 : Value(less(get(P15_39770, NM(1131), SITE(45714)), Value(0.3), 1)); }); !truthy(t73954) ? t73954 : ({ const Value t73953[] = {get(s2_39765, NM(124), SITE(45715)), add(get(s2_39765, NM(368), SITE(45716)), Value(0.15))}; call(G.span5_4511, undefined, t73953, uint32_t(2)); }); });
if (truthy(e_39970)) {
{
Value d_39971 = get(P15_39770, NM(1131), SITE(45717)); double w_39972 = (0.8 * num(d_39971)); Value y12_39973 = add(get(s2_39765, NM(368), SITE(45718)), Value(0.05)); double y_39974 = (num(y12_39973) - num(d_39971)); Value c2_39975 = ({ const Value t73955 = get(tone3_39746, NM(486), SITE(45719)); truthy(t73955) ? t73955 : col_39776->v; }); double k_39976 = 0.62; double h4_39977 = 0.78; Value l_39978 = listed({listed({element(e_39970, 0.0), B14_39777->v}), listed({element(e_39970, 1.0), B14_39777->v}), listed({element(e_39970, 1.0), add(B14_39777->v, D11_39778->v)}), listed({element(e_39970, 0.0), add(B14_39777->v, D11_39778->v)})}); Value o_39979 = listed({listed({Value((num(element(e_39970, 0.0)) - w_39972)), Value((num(B14_39777->v) - w_39972))}), listed({add(element(e_39970, 1.0), Value(w_39972)), Value((num(B14_39777->v) - w_39972))}), listed({add(element(e_39970, 1.0), Value(w_39972)), add(add(B14_39777->v, D11_39778->v), Value(w_39972))}), listed({Value((num(element(e_39970, 0.0)) - w_39972)), add(add(B14_39777->v, D11_39778->v), Value(w_39972))})}); Value N8_39980 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39981 = box(Value(0.0));
for (bool t73956 = false;; t73956 = true) { if (t73956) { i_39981 = box(i_39981->v); (i_39981->v = Value((num(i_39981->v) + 1.0)));
 } if (!less(i_39981->v, Value(4.0), 0)) break;
{
double j_39982 = Jmod(num(add(i_39981->v, Value(1.0))), 4.0);
(void)({ Value t73958 = listed({listed({element(element(l_39978, i_39981->v), 0.0), y12_39973, element(element(l_39978, i_39981->v), 1.0)}), listed({element(element(l_39978, j_39982), 0.0), y12_39973, element(element(l_39978, j_39982), 1.0)}), listed({element(element(o_39979, j_39982), 0.0), Value(y_39974), element(element(o_39979, j_39982), 1.0)}), listed({element(element(o_39979, i_39981->v), 0.0), Value(y_39974), element(element(o_39979, i_39981->v), 1.0)})}); double t73959 = G.ROOF6_4538; Value t73960 = ({ double t73957 = (num(element(element(N8_39980, i_39981->v), 0.0)) * h4_39977); f4656(Value(t73957), k_39976, (num(element(element(N8_39980, i_39981->v), 1.0)) * h4_39977), ex_39772, eb_39773); }); f4659(t73958, t73959, c2_39975, t73960, Value(function(w4663, "", 3, {Value(reinterpret_cast<uint64_t>(i_39981), 0)}, 2)), undefined, V5_39747, at19_39771); });
}
} }
}
}
}
} else {
{
Box* blind_39998 = box();
Value p0_39986 = f4622(get(s2_39765, NM(124), SITE(45720)), cut3_39748, c0_39749, c1_39750);
if (!truthy(p0_39986)) {
continue;
}
Value p_39987 = ({ const Value t73961[] = {p0_39986}; call(G.ccw_4525, undefined, t73961, uint32_t(1)); });
if (!truthy(get(s2_39765, NM(1876), SITE(45721)))) {
(void)({ Value t73963 = Value(function(w4664, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39777), 0)}, 2)); Value t73964 = f4656(Value(0.0), 0.0, (-1.0), ex_39772, eb_39773); f4661(p0_39986, t73963, t73964, ({ const Value t73962 = get(s2_39765, NM(186), SITE(45722)); truthy(t73962) ? t73962 : col_39776->v; }), U2_39755, over25_39783, s2_39765, f3_39743, V5_39747, at19_39771); });
}
for (Walk t73965(({ const Value t73966[] = {p_39987}; call(G.pieces2_4529, undefined, t73966, uint32_t(1)); })); t73965.next();) { Value e2_40000 = t73965.now();
(void)({ Value t73970 = ({ const Value t73967 = e2_40000; ({ const Value t73968[] = {Value(function(w4665, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0)}, 2))}; invoke(t73967, NM(16), SITE(45723), t73968, uint32_t(1)); }); }); double t73971 = G.PLAIN6_4539; Value t73972 = ({ const Value t73969[] = {col_39776->v, Value(0.9)}; call(G.dark4_4542, undefined, t73969, uint32_t(2)); }); f4659(t73970, t73971, t73972, f4656(Value(0.0), 0.0, 1.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
Value e_39988 = get(s2_39765, NM(495), SITE(45724)); bool tall2_39989 = (equal(get(s2_39765, NM(1870), SITE(45725)), TX(1990)) || (!truthy(get(s2_39765, NM(424), SITE(45726))) && (((less(get(s2_39765, NM(1069), SITE(45727)), Value(2.0), 1) && less(get(s2_39765, NM(4), SITE(45728)), Value(4.0), 1)) && less(D11_39778->v, Value(3.0), 1)) || (((((!truthy(r4_39779) && !truthy(get(s2_39765, NM(1274), SITE(45729)))) && ({ Value t73973 = get(s2_39765, NM(13), SITE(45730)); less(t73973, Value((0.8 * num(get(s2_39765, NM(433), SITE(45731))))), 1); })) && ((less(lengthOf(e_39988, SITE(45732)), Value(9.0), 1) || (less(get(s2_39765, NM(140), SITE(45733)), Value(14.0), 1) && less(get(s2_39765, NM(1716), SITE(45734)), Value(6.0), 1))) || (less(get(s2_39765, NM(140), SITE(45735)), Value(30.0), 1) && less(get(s2_39765, NM(4), SITE(45736)), Value(10.0), 1)))) && less(get(s2_39765, NM(4), SITE(45737)), Value(4.0), 1)) && !truthy(({ const Value t73974 = get(f3_39743, NM(117), SITE(45738)); ({ const Value t73975[] = {Value(function(w4666, "", 1, {s2_39765, Value(reinterpret_cast<uint64_t>(B14_39777), 0)}, 2))}; invoke(t73974, NM(73), SITE(45739), t73975, uint32_t(1)); }); }))))));
const Value t73976 = (((!tall2_39989 && less(lengthOf(e_39988, SITE(45740)), Value(1.0), 1)) && less(D11_39778->v, Value(3.0), 1)) ? f4608(s2_39765, D11_39778->v) : G.BARE5_4533); needObject(t73976); Value win3_39990 = get(t73976, NM(154), SITE(45741)); Value y02_39991 = get(t73976, NM(368), SITE(45742)); Value dy_39992 = get(t73976, NM(483), SITE(45743)); Value nc_39993 = get(t73976, NM(1879), SITE(45744));
Value mute_39994 = Value(array());
if (tall2_39989) {
{
for (Walk t73977(({ const Value t73979 = get(f3_39743, NM(477), SITE(45745)); truthy(t73979) ? t73979 : Value(array()); })); t73977.next();) { const Value t73978 = listOf(t73977.now()); Value x_40003 = element(t73978, 0.0); Value y_40004 = element(t73978, 1.0); Value h4_40005 = element(t73978, 2.0);
if ((((less(x_40003, Value((num(get(s2_39765, NM(321), SITE(45746))) - 0.2)), 1) && less(x_40003, add(get(s2_39765, NM(322), SITE(45747)), Value(0.2)), 0)) && less(y_40004, Value((num(get(s2_39765, NM(368), SITE(45748))) - 0.2)), 1)) && less(y_40004, add(get(s2_39765, NM(369), SITE(45749)), Value(0.2)), 0))) {
(void)({ const Value t73980 = mute_39994; ({ const Value t73981[] = {listed({Value((less(y_40004, add(get(s2_39765, NM(368), SITE(45750)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_40004) - (1.1 * num(h4_40005))) - 0.15))), add(add(y_40004, Value((1.1 * num(h4_40005)))), Value(0.15))})}; invoke(t73980, NM(2), SITE(45751), t73981, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73982 = mute_39994; ({ const Value t73983[] = {Value(function(w4667, "", 2, {}, 2))}; invoke(t73982, NM(78), SITE(45752), t73983, uint32_t(1)); }); });

Value wall6_39996 = Value(function(w4669, "wall6", 3, {side8_39780, mute_39994, Value(reinterpret_cast<uint64_t>(blind_39998), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), Value(reinterpret_cast<uint64_t>(ex_39772), 0), Value(reinterpret_cast<uint64_t>(eb_39773), 0), Value(tall2_39989), Value(reinterpret_cast<uint64_t>(B14_39777), 0), s2_39765, U2_39755, c0_39749, c1_39750, win3_39990, nc_39993, y02_39991, dy_39992, V5_39747, Value(reinterpret_cast<uint64_t>(at19_39771), 0), f3_39743, tone3_39746, card5_39744, Value(W9_39753), Value(T6_39754)}, 2));

blind_39998->v = Value((((((((((((!truthy(win3_39990) && !tall2_39989) && !truthy(get(s2_39765, NM(1876), SITE(45753)))) && !truthy(get(P15_39770, NM(566), SITE(45754)))) && less(get(s2_39765, NM(1716), SITE(45755)), Value(3.0), 1)) && less(get(s2_39765, NM(368), SITE(45756)), Value(1.0), 0)) && less(get(s2_39765, NM(140), SITE(45757)), Value(2.6), 1)) && less(get(s2_39765, NM(140), SITE(45758)), Value(8.5), 0)) && less(get(s2_39765, NM(4), SITE(45759)), Value(4.0), 1)) && less(get(s2_39765, NM(4), SITE(45760)), Value(30.0), 0)) && less(D11_39778->v, Value(5.0), 1)) && less(D11_39778->v, Value(30.0), 0)));
{ double i_40080 = 0.0;
for (; ({ double t73985 = i_40080; less(Value(t73985), lengthOf(p_39987, SITE(45761)), 0); }); (i_40080 = (i_40080 + 1.0))) {
{
Value a2_40081 = element(p_39987, i_40080); Value b_40082 = element(p_39987, ({ double t73986 = (i_40080 + 1.0); Jmod(t73986, num(lengthOf(p_39987, SITE(45762)))); })); double dx_40083 = ({ Value t73987 = element(b_40082, 0.0); (num(t73987) - num(element(a2_40081, 0.0))); }); double dy__40084 = ({ Value t73988 = element(b_40082, 1.0); (num(t73988) - num(element(a2_40081, 1.0))); }); double g_40085 = Jhypot(dx_40083, dy__40084);
if (truthy(({ const bool t73989 = (g_40085 < 0.03); t73989 ? Value(t73989) : f4625(a2_40081, b_40082, cut3_39748, c0_39749, c1_39750); }))) {
continue;
}
double nx_40086 = (dy__40084 / g_40085); double ny_40087 = ((-dx_40083) / g_40085); Value q2_40088 = listed({listed({element(a2_40081, 0.0), element(a2_40081, 1.0), B14_39777->v}), listed({element(a2_40081, 0.0), element(a2_40081, 1.0), add(B14_39777->v, D11_39778->v)}), listed({element(b_40082, 0.0), element(b_40082, 1.0), add(B14_39777->v, D11_39778->v)}), listed({element(b_40082, 0.0), element(b_40082, 1.0), B14_39777->v})});
if (less(({ const Value t73990[] = {Value(nx_40086)}; call(G.abs10_4509, undefined, t73990, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_40089 = (truthy(({ const Value t73998 = ({ const Value t73996 = ({ const Value t73994 = ({ const Value t73992 = r4_39779; !truthy(t73992) ? t73992 : Value(!equal(get(r4_39779, NM(83), SITE(45765)), TX(143))); }); !truthy(t73994) ? t73994 : Value(({ Value t73993 = get(r4_39779, NM(158), SITE(45766)); equal(t73993, ({ 0.0; undefined; })); })); }); !truthy(t73996) ? t73996 : Value(({ Value t73995 = get(r4_39779, NM(368), SITE(45767)); less(t73995, add(get(s2_39765, NM(368), SITE(45768)), Value(1.0)), 1); })); }); !truthy(t73998) ? t73998 : ({ const Value t73997[] = {r4_39779, Value((nx_40086 > 0.0))}; call(G.hips_4543, undefined, t73997, uint32_t(2)); }); })) ? f4668(q2_40088, Value(({ Value t73991 = get(s2_39765, NM(369), SITE(45763)); Jmin(num(t73991), num(add(get(r4_39779, NM(368), SITE(45764)), Value(0.02)))); })), (-1.0)) : q2_40088);
if (truthy(e2_40089)) {
(void)f4669(e2_40089, element(a2_40081, 0.0), Value(Jsign(nx_40086)), side8_39780, mute_39994, blind_39998, D11_39778, ex_39772, eb_39773, tall2_39989, B14_39777, s2_39765, U2_39755, c0_39749, c1_39750, win3_39990, nc_39993, y02_39991, dy_39992, V5_39747, at19_39771, f3_39743, tone3_39746, card5_39744, W9_39753, T6_39754);
}
}
} else {
if ((ny_40087 < 0.0)) {
{
if ((less(({ const Value t73999[] = {Value(nx_40086)}; call(G.abs10_4509, undefined, t73999, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39765, NM(368), SITE(45769)), Value(1.4), 1) && !truthy(get(s2_39765, NM(176), SITE(45770)))))) {
(void)({ double t74001 = G.PLAIN6_4539; Value t74002 = ({ const Value t74000[] = {col_39776->v, Value(0.5)}; call(G.dark4_4542, undefined, t74000, uint32_t(2)); }); f4659(q2_40088, t74001, t74002, f4656(Value(nx_40086), ny_40087, 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
} else {
if (truthy(({ const Value t74003 = r4_39779; !truthy(t74003) ? t74003 : Value((ny_40087 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39765, NM(1274), SITE(45771)))) {
continue;
} else {
(void)({ double t74006 = ((ny_40087 > 0.97) ? G.PLAIN6_4539 : G.ROOF6_4538); Value t74007 = ({ const Value t74005 = get(tone3_39746, NM(486), SITE(45772)); truthy(t74005) ? t74005 : ((ny_40087 > 0.97) ? (less(get(s2_39765, NM(4), SITE(45774)), Value(2.0), 0) ? ({ const Value t74004[] = {col_39776->v, Value(0.8)}; call(G.dark4_4542, undefined, t74004, uint32_t(2)); }) : get(tone3_39746, NM(212), SITE(45773))) : rc_39781); }); Value t74008 = f4656(Value(nx_40086), ny_40087, 0.0, ex_39772, eb_39773); f4659(q2_40088, t74006, t74007, t74008, Value(function(w4684, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39777), 0)}, 2)), undefined, V5_39747, at19_39771); });
}
}
}
}
}
} }
if (truthy(get(s2_39765, NM(1274), SITE(45775)))) {
{
Value t_40093 = get(s2_39765, NM(1274), SITE(45776)); double o_40094 = 0.45; double xm_40096 = (num(({ Value t74009 = get(s2_39765, NM(321), SITE(45777)); add(t74009, get(s2_39765, NM(322), SITE(45778))); })) / 2.0); Value top3_40097 = get(t_40093, NM(369), SITE(45779)); Value C7_40098 = ({ const Value t74010 = get(tone3_39746, NM(486), SITE(45780)); truthy(t74010) ? t74010 : rc_39781; });
Value ax2_40099 = Value(xm_40096);
for (Walk t74011(get(t_40093, NM(124), SITE(45781))); t74011.next();) { Value q2_40105 = t74011.now();
if (({ Value t74012 = element(q2_40105, 1.0); less(t74012, Value((num(top3_40097) - 0.02)), 1); })) {
(void)(ax2_40099 = element(q2_40105, 0.0));
}
}
Value ax0_40100 = ax2_40099;
for (Walk t74013(listed({listed({get(t_40093, NM(321), SITE(45782)), Value((-1.0))}), listed({get(t_40093, NM(322), SITE(45783)), Value(1.0)})})); t74013.next();) { const Value t74014 = listOf(t74013.now()); Value xx_40106 = element(t74014, 0.0); Value sx_40107 = element(t74014, 1.0);
{
Box* x_40108 = box(xx_40106); Value ax3_40109 = ax0_40100; Value top4_40110 = get(t_40093, NM(369), SITE(45784)); Box* y_40111 = box(Value(f4685(x_40108->v, true, t_40093)));

if ((less(Value(({ Value t74015 = x_40108->v; Jmax(num(t74015), num(ax3_40109)); })), c0_39749, 2) || less(Value(({ Value t74016 = x_40108->v; Jmin(num(t74016), num(ax3_40109)); })), c1_39750, 3))) {
continue;
}
{
Value v_40117 = ({ const Value t74017[] = {ax3_40109, c0_39749, c1_39750}; call(G.clamp4_264, undefined, t74017, uint32_t(3)); }); Value w_40118 = ({ const Value t74018[] = {x_40108->v, c0_39749, c1_39750}; call(G.clamp4_264, undefined, t74018, uint32_t(3)); });
(void)(top4_40110 = f4686(v_40117, xx_40106, t_40093, ax0_40100));
(void)(y_40111->v = f4686(w_40118, xx_40106, t_40093, ax0_40100));
(void)(ax3_40109 = v_40117);
(void)(x_40108->v = w_40118);
}
double g_40113 = ({ const double t74022 = ({ double t74021 = ({ Value t74019 = top4_40110; (num(t74019) - num(y_40111->v)); }); Jhypot(t74021, ({ Value t74020 = ax3_40109; (num(t74020) - num(x_40108->v)); })); }); truthy(t74022) ? t74022 : 1.0; }); Value n3_40114 = ({ double t74026 = ((num(sx_40107) * ({ Value t74023 = top4_40110; (num(t74023) - num(y_40111->v)); })) / g_40113); f4656(Value(t74026), (num(({ const Value t74024[] = {Value(({ Value t74025 = ax3_40109; (num(t74025) - num(x_40108->v)); }))}; call(G.abs10_4509, undefined, t74024, uint32_t(1)); })) / g_40113), 0.0, ex_39772, eb_39773); }); double th2_40115 = 0.22;
(void)({ Value t74027 = listed({listed({x_40108->v, y_40111->v, Value((num(B14_39777->v) - o_40094))}), listed({x_40108->v, y_40111->v, add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({ax3_40109, top4_40110, add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({ax3_40109, top4_40110, Value((num(B14_39777->v) - o_40094))})}); double t74028 = G.ROOF6_4538; f4659(t74027, t74028, C7_40098, n3_40114, Value(function(w4687, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(x_40108), 0), Value(reinterpret_cast<uint64_t>(y_40111), 0)}, 2)), undefined, V5_39747, at19_39771); });
(void)({ Value t74030 = listed({listed({x_40108->v, Value((num(y_40111->v) - th2_40115)), Value((num(B14_39777->v) - o_40094))}), listed({x_40108->v, Value((num(y_40111->v) - th2_40115)), add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({ax3_40109, Value((num(top4_40110) - th2_40115)), add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({ax3_40109, Value((num(top4_40110) - th2_40115)), Value((num(B14_39777->v) - o_40094))})}); double t74031 = G.PLAIN6_4539; Value t74032 = ({ const Value t74029[] = {rc_39781, Value(0.5)}; call(G.dark4_4542, undefined, t74029, uint32_t(2)); }); f4659(t74030, t74031, t74032, f4656(Value(0.0), (-1.0), 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
(void)({ Value t74034 = listed({listed({x_40108->v, Value((num(y_40111->v) - th2_40115)), Value((num(B14_39777->v) - o_40094))}), listed({x_40108->v, y_40111->v, Value((num(B14_39777->v) - o_40094))}), listed({x_40108->v, y_40111->v, add(add(B14_39777->v, D11_39778->v), Value(o_40094))}), listed({x_40108->v, Value((num(y_40111->v) - th2_40115)), add(add(B14_39777->v, D11_39778->v), Value(o_40094))})}); double t74035 = G.PLAIN6_4539; Value t74036 = ({ const Value t74033[] = {rc_39781, Value(0.8)}; call(G.dark4_4542, undefined, t74033, uint32_t(2)); }); f4659(t74034, t74035, t74036, f4656(sx_40107, 0.0, 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
{
Value q2_40122 = f4622(get(t_40093, NM(124), SITE(45785)), cut3_39748, c0_39749, c1_39750);
if (truthy(q2_40122)) {
(void)({ Value t74037 = Value(function(w4688, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(o_40094)}, 2)); f4661(q2_40122, t74037, f4656(Value(0.0), 0.0, (-1.0), ex_39772, eb_39773), rc_39781, U2_39755, over25_39783, s2_39765, f3_39743, V5_39747, at19_39771); });
}
}
if ((less(get(t_40093, NM(321), SITE(45786)), c0_39749, 1) && less(get(t_40093, NM(322), SITE(45787)), c1_39750, 0))) {
(void)({ Value t74041 = ({ const Value t74039 = ({ const Value t74038[] = {listed({listed({get(t_40093, NM(321), SITE(45788)), Value(f4685(get(t_40093, NM(321), SITE(45789)), true, t_40093))}), listed({ax2_40099, top3_40097}), listed({get(t_40093, NM(322), SITE(45790)), Value(f4685(get(t_40093, NM(322), SITE(45791)), true, t_40093))}), listed({ax2_40099, Value((num(top3_40097) - 0.3))})})}; call(G.ccw_4525, undefined, t74038, uint32_t(1)); }); ({ const Value t74040[] = {Value(function(w4689, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), Value(o_40094)}, 2))}; invoke(t74039, NM(16), SITE(45792), t74040, uint32_t(1)); }); }); double t74042 = G.PLAIN6_4539; f4659(t74041, t74042, rc_39781, f4656(Value(0.0), 0.0, 1.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
}
if (truthy(r4_39779)) {
(void)({ const Value t74043[] = {r4_39779, wall6_39996}; call(roof6_39766, undefined, t74043, uint32_t(2)); });
}
if (less(get(P15_39770, NM(1131), SITE(45793)), Value(0.05), 1)) {
{
Value y12_40124 = add(get(s2_39765, NM(368), SITE(45794)), Value(0.02)); double y_40125 = (num(y12_40124) - num(get(P15_39770, NM(1131), SITE(45795)))); Value c2_40126 = (truthy(get(P15_39770, NM(566), SITE(45799))) ? ({ const Value t74044[] = {({ const Value t74045 = get(s2_39765, NM(186), SITE(45796)); truthy(t74045) ? t74045 : get(tone3_39746, NM(1113), SITE(45797)); }), Value(0.8)}; call(G.dark4_4542, undefined, t74044, uint32_t(2)); }) : get(tone3_39746, NM(1113), SITE(45798))); Value g_40127 = ({ const Value t74048 = ({ const Value t74047 = ({ const Value t74046[] = {get(s2_39765, NM(124), SITE(45800)), add(get(s2_39765, NM(368), SITE(45801)), Value(0.15))}; call(G.span5_4511, undefined, t74046, uint32_t(2)); }); truthy(t74047) ? t74047 : listed({get(s2_39765, NM(321), SITE(45802)), get(s2_39765, NM(322), SITE(45803))}); }); ({ const Value t74049[] = {Value(function(w4690, "", 1, {c0_39749, c1_39750}, 2))}; invoke(t74048, NM(16), SITE(45804), t74049, uint32_t(1)); }); });
(void)({ Value t74050 = listed({listed({element(g_40127, 0.0), Value(y_40125), B14_39777->v}), listed({element(g_40127, 1.0), Value(y_40125), B14_39777->v}), listed({element(g_40127, 1.0), y12_40124, B14_39777->v}), listed({element(g_40127, 0.0), y12_40124, B14_39777->v})}); double t74051 = G.PLAIN6_4539; f4659(t74050, t74051, c2_40126, f4656(Value(0.0), 0.0, (-1.0), ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
for (Walk t74052(listed({listed({element(g_40127, 0.0), Value((-1.0))}), listed({element(g_40127, 1.0), Value(1.0)})})); t74052.next();) { const Value t74053 = listOf(t74052.now()); Value x_40129 = element(t74053, 0.0); Value sx_40130 = element(t74053, 1.0);
if ((less(x_40129, c0_39749, 1) && less(x_40129, c1_39750, 0))) {
(void)({ Value t74054 = listed({listed({x_40129, Value(y_40125), B14_39777->v}), listed({x_40129, Value(y_40125), add(B14_39777->v, D11_39778->v)}), listed({x_40129, y12_40124, add(B14_39777->v, D11_39778->v)}), listed({x_40129, y12_40124, B14_39777->v})}); double t74055 = G.PLAIN6_4539; f4659(t74054, t74055, c2_40126, f4656(sx_40130, 0.0, 0.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
(void)({ Value t74056 = listed({listed({element(g_40127, 0.0), Value(y_40125), add(B14_39777->v, D11_39778->v)}), listed({element(g_40127, 1.0), Value(y_40125), add(B14_39777->v, D11_39778->v)}), listed({element(g_40127, 1.0), y12_40124, add(B14_39777->v, D11_39778->v)}), listed({element(g_40127, 0.0), y12_40124, add(B14_39777->v, D11_39778->v)})}); double t74057 = G.PLAIN6_4539; f4659(t74056, t74057, c2_40126, f4656(Value(0.0), 0.0, 1.0, ex_39772, eb_39773), undefined, undefined, V5_39747, at19_39771); });
}
}
}
}
}
}
if (truthy(({ const Value t74058 = r4_39779; !truthy(t74058) ? t74058 : Value(equal(get(r4_39779, NM(83), SITE(45805)), TX(143))); }))) {
{
(void)({ const double t74059 = 0.0; set(over25_39783->v, NM(82), Value(t74059), SITE(45806)); t74059; });
(void)({ const Value t74060[] = {get(r4_39779, NM(124), SITE(45807)), r4_39779, Value(false)}; call(round14_39769, undefined, t74060, uint32_t(3)); });
}
}
}
}
return V5_39747;
}
// U2 137951
Value f4626(Value x_39763, Value y_39764, Value card5_39744, double W9_39753, double T6_39754) { 
return listed({Value(((num(x_39763) - num(get(card5_39744, NM(321), SITE(45814)))) / W9_39753)), Value(((num(get(card5_39744, NM(369), SITE(45815))) - num(y_39764)) / T6_39754))});
}
Value w4626(const Call& c) { (void)c; const Value card5_39744 = c.fn->held_()[0]; const double W9_39753 = num(c.fn->held_()[1]); const double T6_39754 = num(c.fn->held_()[2]); return Value(f4626(c[0], c[1], card5_39744, W9_39753, T6_39754)); }
// round14 138014
Value w4645(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39746 = c.fn->held_()[2]; const Value U2_39755 = c.fn->held_()[3]; const Value card5_39744 = c.fn->held_()[4]; const Value V5_39747 = c.fn->held_()[5]; Box* at19_39771 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39753 = num(c.fn->held_()[7]); const double T6_39754 = num(c.fn->held_()[8]); Box* ex_39772 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39773 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39883 = c[0]; Value q2_39884 = c[1]; Value tube8_39885 = c[2]; 
double xs_39886 = (num(({ Value t74206 = get(q2_39884, NM(321), SITE(45896)); add(t74206, get(q2_39884, NM(322), SITE(45897))); })) / 2.0); Value z_39887 = add(B14_39777->v, Value((num(D11_39778->v) / 2.0))); double N8_39888 = (less(get(q2_39884, NM(4), SITE(45899)), Value(2.5), 0) ? 8.0 : (less(get(q2_39884, NM(4), SITE(45898)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39889 = (truthy(get(q2_39884, NM(15), SITE(45901))) ? (less(get(q2_39884, NM(4), SITE(45900)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39890 = ({ const Value t74218 = ({ const Value t74216 = ({ Arr* t74207 = array(1); spread(t74207, ({ const Value t74208[] = {({ const Value t74214 = ({ Arr* t74209 = array(2); spread(t74209, ({ const Value t74210 = p_39883; ({ const Value t74211[] = {Value(function(w4646, "", 1, {}, 2))}; invoke(t74210, NM(16), SITE(45902), t74211, uint32_t(1)); }); })); spread(t74209, ({ const Value t74212 = global(NM(122), SITE(45903)); ({ const Value t74213[] = {made(SHAPE(6), {Value((nl_39889 + 1.0))}), Value(function(w4647, "", 2, {q2_39884, Value(nl_39889)}, 2))}; invoke(t74212, NM(123), SITE(45904), t74213, uint32_t(2)); }); })); Value{t74209}; }); ({ const Value t74215[] = {Value(function(w4648, "", 1, {}, 2))}; invoke(t74214, NM(16), SITE(45905), t74215, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45906)), t74208, uint32_t(1)); })); Value{t74207}; }); ({ const Value t74217[] = {Value(function(w4649, "", 2, {}, 2))}; invoke(t74216, NM(78), SITE(45907), t74217, uint32_t(1)); }); }); ({ const Value t74219[] = {Value(function(w4650, "", 3, {q2_39884}, 2))}; invoke(t74218, NM(70), SITE(45908), t74219, uint32_t(1)); }); }); Value lv_39892 = ({ const Value t74220 = ys_39890; ({ const Value t74221[] = {Value(function(w4652, "", 1, {p_39883, q2_39884}, 2))}; invoke(t74220, NM(16), SITE(45909), t74221, uint32_t(1)); }); });
Value c2_39893 = ({ const Value t74225 = get(q2_39884, NM(186), SITE(45910)); truthy(t74225) ? t74225 : ({ const Value t74222 = tone3_39746; ({ const Value t74223[] = {Value((xs_39886 - (0.1 * num(get(q2_39884, NM(4), SITE(45911)))))), ({ Value t74224 = get(q2_39884, NM(368), SITE(45912)); add(t74224, Value((0.4 * num(get(q2_39884, NM(140), SITE(45913)))))); })}; invoke(t74222, NM(1137), SITE(45914), t74223, uint32_t(2)); }); }); });

{ double k_39917 = 0.0;
for (; ({ double t74227 = (k_39917 + 1.0); less(Value(t74227), lengthOf(lv_39892, SITE(45915)), 0); }); (k_39917 = (k_39917 + 1.0))) {
{
const Value t74228 = listOf(element(lv_39892, k_39917)); Value ya_39918 = element(t74228, 0.0); Value a2_39919 = element(t74228, 1.0); const Value t74229 = listOf(element(lv_39892, (k_39917 + 1.0))); Value yb_39920 = element(t74229, 0.0); Value b_39921 = element(t74229, 1.0); double sl_39922 = ({ double t74230 = (num(a2_39919) - num(b_39921)); (t74230 / Jmax(0.05, (num(yb_39920) - num(ya_39918)))); });
{ double e_39923 = 0.0;
for (; (e_39923 < N8_39888); (e_39923 = (e_39923 + 1.0))) {
{
double t0_39924 = ((e_39923 / N8_39888) * 6.2832); double t1_39925 = (((e_39923 + 1.0) / N8_39888) * 6.2832); Value l_39927 = listed({listed({Value(t0_39924), a2_39919, ya_39918}), listed({Value(t1_39925), a2_39919, ya_39918}), listed({Value(t1_39925), b_39921, yb_39920}), listed({Value(t0_39924), a2_39919, ya_39918}), listed({Value(t1_39925), b_39921, yb_39920}), listed({Value(t0_39924), b_39921, yb_39920})});
for (Walk t74232(l_39927); t74232.next();) { const Value t74233 = listOf(t74232.now()); Value t_39929 = element(t74233, 0.0); Value w2_39930 = element(t74233, 1.0); Value y2_39931 = element(t74233, 2.0);
{
Value q3_39932 = f4653(t_39929, Jmin(num(get(card5_39744, NM(369), SITE(45916))), num(y2_39931)), w2_39930, U2_39755, xs_39886, tube8_39885, card5_39744, W9_39753, T6_39754);
(void)({ const Value t74234 = V5_39747; ({ const Value t74235[] = {({ Arr* t74236 = array(1); spread(t74236, f4654(t_39929, w2_39930, y2_39931, xs_39886, z_39887)); const Value t74236r = call(at19_39771->v, undefined, t74236->a, uint32_t(t74236->n)); keep(t74236); t74236r; }), q3_39932, c2_39893, Value(((less(element(q3_39932, 0.0), Value(0.0), 0) || less(element(q3_39932, 0.0), Value(1.0), 1)) ? G.PLAIN6_4539 : G.SKIN7_4536)), f4655(t_39929, sl_39922, ex_39772, eb_39773)}; invoke(t74234, NM(691), SITE(45917), t74235, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74237 = listOf(element(lv_39892, (num(lengthOf(lv_39892, SITE(45918))) - 1.0))); Value y_39896 = element(t74237, 0.0); Value w_39897 = element(t74237, 1.0);
if (less(w_39897, Value(0.25), 1)) {
{ double e_39933 = 0.0;
for (; (e_39933 < N8_39888); (e_39933 = (e_39933 + 1.0))) {
(void)({ Value t74241 = listed({listed({Value(xs_39886), y_39896, z_39887}), f4654(Value(((e_39933 / N8_39888) * 6.2832)), w_39897, y_39896, xs_39886, z_39887), f4654(Value((((e_39933 + 1.0) / N8_39888) * 6.2832)), w_39897, y_39896, xs_39886, z_39887)}); double t74242 = G.PLAIN6_4539; Value t74243 = ({ const Value t74240 = get(tone3_39746, NM(486), SITE(45919)); truthy(t74240) ? t74240 : ({ const Value t74239[] = {c2_39893, Value(0.85)}; call(G.dark4_4542, undefined, t74239, uint32_t(2)); }); }); f4659(t74241, t74242, t74243, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39747, at19_39771); });
} }
}
return undefined;
}
// function 138133
Value w4671(const Call& c) { (void)c;     Value v_40030 = c[0]; 
return element(v_40030, 2.0);
}
// uv 138137
Value f4674(Value a2_40039, Value y_40040, Value b_40041, Box* B14_39777, Value s2_39765, Value U2_39755, Value sx_40034, Value c0_39749, Value c1_39750, Value card5_39744, double W9_39753, double T6_39754) { 
double t_40042 = ({ double t74341 = (num(b_40041) - num(B14_39777->v)); Jmod(t74341, (2.0 * num(get(s2_39765, NM(4), SITE(45990))))); });
if (({ double t74342 = t_40042; less(Value(t74342), get(s2_39765, NM(4), SITE(45991)), 1); })) {
(void)(t_40042 = ({ double t74343 = (2.0 * num(get(s2_39765, NM(4), SITE(45992)))); (t74343 - t_40042); }));
}
return f4626(((less(sx_40034, Value(0.0), 1) ? less(get(s2_39765, NM(321), SITE(45995)), c0_39749, 0) : less(get(s2_39765, NM(322), SITE(45996)), c1_39750, 2)) ? Value(({ Value t74344 = get(s2_39765, NM(322), SITE(45993)); (num(t74344) - t_40042); })) : ({ Value t74345 = get(s2_39765, NM(321), SITE(45994)); add(t74345, Value(t_40042)); })), y_40040, card5_39744, W9_39753, T6_39754);
}
Value w4674(const Call& c) { (void)c; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39765 = c.fn->held_()[1]; const Value U2_39755 = c.fn->held_()[2]; const Value sx_40034 = c.fn->held_()[3]; const Value c0_39749 = c.fn->held_()[4]; const Value c1_39750 = c.fn->held_()[5]; const Value card5_39744 = c.fn->held_()[6]; const double W9_39753 = num(c.fn->held_()[7]); const double T6_39754 = num(c.fn->held_()[8]); return Value(f4674(c[0], c[1], c[2], B14_39777, s2_39765, U2_39755, sx_40034, c0_39749, c1_39750, card5_39744, W9_39753, T6_39754)); }
// from4 138250
Value f4702(Value q2_40166, double y_40167, Value o_40168) { Globals& G = *now_; 
return (truthy(get(q2_40166, NM(302), SITE(46187))) ? get(get(q2_40166, NM(302), SITE(46175)), NM(129), SITE(46176)) : Value(({ double t74563 = ({ Value t74562 = (equal(get(get(q2_40166, NM(103), SITE(46179)), NM(83), SITE(46180)), TX(1085)) ? Value(1000000000.0) : get(get(q2_40166, NM(103), SITE(46177)), NM(129), SITE(46178))); Jmin(num(t74562), num(({ const Value t74560[] = {get(q2_40166, NM(103), SITE(46181)), ({ const Value t74561[] = {Value(y_40167), element(get(q2_40166, NM(7), SITE(46182)), 1.0), element(get(q2_40166, NM(7), SITE(46183)), 3.0)}; call(G.clamp4_264, undefined, t74561, uint32_t(3)); })}; call(G.lean2_4524, undefined, t74560, uint32_t(2)); }))); }); (t74563 - (truthy(get(o_40168, NM(103), SITE(46186))) ? 0.0 : (truthy(get(get(q2_40166, NM(103), SITE(46184)), NM(491), SITE(46185))) ? 1.5 : 0.2))); })));
}
// function 138515
Value w4729(const Call& c) { (void)c;     Value s2_40342 = c[0]; Value i_40343 = c[1]; 
(void)({ const Value t74810 = i_40343; set(s2_40342, NM(1318), t74810, SITE(46379)); t74810; });
return undefined;
}
// across 139834
Value w4825(const Call& c) { (void)c;   const Value WAY7_40946 = c.fn->held_()[0];   
return WAY7_40946;
}
// quad2 140144
Value f4868(double X0_41225, double X1_41226, Value o0_41227, Value o1_41228, double y02_41229, double y12_41230, Value q2_41231, Value d0_41232, Value d1_41233, Value H7_41201, Value mid6_41210, double ca_41208, double sa_41209) { if (missing(d1_41233)) d1_41233 = d0_41232; 
return ({ const Value t76462 = H7_41201; ({ const Value t76463[] = {f4865(X0_41225, o0_41227, y02_41229, d0_41232, mid6_41210, ca_41208, sa_41209), f4865(X0_41225, o1_41228, y02_41229, d0_41232, mid6_41210, ca_41208, sa_41209), f4865(X1_41226, o1_41228, y12_41230, d1_41233, mid6_41210, ca_41208, sa_41209), f4865(X1_41226, o0_41227, y12_41230, d1_41233, mid6_41210, ca_41208, sa_41209), q2_41231, Value(3.0)}; invoke(t76462, NM(767), SITE(47489), t76463, uint32_t(6)); }); });
}
// feet 140161
Value f4869(Value A3_41246, Value st6_41247) { Globals& G = *now_; 
Value m3_41248 = get(get(A3_41246, NM(4), SITE(47490)), NM(457), SITE(47491)); double d_41249 = ({ Value t76464 = get(m3_41248, NM(103), SITE(47492)); (num(t76464) - num(get(st6_41247, NM(103), SITE(47493)))); });
if (((d_41249 < (-8.0)) || (d_41249 > 60.0))) {
return undefined;
}
Value g_41250 = get(get(A3_41246, NM(537), SITE(47494)), NM(127), SITE(47495)); Value l_41251 = ({ const Value t76466 = A3_41246; Value t76465 = get(t76466, NM(1910), SITE(47496)); if (!truthy(t76465)) { t76465 = ({ const Value t76467[] = {Value((num(lengthOf(G.BOXES3_4612, SITE(47498))) * 54.0))}; construct(global(NM(205), SITE(47499)), t76467, uint32_t(1)); }); set(t76466, NM(1910), t76465, SITE(47497)); } t76465; }); Value e_41252 = get(A3_41246, NM(287), SITE(47500));
double j_41253 = 0.0;
for (Walk t76468(G.BOXES3_4612); t76468.next();) { Value o_41254 = t76468.now();
for (Walk t76469(G.CORNER2_4611); t76469.next();) { const Value t76470 = listOf(t76469.now()); Value u_41255 = element(t76470, 0.0); Value v_41256 = element(t76470, 1.0);
{
Value p_41257 = ({ const Value t76471 = get(A3_41246, NM(1565), SITE(47501)); ({ const Value t76472[] = {({ Value t76474 = ({ Value t76473 = get(m3_41248, NM(103), SITE(47502)); add(t76473, Value((G.FIRST3_4557 / 2.0))); }); add(t76474, Value((num(v_41256) * 0.36))); }), add(o_41254, Value((num(u_41255) * 0.27))), Value(0.012)}; invoke(t76471, NM(1059), SITE(47503), t76472, uint32_t(3)); }); });
(void)({ double t76478 = ({ const double t76476 = j_41253; j_41253 = (t76476 + 1.0); t76476; }); ({ const double t76477 = ({ Value t76475 = element(p_41257, 0.0); (num(t76475) - num(element(e_41252, 0.0))); }); put(l_41251, Value(t76478), Value(t76477)); t76477; }); });
(void)({ double t76482 = ({ const double t76480 = j_41253; j_41253 = (t76480 + 1.0); t76480; }); ({ const double t76481 = ({ Value t76479 = element(p_41257, 1.0); (num(t76479) - num(element(e_41252, 1.0))); }); put(l_41251, Value(t76482), Value(t76481)); t76481; }); });
(void)({ double t76486 = ({ const double t76484 = j_41253; j_41253 = (t76484 + 1.0); t76484; }); ({ const double t76485 = ({ Value t76483 = element(p_41257, 2.0); (num(t76483) - num(element(e_41252, 2.0))); }); put(l_41251, Value(t76486), Value(t76485)); t76485; }); });
(void)({ const Value t76488 = u_41255; put(l_41251, Value(({ const double t76487 = j_41253; j_41253 = (t76487 + 1.0); t76487; })), t76488); t76488; });
(void)({ const Value t76490 = v_41256; put(l_41251, Value(({ const double t76489 = j_41253; j_41253 = (t76489 + 1.0); t76489; })), t76490); t76490; });
(void)({ const double t76492 = 0.02; put(l_41251, Value(({ const double t76491 = j_41253; j_41253 = (t76491 + 1.0); t76491; })), Value(t76492)); t76492; });
(void)({ const double t76494 = 0.022; put(l_41251, Value(({ const double t76493 = j_41253; j_41253 = (t76493 + 1.0); t76493; })), Value(t76494)); t76494; });
(void)({ const double t76496 = 0.025; put(l_41251, Value(({ const double t76495 = j_41253; j_41253 = (t76495 + 1.0); t76495; })), Value(t76496)); t76496; });
(void)({ const double t76498 = 0.62; put(l_41251, Value(({ const double t76497 = j_41253; j_41253 = (t76497 + 1.0); t76497; })), Value(t76498)); t76498; });
}
}
}
(void)({ const Value t76499 = g_41250; ({ const Value t76500[] = {get(g_41250, NM(1826), SITE(47504))}; invoke(t76499, NM(1827), SITE(47505), t76500, uint32_t(1)); }); });
(void)({ const Value t76501 = g_41250; ({ const Value t76502[] = {Value(false)}; invoke(t76501, NM(1828), SITE(47506), t76502, uint32_t(1)); }); });
(void)({ const Value t76503 = get(A3_41246, NM(537), SITE(47507)); ({ const Value t76504[] = {TX(2577)}; invoke(t76503, NM(855), SITE(47508), t76504, uint32_t(1)); }); });
(void)({ const Value t76505 = g_41250; ({ const Value t76506[] = {element(get(get(get(get(get(A3_41246, NM(537), SITE(47509)), NM(124), SITE(47510)), NM(211), SITE(47511)), NM(125), SITE(47512)), NM(81), SITE(47513)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76505, NM(1829), SITE(47514), t76506, uint32_t(4)); }); });
(void)({ const Value t76507 = get(A3_41246, NM(537), SITE(47515)); ({ const Value t76508[] = {TX(2577), l_41251, Value(j_41253)}; invoke(t76507, NM(780), SITE(47516), t76508, uint32_t(3)); }); });
(void)({ const Value t76509 = g_41250; ({ const Value t76510[] = {Value(true)}; invoke(t76509, NM(1828), SITE(47517), t76510, uint32_t(1)); }); });
return undefined;
}
Value w4869(const Call& c) { (void)c;  return Value(f4869(c[0], c[1])); }
// X_ 144868
Value f5152(Value y_42945, Value z_42946, Value W9_42804, Value E2_42547, Value len3_42562) { Globals& G = *now_; 
return f5128(({ Value t79563 = f5121(y_42945, E2_42547); (num(t79563) * num(({ const Value t79562[] = {get(E2_42547, NM(142), SITE(49382)), Value((num(z_42946) / num(len3_42562)))}; call(G.line6_4765, undefined, t79562, uint32_t(2)); }))); }), y_42945, z_42946, E2_42547);
}
Value w5152(const Call& c) { (void)c; const Value W9_42804 = c.fn->held_()[0]; const Value E2_42547 = c.fn->held_()[1]; const Value len3_42562 = c.fn->held_()[2]; return Value(f5152(c[0], c[1], W9_42804, E2_42547, len3_42562)); }
// f3 144909
Value w5161(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145078
Value w5205(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value v_43206 = c[0]; 
return ({ double t79797 = (-num(element(v_43206, 0.0))); f5116(Value(t79797), element(v_43206, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 145198
Value w5220(const Call& c) { (void)c;   const Value s2_43364 = c.fn->held_()[0];  const Value t79839 = listOf(c[0]); Value y_43367 = element(t79839, 0.0); Value a2_43368 = element(t79839, 1.0); Value b_43369 = element(t79839, 2.0); Value e_43370 = element(t79839, 3.0); Value f3_43371 = element(t79839, 4.0); 
return listed({listed({Value((num(s2_43364) * num(a2_43368))), y_43367, e_43370}), listed({Value((num(s2_43364) * num(b_43369))), y_43367, e_43370}), listed({Value((num(s2_43364) * num(b_43369))), y_43367, f3_43371}), listed({Value((num(s2_43364) * num(a2_43368))), y_43367, f3_43371})});
}
// function 148644
Value w5327(const Call& c) { (void)c;   const Value k_44058 = c.fn->held_()[0];  Value n4_44061 = c[0]; Value i_44062 = c[1]; 
return Value((num(n4_44061) * num(element(k_44058, i_44062))));
}
// stride2 151723
Value f5360(Value p_44344, Value amp_44345, Value run9_44346, Value o_44347) { Globals& G = *now_; 
double L5_44348 = ((truthy(run9_44346) ? G.RUNLONG_5060 : G.LONG8_5059) * num(amp_44345));
(void)({ const Value t81432 = (truthy(run9_44346) ? Value((0.855 - (0.03 * std::cos(({ double t81429 = ((num(p_44344) - 0.14) * 2.0); (t81429 * G.TAU63_5032); }))))) : ({ const Value t81430[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81431 = ((num(p_44344) - 0.3) * 2.0); (t81431 * G.TAU63_5032); }))))), Value(Jmin(1.0, num(amp_44345)))}; call(G.mix12_5038, undefined, t81430, uint32_t(3)); })); put(o_44347, Value(0.0), t81432); t81432; });
{ double s2_44349 = 0.0;
for (; (s2_44349 < 2.0); (s2_44349 = (s2_44349 + 1.0))) {
{
Value c2_44350 = add(p_44344, Value((s2_44349 * 0.5))); double b_44351 = (3.0 + (s2_44349 * 3.0));
(void)f5358(c2_44350, Value(L5_44348), amp_44345, run9_44346);
(void)({ const Value t81434 = element(G._f_5071, 0.0); put(o_44347, Value(b_44351), t81434); t81434; });
(void)({ const Value t81435 = element(G._f_5071, 1.0); put(o_44347, Value((b_44351 + 1.0)), t81435); t81435; });
(void)({ const Value t81436 = element(G._f_5071, 2.0); put(o_44347, Value((b_44351 + 2.0)), t81436); t81436; });
double w_44352 = std::cos(({ Value t81437 = add(c2_44350, Value(0.53)); (num(t81437) * G.TAU63_5032); })); double ua_44353 = ({ double t81438 = (truthy(run9_44346) ? (5.0 + (34.0 * w_44352)) : ((-4.0) + ((17.0 * w_44352) * num(amp_44345)))); (t81438 * G.D6_5033); }); double el2_44354 = ({ double t81439 = (truthy(run9_44346) ? (88.0 + (14.0 * w_44352)) : (20.0 + ((11.0 * w_44352) * num(amp_44345)))); (t81439 * G.D6_5033); }); double h4_44355 = (9.0 + (s2_44349 * 2.0));
(void)({ const double t81441 = ({ double t81440 = (G.UA_5053 * std::sin(ua_44353)); (t81440 + (G.FA_5054 * std::sin((ua_44353 + el2_44354)))); }); put(o_44347, Value(h4_44355), Value(t81441)); t81441; });
(void)({ const double t81443 = ({ double t81442 = ((-G.UA_5053) * std::cos(ua_44353)); (t81442 - (G.FA_5054 * std::cos((ua_44353 + el2_44354)))); }); put(o_44347, Value((h4_44355 + 1.0)), Value(t81443)); t81443; });
}
} }
(void)({ const double t81445 = ({ double t81444 = (truthy(run9_44346) ? 12.0 : 2.5); (t81444 * G.D6_5033); }); put(o_44347, Value(1.0), Value(t81445)); t81445; });
(void)({ const double t81446 = 0.0; put(o_44347, Value(2.0), Value(t81446)); t81446; });
return undefined;
}
Value w5360(const Call& c) { (void)c;  return Value(f5360(c[0], c[1], c[2], c[3])); }
// shred 152270
Value f5366(Value x_44438, double a2_44439, double b_44440, Value turn8_44441, double seed2_44442, Value k_44443, Value T6_44444, Value indoor_44445) { 
Value body3_44447 = ({ const Value t81646[] = {TX(2778)}; call(T6_44444, undefined, t81646, uint32_t(1)); }); Value edge8_44448 = (truthy(indoor_44445) ? TX(362) : ({ const Value t81647[] = {TX(362)}; call(T6_44444, undefined, t81647, uint32_t(1)); })); Value light5_44449 = ({ const Value t81648[] = {TX(421)}; call(T6_44444, undefined, t81648, uint32_t(1)); });
(void)({ const Value t81649 = TX(225); set(x_44438, NM(303), t81649, SITE(50747)); t81649; });
(void)({ const Value t81650 = body3_44447; set(x_44438, NM(27), t81650, SITE(50748)); t81650; });
(void)({ const Value t81651 = edge8_44448; set(x_44438, NM(289), t81651, SITE(50749)); t81651; });
(void)({ const double t81652 = 0.6; set(x_44438, NM(290), Value(t81652), SITE(50750)); t81652; });
if ((a2_44439 < (0.15 * num(k_44443)))) {
{
double c2_44456 = Jmax(1.6, (a2_44439 * 0.5)); double d2_44457 = Jmax(1.1, (b_44440 * 0.55));
(void)({ const Value t81653 = x_44438; invoke(t81653, NM(119), SITE(50751), nullptr, uint32_t(0)); });
(void)({ const Value t81654 = x_44438; ({ const Value t81655[] = {Value((-c2_44456)), Value((d2_44457 * 0.6))}; invoke(t81654, NM(326), SITE(50752), t81655, uint32_t(2)); }); });
(void)({ const Value t81656 = x_44438; ({ const Value t81657[] = {Value(((-c2_44456) * 0.7)), Value(((-d2_44457) * (0.5 + (0.5 * f5367(1.0, seed2_44442)))))}; invoke(t81656, NM(276), SITE(50753), t81657, uint32_t(2)); }); });
(void)({ const Value t81658 = x_44438; ({ const Value t81659[] = {Value((c2_44456 * 0.2)), Value((-d2_44457))}; invoke(t81658, NM(276), SITE(50754), t81659, uint32_t(2)); }); });
(void)({ const Value t81660 = x_44438; ({ const Value t81661[] = {Value(c2_44456), Value((((-d2_44457) * 0.2) * f5367(2.0, seed2_44442)))}; invoke(t81660, NM(276), SITE(50755), t81661, uint32_t(2)); }); });
(void)({ const Value t81662 = x_44438; ({ const Value t81663[] = {Value((c2_44456 * (0.5 + (0.4 * f5367(3.0, seed2_44442))))), Value((d2_44457 * 0.6))}; invoke(t81662, NM(276), SITE(50756), t81663, uint32_t(2)); }); });
(void)({ const Value t81664 = x_44438; invoke(t81664, NM(277), SITE(50757), nullptr, uint32_t(0)); });
(void)({ const Value t81665 = x_44438; invoke(t81665, NM(204), SITE(50758), nullptr, uint32_t(0)); });
(void)({ const Value t81666 = x_44438; invoke(t81666, NM(291), SITE(50759), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44450 = Jmax(1.5, (b_44440 * 0.5)); double bow4_44451 = Jmin((a2_44439 * 0.2), ((a2_44439 * a2_44439) / (2.6 * num(k_44443)))); double N8_44453 = Jmax(4.0, Jmin(12.0, Jround((a2_44439 / Jmax(3.2, (0.05 * num(k_44443)))))));
{
double l_44459 = ((bow4_44451 * (1.0 - std::cos(num(turn8_44441)))) * 0.5);
(void)({ const Value t81667 = x_44438; ({ const Value t81668[] = {Value((l_44459 * std::sin(num(turn8_44441)))), Value(((-l_44459) * std::cos(num(turn8_44441))))}; invoke(t81667, NM(187), SITE(50760), t81668, uint32_t(2)); }); });
}
(void)({ const Value t81670 = ({ const Value t81669[] = {TX(2779)}; call(T6_44444, undefined, t81669, uint32_t(1)); }); set(x_44438, NM(289), t81670, SITE(50761)); t81670; });
(void)({ const double t81671 = 0.6; set(x_44438, NM(290), Value(t81671), SITE(50762)); t81671; });
(void)({ const Value t81672 = x_44438; invoke(t81672, NM(119), SITE(50763), nullptr, uint32_t(0)); });
for (Walk t81673(listed({Value((-1.0)), Value(1.0)})); t81673.next();) { Value e_44460 = t81673.now();
{ double n3_44461 = 0.0;
for (; (n3_44461 < 3.0); (n3_44461 = (n3_44461 + 1.0))) {
{
double u_44462 = (num(e_44460) * 0.48); double l_44463 = ((0.04 + (0.05 * f5367(({ double t81675 = n3_44461; (t81675 + (num(e_44460) * 5.0)); }), seed2_44442))) * num(k_44443));
(void)({ const Value t81676 = x_44438; ({ const Value t81677[] = {Value((u_44462 * a2_44439)), Value(({ double t81678 = f5368(u_44462, bow4_44451); (t81678 + (((n3_44461 - 1.0) * d_44450) * 0.5)); }))}; invoke(t81676, NM(326), SITE(50764), t81677, uint32_t(2)); }); });
(void)({ const Value t81679 = x_44438; ({ const Value t81680[] = {Value(((u_44462 * a2_44439) + (num(e_44460) * l_44463))), Value(({ double t81682 = f5368(u_44462, bow4_44451); (t81682 + ({ double t81681 = ((n3_44461 - 1.0) * d_44450); (t81681 * (0.7 + f5367((n3_44461 + 9.0), seed2_44442))); })); }))}; invoke(t81679, NM(276), SITE(50765), t81680, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81683 = x_44438; invoke(t81683, NM(291), SITE(50766), nullptr, uint32_t(0)); });
(void)({ const Value t81684 = x_44438; invoke(t81684, NM(119), SITE(50767), nullptr, uint32_t(0)); });
{ double n3_44464 = 0.0;
for (; (n3_44464 <= N8_44453); (n3_44464 = (n3_44464 + 1.0))) {
{
double u_44465 = ((n3_44464 / N8_44453) - 0.5);
(void)({ const Value t81686 = x_44438; ({ const Value t81687[] = {Value(((u_44465 * a2_44439) * (((n3_44464 == 0.0) || (n3_44464 == N8_44453)) ? (0.9 + (0.1 * f5367(4.0, seed2_44442))) : 1.0))), Value((f5368(u_44465, bow4_44451) - d_44450))}; invoke(t81686, NM(276), SITE(50768), t81687, uint32_t(2)); }); });
}
} }
(void)({ const Value t81688 = x_44438; ({ const Value t81689[] = {Value((a2_44439 * 0.5)), Value((f5368(0.5, bow4_44451) - (d_44450 * 0.1)))}; invoke(t81688, NM(276), SITE(50769), t81689, uint32_t(2)); }); });
(void)({ const Value t81690 = x_44438; ({ const Value t81691[] = {Value((a2_44439 * 0.455)), Value((f5368(0.455, bow4_44451) + (d_44450 * 0.3)))}; invoke(t81690, NM(276), SITE(50770), t81691, uint32_t(2)); }); });
(void)({ const Value t81692 = x_44438; ({ const Value t81693[] = {Value((a2_44439 * 0.485)), Value((f5368(0.485, bow4_44451) + (d_44450 * 0.8)))}; invoke(t81692, NM(276), SITE(50771), t81693, uint32_t(2)); }); });
{ double n3_44466 = N8_44453;
for (; (n3_44466 >= 0.0); (n3_44466 = (n3_44466 - 1.0))) {
{
double u_44467 = (((n3_44466 / N8_44453) - 0.5) * 0.94);
(void)({ const Value t81695 = x_44438; ({ const Value t81696[] = {Value((u_44467 * a2_44439)), Value((f5368(u_44467, bow4_44451) + (d_44450 * 0.85)))}; invoke(t81695, NM(276), SITE(50772), t81696, uint32_t(2)); }); });
}
} }
(void)({ const Value t81697 = x_44438; ({ const Value t81698[] = {Value(((-a2_44439) * 0.5)), Value((f5368(0.5, bow4_44451) + (d_44450 * 0.2)))}; invoke(t81697, NM(276), SITE(50773), t81698, uint32_t(2)); }); });
(void)({ const Value t81699 = x_44438; ({ const Value t81700[] = {Value(((-a2_44439) * 0.46)), Value((f5368(0.46, bow4_44451) - (d_44450 * 0.4)))}; invoke(t81699, NM(276), SITE(50774), t81700, uint32_t(2)); }); });
(void)({ const Value t81701 = x_44438; invoke(t81701, NM(277), SITE(50775), nullptr, uint32_t(0)); });
(void)({ const Value t81702 = x_44438; invoke(t81702, NM(204), SITE(50776), nullptr, uint32_t(0)); });
(void)({ const Value t81703 = edge8_44448; set(x_44438, NM(289), t81703, SITE(50777)); t81703; });
(void)({ const double t81704 = 0.7; set(x_44438, NM(290), Value(t81704), SITE(50778)); t81704; });
(void)({ const Value t81705 = x_44438; invoke(t81705, NM(291), SITE(50779), nullptr, uint32_t(0)); });
(void)({ const Value t81706 = light5_44449; set(x_44438, NM(289), t81706, SITE(50780)); t81706; });
(void)({ const double t81707 = Jmax(0.7, (d_44450 * 0.34)); set(x_44438, NM(290), Value(t81707), SITE(50781)); t81707; });
(void)({ const Value t81708 = TX(241); set(x_44438, NM(325), t81708, SITE(50782)); t81708; });
(void)({ const Value t81709 = x_44438; invoke(t81709, NM(119), SITE(50783), nullptr, uint32_t(0)); });
{ double n3_44468 = 0.0;
for (; (n3_44468 < N8_44453); (n3_44468 = (n3_44468 + 1.0))) {
{
double u_44469 = (((n3_44468 + 0.16) / N8_44453) - 0.5); double w_44470 = (((n3_44468 + 0.8) / N8_44453) - 0.5);
(void)({ const Value t81711 = x_44438; ({ const Value t81712[] = {Value((u_44469 * a2_44439)), Value((f5368(u_44469, bow4_44451) - (d_44450 * 0.8)))}; invoke(t81711, NM(326), SITE(50784), t81712, uint32_t(2)); }); });
(void)({ const Value t81713 = x_44438; ({ const Value t81714[] = {Value((w_44470 * a2_44439)), Value((f5368(w_44470, bow4_44451) - (d_44450 * 0.8)))}; invoke(t81713, NM(276), SITE(50785), t81714, uint32_t(2)); }); });
}
} }
(void)({ const Value t81715 = x_44438; invoke(t81715, NM(291), SITE(50786), nullptr, uint32_t(0)); });
return undefined;
}
// lines4 156084
Value w5391(const Call& c) { Globals& G = *now_; (void)c;     Value lists_44624 = restArgs(c, 0); 
for (Walk t82039(({ const Value t82040 = lists_44624; invoke(t82040, NM(212), SITE(50962), nullptr, uint32_t(0)); })); t82039.next();) { Value c2_44625 = t82039.now();
for (Walk t82041(listed({get(c2_44625, NM(710), SITE(50963)), get(c2_44625, NM(1274), SITE(50964))})); t82041.next();) { Value v_44626 = t82041.now();
if (truthy(v_44626)) {
(void)({ const Value t82050 = ({ const Value t82049 = ({ Value t82042 = G.LINES5_5144; element(t82042, get(c2_44625, NM(532), SITE(50965))); }); truthy(t82049) ? t82049 : ({ Value t82044; t82044 = ({ const Value t82047 = ({ const Value t82045 = get(v_44626, NM(1994), SITE(50966)); if (t82045.none()) goto L82043; ({ const Value t82046[] = {regex(TX(2793), "g"), TX(2794)}; invoke(t82045, NM(1662), SITE(50967), t82046, uint32_t(2)); }); }); ({ const Value t82048[] = {regex(TX(2795), "g"), TX(2796)}; invoke(t82047, NM(1662), SITE(50968), t82048, uint32_t(2)); }); }); L82043: t82044; }); }); set(v_44626, NM(1994), t82050, SITE(50969)); t82050; });
}
}
}
return undefined;
}
// function 163108
Value w5474(const Call& c) { (void)c;   const Value x_45202 = c.fn->held_()[0]; const Value l_45213 = c.fn->held_()[1]; const double W9_45211 = num(c.fn->held_()[2]); const double y_45214 = num(c.fn->held_()[3]);  Value s2_45219 = c[0]; Value n3_45220 = c[1]; 
return ({ const Value t83216 = x_45202; ({ const Value t83217[] = {s2_45219, add(l_45213, Value((W9_45211 / 2.0))), Value(((y_45214 + 15.0) + (num(n3_45220) * 14.0)))}; invoke(t83216, NM(33), SITE(51839), t83217, uint32_t(3)); }); });
}
// knows 171721
Value f5601(Value s2_45908, Value k_45909, double v_45910) { if (missing(v_45910)) v_45910 = 1.0; 
(void)({ const double t84594 = v_45910; put(({ const Value t84593 = get(s2_45908, NM(2158), SITE(53219)); Value t84592 = get(t84593, NM(833), SITE(53217)); if (!truthy(t84592)) { t84592 = Value(object()); set(t84593, NM(833), t84592, SITE(53218)); } t84592; }), k_45909, Value(t84594)); t84594; });
return undefined;
}
// function 173122
Value w5698(const Call& c) { (void)c;   const Value s2_46172 = c.fn->held_()[0];  Value i_46181 = c[0]; 
return ({ const Value t85263 = element(get(get(s2_46172, NM(2104), SITE(53859)), NM(2086), SITE(53860)), i_46181); !truthy(t85263) ? t85263 : Value(({ Value t85262 = element(get(get(s2_46172, NM(2104), SITE(53861)), NM(57), SITE(53862)), i_46181); less(t85262, element(get(get(s2_46172, NM(2104), SITE(53863)), NM(2086), SITE(53864)), i_46181), 1); })); });
}
// needs 173988
Value f5780(Value s2_46478, Value car3_46479, Value et_46480, Value trap_46481, Value mine7_46482) { Globals& G = *now_; if (missing(mine7_46482)) mine7_46482 = Value(true); 
Value c2_46483 = ({ Value t86052 = G.CARS6_5767; element(t86052, get(car3_46479, NM(532), SITE(54586))); }); bool bike3_46484 = equal(get(c2_46483, NM(83), SITE(54587)), TX(776)); Value y_46485 = get(c2_46483, NM(652), SITE(54588)); Value out10_46486 = Value(array());
if (bike3_46484) {
(void)f5781(TX(3359), s2_46478, out10_46486);
}
if (less(et_46480, Value(14.0), 0)) {
(void)f5781(TX(2775), s2_46478, out10_46486);
}
if ((less(et_46480, Value(10.0), 0) || less(trap_46481, Value(217.3), 1))) {
(void)f5781(TX(3360), s2_46478, out10_46486);
}
if (((bike3_46484 || equal(get(c2_46483, NM(83), SITE(54589)), TX(1617))) || equal(get(c2_46483, NM(83), SITE(54590)), TX(770)))) {
return out10_46486;
}
bool spared_46489 = (((less(y_46485, Value(2014.0), 3) && less(et_46480, Value(9.0), 3)) && less(trap_46481, Value(240.0), 2)) || ((less(y_46485, Value(2008.0), 3) && less(et_46480, Value(10.0), 3)) && less(trap_46481, Value(217.3), 2)));
if ((equal(get(get(car3_46479, NM(1845), SITE(54591)), NM(83), SITE(54592)), TX(3361)) && less(et_46480, Value(14.0), 0))) {
(void)f5782(TX(3362), mine7_46482, car3_46479, out10_46486);
}
if (!spared_46489) {
{
if (less(et_46480, Value(12.0), 0)) {
(void)f5782(TX(3363), mine7_46482, car3_46479, out10_46486);
}
if ((less(et_46480, Value(10.0), 0) || less(trap_46481, Value(217.3), 1))) {
(void)f5782(TX(3364), mine7_46482, car3_46479, out10_46486);
} else {
if ((less(et_46480, Value(11.5), 0) && !truthy(get(get(car3_46479, NM(2074), SITE(54593)), NM(2303), SITE(54594))))) {
(void)f5782(TX(3365), mine7_46482, car3_46479, out10_46486);
}
}
}
}
if (less(trap_46481, Value(240.0), 1)) {
(void)f5782(TX(3366), mine7_46482, car3_46479, out10_46486);
}
return out10_46486;
}
Value w5780(const Call& c) { (void)c;  return Value(f5780(c[0], c[1], c[2], c[3], c[4])); }
// function 174166
Value w5806(const Call& c) { (void)c;   const Value id2_46573 = c.fn->held_()[0];  Value g_46574 = c[0]; 
return Value(equal(get(g_46574, NM(1914), SITE(54773)), id2_46573));
}
// situation 174549
Value f5856(Value s2_46739) { Globals& G = *now_; 
Value seen4_46740 = ({ const Value t86869 = get(s2_46739, NM(2158), SITE(55289)); Value t86868 = get(t86869, NM(363), SITE(55287)); if (!truthy(t86868)) { t86868 = Value(array()); set(t86869, NM(363), t86868, SITE(55288)); } t86868; }); Value free__46741 = ({ const Value t86872 = ({ const Value t86870 = global(NM(50), SITE(55290)); ({ const Value t86871[] = {G.SITS4_5936}; invoke(t86870, NM(112), SITE(55291), t86871, uint32_t(1)); }); }); ({ const Value t86873[] = {Value(function(w5857, "", 1, {seen4_46740, s2_46739}, 2))}; invoke(t86872, NM(70), SITE(55292), t86873, uint32_t(1)); }); });
if (less(lengthOf(seen4_46740, SITE(55293)), Value(13.0), 1)) {
(void)({ const Value t86874 = seen4_46740; ({ const Value t86875[] = {Value(0.0), Value(8.0)}; invoke(t86874, NM(540), SITE(55294), t86875, uint32_t(2)); }); });
}
Value k_46742 = ({ const Value t86876[] = {s2_46739, free__46741}; call(G.pick4_5761, undefined, t86876, uint32_t(2)); });
if (!truthy(k_46742)) {
return null;
}
(void)({ const Value t86877 = seen4_46740; ({ const Value t86878[] = {k_46742}; invoke(t86877, NM(2), SITE(55295), t86878, uint32_t(1)); }); });
Value q2_46743 = element(G.SITS4_5936, k_46742); Value id_46744 = ({ const Value t86884 = get(q2_46743, NM(80), SITE(55296)); truthy(t86884) ? t86884 : (truthy(get(q2_46743, NM(425), SITE(55300))) ? ({ const Value t86879[] = {s2_46739, ({ const Value t86882 = ({ const Value t86880 = global(NM(50), SITE(55297)); ({ const Value t86881[] = {G.RIVALS_5820}; invoke(t86880, NM(112), SITE(55298), t86881, uint32_t(1)); }); }); ({ const Value t86883[] = {Value(function(w5858, "", 1, {s2_46739}, 2))}; invoke(t86882, NM(70), SITE(55299), t86883, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86879, uint32_t(2)); }) : null); }); Value r4_46745 = ({ const Value t86885 = element(G.RIVALS_5820, id_46744); truthy(t86885) ? t86885 : s2_46739; });
return made(SHAPE(941), {k_46742, id_46744, ({ const Value t86886 = q2_46743; ({ const Value t86887[] = {r4_46745}; invoke(t86886, NM(107), SITE(55301), t86887, uint32_t(1)); }); }), ({ const Value t86888 = q2_46743; ({ const Value t86889[] = {r4_46745}; invoke(t86888, NM(39), SITE(55302), t86889, uint32_t(1)); }); }), get(q2_46743, NM(60), SITE(55303)), (equal(Value(kindOf(get(q2_46743, NM(129), SITE(55306)))), TX(505)) ? ({ const Value t86890 = q2_46743; ({ const Value t86891[] = {r4_46745}; invoke(t86890, NM(129), SITE(55304), t86891, uint32_t(1)); }); }) : get(q2_46743, NM(129), SITE(55305)))});
}
// callBefore 175796
Value f5911(Value s2_46927) { Globals& G = *now_; 
Value e_46928 = get(s2_46927, NM(2255), SITE(55993));
if ((!truthy(e_46928) || !equal(get(e_46928, NM(1913), SITE(55994)), TX(969)))) {
return null;
}
Value race2_46929 = ({ const bool t87587 = equal(get(e_46928, NM(1230), SITE(55995)), TX(3356)); !t87587 ? Value(t87587) : get(e_46928, NM(2347), SITE(55996)); });
if (!truthy(get(get(s2_46927, NM(2104), SITE(55997)), NM(293), SITE(55998)))) {
return TX(3646);
}
if (!truthy(race2_46929)) {
return null;
}
if ((less(get(e_46928, NM(1177), SITE(55999)), Value(1.0), 1) && ({ Value t87588 = get(e_46928, NM(15), SITE(56000)); equal(t87588, get(e_46928, NM(1177), SITE(56001))); }))) {
return TX(3647);
}
Value m3_46930 = ({ Value t87589 = get(s2_46927, NM(2181), SITE(56002)); element(t87589, get(e_46928, NM(2347), SITE(56003))); });
if (truthy(({ const bool t87592 = equal(get(e_46928, NM(83), SITE(56004)), TX(3555)); t87592 ? Value(t87592) : ({ const Value t87591 = m3_46930; !truthy(t87591) ? t87591 : Value(less(({ Value t87590 = get(m3_46930, NM(4), SITE(56005)); add(t87590, get(m3_46930, NM(117), SITE(56006))); }), Value(1.0), 1)); }); }))) {
return TX(3648);
}
if (((equal(get(e_46928, NM(83), SITE(56007)), TX(985)) && equal(get(e_46928, NM(15), SITE(56008)), Value(1.0))) && !truthy(get(e_46928, NM(2362), SITE(56009))))) {
{
Value l_46931 = ({ const Value t87593 = global(NM(50), SITE(56010)); ({ const Value t87594[] = {G.CLASSES_5803}; invoke(t87593, NM(112), SITE(56011), t87594, uint32_t(1)); }); }); Value k_46932 = ({ const Value t87595 = l_46931; ({ const Value t87596[] = {get(e_46928, NM(2310), SITE(56012))}; invoke(t87595, NM(229), SITE(56013), t87596, uint32_t(1)); }); }); Value was_46933 = ({ const Value t87597 = l_46931; ({ const Value t87598[] = {({ const Value t87599 = get(get(s2_46927, NM(2158), SITE(56014)), NM(2363), SITE(56015)); !t87599.none() ? t87599 : get(e_46928, NM(2310), SITE(56016)); })}; invoke(t87597, NM(229), SITE(56017), t87598, uint32_t(1)); }); });
if (less(k_46932, ({ const Value t87600 = get(get(s2_46927, NM(2158), SITE(56018)), NM(2364), SITE(56019)); !t87600.none() ? t87600 : k_46932; }), 1)) {
return TX(1078);
}
if (less(k_46932, was_46933, 0)) {
return TX(3649);
}
}
}
return null;
}
// verdict2 176102
Value f5926(Value s2_47020, Value e_47021, Value me_47022, Value o_47023) { Globals& G = *now_; 
Value n3_47024 = (truthy(get(e_47021, NM(2035), SITE(56518))) ? add(TX(3641), ({ const Value t88039[] = {get(e_47021, NM(2035), SITE(56516))}; call(G.carName_5773, undefined, t88039, uint32_t(1)); })) : ({ const Value t88040[] = {s2_47020, get(e_47021, NM(2347), SITE(56517))}; call(G.nameOf2_5876, undefined, t88040, uint32_t(2)); })); Value g_47025 = ({ const Value t88041[] = {get(o_47023, NM(2308), SITE(56519)), Value(3.0)}; call(G.sec5_5758, undefined, t88041, uint32_t(2)); });

return ({ Value t88053 = made(SHAPE(972), {(truthy(get(o_47023, NM(154), SITE(56520))) ? glue({({ const Value t88042[] = {n3_47024}; call(G.cap3_5830, undefined, t88042, uint32_t(1)); }), TX(3718), g_47025, TX(3719)}) : glue({TX(3720), g_47025, TX(3721)})), (truthy(get(o_47023, NM(154), SITE(56521))) ? glue({TX(3722), ({ const Value t88043[] = {n3_47024}; call(G.cap3_5830, undefined, t88043, uint32_t(1)); }), TX(3723)}) : TX(3724)), (truthy(get(o_47023, NM(154), SITE(56525))) ? glue({(truthy(({ const bool t88049 = equal(get(e_47021, NM(83), SITE(56523)), TX(3555)); !t88049 ? Value(t88049) : ({ const Value t88048[] = {get(e_47021, NM(2347), SITE(56524))}; call(G.isRival_5874, undefined, t88048, uint32_t(1)); }); })) ? ({ const Value t88044[] = {({ const Value t88045[] = {({ Value t88046 = G.RIVALS_5820; element(t88046, get(e_47021, NM(2347), SITE(56522))); })}; call(G.he_5828, undefined, t88045, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88044, uint32_t(1)); }) : ({ const Value t88047[] = {n3_47024}; call(G.cap3_5830, undefined, t88047, uint32_t(1)); })), TX(3725)}) : TX(3726)), (truthy(get(o_47023, NM(154), SITE(56532))) ? glue({({ const Value t88050[] = {n3_47024}; call(G.cap3_5830, undefined, t88050, uint32_t(1)); }), TX(3727), f5927(get(get(e_47021, NM(2211), SITE(56526)), NM(2105), SITE(56527))), TX(3728), ({ const Value t88051[] = {get(get(e_47021, NM(2211), SITE(56528)), NM(2306), SITE(56529))}; call(G.an_5759, undefined, t88051, uint32_t(1)); }), TX(3729)}) : glue({f5927(get(me_47022, NM(2105), SITE(56530))), TX(3728), ({ const Value t88052[] = {get(me_47022, NM(2306), SITE(56531))}; call(G.an_5759, undefined, t88052, uint32_t(1)); }), TX(3730), g_47025, TX(3731)})), (truthy(get(o_47023, NM(154), SITE(56533))) ? glue({TX(3732), n3_47024, TX(3733)}) : glue({TX(3734)})), (truthy(get(o_47023, NM(154), SITE(56534))) ? glue({TX(3735), g_47025, TX(2940)}) : glue({TX(3736), g_47025, TX(2940)}))}); element(t88053, get(o_47023, NM(2307), SITE(56535))); });
}
// function 176550
Value w5982(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47162 = c.fn->held_()[0]; const Value q2_47184 = c.fn->held_()[1];  Value r4_47196 = c[0]; 
return ({ const Value t88949[] = {s2_47162, q2_47184, made(SHAPE(584), {r4_47196})}; call(G.isThere_5975, undefined, t88949, uint32_t(3)); });
}
// hang3 177657
Value f6042(Value id_47448, Value f3_47449, Value o_47450, Value p_47419, Value X_47414, Value B14_47418, Value k_47413, Value P15_47411) { if (missing(o_47450)) o_47450 = Value(object()); 
Value q2_47451 = f6041(id_47448, P15_47411);
if (truthy(q2_47451)) {
(void)({ const Value t89540 = p_47419; ({ const Value t89541[] = {({ const Value t89542[] = {get(q2_47451, NM(7), SITE(57813))}; call(X_47414, undefined, t89542, uint32_t(1)); }), Value((num(B14_47418) - (num(get(q2_47451, NM(8), SITE(57814))) * num(k_47413)))), f3_47449, o_47450}; invoke(t89540, NM(81), SITE(57815), t89541, uint32_t(4)); }); });
}
return undefined;
}
// function 177681
Value w6053(const Call& c) { (void)c;     Value p2_47467 = c[0]; 
(void)({ const Value t89569 = p2_47467; ({ const Value t89570[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4145)}; invoke(t89569, NM(61), SITE(57836), t89570, uint32_t(5)); }); });
for (Walk t89571(listed({Value(0.12), Value(1.1)})); t89571.next();) { Value a2_47468 = t89571.now();
(void)({ const Value t89572 = p2_47467; ({ const Value t89573[] = {listed({listed({a2_47468, Value(0.0)}), listed({a2_47468, Value((-0.16))}), listed({add(a2_47468, Value(0.001)), Value(0.0)})}), TX(1843), Value(0.02)}; invoke(t89572, NM(117), SITE(57837), t89573, uint32_t(3)); }); });
}
return undefined;
}
// function 177724
Value w6076(const Call& c) { (void)c;     Value p3_47491 = c[0]; 
return ({ const Value t89633 = p3_47491; ({ const Value t89634[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4166), Value(0.014)}; invoke(t89633, NM(275), SITE(57866), t89634, uint32_t(7)); }); });
}
// function 179222
Value w6197(const Call& c) { (void)c;   const Value n3_47942 = c.fn->held_()[0]; const Value c2_47941 = c.fn->held_()[1]; const Value d_47924 = c.fn->held_()[2];  Value p3_47943 = c[0]; 
return ({ const Value t90669 = p3_47943; ({ const Value t90670[] = {(equal(n3_47942, Value(0.0)) ? TX(4375) : TX(4376)), f6190(c2_47941, d_47924), Value(0.0)}; invoke(t90669, NM(473), SITE(58468), t90670, uint32_t(3)); }); });
}
// function 179892
Value w6244(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1]; const Value d_48098 = c.fn->held_()[2];  Value p3_48150 = c[0]; 
(void)({ const Value t91122 = p3_48150; ({ const Value t91123[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t91124[] = {get(D11_48097, NM(328), SITE(58749))}; call(dim15_48099, undefined, t91124, uint32_t(1)); })}; invoke(t91122, NM(171), SITE(58750), t91123, uint32_t(4)); }); });
(void)({ const Value t91125 = p3_48150; ({ const Value t91126[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_48098, Value(0.4), 0) ? TX(4419) : ({ const Value t91127[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_48099, undefined, t91127, uint32_t(1)); }))}; invoke(t91125, NM(171), SITE(58751), t91126, uint32_t(4)); }); });
(void)({ const Value t91128 = p3_48150; ({ const Value t91129[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t91130[] = {get(D11_48097, NM(328), SITE(58752))}; call(dim15_48099, undefined, t91130, uint32_t(1)); }), Value(0.035)}; invoke(t91128, NM(117), SITE(58753), t91129, uint32_t(3)); }); });
(void)({ const Value t91131 = p3_48150; ({ const Value t91132[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t91133[] = {get(D11_48097, NM(328), SITE(58754))}; call(dim15_48099, undefined, t91133, uint32_t(1)); }), Value(0.035)}; invoke(t91131, NM(117), SITE(58755), t91132, uint32_t(3)); }); });
return undefined;
}
// function 180030
Value w6262(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48199 = c[0]; 
(void)({ const Value t91376 = p2_48199; ({ const Value t91377[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t91378[] = {TX(4145)}; call(dim15_48099, undefined, t91378, uint32_t(1)); }), Value(0.04)}; invoke(t91376, NM(117), SITE(58844), t91377, uint32_t(3)); }); });
(void)({ const Value t91379 = p2_48199; ({ const Value t91380[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t91381[] = {TX(4145)}; call(dim15_48099, undefined, t91381, uint32_t(1)); }), Value(0.04)}; invoke(t91379, NM(117), SITE(58845), t91380, uint32_t(3)); }); });
(void)({ const Value t91382 = p2_48199; ({ const Value t91383[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t91384[] = {TX(4464)}; call(dim15_48099, undefined, t91384, uint32_t(1)); }), G.INK12_6171, Value(0.02)}; invoke(t91382, NM(61), SITE(58846), t91383, uint32_t(7)); }); });
(void)({ const Value t91385 = p2_48199; ({ const Value t91386[] = {TX(4465), Value(0.4), Value(1.06), Value(0.1), TX(4466)}; invoke(t91385, NM(174), SITE(58847), t91386, uint32_t(5)); }); });
(void)({ const Value t91387 = p2_48199; ({ const Value t91388[] = {TX(4467), Value(0.4), Value(0.9), Value(0.07), TX(4466)}; invoke(t91387, NM(174), SITE(58848), t91388, uint32_t(5)); }); });
(void)({ const Value t91389 = p2_48199; ({ const Value t91390[] = {TX(4468), Value(0.4), Value(0.77), Value(0.07), TX(4466)}; invoke(t91389, NM(174), SITE(58849), t91390, uint32_t(5)); }); });
(void)({ const Value t91391 = p2_48199; ({ const Value t91392[] = {TX(4469), Value(0.4), Value(0.64), Value(0.07), TX(4419)}; invoke(t91391, NM(174), SITE(58850), t91392, uint32_t(5)); }); });
return undefined;
}
// function 180603
Value w6283(const Call& c) { (void)c;   const Value w_48253 = c.fn->held_()[0]; const Value k_48250 = c.fn->held_()[1]; const Value X_48251 = c.fn->held_()[2]; const Value P15_48247 = c.fn->held_()[3];  Value p2_48288 = c[0]; 
double L5_48289 = (num(w_48253) / num(k_48250));
(void)({ const Value t91755 = p2_48288; ({ const Value t91756[] = {Value(0.0), Value(0.0), Value(L5_48289), Value(0.13), TX(4130)}; invoke(t91755, NM(61), SITE(59052), t91756, uint32_t(5)); }); });
(void)({ const Value t91757 = p2_48288; ({ const Value t91758[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_48289), Value(0.015)})}), TX(4537), Value(0.01)}; invoke(t91757, NM(117), SITE(59053), t91758, uint32_t(3)); }); });
{ double a2_48290 = (Jmod((num(({ const Value t91760[] = {get(P15_48247, NM(186), SITE(59054))}; call(X_48251, undefined, t91760, uint32_t(1)); })) / num(k_48250)), 1.2) - 1.2);
for (; (a2_48290 < L5_48289); (void)(a2_48290 = (a2_48290 + 1.2))) {
(void)({ const Value t91761 = p2_48288; ({ const Value t91762[] = {Value(a2_48290), Value((-0.02)), Value(0.07), Value(0.15), TX(4538)}; invoke(t91761, NM(61), SITE(59055), t91762, uint32_t(5)); }); });
} }
return undefined;
}
// function 181089
Value w6345(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p4_48406 = c[0]; 
return ({ const Value t92127[] = {p4_48406, made(SHAPE(929), {t_48384})}; call(G.mouse_2481, undefined, t92127, uint32_t(2)); });
}
// function 182249
Value w6495(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48859 = c[0]; 
return ({ const Value t93046[] = {p2_48859, Value(0.36)}; call(G.packed_2515, undefined, t93046, uint32_t(2)); });
}
// function 182770
Value w6601(const Call& c) { (void)c;   const bool engine3_49277 = truthy(c.fn->held_()[0]); const Value G23_49273 = c.fn->held_()[1]; const double down5_49285 = num(c.fn->held_()[2]);  Value p2_49293 = c[0]; 
return (engine3_49277 ? ({ Value t93846 = get(G23_49273, NM(532), SITE(60319)); f2053(p2_49293, t93846, made(SHAPE(992), {Value(0.0)})); }) : ({ const Value t93847 = p2_49293; ({ const Value t93848[] = {Value(0.0), Value(0.0), Value(function(w6602, "", 1, {G23_49273, Value(down5_49285)}, 2)), Value(0.0), get(G23_49273, NM(2418), SITE(60320)), Value(1.0)}; invoke(t93847, NM(638), SITE(60321), t93848, uint32_t(6)); }); }));
}
// edge8 185211
Value f6675(double k_49606, double N8_49604, Box* n3_49600, Value at19_49595, Value mid6_49601, double half6_49602, Value R6_49591, double deep4_49603) { 
Value l_49607 = Value(array());
{ double m3_49608 = 0.0;
for (; (m3_49608 <= N8_49604); (m3_49608 = (m3_49608 + 1.0))) {
{
double u_49609 = (((m3_49608 / N8_49604) * 2.0) - 1.0); double w_49610 = (std::sqrt((1.0 - (u_49609 * u_49609))) * (0.7 + ({ double t94374 = (0.3 * std::sin(({ double t94372 = (m3_49608 * 1.15); (t94372 + (num(n3_49600->v) * 1.7)); }))); (t94374 * std::cos(num(({ double t94373 = (m3_49608 * 0.6); add(Value(t94373), n3_49600->v); })))); })));
(void)({ const Value t94375 = l_49607; ({ const Value t94376[] = {({ const Value t94377[] = {add(mid6_49601, Value(((u_49609 * half6_49602) * ((k_49606 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49591, Value(0.002)), Value(((deep4_49603 * k_49606) * w_49610)))}; call(at19_49595, undefined, t94377, uint32_t(2)); })}; invoke(t94375, NM(2), SITE(60623), t94376, uint32_t(1)); }); });
}
} }
{ double m3_49611 = N8_49604;
for (; (m3_49611 >= 0.0); (void)(m3_49611 = (m3_49611 - 2.0))) {
(void)({ const Value t94379 = l_49607; ({ const Value t94380[] = {({ const Value t94381[] = {add(mid6_49601, Value((((((m3_49611 / N8_49604) * 2.0) - 1.0) * half6_49602) * ((k_49606 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49591) - 0.004))}; call(at19_49595, undefined, t94381, uint32_t(2)); })}; invoke(t94379, NM(2), SITE(60624), t94380, uint32_t(1)); }); });
} }
return l_49607;
}
// rebuild 194633
Value f6830() { Globals& G = *now_; 
if (truthy(get(G.tour_7129, NM(2540), SITE(61761)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6810, NM(785), SITE(61762)), get(G.S43_6810, NM(532), SITE(61763)));
(void)({ const Value t95720 = G.store4_5170; ({ const Value t95721[] = {TX(5053), get(G.S43_6810, NM(785), SITE(61764))}; invoke(t95720, NM(76), SITE(61765), t95721, uint32_t(2)); }); });
(void)({ Value t95724 = G.S43_6810; ({ const Value t95723 = ({ const Value t95722 = global(NM(218), SITE(61766)); invoke(t95722, NM(219), SITE(61767), nullptr, uint32_t(0)); }); set(t95724, NM(2546), t95723, SITE(61768)); t95723; }); });
(void)({ const Value t95725 = G.host4_6791; ({ const Value t95726[] = {TX(3519)}; invoke(t95725, NM(2539), SITE(61769), t95726, uint32_t(1)); }); });
return undefined;
}
// function 197400
Value w6890(const Call& c) { (void)c;   const Value h4_50402 = c.fn->held_()[0];  Value c3_50407 = c[0]; Value k_50408 = c[1]; 
if (truthy(c3_50407)) {
{
(void)({ const Value t96686 = c3_50407; put(get(h4_50402, NM(1000), SITE(62797)), k_50408, t96686); t96686; });
(void)({ const Value t96687 = global(NM(50), SITE(62798)); ({ const Value t96688[] = {({ Value t96689 = get(get(h4_50402, NM(219), SITE(62799)), NM(1567), SITE(62800)); element(t96689, add(k_50408, Value(1.0))); }), made(SHAPE(1237), {c3_50407, get(c3_50407, NM(186), SITE(62801))})}; invoke(t96687, NM(55), SITE(62802), t96688, uint32_t(2)); }); });
}
}
return undefined;
}
// wander 198554
Value f6913(Value t_50547, double dt_50548) { Globals& G = *now_; 
for (Walk t97621(({ const Value t97622 = G.venue_7130; ({ const Value t97623[] = {t_50547, Value(dt_50548), made(SHAPE(1248), {get(get(get(G.S43_6810, NM(1146), SITE(63887)), NM(1565), SITE(63888)), NM(1853), SITE(63889)), Value((equal(get(G.S43_6810, NM(545), SITE(63890)), TX(52)) && less(get(t_50547, NM(2543), SITE(63891)), Value(0.0), 1))), Value(function(w6914, "send", 2, {}, 2))})}; invoke(t97622, NM(2647), SITE(63892), t97623, uint32_t(3)); }); })); t97621.next();) { Value n3_50551 = t97621.now();
{
Value a2_50552 = ({ Value t97625; t97625 = ({ const Value t97626 = get(get(G.venue_7130, NM(234), SITE(63893)), NM(2205), SITE(63894)); if (t97626.none()) goto L97624; get(t97626, NM(91), SITE(63895)); }); L97624: t97625; });
if (equal(n3_50551, TX(1379))) {
(void)({ const Value t97627 = G.pa_6792; ({ const Value t97628[] = {Value(1.0), TX(1379)}; invoke(t97627, NM(1182), SITE(63896), t97628, uint32_t(2)); }); });
} else {
if (equal(n3_50551, TX(118))) {
(void)({ const Value t97629 = G.pa_6792; ({ const Value t97630[] = {Value(1.0), TX(118)}; invoke(t97629, NM(1182), SITE(63897), t97630, uint32_t(2)); }); });
} else {
(void)({ const Value t97631 = G.pa_6792; ({ const Value t97632[] = {Value((equal(n3_50551, TX(537)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97635 = (equal(n3_50551, TX(537)) ? TX(537) : a2_50552); !truthy(t97635) ? t97635 : ({ const Value t97633 = G.pa_6792; ({ const Value t97634[] = {(equal(n3_50551, TX(537)) ? TX(537) : a2_50552)}; invoke(t97633, NM(84), SITE(63898), t97634, uint32_t(1)); }); }); })) ? (equal(n3_50551, TX(537)) ? TX(537) : a2_50552) : TX(5351))}; invoke(t97631, NM(1182), SITE(63899), t97632, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// second 840
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value x_50915 = c[0]; Value t_50916 = c[1]; Value l_50917 = c[2]; Value e_50918 = c[3]; Value y_50919 = c[4]; Value calm2_50920 = c[5]; Value had_50921 = c[6]; 
return ({ const Value t98852[] = {x_50915, t_50916, add(l_50917, Value(8.0)), Value((num(e_50918) - 8.0)), y_50919, made(SHAPE(1267), {Value(1.0), Value(1.0)}), ({ const Value t98856 = ({ const Value t98854 = ({ const Value t98853 = get(G.HUD_71, NM(271), SITE(65101)); truthy(t98853) ? t98853 : Value(array()); }); ({ const Value t98855[] = {Value(function(w7056, "", 1, {had_50921}, 2))}; invoke(t98854, NM(70), SITE(65102), t98855, uint32_t(1)); }); }); ({ const Value t98857[] = {Value(function(w7057, "", 1, {t_50916, calm2_50920}, 2))}; invoke(t98856, NM(16), SITE(65103), t98857, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98852, uint32_t(12)); });
}
// function 1394
Value w7145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51330 = num(c.fn->held_()[0]); const Value b_51337 = c.fn->held_()[1]; const Value w_51327 = c.fn->held_()[2]; const Value X_51331 = c.fn->held_()[3]; const Value hi_51332 = c.fn->held_()[4]; const Value best2_51333 = c.fn->held_()[5];  Value n3_51341 = c[0]; Value k_51342 = c[1]; 
double y02_51343 = (H7_51330 * num(add(k_51342, Value(1.0)))); Value Y_51344 = Value(function(w7146, "Y", 1, {Value(y02_51343), k_51342, Value(H7_51330), self}, 2));
(void)({ const Value t99789 = get(G.C_30, NM(49), SITE(65959)); set(b_51337, NM(27), t99789, SITE(65960)); t99789; });
(void)({ const Value t99790 = b_51337; ({ const Value t99791[] = {Value(0.0), Value(y02_51343), w_51327, Value(1.0)}; invoke(t99790, NM(46), SITE(65961), t99791, uint32_t(4)); }); });


if (truthy(get(self, NM(2102), SITE(65962)))) {
(void)({ Value t99792 = get(self, NM(2719), SITE(65963)); Value t99793 = f7149(get(self, NM(2719), SITE(65964)), k_51342); f7147(t99792, t99793, TX(5479), 1.2, listed({Value(3.0), Value(3.0)}), b_51337, X_51331, Y_51344); });
}
Value ys_51347 = f7149(hi_51332, k_51342);
(void)({ Value t99794 = (truthy(k_51342) ? get(G.C_30, NM(1119), SITE(65965)) : get(G.C_30, NM(1635), SITE(65966))); f7147(hi_51332, ys_51347, t99794, 2.0, Value(array()), b_51337, X_51331, Y_51344); });
(void)({ const Value t99795[] = {b_51337, n3_51341, Value(0.0), Value(((H7_51330 * num(k_51342)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99795, uint32_t(5)); });
(void)({ const Value t99796[] = {b_51337, glue({({ const Value t99797 = G.U_21; ({ const Value t99798[] = {(truthy(k_51342) ? TX(2827) : TX(2824)), element(element(best2_51333, k_51342), 1.0)}; invoke(t99797, NM(103), SITE(65967), t99798, uint32_t(2)); }); }), TX(2861), element(element(best2_51333, k_51342), 0.0)}), Value(44.0), Value(((H7_51330 * num(k_51342)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65968)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99796, uint32_t(8)); });
return undefined;
}
// back 2052
Value w7210(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51416 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51732 = c[0]; Value S44_51733 = c[1]; Value D11_51734 = c[2]; 
Value I2_51735 = get(self, NM(1302), SITE(66512)); Value dim15_51736 = TX(5738);
(void)({ const Value t100695 = p_51732; ({ const Value t100696[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5543), TX(5739), Value(1.4)}; invoke(t100695, NM(509), SITE(66513), t100696, uint32_t(5)); }); });
for (Walk t100697(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100697.next();) { const Value t100698 = listOf(t100697.now()); Value x_51737 = element(t100698, 0.0); Value y_51738 = element(t100698, 1.0); Value r4_51739 = element(t100698, 2.0);
{
(void)({ const Value t100699 = p_51732; ({ const Value t100700[] = {x_51737, y_51738, r4_51739, ({ const Value t100701 = p_51732; ({ const Value t100702[] = {x_51737, Value((num(y_51738) - num(r4_51739))), x_51737, add(y_51738, r4_51739), TX(5740), TX(5741), TX(5742)}; invoke(t100701, NM(335), SITE(66514), t100702, uint32_t(7)); }); })}; invoke(t100699, NM(349), SITE(66515), t100700, uint32_t(4)); }); });
(void)({ const Value t100703 = p_51732; ({ const Value t100704[] = {x_51737, y_51738, Value((num(r4_51739) - 3.0)), TX(5699)}; invoke(t100703, NM(349), SITE(66516), t100704, uint32_t(4)); }); });
(void)({ const Value t100705 = p_51732; ({ const Value t100706[] = {x_51737, y_51738, Value((num(r4_51739) - 4.0)), TX(5743), TX(5744)}; invoke(t100705, NM(930), SITE(66517), t100706, uint32_t(5)); }); });
}
}
(void)({ const Value t100707 = p_51732; ({ const Value t100708[] = {S44_51733, Value(57.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51735, I2_51735, I2_51735}), TX(5745)})}; invoke(t100707, NM(2748), SITE(66518), t100708, uint32_t(3)); }); });
(void)({ const Value t100709 = p_51732; ({ const Value t100710[] = {S44_51733, get(S44_51733, NM(24), SITE(66519)), get(S44_51733, NM(130), SITE(66520)), Value(54.5), Value(5.6), TX(5583)}; invoke(t100709, NM(1121), SITE(66521), t100710, uint32_t(6)); }); });
(void)({ const Value t100711 = p_51732; ({ const Value t100712[] = {S44_51733, Value(39.0), Value(13.0), I2_51735, made(SHAPE(1298), {SANS3_51416, TX(5746)})}; invoke(t100711, NM(2749), SITE(66522), t100712, uint32_t(5)); }); });
(void)({ const Value t100713 = p_51732; ({ const Value t100714[] = {add(add(TX(5534), get(S44_51733, NM(2750), SITE(66523))), TX(2829)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51736, made(SHAPE(1301), {Value(34.0)})}; invoke(t100713, NM(440), SITE(66524), t100714, uint32_t(6)); }); });
(void)({ Value t100715 = f7161(D11_51734, TOP17_51424, bodyOf3_51414); f7172(p_51732, 105.0, (-36.0), 42.0, t100715, made(SHAPE(1320), {I2_51735, Value((-128.0)), Value(128.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100716 = p_51732; ({ const Value t100717[] = {get(U2_51413, NM(126), SITE(66525)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51736, made(SHAPE(186), {Value(5.6)})}; invoke(t100716, NM(440), SITE(66526), t100717, uint32_t(6)); }); });
for (Walk t100718(listed({Value((-1.0)), Value(1.0)})); t100718.next();) { Value m3_51740 = t100718.now();
{ double i_51741 = 0.0;
for (; (i_51741 <= 4.0); (i_51741 = (i_51741 + 1.0))) {
{
Value a2_51742 = ({ const Value t100720[] = {Value((less(m3_51740, Value(0.0), 1) ? (40.0 + (i_51741 * 25.0)) : (320.0 - (i_51741 * 25.0))))}; call(clk2_51402, undefined, t100720, uint32_t(1)); }); double c2_51743 = std::cos(num(a2_51742)); double s2_51744 = std::sin(num(a2_51742));
(void)({ const Value t100721 = p_51732; ({ const Value t100722[] = {((less(m3_51740, Value(0.0), 1) ? (i_51741 == 0.0) : (i_51741 == 4.0)) ? TX(5745) : I2_51735), Value((truthy(Jmod(i_51741, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51743 * 39.0))), Value(((-36.0) + (s2_51744 * 39.0))), Value(((-105.0) + (c2_51743 * 32.0))), Value(((-36.0) + (s2_51744 * 32.0)))}; invoke(t100721, NM(49), SITE(66527), t100722, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100723 = p_51732; ({ const Value t100724[] = {TX(5491), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51736, made(SHAPE(1311), {Value(5.4), Value(22.0)})}; invoke(t100723, NM(440), SITE(66528), t100724, uint32_t(6)); }); });
(void)({ const Value t100725 = p_51732; ({ const Value t100726[] = {TX(5494), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51736, made(SHAPE(186), {Value(5.4)})}; invoke(t100725, NM(440), SITE(66529), t100726, uint32_t(6)); }); });
(void)({ const Value t100727 = p_51732; ({ const Value t100728[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5645), TX(5747), Value(1.2)}; invoke(t100727, NM(509), SITE(66530), t100728, uint32_t(5)); }); });
for (Walk t100729(listed({listed({Value((-70.0)), TX(4147)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5489)})})); t100729.next();) { const Value t100730 = listOf(t100729.now()); Value x_51745 = element(t100730, 0.0); Value n3_51746 = element(t100730, 1.0);
{
(void)({ const Value t100731 = p_51732; ({ const Value t100732[] = {x_51745, Value(67.0), Value(28.5), TX(5544)}; invoke(t100731, NM(349), SITE(66531), t100732, uint32_t(4)); }); });
(void)({ const Value t100733 = p_51732; ({ const Value t100734[] = {x_51745, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1321), {Value((truthy(n3_51746) ? 4.0 : 0.0)), TX(2), TX(5638), Value(1.7), listed({TX(5743), TX(5744)}), (truthy(n3_51746) ? I2_51735 : TX(308))})}; invoke(t100733, NM(589), SITE(66532), t100734, uint32_t(6)); }); });
if (truthy(n3_51746)) {
(void)({ const Value t100735 = p_51732; ({ const Value t100736[] = {n3_51746, x_51745, Value(80.0), Value(6.8), dim15_51736, made(SHAPE(186), {Value(5.4)})}; invoke(t100735, NM(440), SITE(66533), t100736, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100737 = p_51732; ({ const Value t100738[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5748), TX(5749), Value(0.8)}; invoke(t100737, NM(488), SITE(66534), t100738, uint32_t(8)); }); });
return undefined;
}
// back 2826
Value w7270(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52184 = c[0]; Value S44_52185 = c[1]; Value D11_52186 = c[2]; 
Value W9_52187 = TX(5948); Value st6_52188 = made(SHAPE(1271), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101840 = p_52184; ({ const Value t101841[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101842 = p_52184; ({ const Value t101843[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5949), TX(4446), TX(1916)}; invoke(t101842, NM(335), SITE(67185), t101843, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101840, NM(509), SITE(67186), t101841, uint32_t(5)); }); });
(void)({ const Value t101844 = p_52184; ({ const Value t101845[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5623), TX(5645), Value(1.0)}; invoke(t101844, NM(509), SITE(67187), t101845, uint32_t(5)); }); });
(void)({ const Value t101846[] = {p_52184, Value((-58.0)), Value(2.0), Value(55.0), f7161(D11_52186, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_52188, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51432, undefined, t101846, uint32_t(6)); });
(void)({ const Value t101847 = p_52184; ({ const Value t101848[] = {get(U2_51413, NM(126), SITE(67188)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5950)}; invoke(t101847, NM(440), SITE(67189), t101848, uint32_t(5)); }); });
(void)({ const Value t101849 = p_52184; ({ const Value t101850[] = {S44_52185, get(S44_52185, NM(24), SITE(67190)), get(S44_52185, NM(130), SITE(67191)), Value(52.6), Value(3.8), TX(5951)}; invoke(t101849, NM(1121), SITE(67192), t101850, uint32_t(6)); }); });
(void)({ const Value t101851 = p_52184; ({ const Value t101852[] = {S44_52185, Value(55.0), made(SHAPE(1326), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_52187, W9_52187, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t101851, NM(2748), SITE(67193), t101852, uint32_t(3)); }); });
(void)({ const Value t101853 = p_52184; ({ const Value t101854[] = {S44_52185, Value(40.0), Value(11.2), W9_52187, made(SHAPE(1298), {st6_52188, TX(5795)})}; invoke(t101853, NM(2749), SITE(67194), t101854, uint32_t(5)); }); });
(void)({ const Value t101855 = p_52184; ({ const Value t101856[] = {add(add(TX(5534), get(S44_52185, NM(2750), SITE(67195))), TX(5953)), Value(58.0), Value((-20.0)), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t101855, NM(440), SITE(67196), t101856, uint32_t(6)); }); });
{ double k_52189 = 0.0;
for (; (k_52189 <= 4.0); (k_52189 = (k_52189 + 1.0))) {
{
Value w_52190 = ({ const Value t101858[] = {Value((212.0 - (16.0 * k_52189)))}; call(clk2_51402, undefined, t101858, uint32_t(1)); }); double c2_52191 = std::cos(num(w_52190)); double s2_52192 = std::sin(num(w_52190));
(void)({ const Value t101859 = p_52184; ({ const Value t101860[] = {((k_52189 > 3.0) ? TX(5954) : W9_52187), Value((truthy(Jmod(k_52189, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_52191 * 55.0))), Value((2.0 + (s2_52192 * 55.0))), Value((58.0 + (c2_52191 * 50.5))), Value((2.0 + (s2_52192 * 50.5)))}; invoke(t101859, NM(49), SITE(67197), t101860, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_52184, NM(382), SITE(67198))) && ((5.4 * num(get(p_52184, NM(152), SITE(67199)))) > 5.0))) {
(void)({ const Value t101861 = p_52184; ({ const Value t101862[] = {TX(3365), Value(58.0), Value(64.0), Value(5.4), TX(5950), made(SHAPE(186), {Value(5.0)})}; invoke(t101861, NM(440), SITE(67200), t101862, uint32_t(6)); }); });
} else {
(void)({ const Value t101863 = p_52184; ({ const Value t101864[] = {TX(5955), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_52184, NM(152), SITE(67201)))))), TX(5950)}; invoke(t101863, NM(626), SITE(67202), t101864, uint32_t(5)); }); });
}
for (Walk t101865(get(self, NM(1262), SITE(67203))); t101865.next();) { const Value t101866 = listOf(t101865.now()); Value X_52193 = element(t101866, 0.0); Value y_52194 = element(t101866, 1.0);
for (Walk t101867(listed({Value((-1.0)), Value(1.0)})); t101867.next();) { Value d_52195 = t101867.now();
{
{ double k_52196 = 0.0;
for (; (k_52196 <= 4.0); (k_52196 = (k_52196 + 1.0))) {
{
Value w_52197 = ({ const Value t101869[] = {Value((num(d_52195) * (130.0 - (20.0 * k_52196))))}; call(clk2_51402, undefined, t101869, uint32_t(1)); }); double c2_52198 = std::cos(num(w_52197)); double s2_52199 = std::sin(num(w_52197)); bool hot3_52200 = (less(X_52193, Value(0.0), 0) ? (less(d_52195, Value(0.0), 0) ? (k_52196 == 4.0) : (k_52196 == 0.0)) : (k_52196 == 0.0));
(void)({ const Value t101870 = p_52184; ({ const Value t101871[] = {(hot3_52200 ? TX(5954) : W9_52187), Value((truthy(Jmod(k_52196, 2.0)) ? 1.0 : 2.0)), add(X_52193, Value((c2_52198 * 27.0))), add(y_52194, Value((s2_52199 * 27.0))), add(X_52193, Value((c2_52198 * (truthy(Jmod(k_52196, 2.0)) ? 23.4 : 21.0)))), add(y_52194, Value((s2_52199 * (truthy(Jmod(k_52196, 2.0)) ? 23.4 : 21.0))))}; invoke(t101870, NM(49), SITE(67204), t101871, uint32_t(6)); }); });
}
} }
(void)({ const Value t101872 = p_52184; ({ const Value t101873[] = {(less(X_52193, Value(0.0), 0) ? (less(d_52195, Value(0.0), 0) ? TX(5494) : TX(5491)) : (less(d_52195, Value(0.0), 0) ? TX(4147) : TX(1829))), add(X_52193, Value((num(d_52195) * 11.0))), Value((num(y_52194) - 28.0)), Value(5.2), TX(5950), made(SHAPE(1316), {Value(20.0), Value(5.0)})}; invoke(t101872, NM(440), SITE(67205), t101873, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 2852
Value w7272(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value p_52201 = c.fn->held_()[2]; const Value N8_52206 = c.fn->held_()[3];  const Value t101916 = listOf(c[0]); Value f3_52209 = element(t101916, 0.0); Value i_52210 = element(t101916, 1.0); Value d_52211 = element(t101916, 2.0); 
const Value t101917 = listOf(element(get(self, NM(1262), SITE(67230)), i_52210)); Value X_52212 = element(t101917, 0.0); Value y_52213 = element(t101917, 1.0); Value w_52214 = ({ const Value t101918[] = {Value((num(d_52211) * (130.0 - (80.0 * num(({ const Value t101919[] = {f3_52209, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101919, uint32_t(3)); }))))))}; call(clk2_51402, undefined, t101918, uint32_t(1)); });
(void)({ const Value t101920 = p_52201; ({ const Value t101921[] = {N8_52206, Value(2.0), add(X_52212, Value((std::cos(num(w_52214)) * 5.0))), add(y_52213, Value((std::sin(num(w_52214)) * 5.0))), add(X_52212, Value((std::cos(num(w_52214)) * 23.0))), add(y_52213, Value((std::sin(num(w_52214)) * 23.0)))}; invoke(t101920, NM(49), SITE(67231), t101921, uint32_t(6)); }); });
return undefined;
}
// T6 3149
Value f7298(double x_52389, double a2_52390, Value hot3_52391, bool big4_52392, Value clk2_51402, Value p_52379, Value Y_52382) { 
Value g_52393 = ({ const Value t102376[] = {Value(a2_52390)}; call(clk2_51402, undefined, t102376, uint32_t(1)); }); double c2_52394 = std::cos(num(g_52393)); double s2_52395 = std::sin(num(g_52393)); double q2_52396 = (big4_52392 ? 41.4 : 43.6);
(void)({ const Value t102377 = p_52379; ({ const Value t102378[] = {(truthy(hot3_52391) ? TX(6037) : Y_52382), Value((big4_52392 ? 3.2 : 2.0)), Value((x_52389 + (c2_52394 * 48.6))), Value((8.0 + (s2_52395 * 48.6))), Value((x_52389 + (c2_52394 * q2_52396))), Value((8.0 + (s2_52395 * q2_52396)))}; invoke(t102377, NM(49), SITE(67492), t102378, uint32_t(6)); }); });
return undefined;
}
// function 3444
Value w7328(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52584 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value O2_52589 = c.fn->held_()[3]; const Value hub2_52590 = c.fn->held_()[4];  Value f3_52591 = c[0]; Value i_52592 = c[1]; 
const Value t102835 = listOf(element(get(self, NM(1262), SITE(67757)), i_52592)); Value x_52593 = element(t102835, 0.0); Value y_52594 = element(t102835, 1.0);
(void)({ const Value t102836 = p_52584; ({ const Value t102837[] = {x_52593, add(y_52594, Value(9.0)), ({ const Value t102838[] = {Value(((-58.0) + (116.0 * num(({ const Value t102839[] = {f3_52591, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102839, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102838, uint32_t(1)); }), TX(5537), Value(21.0), Value(3.0), O2_52589, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102836, NM(1520), SITE(67758), t102837, uint32_t(9)); }); });
(void)({ const Value t102840 = p_52584; ({ const Value t102841[] = {x_52593, add(y_52594, Value(9.0)), Value(5.0), hub2_52590}; invoke(t102840, NM(349), SITE(67759), t102841, uint32_t(4)); }); });
return undefined;
}
// back 3580
Value w7342(const Call& c) { (void)c;   const Value figured_51432 = c.fn->held_()[0]; const Value SOFT11_51420 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2]; const double PI42_51428 = num(c.fn->held_()[3]); const Value TOP17_51424 = c.fn->held_()[4]; const Value bodyOf3_51414 = c.fn->held_()[5];  Value p_52696 = c[0]; Value S44_52697 = c[1]; Value D11_52698 = c[2]; 
Value W9_52699 = TX(5481); Value x_52700 = get(p_52696, NM(7), SITE(67854));
(void)({ const Value t103006 = p_52696; ({ const Value t103007[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t103008 = p_52696; ({ const Value t103009[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6107), TX(6080), TX(1897)}; invoke(t103008, NM(335), SITE(67855), t103009, uint32_t(7)); }); }), TX(5799), Value(1.4)}; invoke(t103006, NM(509), SITE(67856), t103007, uint32_t(5)); }); });
(void)({ const Value t103010 = p_52696; ({ const Value t103011[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t103012 = p_52696; ({ const Value t103013[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6108), TX(6109), TX(6110)}; invoke(t103012, NM(335), SITE(67857), t103013, uint32_t(7)); }); }), TX(6111), Value(1.2)}; invoke(t103010, NM(509), SITE(67858), t103011, uint32_t(5)); }); });
(void)({ const Value t103014 = p_52696; ({ const Value t103015[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4421)}; invoke(t103014, NM(120), SITE(67859), t103015, uint32_t(5)); }); });
(void)({ const Value t103016 = p_52696; ({ const Value t103017[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t103018 = p_52696; ({ const Value t103019[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6112), TX(6113), TX(6114)}; invoke(t103018, NM(335), SITE(67860), t103019, uint32_t(7)); }); })}; invoke(t103016, NM(349), SITE(67861), t103017, uint32_t(4)); }); });
(void)({ const Value t103020 = p_52696; ({ const Value t103021[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6111)}; invoke(t103020, NM(48), SITE(67862), t103021, uint32_t(5)); }); });
(void)({ const Value t103022 = p_52696; ({ const Value t103023[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5544)}; invoke(t103022, NM(349), SITE(67863), t103023, uint32_t(4)); }); });
(void)({ const Value t103024 = p_52696; ({ const Value t103025[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5791)}; invoke(t103024, NM(930), SITE(67864), t103025, uint32_t(5)); }); });
(void)({ const Value t103026 = p_52696; ({ const Value t103027[] = {Value(72.0), Value(8.0), Value(61.0), TX(5544)}; invoke(t103026, NM(349), SITE(67865), t103027, uint32_t(4)); }); });
(void)({ const Value t103028 = p_52696; ({ const Value t103029[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t103030 = p_52696; ({ const Value t103031[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t103030, NM(312), SITE(67866), t103031, uint32_t(3)); }); })}; invoke(t103028, NM(48), SITE(67867), t103029, uint32_t(5)); }); });
(void)({ const Value t103032 = p_52696; ({ const Value t103033[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5791)}; invoke(t103032, NM(930), SITE(67868), t103033, uint32_t(5)); }); });
Value km_52701 = f7162(D11_52698, TOP17_51424, bodyOf3_51414);
(void)({ const Value t103034[] = {p_52696, Value((-64.0)), Value(8.0), Value(61.0), km_52701, made(SHAPE(1337), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51420, Value((less(km_52701, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51432, undefined, t103034, uint32_t(6)); });
(void)({ const Value t103035 = p_52696; ({ const Value t103036[] = {get(U2_51413, NM(126), SITE(67869)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52699}; invoke(t103035, NM(440), SITE(67870), t103036, uint32_t(5)); }); });
(void)({ const Value t103037 = p_52696; ({ const Value t103038[] = {S44_52697, Value(54.0), made(SHAPE(1300), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52699, W9_52699, W9_52699})})}; invoke(t103037, NM(2748), SITE(67871), t103038, uint32_t(3)); }); });
(void)({ const Value t103039 = p_52696; ({ const Value t103040[] = {S44_52697, get(S44_52697, NM(24), SITE(67872)), get(S44_52697, NM(130), SITE(67873)), Value(47.0), Value(2.6), TX(6066)}; invoke(t103039, NM(1121), SITE(67874), t103040, uint32_t(6)); }); });
(void)({ const Value t103041 = p_52696; ({ const Value t103042[] = {S44_52697, Value(36.0), Value(11.5), W9_52699, made(SHAPE(1313), {SOFT11_51420})}; invoke(t103041, NM(2749), SITE(67875), t103042, uint32_t(5)); }); });
(void)({ const Value t103043 = p_52696; ({ const Value t103044[] = {TX(5941), Value(72.0), Value((-10.0)), Value(7.2), W9_52699}; invoke(t103043, NM(440), SITE(67876), t103044, uint32_t(5)); }); });
(void)({ const Value t103045 = p_52696; ({ const Value t103046[] = {add(TX(5534), get(S44_52697, NM(2750), SITE(67877))), Value(72.0), Value(30.0), Value(7.0), TX(6115)}; invoke(t103045, NM(440), SITE(67878), t103046, uint32_t(5)); }); });
(void)({ const Value t103047 = x_52700; invoke(t103047, NM(35), SITE(67879), nullptr, uint32_t(0)); });
(void)({ const Value t103048 = x_52700; ({ const Value t103049[] = {Value((-64.0)), Value(63.0)}; invoke(t103048, NM(187), SITE(67880), t103049, uint32_t(2)); }); });
(void)({ const Value t103050 = x_52700; ({ const Value t103051[] = {Value(PI42_51428)}; invoke(t103050, NM(279), SITE(67881), t103051, uint32_t(1)); }); });
(void)({ const Value t103052 = p_52696; ({ const Value t103053[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52699}; invoke(t103052, NM(488), SITE(67882), t103053, uint32_t(6)); }); });
(void)({ const Value t103054 = x_52700; invoke(t103054, NM(40), SITE(67883), nullptr, uint32_t(0)); });
(void)({ const Value t103055 = p_52696; ({ const Value t103056[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5527), TX(5690)}; invoke(t103055, NM(488), SITE(67884), t103056, uint32_t(7)); }); });
(void)({ const Value t103057 = p_52696; ({ const Value t103058[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5690)}; invoke(t103057, NM(488), SITE(67885), t103058, uint32_t(6)); }); });
{ double i_52702 = 1.0;
for (; (i_52702 < 5.0); (i_52702 = (i_52702 + 1.0))) {
(void)({ const Value t103060 = p_52696; ({ const Value t103061[] = {TX(6116), Value(1.0), Value(137.0), Value((70.0 - (i_52702 * 17.0))), Value(142.0), Value((70.0 - (i_52702 * 17.0)))}; invoke(t103060, NM(49), SITE(67886), t103061, uint32_t(6)); }); });
} }
for (Walk t103062(listed({Value((-146.0))})); t103062.next();) { Value X_52703 = t103062.now();
{
(void)({ const Value t103063 = p_52696; ({ const Value t103064[] = {X_52703, Value(52.0), Value(9.6), TX(5527)}; invoke(t103063, NM(349), SITE(67887), t103064, uint32_t(4)); }); });
(void)({ const Value t103065 = p_52696; ({ const Value t103066[] = {X_52703, Value(52.0), Value(8.6), ({ const Value t103067 = p_52696; ({ const Value t103068[] = {X_52703, Value(43.0), X_52703, Value(61.0), TX(6117), TX(6118)}; invoke(t103067, NM(335), SITE(67888), t103068, uint32_t(6)); }); })}; invoke(t103065, NM(349), SITE(67889), t103066, uint32_t(4)); }); });
(void)({ const Value t103069 = p_52696; ({ const Value t103070[] = {X_52703, Value(52.0), Value(4.6), TX(6119)}; invoke(t103069, NM(349), SITE(67890), t103070, uint32_t(4)); }); });
}
}
return undefined;
}
// max 3636
Value w7344(const Call& c) { (void)c;      
return Value(10000.0);
}
// hand 4757
Value w7406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53095 = c[0]; Value py2_53096 = c[1]; Value a2_53097 = c[2]; Value kind3_53098 = c[3]; Value L5_53099 = c[4]; Value w_53100 = c[5]; Value c2_53101 = c[6]; Value t103737 = c[7]; if (t103737.undef()) t103737 = Value(0.0); Value tail4_53102 = t103737; Value t103738 = c[8]; if (t103738.undef()) t103738 = Value(object()); Value o_53103 = t103738; 
Value x_53104 = get(self, NM(7), SITE(68329)); Value T6_53105 = tail4_53102; double h4_53106 = (num(w_53100) / 2.0);
(void)({ const Value t103739 = x_53104; invoke(t103739, NM(35), SITE(68330), nullptr, uint32_t(0)); });
(void)({ const Value t103740 = x_53104; ({ const Value t103741[] = {px3_53095, py2_53096}; invoke(t103740, NM(187), SITE(68331), t103741, uint32_t(2)); }); });
if ((!equal(kind3_53098, TX(4933)) && !truthy(get(o_53103, NM(212), SITE(68332))))) {
{
(void)({ const Value t103742 = x_53104; invoke(t103742, NM(35), SITE(68333), nullptr, uint32_t(0)); });
(void)({ const Value t103743 = x_53104; ({ const Value t103744[] = {Value(1.2), Value(2.2)}; invoke(t103743, NM(187), SITE(68334), t103744, uint32_t(2)); }); });
(void)({ const Value t103745 = x_53104; ({ const Value t103746[] = {a2_53097}; invoke(t103745, NM(279), SITE(68335), t103746, uint32_t(1)); }); });
(void)f7407(x_53104, kind3_53098, T6_53105, h4_53106, L5_53099, w_53100, o_53103);
(void)({ const Value t103747 = TX(4421); set(x_53104, NM(27), t103747, SITE(68336)); t103747; });
(void)({ const Value t103748 = x_53104; invoke(t103748, NM(204), SITE(68337), nullptr, uint32_t(0)); });
(void)({ const Value t103749 = x_53104; invoke(t103749, NM(40), SITE(68338), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103750 = x_53104; ({ const Value t103751[] = {a2_53097}; invoke(t103750, NM(279), SITE(68339), t103751, uint32_t(1)); }); });
if (truthy(get(o_53103, NM(470), SITE(68340)))) {
{
(void)({ const Value t103752 = x_53104; invoke(t103752, NM(35), SITE(68341), nullptr, uint32_t(0)); });
(void)({ const double t103753 = 0.22; set(x_53104, NM(30), Value(t103753), SITE(68342)); t103753; });
(void)({ const double t103754 = (num(w_53100) * 1.2); set(x_53104, NM(290), Value(t103754), SITE(68343)); t103754; });
(void)({ const Value t103755 = TX(225); set(x_53104, NM(303), t103755, SITE(68344)); t103755; });
(void)({ const Value t103756 = get(o_53103, NM(470), SITE(68345)); set(x_53104, NM(289), t103756, SITE(68346)); t103756; });
(void)f7407(x_53104, kind3_53098, T6_53105, h4_53106, L5_53099, w_53100, o_53103);
(void)({ const Value t103757 = x_53104; invoke(t103757, NM(291), SITE(68347), nullptr, uint32_t(0)); });
(void)({ const Value t103758 = x_53104; invoke(t103758, NM(40), SITE(68348), nullptr, uint32_t(0)); });
}
}
(void)f7407(x_53104, kind3_53098, T6_53105, h4_53106, L5_53099, w_53100, o_53103);
(void)({ const Value t103759 = c2_53101; set(x_53104, NM(27), t103759, SITE(68349)); t103759; });
(void)({ const Value t103760 = x_53104; invoke(t103760, NM(204), SITE(68350), nullptr, uint32_t(0)); });
(void)({ const Value t103761 = x_53104; invoke(t103761, NM(40), SITE(68351), nullptr, uint32_t(0)); });
return undefined;
}
// back 5136
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value p_53344 = c[0]; Value S44_53345 = c[1]; 
(void)({ const Value t104317 = p_53344; ({ const Value t104318[] = {Value(0.0), Value(0.0), Value(100.0), TX(6201)}; invoke(t104317, NM(349), SITE(68717), t104318, uint32_t(4)); }); });
(void)({ const Value t104319 = p_53344; ({ const Value t104320[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t104321 = p_53344; ({ const Value t104322[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5544), TX(5645), TX(5957)}; invoke(t104321, NM(335), SITE(68718), t104322, uint32_t(7)); }); })}; invoke(t104319, NM(349), SITE(68719), t104320, uint32_t(4)); }); });
{ double i_53346 = 0.0;
for (; (i_53346 < 4.0); (i_53346 = (i_53346 + 1.0))) {
(void)({ const Value t104324 = p_53344; ({ const Value t104325[] = {Value(0.0), Value((i_53346 * 0.4)), Value((96.0 - (i_53346 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53346 * 0.02))), TX(22)})}; invoke(t104324, NM(48), SITE(68720), t104325, uint32_t(5)); }); });
} }
(void)({ const Value t104326 = p_53344; ({ const Value t104327[] = {Value(0.0), Value(1.0), Value(87.5), TX(5527)}; invoke(t104326, NM(349), SITE(68721), t104327, uint32_t(4)); }); });
(void)({ const Value t104328 = p_53344; ({ const Value t104329[] = {Value(0.0), Value(1.0), Value(85.5), TX(6202), TX(6203)}; invoke(t104328, NM(930), SITE(68722), t104329, uint32_t(5)); }); });
(void)({ const Value t104330 = p_53344; ({ const Value t104331[] = {S44_53345, get(S44_53345, NM(24), SITE(68723)), get(S44_53345, NM(130), SITE(68724)), Value(81.5), Value(8.0), TX(6204)}; invoke(t104330, NM(1121), SITE(68725), t104331, uint32_t(6)); }); });
(void)({ const Value t104332 = p_53344; ({ const Value t104333[] = {S44_53345, Value(84.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6205), TX(6205), TX(6206)})})}; invoke(t104332, NM(2748), SITE(68726), t104333, uint32_t(3)); }); });
(void)({ const Value t104334 = p_53344; ({ const Value t104335[] = {S44_53345, Value(61.0), Value(12.5), TX(6205), made(SHAPE(1298), {({ Obj* t104336 = object(2); copyInto(t104336, G.WIDE_168); t104336->put(NM(174), Value(0.17)); Value{t104336}; }), TX(6207)})}; invoke(t104334, NM(2749), SITE(68727), t104335, uint32_t(5)); }); });
(void)({ const Value t104337 = p_53344; ({ const Value t104338[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6205), ({ const Value t104339[] = {Value(188.0)}; call(G.clk_137, undefined, t104339, uint32_t(1)); }), ({ const Value t104340[] = {Value(442.0)}; call(G.clk_137, undefined, t104340, uint32_t(1)); })}; invoke(t104337, NM(48), SITE(68728), t104338, uint32_t(7)); }); });
(void)({ const Value t104341 = p_53344; ({ const Value t104342[] = {TX(5532), Value(26.0), Value((-13.0)), Value(8.0), TX(6205), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104341, NM(440), SITE(68729), t104342, uint32_t(6)); }); });
(void)({ const Value t104343 = p_53344; ({ const Value t104344[] = {add(TX(5534), get(S44_53345, NM(2750), SITE(68730))), Value(26.0), Value((-3.0)), Value(7.0), TX(6205), made(SHAPE(1345), {TX(5979), Value(700.0), Value(26.0)})}; invoke(t104343, NM(440), SITE(68731), t104344, uint32_t(6)); }); });
if (!truthy(get(p_53344, NM(2349), SITE(68732)))) {
(void)({ const Value t104345 = p_53344; ({ const Value t104346[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6208), TX(6205), Value(1.6)}; invoke(t104345, NM(509), SITE(68733), t104346, uint32_t(5)); }); });
}
(void)({ const Value t104347 = p_53344; ({ const Value t104348[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6205), TX(6209)}; invoke(t104347, NM(154), SITE(68734), t104348, uint32_t(7)); }); });
return undefined;
}
// back 6059
Value w7526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53732 = c[0]; Value S44_53733 = c[1]; Value D11_53734 = c[2]; 
Value V5_53735 = ({ const Value t105712 = self; ({ const Value t105713[] = {D11_53734}; invoke(t105712, NM(806), SITE(69592), t105713, uint32_t(1)); }); }); Value W9_53736 = TX(6472);
(void)({ const Value t105714 = p_53732; ({ const Value t105715[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105716 = p_53732; ({ const Value t105717[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6473), TX(685), TX(5699)}; invoke(t105716, NM(335), SITE(69593), t105717, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t105714, NM(509), SITE(69594), t105715, uint32_t(5)); }); });
for (Walk t105718(listed({Value((-74.0)), Value(74.0)})); t105718.next();) { Value m3_53737 = t105718.now();
{
(void)({ const Value t105719 = p_53732; ({ const Value t105720[] = {m3_53737, Value(0.0), Value(70.0), TX(444)}; invoke(t105719, NM(349), SITE(69595), t105720, uint32_t(4)); }); });
(void)({ const Value t105721 = p_53732; ({ const Value t105722[] = {m3_53737, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105723 = p_53732; ({ const Value t105724[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6474), TX(5858)}; invoke(t105723, NM(335), SITE(69596), t105724, uint32_t(7)); }); })}; invoke(t105721, NM(48), SITE(69597), t105722, uint32_t(5)); }); });
(void)({ const Value t105725 = p_53732; ({ const Value t105726[] = {m3_53737, Value(0.0), Value(66.4), ({ const Value t105727 = p_53732; ({ const Value t105728[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5517), TX(408)}; invoke(t105727, NM(335), SITE(69598), t105728, uint32_t(6)); }); })}; invoke(t105725, NM(349), SITE(69599), t105726, uint32_t(4)); }); });
(void)({ const Value t105729 = p_53732; ({ const Value t105730[] = {m3_53737, Value(0.0), Value(62.0), TX(5519), TX(5623)}; invoke(t105729, NM(930), SITE(69600), t105730, uint32_t(5)); }); });
}
}
(void)({ const Value t105731 = p_53732; ({ const Value t105732[] = {S44_53733, get(S44_53733, NM(24), SITE(69601)), get(S44_53733, NM(130), SITE(69602)), Value(58.4), Value(3.0), TX(6475)}; invoke(t105731, NM(1121), SITE(69603), t105732, uint32_t(6)); }); });
(void)({ const Value t105733 = p_53732; ({ const Value t105734[] = {S44_53733, Value(60.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53736, TX(6476), TX(427)}), TX(6477)})}; invoke(t105733, NM(2748), SITE(69604), t105734, uint32_t(3)); }); });
(void)({ const Value t105735 = p_53732; ({ const Value t105736[] = {S44_53733, Value(43.0), Value(10.5), W9_53736, made(SHAPE(1298), {({ Obj* t105737 = object(2); copyInto(t105737, G.DIN_167); t105737->put(NM(174), Value(0.12)); Value{t105737}; }), TX(6478)})}; invoke(t105735, NM(2749), SITE(69605), t105736, uint32_t(5)); }); });
(void)({ const Value t105738 = p_53732; ({ const Value t105739[] = {add(TX(5584), get(S44_53733, NM(2750), SITE(69606))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1311), {Value(6.0), Value(44.0)})}; invoke(t105738, NM(440), SITE(69607), t105739, uint32_t(6)); }); });
(void)({ const Value t105740 = p_53732; ({ const Value t105741[] = {V5_53735, Value(60.0), made(SHAPE(1357), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53736, TX(6476), TX(427)})})}; invoke(t105740, NM(2748), SITE(69608), t105741, uint32_t(3)); }); });
(void)({ const Value t105742 = p_53732; ({ const Value t105743[] = {V5_53735, Value(41.6), Value(9.0), W9_53736, made(SHAPE(1313), {({ Obj* t105744 = object(2); copyInto(t105744, G.DIN_167); t105744->put(NM(174), Value(0.12)); Value{t105744}; })})}; invoke(t105742, NM(2749), SITE(69609), t105743, uint32_t(5)); }); });
(void)({ const Value t105745 = p_53732; ({ const Value t105746[] = {get(G.U_21, NM(126), SITE(69610)), Value(74.0), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1311), {Value(6.0), Value(40.0)})}; invoke(t105745, NM(440), SITE(69611), t105746, uint32_t(6)); }); });
for (Walk t105747(listed({Value((-74.0)), Value(74.0)})); t105747.next();) { Value m3_53738 = t105747.now();
{ double k_53739 = 0.0;
for (; (k_53739 <= 4.0); (k_53739 = (k_53739 + 1.0))) {
{
Value w_53740 = ({ const Value t105749[] = {Value((212.0 - (16.0 * k_53739)))}; call(G.clk_137, undefined, t105749, uint32_t(1)); }); double c2_53741 = std::cos(num(w_53740)); double s2_53742 = std::sin(num(w_53740));
(void)({ const Value t105750 = p_53732; ({ const Value t105751[] = {(({ double t105752 = k_53739; (t105752 == (less(m3_53738, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6477) : W9_53736), Value((truthy(Jmod(k_53739, 2.0)) ? 0.9 : 1.7)), add(m3_53738, Value((c2_53741 * 58.0))), Value((s2_53742 * 58.0)), add(m3_53738, Value((c2_53741 * (truthy(Jmod(k_53739, 2.0)) ? 54.6 : 52.6)))), Value((s2_53742 * (truthy(Jmod(k_53739, 2.0)) ? 54.6 : 52.6)))}; invoke(t105750, NM(49), SITE(69612), t105751, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105753 = p_53732; ({ const Value t105754[] = {TX(5494), Value((-74.0)), Value(46.0), Value(5.8), TX(6479), made(SHAPE(186), {Value(5.0)})}; invoke(t105753, NM(440), SITE(69613), t105754, uint32_t(6)); }); });
(void)({ const Value t105755 = p_53732; ({ const Value t105756[] = {TX(5491), Value(74.0), Value(46.0), Value(5.8), TX(6479), made(SHAPE(186), {Value(5.0)})}; invoke(t105755, NM(440), SITE(69614), t105756, uint32_t(6)); }); });
return undefined;
}
// bare 6971
Value w7628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t107023 = ({ const Value t107022 = get(G.EYE_113, NM(654), SITE(70471)); !truthy(t107022) ? t107022 : Value(!truthy(get(self, NM(34), SITE(70472)))); }); !truthy(t107023) ? t107023 : Value(less(global(NM(10), SITE(70473)), Value(520.0), 2)); });
}
// bed3 7427
Value w7666(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_54411 = c.fn->held_()[0]; const Value cx_54423 = c.fn->held_()[1]; const Value y_54425 = c.fn->held_()[2];  Value r4_54436 = c[0]; Value h4_54437 = c[1]; 
if ((!truthy(get(self, NM(1007), SITE(71287))) && !truthy(get(self, NM(294), SITE(71288))))) {
return undefined;
}
(void)({ const Value t107712 = TX(6715); set(x_54411, NM(27), t107712, SITE(71289)); t107712; });
(void)({ const Value t107713 = x_54411; invoke(t107713, NM(119), SITE(71290), nullptr, uint32_t(0)); });
if (truthy(get(x_54411, NM(1634), SITE(71291)))) { (void)({ const Value t107714 = x_54411; ({ const Value t107715[] = {Value((num(cx_54423) - num(r4_54436))), Value((num(y_54425) - num(h4_54437))), Value((num(r4_54436) * 2.0)), Value((num(h4_54437) * 2.0)), h4_54437}; invoke(t107714, NM(1634), SITE(71292), t107715, uint32_t(5)); }); });
 } else { (void)({ const Value t107716 = x_54411; ({ const Value t107717[] = {Value((num(cx_54423) - num(r4_54436))), Value((num(y_54425) - num(h4_54437))), Value((num(r4_54436) * 2.0)), Value((num(h4_54437) * 2.0))}; invoke(t107716, NM(120), SITE(71293), t107717, uint32_t(4)); }); });
 }
(void)({ const Value t107718 = x_54411; invoke(t107718, NM(204), SITE(71294), nullptr, uint32_t(0)); });
return undefined;
}
// TEMPS 7554
Value w7693(const Call& c) { (void)c;     Value p_54520 = c[0]; Value v_54521 = c[1]; Value x_54522 = c[2]; Value y_54523 = c[3]; Value w_54524 = c[4]; Value col_54525 = c[5]; Value dim15_54526 = c[6]; Value t107816 = c[7]; if (t107816.undef()) t107816 = Value(2.5); Value gap3_54527 = t107816; 
(void)({ const Value t107817 = listed({listed({TX(5976), Value(((num(get(v_54521, NM(777), SITE(71356))) - 40.0) / 90.0)), Value(less(get(v_54521, NM(777), SITE(71357)), Value(116.0), 1))}), listed({TX(5977), Value(((num(get(v_54521, NM(2544), SITE(71358))) - 40.0) / 110.0)), Value(less(get(v_54521, NM(2544), SITE(71359)), Value(135.0), 1))}), listed({TX(622), get(v_54521, NM(685), SITE(71360)), Value(less(get(v_54521, NM(685), SITE(71361)), Value(0.1), 0))})}); ({ const Value t107818[] = {Value(function(w7694, "", 2, {p_54520, x_54522, y_54523, gap3_54527, dim15_54526, w_54524, col_54525}, 2))}; invoke(t107817, NM(21), SITE(71362), t107818, uint32_t(1)); }); });
return undefined;
}
// core 8005
Value w7734(const Call& c) { Globals& G = *now_; (void)c;     Value i_54683 = c[0]; Value C7_54684 = c[1]; Value wide4_54685 = c[2]; 
Value D11_54686 = ({ const Value t108122[] = {i_54683, C7_54684}; call(G.chief_236, undefined, t108122, uint32_t(2)); }); Value l_54687 = ({ const Value t108126 = ({ const Value t108124 = ({ const Value t108123[] = {i_54683}; call(G.norm_225, undefined, t108123, uint32_t(1)); }); ({ const Value t108125[] = {Value(function(w7735, "", 1, {}, 2))}; invoke(t108124, NM(70), SITE(71611), t108125, uint32_t(1)); }); }); ({ const Value t108127[] = {Value(function(w7736, "", 1, {}, 2))}; invoke(t108126, NM(16), SITE(71612), t108127, uint32_t(1)); }); }); Value a2_54689 = f7737(l_54687, D11_54686);
return (less(Value(({ Value t108130 = element(a2_54689, 1.0); (num(t108130) - num(element(a2_54689, 0.0))); })), wide4_54685, 2) ? a2_54689 : f7737(({ const Value t108128 = l_54687; ({ const Value t108129[] = {Value(function(w7740, "", 1, {}, 2))}; invoke(t108128, NM(70), SITE(71613), t108129, uint32_t(1)); }); }), D11_54686));
}
// paint 8138
Value w7763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54781 = c[0]; const Value t108316 = c[1]; needObject(t108316); Value tone3_54782 = get(t108316, NM(372), SITE(71830)); Value t108317 = get(t108316, NM(470), SITE(71831)); if (t108317.undef()) t108317 = Value(0.0); Value glow4_54783 = t108317; Value t108318 = get(t108316, NM(220), SITE(71832)); if (t108318.undef()) t108318 = Value(1.0); Value on14_54784 = t108318; Value kc_54785 = get(t108316, NM(2789), SITE(71833)); Value k_54786 = get(t108316, NM(152), SITE(71834)); Value hid_54787 = get(t108316, NM(1876), SITE(71835)); 
Value p_54788 = get(self, NM(124), SITE(71836));
(void)({ const Value t108319 = x_54781; set(p_54788, NM(7), t108319, SITE(71837)); t108319; });
(void)({ const Value t108320 = k_54786; set(p_54788, NM(152), t108320, SITE(71838)); t108320; });
(void)({ const Value t108321 = kc_54785; set(p_54788, NM(2789), t108321, SITE(71839)); t108321; });
(void)({ const Value t108322 = self; invoke(t108322, NM(1087), SITE(71840), nullptr, uint32_t(0)); });
Value ink2_54790 = Value(function(w7766, "ink2", 3, {tone3_54782, glow4_54783}, 2));
(void)({ const Value t108323 = Value(array()); set(self, NM(1311), t108323, SITE(71841)); t108323; });
for (Walk t108324(get(self, NM(207), SITE(71842))); t108324.next();) { Value c2_54800 = t108324.now();
{
if (truthy(({ Value t108326; t108326 = ({ const Value t108327 = hid_54787; if (t108327.none()) goto L108325; ({ const Value t108328[] = {c2_54800}; call(t108327, undefined, t108328, uint32_t(1)); }); }); L108325: t108326; }))) {
continue;
}
if (truthy(get(c2_54800, NM(150), SITE(71843)))) {
{
(void)({ const Value t108332 = listed({f7766(({ const Value t108329 = get(c2_54800, NM(442), SITE(71844)); truthy(t108329) ? t108329 : TX(451); }), undefined, undefined, tone3_54782, glow4_54783), ({ Value t108331 = ({ const Value t108330 = get(c2_54800, NM(602), SITE(71845)); truthy(t108330) ? t108330 : TX(451); }); f7766(t108331, get(c2_54800, NM(602), SITE(71846)), undefined, tone3_54782, glow4_54783); })}); set(c2_54800, NM(1288), t108332, SITE(71847)); t108332; });
continue;
}
}
const Value t108333 = c2_54800; needObject(t108333); Value X_54801 = get(t108333, NM(7), SITE(71848)); Value Y_54802 = get(t108333, NM(485), SITE(71849)); Value r4_54803 = get(t108333, NM(61), SITE(71850)); Value I2_54804 = ({ const Value t108335 = ({ Value t108334 = get(c2_54800, NM(190), SITE(71851)); f7766(t108334, get(c2_54800, NM(126), SITE(71852)), undefined, tone3_54782, glow4_54783); }); set(c2_54800, NM(1302), t108335, SITE(71853)); t108335; }); Value N8_54805 = ({ const Value t108336 = get(c2_54800, NM(126), SITE(71854)); truthy(t108336) ? t108336 : (truthy(get(c2_54800, NM(2795), SITE(71856))) ? null : get(c2_54800, NM(190), SITE(71855))); }); Value F6_54806 = get(c2_54800, NM(2795), SITE(71857));
(void)({ const Value t108340 = listed({({ Value t108338 = get(c2_54800, NM(2796), SITE(71858)); f7766(t108338, (truthy(glow4_54783) ? ({ const Value t108337 = get(c2_54800, NM(2797), SITE(71859)); truthy(t108337) ? t108337 : get(c2_54800, NM(2796), SITE(71860)); }) : null), undefined, tone3_54782, glow4_54783); }), f7766((truthy(({ const Value t108339 = get(c2_54800, NM(2795), SITE(71861)); truthy(t108339) ? t108339 : Value(equal(get(c2_54800, NM(2796), SITE(71862)), TX(5773))); })) ? TX(685) : TX(4430)), undefined, undefined, tone3_54782, glow4_54783), I2_54804}); set(c2_54800, NM(1288), t108340, SITE(71863)); t108340; });
Value face7_54807 = Value(function(w7767, "face7", 2, {x_54781, X_54801, Y_54802, r4_54803, ink2_54790, F6_54806, tone3_54782, glow4_54783}, 2));
if (equal(get(c2_54800, NM(152), SITE(71864)), TX(6760))) {
{
if (truthy(get(c2_54800, NM(228), SITE(71865)))) {
(void)({ const Value t108342 = (less(glow4_54783, Value(0.02), 1) ? ({ Value t108341 = element(get(c2_54800, NM(228), SITE(71866)), 0.0); f7766(t108341, element(get(c2_54800, NM(228), SITE(71867)), 1.0), undefined, tone3_54782, glow4_54783); }) : Value(0.0)); set(c2_54800, NM(158), t108342, SITE(71868)); t108342; });
}
if (!equal(get(c2_54800, NM(602), SITE(71869)), Value(0.0))) {
{
(void)({ const Value t108343 = p_54788; ({ const Value t108344[] = {Value((num(X_54801) - (num(get(c2_54800, NM(4), SITE(71870))) / 2.0))), Value((num(Y_54802) - (num(get(c2_54800, NM(140), SITE(71871))) / 2.0))), get(c2_54800, NM(4), SITE(71872)), get(c2_54800, NM(140), SITE(71873)), Value(0.5), (truthy(get(c2_54800, NM(602), SITE(71878))) ? (truthy(on14_54784) ? ({ Value t108346 = get(c2_54800, NM(602), SITE(71874)); f7766(t108346, ({ const Value t108345 = get(c2_54800, NM(2798), SITE(71875)); truthy(t108345) ? t108345 : get(c2_54800, NM(602), SITE(71876)); }), undefined, tone3_54782, glow4_54783); }) : f7766(get(c2_54800, NM(442), SITE(71877)), undefined, undefined, tone3_54782, glow4_54783)) : f7766(TX(6231), undefined, undefined, tone3_54782, glow4_54783))}; invoke(t108343, NM(488), SITE(71879), t108344, uint32_t(6)); }); });
(void)({ Value t108348 = get(p_54788, NM(7), SITE(71880)); ({ const Value t108347 = f7766(TX(6762), undefined, undefined, tone3_54782, glow4_54783); set(t108348, NM(289), t108347, SITE(71881)); t108347; }); });
(void)({ const double t108349 = 0.15; set(get(p_54788, NM(7), SITE(71882)), NM(290), Value(t108349), SITE(71883)); t108349; });
(void)({ const Value t108350 = get(p_54788, NM(7), SITE(71884)); invoke(t108350, NM(291), SITE(71885), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54800, NM(152), SITE(71886)), TX(6761))) {
{
(void)({ const Value t108351 = self; ({ const Value t108352[] = {p_54788, c2_54800, ink2_54790, on14_54784}; invoke(t108351, NM(2772), SITE(71887), t108352, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54800, NM(488), SITE(71888)))) {
{
(void)({ const Value t108353 = p_54788; ({ const Value t108354[] = {Value((num(X_54801) - (num(element(get(c2_54800, NM(488), SITE(71889)), 0.0)) / 2.0))), Value((num(Y_54802) - (num(element(get(c2_54800, NM(488), SITE(71890)), 1.0)) / 2.0))), element(get(c2_54800, NM(488), SITE(71891)), 0.0), element(get(c2_54800, NM(488), SITE(71892)), 1.0), Value(0.5), ({ Value t108358 = element(get(c2_54800, NM(186), SITE(71893)), 1.0); f7766(t108358, ({ Value t108356; t108356 = ({ const Value t108357 = F6_54806; if (t108357.none()) goto L108355; element(t108357, 1.0); }); L108355: t108356; }), undefined, tone3_54782, glow4_54783); })}; invoke(t108353, NM(488), SITE(71894), t108354, uint32_t(6)); }); });
(void)({ const Value t108359 = f7766(TX(5915), undefined, undefined, tone3_54782, glow4_54783); set(x_54781, NM(289), t108359, SITE(71895)); t108359; });
(void)({ const double t108360 = 0.15; set(x_54781, NM(290), Value(t108360), SITE(71896)); t108360; });
(void)({ const Value t108361 = x_54781; invoke(t108361, NM(291), SITE(71897), nullptr, uint32_t(0)); });
(void)({ const Value t108362 = x_54781; invoke(t108362, NM(35), SITE(71898), nullptr, uint32_t(0)); });
(void)({ const Value t108363 = p_54788; ({ const Value t108364[] = {listed({Value((num(X_54801) - (num(element(get(c2_54800, NM(488), SITE(71899)), 0.0)) / 2.0))), Value((num(Y_54802) - (num(element(get(c2_54800, NM(488), SITE(71900)), 1.0)) / 2.0))), add(X_54801, Value((num(element(get(c2_54800, NM(488), SITE(71901)), 0.0)) / 2.0))), Value((num(Y_54802) - (num(element(get(c2_54800, NM(488), SITE(71902)), 1.0)) / 2.0))), add(X_54801, Value((num(element(get(c2_54800, NM(488), SITE(71903)), 0.0)) / 2.0))), add(Y_54802, Value((num(element(get(c2_54800, NM(488), SITE(71904)), 1.0)) / 2.0))), Value((num(X_54801) - (num(element(get(c2_54800, NM(488), SITE(71905)), 0.0)) / 2.0))), add(Y_54802, Value((num(element(get(c2_54800, NM(488), SITE(71906)), 1.0)) / 2.0)))})}; invoke(t108363, NM(314), SITE(71907), t108364, uint32_t(1)); }); });
(void)({ const Value t108365 = x_54781; invoke(t108365, NM(121), SITE(71908), nullptr, uint32_t(0)); });
(void)({ const Value t108366 = self; ({ const Value t108367[] = {p_54788, c2_54800, ink2_54790}; invoke(t108366, NM(188), SITE(71909), t108367, uint32_t(3)); }); });
(void)({ const Value t108368 = x_54781; invoke(t108368, NM(40), SITE(71910), nullptr, uint32_t(0)); });
if (((num(kc_54785) * num(element(get(c2_54800, NM(488), SITE(71911)), 1.0))) > 15.0)) {
(void)({ const Value t108369 = self; ({ const Value t108370[] = {p_54788, c2_54800, ink2_54790}; invoke(t108369, NM(713), SITE(71912), t108370, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54800, NM(294), SITE(71913))) && !truthy(get(c2_54800, NM(775), SITE(71914))))) {
{
if (equal(get(c2_54800, NM(68), SITE(71915)), TX(116))) {
{
Value g_54811 = ({ const Value t108371 = x_54781; ({ const Value t108372[] = {Value((num(X_54801) - (num(r4_54803) * 0.6))), Value((num(Y_54802) - num(r4_54803))), add(X_54801, Value((num(r4_54803) * 0.6))), add(Y_54802, r4_54803)}; invoke(t108371, NM(301), SITE(71916), t108372, uint32_t(4)); }); });
(void)({ const Value t108373 = listed({listed({Value(0.0), TX(6763)}), listed({Value(0.24), TX(5857)}), listed({Value(0.45), TX(5924)}), listed({Value(0.6), TX(6352)}), listed({Value(0.8), TX(6764)}), listed({Value(1.0), TX(6765)})}); ({ const Value t108374[] = {Value(function(w7768, "", 1, {g_54811, ink2_54790, tone3_54782, glow4_54783}, 2))}; invoke(t108373, NM(21), SITE(71917), t108374, uint32_t(1)); }); });
(void)({ const Value t108375 = p_54788; ({ const Value t108376[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.12)), g_54811}; invoke(t108375, NM(349), SITE(71918), t108376, uint32_t(4)); }); });
(void)({ const Value t108377 = p_54788; ({ const Value t108378[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.02)), f7766(TX(5544), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108377, NM(349), SITE(71919), t108378, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54800, NM(68), SITE(71920)), TX(128)) || equal(get(c2_54800, NM(68), SITE(71921)), TX(6766)))) {
{
Value g_54814 = ({ const Value t108379 = x_54781; ({ const Value t108380[] = {X_54801, Value((num(Y_54802) - num(r4_54803))), X_54801, add(Y_54802, r4_54803)}; invoke(t108379, NM(301), SITE(71922), t108380, uint32_t(4)); }); });
(void)({ const Value t108381 = listed({listed({Value(0.0), TX(6767)}), listed({Value(0.5), TX(5524)}), listed({Value(1.0), TX(6768)})}); ({ const Value t108382[] = {Value(function(w7769, "", 1, {g_54814, ink2_54790, tone3_54782, glow4_54783}, 2))}; invoke(t108381, NM(21), SITE(71923), t108382, uint32_t(1)); }); });
(void)({ const Value t108383 = p_54788; ({ const Value t108384[] = {X_54801, Y_54802, Value((num(r4_54803) * (equal(get(c2_54800, NM(68), SITE(71924)), TX(6766)) ? 1.045 : 1.07))), g_54814}; invoke(t108383, NM(349), SITE(71925), t108384, uint32_t(4)); }); });
(void)({ const Value t108385 = p_54788; ({ const Value t108386[] = {X_54801, Y_54802, Value((num(r4_54803) * 0.995)), f7766(TX(5527), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108385, NM(349), SITE(71926), t108386, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54800, NM(68), SITE(71927)), TX(70))) {
{
(void)({ const Value t108387 = p_54788; ({ const Value t108388[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.06)), f7766(TX(5527), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108387, NM(349), SITE(71928), t108388, uint32_t(4)); }); });
(void)({ const Value t108389 = p_54788; ({ const Value t108390[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.045)), Value((num(r4_54803) * 0.025)), f7766(TX(5721), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108389, NM(48), SITE(71929), t108390, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54800, NM(68), SITE(71930)), TX(6769))) {
{
(void)({ const Value t108391 = p_54788; ({ const Value t108392[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.05)), f7766(TX(5527), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108391, NM(349), SITE(71931), t108392, uint32_t(4)); }); });
(void)({ const Value t108393 = p_54788; ({ const Value t108394[] = {X_54801, Y_54802, Value((num(r4_54803) * 1.03)), Value(({ double t108395 = (num(r4_54803) * 0.03); Jmax(t108395, (0.8 / num(kc_54785))); })), f7766(TX(6770), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108393, NM(48), SITE(71932), t108394, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t108396 = p_54788; ({ const Value t108397[] = {X_54801, Y_54802, r4_54803, ({ Arr* t108398 = array(1); spread(t108398, get(c2_54800, NM(186), SITE(71933))); const Value t108398r = call(face7_54807, undefined, t108398->a, uint32_t(t108398->n)); keep(t108398); t108398r; })}; invoke(t108396, NM(349), SITE(71934), t108397, uint32_t(4)); }); });
if (equal(get(c2_54800, NM(68), SITE(71935)), TX(969))) {
(void)({ const Value t108399 = p_54788; ({ const Value t108400[] = {X_54801, Y_54802, r4_54803, Value(Jmax(0.14, (0.7 / num(kc_54785)))), f7766(TX(6771), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108399, NM(48), SITE(71936), t108400, uint32_t(5)); }); });
}
if (truthy(get(c2_54800, NM(295), SITE(71937)))) {
{
(void)({ const Value t108401 = x_54781; invoke(t108401, NM(35), SITE(71938), nullptr, uint32_t(0)); });
(void)({ const Value t108402 = x_54781; invoke(t108402, NM(119), SITE(71939), nullptr, uint32_t(0)); });
(void)({ const Value t108403 = x_54781; ({ const Value t108404[] = {X_54801, Y_54802, Value((num(r4_54803) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t108403, NM(275), SITE(71940), t108404, uint32_t(5)); }); });
(void)({ const Value t108405 = x_54781; invoke(t108405, NM(121), SITE(71941), nullptr, uint32_t(0)); });
(void)({ const Value t108406 = p_54788; ({ const Value t108407[] = {Value((num(X_54801) - num(r4_54803))), add(Y_54802, Value((num(r4_54803) * 0.25))), Value((2.0 * num(r4_54803))), r4_54803, f7766(get(c2_54800, NM(295), SITE(71942)), undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108406, NM(120), SITE(71943), t108407, uint32_t(5)); }); });
(void)({ const Value t108408 = x_54781; invoke(t108408, NM(40), SITE(71944), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54800, NM(152), SITE(71945)), TX(5439))) {
{
{ double i_54818 = 0.0;
for (; (i_54818 < 12.0); (i_54818 = (i_54818 + 1.0))) {
{
double a2_54819 = (({ double t108410 = i_54818; (t108410 * G.TAU3_187); }) / 12.0); double C7_54820 = std::cos(a2_54819); double s2_54821 = std::sin(a2_54819); double w_54822 = ({ double t108411 = (num(r4_54803) * (truthy(Jmod(i_54818, 3.0)) ? 0.035 : 0.06)); Jmax(t108411, (0.7 / num(kc_54785))); });
(void)({ const Value t108412 = p_54788; ({ const Value t108413[] = {I2_54804, Value(w_54822), add(X_54801, Value(((C7_54820 * num(r4_54803)) * 0.92))), add(Y_54802, Value(((s2_54821 * num(r4_54803)) * 0.92))), add(X_54801, Value(({ double t108414 = (C7_54820 * num(r4_54803)); (t108414 * (truthy(Jmod(i_54818, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54802, Value(({ double t108415 = (s2_54821 * num(r4_54803)); (t108415 * (truthy(Jmod(i_54818, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t108412, NM(49), SITE(71946), t108413, uint32_t(6)); }); });
}
} }
double h4_54817 = (5.2 / num(kc_54785));
if ((h4_54817 < (num(r4_54803) * 0.34))) {
for (Walk t108416(listed({listed({TX(6772), Value((-90.0))}), listed({TX(6773), Value(0.0)}), listed({TX(5511), Value(90.0)}), listed({TX(14), Value(180.0)})})); t108416.next();) { const Value t108417 = listOf(t108416.now()); Value s2_54823 = element(t108417, 0.0); Value a2_54824 = element(t108417, 1.0);
(void)({ const Value t108418 = self; ({ const Value t108419[] = {p_54788, s2_54823, add(X_54801, Value(({ double t108420 = std::cos(((num(a2_54824) * M_PI) / 180.0)); (t108420 * ((num(r4_54803) * 0.7) - (h4_54817 * 0.55))); }))), add(Y_54802, Value(({ double t108421 = std::sin(((num(a2_54824) * M_PI) / 180.0)); (t108421 * ((num(r4_54803) * 0.7) - (h4_54817 * 0.55))); }))), Value(h4_54817), I2_54804, get(c2_54800, NM(268), SITE(71947))}; invoke(t108418, NM(1901), SITE(71948), t108419, uint32_t(7)); }); });
}
}
(void)({ const Value t108422 = self; ({ const Value t108423[] = {x_54781, c2_54800}; invoke(t108422, NM(693), SITE(71949), t108423, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54800, NM(152), SITE(71950)), TX(1109))) {
continue;
}
if (truthy(get(c2_54800, NM(2191), SITE(71951)))) {
(void)({ const Value t108424 = self; ({ const Value t108425[] = {p_54788, c2_54800, ink2_54790, on14_54784}; invoke(t108424, NM(2306), SITE(71952), t108425, uint32_t(4)); }); });
} else {
{
(void)({ const Value t108426 = self; ({ const Value t108427[] = {p_54788, c2_54800, ink2_54790}; invoke(t108426, NM(188), SITE(71953), t108427, uint32_t(3)); }); });
(void)({ const Value t108428 = self; ({ const Value t108429[] = {p_54788, c2_54800, ink2_54790}; invoke(t108428, NM(713), SITE(71954), t108429, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54800, NM(294), SITE(71955))) && !truthy(get(c2_54800, NM(775), SITE(71956)))) && !equal(get(c2_54800, NM(68), SITE(71957)), TX(969)))) {
(void)({ const Value t108430 = self; ({ const Value t108431[] = {x_54781, c2_54800}; invoke(t108430, NM(693), SITE(71958), t108431, uint32_t(2)); }); });
}
}
}
return undefined;
}
// reel 8565
Value w7801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55067 = c[0]; Value c2_55068 = c[1]; 
Value q2_55069 = get(c2_55068, NM(2799), SITE(72528)); Value s2_55070 = ({ const Value t109049 = Value(toStr(Value(Jmod(std::floor((({ Value t109048 = get(self, NM(762), SITE(72529)); (num(t109048) * num(get(G.U_21, NM(152), SITE(72530)))); }) * 10.0)), 10000.0)))); ({ const Value t109050[] = {Value(4.0), TX(10)}; invoke(t109049, NM(1203), SITE(72531), t109050, uint32_t(2)); }); }); double w_55071 = (num(get(q2_55069, NM(140), SITE(72532))) * 0.92); double X_55072 = (num(get(c2_55068, NM(7), SITE(72533))) - (w_55071 * 2.0));
(void)({ const Value t109051 = p_55067; ({ const Value t109052[] = {Value((X_55072 - (w_55071 * 0.12))), Value(({ Value t109053 = get(q2_55069, NM(8), SITE(72534)); (num(t109053) - (num(get(q2_55069, NM(140), SITE(72535))) * 0.72)); })), Value((w_55071 * 4.24)), Value((num(get(q2_55069, NM(140), SITE(72536))) * 1.44)), element(get(q2_55069, NM(178), SITE(72537)), 0.0)}; invoke(t109051, NM(120), SITE(72538), t109052, uint32_t(5)); }); });
(void)({ const Value t109054 = p_55067; ({ const Value t109055[] = {Value((X_55072 + (w_55071 * 3.0))), Value(({ Value t109056 = get(q2_55069, NM(8), SITE(72539)); (num(t109056) - (num(get(q2_55069, NM(140), SITE(72540))) * 0.72)); })), Value((w_55071 * 1.1)), Value((num(get(q2_55069, NM(140), SITE(72541))) * 1.44)), element(get(q2_55069, NM(178), SITE(72542)), 2.0)}; invoke(t109054, NM(120), SITE(72543), t109055, uint32_t(5)); }); });
{ double i_55073 = 0.0;
for (; (i_55073 < 4.0); (i_55073 = (i_55073 + 1.0))) {
(void)({ const Value t109058 = p_55067; ({ const Value t109059[] = {element(s2_55070, i_55073), Value((X_55072 + (w_55071 * (i_55073 + 0.5)))), get(q2_55069, NM(8), SITE(72544)), get(q2_55069, NM(140), SITE(72545)), element(get(q2_55069, NM(178), SITE(72546)), 1.0), G.DIN2_199}; invoke(t109058, NM(2681), SITE(72547), t109059, uint32_t(6)); }); });
} }
return undefined;
}
// stop 8723
Value w7832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72739)))) {
return undefined;
}
Value t_55118 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_55119 = (num(t_55118) - num(get(self, NM(1246), SITE(72740))));
(void)({ const Value t109261 = get(self, NM(459), SITE(72741)); ({ const Value t109262[] = {Value(own9_55119)}; invoke(t109261, NM(2), SITE(72742), t109262, uint32_t(1)); }); });
for (Keys t109263(get(self, NM(124), SITE(72743))); t109263.next();) { Value k_55122 = t109263.now();
{
Value e_55123 = ({ const Value t109265 = get(self, NM(815), SITE(72744)); const Value t109266 = k_55122; Value t109264 = element(t109265, t109266); if (!truthy(t109264)) { t109264 = listed({Value(0.0), Value(0.0)}); put(t109265, t109266, t109264); } t109264; });
(void)({ const Value t109267 = e_55123; const Value t109268 = Value(0.0); const Value t109269 = element(t109267, t109268); const Value t109270 = add(t109269, element(get(self, NM(124), SITE(72745)), k_55122)); put(t109267, t109268, t109270); t109270; });
(void)({ const double t109272 = ({ Value t109271 = element(e_55123, 1.0); Jmax(num(t109271), num(element(get(self, NM(124), SITE(72746)), k_55122))); }); put(e_55123, Value(1.0), Value(t109272)); t109272; });
}
}
double up6_55120 = 0.0; Value sh4_55121 = Value(0.0);
{ try {
const Value t109275 = ({ const Value t109274 = self; invoke(t109274, NM(2818), SITE(72747), nullptr, uint32_t(0)); }); needObject(t109275); Value F6_55124 = get(t109275, NM(514), SITE(72748)); Value A3_55125 = get(t109275, NM(1510), SITE(72749)); Value ride6_55126 = get(t109275, NM(1603), SITE(72750)); Value chip3_55127 = (truthy(({ const Value t109282 = ({ Value t109280; t109280 = ({ const Value t109281 = ride6_55126; if (t109281.none()) goto L109279; get(t109281, NM(2642), SITE(72753)); }); L109279: t109280; }); !truthy(t109282) ? t109282 : A3_55125; })) ? get(A3_55125, NM(537), SITE(72751)) : (truthy(({ Value t109277; t109277 = ({ const Value t109278 = F6_55124; if (t109278.none()) goto L109276; get(t109278, NM(2428), SITE(72752)); }); L109276: t109277; })) ? F6_55124 : null));
if (truthy(F6_55124)) {
{
(void)(up6_55120 = ({ Value t109284 = get(get(F6_55124, NM(2844), SITE(72754)), NM(145), SITE(72755)); (num(t109284) - num(({ const Value t109283 = get(self, NM(2845), SITE(72756)); truthy(t109283) ? t109283 : Value(0.0); }))); }));
(void)({ const Value t109285 = get(get(F6_55124, NM(2844), SITE(72757)), NM(145), SITE(72758)); set(self, NM(2845), t109285, SITE(72759)); t109285; });
(void)(sh4_55121 = ({ const Value t109289 = ({ Value t109287; t109287 = ({ const Value t109288 = get(F6_55124, NM(2428), SITE(72760)); if (t109288.none()) goto L109286; get(t109288, NM(2846), SITE(72761)); }); L109286: t109287; }); truthy(t109289) ? t109289 : Value(0.0); }));
}
}
if (truthy(({ const Value t109291 = ({ const Value t109290 = ride6_55126; !truthy(t109290) ? t109290 : Value(less(get(ride6_55126, NM(152), SITE(72762)), Value(1.0), 3)); }); !truthy(t109291) ? t109291 : Value(!truthy(get(ride6_55126, NM(2261), SITE(72763)))); }))) {
{
if ((({ const Value t109292 = self; const Value t109294 = get(t109292, NM(1576), SITE(72764)); const double t109295 = (num(t109294) + 1.0); set(t109292, NM(1576), Value(t109295), SITE(72765)); t109295; }) == 4.0)) {
(void)({ const Value t109296 = self; ({ const Value t109297[] = {TX(3233), made(SHAPE(1401), {(truthy(({ Value t109299; t109299 = ({ const Value t109300 = A3_55125; if (t109300.none()) goto L109298; get(t109300, NM(173), SITE(72777)); }); L109298: t109299; })) ? listed({get(get(get(A3_55125, NM(173), SITE(72766)), NM(450), SITE(72767)), NM(111), SITE(72768)), get(get(get(A3_55125, NM(173), SITE(72769)), NM(53), SITE(72770)), NM(111), SITE(72771)), lengthOf(get(get(A3_55125, NM(173), SITE(72772)), NM(779), SITE(72773)), SITE(72774)), get(get(A3_55125, NM(173), SITE(72775)), NM(1974), SITE(72776))}) : Value(0.0)), get(ride6_55126, NM(2373), SITE(72778))})}; invoke(t109296, NM(2255), SITE(72779), t109297, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1576), SITE(72780)))) {
{
if (less(get(self, NM(1576), SITE(72781)), Value(3.0), 1)) {
(void)({ const Value t109301 = self; ({ const Value t109302[] = {TX(272), made(SHAPE(1402), {get(self, NM(1576), SITE(72782))})}; invoke(t109301, NM(2255), SITE(72783), t109302, uint32_t(2)); }); });
}
(void)({ const double t109303 = 0.0; set(self, NM(1576), Value(t109303), SITE(72784)); t109303; });
}
}
}
Value g_55128 = ({ Value t109305; t109305 = ({ const Value t109306 = chip3_55127; if (t109306.none()) goto L109304; get(t109306, NM(127), SITE(72785)); }); L109304: t109305; });
if (truthy(({ const Value t109311 = ({ Value t109308; t109308 = ({ const Value t109309 = g_55128; if (t109309.none()) goto L109307; get(t109309, NM(2848), SITE(72786)); }); L109307: t109308; }); !truthy(t109311) ? t109311 : Value(!truthy(({ const Value t109310 = g_55128; invoke(t109310, NM(2849), SITE(72787), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_55129 = ({ const Value t109312 = g_55128; ({ const Value t109313[] = {get(g_55128, NM(2850), SITE(72788)), Value(0.0)}; invoke(t109312, NM(2848), SITE(72789), t109313, uint32_t(2)); }); });
(void)({ const Value t109314 = g_55128; invoke(t109314, NM(2851), SITE(72790), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(984), SITE(72791))) && ((num(t_55118) - num(({ const Value t109315 = get(self, NM(2852), SITE(72792)); truthy(t109315) ? t109315 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_55130 = box();
(void)({ const bool t109316 = true; set(self, NM(984), Value(t109316), SITE(72793)); t109316; });
(void)({ const Value t109317 = t_55118; set(self, NM(2852), t109317, SITE(72794)); t109317; });
look7_55130->v = Value(function(w7833, "look7", 0, {g_55128, s2_55129, t_55118, Value(reinterpret_cast<uint64_t>(look7_55130), 0), self}, 2));
(void)({ const Value t109318[] = {look7_55130->v, Value(1.0)}; call(global(NM(223), SITE(72795)), undefined, t109318, uint32_t(2)); });
}
} else {
(void)({ const Value t109319 = made(SHAPE(1403), {g_55128, s2_55129}); set(self, NM(2838), t109319, SITE(72796)); t109319; });
}
}
}
}
 catch (Thrown& t109273) { (void)t109273; 
} }
(void)({ const Value t109320 = self; const Value t109322 = get(t109320, NM(145), SITE(72797)); const Value t109323 = add(t109322, Value(up6_55120)); set(t109320, NM(145), t109323, SITE(72798)); t109323; });
(void)({ const Value t109324 = self; const Value t109326 = get(t109324, NM(2810), SITE(72799)); const Value t109327 = add(t109326, sh4_55121); set(t109324, NM(2810), t109327, SITE(72800)); t109327; });
(void)({ const Value t109340 = ({ const Value t109338 = ({ Arr* t109328 = array(4); t109328->push(Value(Jround(own9_55119))); spread(t109328, ({ const Value t109335 = ({ const Value t109333 = ({ const Value t109331 = ({ const Value t109329 = global(NM(50), SITE(72801)); ({ const Value t109330[] = {get(self, NM(124), SITE(72802))}; invoke(t109329, NM(71), SITE(72803), t109330, uint32_t(1)); }); }); ({ const Value t109332[] = {Value(function(w7834, "", 2, {}, 2))}; invoke(t109331, NM(78), SITE(72804), t109332, uint32_t(1)); }); }); ({ const Value t109334[] = {Value(0.0), Value(2.0)}; invoke(t109333, NM(74), SITE(72805), t109334, uint32_t(2)); }); }); ({ const Value t109336[] = {Value(function(w7835, "", 1, {}, 2))}; invoke(t109335, NM(16), SITE(72806), t109336, uint32_t(1)); }); })); t109328->push(((up6_55120 > 0.0) ? add(TX(286), ({ const Value t109337[] = {Value((up6_55120 / 1000000.0))}; call(G.r1_244, undefined, t109337, uint32_t(1)); })) : TX(2))); t109328->push((truthy(sh4_55121) ? add(TX(6820), sh4_55121) : TX(2))); Value{t109328}; }); ({ const Value t109339[] = {Value(function(w7836, "", 1, {}, 2))}; invoke(t109338, NM(70), SITE(72807), t109339, uint32_t(1)); }); }); set(self, NM(1313), t109340, SITE(72808)); t109340; });
if (({ double t109341 = (num(t_55118) - num(get(self, NM(123), SITE(72809)))); (t109341 > G.EVERY_240); })) {
{
(void)({ const Value t109342 = self; invoke(t109342, NM(49), SITE(72810), nullptr, uint32_t(0)); });
(void)({ const Value t109343 = self; invoke(t109343, NM(2539), SITE(72811), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1322), SITE(72812)))) {
(void)({ const Value t109344 = self; invoke(t109344, NM(2539), SITE(72813), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8799
Value w7839(const Call& c) { (void)c;     Value v_55152 = c[0]; 
return Value(less(v_55152, Value(21.5), 1));
}
// function 8825
Value w7847(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109451 = false; set(self, NM(1141), Value(t109451), SITE(72930)); t109451; });
return undefined;
}
// tick 8853
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55171 = c[0]; 
if (((equal(get(self, NM(174), SITE(72950)), null) || ((num(ts_55171) - num(get(self, NM(1294), SITE(72951)))) > 250.0)) || less(ts_55171, get(self, NM(1294), SITE(72952)), 0))) {
{
(void)({ const double t109469 = ((equal(get(self, NM(174), SITE(72954)), null) || less(ts_55171, get(self, NM(1294), SITE(72955)), 0)) ? 0.0 : (num(ts_55171) - num(get(self, NM(1294), SITE(72953))))); set(self, NM(2649), Value(t109469), SITE(72956)); t109469; });
(void)({ const Value t109471 = ({ const Value t109470 = ts_55171; set(self, NM(1294), t109470, SITE(72957)); t109470; }); set(self, NM(174), t109471, SITE(72958)); t109471; });
return get(self, NM(174), SITE(72959));
}
}
double d_55172 = (num(ts_55171) - num(get(self, NM(1294), SITE(72960))));
(void)({ const Value t109472 = ts_55171; set(self, NM(1294), t109472, SITE(72961)); t109472; });
Value P15_55173 = get(self, NM(892), SITE(72962));
if (!truthy(P15_55173)) {
{
(void)(P15_55173 = ({ const Value t109475 = ({ const Value t109473 = self; ({ const Value t109474[] = {Value(d_55172)}; invoke(t109473, NM(2112), SITE(72963), t109474, uint32_t(1)); }); }); set(self, NM(892), t109475, SITE(72964)); t109475; }));
if (!truthy(P15_55173)) {
{
double to3_55177 = Jmax(num(ts_55171), num(get(self, NM(174), SITE(72965))));
(void)({ const double t109476 = (to3_55177 - num(get(self, NM(174), SITE(72966)))); set(self, NM(2649), Value(t109476), SITE(72967)); t109476; });
return Value(({ const double t109477 = to3_55177; set(self, NM(174), Value(t109477), SITE(72968)); t109477; }));
}
}
}
}
double n3_55174 = Jround((d_55172 / num(P15_55173)));
if (((n3_55174 < 1.0) || ({ double t109479 = std::fabs((d_55172 - ({ double t109478 = n3_55174; (t109478 * num(P15_55173)); }))); (t109479 > ((0.22 * num(P15_55173)) + 0.6)); }))) {
{
({ const Value t109480 = self; const Value t109482 = get(t109480, NM(819), SITE(72969)); const double t109483 = (num(t109482) + 1.0); set(t109480, NM(819), Value(t109483), SITE(72970)); t109483; });
if (less(get(self, NM(819), SITE(72971)), Value(6.0), 1)) {
{
(void)({ const double t109484 = 0.0; set(self, NM(892), Value(t109484), SITE(72972)); t109484; });
(void)({ const Value t109485 = Value(array()); set(self, NM(177), t109485, SITE(72973)); t109485; });
(void)({ const double t109486 = 0.0; set(self, NM(819), Value(t109486), SITE(72974)); t109486; });
}
}
(void)(n3_55174 = Jmax(1.0, n3_55174));
}
} else {
{
(void)({ const double t109487 = Jmax(0.0, (num(get(self, NM(819), SITE(72975))) - 0.5)); set(self, NM(819), Value(t109487), SITE(72976)); t109487; });
(void)({ const Value t109488 = self; const Value t109490 = get(t109488, NM(892), SITE(72977)); const Value t109491 = add(t109490, Value(({ double t109493 = (({ double t109492 = (d_55172 / n3_55174); (t109492 - num(P15_55173)); }) * 0.03); (t109493 / n3_55174); }))); set(t109488, NM(892), t109491, SITE(72978)); t109491; });
}
}
Value to2_55175 = ({ Value t109495 = get(self, NM(174), SITE(72979)); add(t109495, Value(({ double t109494 = n3_55174; (t109494 * num(P15_55173)); }))); }); double e_55176 = (num(ts_55171) - num(to2_55175));
if ((std::fabs(e_55176) > Jmax(6.0, (0.8 * num(P15_55173))))) {
(void)(to2_55175 = ts_55171);
} else {
(void)(to2_55175 = add(to2_55175, Value((e_55176 * 0.06))));
}
(void)({ const double t109497 = Jmax(0.0, ({ Value t109496 = to2_55175; (num(t109496) - num(get(self, NM(174), SITE(72980)))); })); set(self, NM(2649), Value(t109497), SITE(72981)); t109497; });
return ({ const Value t109498 = to2_55175; set(self, NM(174), t109498, SITE(72982)); t109498; });
}
// function 9387
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55332 = c[0]; Value i_55333 = c[1]; 
Value way4_55334 = (less(({ const Value t109793[] = {q2_55332}; call(G.turnOf_282, undefined, t109793, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109792 = ({ const Value t109791 = q2_55332; invoke(t109791, NM(74), SITE(73142), nullptr, uint32_t(0)); }); invoke(t109792, NM(59), SITE(73143), nullptr, uint32_t(0)); }) : q2_55332);
return (truthy(i_55333) ? ({ Arr* t109794 = array(2); t109794->push(G.GAP_281); spread(t109794, way4_55334); Value{t109794}; }) : way4_55334);
}
// lid 13155
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56675 = c[0]; 
(void)({ const Value t113502 = P15_56675; ({ const Value t113503[] = {({ const Value t113504[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113504, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113502, NM(116), SITE(74759), t113503, uint32_t(3)); }); });
return undefined;
}
// ustape 14297
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56875 = c[0]; Value x_56876 = c[1]; Value y02_56877 = c[2]; Value y12_56878 = c[3]; 
{ double q2_56879 = 0.0;
for (; ({ double t114562 = q2_56879; (t114562 < (num(x_56876) - 14.0)); }); (void)(q2_56879 = (q2_56879 + 30.0))) {
{
(void)({ const Value t114563 = P15_56875; ({ const Value t114564[] = {({ const Value t114565[] = {Value(({ double t114566 = q2_56879; (t114566 + (truthy(q2_56879) ? 0.0 : 1.0)); })), y02_56877, Value((q2_56879 + 15.0)), add(y02_56877, Value(5.0))}; call(G.bx3_445, undefined, t114565, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114563, NM(129), SITE(75076), t114564, uint32_t(2)); }); });
(void)({ const Value t114567 = P15_56875; ({ const Value t114568[] = {({ const Value t114569[] = {Value((q2_56879 + 15.0)), y02_56877, Value(Jmin((q2_56879 + 30.0), num(x_56876))), add(y02_56877, Value(5.0))}; call(G.bx3_445, undefined, t114569, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114567, NM(129), SITE(75077), t114568, uint32_t(2)); }); });
}
} }
(void)({ const Value t114570 = P15_56875; ({ const Value t114571[] = {({ const Value t114572[] = {Value((num(x_56876) - 26.0)), Value((num(y12_56878) - 5.0)), x_56876, y12_56878}; call(G.bx3_445, undefined, t114572, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114570, NM(129), SITE(75078), t114571, uint32_t(3)); }); });
(void)({ const Value t114573 = P15_56875; ({ const Value t114574[] = {({ const Value t114575[] = {Value((num(x_56876) - 5.0)), Value((num(y12_56878) - 28.0)), x_56876, Value((num(y12_56878) - 5.0))}; call(G.bx3_445, undefined, t114575, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114573, NM(129), SITE(75079), t114574, uint32_t(3)); }); });
return undefined;
}
// first 15622
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57143 = c[0]; 
(void)({ const Value t116165 = P15_57143; ({ const Value t116166[] = {TX(7224), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t116165, NM(116), SITE(75654), t116166, uint32_t(3)); }); });
(void)({ const Value t116167 = P15_57143; ({ const Value t116168[] = {TX(7225), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t116167, NM(116), SITE(75655), t116168, uint32_t(3)); }); });
(void)({ const Value t116169 = P15_57143; ({ const Value t116170[] = {({ const Value t116171[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116171, uint32_t(5)); }), TX(165)}; invoke(t116169, NM(129), SITE(75656), t116170, uint32_t(2)); }); });
(void)({ const Value t116172 = P15_57143; ({ const Value t116173[] = {({ const Value t116174[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116174, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116172, NM(135), SITE(75657), t116173, uint32_t(4)); }); });
return undefined;
}
// rear 17474
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57572 = c[0]; 
Value T6_57573 = ({ const Value t119358[] = {({ const Value t119359 = G.S1_588; ({ const Value t119360[] = {Value(3.0)}; invoke(t119359, NM(74), SITE(76715), t119360, uint32_t(1)); }); }), TX(7825)}; call(G.hull_578, undefined, t119358, uint32_t(2)); }); Value Q6_57574 = ({ const Value t119361[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119361, uint32_t(5)); });
(void)({ const Value t119362 = P15_57572; ({ const Value t119363[] = {({ const Value t119364[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119364, uint32_t(2)); }), TX(70)}; invoke(t119362, NM(116), SITE(76716), t119363, uint32_t(2)); }); });
(void)({ const Value t119365 = P15_57572; ({ const Value t119366[] = {({ const Value t119367[] = {TX(7827)}; call(G.m_577, undefined, t119367, uint32_t(1)); }), TX(119)}; invoke(t119365, NM(116), SITE(76717), t119366, uint32_t(2)); }); });
(void)({ const Value t119368 = P15_57572; ({ const Value t119369[] = {({ const Value t119370[] = {TX(7828)}; call(G.m_577, undefined, t119370, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119368, NM(116), SITE(76718), t119369, uint32_t(2)); }); });
(void)({ const Value t119371 = P15_57572; ({ const Value t119372[] = {({ const Value t119373[] = {TX(7828)}; call(G.m_577, undefined, t119373, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119371, NM(127), SITE(76719), t119372, uint32_t(4)); }); });
(void)({ const Value t119374 = P15_57572; ({ const Value t119375[] = {({ const Value t119376[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119376, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119374, NM(116), SITE(76720), t119375, uint32_t(2)); }); });
(void)({ const Value t119377 = P15_57572; ({ const Value t119378[] = {({ const Value t119379[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119379, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119377, NM(127), SITE(76721), t119378, uint32_t(4)); }); });
(void)({ const Value t119380 = P15_57572; ({ const Value t119381[] = {({ const Value t119382[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t119382, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t119380, NM(117), SITE(76722), t119381, uint32_t(4)); }); });
{ double i_57578 = 0.0;
for (; (i_57578 < 10.0); (i_57578 = (i_57578 + 1.0))) {
(void)({ const Value t119384 = P15_57572; ({ const Value t119385[] = {({ const Value t119386[] = {Value((std::cos((i_57578 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57578 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t119386, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119384, NM(116), SITE(76723), t119385, uint32_t(3)); }); });
} }
(void)({ const Value t119387 = P15_57572; ({ const Value t119388[] = {Q6_57574, TX(154)}; invoke(t119387, NM(129), SITE(76724), t119388, uint32_t(2)); }); });
(void)({ const Value t119389 = P15_57572; ({ const Value t119390[] = {Q6_57574, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t119389, NM(135), SITE(76725), t119390, uint32_t(4)); }); });
(void)({ const Value t119391 = P15_57572; ({ const Value t119392[] = {TX(7829), Value(0.4), TX(70), Value(0.6)}; invoke(t119391, NM(128), SITE(76726), t119392, uint32_t(4)); }); });
(void)({ const Value t119393 = P15_57572; ({ const Value t119394[] = {TX(7830), Value(0.4), TX(70), Value(0.6)}; invoke(t119393, NM(128), SITE(76727), t119394, uint32_t(4)); }); });
(void)({ const Value t119395 = P15_57572; ({ const Value t119396[] = {({ const Value t119397[] = {TX(7831)}; call(G.s_576, undefined, t119397, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t119395, NM(129), SITE(76728), t119396, uint32_t(2)); }); });
(void)({ const Value t119398 = P15_57572; ({ const Value t119399[] = {TX(7832), Value(2.0), TX(128), Value(1.0)}; invoke(t119398, NM(128), SITE(76729), t119399, uint32_t(4)); }); });
(void)({ const Value t119400 = P15_57572; ({ const Value t119401[] = {TX(7833), Value(0.5), TX(92), Value(0.45)}; invoke(t119400, NM(128), SITE(76730), t119401, uint32_t(4)); }); });
(void)({ const Value t119402 = P15_57572; ({ const Value t119403[] = {TX(7834), Value(1.6), TX(128), Value(1.0)}; invoke(t119402, NM(117), SITE(76731), t119403, uint32_t(4)); }); });
(void)({ const Value t119404 = P15_57572; ({ const Value t119405[] = {({ const Value t119406[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t119406, uint32_t(5)); }), TX(70)}; invoke(t119404, NM(129), SITE(76732), t119405, uint32_t(2)); }); });
(void)({ const Value t119407 = P15_57572; ({ const Value t119408[] = {TX(7835), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t119407, NM(128), SITE(76733), t119408, uint32_t(4)); }); });
(void)({ const Value t119409 = P15_57572; ({ const Value t119410[] = {T6_57573}; invoke(t119409, NM(116), SITE(76734), t119410, uint32_t(1)); }); });
(void)({ const Value t119411[] = {P15_57572, T6_57573, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t119411, uint32_t(6)); });
(void)({ const Value t119412 = P15_57572; ({ const Value t119413[] = {({ const Value t119414[] = {TX(7836)}; call(G.s_576, undefined, t119414, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t119412, NM(135), SITE(76735), t119413, uint32_t(4)); }); });
(void)({ const Value t119415 = P15_57572; ({ const Value t119416[] = {({ const Value t119417[] = {TX(7837)}; call(G.s_576, undefined, t119417, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119415, NM(135), SITE(76736), t119416, uint32_t(4)); }); });
Value W9_57575 = ({ const Value t119418[] = {TX(7838)}; call(G.m_577, undefined, t119418, uint32_t(1)); }); Value V5_57576 = ({ const Value t119419[] = {TX(7839)}; call(G.m_577, undefined, t119419, uint32_t(1)); });
(void)({ const Value t119420 = P15_57572; ({ const Value t119421[] = {W9_57575, TX(70)}; invoke(t119420, NM(116), SITE(76737), t119421, uint32_t(2)); }); });
(void)({ const Value t119422 = P15_57572; ({ const Value t119423[] = {V5_57576, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t119422, NM(127), SITE(76738), t119423, uint32_t(4)); }); });
(void)({ const Value t119424 = P15_57572; ({ const Value t119425[] = {W9_57575, Value(0.4), TX(123), Value(0.7)}; invoke(t119424, NM(117), SITE(76739), t119425, uint32_t(4)); }); });
(void)({ const Value t119426 = P15_57572; ({ const Value t119427[] = {({ const Value t119428[] = {TX(7840)}; call(G.s_576, undefined, t119428, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t119426, NM(117), SITE(76740), t119427, uint32_t(4)); }); });
(void)({ const Value t119429[] = {P15_57572, T6_57573, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119429, uint32_t(6)); });
(void)({ const Value t119430[] = {P15_57572, T6_57573, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119430, uint32_t(6)); });
Value L5_57577 = ({ const Value t119431[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119431, uint32_t(4)); });
(void)({ const Value t119432 = P15_57572; ({ const Value t119433[] = {L5_57577, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119432, NM(127), SITE(76741), t119433, uint32_t(4)); }); });
(void)({ const Value t119434 = P15_57572; ({ const Value t119435[] = {L5_57577, Value(0.7), TX(281), Value(0.8)}; invoke(t119434, NM(117), SITE(76742), t119435, uint32_t(4)); }); });
(void)({ const Value t119436 = P15_57572; ({ const Value t119437[] = {({ const Value t119438[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119438, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119436, NM(117), SITE(76743), t119437, uint32_t(4)); }); });
(void)({ const Value t119439 = P15_57572; ({ const Value t119440[] = {({ const Value t119441[] = {TX(7841)}; call(G.m_577, undefined, t119441, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119439, NM(127), SITE(76744), t119440, uint32_t(4)); }); });
(void)({ const Value t119442 = P15_57572; ({ const Value t119443[] = {({ const Value t119444[] = {TX(7842)}; call(G.s_576, undefined, t119444, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119442, NM(117), SITE(76745), t119443, uint32_t(4)); }); });
if (!truthy(get(get(P15_57572, NM(171), SITE(76746)), NM(1194), SITE(76747)))) {
{
Value C7_57579 = ({ const Value t119445[] = {TX(7843)}; call(G.m_577, undefined, t119445, uint32_t(1)); });
(void)({ const Value t119446 = P15_57572; ({ const Value t119447[] = {C7_57579, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119446, NM(116), SITE(76748), t119447, uint32_t(2)); }); });
(void)({ const Value t119448 = P15_57572; ({ const Value t119449[] = {C7_57579, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119448, NM(127), SITE(76749), t119449, uint32_t(4)); }); });
(void)({ const Value t119450 = P15_57572; ({ const Value t119451[] = {C7_57579, Value(0.4), TX(70), Value(0.8)}; invoke(t119450, NM(117), SITE(76750), t119451, uint32_t(4)); }); });
(void)({ const Value t119452 = P15_57572; ({ const Value t119453[] = {({ const Value t119454[] = {TX(7844)}; call(G.s_576, undefined, t119454, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119452, NM(117), SITE(76751), t119453, uint32_t(4)); }); });
(void)({ const Value t119455 = P15_57572; ({ const Value t119456[] = {({ const Value t119457[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119457, uint32_t(5)); }), TX(59)}; invoke(t119455, NM(116), SITE(76752), t119456, uint32_t(2)); }); });
(void)({ const Value t119458 = P15_57572; ({ const Value t119459[] = {({ const Value t119460[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119460, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119458, NM(127), SITE(76753), t119459, uint32_t(4)); }); });
(void)({ const Value t119461 = P15_57572; ({ const Value t119462[] = {({ const Value t119463[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119463, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119461, NM(117), SITE(76754), t119462, uint32_t(4)); }); });
}
}
(void)({ const Value t119464 = P15_57572; ({ const Value t119465[] = {({ const Value t119466[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119466, uint32_t(3)); }), TX(116)}; invoke(t119464, NM(129), SITE(76755), t119465, uint32_t(2)); }); });
(void)({ const Value t119467 = P15_57572; ({ const Value t119468[] = {({ const Value t119469[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119469, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119467, NM(128), SITE(76756), t119468, uint32_t(4)); }); });
(void)({ const Value t119470 = P15_57572; ({ const Value t119471[] = {TX(60), ({ const Value t119472[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119472, uint32_t(3)); })}; invoke(t119470, NM(133), SITE(76757), t119471, uint32_t(2)); }); });
(void)({ const Value t119473 = P15_57572; ({ const Value t119474[] = {({ const Value t119475[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119475, uint32_t(3)); }), Value(0.3), TX(6947), Value(0.9)}; invoke(t119473, NM(128), SITE(76758), t119474, uint32_t(4)); }); });
return undefined;
}
// bonnet 17599
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57595 = c[0]; 
(void)({ const Value t119626 = P15_57595; ({ const Value t119627[] = {({ const Value t119628[] = {TX(7873)}; call(G.s_576, undefined, t119628, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t119626, NM(116), SITE(76816), t119627, uint32_t(2)); }); });
(void)({ const Value t119629 = P15_57595; ({ const Value t119630[] = {({ const Value t119631[] = {TX(7873)}; call(G.s_576, undefined, t119631, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t119629, NM(127), SITE(76817), t119630, uint32_t(4)); }); });
{ double x_57598 = 6.0;
for (; (x_57598 < 31.0); (void)(x_57598 = (x_57598 + 3.2))) {
(void)({ const Value t119633 = P15_57595; ({ const Value t119634[] = {glue({TX(89), Value(x_57598), TX(7874)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t119633, NM(117), SITE(76818), t119634, uint32_t(4)); }); });
} }
Value Z7_57596 = ({ const Value t119635[] = {TX(7875)}; call(G.s_576, undefined, t119635, uint32_t(1)); });
(void)({ const Value t119636 = P15_57595; ({ const Value t119637[] = {Z7_57596}; invoke(t119636, NM(116), SITE(76819), t119637, uint32_t(1)); }); });
(void)({ const Value t119638 = P15_57595; ({ const Value t119639[] = {Z7_57596, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119638, NM(127), SITE(76820), t119639, uint32_t(4)); }); });
(void)({ const Value t119640 = P15_57595; ({ const Value t119641[] = {Z7_57596, Value(0.35), TX(123), Value(0.7)}; invoke(t119640, NM(117), SITE(76821), t119641, uint32_t(4)); }); });
(void)({ const Value t119642 = P15_57595; ({ const Value t119643[] = {TX(7876), Value(0.8), TX(152), Value(0.9)}; invoke(t119642, NM(117), SITE(76822), t119643, uint32_t(4)); }); });
Value d_57597 = ({ const Value t119644[] = {TX(7877)}; call(G.s_576, undefined, t119644, uint32_t(1)); });
(void)({ const Value t119645 = P15_57595; ({ const Value t119646[] = {d_57597}; invoke(t119645, NM(116), SITE(76823), t119646, uint32_t(1)); }); });
(void)({ const Value t119647 = P15_57595; ({ const Value t119648[] = {d_57597, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119647, NM(127), SITE(76824), t119648, uint32_t(4)); }); });
(void)({ const Value t119649 = P15_57595; ({ const Value t119650[] = {({ const Value t119651[] = {TX(7878)}; call(G.s_576, undefined, t119651, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t119649, NM(117), SITE(76825), t119650, uint32_t(4)); }); });
return undefined;
}
// function 23995
Value w8668(const Call& c) { (void)c;     Value a2_58233 = c[0]; 
return element(a2_58233, 0.0);
}
// draw 28192
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58950 = c[0]; 
(void)({ const Value t126898[] = {P15_58950, ({ const Value t126899[] = {TX(8981)}; call(G.run2_740, undefined, t126899, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126898, uint32_t(5)); });
(void)({ const Value t126900 = P15_58950; ({ const Value t126901[] = {({ const Value t126902[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126902, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126900, NM(129), SITE(79532), t126901, uint32_t(2)); }); });
(void)({ const Value t126903[] = {P15_58950, TX(8982), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126903, uint32_t(5)); });
(void)({ const Value t126904 = P15_58950; ({ const Value t126905[] = {({ const Value t126906[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126906, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126904, NM(129), SITE(79533), t126905, uint32_t(2)); }); });
(void)({ const Value t126907 = P15_58950; ({ const Value t126908[] = {({ const Value t126909[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126909, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126907, NM(128), SITE(79534), t126908, uint32_t(4)); }); });
(void)({ const Value t126910[] = {P15_58950, TX(8983), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126910, uint32_t(5)); });
{ double i_58951 = 0.0;
for (; (i_58951 < 8.0); (i_58951 = (i_58951 + 1.0))) {
(void)({ const Value t126912 = P15_58950; ({ const Value t126913[] = {glue({TX(89), Value((28.0 + (i_58951 * 1.9))), TX(1), ({ const Value t126914[] = {Value(((-2.9) - (i_58951 * 0.61)))}; call(G.R2_778, undefined, t126914, uint32_t(1)); }), TX(69), Value((27.0 + (i_58951 * 1.9))), TX(1), ({ const Value t126915[] = {Value(((-6.4) - (i_58951 * 0.61)))}; call(G.R2_778, undefined, t126915, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126912, NM(128), SITE(79535), t126913, uint32_t(4)); }); });
} }
return undefined;
}
// rear 28629
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59100 = c[0]; 
Value D11_59101 = ({ const Value t127526[] = {G.B19_817}; call(G.sym_803, undefined, t127526, uint32_t(1)); });
(void)({ const Value t127527 = P15_59100; ({ const Value t127528[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127527, NM(150), SITE(79782), t127528, uint32_t(3)); }); });
(void)({ const Value t127529[] = {P15_59100, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127529, uint32_t(4)); });
(void)({ const Value t127530 = P15_59100; ({ const Value t127531[] = {TX(9108), TX(128)}; invoke(t127530, NM(116), SITE(79783), t127531, uint32_t(2)); }); });
(void)({ const Value t127532 = P15_59100; ({ const Value t127533[] = {D11_59101}; invoke(t127532, NM(116), SITE(79784), t127533, uint32_t(1)); }); });
(void)({ const Value t127534[] = {P15_59100, D11_59101, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127534, uint32_t(5)); });
(void)({ const Value t127535[] = {P15_59100, D11_59101, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127535, uint32_t(7)); });
(void)({ const Value t127536[] = {P15_59100, D11_59101, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127536, uint32_t(7)); });
Value W9_59102 = TX(9109);
(void)({ const Value t127537[] = {P15_59100, W9_59102, TX(9110), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127537, uint32_t(5)); });
(void)({ const Value t127538 = P15_59100; ({ const Value t127539[] = {W9_59102, Value(0.45), TX(123), Value(0.6)}; invoke(t127538, NM(117), SITE(79785), t127539, uint32_t(4)); }); });
(void)({ const Value t127540 = P15_59100; ({ const Value t127541[] = {({ const Value t127542[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127542, uint32_t(4)); }), TX(70)}; invoke(t127540, NM(116), SITE(79786), t127541, uint32_t(2)); }); });
(void)({ const Value t127543 = P15_59100; ({ const Value t127544[] = {TX(9111), Value(1.2), TX(70), Value(1.0)}; invoke(t127543, NM(117), SITE(79787), t127544, uint32_t(4)); }); });
(void)({ const Value t127545 = P15_59100; ({ const Value t127546[] = {TX(9112), Value(0.8), TX(70), Value(1.0)}; invoke(t127545, NM(117), SITE(79788), t127546, uint32_t(4)); }); });
(void)({ const Value t127547 = P15_59100; ({ const Value t127548[] = {TX(9113), Value(0.4), TX(123), Value(0.5)}; invoke(t127547, NM(117), SITE(79789), t127548, uint32_t(4)); }); });
(void)({ const Value t127549 = P15_59100; ({ const Value t127550[] = {TX(9114), Value(0.5), TX(123), Value(0.7)}; invoke(t127549, NM(128), SITE(79790), t127550, uint32_t(4)); }); });
(void)({ const Value t127551 = P15_59100; ({ const Value t127552[] = {TX(9115), Value(0.55), TX(123), Value(0.85)}; invoke(t127551, NM(128), SITE(79791), t127552, uint32_t(4)); }); });
(void)({ const Value t127553 = P15_59100; ({ const Value t127554[] = {TX(9116), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127553, NM(135), SITE(79792), t127554, uint32_t(4)); }); });
Value H7_59103 = ({ const Value t127555[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127555, uint32_t(5)); });
(void)({ const Value t127556 = P15_59100; ({ const Value t127557[] = {H7_59103, TX(281), Value(0.7)}; invoke(t127556, NM(116), SITE(79793), t127557, uint32_t(3)); }); });
(void)({ const Value t127558 = P15_59100; ({ const Value t127559[] = {H7_59103, Value(0.4), TX(123), Value(0.7)}; invoke(t127558, NM(117), SITE(79794), t127559, uint32_t(4)); }); });
(void)({ const Value t127560 = P15_59100; ({ const Value t127561[] = {({ const Value t127562[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127562, uint32_t(5)); }), TX(70)}; invoke(t127560, NM(116), SITE(79795), t127561, uint32_t(2)); }); });
(void)({ const Value t127563 = P15_59100; ({ const Value t127564[] = {({ const Value t127565[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127565, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127563, NM(116), SITE(79796), t127564, uint32_t(3)); }); });
(void)({ const Value t127566 = P15_59100; ({ const Value t127567[] = {TX(9117), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127566, NM(127), SITE(79797), t127567, uint32_t(4)); }); });
Value L5_59104 = TX(9118);
(void)({ const Value t127568 = P15_59100; ({ const Value t127569[] = {L5_59104, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127568, NM(129), SITE(79798), t127569, uint32_t(2)); }); });
(void)({ const Value t127570 = P15_59100; ({ const Value t127571[] = {TX(60), TX(9119), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127570, NM(133), SITE(79799), t127571, uint32_t(3)); }); });
(void)({ const Value t127572 = P15_59100; ({ const Value t127573[] = {TX(143), TX(9120), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127572, NM(133), SITE(79800), t127573, uint32_t(3)); }); });
(void)({ const Value t127574 = P15_59100; ({ const Value t127575[] = {TX(144), TX(9121), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127574, NM(133), SITE(79801), t127575, uint32_t(3)); }); });
(void)({ const Value t127576 = P15_59100; ({ const Value t127577[] = {TX(9122), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127576, NM(129), SITE(79802), t127577, uint32_t(3)); }); });
for (Walk t127578(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127578.next();) { Value y_59108 = t127578.now();
(void)({ const Value t127579 = P15_59100; ({ const Value t127580[] = {glue({TX(89), Value(((less(y_59108, Value(80.0), 0) && less(y_59108, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_59108, TX(69), Value((79.6 - (Jmax(0.0, (num(y_59108) - 76.0)) * 0.45))), TX(1), y_59108}), Value(0.3), TX(6947), Value(0.55)}; invoke(t127579, NM(128), SITE(79803), t127580, uint32_t(4)); }); });
}
(void)({ const Value t127581 = P15_59100; ({ const Value t127582[] = {TX(9123), Value(0.25), TX(129), Value(0.8)}; invoke(t127581, NM(128), SITE(79804), t127582, uint32_t(4)); }); });
(void)({ const Value t127583 = P15_59100; ({ const Value t127584[] = {L5_59104, Value(0.45), TX(123), Value(0.8)}; invoke(t127583, NM(128), SITE(79805), t127584, uint32_t(4)); }); });
(void)({ const Value t127585 = P15_59100; ({ const Value t127586[] = {TX(9124), Value(0.5), TX(123), Value(0.75)}; invoke(t127585, NM(128), SITE(79806), t127586, uint32_t(4)); }); });
Value S44_59105 = TX(9125);
(void)({ const Value t127587 = P15_59100; ({ const Value t127588[] = {S44_59105, TX(119)}; invoke(t127587, NM(129), SITE(79807), t127588, uint32_t(2)); }); });
(void)({ const Value t127589 = P15_59100; ({ const Value t127590[] = {S44_59105, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127589, NM(135), SITE(79808), t127590, uint32_t(4)); }); });
(void)({ const Value t127591 = P15_59100; ({ const Value t127592[] = {S44_59105, Value(0.4), TX(123), Value(0.8)}; invoke(t127591, NM(128), SITE(79809), t127592, uint32_t(4)); }); });
Value N8_59106 = TX(9126);
(void)({ const Value t127593 = P15_59100; ({ const Value t127594[] = {N8_59106, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t127593, NM(127), SITE(79810), t127594, uint32_t(4)); }); });
(void)({ const Value t127595 = P15_59100; ({ const Value t127596[] = {N8_59106, Value(0.35), TX(123), Value(0.4)}; invoke(t127595, NM(117), SITE(79811), t127596, uint32_t(4)); }); });
(void)({ const Value t127597 = P15_59100; ({ const Value t127598[] = {({ const Value t127599[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127599, uint32_t(5)); }), TX(70)}; invoke(t127597, NM(116), SITE(79812), t127598, uint32_t(2)); }); });
(void)({ const Value t127600 = P15_59100; ({ const Value t127601[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127600, NM(136), SITE(79813), t127601, uint32_t(4)); }); });
Value U2_59107 = ({ const Value t127602[] = {TX(9127)}; call(G.sym_803, undefined, t127602, uint32_t(1)); });
(void)({ const Value t127603 = P15_59100; ({ const Value t127604[] = {U2_59107, TX(119)}; invoke(t127603, NM(116), SITE(79814), t127604, uint32_t(2)); }); });
(void)({ const Value t127605 = P15_59100; ({ const Value t127606[] = {U2_59107, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127605, NM(127), SITE(79815), t127606, uint32_t(4)); }); });
(void)({ const Value t127607 = P15_59100; ({ const Value t127608[] = {TX(9128), TX(70)}; invoke(t127607, NM(116), SITE(79816), t127608, uint32_t(2)); }); });
return undefined;
}
// function 33596
Value w9079(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60379 = c.fn->held_()[0];   
return ({ const Value t136201 = P15_60379; ({ const Value t136202[] = {({ const Value t136203[] = {TX(10848)}; call(G.shut_739, undefined, t136203, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136201, NM(135), SITE(83155), t136202, uint32_t(4)); }); });
}
// dash 33993
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60461 = c[0]; 
(void)({ const Value t136933 = P15_60461; ({ const Value t136934[] = {({ const Value t136935[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136935, uint32_t(5)); }), TX(70)}; invoke(t136933, NM(116), SITE(83399), t136934, uint32_t(2)); }); });
(void)({ const Value t136936 = P15_60461; ({ const Value t136937[] = {({ const Value t136938[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136938, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136936, NM(127), SITE(83400), t136937, uint32_t(4)); }); });
(void)({ const Value t136939 = P15_60461; ({ const Value t136940[] = {({ const Value t136941[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136941, uint32_t(4)); }), TX(70)}; invoke(t136939, NM(116), SITE(83401), t136940, uint32_t(2)); }); });
Value F6_60462 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60463 = ({ const Value t136942[] = {TX(10982)}; call(G.shut_739, undefined, t136942, uint32_t(1)); });
(void)({ const Value t136943 = P15_60461; ({ const Value t136944[] = {d_60463, F6_60462}; invoke(t136943, NM(116), SITE(83402), t136944, uint32_t(2)); }); });
(void)({ const Value t136945 = P15_60461; ({ const Value t136946[] = {d_60463, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136945, NM(127), SITE(83403), t136946, uint32_t(4)); }); });
Value H7_60464 = ({ const Value t136947[] = {TX(10983)}; call(G.shut_739, undefined, t136947, uint32_t(1)); });
(void)({ const Value t136948 = P15_60461; ({ const Value t136949[] = {H7_60464, F6_60462}; invoke(t136948, NM(116), SITE(83404), t136949, uint32_t(2)); }); });
(void)({ const Value t136950 = P15_60461; ({ const Value t136951[] = {H7_60464, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136950, NM(127), SITE(83405), t136951, uint32_t(4)); }); });
(void)({ const Value t136952 = P15_60461; ({ const Value t136953[] = {({ const Value t136954[] = {TX(10984)}; call(G.run2_740, undefined, t136954, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136952, NM(117), SITE(83406), t136953, uint32_t(4)); }); });
(void)({ const Value t136955 = P15_60461; ({ const Value t136956[] = {({ const Value t136957[] = {TX(10985)}; call(G.shut_739, undefined, t136957, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136955, NM(116), SITE(83407), t136956, uint32_t(2)); }); });
(void)({ const Value t136958 = P15_60461; ({ const Value t136959[] = {({ const Value t136960[] = {TX(10986)}; call(G.shut_739, undefined, t136960, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136958, NM(116), SITE(83408), t136959, uint32_t(2)); }); });
(void)({ const Value t136961 = P15_60461; ({ const Value t136962[] = {({ const Value t136963[] = {TX(10987)}; call(G.run2_740, undefined, t136963, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136961, NM(117), SITE(83409), t136962, uint32_t(4)); }); });
(void)({ const Value t136964 = P15_60461; ({ const Value t136965[] = {({ const Value t136966[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136966, uint32_t(3)); }), TX(70)}; invoke(t136964, NM(116), SITE(83410), t136965, uint32_t(2)); }); });
(void)({ const Value t136967 = P15_60461; ({ const Value t136968[] = {({ const Value t136969[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136969, uint32_t(3)); }), TX(116)}; invoke(t136967, NM(116), SITE(83411), t136968, uint32_t(2)); }); });
(void)({ const Value t136970 = P15_60461; ({ const Value t136971[] = {({ const Value t136972[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136972, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136970, NM(116), SITE(83412), t136971, uint32_t(2)); }); });
for (Walk t136973(listed({Value(45.0), Value(55.4), Value(65.8)})); t136973.next();) { Value x_60466 = t136973.now();
(void)({ const Value t136974 = P15_60461; ({ const Value t136975[] = {({ const Value t136976[] = {x_60466, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136976, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136974, NM(116), SITE(83413), t136975, uint32_t(2)); }); });
}
for (Walk t136977(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136977.next();) { const Value t136978 = listOf(t136977.now()); Value x_60467 = element(t136978, 0.0); Value c2_60468 = element(t136978, 1.0);
{
(void)({ const Value t136979 = P15_60461; ({ const Value t136980[] = {({ const Value t136981[] = {Value((num(x_60467) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136981, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136979, NM(116), SITE(83414), t136980, uint32_t(2)); }); });
(void)({ const Value t136982 = P15_60461; ({ const Value t136983[] = {({ const Value t136984[] = {x_60467, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136984, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136982, NM(116), SITE(83415), t136983, uint32_t(2)); }); });
(void)({ const Value t136985 = P15_60461; ({ const Value t136986[] = {glue({TX(89), Value((num(x_60467) - 2.1)), TX(10988), Value((num(x_60467) - 0.6)), TX(10989)}), Value(0.5), c2_60468, Value(1.0)}; invoke(t136985, NM(117), SITE(83416), t136986, uint32_t(4)); }); });
}
}
(void)({ const Value t136987 = P15_60461; ({ const Value t136988[] = {({ const Value t136989[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136989, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136987, NM(116), SITE(83417), t136988, uint32_t(2)); }); });
Value G23_60465 = ({ const Value t136990[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t136990, uint32_t(5)); });
(void)({ const Value t136991 = P15_60461; ({ const Value t136992[] = {G23_60465, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t136991, NM(116), SITE(83418), t136992, uint32_t(2)); }); });
(void)({ const Value t136993 = P15_60461; ({ const Value t136994[] = {G23_60465, Value(0.5), TX(70), Value(0.75)}; invoke(t136993, NM(117), SITE(83419), t136994, uint32_t(4)); }); });
for (Walk t136995(listed({Value(78.0), Value(120.0)})); t136995.next();) { Value x_60469 = t136995.now();
for (Walk t136996(listed({Value((-44.6)), Value((-31.4))})); t136996.next();) { Value y_60470 = t136996.now();
(void)({ const Value t136997 = P15_60461; ({ const Value t136998[] = {({ const Value t136999[] = {x_60469, y_60470, Value(0.7)}; call(G.ov4_741, undefined, t136999, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136997, NM(116), SITE(83420), t136998, uint32_t(2)); }); });
}
}
for (Walk t137000(listed({Value(66.0), Value(96.0)})); t137000.next();) { Value x_60471 = t137000.now();
{
(void)({ const Value t137001 = P15_60461; ({ const Value t137002[] = {({ const Value t137003[] = {x_60471, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t137003, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t137001, NM(116), SITE(83421), t137002, uint32_t(2)); }); });
(void)({ const Value t137004 = P15_60461; ({ const Value t137005[] = {({ const Value t137006[] = {x_60471, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t137006, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t137004, NM(117), SITE(83422), t137005, uint32_t(4)); }); });
}
}
for (Walk t137007(listed({Value(45.0), Value(54.6), Value(64.2)})); t137007.next();) { Value x_60472 = t137007.now();
{
(void)({ const Value t137008 = P15_60461; ({ const Value t137009[] = {({ const Value t137010[] = {x_60472, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t137010, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137008, NM(116), SITE(83423), t137009, uint32_t(2)); }); });
(void)({ const Value t137011 = P15_60461; ({ const Value t137012[] = {({ const Value t137013[] = {x_60472, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t137013, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t137011, NM(117), SITE(83424), t137012, uint32_t(4)); }); });
(void)({ const Value t137014 = P15_60461; ({ const Value t137015[] = {({ const Value t137016[] = {x_60472, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t137016, uint32_t(3)); }), TX(70)}; invoke(t137014, NM(116), SITE(83425), t137015, uint32_t(2)); }); });
for (Walk t137017(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t137017.next();) { Value y_60473 = t137017.now();
(void)({ const Value t137018 = P15_60461; ({ const Value t137019[] = {glue({TX(89), Value((num(x_60472) - 2.6)), TX(1), y_60473, TX(7341), add(x_60472, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t137018, NM(117), SITE(83426), t137019, uint32_t(4)); }); });
}
}
}
(void)({ const Value t137020 = P15_60461; ({ const Value t137021[] = {({ const Value t137022[] = {TX(10990)}; call(G.shut_739, undefined, t137022, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t137020, NM(127), SITE(83427), t137021, uint32_t(4)); }); });
(void)({ const Value t137023 = P15_60461; ({ const Value t137024[] = {({ const Value t137025[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t137025, uint32_t(5)); }), TX(128)}; invoke(t137023, NM(116), SITE(83428), t137024, uint32_t(2)); }); });
for (Walk t137026(listed({Value(40.0), Value(43.4), Value(46.8)})); t137026.next();) { Value x_60474 = t137026.now();
(void)({ const Value t137027 = P15_60461; ({ const Value t137028[] = {glue({TX(89), x_60474, TX(10991)}), Value(1.0), TX(70), Value(1.0)}; invoke(t137027, NM(117), SITE(83429), t137028, uint32_t(4)); }); });
}
(void)({ const Value t137029 = P15_60461; ({ const Value t137030[] = {TX(10992), Value(1.0), TX(116), Value(1.0)}; invoke(t137029, NM(117), SITE(83430), t137030, uint32_t(4)); }); });
(void)({ const Value t137031 = P15_60461; ({ const Value t137032[] = {({ const Value t137033[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t137033, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t137031, NM(127), SITE(83431), t137032, uint32_t(4)); }); });
(void)({ const Value t137034 = P15_60461; ({ const Value t137035[] = {({ const Value t137036[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t137036, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137034, NM(116), SITE(83432), t137035, uint32_t(2)); }); });
{ double k_60475 = 0.0;
for (; (k_60475 < 4.0); (k_60475 = (k_60475 + 1.0))) {
(void)({ const Value t137038 = P15_60461; ({ const Value t137039[] = {({ const Value t137040[] = {Value(((-46.4) + (k_60475 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137040, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t137038, NM(116), SITE(83433), t137039, uint32_t(2)); }); });
} }
return undefined;
}
// dash 34365
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60545 = c[0]; 
(void)({ const Value t137689 = P15_60545; ({ const Value t137690[] = {({ const Value t137691[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137691, uint32_t(5)); }), TX(70)}; invoke(t137689, NM(116), SITE(83650), t137690, uint32_t(2)); }); });
(void)({ const Value t137692 = P15_60545; ({ const Value t137693[] = {({ const Value t137694[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137694, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137692, NM(127), SITE(83651), t137693, uint32_t(4)); }); });
(void)({ const Value t137695 = P15_60545; ({ const Value t137696[] = {({ const Value t137697[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137697, uint32_t(4)); }), TX(70)}; invoke(t137695, NM(116), SITE(83652), t137696, uint32_t(2)); }); });
Value d_60546 = ({ const Value t137698[] = {TX(11109)}; call(G.shut_739, undefined, t137698, uint32_t(1)); });
(void)({ const Value t137699 = P15_60545; ({ const Value t137700[] = {d_60546, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137699, NM(116), SITE(83653), t137700, uint32_t(2)); }); });
(void)({ const Value t137701 = P15_60545; ({ const Value t137702[] = {d_60546, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137701, NM(127), SITE(83654), t137702, uint32_t(4)); }); });
(void)({ const Value t137703 = P15_60545; ({ const Value t137704[] = {({ const Value t137705[] = {TX(11110)}; call(G.shut_739, undefined, t137705, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137703, NM(127), SITE(83655), t137704, uint32_t(4)); }); });
(void)({ const Value t137706 = P15_60545; ({ const Value t137707[] = {({ const Value t137708[] = {TX(11111)}; call(G.run2_740, undefined, t137708, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137706, NM(117), SITE(83656), t137707, uint32_t(4)); }); });
(void)({ const Value t137709 = P15_60545; ({ const Value t137710[] = {({ const Value t137711[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137711, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137709, NM(116), SITE(83657), t137710, uint32_t(3)); }); });
(void)({ const Value t137712 = P15_60545; ({ const Value t137713[] = {({ const Value t137714[] = {TX(11112)}; call(G.shut_739, undefined, t137714, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137712, NM(116), SITE(83658), t137713, uint32_t(2)); }); });
(void)({ const Value t137715 = P15_60545; ({ const Value t137716[] = {({ const Value t137717[] = {TX(11113)}; call(G.shut_739, undefined, t137717, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137715, NM(127), SITE(83659), t137716, uint32_t(4)); }); });
(void)({ const Value t137718 = P15_60545; ({ const Value t137719[] = {({ const Value t137720[] = {TX(11114)}; call(G.run2_740, undefined, t137720, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137718, NM(117), SITE(83660), t137719, uint32_t(4)); }); });
for (Walk t137721(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137721.next();) { const Value t137722 = listOf(t137721.now()); Value x_60548 = element(t137722, 0.0); Value k_60549 = element(t137722, 1.0);
{
(void)({ const Value t137723 = P15_60545; ({ const Value t137724[] = {({ const Value t137725[] = {Value((num(x_60548) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137725, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137723, NM(127), SITE(83661), t137724, uint32_t(4)); }); });
for (Walk t137726(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137726.next();) { Value y_60550 = t137726.now();
(void)({ const Value t137727 = P15_60545; ({ const Value t137728[] = {({ const Value t137729[] = {Value((num(x_60548) - 3.2)), Value((num(y_60550) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137729, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137727, NM(116), SITE(83662), t137728, uint32_t(3)); }); });
}
(void)({ k_60549; undefined; });
}
}
Value c2_60547 = ({ const Value t137730[] = {TX(11115)}; call(G.shut_739, undefined, t137730, uint32_t(1)); });
(void)({ const Value t137731 = P15_60545; ({ const Value t137732[] = {c2_60547, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137731, NM(116), SITE(83663), t137732, uint32_t(2)); }); });
(void)({ const Value t137733 = P15_60545; ({ const Value t137734[] = {c2_60547, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137733, NM(127), SITE(83664), t137734, uint32_t(4)); }); });
if (truthy(get(P15_60545, NM(128), SITE(83665)))) { (void)({ const Value t137735 = P15_60545; ({ const Value t137736[] = {({ const Value t137737[] = {TX(11116)}; call(G.run2_740, undefined, t137737, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137735, NM(117), SITE(83666), t137736, uint32_t(4)); }); });
 }
(void)({ const Value t137738[] = {P15_60545, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137738, uint32_t(7)); });
(void)({ const Value t137739[] = {P15_60545, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137739, uint32_t(7)); });
(void)({ const Value t137740 = P15_60545; ({ const Value t137741[] = {({ const Value t137742[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137742, uint32_t(5)); }), TX(70)}; invoke(t137740, NM(116), SITE(83667), t137741, uint32_t(2)); }); });
(void)({ const Value t137743 = P15_60545; ({ const Value t137744[] = {({ const Value t137745[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137745, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137743, NM(116), SITE(83668), t137744, uint32_t(3)); }); });
(void)({ const Value t137746 = P15_60545; ({ const Value t137747[] = {({ const Value t137748[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137748, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137746, NM(116), SITE(83669), t137747, uint32_t(2)); }); });
{ double k_60551 = 0.0;
for (; (k_60551 < 6.0); (k_60551 = (k_60551 + 1.0))) {
(void)({ const Value t137750 = P15_60545; ({ const Value t137751[] = {({ const Value t137752[] = {Value((45.4 + (k_60551 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137752, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137750, NM(116), SITE(83670), t137751, uint32_t(2)); }); });
} }
(void)({ const Value t137753 = P15_60545; ({ const Value t137754[] = {({ const Value t137755[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137755, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137753, NM(116), SITE(83671), t137754, uint32_t(3)); }); });
(void)({ const Value t137756 = P15_60545; ({ const Value t137757[] = {({ const Value t137758[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137758, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137756, NM(116), SITE(83672), t137757, uint32_t(2)); }); });
(void)({ const Value t137759 = P15_60545; ({ const Value t137760[] = {({ const Value t137761[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137761, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137759, NM(116), SITE(83673), t137760, uint32_t(2)); }); });
(void)({ const Value t137762 = P15_60545; ({ const Value t137763[] = {({ const Value t137764[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137764, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137762, NM(116), SITE(83674), t137763, uint32_t(3)); }); });
for (Walk t137765(listed({Value(46.8), Value(65.8)})); t137765.next();) { Value x_60552 = t137765.now();
{
(void)({ const Value t137766 = P15_60545; ({ const Value t137767[] = {({ const Value t137768[] = {x_60552, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137768, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137766, NM(116), SITE(83675), t137767, uint32_t(2)); }); });
(void)({ const Value t137769 = P15_60545; ({ const Value t137770[] = {({ const Value t137771[] = {x_60552, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137771, uint32_t(3)); }), TX(70)}; invoke(t137769, NM(116), SITE(83676), t137770, uint32_t(2)); }); });
}
}
(void)({ const Value t137772 = P15_60545; ({ const Value t137773[] = {({ const Value t137774[] = {TX(11117)}; call(G.shut_739, undefined, t137774, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137772, NM(127), SITE(83677), t137773, uint32_t(4)); }); });
(void)({ const Value t137775 = P15_60545; ({ const Value t137776[] = {TX(11118), Value(1.4), TX(128), Value(1.0)}; invoke(t137775, NM(117), SITE(83678), t137776, uint32_t(4)); }); });
(void)({ const Value t137777 = P15_60545; ({ const Value t137778[] = {({ const Value t137779[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137779, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137777, NM(127), SITE(83679), t137778, uint32_t(4)); }); });
return undefined;
}
// dim2 35058
Value w9136(const Call& c) { (void)c;     Value P15_60753 = c[0]; Value d_60754 = c[1]; Value w_60755 = c[2]; Value a2_60756 = c[3]; 
if (!truthy(get(get(P15_60753, NM(171), SITE(84096)), NM(628), SITE(84097)))) {
(void)({ const Value t138906 = P15_60753; ({ const Value t138907[] = {d_60754, w_60755, TX(70), a2_60756}; invoke(t138906, NM(128), SITE(84098), t138907, uint32_t(4)); }); });
}
return undefined;
}
// function 35598
Value w9214(const Call& c) { (void)c;   const Value s2_61181 = c.fn->held_()[0];  Value i_61182 = c[0]; 
return ({ const Value t139858[] = {({ const Value t139859 = s2_61181; ({ const Value t139860[] = {i_61182, add(i_61182, Value(2.0))}; invoke(t139859, NM(74), SITE(84263), t139860, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(84262)), undefined, t139858, uint32_t(2)); });
}
// function 35737
Value w9250(const Call& c) { (void)c;   const Value w_61330 = c.fn->held_()[0];  const Value t140129 = listOf(c[0]); Value u_61337 = element(t140129, 0.0); Value v_61338 = element(t140129, 1.0); Value c2_61339 = element(t140129, 2.0); 
return listed({add(u_61337, Value((num(w_61330) * 0.85))), Value((num(v_61338) - 0.3)), c2_61339});
}
// townAt 37609
Value w9377(const Call& c) { (void)c;     Value K2_61841 = c[0]; Value X_61842 = c[1]; 
return ({ const Value t142361 = get(K2_61841, NM(450), SITE(85518)); ({ const Value t142362[] = {Value(function(w9378, "", 1, {X_61842}, 2))}; invoke(t142361, NM(208), SITE(85519), t142362, uint32_t(1)); }); });
}
// mirrorPx 38457
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61969 = c[0]; Value x02_61970 = c[1]; Value x12_61971 = c[2]; Value y02_61972 = c[3]; Value H7_61973 = c[4]; Value t142552 = c[5]; if (t142552.undef()) t142552 = Value(1.0); Value m3_61974 = t142552; 
const Value t142553 = K2_61969; needObject(t142553); Value c2_61975 = get(t142553, NM(186), SITE(85693)); Value css12_61976 = get(t142553, NM(479), SITE(85694)); Value mixc18_61977 = get(t142553, NM(480), SITE(85695)); Value L5_61978 = get(t142553, NM(207), SITE(85696)); Value q2_61979 = ({ const Value t142554[] = {get(L5_61978, NM(104), SITE(85697)), G.BLACK3_1032, Value(0.3)}; call(mixc18_61977, undefined, t142554, uint32_t(3)); }); double n3_61980 = 9.0;
(void)({ const Value t142555 = c2_61975; invoke(t142555, NM(119), SITE(85698), nullptr, uint32_t(0)); });
(void)({ const Value t142556 = c2_61975; ({ const Value t142557[] = {x02_61970, y02_61972}; invoke(t142556, NM(326), SITE(85699), t142557, uint32_t(2)); }); });
(void)({ const Value t142558 = c2_61975; ({ const Value t142559[] = {x12_61971, y02_61972}; invoke(t142558, NM(276), SITE(85700), t142559, uint32_t(2)); }); });
if (less(H7_61973, Value(4.0), 0)) {
{
(void)({ const Value t142560 = c2_61975; ({ const Value t142561[] = {x12_61971, add(y02_61972, H7_61973)}; invoke(t142560, NM(276), SITE(85701), t142561, uint32_t(2)); }); });
(void)({ const Value t142562 = c2_61975; ({ const Value t142563[] = {x02_61970, add(y02_61972, H7_61973)}; invoke(t142562, NM(276), SITE(85702), t142563, uint32_t(2)); }); });
}
} else {
{
{ double e_61982 = 0.0;
for (; (e_61982 <= n3_61980); (e_61982 = (e_61982 + 1.0))) {
{
double v_61983 = (e_61982 / n3_61980); double d_61984 = (((truthy(double(i32(e_61982) & i32(1.0))) ? 0.8 : 2.6) * v_61983) * num(m3_61974));
(void)({ const Value t142565 = c2_61975; ({ const Value t142566[] = {Value((num(x12_61971) - d_61984)), add(y02_61972, Value((num(H7_61973) * v_61983)))}; invoke(t142565, NM(276), SITE(85703), t142566, uint32_t(2)); }); });
}
} }
{ double e_61985 = n3_61980;
for (; (e_61985 >= 0.0); (e_61985 = (e_61985 - 1.0))) {
{
double v_61986 = (e_61985 / n3_61980); double d_61987 = (((truthy(double(i32(e_61985) & i32(1.0))) ? 0.8 : 2.6) * v_61986) * num(m3_61974));
(void)({ const Value t142568 = c2_61975; ({ const Value t142569[] = {add(x02_61970, Value(d_61987)), add(y02_61972, Value((num(H7_61973) * v_61986)))}; invoke(t142568, NM(276), SITE(85704), t142569, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t142570 = c2_61975; invoke(t142570, NM(277), SITE(85705), nullptr, uint32_t(0)); });
Value G23_61981 = ({ const Value t142571 = c2_61975; ({ const Value t142572[] = {Value(0.0), y02_61972, Value(0.0), add(y02_61972, H7_61973)}; invoke(t142571, NM(301), SITE(85706), t142572, uint32_t(4)); }); });
(void)({ const Value t142573 = G23_61981; ({ const Value t142574[] = {Value(0.0), ({ const Value t142575[] = {q2_61979, Value(0.34)}; call(css12_61976, undefined, t142575, uint32_t(2)); })}; invoke(t142573, NM(45), SITE(85707), t142574, uint32_t(2)); }); });
(void)({ const Value t142576 = G23_61981; ({ const Value t142577[] = {Value(1.0), ({ const Value t142578[] = {q2_61979, Value((less(H7_61973, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_61976, undefined, t142578, uint32_t(2)); })}; invoke(t142576, NM(45), SITE(85708), t142577, uint32_t(2)); }); });
(void)({ const Value t142579 = G23_61981; set(c2_61975, NM(27), t142579, SITE(85709)); t142579; });
(void)({ const Value t142580 = c2_61975; invoke(t142580, NM(204), SITE(85710), nullptr, uint32_t(0)); });
return undefined;
}
// function 39724
Value w9518(const Call& c) { (void)c;   const Value c2_62468 = c.fn->held_()[0];  const Value t143851 = listOf(c[0]); Value x_62551 = element(t143851, 0.0); Value y_62552 = element(t143851, 1.0); Value e_62553 = c[1]; 
return ({ const Value t143852 = c2_62468; const Value t143853 = element(t143852, (truthy(e_62553) ? TX(257) : TX(258))); ({ const Value t143854[] = {x_62551, y_62552}; call(t143853, t143852, t143854, uint32_t(2)); }); });
}
// lit3 40312
Value w9563(const Call& c) { (void)c;     Value K2_62780 = c[0]; Value T6_62781 = c[1]; 
const Value t144482 = K2_62780; needObject(t144482); Value c2_62782 = get(t144482, NM(186), SITE(86979)); Value L5_62783 = get(t144482, NM(207), SITE(86980)); Value css12_62784 = get(t144482, NM(479), SITE(86981)); Value mixc18_62785 = get(t144482, NM(480), SITE(86982)); Value v_62786 = ({ const Value t144483 = L5_62783; ({ const Value t144484[] = {Value(0.18)}; invoke(t144483, NM(503), SITE(86983), t144484, uint32_t(1)); }); }); Value base11_62787 = get(T6_62781, NM(484), SITE(86984));
if (less(v_62786, Value(0.02), 0)) {
return T6_62781;
}
Value made5_62788 = construct(global(NM(653), SITE(86985)), nullptr, uint32_t(0)); Value mat5_62789 = Value(function(w9564, "mat5", 2, {base11_62787, made5_62788, mixc18_62785, K2_62780, T6_62781, L5_62783, css12_62784, v_62786, c2_62782}, 2));
(void)({ const Value t144485 = get(base11_62787, NM(501), SITE(86986)); set(mat5_62789, NM(501), t144485, SITE(86987)); t144485; });
return ({ Obj* t144486 = object(2); copyInto(t144486, T6_62781); t144486->put(NM(484), mat5_62789); Value{t144486}; });
}
// gr 40953
Value w9635(const Call& c) { (void)c;     Value p_63129 = c[0]; 
return ({ const Value t145313 = Value((num(p_63129) * 1.1)); ({ const Value t145314[] = {Value(2.0)}; invoke(t145313, NM(437), SITE(87545), t145314, uint32_t(1)); }); });
}
// function 41358
Value w9709(const Call& c) { (void)c;     const Value t145866 = listOf(c[0]); Value x_63367 = element(t145866, 0.0); Value o_63368 = element(t145866, 1.0); 
return listed({Value((-num(x_63367))), o_63368});
}
// function 42030
Value w9780(const Call& c) { (void)c;   const Value c2_63660 = c.fn->held_()[0]; const Value X_63664 = c.fn->held_()[1]; const Value m3_63663 = c.fn->held_()[2]; const Value y_63665 = c.fn->held_()[3];  const Value t146723 = listOf(c[0]); Value a2_63677 = element(t146723, 0.0); Value b_63678 = element(t146723, 1.0); Value e_63679 = c[1]; 
return ({ const Value t146724 = c2_63660; const Value t146725 = element(t146724, (truthy(e_63679) ? TX(257) : TX(258))); ({ const Value t146726[] = {add(X_63664, Value((num(a2_63677) * num(m3_63663)))), Value((num(y_63665) - (num(b_63678) * num(m3_63663))))}; call(t146725, t146724, t146726, uint32_t(2)); }); });
}
// redtrain 42067
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63689 = c[0]; Value i_63690 = c[1]; Value T6_63691 = c[2]; 
const Value t146729 = K2_63689; needObject(t146729); Value c2_63692 = get(t146729, NM(186), SITE(88433)); Value css12_63693 = get(t146729, NM(479), SITE(88434)); Value L5_63694 = get(t146729, NM(207), SITE(88435)); const Value t146730 = T6_63691; needObject(t146730); Value m3_63695 = get(t146730, NM(302), SITE(88436)); Value r4_63696 = get(t146730, NM(61), SITE(88437)); Value z_63697 = get(i_63690, NM(522), SITE(88438)); const Value t146731 = f532(i_63690, get(K2_63689, NM(507), SITE(88439))); needObject(t146731); Value X0_63698 = get(t146731, NM(7), SITE(88440)); Value dir_63699 = get(t146731, NM(370), SITE(88441)); Value n3_63700 = get(t146731, NM(126), SITE(88442)); double va_63701 = (num(get(i_63690, NM(103), SITE(88443))) - 75.0); Value vb_63702 = add(get(i_63690, NM(103), SITE(88444)), Value(75.0)); Value deck4_63703 = add(({ const Value t146732 = get(K2_63689, NM(104), SITE(88445)); ({ const Value t146733[] = {get(i_63690, NM(103), SITE(88446)), z_63697}; invoke(t146732, NM(81), SITE(88447), t146733, uint32_t(2)); }); }), Value(13.0));
for (Walk t146734(listed({Value((-1.0)), Value(1.0)})); t146734.next();) { Value d_63711 = t146734.now();
{
Value A3_63712 = ({ Value t146735 = get(i_63690, NM(103), SITE(88448)); add(t146735, Value((num(d_63711) * 74.0))); });
if ((({ double t146737 = ({ Value t146736 = element(f9784(A3_63712, Value(0.0), K2_63689, z_63697), 0.0); Jmax(num(t146736), num(element(f9784(add(A3_63712, Value((num(d_63711) * 152.0))), Value(0.0), K2_63689, z_63697), 0.0))); }); less(Value(t146737), get(get(K2_63689, NM(488), SITE(88449)), NM(7), SITE(88450)), 0); }) || ({ double t146739 = ({ Value t146738 = element(f9784(A3_63712, Value(0.0), K2_63689, z_63697), 0.0); Jmin(num(t146738), num(element(f9784(add(A3_63712, Value((num(d_63711) * 152.0))), Value(0.0), K2_63689, z_63697), 0.0))); }); less(Value(t146739), get(K2_63689, NM(526), SITE(88451)), 1); }))) {
continue;
}
(void)({ const Value t146740 = c2_63692; invoke(t146740, NM(119), SITE(88452), nullptr, uint32_t(0)); });
{ double e_63713 = 0.0;
for (; (e_63713 <= 12.0); (e_63713 = (e_63713 + 1.0))) {
(void)({ const Value t146742 = c2_63692; ({ Arr* t146743 = array(1); spread(t146743, ({ Value t146744 = add(A3_63712, Value(((num(d_63711) * e_63713) * 12.7))); f9784(t146744, f9783(add(A3_63712, Value(((num(d_63711) * e_63713) * 12.7))), i_63690, K2_63689, z_63697, deck4_63703), K2_63689, z_63697); })); const Value t146743r = invoke(t146742, NM(276), SITE(88453), t146743->a, uint32_t(t146743->n)); keep(t146743); t146743r; }); });
} }
{ double e_63714 = 12.0;
for (; (e_63714 >= 0.0); (e_63714 = (e_63714 - 1.0))) {
(void)({ const Value t146746 = c2_63692; ({ Arr* t146747 = array(1); spread(t146747, ({ Value t146750 = add(A3_63712, Value(((num(d_63711) * e_63714) * 12.7))); f9784(t146750, Value((num(({ const Value t146748 = get(K2_63689, NM(104), SITE(88454)); ({ const Value t146749[] = {add(A3_63712, Value(((num(d_63711) * e_63714) * 12.7))), z_63697}; invoke(t146748, NM(81), SITE(88455), t146749, uint32_t(2)); }); })) - 1.5)), K2_63689, z_63697); })); const Value t146747r = invoke(t146746, NM(276), SITE(88456), t146747->a, uint32_t(t146747->n)); keep(t146747); t146747r; }); });
} }
(void)({ const Value t146751 = c2_63692; invoke(t146751, NM(277), SITE(88457), nullptr, uint32_t(0)); });
(void)({ const Value t146752 = get(T6_63691, NM(1413), SITE(88458)); set(c2_63692, NM(27), t146752, SITE(88459)); t146752; });
(void)({ const Value t146753 = c2_63692; invoke(t146753, NM(204), SITE(88460), nullptr, uint32_t(0)); });
}
}
if ((({ Value t146754 = element(f9784(vb_63702, Value(0.0), K2_63689, z_63697), 0.0); less(t146754, Value((num(get(get(K2_63689, NM(488), SITE(88461)), NM(7), SITE(88462))) - 20.0)), 1); }) && ({ Value t146755 = element(f9784(Value(va_63701), Value(0.0), K2_63689, z_63697), 0.0); less(t146755, add(get(K2_63689, NM(526), SITE(88463)), Value(20.0)), 0); }))) {
{
(void)({ const Value t146756 = c2_63692; invoke(t146756, NM(119), SITE(88464), nullptr, uint32_t(0)); });
(void)({ const Value t146757 = c2_63692; ({ Arr* t146758 = array(1); spread(t146758, f9784(Value(va_63701), deck4_63703, K2_63689, z_63697)); const Value t146758r = invoke(t146757, NM(326), SITE(88465), t146758->a, uint32_t(t146758->n)); keep(t146758); t146758r; }); });
(void)({ const Value t146759 = c2_63692; ({ Arr* t146760 = array(1); spread(t146760, f9784(vb_63702, deck4_63703, K2_63689, z_63697)); const Value t146760r = invoke(t146759, NM(276), SITE(88466), t146760->a, uint32_t(t146760->n)); keep(t146760); t146760r; }); });
(void)({ const Value t146761 = c2_63692; ({ Arr* t146762 = array(1); spread(t146762, f9784(vb_63702, Value((num(deck4_63703) - 1.4)), K2_63689, z_63697)); const Value t146762r = invoke(t146761, NM(276), SITE(88467), t146762->a, uint32_t(t146762->n)); keep(t146762); t146762r; }); });
{ double e_63715 = 6.0;
for (; (e_63715 >= 0.0); (e_63715 = (e_63715 - 1.0))) {
{
double a2_63716 = (va_63701 + (((e_63715 + 0.5) * 150.0) / 7.0));
(void)({ const Value t146764 = c2_63692; ({ Arr* t146765 = array(1); spread(t146765, f9784(Value((a2_63716 + 8.6)), Value((num(deck4_63703) - 8.0)), K2_63689, z_63697)); const Value t146765r = invoke(t146764, NM(276), SITE(88468), t146765->a, uint32_t(t146765->n)); keep(t146765); t146765r; }); });
(void)({ const Value t146766 = c2_63692; ({ Arr* t146767 = array(1); spread(t146767, f9784(Value((a2_63716 + 8.6)), Value(f9785((a2_63716 + 8.6), K2_63689, z_63697)), K2_63689, z_63697)); const Value t146767r = invoke(t146766, NM(276), SITE(88469), t146767->a, uint32_t(t146767->n)); keep(t146767); t146767r; }); });
(void)({ const Value t146768 = c2_63692; ({ Arr* t146769 = array(1); spread(t146769, f9784(Value((a2_63716 + 8.6)), Value((num(deck4_63703) - 8.0)), K2_63689, z_63697)); const Value t146769r = invoke(t146768, NM(276), SITE(88470), t146769->a, uint32_t(t146769->n)); keep(t146769); t146769r; }); });
const Value t146770 = listOf(f9784(Value(a2_63716), Value((num(deck4_63703) - 8.0)), K2_63689, z_63697)); Value x12_63718 = element(t146770, 0.0); Value y12_63719 = element(t146770, 1.0);
(void)({ const Value t146771 = c2_63692; ({ const Value t146772[] = {x12_63718, y12_63719, Value((8.6 * num(m3_63695))), Value(0.0), Value(M_PI), Value(true)}; invoke(t146771, NM(275), SITE(88471), t146772, uint32_t(6)); }); });
(void)({ const Value t146773 = c2_63692; ({ Arr* t146774 = array(1); spread(t146774, f9784(Value((a2_63716 - 8.6)), Value(f9785((a2_63716 - 8.6), K2_63689, z_63697)), K2_63689, z_63697)); const Value t146774r = invoke(t146773, NM(276), SITE(88472), t146774->a, uint32_t(t146774->n)); keep(t146774); t146774r; }); });
(void)({ const Value t146775 = c2_63692; ({ Arr* t146776 = array(1); spread(t146776, f9784(Value((a2_63716 - 10.7)), Value(f9785((a2_63716 - 10.0), K2_63689, z_63697)), K2_63689, z_63697)); const Value t146776r = invoke(t146775, NM(276), SITE(88473), t146776->a, uint32_t(t146776->n)); keep(t146776); t146776r; }); });
if (truthy(e_63715)) {
(void)({ const Value t146777 = c2_63692; ({ Arr* t146778 = array(1); spread(t146778, f9784(Value((a2_63716 - 12.8)), Value(f9785((a2_63716 - 12.0), K2_63689, z_63697)), K2_63689, z_63697)); const Value t146778r = invoke(t146777, NM(276), SITE(88474), t146778->a, uint32_t(t146778->n)); keep(t146778); t146778r; }); });
}
}
} }
(void)({ const Value t146779 = c2_63692; ({ Arr* t146780 = array(1); spread(t146780, f9784(Value(va_63701), Value((num(deck4_63703) - 1.4)), K2_63689, z_63697)); const Value t146780r = invoke(t146779, NM(276), SITE(88475), t146780->a, uint32_t(t146780->n)); keep(t146780); t146780r; }); });
(void)({ const Value t146781 = c2_63692; invoke(t146781, NM(277), SITE(88476), nullptr, uint32_t(0)); });
(void)({ const Value t146784 = ({ const Value t146782 = T6_63691; ({ const Value t146783[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t146782, NM(484), SITE(88477), t146783, uint32_t(1)); }); }); set(c2_63692, NM(27), t146784, SITE(88478)); t146784; });
(void)({ const Value t146785 = c2_63692; invoke(t146785, NM(204), SITE(88479), nullptr, uint32_t(0)); });
(void)({ const Value t146786 = get(T6_63691, NM(49), SITE(88480)); set(c2_63692, NM(289), t146786, SITE(88481)); t146786; });
(void)({ const double t146787 = 0.7; set(c2_63692, NM(290), Value(t146787), SITE(88482)); t146787; });
(void)({ const Value t146788 = c2_63692; invoke(t146788, NM(291), SITE(88483), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146789 = c2_63692; invoke(t146789, NM(119), SITE(88484), nullptr, uint32_t(0)); });
bool up6_63706 = true;
{ double X_63721 = ({ double t146792 = (num(get(i_63690, NM(103), SITE(88485))) - 900.0); Jmax(t146792, ({ Value t146791 = get(K2_63689, NM(613), SITE(88486)); (num(t146791) - ((900.0 * num(z_63697)) / 420.0)); })); });
for (; ({ double t146793 = X_63721; less(Value(t146793), add(get(i_63690, NM(103), SITE(88487)), Value(900.0)), 0); }); (void)(X_63721 = (X_63721 + 30.0))) {
{
const Value t146795 = listOf(({ double t146794 = X_63721; f9784(Value(t146794), f9783(Value(X_63721), i_63690, K2_63689, z_63697, deck4_63703), K2_63689, z_63697); })); Value x_63722 = element(t146795, 0.0); Value y_63723 = element(t146795, 1.0);
if ((less(x_63722, Value((num(get(get(K2_63689, NM(488), SITE(88488)), NM(7), SITE(88489))) - 40.0)), 0) || less(x_63722, add(get(K2_63689, NM(526), SITE(88490)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t146796 = get(K2_63689, NM(104), SITE(88491)); ({ const Value t146797[] = {Value(X_63721), z_63697}; invoke(t146796, NM(531), SITE(88492), t146797, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t146798 = X_63721; (t146798 - num(get(i_63690, NM(103), SITE(88493)))); })) > 90.0))) {
{
(void)(up6_63706 = true);
continue;
}
}
(void)({ const Value t146799 = c2_63692; const Value t146800 = element(t146799, (up6_63706 ? TX(258) : TX(257))); ({ const Value t146801[] = {x_63722, y_63723}; call(t146800, t146799, t146801, uint32_t(2)); }); });
(void)(up6_63706 = false);
}
} }
(void)({ const Value t146805 = ({ const Value t146802[] = {({ const Value t146803 = K2_63689; ({ const Value t146804[] = {get(get(K2_63689, NM(207), SITE(88494)), NM(49), SITE(88495)), get(L5_63694, NM(506), SITE(88496)), get(T6_63691, NM(612), SITE(88497))}; invoke(t146803, NM(480), SITE(88498), t146804, uint32_t(3)); }); }), Value(0.5)}; call(css12_63693, undefined, t146802, uint32_t(2)); }); set(c2_63692, NM(289), t146805, SITE(88499)); t146805; });
(void)({ const double t146806 = 0.8; set(c2_63692, NM(290), Value(t146806), SITE(88500)); t146806; });
(void)({ const Value t146807 = c2_63692; invoke(t146807, NM(291), SITE(88501), nullptr, uint32_t(0)); });
{ double j_63724 = 0.0;
for (; less(Value(j_63724), n3_63700, 0); (j_63724 = (j_63724 + 1.0))) {
{
double wx_63725 = (num(X0_63698) - ((num(dir_63699) * j_63724) * 17.4)); Value a2_63726 = f9784(Value((wx_63725 - 8.3)), f9783(Value((wx_63725 - 8.3)), i_63690, K2_63689, z_63697, deck4_63703), K2_63689, z_63697); Value b_63727 = f9784(Value((wx_63725 + 8.3)), f9783(Value((wx_63725 + 8.3)), i_63690, K2_63689, z_63697, deck4_63703), K2_63689, z_63697); double q2_63728 = (1.0 - num(({ const Value t146809[] = {Value(std::fabs((wx_63725 - num(get(i_63690, NM(103), SITE(88502)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t146809, uint32_t(3)); })));
if ((((q2_63728 <= 0.0) || ({ double t146811 = ({ Value t146810 = element(a2_63726, 0.0); Jmax(num(t146810), num(element(b_63727, 0.0))); }); less(Value(t146811), get(get(K2_63689, NM(488), SITE(88503)), NM(7), SITE(88504)), 0); })) || ({ double t146813 = ({ Value t146812 = element(a2_63726, 0.0); Jmin(num(t146812), num(element(b_63727, 0.0))); }); less(Value(t146813), get(K2_63689, NM(526), SITE(88505)), 1); }))) {
continue;
}
(void)({ const Value t146814 = c2_63692; invoke(t146814, NM(35), SITE(88506), nullptr, uint32_t(0)); });
(void)({ const Value t146815 = c2_63692; const Value t146817 = get(t146815, NM(30), SITE(88507)); const double t146818 = (num(t146817) * q2_63728); set(t146815, NM(30), Value(t146818), SITE(88508)); t146818; });
(void)({ const Value t146819 = c2_63692; ({ const Value t146820[] = {Value((num(({ Value t146821 = element(a2_63726, 0.0); add(t146821, element(b_63727, 0.0)); })) / 2.0)), Value((num(({ Value t146822 = element(a2_63726, 1.0); add(t146822, element(b_63727, 1.0)); })) / 2.0))}; invoke(t146819, NM(187), SITE(88509), t146820, uint32_t(2)); }); });
(void)({ const Value t146823 = c2_63692; ({ const Value t146824[] = {Value(({ double t146827 = ({ Value t146825 = element(b_63727, 1.0); (num(t146825) - num(element(a2_63726, 1.0))); }); std::atan2(t146827, ({ Value t146826 = element(b_63727, 0.0); (num(t146826) - num(element(a2_63726, 0.0))); })); }))}; invoke(t146823, NM(279), SITE(88510), t146824, uint32_t(1)); }); });
double W9_63729 = (16.6 * num(m3_63695)); double h4_63730 = (3.5 * num(m3_63695));
(void)({ const Value t146830 = ({ const Value t146828 = T6_63691; ({ const Value t146829[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t146828, NM(484), SITE(88511), t146829, uint32_t(1)); }); }); set(c2_63692, NM(27), t146830, SITE(88512)); t146830; });
(void)({ const Value t146831 = get(T6_63691, NM(49), SITE(88513)); set(c2_63692, NM(289), t146831, SITE(88514)); t146831; });
(void)({ const double t146832 = 0.7; set(c2_63692, NM(290), Value(t146832), SITE(88515)); t146832; });
(void)({ const Value t146833 = c2_63692; invoke(t146833, NM(119), SITE(88516), nullptr, uint32_t(0)); });
(void)({ const Value t146834 = c2_63692; ({ const Value t146835[] = {Value(((-W9_63729) / 2.0)), Value(((-h4_63730) - (0.4 * num(m3_63695)))), Value(W9_63729), Value(h4_63730)}; invoke(t146834, NM(120), SITE(88517), t146835, uint32_t(4)); }); });
(void)({ const Value t146836 = c2_63692; invoke(t146836, NM(204), SITE(88518), nullptr, uint32_t(0)); });
(void)({ const Value t146837 = c2_63692; invoke(t146837, NM(291), SITE(88519), nullptr, uint32_t(0)); });
(void)({ const Value t146842 = ({ const Value t146838[] = {({ const Value t146839[] = {K2_63689, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t146840 = L5_63694; ({ const Value t146841[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t146840, NM(220), SITE(88520), t146841, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t146839, uint32_t(3)); })}; call(css12_63693, undefined, t146838, uint32_t(1)); }); set(c2_63692, NM(27), t146842, SITE(88521)); t146842; });
double g_63731 = Jmax(3.0, double(i32((W9_63729 / 3.2)) | i32(0.0)));
{ double e_63732 = 0.0;
for (; (e_63732 < Jmin(g_63731, 7.0)); (e_63732 = (e_63732 + 1.0))) {
(void)({ const Value t146844 = c2_63692; ({ const Value t146845[] = {Value((((-W9_63729) * 0.44) + (((e_63732 * W9_63729) * 0.88) / Jmin(g_63731, 7.0)))), Value(((-h4_63730) * 0.86)), Value((((W9_63729 * 0.88) / Jmin(g_63731, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_63730 * 0.36)))}; invoke(t146844, NM(46), SITE(88522), t146845, uint32_t(4)); }); });
} }
if (!truthy(j_63724)) {
{
(void)({ const Value t146847 = ({ const Value t146846[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_63694, NM(65), SITE(88523))))))}; call(css12_63693, undefined, t146846, uint32_t(2)); }); set(c2_63692, NM(27), t146847, SITE(88524)); t146847; });
(void)({ const Value t146848 = c2_63692; ({ const Value t146849[] = {Value((((num(dir_63699) * W9_63729) / 2.0) - 1.0)), Value(((-h4_63730) * 0.4)), Value(2.0), Value(1.6)}; invoke(t146848, NM(46), SITE(88525), t146849, uint32_t(4)); }); });
}
}
(void)({ const Value t146850 = c2_63692; invoke(t146850, NM(40), SITE(88526), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// interchange 44653
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64960 = c[0]; Value i_64961 = c[1]; Value T6_64962 = c[2]; 
Value P15_64963 = f419(K2_64960, T6_64962, undefined); double D11_64964 = 8.4; double W9_64965 = 230.0;
if (truthy(get(get(K2_64960, NM(268), SITE(91105)), NM(1463), SITE(91106)))) {
(void)({ const Value t150676 = P15_64963; ({ const Value t150677[] = {listed({listed({Value(((-W9_64965) - 136.0)), Value((-0.9))}), listed({Value((W9_64965 + 136.0)), Value((-0.9))}), listed({Value((W9_64965 + 136.0)), Value((-50.0))}), listed({Value(((-W9_64965) - 136.0)), Value((-50.0))})}), get(T6_64962, NM(1413), SITE(91107)), Value(false)}; invoke(t150676, NM(487), SITE(91108), t150677, uint32_t(3)); }); });
}
(void)({ const Value t150678 = P15_64963; ({ const Value t150679[] = {listed({listed({Value(((-W9_64965) - 130.0)), Value((-1.0))}), listed({Value((-W9_64965)), Value((D11_64964 - 1.6))}), listed({Value(W9_64965), Value((D11_64964 - 1.6))}), listed({Value((W9_64965 + 130.0)), Value((-1.0))})}), get(T6_64962, NM(1413), SITE(91109)), Value(false)}; invoke(t150678, NM(487), SITE(91110), t150679, uint32_t(3)); }); });
(void)({ const Value t150680 = P15_64963; ({ const Value t150681[] = {listed({listed({Value(((-W9_64965) - 130.0)), Value((-0.6))}), listed({Value((-W9_64965)), Value(D11_64964)}), listed({Value(W9_64965), Value(D11_64964)}), listed({Value((W9_64965 + 130.0)), Value((-0.6))}), listed({Value((W9_64965 + 130.0)), Value((-2.0))}), listed({Value(W9_64965), Value((D11_64964 - 1.7))}), listed({Value((-W9_64965)), Value((D11_64964 - 1.7))}), listed({Value(((-W9_64965) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t150680, NM(487), SITE(91111), t150681, uint32_t(2)); }); });
(void)({ const Value t150682 = P15_64963; ({ const Value t150683[] = {listed({listed({Value((-60.0)), Value((D11_64964 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_64964 - 1.6))})}), ({ const Value t150684 = K2_64960; ({ const Value t150685[] = {({ const Value t150686 = K2_64960; ({ const Value t150687[] = {({ const Value t150688 = K2_64960; ({ const Value t150689[] = {get(i_64961, NM(522), SITE(91112))}; invoke(t150688, NM(372), SITE(91113), t150689, uint32_t(1)); }); }), get(get(K2_64960, NM(207), SITE(91114)), NM(104), SITE(91115)), Value(0.45)}; invoke(t150686, NM(480), SITE(91116), t150687, uint32_t(3)); }); })}; invoke(t150684, NM(479), SITE(91117), t150685, uint32_t(1)); }); }), Value(false)}; invoke(t150682, NM(487), SITE(91118), t150683, uint32_t(3)); }); });
for (Walk t150690(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t150690.next();) { Value a2_64967 = t150690.now();
(void)({ const Value t150691 = P15_64963; ({ const Value t150692[] = {Value((num(a2_64967) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_64964 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150691, NM(488), SITE(91119), t150692, uint32_t(5)); }); });
}
(void)({ const Value t150693 = P15_64963; ({ const Value t150694[] = {listed({listed({listed({Value((-W9_64965)), Value((D11_64964 + 1.0))}), listed({Value(W9_64965), Value((D11_64964 + 1.0))})})}), get(P15_64963, NM(190), SITE(91120)), Value(0.8)}; invoke(t150693, NM(210), SITE(91121), t150694, uint32_t(3)); }); });

{ double e_64969 = 0.0;
for (; (e_64969 < 13.0); (e_64969 = (e_64969 + 1.0))) {
{
double d_64970 = (truthy(double(i32(e_64969) & i32(1.0))) ? 1.0 : (-1.0)); Value x_64971 = ({ const Value t150696[] = {K2_64960, Value(1300.0), Value(({ double t150698 = ((Jmod(e_64969, 4.0) == 1.0) ? 23.0 : 31.0); (t150698 + (2.0 * num(({ const Value t150697[] = {get(i_64961, NM(516), SITE(91122)), Value(e_64969)}; call(G.hash_268, undefined, t150697, uint32_t(2)); })))); })), ({ const Value t150699[] = {get(i_64961, NM(516), SITE(91123)), Value((e_64969 + 9.0))}; call(G.hash_268, undefined, t150699, uint32_t(2)); }), Value(d_64970)}; call(G.run3_1037, undefined, t150696, uint32_t(5)); });
if ((std::fabs(num(x_64971)) > (W9_64965 + 120.0))) {
continue;
}
bool lorry_64972 = (Jmod(e_64969, 4.0) == 1.0); double b_64973 = f9943(x_64971, D11_64964, W9_64965);
if (lorry_64972) {
{
(void)({ const Value t150700 = P15_64963; ({ const Value t150701[] = {Value((num(x_64971) - 6.0)), Value((b_64973 + 1.0)), Value(12.0), Value(2.9), ({ Value t150702 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150702, Jmod(double(i32(e_64969) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t150700, NM(488), SITE(91124), t150701, uint32_t(5)); }); });
(void)({ const Value t150703 = P15_64963; ({ const Value t150704[] = {((d_64970 > 0.0) ? add(x_64971, Value(6.4)) : Value((num(x_64971) - 8.6))), Value((b_64973 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t150703, NM(488), SITE(91125), t150704, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150705 = P15_64963; ({ const Value t150706[] = {listed({listed({Value((num(x_64971) - 2.2)), Value((b_64973 + 0.3))}), listed({Value((num(x_64971) - 2.1)), Value((b_64973 + 0.9))}), listed({Value((num(x_64971) - 1.2)), Value((b_64973 + 1.45))}), listed({add(x_64971, Value(0.8)), Value((b_64973 + 1.45))}), listed({add(x_64971, Value(1.6)), Value((b_64973 + 0.95))}), listed({add(x_64971, Value(2.2)), Value((b_64973 + 0.8))}), listed({add(x_64971, Value(2.2)), Value((b_64973 + 0.3))})}), ({ Value t150707 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t150707, Jmod(e_64969, 4.0)); }), Value(less(get(T6_64962, NM(302), SITE(91126)), Value(1.4), 1))}; invoke(t150705, NM(487), SITE(91127), t150706, uint32_t(3)); }); });
}
}
(void)({ const Value t150708 = P15_64963; ({ const Value t150709[] = {add(x_64971, Value((d_64970 * (lorry_64972 ? 8.4 : 2.2)))), Value((b_64973 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t150708, NM(133), SITE(91128), t150709, uint32_t(6)); }); });
(void)({ const Value t150710 = P15_64963; ({ const Value t150711[] = {Value((num(x_64971) - (d_64970 * (lorry_64972 ? 6.0 : 2.2)))), Value((b_64973 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t150710, NM(133), SITE(91129), t150711, uint32_t(6)); }); });
}
} }
(void)({ const Value t150712 = P15_64963; ({ const Value t150713[] = {Value((-128.0)), Value(D11_64964), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t150712, NM(488), SITE(91130), t150713, uint32_t(5)); }); });
(void)({ const Value t150714 = P15_64963; ({ const Value t150715[] = {Value((-128.0)), Value((D11_64964 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t150714, NM(488), SITE(91131), t150715, uint32_t(5)); }); });
if (less(get(T6_64962, NM(302), SITE(91132)), Value(1.0), 1)) {
(void)({ const Value t150716 = P15_64963; ({ const Value t150717[] = {listed({listed({listed({Value((-126.0)), Value((D11_64964 + 6.6))}), listed({Value((-119.0)), Value((D11_64964 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_64964 + 5.4))}), listed({Value((-121.0)), Value((D11_64964 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t150716, NM(210), SITE(91133), t150717, uint32_t(3)); }); });
}
return undefined;
}
// fruit 45006
Value w9981(const Call& c) { (void)c;     Value kind3_65210 = c[0]; 
return Value(function(w9982, "", 3, {kind3_65210}, 2));
}
// share 45330
Value w10020(const Call& c) { (void)c;   const Value C7_65460 = c.fn->held_()[0]; const Value sd_65425 = c.fn->held_()[1]; const Value K2_65416 = c.fn->held_()[2]; const Value k_65459 = c.fn->held_()[3];  Value X_65461 = c[0]; Value zz_65462 = c[1]; 
return Value(({ Value t151939 = ({ const Value t151935 = C7_65460; ({ const Value t151936[] = {sd_65425, X_65461, zz_65462}; invoke(t151935, NM(87), SITE(91860), t151936, uint32_t(3)); }); }); (num(t151939) * num(({ const Value t151937 = get(K2_65416, NM(515), SITE(91861)); ({ const Value t151938[] = {X_65461, Value(function(w10021, "", 1, {k_65459}, 2))}; invoke(t151937, NM(267), SITE(91862), t151938, uint32_t(2)); }); }))); }));
}
// beergarden 46545
Value w10102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65785 = c[0]; Value q2_65786 = c[1]; Value T6_65787 = c[2]; 
Value P15_65788 = f419(K2_65785, T6_65787, undefined);
(void)({ const Value t152613 = P15_65788; ({ const Value t152614[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t152613, NM(500), SITE(92318), t152614, uint32_t(5)); }); });
(void)({ const Value t152615 = P15_65788; ({ const Value t152616[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t152615, NM(500), SITE(92319), t152616, uint32_t(5)); }); });
{ double e_65789 = 0.0;
for (; (e_65789 < 4.0); (e_65789 = (e_65789 + 1.0))) {
(void)({ const Value t152618[] = {P15_65788, Value(((-6.6) + (e_65789 * 3.6))), Value(2.2)}; call(G.table_1392, undefined, t152618, uint32_t(3)); });
} }
if ((!truthy(({ const Value t152619[] = {K2_65785}; call(G.warm3_1387, undefined, t152619, uint32_t(1)); })) || less(get(get(K2_65785, NM(504), SITE(92320)), NM(542), SITE(92321)), Value(0.2), 1))) {
return undefined;
}
for (Walk t152620(listed({Value((-3.6)), Value(3.6)})); t152620.next();) { Value a2_65790 = t152620.now();
(void)({ const Value t152621[] = {P15_65788, a2_65790, Value(2.9), Value(1.7), ({ Value t152622 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t152622, (less(a2_65790, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1391, undefined, t152621, uint32_t(5)); });
}
if (less(get(get(K2_65785, NM(207), SITE(92322)), NM(577), SITE(92323)), Value((-9.0)), 1)) {
{
{ double e_65792 = 0.0;
for (; (e_65792 < 8.0); (e_65792 = (e_65792 + 1.0))) {
if (less(({ const Value t152624 = T6_65787; ({ const Value t152625[] = {Value((e_65792 + 3.0))}; invoke(t152624, NM(61), SITE(92324), t152625, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t152626[] = {K2_65785, q2_65786, Value(((-7.0) + (e_65792 * 1.85))), made(SHAPE(1581), {TX(1324), Value((truthy(double(i32(e_65792) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_65792, 3.0) == 0.0) ? TX(1078) : ({ 0.0; undefined; })), Value(((e_65792 == 4.0) ? 2.0 : 0.0)), TX(11756)}), Value(e_65792)}; call(G.one4_1388, undefined, t152626, uint32_t(5)); });
}
} }
Value g_65791 = ({ const Value t152627[] = {K2_65785, Value(6.0), Value(0.9), ({ const Value t152628 = T6_65787; ({ const Value t152629[] = {Value(1.0)}; invoke(t152628, NM(61), SITE(92325), t152629, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t152627, uint32_t(4)); });
(void)({ const Value t152630 = K2_65785; ({ const Value t152631[] = {({ Value t152632 = get(q2_65786, NM(103), SITE(92326)); add(t152632, get(g_65791, NM(7), SITE(92327))); }), get(q2_65786, NM(522), SITE(92328)), made(SHAPE(1582), {TX(818), TX(11757), TX(657), TX(1078), Value((num(get(g_65791, NM(762), SITE(92329))) * 4.4)), get(g_65791, NM(370), SITE(92330))})}; invoke(t152630, NM(579), SITE(92331), t152631, uint32_t(3)); }); });
{ double e_65793 = 0.0;
for (; (e_65793 < 4.0); (e_65793 = (e_65793 + 1.0))) {
(void)({ const Value t152634 = P15_65788; ({ const Value t152635[] = {Value(((-6.0) + (e_65793 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t152634, NM(490), SITE(92332), t152635, uint32_t(6)); }); });
} }
}
}
{ double e_65794 = 0.0;
for (; (e_65794 <= 16.0); (e_65794 = (e_65794 + 1.0))) {
(void)({ const Value t152637 = P15_65788; ({ const Value t152638[] = {Value(((-8.0) + e_65794)), Value((3.7 + (0.5 * std::cos((e_65794 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t152637, NM(133), SITE(92333), t152638, uint32_t(6)); }); });
} }
return undefined;
}
// boars 47036
Value w10143(const Call& c) { (void)c;     Value K2_66074 = c[0]; Value q2_66075 = c[1]; Value T6_66076 = c[2]; 
(void)({ const Value t153488 = K2_66074; ({ const Value t153489[] = {q2_66075, TX(2031), made(SHAPE(1516), {Value((4.0 + double(i32((num(({ const Value t153490 = T6_66076; ({ const Value t153491[] = {Value(1.0)}; invoke(t153490, NM(61), SITE(92875), t153491, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(1088)}), listed({TX(11788)}), listed({TX(11789)})})})}; invoke(t153488, NM(1579), SITE(92876), t153489, uint32_t(3)); }); });
return undefined;
}
// function 47134
Value w10157(const Call& c) { (void)c;   const Value h4_66135 = c.fn->held_()[0];  Value s2_66136 = c[0]; 
Value m3_66137 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66138 = (4.0 + double(i32((num(({ const Value t153611[] = {s2_66136, Value(1.0)}; call(h4_66135, undefined, t153611, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66139 = 0.0;
for (; (i_66139 < n3_66138); (i_66139 = (i_66139 + 1.0))) {
{
double y_66140 = (0.56 + ((0.38 * i_66139) / (n3_66138 - 1.0))); double w_66141 = ({ double t153614 = (0.25 - ((0.15 * i_66139) / n3_66138)); (t153614 * (0.75 + (0.5 * num(({ const Value t153613[] = {s2_66136, Value(i_66139), Value(2.0)}; call(h4_66135, undefined, t153613, uint32_t(3)); }))))); }); double x_66142 = ({ double t153616 = ((num(({ const Value t153615[] = {s2_66136, Value(i_66139), Value(3.0)}; call(h4_66135, undefined, t153615, uint32_t(3)); })) - 0.5) * 0.2); (t153616 * (1.0 - (i_66139 / n3_66138))); }); Value l_66143 = Value(array());
{ double e_66144 = 0.0;
for (; (e_66144 < 14.0); (e_66144 = (e_66144 + 1.0))) {
{
double a2_66145 = (((e_66144 / 14.0) * M_PI) * 2.0); double r4_66146 = (0.82 + (0.3 * num(({ const Value t153618[] = {s2_66136, Value(({ double t153619 = (i_66139 * 20.0); (t153619 + e_66144); }))}; call(h4_66135, undefined, t153618, uint32_t(2)); }))));
(void)({ const Value t153620 = l_66143; ({ const Value t153621[] = {listed({Value((x_66142 + ((std::cos(a2_66145) * w_66141) * r4_66146))), Value((y_66140 + (((std::sin(a2_66145) * 0.09) * r4_66146) * ((std::sin(a2_66145) < 0.0) ? 0.55 : 1.0))))})}; invoke(t153620, NM(2), SITE(92918), t153621, uint32_t(1)); }); });
}
} }
(void)({ const Value t153622 = m3_66137; ({ const Value t153623[] = {l_66143}; invoke(t153622, NM(2), SITE(92919), t153623, uint32_t(1)); }); });
}
} }
return ({ const Value t153624 = global(NM(50), SITE(92920)); ({ const Value t153625[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66137})}; invoke(t153624, NM(55), SITE(92921), t153625, uint32_t(2)); }); });
}
// near3 48535
Value w10199(const Call& c) { Globals& G = *now_; (void)c;     Value w_66234 = c[0]; Value X_66235 = c[1]; 
if (truthy(({ const bool t153733 = !equal(get(get(w_66234, NM(104), SITE(93007)), NM(80), SITE(93008)), TX(56)); t153733 ? Value(t153733) : get(w_66234, NM(457), SITE(93009)); }))) {
return G.NONE2_1482;
}
Value m3_66236 = ({ const Value t153734 = G.M2_1481; ({ const Value t153735[] = {w_66234}; invoke(t153734, NM(75), SITE(93010), t153735, uint32_t(1)); }); });
if (!truthy(m3_66236)) {
(void)({ const Value t153736 = G.M2_1481; ({ const Value t153737[] = {w_66234, (m3_66236 = construct(global(NM(653), SITE(93011)), nullptr, uint32_t(0)))}; invoke(t153736, NM(76), SITE(93012), t153737, uint32_t(2)); }); });
}
double k_66237 = std::floor((num(X_66235) / G.CELL4_1474));
Value l_66238 = ({ const Value t153738 = m3_66236; ({ const Value t153739[] = {Value(k_66237)}; invoke(t153738, NM(75), SITE(93013), t153739, uint32_t(1)); }); });
if (!truthy(l_66238)) {
{
if (less(get(m3_66236, NM(111), SITE(93014)), Value(400.0), 1)) {
(void)({ const Value t153740 = m3_66236; invoke(t153740, NM(478), SITE(93015), nullptr, uint32_t(0)); });
}
(void)({ const Value t153741 = m3_66236; ({ const Value t153742[] = {Value(k_66237), (l_66238 = ({ const Value t153743 = w_66234; ({ const Value t153744[] = {Value((({ double t153745 = (k_66237 * G.CELL4_1474); (t153745 - G.REACH2_1475); }) - 2.0)), Value((({ double t153746 = ((k_66237 + 1.0) * G.CELL4_1474); (t153746 + G.REACH2_1475); }) + 2.0)), TX(62)}; invoke(t153743, NM(100), SITE(93016), t153744, uint32_t(3)); }); }))}; invoke(t153741, NM(76), SITE(93017), t153742, uint32_t(2)); }); });
}
}
return l_66238;
}
// function 48985
Value w10255(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_66473 = c.fn->held_()[0]; const Value side8_66474 = c.fn->held_()[1];   
return ({ const Value t154192 = self; ({ const Value t154193[] = {Value(((std::floor((num(s2_66473) / 10.0)) * 10.0) + 5.0)), side8_66474}; invoke(t154192, NM(2942), SITE(93331), t154193, uint32_t(2)); }); });
}
// near 49016
Value w10259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66493 = c[0]; Value side8_66494 = c[1]; Value t154245 = c[2]; if (t154245.undef()) t154245 = Value(1.9); Value w_66495 = t154245; 
double p_66496 = (num(({ const Value t154246[] = {q2_66493, side8_66494}; call(G.postOff_1513, undefined, t154246, uint32_t(2)); })) - 0.1);
return ((p_66496 > (0.78 * num(w_66495))) ? Value(p_66496) : add(Value((p_66496 + 0.2)), w_66495));
}
// blob3 49567
Value f10297(Value P15_66704, double cx_66705, double cy2_66706, double rx_66707, double ry2_66708, double low9_66709, double N8_66695, Value round14_66690, bool crown3_66693, bool stone3_66694, Value n3_66692, Value kind3_66689) { 
{ double e_66710 = 0.0;
for (; (e_66710 < N8_66695); (e_66710 = (e_66710 + 1.0))) {
{
double g_66711 = (((e_66710 / N8_66695) * M_PI) * 2.0);
(void)({ const Value t154635 = P15_66704; const Value t154636 = element(t154635, (truthy(e_66710) ? TX(257) : TX(258))); ({ const Value t154637[] = {Value((cx_66705 + ((std::cos(g_66711) * f10296(e_66710, round14_66690, crown3_66693, stone3_66694, n3_66692, kind3_66689)) * rx_66707))), Value((cy2_66706 + (Jmin(low9_66709, (std::sin(g_66711) * f10296(e_66710, round14_66690, crown3_66693, stone3_66694, n3_66692, kind3_66689))) * ry2_66708)))}; call(t154636, t154635, t154637, uint32_t(2)); }); });
}
} }
(void)({ const Value t154638 = P15_66704; invoke(t154638, NM(277), SITE(93616), nullptr, uint32_t(0)); });
return undefined;
}
// bay 49723
Value w10324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66832 = c[0]; 
for (Walk t154882(get(self, NM(365), SITE(93769))); t154882.next();) { const Value t154883 = listOf(t154882.now()); Value a2_66833 = element(t154883, 0.0); Value b_66834 = element(t154883, 1.0);
if ((less(X_66832, a2_66833, 1) && less(X_66832, b_66834, 0))) {
return Value((2.25 * ({ Value t154886 = ({ const Value t154884[] = {X_66832, a2_66833, add(a2_66833, Value(1.6))}; call(G.ease_267, undefined, t154884, uint32_t(3)); }); Jmin(num(t154886), (1.0 - num(({ const Value t154885[] = {X_66832, Value((num(b_66834) - 1.6)), b_66834}; call(G.ease_267, undefined, t154885, uint32_t(3)); })))); })));
}
}
return Value(0.0);
}
// function 49800
Value w10338(const Call& c) { (void)c;   const Value band7_66860 = c.fn->held_()[0]; const Value X0_66853 = c.fn->held_()[1]; const Value Xe_66854 = c.fn->held_()[2]; const Value c2_66842 = c.fn->held_()[3]; const Value zb_66835 = c.fn->held_()[4]; const Value edge8_66849 = c.fn->held_()[5]; const Value PX_66847 = c.fn->held_()[6]; const Value PY_66848 = c.fn->held_()[7]; const Value high4_66850 = c.fn->held_()[8]; const Value dX_66851 = c.fn->held_()[9]; const Value O2_66852 = c.fn->held_()[10];  Value a2_66923 = c[0]; Value b_66924 = c[1]; Value d0_66925 = c[2]; Value d1_66926 = c[3]; 
return ({ double t155034 = (num(a2_66923) - 0.12); f10332(Value(t155034), add(b_66924, Value(0.12)), d0_66925, d1_66926, undefined, undefined, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852); });
}
// at 51864
Value w10481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67427 = c[0]; 
double k_67428 = std::floor((num(s2_67427) / G.STEP3_1728));
Value q2_67429 = ({ const Value t155984 = get(self, NM(302), SITE(94602)); ({ const Value t155985[] = {Value(k_67428)}; invoke(t155984, NM(75), SITE(94603), t155985, uint32_t(1)); }); });
if (!truthy(q2_67429)) {
{
if (less(get(get(self, NM(302), SITE(94604)), NM(111), SITE(94605)), Value(1500.0), 1)) {
for (Walk t155986(({ const Value t155987 = get(self, NM(302), SITE(94606)); invoke(t155987, NM(112), SITE(94607), nullptr, uint32_t(0)); })); t155986.next();) { Value n3_67432 = t155986.now();
{
(void)({ const Value t155988 = get(self, NM(302), SITE(94608)); ({ const Value t155989[] = {n3_67432}; invoke(t155988, NM(115), SITE(94609), t155989, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(94610)), NM(111), SITE(94611)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_67430 = ({ const Value t155990 = get(self, NM(4), SITE(94612)); ({ const Value t155991[] = {Value(((k_67428 + 0.5) * G.STEP3_1728)), Value(0.0)}; invoke(t155990, NM(81), SITE(94613), t155991, uint32_t(2)); }); }); Value c2_67431 = ({ const Value t155992 = get(self, NM(4), SITE(94614)); ({ const Value t155993[] = {Value(((k_67428 + 0.5) * G.STEP3_1728))}; invoke(t155992, NM(661), SITE(94615), t155993, uint32_t(1)); }); });
(void)(q2_67429 = made(SHAPE(1624), {Value(std::floor(num(add(get(c2_67431, NM(126), SITE(94616)), Value(0.02))))), Value(std::floor(num(add(get(c2_67431, NM(302), SITE(94617)), Value(0.02))))), ({ const Value t155994 = get(self, NM(4), SITE(94618)); ({ const Value t155995[] = {Value(((k_67428 + 0.5) * G.STEP3_1728))}; invoke(t155994, NM(662), SITE(94619), t155995, uint32_t(1)); }); }), get(p_67430, NM(708), SITE(94620)), get(p_67430, NM(670), SITE(94621)), Value(equal(get(p_67430, NM(670), SITE(94622)), TX(593))), get(p_67430, NM(623), SITE(94623)), get(p_67430, NM(462), SITE(94624)), get(p_67430, NM(695), SITE(94625)), get(p_67430, NM(648), SITE(94626)), Value(std::fabs(num(get(p_67430, NM(722), SITE(94627))))), Value(k_67428), Value(false)}));
(void)({ const Value t155996 = get(self, NM(302), SITE(94628)); ({ const Value t155997[] = {Value(k_67428), q2_67429}; invoke(t155996, NM(76), SITE(94629), t155997, uint32_t(2)); }); });
}
}
return q2_67429;
}
// function 51892
Value w10484(const Call& c) { (void)c;     Value __67436 = c[0]; Value i_67437 = c[1]; 
return add(i_67437, Value(5.0));
}
// function 52072
Value w10502(const Call& c) { (void)c;   const Value prep_67546 = c.fn->held_()[0]; const Value L5_67537 = c.fn->held_()[1]; const Value V5_67531 = c.fn->held_()[2]; const Value moto2_67528 = c.fn->held_()[3];  Value o2_67548 = c[0]; 
(void)({ const Value t156335[] = {o2_67548}; call(prep_67546, undefined, t156335, uint32_t(1)); });
(void)({ const Value t156336 = L5_67537; set(o2_67548, NM(790), t156336, SITE(94966)); t156336; });
(void)({ const double t156337 = 1200.0; set(o2_67548, NM(57), Value(t156337), SITE(94967)); t156337; });
(void)({ const double t156338 = 9.0; set(o2_67548, NM(159), Value(t156338), SITE(94968)); t156338; });
(void)({ const double t156339 = 9.0; set(o2_67548, NM(110), Value(t156339), SITE(94969)); t156339; });
(void)({ const Value t156341 = ({ const Value t156340 = V5_67531; set(o2_67548, NM(440), t156340, SITE(94970)); t156340; }); set(o2_67548, NM(710), t156341, SITE(94971)); t156341; });
(void)({ const double t156342 = 7.5; set(o2_67548, NM(271), Value(t156342), SITE(94972)); t156342; });
(void)({ const bool t156343 = !truthy(moto2_67528); set(o2_67548, NM(2998), Value(t156343), SITE(94973)); t156343; });
(void)({ const double t156344 = 3.4; set(o2_67548, NM(2999), Value(t156344), SITE(94974)); t156344; });
(void)({ const double t156345 = 3.4; set(o2_67548, NM(856), Value(t156345), SITE(94975)); t156345; });
(void)({ const double t156346 = 0.4; set(o2_67548, NM(359), Value(t156346), SITE(94976)); t156346; });
(void)({ const double t156347 = Jmax(num(get(o2_67548, NM(13), SITE(94977))), 72.0); set(o2_67548, NM(13), Value(t156347), SITE(94978)); t156347; });
(void)({ const double t156348 = Jmax(num(get(o2_67548, NM(851), SITE(94979))), 190.0); set(o2_67548, NM(851), Value(t156348), SITE(94980)); t156348; });
return undefined;
}
// make 57052
Value w10912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69738 = c[0]; 
Value out10_69739 = Value(array()); Value w_69740 = get(self, NM(4), SITE(101805)); Value K2_69741 = get(self, NM(1204), SITE(101806)); double S03_69742 = (num(j_69738) * G.CELL8_1903); Value N8_69743 = ({ const Value t162664 = self; ({ const Value t162665[] = {Value((S03_69742 + 1.0))}; invoke(t162664, NM(1485), SITE(101807), t162665, uint32_t(1)); }); }); bool stony_69744 = equal(get(self, NM(80), SITE(101808)), TX(191)); double busy3_69745 = ({ double t162671 = (0.35 + (1.3 * Jpow(num(({ const Value t162666 = self; ({ const Value t162667[] = {Value(50.0), ({ const Value t162668[] = {Value((num(j_69738) / 5.0))}; call(G.floor_1910, undefined, t162668, uint32_t(1)); })}; invoke(t162666, NM(140), SITE(101809), t162667, uint32_t(2)); }); })), 1.4))); (t162671 + (0.3 * num(({ const Value t162669 = self; ({ const Value t162670[] = {Value(51.0), j_69738}; invoke(t162669, NM(140), SITE(101810), t162670, uint32_t(2)); }); })))); }); Value region2_69746 = ({ const Value t162672 = w_69740; ({ const Value t162673[] = {Value((S03_69742 + 25.0))}; invoke(t162672, NM(665), SITE(101811), t162673, uint32_t(1)); }); }); Value town2_69747 = ({ const Value t162674 = get(region2_69746, NM(462), SITE(101812)); !truthy(t162674) ? t162674 : Value(!truthy(get(region2_69746, NM(176), SITE(101813)))); });
Value area6_69748 = Value(function(w10913, "area6", 2, {out10_69739}, 2)); Value line10_69749 = Value(function(w10914, "line10", 3, {out10_69739}, 2));
Value free4_69750 = Value(function(w10915, "free4", 2, {self}, 2)); Value near14_69751 = Value(function(w10916, "near14", 1, {w_69740}, 2)); Value far8_69752 = Value(function(w10917, "far8", 1, {w_69740}, 2));
Value throwN_69754 = Value(function(w10920, "throwN", 3, {Value(busy3_69745), j_69738, self}, 2));
Value someLane_69756 = Value(function(w10923, "someLane", 2, {w_69740}, 2));
{ double X_69807 = S03_69742;
for (; ({ double t162677 = X_69807; (t162677 < (S03_69742 + G.CELL8_1903)); }); (void)(X_69807 = ({ double t162675 = X_69807; (t162675 + G.STEP5_1904); }))) {
{
Value p_69808 = ({ const Value t162678 = self; ({ const Value t162679[] = {Value((X_69807 - 1.0))}; invoke(t162678, NM(256), SITE(101814), t162679, uint32_t(1)); }); }); Value q2_69809 = ({ const Value t162680 = self; ({ const Value t162681[] = {Value((X_69807 + 1.0))}; invoke(t162680, NM(256), SITE(101815), t162681, uint32_t(1)); }); });
if (((((({ Value t162682 = get(p_69808, NM(221), SITE(101816)); !equal(t162682, get(q2_69809, NM(221), SITE(101817))); }) && !equal(get(p_69808, NM(83), SITE(101818)), TX(42))) && !equal(get(q2_69809, NM(83), SITE(101819)), TX(42))) && !equal(get(p_69808, NM(83), SITE(101820)), TX(613))) && !equal(get(q2_69809, NM(83), SITE(101821)), TX(613)))) {
{
Value Q6_69810 = ({ const Value t162683 = w_69740; ({ const Value t162684[] = {Value(X_69807)}; invoke(t162683, NM(661), SITE(101822), t162684, uint32_t(1)); }); }); bool div_69811 = less(get(Q6_69810, NM(740), SITE(101823)), Value(0.5), 1);
(void)({ Value t162686 = listed({listed({Value(X_69807), Value(f10916(Value(X_69807), w_69740))}), listed({Value(X_69807), Value((div_69811 ? (({ double t162685 = G.LANE_288; (t162685 * (num(get(Q6_69810, NM(126), SITE(101824))) - 0.5)); }) + 0.2) : f10917(Value(X_69807), w_69740)))})}); f10914(t162686, Value(0.055), Value(0.5), made(SHAPE(1692), {Value(1.0), Value(1.0)}), out10_69739); });
}
}
if (less(get(({ const Value t162687 = w_69740; ({ const Value t162688[] = {Value(X_69807)}; invoke(t162687, NM(661), SITE(101825), t162688, uint32_t(1)); }); }), NM(740), SITE(101826)), Value(0.5), 1)) {
{
Value c2_69812 = ({ const Value t162689 = self; ({ const Value t162690[] = {Value((X_69807 - 1.0)), Value((-1.0))}; invoke(t162689, NM(256), SITE(101827), t162690, uint32_t(2)); }); }); Value d_69813 = ({ const Value t162691 = self; ({ const Value t162692[] = {Value((X_69807 + 1.0)), Value((-1.0))}; invoke(t162691, NM(256), SITE(101828), t162692, uint32_t(2)); }); });
if (((({ Value t162693 = get(c2_69812, NM(221), SITE(101829)); !equal(t162693, get(d_69813, NM(221), SITE(101830))); }) && !equal(get(c2_69812, NM(83), SITE(101831)), TX(42))) && !equal(get(d_69813, NM(83), SITE(101832)), TX(42)))) {
(void)({ Value t162698 = listed({listed({Value(X_69807), Value((({ Value t162697 = ({ const Value t162694[] = {({ const Value t162695 = w_69740; ({ const Value t162696[] = {Value(X_69807)}; invoke(t162695, NM(661), SITE(101833), t162696, uint32_t(1)); }); })}; call(G.base_295, undefined, t162694, uint32_t(1)); }); (num(t162697) - G.OURS_289); }) - 2.2))}), listed({Value(X_69807), Value(f10917(Value(X_69807), w_69740))})}); f10914(t162698, Value(0.055), Value(0.5), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
}
}
}
}
} }
for (Walk t162699(get(N8_69743, NM(1813), SITE(101834))); t162699.next();) { Value b_69814 = t162699.now();
for (Walk t162700(listed({listed({Value(({ double t162705 = ({ Value t162704 = ({ const Value t162702[] = {Value(({ double t162703 = (num(get(b_69814, NM(103), SITE(101835))) - 5.0); (t162703 / G.STEP5_1904); }))}; call(G.floor_1910, undefined, t162702, uint32_t(1)); }); (num(t162704) * G.STEP5_1904); }); (t162705 + G.STEP5_1904); })), Value(1.0)}), listed({Value(({ double t162707 = std::ceil(({ double t162706 = (num(get(b_69814, NM(101), SITE(101836))) - 5.0); (t162706 / G.STEP5_1904); })); (t162707 * G.STEP5_1904); })), Value((-1.0))})})); t162700.next();) { const Value t162701 = listOf(t162700.now()); Value X_69815 = element(t162701, 0.0); Value d_69816 = element(t162701, 1.0);
if ((less(X_69815, Value(S03_69742), 3) && less(X_69815, Value((S03_69742 + G.CELL8_1903)), 0))) {
{
(void)({ Value t162708 = listed({listed({X_69815, Value(f10916(X_69815, w_69740))}), listed({X_69815, Value(f10917(X_69815, w_69740))})}); f10914(t162708, Value(0.16), Value(0.42), made(SHAPE(1692), {Value(1.0), Value(1.0)}), out10_69739); });
(void)({ Value t162709 = listed({listed({add(X_69815, Value((0.22 * num(d_69816)))), Value(f10916(X_69815, w_69740))}), listed({add(X_69815, Value((0.22 * num(d_69816)))), Value(f10917(X_69815, w_69740))})}); f10914(t162709, Value(0.05), Value(1.35), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
}
}
}
}
{ double X_69817 = (({ double t162712 = std::ceil(((S03_69742 - 10.0) / G.JOINT_1464)); (t162712 * G.JOINT_1464); }) + 10.0);
for (; ({ double t162713 = X_69817; (t162713 < (S03_69742 + G.CELL8_1903)); }); (void)(X_69817 = ({ double t162710 = X_69817; (t162710 + G.JOINT_1464); }))) {
if (truthy(({ const bool t162715 = (X_69817 >= S03_69742); !t162715 ? Value(t162715) : ({ const Value t162714[] = {w_69740, Value(X_69817)}; call(G.deckOn_1470, undefined, t162714, uint32_t(2)); }); }))) {
{
Value Q6_69818 = ({ const Value t162716 = w_69740; ({ const Value t162717[] = {Value(X_69817)}; invoke(t162716, NM(661), SITE(101837), t162717, uint32_t(1)); }); }); bool div_69819 = less(get(Q6_69818, NM(740), SITE(101838)), Value(0.5), 1);
(void)({ Value t162719 = listed({listed({Value(X_69817), Value(f10916(Value(X_69817), w_69740))}), listed({Value(X_69817), Value((div_69819 ? (({ double t162718 = G.LANE_288; (t162718 * (num(get(Q6_69818, NM(126), SITE(101839))) - 0.5)); }) + 0.2) : f10917(Value(X_69817), w_69740)))})}); f10914(t162719, Value(0.11), Value(0.4), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
if (div_69819) {
(void)({ Value t162722 = listed({listed({Value(X_69817), Value((({ Value t162721 = ({ const Value t162720[] = {Q6_69818}; call(G.base_295, undefined, t162720, uint32_t(1)); }); (num(t162721) - G.OURS_289); }) - 2.2))}), listed({Value(X_69817), Value(f10917(Value(X_69817), w_69740))})}); f10914(t162722, Value(0.11), Value(0.4), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
}
}
}
} }
Value pit3_69757 = Value(function(w10924, "pit3", 4, {j_69738, out10_69739, area6_69748, self}, 2));

Value k0_69760 = ({ const Value t162723 = self; ({ const Value t162724[] = {Value((S03_69742 + 25.0))}; invoke(t162723, NM(256), SITE(101840), t162724, uint32_t(1)); }); });
if (equal(get(k0_69760, NM(83), SITE(101841)), TX(613))) {
return out10_69739;
}
if (equal(get(k0_69760, NM(83), SITE(101842)), TX(42))) {
{
(void)({ const Value t162725 = self; ({ const Value t162726[] = {j_69738, Value(S03_69742), k0_69760, throwN_69754, area6_69748, line10_69749, near14_69751, far8_69752}; invoke(t162725, NM(1399), SITE(101843), t162726, uint32_t(8)); }); });
return out10_69739;
}
}
bool slabs2_69761 = (equal(get(k0_69760, NM(83), SITE(101844)), TX(46)) || equal(get(k0_69760, NM(83), SITE(101845)), TX(1960))); Value rate_69762 = get(k0_69760, NM(1723), SITE(101846)); bool fresh5_69763 = equal(get(k0_69760, NM(83), SITE(101847)), TX(5259)); bool plain12_69764 = (!equal(get(k0_69760, NM(83), SITE(101848)), TX(2304)) && !equal(get(k0_69760, NM(83), SITE(101849)), TX(1806))); Value D11_69765 = get(K2_69741, NM(65), SITE(101850)); Value tar5_69766 = (slabs2_69761 ? Value(0.66) : D11_69765);
Value on14_69768 = Value(function(w10930, "on14", 2, {free4_69750, N8_69743}, 2));
if (stony_69744) {
return ({ ({ const Value t162727 = self; ({ const Value t162728[] = {j_69738, Value(S03_69742), k0_69760, throwN_69754, area6_69748, line10_69749, near14_69751, far8_69752, on14_69768}; invoke(t162727, NM(548), SITE(101851), t162728, uint32_t(9)); }); }); (out10_69739); });
}
if (slabs2_69761) {
{
(void)({ const Value t162729[] = {Value((2.2 * num(rate_69762))), Value(0.0), Value(function(w10931, "", 1, {Value(S03_69742), someLane_69756, on14_69768, k0_69760, area6_69748, w_69740, free4_69750, N8_69743, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162729, uint32_t(3)); });
(void)({ const Value t162730[] = {Value((1.6 * num(rate_69762))), Value(1.0), Value(function(w10932, "", 1, {Value(S03_69742), someLane_69756, on14_69768, area6_69748, w_69740, free4_69750, N8_69743, out10_69739}, 2))}; call(throwN_69754, undefined, t162730, uint32_t(3)); });
}
} else {
{
(void)({ const Value t162731[] = {Value(({ double t162732 = (num(get(K2_69741, NM(460), SITE(101852))) * num(rate_69762)); (t162732 * (truthy(town2_69747) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10933, "", 1, {Value(S03_69742), someLane_69756, on14_69768, area6_69748, w_69740, free4_69750, N8_69743, Value(fresh5_69763), D11_69765, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162731, uint32_t(3)); });
(void)({ const Value t162733[] = {Value((plain12_69764 ? ({ double t162736 = ({ Value t162735 = get(K2_69741, NM(3128), SITE(101853)); (num(t162735) * num(({ const Value t162734[] = {rate_69762, Value(0.2)}; call(G.max3_1913, undefined, t162734, uint32_t(2)); }))); }); (t162736 * (truthy(town2_69747) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10934, "", 1, {Value(S03_69742), on14_69768, w_69740, near14_69751, far8_69752, area6_69748, free4_69750, N8_69743, Value(fresh5_69763), D11_69765, out10_69739}, 2))}; call(throwN_69754, undefined, t162733, uint32_t(3)); });
(void)({ const Value t162737[] = {Value((plain12_69764 ? ({ double t162740 = ({ Value t162739 = get(K2_69741, NM(282), SITE(101854)); (num(t162739) * num(({ const Value t162738[] = {rate_69762, Value(0.3)}; call(G.max3_1913, undefined, t162738, uint32_t(2)); }))); }); (t162740 * (truthy(town2_69747) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10935, "", 1, {Value(S03_69742), someLane_69756, on14_69768, area6_69748, w_69740, Value(fresh5_69763), D11_69765, free4_69750, N8_69743, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162737, uint32_t(3)); });
(void)({ const Value t162741[] = {Value((plain12_69764 ? (num(get(K2_69741, NM(3129), SITE(101855))) * num(rate_69762)) : 0.0)), Value(3.0), Value(function(w10936, "", 2, {Value(S03_69742), someLane_69756, on14_69768, pit3_69757, D11_69765, w_69740, free4_69750, N8_69743}, 2))}; call(throwN_69754, undefined, t162741, uint32_t(3)); });
double sick_69862 = (truthy(({ const Value t162745 = get(K2_69741, NM(360), SITE(101859)); !truthy(t162745) ? t162745 : Value(less(rate_69762, Value(0.7), 1)); })) ? ({ Value t162744 = get(K2_69741, NM(360), SITE(101856)); (num(t162744) * num((equal(get(self, NM(80), SITE(101858)), TX(527)) ? ({ const Value t162742 = w_69740; ({ const Value t162743[] = {Value((S03_69742 + 25.0)), Value(function(w10938, "", 1, {}, 2))}; invoke(t162742, NM(267), SITE(101857), t162743, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t162746[] = {Value((plain12_69764 ? (sick_69862 * num(rate_69762)) : 0.0)), Value(4.0), Value(function(w10939, "", 1, {Value(S03_69742), far8_69752, near14_69751, someLane_69756, on14_69768, j_69738, pit3_69757, w_69740, free4_69750, N8_69743, self}, 2))}; call(throwN_69754, undefined, t162746, uint32_t(3)); });
double wide4_69863 = (equal(get(self, NM(80), SITE(101860)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t162747[] = {Value((plain12_69764 ? (num(get(K2_69741, NM(155), SITE(101861))) * num(rate_69762)) : 0.0)), Value(5.0), Value(function(w10941, "", 1, {Value(S03_69742), on14_69768, w_69740, far8_69752, near14_69751, j_69738, line10_69749, Value(wide4_69863), free4_69750, N8_69743, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162747, uint32_t(3)); });
(void)({ const Value t162748[] = {Value((plain12_69764 ? (num(get(K2_69741, NM(615), SITE(101862))) * num(rate_69762)) : 0.0)), Value(6.0), Value(function(w10942, "", 1, {Value(S03_69742), someLane_69756, on14_69768, j_69738, line10_69749, Value(wide4_69863), w_69740, free4_69750, N8_69743, out10_69739, self}, 2))}; call(throwN_69754, undefined, t162748, uint32_t(3)); });
bool rail4_69864 = less(get(({ const Value t162749 = w_69740; ({ const Value t162750[] = {Value((S03_69742 + 25.0))}; invoke(t162749, NM(661), SITE(101863), t162750, uint32_t(1)); }); }), NM(740), SITE(101864)), Value(0.3), 1);
(void)({ const Value t162751[] = {Value((((plain12_69764 && !truthy(town2_69747)) && !rail4_69864) ? (num(({ const Value t162752 = get(K2_69741, NM(452), SITE(101865)); truthy(t162752) ? t162752 : Value(0.0); })) * num(rate_69762)) : 0.0)), Value(7.0), Value(function(w10943, "", 1, {Value(S03_69742), on14_69768, free4_69750, N8_69743, near14_69751, far8_69752, pit3_69757, self}, 2))}; call(throwN_69754, undefined, t162751, uint32_t(3)); });
}
}
{
bool rail4_69935 = less(get(({ const Value t162753 = w_69740; ({ const Value t162754[] = {Value((S03_69742 + 25.0))}; invoke(t162753, NM(661), SITE(101866), t162754, uint32_t(1)); }); }), NM(740), SITE(101867)), Value(0.3), 1); double dry6_69936 = 1.0;
if (truthy(({ const Value t162756 = ({ const Value t162755 = get(K2_69741, NM(564), SITE(101868)); !truthy(t162755) ? t162755 : Value(plain12_69764); }); !truthy(t162756) ? t162756 : Value(!truthy(town2_69747)); }))) {
(void)({ const Value t162757[] = {Value((({ Value t162758 = get(K2_69741, NM(564), SITE(101869)); (num(t162758) * (0.4 + (num(rate_69762) * 0.5))); }) * (rail4_69935 ? 0.4 : 1.0))), Value(8.0), Value(function(w10944, "", 1, {Value(S03_69742), on14_69768, Value(dry6_69936), free4_69750, N8_69743, near14_69751, far8_69752, pit3_69757, self}, 2))}; call(throwN_69754, undefined, t162757, uint32_t(3)); });
}
}
if (less(({ const Value t162759 = get(K2_69741, NM(2431), SITE(101870)); truthy(t162759) ? t162759 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69941 = Value(function(w10945, "drip2", 4, {Value(S03_69742), pit3_69757, Value(slabs2_69761), self}, 2)); Value much2_69942 = ({ const Value t162760[] = {Value(1.0), Value((0.45 + (num(get(K2_69741, NM(2431), SITE(101871))) * 0.3)))}; call(G.min3_1912, undefined, t162760, uint32_t(2)); });
for (Walk t162761(get(N8_69743, NM(98), SITE(101872))); t162761.next();) { Value i_69950 = t162761.now();
for (Walk t162762(listed({Value(1.0), Value((-1.0))})); t162762.next();) { Value side8_69951 = t162762.now();
{
Value Q6_69952 = ({ const Value t162763 = w_69740; ({ const Value t162764[] = {get(i_69950, NM(103), SITE(101873))}; invoke(t162763, NM(661), SITE(101874), t162764, uint32_t(1)); }); });
{ double l_69953 = 0.0;
for (; ({ double t162767 = l_69953; less(Value(t162767), ({ const Value t162766[] = {Q6_69952, side8_69951}; call(G.lanesOf_300, undefined, t162766, uint32_t(2)); }), 0); }); (l_69953 = (l_69953 + 1.0))) {
{
Value o_69954 = ({ const Value t162768 = self; ({ const Value t162769[] = {get(i_69950, NM(103), SITE(101875)), side8_69951, Value(l_69953)}; invoke(t162768, NM(753), SITE(101876), t162769, uint32_t(3)); }); });
if (!equal(o_69954, null)) {
{ double e_69955 = 0.0;
for (; (e_69955 < 4.0); (e_69955 = (e_69955 + 1.0))) {
{ double p_69956 = 0.0;
for (; (p_69956 < 2.0); (p_69956 = (p_69956 + 1.0))) {
(void)({ const Value t162772[] = {Value(({ Value t162774 = get(i_69950, NM(103), SITE(101877)); (num(t162774) - (num(side8_69951) * ({ double t162773 = (10.4 + (6.6 * e_69955)); (t162773 + (1.5 * p_69956)); }))); })), o_69954, Value((num(much2_69942) * (1.0 - (0.2 * e_69955)))), Value(({ double t162777 = ({ double t162776 = ({ double t162775 = (l_69953 * 8.0); (t162775 + (e_69955 * 2.0)); }); (t162776 + p_69956); }); (t162777 + (less(side8_69951, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69941, undefined, t162772, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t162778(get(N8_69743, NM(1159), SITE(101878))); t162778.next();) { Value i_69957 = t162778.now();
{ double e_69958 = 0.0;
for (; (e_69958 < 5.0); (e_69958 = (e_69958 + 1.0))) {
(void)({ const Value t162780[] = {Value(({ double t162782 = (({ Value t162781 = get(i_69957, NM(103), SITE(101879)); (num(t162781) - num(get(G.STOP_1423, NM(123), SITE(101880)))); }) - 24.0); (t162782 + (6.0 * e_69958)); })), Value(0.0), Value((num(much2_69942) * 0.55)), Value((200.0 + e_69958))}; call(drip2_69941, undefined, t162780, uint32_t(4)); });
} }
}
}
}
for (Walk t162783(({ const Value t162784 = w_69740; ({ const Value t162785[] = {Value((S03_69742 - 90.0)), Value(((S03_69742 + G.CELL8_1903) + 90.0))}; invoke(t162784, NM(663), SITE(101881), t162785, uint32_t(2)); }); })); t162783.next();) { Value t_69959 = t162783.now();
if (equal(get(t_69959, NM(93), SITE(101882)), TX(42))) {
for (Walk t162786(listed({listed({get(t_69959, NM(129), SITE(101883)), Value(1.0)}), listed({get(t_69959, NM(60), SITE(101884)), Value((-1.0))})})); t162786.next();) { const Value t162787 = listOf(t162786.now()); Value X0_69960 = element(t162787, 0.0); Value d_69961 = element(t162787, 1.0);
for (Walk t162788(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162788.next();) { Value u_69962 = t162788.now();
{ Box* e_69963 = box(Value(0.0)); double m3_69964 = 0.0;
for (bool t162789 = false;; t162789 = true) { if (t162789) { e_69963 = box(e_69963->v); (e_69963->v = Value((num(e_69963->v) + 1.0)));
 } if (!less(e_69963->v, Value(7.0), 0)) break;
{
Value h4_69965 = Value(function(w10947, "h4", 1, {X0_69960, Value(reinterpret_cast<uint64_t>(e_69963), 0), u_69962, d_69961, self}, 2)); double l_69966 = (6.0 + (4.0 * num(({ const Value t162790[] = {Value(0.0)}; call(h4_69965, undefined, t162790, uint32_t(1)); })))); Value X_69967 = add(X0_69960, Value((num(d_69961) * ((m3_69964 + (l_69966 / 2.0)) + 0.2)))); Value o_69968 = (less(d_69961, Value(0.0), 1) ? Value(0.0) : ({ const Value t162791 = self; ({ const Value t162792[] = {X_69967, Value((-1.0)), Value(0.0)}; invoke(t162791, NM(753), SITE(101885), t162792, uint32_t(3)); }); }));
(void)(m3_69964 = ({ double t162793 = m3_69964; (t162793 + (l_69966 * (0.8 + (0.14 * num(e_69963->v))))); }));
if ((((equal(o_69968, null) || less(X_69967, Value(S03_69742), 0)) || less(X_69967, Value((S03_69742 + G.CELL8_1903)), 3)) || equal(get(({ const Value t162794 = self; ({ const Value t162795[] = {X_69967}; invoke(t162794, NM(256), SITE(101886), t162795, uint32_t(1)); }); }), NM(83), SITE(101887)), TX(42)))) {
continue;
}
double r4_69969 = (0.24 - (0.012 * num(e_69963->v))); double v_69970 = (less(({ const Value t162796[] = {Value(1.0)}; call(h4_69965, undefined, t162796, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t162797[] = {Value(3.0), X_69967, add(o_69968, u_69962), listed({Value(0.0), Value(0.0), Value(r4_69969), Value((l_69966 * 0.3)), Value((0.05 * v_69970)), Value((l_69966 * 0.24)), Value((r4_69969 * 0.8)), Value((l_69966 * 0.2)), Value(((-0.05) * v_69970)), Value(((-l_69966) * 0.22)), Value((r4_69969 * 0.85)), Value((l_69966 * 0.22)), Value(0.03), Value(((l_69966 * 0.4) * v_69970)), Value((r4_69969 * 0.5)), Value((l_69966 * 0.12))}), made(SHAPE(1491), {Value((0.95 * (1.0 - (num(e_69963->v) / 7.5))))})}; call(pit3_69757, undefined, t162797, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t162798 = self; ({ const Value t162799[] = {j_69738, Value(S03_69742), K2_69741, throwN_69754, on14_69768, line10_69749, someLane_69756}; invoke(t162798, NM(3130), SITE(101888), t162799, uint32_t(7)); }); });
(void)({ const Value t162800 = self; ({ const Value t162801[] = {N8_69743, Value(S03_69742), line10_69749, area6_69748}; invoke(t162800, NM(1043), SITE(101889), t162801, uint32_t(4)); }); });
return out10_69739;
}
// gaps 57353
Value w10968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70106 = c[0]; Value k_70107 = c[1]; 
return ({ const Value t163337 = self; ({ const Value t163338[] = {get(self, NM(892), SITE(102014)), add(Value((num(j_70106) * 16.0)), k_70107), Value(function(w10969, "", 0, {j_70106, k_70107, self}, 2)), Value(700.0)}; invoke(t163337, NM(400), SITE(102015), t163338, uint32_t(4)); }); });
}
// mid2 57425
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70176 = c[0]; Value b_70177 = c[1]; Value u_70178 = c[2]; 
return listed({({ const Value t163451[] = {element(a2_70176, 0.0), element(b_70177, 0.0), u_70178}; call(G.mix6_1941, undefined, t163451, uint32_t(3)); }), ({ const Value t163452[] = {element(a2_70176, 1.0), element(b_70177, 1.0), u_70178}; call(G.mix6_1941, undefined, t163452, uint32_t(3)); })});
}
// twist 57527
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value t_70242 = c[0]; 
double b_70243 = (num(t_70242) * 6.0);
return made(SHAPE(1722), {Value(0.84), Value((0.05 * num(({ const Value t163563[] = {Value(b_70243)}; call(G.sin4_1932, undefined, t163563, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t163564[] = {Value(b_70243)}; call(G.sin4_1932, undefined, t163564, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t163565[] = {Value(b_70243)}; call(G.sin4_1932, undefined, t163565, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t163566[] = {Value(b_70243)}; call(G.sin4_1932, undefined, t163566, uint32_t(1)); })))))})})});
}
// over 57637
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value t_70320 = c[0]; 
return made(SHAPE(1706), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t163704[] = {Value((num(t_70320) * 6.0))}; call(G.sin4_1932, undefined, t163704, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// listen 57653
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value t_70332 = c[0]; 
return made(SHAPE(1714), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t163712[] = {Value((num(t_70332) * 2.0))}; call(G.sin4_1932, undefined, t163712, uint32_t(1)); })))))});
}
// ready 60581
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70516 = c[0]; 
if (!truthy(get(q2_70516, NM(1336), SITE(102205)))) {
{
(void)({ const double t164002 = 1.0; set(q2_70516, NM(1336), Value(t164002), SITE(102206)); t164002; });
(void)({ const Value t164006 = ({ const Value t164003[] = {(truthy(get(q2_70516, NM(1022), SITE(102209))) ? ({ const Value t164004[] = {get(q2_70516, NM(244), SITE(102207)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_2017, undefined, t164004, uint32_t(5)); }) : ({ const Value t164005[] = {get(q2_70516, NM(244), SITE(102208)), Value(0.55)}; call(G.smooth_1969, undefined, t164005, uint32_t(2)); }))}; call(G.P6_2014, undefined, t164003, uint32_t(1)); }); set(q2_70516, NM(863), t164006, SITE(102210)); t164006; });
(void)({ const Value t164010 = ({ const Value t164007[] = {(truthy(get(q2_70516, NM(1022), SITE(102213))) ? ({ const Value t164008[] = {get(q2_70516, NM(784), SITE(102211)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_2017, undefined, t164008, uint32_t(5)); }) : ({ const Value t164009[] = {get(q2_70516, NM(784), SITE(102212)), Value(0.55)}; call(G.smooth_1969, undefined, t164009, uint32_t(2)); }))}; call(G.P6_2014, undefined, t164007, uint32_t(1)); }); set(q2_70516, NM(1013), t164010, SITE(102214)); t164010; });
(void)({ const Value t164013 = ({ const Value t164011[] = {({ const Value t164012[] = {get(q2_70516, NM(3134), SITE(102215)), Value(0.55)}; call(G.smooth_1969, undefined, t164012, uint32_t(2)); })}; call(G.P6_2014, undefined, t164011, uint32_t(1)); }); set(q2_70516, NM(552), t164013, SITE(102216)); t164013; });
(void)({ const Value t164015 = ({ const Value t164014[] = {get(q2_70516, NM(169), SITE(102217))}; call(G.P6_2014, undefined, t164014, uint32_t(1)); }); set(q2_70516, NM(514), t164015, SITE(102218)); t164015; });
(void)({ const Value t164018 = ({ const Value t164017 = get(q2_70516, NM(1022), SITE(102219)); !truthy(t164017) ? t164017 : ({ const Value t164016[] = {G.RUFF_2023}; call(G.P6_2014, undefined, t164016, uint32_t(1)); }); }); set(q2_70516, NM(329), t164018, SITE(102220)); t164018; });
}
}
return q2_70516;
}
// function 60910
Value w11153(const Call& c) { (void)c;     Value u_70535 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_70535)), 1.1)) + 0.009));
}
// constructor 61748
Value w11190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70642 = c[0]; Value spec2_70643 = c[1]; Value seed2_70644 = c[2]; 
(void)({ const Value t164248 = global(NM(50), SITE(102354)); ({ const Value t164249[] = {self, made(SHAPE(1753), {life_70642, spec2_70643, seed2_70644, f1187(spec2_70643, seed2_70644), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t164248, NM(55), SITE(102355), t164249, uint32_t(2)); }); });
return self;
}
// diner 62337
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70794 = c[0]; Value i_70795 = c[1]; Value B14_70796 = c[2]; Value T6_70797 = c[3]; 
Value P15_70798 = get(T6_70797, NM(892), SITE(102810)); const Value t164828 = K2_70794; needObject(t164828); Value L5_70799 = get(t164828, NM(207), SITE(102811)); Value red_70800 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70801 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70802 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t164829 = B14_70796; ({ const Value t164830[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t164831[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70798, undefined, t164831, uint32_t(1)); })}; invoke(t164829, NM(120), SITE(102812), t164830, uint32_t(5)); }); });
(void)({ const Value t164832 = B14_70796; ({ const Value t164833[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t164834[] = {red_70800}; call(P15_70798, undefined, t164834, uint32_t(1)); }), Value(false)}; invoke(t164832, NM(120), SITE(102813), t164833, uint32_t(6)); }); });
(void)({ const Value t164835 = B14_70796; ({ const Value t164836[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t164837[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70798, undefined, t164837, uint32_t(1)); })}; invoke(t164835, NM(120), SITE(102814), t164836, uint32_t(5)); }); });
(void)({ const Value t164838 = B14_70796; ({ const Value t164839[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t164840[] = {sky3_70801}; call(P15_70798, undefined, t164840, uint32_t(1)); })}; invoke(t164838, NM(120), SITE(102815), t164839, uint32_t(5)); }); });
(void)({ const Value t164841 = B14_70796; ({ const Value t164842[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t164843[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70798, undefined, t164843, uint32_t(1)); }), Value(false)}; invoke(t164841, NM(120), SITE(102816), t164842, uint32_t(6)); }); });
(void)({ const Value t164844 = B14_70796; ({ const Value t164845[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t164846[] = {low9_70802}; call(P15_70798, undefined, t164846, uint32_t(1)); }), Value(false)}; invoke(t164844, NM(120), SITE(102817), t164845, uint32_t(6)); }); });
(void)({ const Value t164847 = B14_70796; ({ const Value t164848[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t164849[] = {red_70800}; call(P15_70798, undefined, t164849, uint32_t(1)); }), Value(false)}; invoke(t164847, NM(120), SITE(102818), t164848, uint32_t(6)); }); });
(void)({ const Value t164850 = B14_70796; ({ const Value t164851[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t164852[] = {red_70800}; call(P15_70798, undefined, t164852, uint32_t(1)); }), Value(false)}; invoke(t164850, NM(120), SITE(102819), t164851, uint32_t(6)); }); });
for (Walk t164853(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t164853.next();) { const Value t164854 = listOf(t164853.now()); Value x_70803 = element(t164854, 0.0); Value w_70804 = element(t164854, 1.0); Value k_70805 = element(t164854, 2.0);
(void)({ const Value t164855 = B14_70796; ({ const Value t164856[] = {x_70803, Value(0.62), w_70804, Value(3.05), ({ const Value t164857[] = {({ const Value t164858 = sky3_70801; ({ const Value t164859[] = {Value(function(w11233, "", 1, {k_70805}, 2))}; invoke(t164858, NM(16), SITE(102820), t164859, uint32_t(1)); }); })}; call(P15_70798, undefined, t164857, uint32_t(1)); }), Value(false)}; invoke(t164855, NM(120), SITE(102821), t164856, uint32_t(6)); }); });
}
if (less(get(B14_70796, NM(302), SITE(102822)), Value(6.0), 1)) {
(void)({ const Value t164860 = B14_70796; ({ const Value t164861[] = {({ Arr* t164862 = array(1); spread(t164862, ({ const Value t164863[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2091, undefined, t164863, uint32_t(3)); })); Value{t164862}; }), Value(0.6), Value(0.35)}; invoke(t164860, NM(210), SITE(102823), t164861, uint32_t(3)); }); });
}
(void)({ const Value t164864 = B14_70796; ({ const Value t164865[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t164866[] = {K2_70794, T6_70797, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2093, undefined, t164866, uint32_t(3)); })}; invoke(t164864, NM(509), SITE(102824), t164865, uint32_t(2)); }); });
(void)({ const Value t164867 = T6_70797; ({ const Value t164868[] = {B14_70796}; invoke(t164867, NM(647), SITE(102825), t164868, uint32_t(1)); }); });
(void)({ const Value t164869 = B14_70796; ({ const Value t164870[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t164871[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70798, undefined, t164871, uint32_t(1)); })}; invoke(t164869, NM(120), SITE(102826), t164870, uint32_t(5)); }); });
(void)({ const Value t164872 = B14_70796; ({ const Value t164873[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t164874[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70798, undefined, t164874, uint32_t(1)); })}; invoke(t164872, NM(120), SITE(102827), t164873, uint32_t(5)); }); });
(void)({ const Value t164875 = B14_70796; ({ const Value t164876[] = {({ const Value t164877 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164878[] = {Value(function(w11234, "", 1, {}, 2))}; invoke(t164877, NM(16), SITE(102828), t164878, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70796, NM(302), SITE(102829)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164875, NM(210), SITE(102830), t164876, uint32_t(4)); }); });
(void)({ const Value t164879 = B14_70796; ({ const Value t164880[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164881[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70798, undefined, t164881, uint32_t(1)); })}; invoke(t164879, NM(120), SITE(102831), t164880, uint32_t(5)); }); });
(void)({ const Value t164882[] = {K2_70794, B14_70796, T6_70797, TX(11896), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2090, undefined, t164882, uint32_t(9)); });
(void)({ const Value t164883 = B14_70796; ({ const Value t164884[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70796, NM(302), SITE(102832)))))), Value(1.0), (less(get(L5_70799, NM(65), SITE(102833)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164883, NM(210), SITE(102834), t164884, uint32_t(4)); }); });
if (!truthy(get(T6_70797, NM(656), SITE(102835)))) {
{
double h4_70808 = Jmod(num(({ const Value t164885 = get(get(K2_70794, NM(268), SITE(102836)), NM(174), SITE(102837)); truthy(t164885) ? t164885 : Value(12.0); })), 24.0); double a2_70809 = (((h4_70808 / 12.0) * 2.0) * M_PI); double b_70810 = ((Jmod(h4_70808, 1.0) * 2.0) * M_PI);
(void)({ const Value t164886 = B14_70796; ({ const Value t164887[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164888[] = {red_70800}; call(P15_70798, undefined, t164888, uint32_t(1)); })}; invoke(t164886, NM(349), SITE(102838), t164887, uint32_t(4)); }); });
(void)({ const Value t164889 = B14_70796; ({ const Value t164890[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164891 = K2_70794; ({ const Value t164892[] = {({ const Value t164893 = K2_70794; ({ const Value t164894[] = {({ const Value t164895[] = {G.CREAM4_2086}; call(P15_70798, undefined, t164895, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70799, NM(65), SITE(102839)))))}; invoke(t164893, NM(480), SITE(102840), t164894, uint32_t(3)); }); })}; invoke(t164891, NM(479), SITE(102841), t164892, uint32_t(1)); }); })}; invoke(t164889, NM(349), SITE(102842), t164890, uint32_t(4)); }); });
(void)({ const Value t164896 = B14_70796; ({ const Value t164897[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70809)))), Value((5.1 + (0.24 * std::cos(a2_70809))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70810)))), Value((5.1 + (0.4 * std::cos(b_70810))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164896, NM(210), SITE(102843), t164897, uint32_t(4)); }); });
(void)({ const Value t164898[] = {B14_70796, T6_70797, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2094, undefined, t164898, uint32_t(4)); });
(void)({ const Value t164899 = B14_70796; ({ const Value t164900[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164901[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70798, undefined, t164901, uint32_t(1)); }), Value(false)}; invoke(t164899, NM(120), SITE(102844), t164900, uint32_t(6)); }); });
(void)({ const Value t164902 = B14_70796; ({ const Value t164903[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164904[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70798, undefined, t164904, uint32_t(1)); })}; invoke(t164902, NM(120), SITE(102845), t164903, uint32_t(5)); }); });
(void)({ const Value t164905[] = {K2_70794, B14_70796, T6_70797, TX(11897), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2086}; call(G.say2_2090, undefined, t164905, uint32_t(8)); });
}
}
return undefined;
}
// function 62786
Value w11266(const Call& c) { (void)c;   const Value s2_71017 = c.fn->held_()[0];  Value i_71018 = c[0]; 
return ({ const Value t165520[] = {({ const Value t165521 = s2_71017; ({ const Value t165522[] = {i_71018, add(i_71018, Value(2.0))}; invoke(t165521, NM(74), SITE(103115), t165522, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(103114)), undefined, t165520, uint32_t(2)); });
}
// roomOf 63090
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value world_71060 = c[0]; Value i_71061 = c[1]; 
Value R6_71062 = ({ const Value t165663 = G.made4_2111; ({ const Value t165664[] = {i_71061}; invoke(t165663, NM(75), SITE(103191), t165664, uint32_t(1)); }); });
if (({ Value t165665 = R6_71062; equal(t165665, ({ 0.0; undefined; })); })) {
{
Value s2_71063 = get(get(world_71060, NM(104), SITE(103192)), NM(756), SITE(103193)); Value rk_71064 = ({ const Value t165666[] = {get(get(world_71060, NM(104), SITE(103194)), NM(80), SITE(103195)), i_71061}; call(G.kindOf2_1242, undefined, t165666, uint32_t(2)); }); Value q2_71065 = (truthy(({ const Value t165681 = element(G.ROOMS_2088, rk_71064); truthy(t165681) ? t165681 : ({ Value t165679; t165679 = ({ const Value t165680 = s2_71063; if (t165680.none()) goto L165678; get(t165680, NM(606), SITE(103201)); }); L165678: t165679; }); })) ? ({ const Value t165672 = element(G.ROOMS_2088, rk_71064); truthy(t165672) ? t165672 : ({ Value t165668; t165668 = ({ const Value t165669 = s2_71063; const Value t165670 = get(t165669, NM(647), SITE(103196)); if (t165670.none()) goto L165667; ({ const Value t165671[] = {i_71061}; call(t165670, t165669, t165671, uint32_t(1)); }); }); L165667: t165668; }); }) : ({ const Value t165677 = ({ const Value t165676 = ({ Value t165674 = G.ROOMS2_2110; element(t165674, ({ const Value t165673[] = {get(get(world_71060, NM(104), SITE(103197)), NM(80), SITE(103198)), i_71061}; call(G.kindOf2_1242, undefined, t165673, uint32_t(2)); })); }); truthy(t165676) ? t165676 : ({ Value t165675 = G.ROOMS2_2110; element(t165675, get(i_71061, NM(256), SITE(103199))); }); }); truthy(t165677) ? t165677 : get(G.ROOMS2_2110, NM(756), SITE(103200)); }));
(void)({ const Value t165682 = G.made4_2111; ({ const Value t165683[] = {i_71061, (R6_71062 = (truthy(q2_71065) ? ({ Obj* t165684 = object(1); copyInto(t165684, q2_71065); Value{t165684}; }) : null))}; invoke(t165682, NM(76), SITE(103202), t165683, uint32_t(2)); }); });
}
}
return R6_71062;
}
// function 66650
Value w11393(const Call& c) { (void)c;     Value q2_71485 = c[0]; 
return Value(({ const bool t167347 = true; set(q2_71485, NM(1144), Value(t167347), SITE(104676)); t167347; }));
}
// function 68918
static Sleeper g11484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71742 = c[0]; 
Value c2_71743 = listed({({ const Value t169078 = S44_71742; ({ const Value t169079[] = {TX(1002), Value((num(get(S44_71742, NM(7), SITE(105918))) - 2.0)), get(S44_71742, NM(522), SITE(105919))}; invoke(t169078, NM(411), SITE(105920), t169079, uint32_t(3)); }); }), ({ const Value t169080 = S44_71742; ({ const Value t169081[] = {TX(1002), add(get(S44_71742, NM(7), SITE(105921)), Value(2.0)), get(S44_71742, NM(522), SITE(105922))}; invoke(t169080, NM(411), SITE(105923), t169081, uint32_t(3)); }); })}); Value a2_71744 = ({ const Value t169082 = S44_71742; ({ const Value t169083[] = {TX(1130), TX(13)}; invoke(t169082, NM(1138), SITE(105924), t169083, uint32_t(2)); }); }); Value b_71745 = ({ const Value t169084 = S44_71742; ({ const Value t169085[] = {TX(1130), TX(13)}; invoke(t169084, NM(1138), SITE(105925), t169085, uint32_t(2)); }); });
(void)({ const Value t169086 = b_71745; const Value t169088 = get(t169086, NM(7), SITE(105926)); const double t169089 = (num(t169088) - 1.0); set(t169086, NM(7), Value(t169089), SITE(105927)); t169089; });
(void)({ const Value t169090 = TX(11936); set(a2_71744, NM(84), t169090, SITE(105928)); t169090; });
(void)(co_await Each{({ const Value t169091 = S44_71742; ({ const Value t169092[] = {({ const Value t169093 = a2_71744; ({ const Value t169094[] = {Value((num(get(S44_71742, NM(7), SITE(105929))) - 0.6)), get(S44_71742, NM(522), SITE(105930))}; invoke(t169093, NM(1136), SITE(105931), t169094, uint32_t(2)); }); }), ({ const Value t169095 = b_71745; ({ const Value t169096[] = {add(get(S44_71742, NM(7), SITE(105932)), Value(0.9)), get(S44_71742, NM(522), SITE(105933))}; invoke(t169095, NM(1136), SITE(105934), t169096, uint32_t(2)); }); })}; invoke(t169091, NM(292), SITE(105935), t169092, uint32_t(2)); }); })});
(void)({ const double t169097 = (-1.0); set(b_71745, NM(370), Value(t169097), SITE(105936)); t169097; });
{ double i_71746 = 0.0;
for (; (i_71746 < 4.0); (i_71746 = (i_71746 + 1.0))) {
{
(void)(co_await Each{({ const Value t169099 = S44_71742; ({ const Value t169100[] = {({ const Value t169101 = a2_71744; ({ const Value t169102[] = {TX(11936), ({ const Value t169103 = S44_71742; ({ const Value t169104[] = {Value(4.0), Value(7.0)}; invoke(t169103, NM(126), SITE(105937), t169104, uint32_t(2)); }); })}; invoke(t169101, NM(1140), SITE(105938), t169102, uint32_t(2)); }); }), ({ const Value t169105 = b_71745; ({ const Value t169106[] = {({ const Value t169107 = S44_71742; ({ const Value t169108[] = {TX(1213), TX(1400), TX(636), TX(929), TX(1125)}; invoke(t169107, NM(1137), SITE(105939), t169108, uint32_t(5)); }); }), ({ const Value t169109 = S44_71742; ({ const Value t169110[] = {Value(4.0), Value(7.0)}; invoke(t169109, NM(126), SITE(105940), t169110, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169105, NM(1140), SITE(105941), t169106, uint32_t(3)); }); })}; invoke(t169099, NM(292), SITE(105942), t169100, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t169111 = S44_71742; ({ const Value t169112[] = {Value(0.4)}; invoke(t169111, NM(124), SITE(105943), t169112, uint32_t(1)); }); }))) {
{
(void)({ const Value t169113 = S44_71742; ({ const Value t169114[] = {TX(1184), Value((-20.0)), b_71745}; invoke(t169113, NM(1122), SITE(105944), t169114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169115 = S44_71742; ({ const Value t169116[] = {({ const Value t169117 = a2_71744; ({ const Value t169118[] = {TX(1183), Value(2.5)}; invoke(t169117, NM(1140), SITE(105945), t169118, uint32_t(2)); }); }), ({ const Value t169119 = b_71745; ({ const Value t169120[] = {TX(1183), Value(2.5)}; invoke(t169119, NM(1140), SITE(105946), t169120, uint32_t(2)); }); })}; invoke(t169115, NM(292), SITE(105947), t169116, uint32_t(2)); }); })});
}
}
(void)({ const Value t169121 = c2_71743; ({ const Value t169122[] = {Value(function(w11485, "", 1, {}, 2))}; invoke(t169121, NM(21), SITE(105948), t169122, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169123 = S44_71742; ({ const Value t169124[] = {({ const Value t169125 = a2_71744; ({ const Value t169126[] = {Value(1.0)}; invoke(t169125, NM(143), SITE(105949), t169126, uint32_t(1)); }); }), ({ const Value t169127 = b_71745; ({ const Value t169128[] = {Value(1.0)}; invoke(t169127, NM(143), SITE(105950), t169128, uint32_t(1)); }); })}; invoke(t169123, NM(292), SITE(105951), t169124, uint32_t(2)); }); })});
co_return undefined;
}
Value w11484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 69668
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71820 = c[0]; Value x_71821 = c[1]; Value z_71822 = c[2]; 
return ({ const Value t169481 = ({ const Value t169479 = get(L5_71820, NM(1077), SITE(106203)); !truthy(t169479) ? t169479 : Value(({ Value t169478 = ({ const Value t169477[] = {Value((num(x_71821) - num(get(get(L5_71820, NM(1077), SITE(106204)), NM(7), SITE(106205)))))}; call(G.abs7_2194, undefined, t169477, uint32_t(1)); }); less(t169478, Value(((num(get(get(L5_71820, NM(1077), SITE(106206)), NM(85), SITE(106207))) / 2.0) + 0.22)), 0); })); }); !truthy(t169481) ? t169481 : Value(less(({ const Value t169480[] = {Value((num(z_71822) - num(get(get(L5_71820, NM(1077), SITE(106208)), NM(522), SITE(106209)))))}; call(G.abs7_2194, undefined, t169480, uint32_t(1)); }), Value(1.08), 0)); });
}
// step 70280
Value w11575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_72026 = c[0]; 
(void)({ const Value t170166 = self; const Value t170168 = get(t170166, NM(174), SITE(106783)); const Value t170169 = add(t170168, dt_72026); set(t170166, NM(174), t170169, SITE(106784)); t170169; });
for (Walk t170170(({ Arr* t170171 = array(1); spread(t170171, get(self, NM(1623), SITE(106785))); Value{t170171}; })); t170170.next();) { Value q2_72027 = t170170.now();
if (truthy(({ const bool t170174 = !truthy(get(q2_72027, NM(862), SITE(106786))); !t170174 ? Value(t170174) : get(({ const Value t170172 = get(q2_72027, NM(1157), SITE(106787)); ({ const Value t170173[] = {dt_72026}; invoke(t170172, NM(113), SITE(106788), t170173, uint32_t(1)); }); }), NM(862), SITE(106789)); }))) {
(void)({ const bool t170175 = true; set(q2_72027, NM(862), Value(t170175), SITE(106790)); t170175; });
}
}
(void)({ const Value t170178 = ({ const Value t170176 = get(self, NM(1623), SITE(106791)); ({ const Value t170177[] = {Value(function(w11576, "", 1, {}, 2))}; invoke(t170176, NM(70), SITE(106792), t170177, uint32_t(1)); }); }); set(self, NM(1623), t170178, SITE(106793)); t170178; });
for (Walk t170179(get(self, NM(117), SITE(106794))); t170179.next();) { Value a2_72029 = t170179.now();
{
if (less(get(a2_72029, NM(145), SITE(106795)), Value(0.0), 0)) {
(void)({ const double t170180 = 0.0; set(a2_72029, NM(145), Value(t170180), SITE(106796)); t170180; });
}
(void)({ const Value t170181 = a2_72029; const Value t170183 = get(t170181, NM(174), SITE(106797)); const Value t170184 = add(t170183, dt_72026); set(t170181, NM(174), t170184, SITE(106798)); t170184; });
if (truthy(({ const Value t170187 = ({ const Value t170185 = get(a2_72029, NM(1161), SITE(106799)); !truthy(t170185) ? t170185 : Value(!truthy(get(a2_72029, NM(3153), SITE(106800)))); }); !truthy(t170187) ? t170187 : ({ Value t170186 = G.FOWL_2003; element(t170186, get(a2_72029, NM(1161), SITE(106801))); }); }))) {
{
double v_72030 = (less(dt_72026, Value(0.0), 1) ? (num(({ const Value t170188[] = {Value(({ Value t170192 = ({ const Value t170189 = get(a2_72029, NM(145), SITE(106802)); truthy(t170189) ? t170189 : Value(0.0); }); (num(t170192) - num(({ const Value t170191 = ({ const Value t170190 = get(a2_72029, NM(3164), SITE(106803)); !t170190.none() ? t170190 : get(a2_72029, NM(145), SITE(106804)); }); !t170191.none() ? t170191 : Value(0.0); }))); }))}; call(G.abs8_2214, undefined, t170188, uint32_t(1)); })) / num(dt_72026)) : 0.0);
(void)({ const Value t170196 = ({ const Value t170193[] = {({ Value t170195 = ({ const Value t170194 = get(a2_72029, NM(390), SITE(106805)); truthy(t170194) ? t170194 : Value(0.0); }); add(t170195, Value(((v_72030 > 0.4) ? (num(dt_72026) / 0.15) : ((-num(dt_72026)) / 0.4)))); })}; call(G.clamp8_2218, undefined, t170193, uint32_t(1)); }); set(a2_72029, NM(390), t170196, SITE(106806)); t170196; });
if (truthy(get(a2_72029, NM(390), SITE(106807)))) {
{
(void)({ const Value t170201 = ({ Value t170200 = ({ const Value t170197 = get(a2_72029, NM(1054), SITE(106808)); truthy(t170197) ? t170197 : Value(0.0); }); add(t170200, Value(({ double t170199 = (num(dt_72026) * G.TAU20_2217); (t170199 * num(get(({ Value t170198 = G.FOWL_2003; element(t170198, get(a2_72029, NM(1161), SITE(106809))); }), NM(2706), SITE(106810)))); }))); }); set(a2_72029, NM(1054), t170201, SITE(106811)); t170201; });
(void)({ const double t170202 = ((v_72030 > 0.4) ? 1.0 : 0.0); set(a2_72029, NM(258), Value(t170202), SITE(106812)); t170202; });
}
}
}
}
(void)({ const Value t170204 = ({ const Value t170203 = get(a2_72029, NM(145), SITE(106813)); truthy(t170203) ? t170203 : Value(0.0); }); set(a2_72029, NM(3164), t170204, SITE(106814)); t170204; });
if (truthy(({ const Value t170205 = get(a2_72029, NM(1172), SITE(106815)); !truthy(t170205) ? t170205 : Value(!truthy(get(a2_72029, NM(710), SITE(106816)))); }))) {
(void)({ const Value t170206 = self; ({ const Value t170207[] = {a2_72029, dt_72026}; invoke(t170206, NM(2707), SITE(106817), t170207, uint32_t(2)); }); });
}
}
}
(void)({ const Value t170210 = ({ const Value t170208 = get(self, NM(117), SITE(106818)); ({ const Value t170209[] = {Value(function(w11577, "", 1, {}, 2))}; invoke(t170208, NM(70), SITE(106819), t170209, uint32_t(1)); }); }); set(self, NM(117), t170210, SITE(106820)); t170210; });
if (((less(get(self, NM(174), SITE(106821)), Value(420.0), 1) && !truthy(get(get(self, NM(1112), SITE(106822)), NM(647), SITE(106823)))) && !truthy(get(get(self, NM(1112), SITE(106824)), NM(459), SITE(106825))))) {
(void)({ const Value t170211 = Value(array()); set(self, NM(1623), t170211, SITE(106826)); t170211; });
}
return Value(less(lengthOf(get(self, NM(1623), SITE(106827)), SITE(106828)), Value(0.0), 1));
}
// function 70283
Value w11576(const Call& c) { (void)c;     Value q2_72028 = c[0]; 
return Value(!truthy(get(q2_72028, NM(862), SITE(106829))));
}
// function 70774
Value w11653(const Call& c) { (void)c;   Box* z0_72288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_72290 = c.fn->held_()[1];  const Value t171068 = listOf(c[0]); Value z2_72319 = element(t171068, 0.0); 
return Value((({ double t171069 = (num(z2_72319) - num(z0_72288->v)); (t171069 * (num(z2_72319) - num(z1_72290))); }) < 0.0));
}
// table 71024
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72518 = c[0]; Value a2_72519 = c[1]; Value x_72520 = c[2]; Value y_72521 = c[3]; Value m3_72522 = c[4]; Value t_72523 = c[5]; Value line10_72524 = c[6]; 
Value P15_72525 = ({ const Value t171400[] = {K2_72518, a2_72519, x_72520, y_72521, m3_72522, line10_72524}; call(G.pen2_2236, undefined, t171400, uint32_t(6)); }); Value w_72526 = ({ const Value t171401[] = {({ const Value t171402 = get(a2_72519, NM(792), SITE(107883)); truthy(t171402) ? t171402 : TX(11990); })}; call(t_72523, undefined, t171401, uint32_t(1)); });
(void)({ const Value t171403 = P15_72525; ({ const Value t171404[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72526}; invoke(t171403, NM(488), SITE(107884), t171404, uint32_t(5)); }); });
(void)({ const Value t171405 = P15_72525; ({ const Value t171406[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72526, Value(0.07)}; invoke(t171405, NM(49), SITE(107885), t171406, uint32_t(3)); }); });
(void)({ const Value t171407 = P15_72525; ({ const Value t171408[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72526, Value(0.07)}; invoke(t171407, NM(49), SITE(107886), t171408, uint32_t(3)); }); });
(void)({ const Value t171409 = P15_72525; ({ const Value t171410[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72526}; invoke(t171409, NM(488), SITE(107887), t171410, uint32_t(5)); }); });
if (truthy(get(a2_72519, NM(1178), SITE(107888)))) {
for (Walk t171411(({ const Value t171413 = listed({listed({Value((-0.5)), TX(11991), Value(0.07)}), listed({Value((-0.2)), TX(654), Value(0.14)}), listed({Value(0.05), TX(891), Value(0.09)}), listed({Value(0.3), TX(11992), Value(0.06)}), listed({Value(0.55), TX(11716), Value(0.18)})}); ({ const Value t171414[] = {Value(0.0), get(a2_72519, NM(1178), SITE(107889))}; invoke(t171413, NM(74), SITE(107890), t171414, uint32_t(2)); }); })); t171411.next();) { const Value t171412 = listOf(t171411.now()); Value u_72527 = element(t171412, 0.0); Value q2_72528 = element(t171412, 1.0); Value h4_72529 = element(t171412, 2.0);
(void)({ const Value t171415 = P15_72525; ({ const Value t171416[] = {u_72527, Value(0.76), Value(0.14), h4_72529, ({ const Value t171417[] = {q2_72528}; call(t_72523, undefined, t171417, uint32_t(1)); })}; invoke(t171415, NM(488), SITE(107891), t171416, uint32_t(5)); }); });
}
}
return undefined;
}
// function 73533
Value w11923(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73657 = c.fn->held_()[0]; const Value a2_73661 = c.fn->held_()[1]; const Value s2_73663 = c.fn->held_()[2]; const Value w_73662 = c.fn->held_()[3]; const Value ph_73659 = c.fn->held_()[4]; const Value old3_73664 = c.fn->held_()[5];  Value x_73665 = c[0]; Value y_73666 = c[1]; 
double u_73667 = (num(x_73665) / num(W9_73657)); double c2_73668 = ({ double t173570 = (0.5 + (((num(a2_73661) * (num(x_73665) - (num(W9_73657) / 2.0))) / num(W9_73657)) * 4.0)); (t173570 + (0.02 * num(({ const Value t173569[] = {add(Value((num(x_73665) * 0.1)), s2_73663), Value(0.3)}; call(G.fb_2288, undefined, t173569, uint32_t(2)); })))); }); double k_73669 = (num(w_73662) * num(({ const Value t173571[] = {Value(0.45), Value(1.2), Value(u_73667)}; call(G.mix3_265, undefined, t173571, uint32_t(3)); }))); double v_73670 = ((num(y_73666) - c2_73668) / k_73669); Value t_73671 = ({ const Value t173572[] = {add(Value((num(x_73665) * 0.9)), s2_73663), Value(({ double t173573 = (num(y_73666) * 1.2); (t173573 + (num(ph_73659) * 0.01)); }))}; call(G.fb_2288, undefined, t173572, uint32_t(2)); }); double b_73672 = std::exp((((-v_73670) * v_73670) * ((v_73670 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2290 = ({ const Value t173574[] = {Value(({ double t173582 = ({ double t173578 = ({ double t173576 = (b_73672 * (1.0 + ((1.1 * num(old3_73664)) * num(t_73671)))); (t173576 * num(({ const Value t173575[] = {Value(u_73667), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173575, uint32_t(3)); }))); }); (t173578 * (1.0 - num(({ const Value t173577[] = {Value(u_73667), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t173577, uint32_t(3)); })))); }); (t173582 * (1.0 - ({ double t173581 = (0.7 * num(old3_73664)); (t173581 * num(({ const Value t173579[] = {({ const Value t173580[] = {add(Value((num(x_73665) * 0.16)), s2_73663), Value(0.7)}; call(G.fb_2288, undefined, t173580, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173579, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t173574, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.15 * (1.0 - b_73672))));
return undefined;
}
// size 73762
Value w11947(const Call& c) { (void)c;     Value q2_73879 = c[0]; 
return Value(({ Value t173806 = get(get(q2_73879, NM(923), SITE(109066)), NM(29), SITE(109067)); (num(t173806) * num(get(get(q2_73879, NM(923), SITE(109068)), NM(42), SITE(109069)))); }));
}
// DOM8 74235
Value w11963(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(109108)), NM(41), SITE(109109)))), TX(505))));
}
// kept 74351
Value w11971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73975 = c[0]; 
Value q2_73976 = ({ const Value t174050 = get(self, NM(1317), SITE(109303)); ({ const Value t174051[] = {id_73975}; invoke(t174050, NM(75), SITE(109304), t174051, uint32_t(1)); }); });
return (truthy(({ const Value t174053 = q2_73976; !truthy(t174053) ? t174053 : Value(({ Value t174052 = get(q2_73976, NM(126), SITE(109305)); less(t174052, Value((num(get(self, NM(610), SITE(109306))) - 1.0)), 3); })); })) ? q2_73976 : null);
}
// wheel4 78059
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value p_75850 = c[0]; Value i_75851 = c[1]; Value n3_75852 = c[2]; Value t178783 = c[3]; if (t178783.undef()) t178783 = Value(0.0); Value roll6_75853 = t178783; Value t178784 = c[4]; if (t178784.undef()) t178784 = Value(0.0); Value coat3_75854 = t178784; 
Value w_75855 = element(get(element(G.ART2_708, i_75851), NM(236), SITE(113430)), n3_75852);
(void)({ const Value t178785 = p_75850; ({ const Value t178786[] = {i_75851, Value((-num(get(w_75855, NM(7), SITE(113431))))), Value((-num(get(w_75855, NM(61), SITE(113432))))), Value(1.0), made(SHAPE(1872), {coat3_75854, roll6_75853, roll6_75853, n3_75852})}; invoke(t178785, NM(1146), SITE(113433), t178786, uint32_t(5)); }); });
return undefined;
}
// extinguisher 78516
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value p_76009 = c[0]; Value t179363 = c[1]; if (t179363.undef()) t179363 = Value(object()); Value s2_76010 = t179363; 
(void)({ const Value t179364 = p_76009; ({ const Value t179365[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3998), Value(1.0), Value(0.035)}; invoke(t179364, NM(61), SITE(113740), t179365, uint32_t(7)); }); });
(void)({ const Value t179366 = p_76009; ({ const Value t179367[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2435}; invoke(t179366, NM(61), SITE(113741), t179367, uint32_t(5)); }); });
(void)({ const Value t179368 = p_76009; ({ const Value t179369[] = {TX(12166), Value(0.0), G.BLACK6_2435, Value(0.018)}; invoke(t179368, NM(473), SITE(113742), t179369, uint32_t(4)); }); });
(void)({ const Value t179370 = p_76009; ({ const Value t179371[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2644), Value(0.7)}; invoke(t179370, NM(61), SITE(113743), t179371, uint32_t(6)); }); });
(void)({ const Value t179372 = p_76009; ({ const Value t179373[] = {({ const Value t179374 = get(s2_76010, NM(39), SITE(113744)); truthy(t179374) ? t179374 : TX(12167); }), Value(0.078), Value(0.225), Value(0.02), TX(4135), TX(11), Value(600.0)}; invoke(t179372, NM(174), SITE(113745), t179373, uint32_t(7)); }); });
(void)({ const Value t179375 = p_76009; ({ const Value t179376[] = {({ const Value t179377 = get(s2_76010, NM(652), SITE(113746)); truthy(t179377) ? t179377 : TX(12168); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2436}; invoke(t179375, NM(174), SITE(113747), t179376, uint32_t(5)); }); });
return undefined;
}
// function 78927
Value w12341(const Call& c) { (void)c;   const double L5_76195 = num(c.fn->held_()[0]); const Value R6_76193 = c.fn->held_()[1]; const bool late3_76196 = truthy(c.fn->held_()[2]);  Value p2_76201 = c[0]; 
{ double a2_76202 = (-0.3);
for (; (a2_76202 < (L5_76195 + 0.4)); (void)(a2_76202 = (a2_76202 + 0.55))) {
(void)({ const Value t179831 = p2_76201; ({ const Value t179832[] = {Value(a2_76202), Value((0.12 + (num(call(R6_76193, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12340(TX(12286), TX(12287), late3_76196), Value(0.0)}; invoke(t179831, NM(171), SITE(114013), t179832, uint32_t(5)); }); });
} }
(void)({ const Value t179833 = p2_76201; ({ const Value t179834[] = {Value(0.0), Value(0.0), Value(L5_76195), Value(0.2), f12340(TX(12288), TX(12289), late3_76196), Value(0.0)}; invoke(t179833, NM(61), SITE(114014), t179834, uint32_t(6)); }); });
for (Walk t179835(listed({listed({Value(0.5), TX(12290), TX(12291)}), listed({Value(1.35), TX(1944), TX(2)}), listed({Value(2.2), TX(4906), TX(12292)})})); t179835.next();) { const Value t179836 = listOf(t179835.now()); Value a2_76203 = element(t179836, 0.0); Value c2_76204 = element(t179836, 1.0); Value t_76205 = element(t179836, 2.0);
(void)({ const Value t179837 = p2_76201; ({ const Value t179838[] = {a2_76203, Value(0.18), Value(function(w12342, "", 1, {c2_76204, t_76205, Value(late3_76196)}, 2))}; invoke(t179837, NM(638), SITE(114015), t179838, uint32_t(3)); }); });
}
(void)({ const Value t179839 = p2_76201; ({ const Value t179840[] = {Value((L5_76195 * 0.56)), Value(0.2), Value(function(w12343, "", 1, {Value(late3_76196)}, 2))}; invoke(t179839, NM(638), SITE(114016), t179840, uint32_t(3)); }); });
(void)({ const Value t179841 = p2_76201; ({ const Value t179842[] = {Value((L5_76195 - 0.75)), Value(0.2), Value(function(w12344, "", 1, {}, 2))}; invoke(t179841, NM(638), SITE(114017), t179842, uint32_t(3)); }); });
{ double a2_76209 = 0.0;
for (; (a2_76209 < L5_76195); (void)(a2_76209 = (a2_76209 + 0.28))) {
{
Value c2_76210 = ({ Value t179844 = listed({TX(12290), TX(4979), TX(4906)}); element(t179844, Jmod(Jround((a2_76209 / 0.28)), 3.0)); });
(void)({ const Value t179845 = p2_76201; ({ const Value t179846[] = {listed({listed({Value(a2_76209), Value((1.52 + (0.05 * std::sin((a2_76209 * 2.0)))))}), listed({Value((a2_76209 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_76209 * 2.0)))))}), listed({Value((a2_76209 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_76209 * 2.0)))))})}), f12340(c2_76210, TX(12293), late3_76196), Value(0.0)}; invoke(t179845, NM(124), SITE(114018), t179846, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 79805
Value w12407(const Call& c) { (void)c;     Value v_76478 = c[0]; 
return Value((num(v_76478) * 1.08));
}
// lampAt 81074
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value e_76812 = c[0]; Value r4_76813 = c[1]; Value from4_76814 = c[2]; Value to2_76815 = c[3]; Value t180950 = c[4]; if (t180950.undef()) t180950 = Value(0.16); Value soft9_76816 = t180950; 
Value u_76817 = ({ const Value t180951[] = {Value(((num(({ const Value t180952[] = {from4_76814, to2_76815, r4_76813}; call(G.mix3_265, undefined, t180952, uint32_t(3)); })) - num(e_76812)) / num(soft9_76816)))}; call(G.clamp4_264, undefined, t180951, uint32_t(1)); });
return (less(u_76817, Value(0.0), 2) ? Value(0.0) : (less(u_76817, Value(1.0), 3) ? Value(1.0) : ({ const Value t180953[] = {u_76817}; call(G.S12_2615, undefined, t180953, uint32_t(1)); })));
}
// step 81099
Value w12469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_76838 = c[0]; Value s2_76839 = c[1]; Value time_76840 = c[2]; 
double dt_76841 = (num(time_76840) - num(get(self, NM(174), SITE(114676))));
if ((((dt_76841 < 0.0) || (dt_76841 > 2.0)) || (std::fabs((num(s2_76839) - num(get(self, NM(103), SITE(114677))))) > 200.0))) {
(void)({ const Value t180988 = bore2_76838; set(self, NM(60), t180988, SITE(114678)); t180988; });
}
(void)({ const Value t180989 = time_76840; set(self, NM(174), t180989, SITE(114679)); t180989; });
(void)({ const Value t180990 = s2_76839; set(self, NM(103), t180990, SITE(114680)); t180990; });
(void)({ const Value t180991 = self; const Value t180993 = get(t180991, NM(60), SITE(114681)); const Value t180994 = add(t180993, Value(({ double t180995 = (num(bore2_76838) - num(get(self, NM(60), SITE(114682)))); (t180995 * (1.0 - std::exp(((-dt_76841) / (less(bore2_76838, get(self, NM(60), SITE(114683)), 0) ? 0.26 : 0.3))))); }))); set(t180991, NM(60), t180994, SITE(114684)); t180994; });
return Value((num(get(self, NM(60), SITE(114685))) - num(bore2_76838)));
}
// boulder 81991
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77229 = c[0]; 
Value l_77230 = Value(array()); Value c2_77231 = Value(array());
{ double i_77232 = 0.0;
for (; (i_77232 <= 7.0); (i_77232 = (i_77232 + 1.0))) {
{
double a2_77233 = (M_PI * (1.0 - (i_77232 / 7.0))); double r4_77234 = (0.84 + (0.22 * num(({ const Value t181878[] = {s2_77229, Value(i_77232)}; call(G.hash_268, undefined, t181878, uint32_t(2)); })))); Value p_77235 = listed({Value(((std::cos(a2_77233) * r4_77234) * (1.0 + (0.3 * num(({ const Value t181879[] = {s2_77229, Value(20.0)}; call(G.hash_268, undefined, t181879, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_77233), 0.72) * r4_77234) * (0.7 + (0.2 * num(({ const Value t181880[] = {s2_77229, Value(21.0)}; call(G.hash_268, undefined, t181880, uint32_t(2)); })))))))});
(void)({ const Value t181881 = l_77230; ({ const Value t181882[] = {p_77235}; invoke(t181881, NM(2), SITE(115309), t181882, uint32_t(1)); }); });
if (((i_77232 > 1.0) && (i_77232 < 7.0))) {
(void)({ const Value t181883 = c2_77231; ({ const Value t181884[] = {p_77235}; invoke(t181883, NM(2), SITE(115310), t181884, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181890 = listed({({ Arr* t181885 = array(2); spread(t181885, c2_77231); spread(t181885, ({ const Value t181888 = ({ const Value t181887 = ({ const Value t181886 = c2_77231; invoke(t181886, NM(74), SITE(115311), nullptr, uint32_t(0)); }); invoke(t181887, NM(59), SITE(115312), nullptr, uint32_t(0)); }); ({ const Value t181889[] = {Value(function(w12528, "", 2, {s2_77229}, 2))}; invoke(t181888, NM(16), SITE(115313), t181889, uint32_t(1)); }); })); Value{t181885}; })}); set(l_77230, NM(486), t181890, SITE(115314)); t181890; });
return l_77230;
}
// function 82150
Value w12555(const Call& c) { (void)c;   Box* l_77357 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_77361 = c[0]; Value b_77362 = c[1]; 
return Value(less(lengthOf(({ const Value t182120 = l_77357->v; ({ const Value t182121[] = {a3_77361, b_77362}; invoke(t182120, NM(1480), SITE(115419), t182121, uint32_t(2)); }); }), SITE(115420)), Value(0.0), 1));
}
// larch 89820
Value w12841(const Call& c) { (void)c;     Value set8_78850 = c[0]; Value h4_78851 = c[1]; Value S44_78852 = c[2]; 
return get(S44_78852, NM(616), SITE(117548));
}
// function 90699
Value w12917(const Call& c) { (void)c;   const Value r4_79179 = c.fn->held_()[0];  Value q2_79191 = c[0]; Value e_79192 = c[1]; 
return Value(less(({ const Value t186314[] = {add(Value(30.0), e_79192)}; call(r4_79179, undefined, t186314, uint32_t(1)); }), Value(0.75), 0));
}
// function 91746
Value w13015(const Call& c) { (void)c;   const Value g_79813 = c.fn->held_()[0];  Value q2_79814 = c[0]; Value h4_79815 = c[1]; Value S44_79816 = c[2]; 
return ({ const Value t188363[] = {q2_79814, h4_79815, S44_79816}; call(g_79813, undefined, t188363, uint32_t(3)); });
}
// palmtree 91920
Value w13059(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188646[] = {Value(6.0), Value(function(w13060, "", 1, {}, 2))}; call(G.set5_2918, undefined, t188646, uint32_t(2)); });
}
// only2 92702
Value w13106(const Call& c) { (void)c;     Value l_80160 = c[0]; Value k_80161 = restArgs(c, 1); 
return ({ const Value t188937 = l_80160; ({ const Value t188938[] = {Value(function(w13107, "", 1, {k_80161}, 2))}; invoke(t188937, NM(70), SITE(119605), t188938, uint32_t(1)); }); });
}
// function 95159
Value w13294(const Call& c) { (void)c;     Value a2_81194 = c[0]; 
return listed({listed({a2_81194, Value(0.0)}), listed({a2_81194, Value(2.7)})});
}
// snowboarders 96036
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81760 = c[0]; Value q2_81761 = c[1]; Value T6_81762 = c[2]; 
Value P15_81763 = f419(K2_81760, T6_81762, undefined);
(void)({ const Value t192958[] = {K2_81760, q2_81761, Value((-5.0)), TX(186), Value(4.8), ({ Value t192959 = G.PAINT2_3032; element(t192959, Jmod((std::fabs(num(get(q2_81761, NM(532), SITE(122030)))) + 3.0), 7.0)); })}; call(G.lying2_3033, undefined, t192958, uint32_t(6)); });
{ double e_81764 = 0.0;
for (; (e_81764 < 3.0); (e_81764 = (e_81764 + 1.0))) {
{
(void)({ const Value t192961[] = {K2_81760, q2_81761, Value((e_81764 * 1.6)), made(SHAPE(1904), {Value((truthy(double(i32(e_81764) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192962 = listed({TX(12933), TX(11976), TX(12934)}); element(t192962, e_81764); })}), Value(e_81764)}; call(G.one7_3028, undefined, t192961, uint32_t(5)); });
(void)({ const Value t192963 = P15_81763; ({ const Value t192964[] = {Value(((e_81764 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192965 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192965, e_81764); })}; invoke(t192963, NM(488), SITE(122031), t192964, uint32_t(5)); }); });
}
} }
return undefined;
}
// petrilogs 96224
Value w13421(const Call& c) { (void)c;     Value K2_81874 = c[0]; Value q2_81875 = c[1]; Value T6_81876 = c[2]; 
Value P15_81877 = f419(K2_81874, T6_81876, undefined); double n3_81878 = (3.0 + double(i32((num(({ const Value t193233 = T6_81876; ({ const Value t193234[] = {Value(1.0)}; invoke(t193233, NM(61), SITE(122202), t193234, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t193235 = T6_81876; ({ const Value t193236[] = {get(T6_81876, NM(7), SITE(122203)), get(T6_81876, NM(8), SITE(122204)), Value(3.4)}; invoke(t193235, NM(239), SITE(122205), t193236, uint32_t(3)); }); });
{ double e_81879 = 0.0;
for (; (e_81879 < n3_81878); (e_81879 = (e_81879 + 1.0))) {
{
Value a2_81880 = ({ double t193240 = ((-4.0) + (e_81879 * 2.2)); add(Value(t193240), ({ const Value t193238 = T6_81876; ({ const Value t193239[] = {Value((e_81879 + 4.0))}; invoke(t193238, NM(61), SITE(122206), t193239, uint32_t(1)); }); })); }); double t_81881 = (0.5 + (0.5 * num(({ const Value t193241 = T6_81876; ({ const Value t193242[] = {Value((e_81879 + 8.0))}; invoke(t193241, NM(61), SITE(122207), t193242, uint32_t(1)); }); })))); double w_81882 = (1.2 + (1.6 * num(({ const Value t193243 = T6_81876; ({ const Value t193244[] = {Value((e_81879 + 12.0))}; invoke(t193243, NM(61), SITE(122208), t193244, uint32_t(1)); }); }))));
(void)({ const Value t193245 = P15_81877; ({ const Value t193246[] = {a2_81880, Value(0.0), Value(w_81882), Value(t_81881), ({ Value t193247 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t193247, Jmod(e_81879, 3.0)); })}; invoke(t193245, NM(488), SITE(122209), t193246, uint32_t(5)); }); });
(void)({ const Value t193248 = P15_81877; ({ const Value t193249[] = {listed({listed({listed({add(a2_81880, Value((w_81882 * 0.5))), Value(0.02)}), listed({add(a2_81880, Value((w_81882 * 0.5))), Value(t_81881)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t193248, NM(210), SITE(122210), t193249, uint32_t(3)); }); });
(void)({ const Value t193250 = P15_81877; ({ const Value t193251[] = {a2_81880, Value((t_81881 / 2.0)), Value((t_81881 * 0.36)), Value((t_81881 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t193250, NM(490), SITE(122211), t193251, uint32_t(5)); }); });
(void)({ const Value t193252 = P15_81877; ({ const Value t193253[] = {a2_81880, Value((t_81881 / 2.0)), Value((t_81881 * 0.22)), Value((t_81881 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t193252, NM(490), SITE(122212), t193253, uint32_t(6)); }); });
(void)({ const Value t193254 = P15_81877; ({ const Value t193255[] = {a2_81880, Value((t_81881 / 2.0)), Value((t_81881 * 0.08)), Value((t_81881 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t193254, NM(490), SITE(122213), t193255, uint32_t(6)); }); });
}
} }
return undefined;
}
// h4 97930
Value f13560(Value n4_82709, Value s2_82697, Box* i_82700) { Globals& G = *now_; 
return ({ const Value t195157[] = {({ double t195158 = (num(s2_82697) * 13.0); add(Value(t195158), i_82700->v); }), n4_82709}; call(G.hash_268, undefined, t195157, uint32_t(2)); });
}
// P25 98215
Value w13607(const Call& c) { (void)c;     Value t_82849 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_82849 : ({ const Value t195319[] = {t_82849}; construct(global(NM(274), SITE(123358)), t195319, uint32_t(1)); }));
}
// sees 98308
Value w13616(const Call& c) { (void)c;     Value K2_82901 = c[0]; Value X_82902 = c[1]; Value z_82903 = c[2]; 
Value x_82904 = ({ const Value t195410 = K2_82901; ({ const Value t195411[] = {X_82902, z_82903}; invoke(t195410, NM(523), SITE(123394), t195411, uint32_t(2)); }); });
return Value((less(x_82904, Value((num(get(get(K2_82901, NM(488), SITE(123395)), NM(7), SITE(123396))) - 60.0)), 1) && less(x_82904, add(get(K2_82901, NM(526), SITE(123397)), Value(60.0)), 0)));
}
// zebras 98373
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82957 = c[0]; Value q2_82958 = c[1]; Value T6_82959 = c[2]; 
(void)f3002(K2_82957, q2_82958, T6_82959, TX(1795), ({ const Value t195463[] = {T6_82959, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3122, undefined, t195463, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// function 98484
Value w13661(const Call& c) { (void)c;   const Value T6_83070 = c.fn->held_()[0];  Value o_83073 = c[0]; 
return ({ const Value t195656 = T6_83070; ({ const Value t195657[] = {o_83073}; invoke(t195656, NM(204), SITE(123549), t195657, uint32_t(1)); }); });
}
// walkers 98541
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83127 = c[0]; Value q2_83128 = c[1]; Value T6_83129 = c[2]; 
Value n3_83130 = ({ const Value t195757[] = {T6_83129, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195757, uint32_t(4)); }); const Value t195759 = listOf(({ const Value t195758[] = {K2_83127, q2_83128, T6_83129, Value(34.0), Value(1.2)}; call(G.walkOf_3129, undefined, t195758, uint32_t(5)); })); Value X_83131 = element(t195759, 0.0); Value dir_83132 = element(t195759, 1.0); Value walk6_83133 = element(t195759, 2.0);
{ double j_83134 = 0.0;
for (; less(Value(j_83134), n3_83130, 0); (j_83134 = (j_83134 + 1.0))) {
{
double x_83135 = (num(X_83131) - ((num(dir_83132) * j_83134) * 1.15)); Value i_83136 = ({ Value t195761 = get(q2_83128, NM(532), SITE(123619)); add(t195761, Value((j_83134 * 7.0))); }); Value z_83137 = ({ Value t195762 = get(q2_83128, NM(522), SITE(123620)); add(t195762, Value((0.3 * double(i32(j_83134) & i32(1.0))))); }); Value w_83138 = ({ const Value t195763 = T6_83129; ({ const Value t195764[] = {Value((10.0 + j_83134))}; invoke(t195763, NM(61), SITE(123621), t195764, uint32_t(1)); }); });
if (less(w_83138, Value(0.6), 0)) {
{
(void)f3005(K2_83127, Value(x_83135), z_83137, i_83136, made(SHAPE(1524), {dir_83132, add(walk6_83133, Value(j_83134))}));
Value P15_83139 = ({ const Value t195765[] = {K2_83127, Value(x_83135), z_83137, get(T6_83129, NM(190), SITE(123622)), dir_83132}; call(G.spot_3115, undefined, t195765, uint32_t(5)); }); Value k_83140 = ({ const Value t195766 = T6_83129; ({ const Value t195767[] = {Value((20.0 + j_83134))}; invoke(t195766, NM(61), SITE(123623), t195767, uint32_t(1)); }); });
if (less(k_83140, Value(0.3), 0)) {
(void)({ const Value t195768[] = {P15_83139, ({ const Value t195769 = T6_83129; ({ const Value t195770[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t195769, NM(204), SITE(123624), t195770, uint32_t(1)); }); }), Value(1.78), ({ const Value t195771 = T6_83129; ({ const Value t195772[] = {({ Value t195773 = G.FRUIT2_3133; element(t195773, Jmod(j_83134, 5.0)); })}; invoke(t195771, NM(204), SITE(123625), t195772, uint32_t(1)); }); })}; call(G.basin_3126, undefined, t195768, uint32_t(4)); });
} else {
if (less(k_83140, Value(0.55), 0)) {
(void)({ const Value t195774[] = {P15_83139, ({ const Value t195775 = T6_83129; ({ const Value t195776[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195775, NM(204), SITE(123626), t195776, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3127, undefined, t195774, uint32_t(3)); });
} else {
if (less(k_83140, Value(0.75), 0)) {
(void)({ const Value t195777[] = {P15_83139, ({ const Value t195778 = T6_83129; ({ const Value t195779[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t195778, NM(204), SITE(123627), t195779, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3128, undefined, t195777, uint32_t(3)); });
} else {
(void)({ const Value t195780 = P15_83139; ({ const Value t195781[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t195782 = T6_83129; ({ const Value t195783[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195782, NM(204), SITE(123628), t195783, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_83139, NM(302), SITE(123629))))))}; invoke(t195780, NM(210), SITE(123630), t195781, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t195784 = T6_83129; ({ const Value t195785[] = {Value((30.0 + j_83134))}; invoke(t195784, NM(61), SITE(123631), t195785, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t195786 = K2_83127; ({ const Value t195787[] = {Value((x_83135 - (num(dir_83132) * 0.8))), z_83137, ({ Obj* t195788 = object(4); copyInto(t195788, ({ const Value t195789 = K2_83127; ({ const Value t195790[] = {add(i_83136, Value(3.0))}; invoke(t195789, NM(578), SITE(123632), t195790, uint32_t(1)); }); })); t195788->put(NM(152), Value(0.6)); t195788->put(NM(370), dir_83132); t195788->put(NM(784), Value((num(walk6_83133) * 1.5))); Value{t195788}; })}; invoke(t195786, NM(579), SITE(123633), t195787, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t195791 = K2_83127; ({ const Value t195792[] = {Value(x_83135), z_83137, ({ Obj* t195793 = object(6); copyInto(t195793, ({ const Value t195794 = K2_83127; ({ const Value t195795[] = {i_83136}; invoke(t195794, NM(578), SITE(123634), t195795, uint32_t(1)); }); })); t195793->put(NM(370), dir_83132); t195793->put(NM(784), add(walk6_83133, Value(j_83134))); t195793->put(NM(297), Value((less(({ const Value t195796 = T6_83129; ({ const Value t195797[] = {Value((40.0 + j_83134))}; invoke(t195796, NM(61), SITE(123635), t195797, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t195793->put(NM(597), ({ const Value t195798[] = {K2_83127, i_83136}; call(G.shirtOf_3125, undefined, t195798, uint32_t(2)); })); t195793->put(NM(84), (less(({ const Value t195799 = T6_83129; ({ const Value t195800[] = {Value((41.0 + j_83134))}; invoke(t195799, NM(61), SITE(123636), t195800, uint32_t(1)); }); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); Value{t195793}; })}; invoke(t195791, NM(579), SITE(123637), t195792, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 98564
Value w13675(const Call& c) { (void)c;     Value y_83152 = c[0]; 
return listed({listed({Value((-1.5)), y_83152}), listed({Value(0.1), add(y_83152, Value(0.03))})});
}
// function 99019
Value w13730(const Call& c) { (void)c;   const double k_83460 = num(c.fn->held_()[0]);  Value q2_83466 = c[0]; 
return (({ double t196806 = std::fabs((num(element(q2_83466, 0.0)) - k_83460)); (t196806 < (num(element(q2_83466, 2.0)) * 0.5)); }) ? ({ Value t196805 = element(q2_83466, 1.0); add(t196805, Value(({ double t196804 = ((num(element(q2_83466, 2.0)) * 0.8) * 0.9); (t196804 * std::sqrt((1.0 - Jpow(({ double t196803 = (num(element(q2_83466, 0.0)) - k_83460); (t196803 / num(element(q2_83466, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// domes 99240
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83603 = c[0]; Value i_83604 = c[1]; Value T6_83605 = c[2]; 
Value P15_83606 = ({ const Value t197297[] = {K2_83603, i_83604, T6_83605}; call(G.at9_3141, undefined, t197297, uint32_t(3)); }); double n3_83607 = (3.0 + double(i32((num(({ const Value t197298 = T6_83605; ({ const Value t197299[] = {Value(1.0)}; invoke(t197298, NM(61), SITE(124626), t197299, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83608 = 1.5;
{ double e_83609 = 0.0;
for (; (e_83609 < n3_83607); (e_83609 = (e_83609 + 1.0))) {
{
double x_83610 = ({ double t197303 = ((e_83609 - (n3_83607 / 2.0)) * 34.0); (t197303 + (10.0 * num(({ const Value t197301 = T6_83605; ({ const Value t197302[] = {Value((e_83609 + 4.0))}; invoke(t197301, NM(61), SITE(124627), t197302, uint32_t(1)); }); })))); }); double R6_83611 = ((6.0 + (5.0 * num(({ const Value t197304 = T6_83605; ({ const Value t197305[] = {Value((e_83609 + 9.0))}; invoke(t197304, NM(61), SITE(124628), t197305, uint32_t(1)); }); })))) * k_83608); Value l_83612 = Value(array());
{ double q2_83613 = 0.0;
for (; (q2_83613 <= 10.0); (q2_83613 = (q2_83613 + 1.0))) {
{
double a2_83614 = (M_PI * (1.0 - (q2_83613 / 10.0)));
(void)({ const Value t197307 = l_83612; ({ const Value t197308[] = {listed({Value((x_83610 + (std::cos(a2_83614) * R6_83611))), Value(((R6_83611 * 0.7) + (std::sin(a2_83614) * R6_83611)))})}; invoke(t197307, NM(2), SITE(124629), t197308, uint32_t(1)); }); });
}
} }
(void)({ const Value t197309 = P15_83606; ({ const Value t197310[] = {Value((x_83610 - (R6_83611 * 0.96))), Value((-4.0)), Value((R6_83611 * 1.92)), Value(((R6_83611 * 0.7) + 4.0)), ({ const Value t197311 = T6_83605; ({ const Value t197312[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t197311, NM(484), SITE(124630), t197312, uint32_t(1)); }); }), Value(false)}; invoke(t197309, NM(488), SITE(124631), t197310, uint32_t(6)); }); });
(void)({ const Value t197313 = P15_83606; ({ const Value t197314[] = {l_83612, ({ const Value t197315 = T6_83605; ({ const Value t197316[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t197315, NM(484), SITE(124632), t197316, uint32_t(1)); }); }), Value(false)}; invoke(t197313, NM(487), SITE(124633), t197314, uint32_t(3)); }); });
(void)({ const Value t197317 = P15_83606; ({ const Value t197318[] = {({ Arr* t197319 = array(4); t197319->push(listed({Value((x_83610 + (R6_83611 * 0.3))), Value((-4.0))})); t197319->push(listed({Value((x_83610 + (R6_83611 * 0.3))), Value((R6_83611 * 0.7))})); spread(t197319, ({ const Value t197320 = l_83612; ({ const Value t197321[] = {Value(function(w13761, "", 1, {Value(x_83610), Value(R6_83611)}, 2))}; invoke(t197320, NM(70), SITE(124634), t197321, uint32_t(1)); }); })); t197319->push(listed({Value((x_83610 + (R6_83611 * 0.96))), Value((-4.0))})); Value{t197319}; }), ({ const Value t197322[] = {K2_83603}; call(G.SKIRT_3138, undefined, t197322, uint32_t(1)); }), Value(false)}; invoke(t197317, NM(487), SITE(124635), t197318, uint32_t(3)); }); });
(void)({ const Value t197323 = P15_83606; ({ const Value t197324[] = {listed({listed({listed({Value(x_83610), Value((R6_83611 * 0.75))}), listed({Value(x_83610), Value((R6_83611 * 1.7))})})}), ({ const Value t197325[] = {K2_83603}; call(G.SKIRT_3138, undefined, t197325, uint32_t(1)); }), Value(0.8)}; invoke(t197323, NM(210), SITE(124636), t197324, uint32_t(3)); }); });
(void)({ const Value t197326[] = {K2_83603, ({ const Value t197327 = get(K2_83603, NM(207), SITE(124637)); ({ const Value t197328[] = {({ const Value t197329 = T6_83605; ({ const Value t197330[] = {Value((e_83609 + 30.0))}; invoke(t197329, NM(61), SITE(124638), t197330, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t197327, NM(220), SITE(124639), t197328, uint32_t(4)); }); }), Value(function(w13762, "", 0, {P15_83606, Value(x_83610), Value(R6_83611), K2_83603}, 2))}; call(G.show_3106, undefined, t197326, uint32_t(3)); });
}
} }
return undefined;
}
// q2 99693
Value f13802(double a2_83905, double h4_83906, double x_83899, double d_83901, double k_83903, double b_83900) { 
return listed({Value((x_83899 + ((a2_83905 * d_83901) * k_83903))), Value((b_83900 + (h4_83906 * k_83903)))});
}
// function 100378
Value w13852(const Call& c) { (void)c;   const Value S44_84078 = c.fn->held_()[0];  Value x_84080 = c[0]; Value e_84081 = c[1]; 
if (less(({ const Value t198769 = S44_84078; ({ const Value t198770[] = {add(Value(80.0), e_84081)}; invoke(t198769, NM(61), SITE(125608), t198770, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_84082 = (less(({ const Value t198771 = S44_84078; ({ const Value t198772[] = {add(Value(84.0), e_84081)}; invoke(t198771, NM(61), SITE(125609), t198772, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_84083 = ({ const Value t198773 = S44_84078; ({ const Value t198774[] = {add(Value(88.0), e_84081)}; invoke(t198773, NM(61), SITE(125610), t198774, uint32_t(1)); }); });
if (less(w_84083, Value(0.5), 0)) {
(void)({ Value t198776 = get(S44_84078, NM(1204), SITE(125611)); Value t198777 = add(get(S44_84078, NM(481), SITE(125612)), x_84080); double t198778 = ({ double t198775 = (num(get(S44_84078, NM(522), SITE(125613))) - 1.0); (t198775 - (0.3 * num(e_84081))); }); Value t198779 = add(Value((num(get(S44_84078, NM(532), SITE(125614))) * 5.0)), e_84081); f3005(t198776, t198777, Value(t198778), t198779, made(SHAPE(124), {TX(509), Value(d_84082)})); });
} else {
(void)({ const Value t198780 = S44_84078; ({ const Value t198781[] = {x_84080, made(SHAPE(2069), {Value((1.0 + (0.3 * num(e_84081)))), Value(d_84082), Value((less(w_84083, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_84083, Value(0.8), 1) ? TX(636) : TX(509))}), add(Value(9.0), e_84081)}; invoke(t198780, NM(579), SITE(125615), t198781, uint32_t(3)); }); });
}
return undefined;
}
// at19 101115
Value f13954(Value y_84504, Value x_84492, Value lean6_84495) { 
return add(x_84492, Value(((num(lean6_84495) * num(y_84504)) * num(y_84504))));
}
// put7 101220
Value f13967(double n3_84591, double w_84592, double y_84593, double rx_84594, double ry_84595, double k_84596, Value m3_84589, Value s2_84588) { Globals& G = *now_; 
{ double i_84597 = 0.0;
for (; (i_84597 < n3_84591); (i_84597 = (i_84597 + 1.0))) {
{
double u_84598 = ((n3_84591 > 1.0) ? (((i_84597 / (n3_84591 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t199947 = m3_84589; ({ const Value t199948[] = {({ const Value t199949[] = {Value((({ double t199950 = (num(s2_84588) * 17.0); (t199950 + i_84597); }) + k_84596)), Value(((u_84598 * w_84592) + (0.06 * (num(({ const Value t199951[] = {s2_84588, Value(i_84597), Value(k_84596)}; call(G.hash_268, undefined, t199951, uint32_t(3)); })) - 0.5)))), Value((y_84593 + ((0.1 * (num(({ const Value t199952[] = {s2_84588, Value(i_84597), Value((k_84596 + 1.0))}; call(G.hash_268, undefined, t199952, uint32_t(3)); })) - 0.5)) * (truthy(k_84596) ? 1.0 : 0.4)))), Value((rx_84594 * (0.85 + (0.3 * num(({ const Value t199953[] = {s2_84588, Value(i_84597), Value((k_84596 + 2.0))}; call(G.hash_268, undefined, t199953, uint32_t(3)); })))))), Value(ry_84595), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t199949, uint32_t(7)); })}; invoke(t199947, NM(2), SITE(126214), t199948, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 101257
Value w13972(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84619 = c.fn->held_()[0];  Value s2_84620 = c[0]; 
Value g_84621 = ({ const Value t199992[] = {s2_84620}; call(f3_84619, undefined, t199992, uint32_t(1)); });
(void)(G.FINE2_3209 = 0.0);
(void)({ const Value t199994 = ({ const Value t199993[] = {s2_84620}; call(f3_84619, undefined, t199993, uint32_t(1)); }); set(g_84621, NM(58), t199994, SITE(126225)); t199994; });
(void)(G.FINE2_3209 = 1.0);
return g_84621;
}
// glow 103026
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85484 = c[0]; Value q2_85485 = c[1]; Value T6_85486 = c[2]; 
const Value t202555 = K2_85484; needObject(t202555); Value c2_85487 = get(t202555, NM(186), SITE(127913)); Value css12_85488 = get(t202555, NM(479), SITE(127914)); Value L5_85489 = get(t202555, NM(207), SITE(127915)); Value time_85490 = get(t202555, NM(507), SITE(127916));
if (less(get(get(K2_85484, NM(504), SITE(127917)), NM(542), SITE(127918)), Value(0.3), 1)) {
return undefined;
}
{ double j_85491 = 0.0;
for (; (j_85491 < 26.0); (j_85491 = (j_85491 + 1.0))) {
{
double p_85492 = Jpow(Jmax(0.0, std::sin(({ double t202560 = ({ double t202557 = (num(time_85490) * 1.9); (t202557 + (truthy(Jmod(j_85491, 5.0)) ? 0.0 : 1.6)); }); (t202560 + (0.3 * num(({ const Value t202558 = T6_85486; ({ const Value t202559[] = {Value((60.0 + j_85491))}; invoke(t202558, NM(61), SITE(127919), t202559, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85492 < 0.05)) {
continue;
}
const Value t202568 = listOf(({ const Value t202561 = T6_85486; ({ const Value t202562[] = {({ Value t202567 = ({ Value t202565 = get(q2_85485, NM(103), SITE(127920)); add(t202565, Value(((num(({ const Value t202563 = T6_85486; ({ const Value t202564[] = {Value((3.0 + j_85491))}; invoke(t202563, NM(61), SITE(127921), t202564, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t202567, Value((0.8 * std::sin(({ double t202566 = (num(time_85490) * 0.3); (t202566 + j_85491); }))))); })}; invoke(t202561, NM(81), SITE(127922), t202562, uint32_t(1)); }); })); Value x_85493 = element(t202568, 0.0); Value y_85494 = element(t202568, 1.0); double h4_85495 = ({ double t202573 = ({ double t202571 = (0.6 + (5.5 * num(({ const Value t202569 = T6_85486; ({ const Value t202570[] = {Value((30.0 + j_85491))}; invoke(t202569, NM(61), SITE(127923), t202570, uint32_t(1)); }); })))); (t202571 * num(get(T6_85486, NM(302), SITE(127924)))); }); (t202573 + (std::sin(({ double t202572 = (num(time_85490) * 0.5); (t202572 + (j_85491 * 2.0)); })) * 2.0)); });
(void)({ const Value t202575 = ({ const Value t202574[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85492) * num(get(L5_85489, NM(65), SITE(127925)))))}; call(css12_85488, undefined, t202574, uint32_t(2)); }); set(c2_85487, NM(27), t202575, SITE(127926)); t202575; });
(void)({ const Value t202576 = c2_85487; invoke(t202576, NM(119), SITE(127927), nullptr, uint32_t(0)); });
(void)({ const Value t202577 = c2_85487; ({ const Value t202578[] = {x_85493, Value((num(y_85494) - h4_85495)), Value(2.8), Value(0.0), Value(G.TAU41_3187)}; invoke(t202577, NM(275), SITE(127928), t202578, uint32_t(5)); }); });
(void)({ const Value t202579 = c2_85487; invoke(t202579, NM(204), SITE(127929), nullptr, uint32_t(0)); });
(void)({ const Value t202581 = ({ const Value t202580[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85492) * num(get(L5_85489, NM(65), SITE(127930)))))}; call(css12_85488, undefined, t202580, uint32_t(2)); }); set(c2_85487, NM(27), t202581, SITE(127931)); t202581; });
(void)({ const Value t202582 = c2_85487; ({ const Value t202583[] = {Value((num(x_85493) - 0.7)), Value(((num(y_85494) - h4_85495) - 0.7)), Value(1.4), Value(1.4)}; invoke(t202582, NM(46), SITE(127932), t202583, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 104543
Value w14160(const Call& c) { (void)c;     Value a2_86005 = c[0]; 
return listed({a2_86005, Value(4.4)});
}
// berrystall 105147
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86461 = c[0]; Value q2_86462 = c[1]; Value T6_86463 = c[2]; 
Value P15_86464 = ({ const Value t205362[] = {K2_86461, get(T6_86463, NM(7), SITE(129650)), get(T6_86463, NM(8), SITE(129651)), get(T6_86463, NM(302), SITE(129652)), get(T6_86463, NM(190), SITE(129653))}; call(G.pen5_3198, undefined, t205362, uint32_t(5)); }); Value f3_86465 = get(T6_86463, NM(204), SITE(129654)); const Value t205363 = K2_86461; needObject(t205363); Value L5_86466 = get(t205363, NM(207), SITE(129655));
(void)({ const Value t205364 = T6_86463; ({ const Value t205365[] = {get(T6_86463, NM(7), SITE(129656)), get(T6_86463, NM(8), SITE(129657)), Value(2.4)}; invoke(t205364, NM(239), SITE(129658), t205365, uint32_t(3)); }); });
(void)({ const double t205366 = 0.9; set(get(K2_86461, NM(186), SITE(129659)), NM(290), Value(t205366), SITE(129660)); t205366; });
(void)({ const Value t205367 = P15_86464; ({ const Value t205368[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t205369[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86465, undefined, t205369, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86463, NM(302), SITE(129661))))))}; invoke(t205367, NM(210), SITE(129662), t205368, uint32_t(3)); }); });
{ double e_86467 = 0.0;
for (; (e_86467 < 8.0); (e_86467 = (e_86467 + 1.0))) {
(void)({ const Value t205371 = P15_86464; ({ const Value t205372[] = {listed({listed({Value(((-2.6) + (e_86467 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86467 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86467 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86467 * 0.65))), Value(2.3)})}), ({ const Value t205373[] = {(truthy(double(i32(e_86467) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86465, undefined, t205373, uint32_t(1)); }), Value(false)}; invoke(t205371, NM(487), SITE(129663), t205372, uint32_t(3)); }); });
} }
(void)({ const Value t205374 = P15_86464; ({ const Value t205375[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t205374, NM(210), SITE(129664), t205375, uint32_t(1)); }); });
(void)({ const Value t205376 = K2_86461; ({ const Value t205377[] = {add(get(q2_86462, NM(103), SITE(129665)), Value(0.5)), add(get(q2_86462, NM(522), SITE(129666)), Value(0.4)), ({ Obj* t205378 = object(4); copyInto(t205378, ({ const Value t205379 = K2_86461; ({ const Value t205380[] = {get(q2_86462, NM(532), SITE(129667))}; invoke(t205379, NM(578), SITE(129668), t205380, uint32_t(1)); }); })); t205378->put(NM(370), Value((-1.0))); t205378->put(NM(297), Value(3.0)); t205378->put(NM(361), TX(509)); Value{t205378}; })}; invoke(t205376, NM(579), SITE(129669), t205377, uint32_t(3)); }); });
(void)({ const Value t205381 = P15_86464; ({ const Value t205382[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t205383[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86465, undefined, t205383, uint32_t(1)); })}; invoke(t205381, NM(488), SITE(129670), t205382, uint32_t(5)); }); });
{ double j_86468 = 0.0;
for (; (j_86468 < 4.0); (j_86468 = (j_86468 + 1.0))) {
{
(void)({ const Value t205385 = P15_86464; ({ const Value t205386[] = {Value(((-1.9) + j_86468)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t205387[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86465, undefined, t205387, uint32_t(1)); })}; invoke(t205385, NM(488), SITE(129671), t205386, uint32_t(5)); }); });
{ double e_86469 = 0.0;
for (; (e_86469 < 5.0); (e_86469 = (e_86469 + 1.0))) {
(void)({ const Value t205389 = P15_86464; ({ const Value t205390[] = {Value(({ double t205391 = ((-1.76) + j_86468); (t205391 + (e_86469 * 0.13)); })), Value((1.02 + (double(i32(e_86469) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t205392[] = {((j_86468 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86468 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86465, undefined, t205392, uint32_t(1)); }), Value(false)}; invoke(t205389, NM(349), SITE(129672), t205390, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t205393 = T6_86463; ({ const Value t205394[] = {Value(1.0)}; invoke(t205393, NM(61), SITE(129673), t205394, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t205395 = K2_86461; ({ const Value t205396[] = {Value((num(get(q2_86462, NM(103), SITE(129674))) - 3.0)), get(q2_86462, NM(522), SITE(129675)), ({ Obj* t205397 = object(3); copyInto(t205397, ({ const Value t205398 = K2_86461; ({ const Value t205399[] = {add(get(q2_86462, NM(532), SITE(129676)), Value(2.0))}; invoke(t205398, NM(578), SITE(129677), t205399, uint32_t(1)); }); })); t205397->put(NM(370), Value(1.0)); t205397->put(NM(84), TX(1078)); Value{t205397}; })}; invoke(t205395, NM(579), SITE(129678), t205396, uint32_t(3)); }); });
}
if (less(get(L5_86466, NM(65), SITE(129679)), Value(0.01), 1)) {
(void)({ const Value t205400[] = {K2_86461, P15_86464, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3275, Value(1.0), Value(1.8)}; call(G.lampRow_3258, undefined, t205400, uint32_t(6)); });
}
return undefined;
}
// harvest 106933
Value w14385(const Call& c) { Globals& G = *now_; (void)c;     Value e_87580 = c[0]; 
return ({ const Value t208335 = ({ const Value t208333[] = {e_87580}; call(G.dryDay2_3353, undefined, t208333, uint32_t(1)); }); !truthy(t208335) ? t208335 : Value((({ Value t208334 = get(e_87580, NM(560), SITE(131408)); equal(t208334, ({ 0.0; undefined; })); }) || (less(get(e_87580, NM(560), SITE(131409)), Value(22.0), 1) && less(get(e_87580, NM(560), SITE(131410)), Value(105.0), 0)))); });
}
// rocketpark 110843
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88719 = c[0]; Value i_88720 = c[1]; Value T6_88721 = c[2]; 
Value P15_88722 = ({ const Value t211429[] = {K2_88719, i_88720, T6_88721}; call(G.begin_3445, undefined, t211429, uint32_t(3)); }); Value w_88723 = ({ const Value t211430 = T6_88721; ({ const Value t211431[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t211430, NM(484), SITE(133169), t211431, uint32_t(1)); }); }); Value b_88724 = ({ const Value t211432 = T6_88721; ({ const Value t211433[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t211432, NM(484), SITE(133170), t211433, uint32_t(1)); }); }); Value o_88725 = ({ const Value t211434 = T6_88721; ({ const Value t211435[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t211434, NM(484), SITE(133171), t211435, uint32_t(1)); }); });

(void)f14654((-26.0), 1.7, 34.0, w_88723, P15_88722, b_88724);
(void)f14654((-13.0), 1.5, 28.0, w_88723, P15_88722, b_88724);
(void)f14654((-2.0), 1.2, 22.0, o_88725, P15_88722, b_88724);
(void)f14654(8.0, 2.0, 40.0, w_88723, P15_88722, b_88724);
(void)f14654(19.0, 1.1, 18.0, w_88723, P15_88722, b_88724);
(void)({ const Value t211436 = P15_88722; ({ const Value t211437[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t211438 = T6_88721; ({ const Value t211439[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t211438, NM(484), SITE(133172), t211439, uint32_t(1)); }); })}; invoke(t211436, NM(488), SITE(133173), t211437, uint32_t(5)); }); });
(void)({ const Value t211440 = P15_88722; ({ const Value t211441[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t211442 = T6_88721; ({ const Value t211443[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t211442, NM(484), SITE(133174), t211443, uint32_t(1)); }); })}; invoke(t211440, NM(487), SITE(133175), t211441, uint32_t(2)); }); });
(void)({ const Value t211444 = P15_88722; ({ const Value t211445[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t211446 = T6_88721; ({ const Value t211447[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t211446, NM(484), SITE(133176), t211447, uint32_t(1)); }); })}; invoke(t211444, NM(488), SITE(133177), t211445, uint32_t(5)); }); });
(void)({ const Value t211448 = P15_88722; ({ const Value t211449[] = {TX(13389), Value(50.0), Value(5.0), Value(3.0), ({ const Value t211450 = K2_88719; ({ const Value t211451[] = {({ const Value t211452 = K2_88719; ({ const Value t211453[] = {({ const Value t211454 = get(K2_88719, NM(207), SITE(133178)); ({ const Value t211455[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t211454, NM(193), SITE(133179), t211455, uint32_t(1)); }); }), get(get(K2_88719, NM(207), SITE(133180)), NM(104), SITE(133181)), Value(0.1)}; invoke(t211452, NM(480), SITE(133182), t211453, uint32_t(3)); }); })}; invoke(t211450, NM(479), SITE(133183), t211451, uint32_t(1)); }); })}; invoke(t211448, NM(39), SITE(133184), t211449, uint32_t(5)); }); });
(void)({ const Value t211456[] = {K2_88719, P15_88722, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3434, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t211456, uint32_t(6)); });
return undefined;
}
// bonfire 111157
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88941 = c[0]; Value q2_88942 = c[1]; Value T6_88943 = c[2]; 
Value P15_88944 = ({ const Value t212024[] = {K2_88941, T6_88943}; call(G.small6_3446, undefined, t212024, uint32_t(2)); }); Value t_88945 = get(K2_88941, NM(507), SITE(133545)); double f3_88946 = (0.8 + ({ double t212025 = (0.2 * std::sin((num(t_88945) * 9.0))); (t212025 * std::sin((num(t_88945) * 5.3))); }));
(void)({ const Value t212026[] = {K2_88941, ({ const Value t212027 = P15_88944; ({ const Value t212028[] = {Value(0.0)}; invoke(t212027, NM(481), SITE(133546), t212028, uint32_t(1)); }); }), ({ const Value t212029 = P15_88944; ({ const Value t212030[] = {Value(0.6)}; invoke(t212029, NM(485), SITE(133547), t212030, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88943, NM(302), SITE(133548))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88946) * num(get(get(K2_88941, NM(207), SITE(133549)), NM(65), SITE(133550)))))}; call(G.glow3_3199, undefined, t212026, uint32_t(6)); });
for (Walk t212031(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t212031.next();) { const Value t212032 = listOf(t212031.now()); Value a2_88947 = element(t212032, 0.0); Value h4_88948 = element(t212032, 1.0); Value col_88949 = element(t212032, 2.0);
(void)({ const Value t212033 = P15_88944; ({ const Value t212034[] = {listed({listed({Value((num(a2_88947) - 0.4)), Value(0.05)}), listed({Value((num(a2_88947) - 0.35)), Value((0.5 * num(h4_88948))), add(a2_88947, Value((0.1 * std::sin(({ double t212035 = (num(t_88945) * 7.0); (t212035 + (num(a2_88947) * 9.0)); }))))), Value(((1.3 * num(h4_88948)) * f3_88946))}), listed({add(a2_88947, Value(0.4)), Value((0.5 * num(h4_88948))), add(a2_88947, Value(0.4)), Value(0.05)})}), ({ const Value t212036 = K2_88941; ({ const Value t212037[] = {col_88949, Value(0.92)}; invoke(t212036, NM(479), SITE(133551), t212037, uint32_t(2)); }); }), Value(false)}; invoke(t212033, NM(722), SITE(133552), t212034, uint32_t(3)); }); });
}
(void)({ const Value t212038 = P15_88944; ({ const Value t212039[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t212040 = T6_88943; ({ const Value t212041[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t212040, NM(204), SITE(133553), t212041, uint32_t(1)); }); }), Value(2.0)}; invoke(t212038, NM(210), SITE(133554), t212039, uint32_t(3)); }); });
for (Walk t212042(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t212042.next();) { const Value t212043 = listOf(t212042.now()); Value a2_88950 = element(t212043, 0.0); Value d_88951 = element(t212043, 1.0);
(void)({ const Value t212044 = K2_88941; ({ const Value t212045[] = {add(get(q2_88942, NM(103), SITE(133555)), a2_88950), get(q2_88942, NM(522), SITE(133556)), ({ Obj* t212046 = object(4); copyInto(t212046, ({ const Value t212047 = K2_88941; ({ const Value t212048[] = {Value(({ double t212049 = (double(i32((num(a2_88950) * 7.0)) | i32(0.0)) + 50.0); (t212049 + double(i32(num(get(q2_88942, NM(532), SITE(133557)))) & i32(7.0))); }))}; invoke(t212047, NM(578), SITE(133558), t212048, uint32_t(1)); }); })); t212046->put(NM(361), TX(1324)); t212046->put(NM(818), TX(2173)); t212046->put(NM(370), d_88951); Value{t212046}; })}; invoke(t212044, NM(579), SITE(133559), t212045, uint32_t(3)); }); });
}
return undefined;
}
// function 111514
Value w14729(const Call& c) { (void)c;   const double k_89243 = num(c.fn->held_()[0]);  Value v_89248 = c[0]; 
return Value((num(v_89248) * k_89243));
}
// function 113124
Value w14822(const Call& c) { (void)c;   const Value d_89835 = c.fn->held_()[0];  Value __89836 = c[0]; Value e_89837 = c[1]; 
return listed({listed({Value((num(d_89835) * (1.3 + (num(e_89837) * 0.5)))), Value(0.4)}), listed({Value((num(d_89835) * (1.3 + (num(e_89837) * 0.5)))), Value((2.94 - (num(e_89837) * 0.06)))})});
}
// function 113284
Value w14847(const Call& c) { (void)c;   const double x02_89961 = num(c.fn->held_()[0]);  Value __89983 = c[0]; Value e_89984 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89961 / 45.0))), e_89984)) * 45.0));
}
// otters 113799
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90336 = c[0]; Value q2_90337 = c[1]; Value T6_90338 = c[2]; 
Value lev_90339 = ({ const Value t216280[] = {K2_90336, get(q2_90337, NM(103), SITE(135978))}; call(G.levOf_3537, undefined, t216280, uint32_t(2)); }); Value P15_90340 = ({ const Value t216281[] = {K2_90336, get(T6_90338, NM(7), SITE(135979)), ({ const Value t216282 = K2_90336; ({ const Value t216283[] = {lev_90339, get(q2_90337, NM(522), SITE(135980))}; invoke(t216282, NM(524), SITE(135981), t216283, uint32_t(2)); }); }), get(T6_90338, NM(302), SITE(135982)), get(T6_90338, NM(190), SITE(135983))}; call(G.pen5_3198, undefined, t216281, uint32_t(5)); }); Value f3_90341 = get(T6_90338, NM(204), SITE(135984));
(void)({ const Value t216284 = P15_90340; ({ const Value t216285[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t216286[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_90341, undefined, t216286, uint32_t(1)); })}; invoke(t216284, NM(487), SITE(135985), t216285, uint32_t(2)); }); });
{ double e_90342 = 0.0;
for (; (e_90342 < 3.0); (e_90342 = (e_90342 + 1.0))) {
{
double w_90343 = ({ double t216288 = (num(get(K2_90336, NM(507), SITE(135986))) * 0.8); (t216288 + (e_90342 * 2.0)); }); double a2_90344 = (((-1.5) + (e_90342 * 1.4)) + (0.3 * std::sin(w_90343))); double up6_90345 = (0.1 * Jmax(0.0, std::sin((w_90343 * 1.7)))); double b_90346 = (0.3 + (e_90342 * 0.03)); double d_90347 = (truthy(double(i32(e_90342) & i32(1.0))) ? (-1.0) : 1.0); Value c0_90349 = ({ const Value t216289[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_90341, undefined, t216289, uint32_t(1)); });
(void)({ const Value t216290 = P15_90340; ({ const Value t216291[] = {listed({listed({Value(f14898((-0.5), a2_90344, d_90347)), Value(b_90346)}), listed({Value(f14898((-0.44), a2_90344, d_90347)), Value(((b_90346 + 0.3) + up6_90345)), Value(f14898(0.1, a2_90344, d_90347)), Value(((b_90346 + 0.3) + up6_90345))}), listed({Value(f14898(0.4, a2_90344, d_90347)), Value(((b_90346 + 0.5) + up6_90345)), Value(f14898(0.56, a2_90344, d_90347)), Value(((b_90346 + 0.4) + up6_90345))}), listed({Value(f14898(0.7, a2_90344, d_90347)), Value((b_90346 + 0.3)), Value(f14898(0.5, a2_90344, d_90347)), Value((b_90346 + 0.2))}), listed({Value(f14898(0.3, a2_90344, d_90347)), Value(b_90346)})}), c0_90349}; invoke(t216290, NM(722), SITE(135987), t216291, uint32_t(2)); }); });
(void)({ const Value t216292 = P15_90340; ({ const Value t216293[] = {listed({listed({listed({Value(f14898((-0.46), a2_90344, d_90347)), Value((b_90346 + 0.08))}), listed({Value(f14898((-1.0), a2_90344, d_90347)), Value((b_90346 - 0.04))})})}), c0_90349, Value(Jmax(1.2, (0.1 * num(get(P15_90340, NM(302), SITE(135988))))))}; invoke(t216292, NM(210), SITE(135989), t216293, uint32_t(3)); }); });
(void)({ const Value t216294 = P15_90340; ({ const Value t216295[] = {listed({listed({Value(f14898(0.4, a2_90344, d_90347)), Value(((b_90346 + 0.3) + up6_90345))}), listed({Value(f14898(0.66, a2_90344, d_90347)), Value(((b_90346 + 0.36) + up6_90345))}), listed({Value(f14898(0.52, a2_90344, d_90347)), Value((b_90346 + 0.18))})}), ({ const Value t216296[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_90341, undefined, t216296, uint32_t(1)); }), Value(false)}; invoke(t216294, NM(722), SITE(135990), t216295, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 113974
Value w14917(const Call& c) { (void)c;   const double n3_90478 = num(c.fn->held_()[0]); const Value K2_90474 = c.fn->held_()[1]; const Value q2_90475 = c.fn->held_()[2]; const double dir_90477 = num(c.fn->held_()[3]); const Value u_90479 = c.fn->held_()[4]; const Value T6_90476 = c.fn->held_()[5];   
{ double e_90481 = 0.0;
for (; (e_90481 < n3_90478); (e_90481 = (e_90481 + 1.0))) {
(void)({ Value t216705 = ({ Value t216701 = get(q2_90475, NM(103), SITE(136218)); add(t216701, Value((dir_90477 * (num(u_90479) - (e_90481 * 3.6))))); }); Value t216706 = ({ Value t216702 = get(q2_90475, NM(522), SITE(136219)); add(t216702, Value((double(i32(e_90481) & i32(1.0)) * 1.2))); }); Value t216707 = ({ Value t216703 = get(q2_90475, NM(532), SITE(136220)); add(t216703, Value(e_90481)); }); f3379(K2_90474, t216705, t216706, t216707, dir_90477, ({ double t216704 = (num(u_90479) * 1.3); (t216704 + e_90481); }), T6_90476, false); });
} }
return undefined;
}
// fresh2 115415
Value w15037(const Call& c) { (void)c;     Value q2_90820 = c[0]; 
return made(SHAPE(2139), {q2_90820, ({ const Value t217334 = get(q2_90820, NM(1718), SITE(136638)); ({ const Value t217335[] = {Value(function(w15038, "", 0, {}, 2))}; invoke(t217334, NM(16), SITE(136639), t217335, uint32_t(1)); }); }), ({ const Value t217336 = get(q2_90820, NM(1718), SITE(136640)); ({ const Value t217337[] = {Value(function(w15039, "", 0, {}, 2))}; invoke(t217336, NM(16), SITE(136641), t217337, uint32_t(1)); }); }), ({ const Value t217338 = global(NM(122), SITE(136642)); ({ const Value t217339[] = {made(SHAPE(6), {get(q2_90820, NM(1719), SITE(136643))}), Value(function(w15040, "", 2, {q2_90820}, 2))}; invoke(t217338, NM(123), SITE(136644), t217339, uint32_t(2)); }); }), ({ const Value t217340[] = {get(q2_90820, NM(1719), SITE(136645))}; construct(global(NM(205), SITE(136646)), t217340, uint32_t(1)); }), ({ const Value t217341[] = {get(q2_90820, NM(1719), SITE(136647))}; construct(global(NM(217), SITE(136648)), t217341, uint32_t(1)); }), ({ const Value t217342 = get(q2_90820, NM(1718), SITE(136649)); ({ const Value t217343[] = {Value(function(w15041, "", 0, {}, 2))}; invoke(t217342, NM(16), SITE(136650), t217343, uint32_t(1)); }); }), construct(global(NM(653), SITE(136651)), nullptr, uint32_t(0)), ({ const Value t217344[] = {lengthOf(get(q2_90820, NM(1718), SITE(136652)), SITE(136653))}; construct(global(NM(77), SITE(136654)), t217344, uint32_t(1)); }), ({ const Value t217345[] = {lengthOf(get(q2_90820, NM(1718), SITE(136655)), SITE(136656))}; construct(global(NM(77), SITE(136657)), t217345, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t217346[] = {get(q2_90820, NM(1719), SITE(136658))}; construct(global(NM(205), SITE(136659)), t217346, uint32_t(1)); }), Value(0.0)});
}
// hx5 117089
Value w15218(const Call& c) { (void)c;     Value s2_91682 = c[0]; 
return ({ const Value t219163 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219164[] = {Value(function(w15219, "", 1, {s2_91682}, 2))}; invoke(t219163, NM(16), SITE(137635), t219164, uint32_t(1)); }); });
}
// top 117126
Value w15232(const Call& c) { (void)c;   const Value h4_91722 = c.fn->held_()[0];  Value z_91729 = c[0]; 
return Value(({ Value t219220 = get(h4_91722, NM(227), SITE(137677)); (num(t219220) * (1.0 - (0.28 * Jpow((num(z_91729) / num(get(h4_91722, NM(64), SITE(137678)))), 2.0)))); }));
}
// PLAY2 117554
Value w15253(const Call& c) { (void)c;     Value B14_91778 = c[0]; 
(void)({ const Value t219308 = B14_91778; ({ const Value t219309[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t219308, NM(49), SITE(137743), t219309, uint32_t(3)); }); });
(void)({ const Value t219310 = B14_91778; ({ const Value t219311[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219310, NM(49), SITE(137744), t219311, uint32_t(4)); }); });
(void)({ const Value t219312 = B14_91778; ({ const Value t219313[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219312, NM(49), SITE(137745), t219313, uint32_t(4)); }); });
(void)({ const Value t219314 = B14_91778; ({ const Value t219315[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t219314, NM(488), SITE(137746), t219315, uint32_t(5)); }); });
(void)({ const Value t219316 = B14_91778; ({ const Value t219317[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t219316, NM(49), SITE(137747), t219317, uint32_t(3)); }); });
return undefined;
}
// function 118758
Value w15289(const Call& c) { (void)c;      
return undefined;
}
// get 118759
Value w15290(const Call& c) { Globals& G = *now_; (void)c;     Value t_91869 = c[0]; Value k_91870 = c[1]; 
return (equal(k_91870, get(global(NM(2530), SITE(137875)), NM(3351), SITE(137876))) ? Value(function(w15291, "", 0, {}, 2)) : G.NOTHING_3748);
}
// racks 119381
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91973 = c[0]; Value w_91974 = c[1]; Value h4_91975 = c[2]; Value sd_91976 = c[3]; 
(void)({ const Value t219708[] = {B14_91973, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3787, undefined, t219708, uint32_t(3)); });
(void)({ const Value t219709 = B14_91973; ({ const Value t219710[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219709, NM(488), SITE(137988), t219710, uint32_t(5)); }); });
(void)({ const Value t219711 = B14_91973; ({ const Value t219712[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219711, NM(488), SITE(137989), t219712, uint32_t(5)); }); });
(void)({ const Value t219713 = B14_91973; ({ const Value t219714[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t219713, NM(49), SITE(137990), t219714, uint32_t(3)); }); });
Value C7_91977 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91978 = 0.0;
for (; (i_91978 < 9.0); (i_91978 = (i_91978 + 1.0))) {
{
if (less(({ const Value t219716[] = {sd_91976, Value(7.0), Value(i_91978)}; call(G.hash_268, undefined, t219716, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91979 = ((-4.7) + (i_91978 * 1.16)); Value q2_91980 = element(C7_91977, Jmod(num(add(sd_91976, Value((i_91978 * 3.0)))), 7.0)); double k_91981 = (less(({ const Value t219717[] = {sd_91976, Value(9.0), Value(i_91978)}; call(G.hash_268, undefined, t219717, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t219718 = B14_91973; ({ const Value t219719[] = {listed({listed({Value(x_91979), Value(3.5)}), listed({Value(x_91979), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t219718, NM(49), SITE(137991), t219719, uint32_t(3)); }); });
(void)({ const Value t219720 = B14_91973; ({ const Value t219721[] = {listed({listed({Value((x_91979 - (0.3 * k_91981))), Value(3.3)}), listed({Value((x_91979 - (0.4 * k_91981))), Value((3.3 - (0.8 * k_91981)))}), listed({Value((x_91979 - (0.24 * k_91981))), Value((3.3 - (0.8 * k_91981)))}), listed({Value((x_91979 - (0.2 * k_91981))), Value((3.3 - (0.7 * k_91981)))}), listed({Value((x_91979 - (0.2 * k_91981))), Value((3.3 - (1.9 * k_91981)))}), listed({Value((x_91979 - 0.02)), Value((3.3 - (1.9 * k_91981)))}), listed({Value(x_91979), Value((3.3 - (1.1 * k_91981)))}), listed({Value((x_91979 + 0.02)), Value((3.3 - (1.9 * k_91981)))}), listed({Value((x_91979 + (0.2 * k_91981))), Value((3.3 - (1.9 * k_91981)))}), listed({Value((x_91979 + (0.2 * k_91981))), Value((3.3 - (0.7 * k_91981)))}), listed({Value((x_91979 + (0.24 * k_91981))), Value((3.3 - (0.8 * k_91981)))}), listed({Value((x_91979 + (0.4 * k_91981))), Value((3.3 - (0.8 * k_91981)))}), listed({Value((x_91979 + (0.3 * k_91981))), Value(3.3)})}), q2_91980, Value(0.3)}; invoke(t219720, NM(487), SITE(137992), t219721, uint32_t(3)); }); });
(void)({ const Value t219722 = B14_91973; ({ const Value t219723[] = {Value(x_91979), Value(1.3), Value(0.19), (truthy(get(B14_91973, NM(126), SITE(137993))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t219722, NM(349), SITE(137994), t219723, uint32_t(5)); }); });
(void)({ const Value t219724 = B14_91973; ({ const Value t219725[] = {Value((x_91979 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219724, NM(488), SITE(137995), t219725, uint32_t(5)); }); });
(void)({ const Value t219726 = B14_91973; ({ const Value t219727[] = {Value((x_91979 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219726, NM(488), SITE(137996), t219727, uint32_t(5)); }); });
}
} }
(void)({ const Value t219728 = B14_91973; ({ const Value t219729[] = {(less(sd_91976, Value(15.0), 1) ? TX(13631) : (less(sd_91976, Value(7.0), 1) ? TX(13632) : TX(13633))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219728, NM(39), SITE(137997), t219729, uint32_t(5)); }); });
(void)({ const Value t219730 = B14_91973; ({ const Value t219731[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91976, Value(0.8)}; invoke(t219730, NM(97), SITE(137998), t219731, uint32_t(6)); }); });
(void)({ const Value t219732[] = {B14_91973, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3786, undefined, t219732, uint32_t(2)); });
return undefined;
}
// x 120113
double f15365(double q2_92220, double d_92211) { 
return (q2_92220 * d_92211);
}
// function 122238
Value w15540(const Call& c) { (void)c;     Value s2_93141 = c[0]; Value q3_93142 = c[1]; 
return add(s2_93141, Value((less(({ const Value t222706 = q3_93142; ({ const Value t222707[] = {Value(0.0)}; invoke(t222706, NM(738), SITE(139736), t222707, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// signOn 123018
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93512 = c[0]; 
Value t_93513 = ({ const Value t223374[] = {K2_93512}; call(G.hourOf_3917, undefined, t223374, uint32_t(1)); });
return Value(((less(t_93513, Value(5.0), 1) && less(t_93513, Value(15.5), 0)) ? 0.35 : ((less(t_93513, Value(2.0), 0) || less(t_93513, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// footbridge 125557
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94165 = c[0]; Value i_94166 = c[1]; Value T6_94167 = c[2]; 
Value P15_94168 = ({ const Value t224706[] = {K2_94165, T6_94167}; call(G.at10_4036, undefined, t224706, uint32_t(2)); }); Value q2_94169 = get(T6_94167, NM(484), SITE(140688)); double w_94170 = 46.0;
Value deck4_94172 = Value(array()); Value top3_94173 = Value(array()); Value l_94174 = Value(array());
{ double e_94176 = 0.0;
for (; (e_94176 <= 16.0); (e_94176 = (e_94176 + 1.0))) {
{
double u_94177 = (e_94176 / 16.0);
(void)({ const Value t224708 = deck4_94172; ({ const Value t224709[] = {listed({Value(((-w_94170) + ((2.0 * w_94170) * u_94177))), Value(f15709(u_94177, K2_94165))})}; invoke(t224708, NM(2), SITE(140689), t224709, uint32_t(1)); }); });
(void)({ const Value t224710 = top3_94173; ({ const Value t224711[] = {listed({Value(((-w_94170) + ((2.0 * w_94170) * u_94177))), Value((22.0 - (11.4 * std::sin((u_94177 * M_PI)))))})}; invoke(t224710, NM(2), SITE(140690), t224711, uint32_t(1)); }); });
(void)({ const Value t224712 = l_94174; ({ const Value t224713[] = {listed({element(deck4_94172, e_94176), element(top3_94173, e_94176)})}; invoke(t224712, NM(2), SITE(140691), t224713, uint32_t(1)); }); });
}
} }
for (Walk t224714(listed({Value((-w_94170)), Value(w_94170)})); t224714.next();) { Value a2_94178 = t224714.now();
{
(void)({ const Value t224715 = P15_94168; ({ const Value t224716[] = {Value((num(a2_94178) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t224717[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_94169, undefined, t224717, uint32_t(1)); })}; invoke(t224715, NM(488), SITE(140692), t224716, uint32_t(5)); }); });
(void)({ const Value t224718 = P15_94168; ({ const Value t224719[] = {listed({listed({Value((num(a2_94178) - ((14.0 * Jsign(num(a2_94178))) * (-1.0)))), Value((-8.0))}), listed({add(a2_94178, Value(((14.0 * Jsign(num(a2_94178))) * (-0.2)))), Value(13.0)}), listed({add(a2_94178, Value((Jsign(num(a2_94178)) * 26.0))), Value(18.0)}), listed({add(a2_94178, Value((Jsign(num(a2_94178)) * 30.0))), Value((-8.0))})}), ({ const Value t224720[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_94169, undefined, t224720, uint32_t(1)); })}; invoke(t224718, NM(487), SITE(140693), t224719, uint32_t(2)); }); });
(void)({ const Value t224721[] = {K2_94165, P15_94168, add(a2_94178, Value((Jsign(num(a2_94178)) * 12.0))), Value(13.0), TX(2479), Value(1.0), null, Value(12.0)}; call(G.grow2_3969, undefined, t224721, uint32_t(8)); });
(void)({ const Value t224722[] = {K2_94165, P15_94168, add(a2_94178, Value((Jsign(num(a2_94178)) * 20.0))), Value(17.0), TX(2389), Value(2.0), null, Value(14.0)}; call(G.grow2_3969, undefined, t224722, uint32_t(8)); });
}
}
(void)({ const Value t224723 = P15_94168; ({ const Value t224724[] = {l_94174, get(T6_94167, NM(49), SITE(140694)), Value(0.7)}; invoke(t224723, NM(210), SITE(140695), t224724, uint32_t(3)); }); });
(void)({ const Value t224725 = P15_94168; ({ const Value t224726[] = {listed({top3_94173}), ({ const Value t224727[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_94169, undefined, t224727, uint32_t(1)); }), Value(1.4)}; invoke(t224725, NM(210), SITE(140696), t224726, uint32_t(3)); }); });
(void)({ const Value t224728 = P15_94168; ({ const Value t224729[] = {listed({deck4_94172}), ({ const Value t224730[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_94169, undefined, t224730, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_94168, NM(302), SITE(140697))))))}; invoke(t224728, NM(210), SITE(140698), t224729, uint32_t(3)); }); });
if (less(get(get(K2_94165, NM(207), SITE(140699)), NM(502), SITE(140700)), Value(0.3), 1)) {
{ double e_94179 = 0.0;
for (; (e_94179 < 2.0); (e_94179 = (e_94179 + 1.0))) {
{
double u_94180 = Jmod(num(({ double t224735 = ({ double t224732 = (num(get(K2_94165, NM(507), SITE(140701))) * 0.012); (t224732 + (e_94179 * 0.37)); }); add(Value(t224735), ({ const Value t224733 = T6_94167; ({ const Value t224734[] = {Value(3.0)}; invoke(t224733, NM(61), SITE(140702), t224734, uint32_t(1)); }); })); })), 1.0); double x_94181 = ((-w_94170) + ((2.0 * w_94170) * u_94180)); Value k_94182 = ({ const Value t224736 = K2_94165; ({ const Value t224737[] = {({ Value t224738 = get(i_94166, NM(516), SITE(140703)); add(t224738, Value(e_94179)); })}; invoke(t224736, NM(578), SITE(140704), t224737, uint32_t(1)); }); }); double a2_94183 = Jmin(Jmin(1.0, (u_94180 * 12.0)), ((1.0 - u_94180) * 12.0));
(void)({ const Value t224739 = P15_94168; ({ const Value t224740[] = {listed({listed({listed({Value(x_94181), Value((f15709(u_94180, K2_94165) + 0.4))}), listed({Value(x_94181), Value((f15709(u_94180, K2_94165) + 1.6))})})}), ({ const Value t224741 = K2_94165; ({ const Value t224742[] = {({ const Value t224743 = K2_94165; ({ const Value t224744[] = {get(k_94182, NM(588), SITE(140705))}; invoke(t224743, NM(1602), SITE(140706), t224744, uint32_t(1)); }); }), Value(a2_94183)}; invoke(t224741, NM(479), SITE(140707), t224742, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_94168, NM(302), SITE(140708))))))}; invoke(t224739, NM(210), SITE(140709), t224740, uint32_t(3)); }); });
(void)({ const Value t224745 = P15_94168; ({ const Value t224746[] = {Value(x_94181), Value((f15709(u_94180, K2_94165) + 1.9)), Value(0.2), ({ const Value t224747 = K2_94165; ({ const Value t224748[] = {({ const Value t224749 = K2_94165; ({ const Value t224750[] = {get(k_94182, NM(283), SITE(140710))}; invoke(t224749, NM(1602), SITE(140711), t224750, uint32_t(1)); }); }), Value(a2_94183)}; invoke(t224747, NM(479), SITE(140712), t224748, uint32_t(2)); }); }), Value(false)}; invoke(t224745, NM(349), SITE(140713), t224746, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// neon 126470
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value t_94738 = c[0]; 
return Value(Jmin(1.0, ({ double t226288 = (0.1 + (0.5 * num(({ const Value t226286[] = {t_94738, Value(13.0), Value(3.0)}; call(G.bump2_4092, undefined, t226286, uint32_t(3)); })))); (t226288 + (0.95 * num(({ const Value t226287[] = {t_94738, Value(20.5), Value(2.6)}; call(G.bump2_4092, undefined, t226287, uint32_t(3)); })))); })));
}
// fireworks 127144
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95208 = c[0]; Value q2_95209 = c[1]; Value T6_95210 = c[2]; 
const Value t227825 = K2_95208; needObject(t227825); Value c2_95211 = get(t227825, NM(186), SITE(142417)); Value L5_95212 = get(t227825, NM(207), SITE(142418)); Value C7_95213 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t227826[] = {K2_95208}; call(G.eve3_3928, undefined, t227826, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t227827 = c2_95211; invoke(t227827, NM(35), SITE(142419), nullptr, uint32_t(0)); });
(void)({ const Value t227828 = TX(751); set(c2_95211, NM(468), t227828, SITE(142420)); t227828; });
{ Box* j_95214 = box(Value(0.0));
for (bool t227829 = false;; t227829 = true) { if (t227829) { j_95214 = box(j_95214->v); (j_95214->v = Value((num(j_95214->v) + 1.0)));
 } if (!less(j_95214->v, Value(4.0), 0)) break;
{
Value p_95215 = ({ double t227833 = ({ Value t227831 = get(K2_95208, NM(507), SITE(142421)); (num(t227831) / (3.4 + (0.7 * num(({ const Value t227830[] = {get(q2_95209, NM(532), SITE(142422)), j_95214->v}; call(G.hash_268, undefined, t227830, uint32_t(2)); }))))); }); add(Value(t227833), ({ const Value t227832[] = {get(q2_95209, NM(532), SITE(142423)), j_95214->v, Value(1.0)}; call(G.hash_268, undefined, t227832, uint32_t(3)); })); }); double k_95216 = std::floor(num(p_95215)); double u_95217 = (num(p_95215) - k_95216); Value X_95219 = ({ Value t227835 = get(T6_95210, NM(7), SITE(142424)); add(t227835, Value(({ double t227834 = ((num(f15861(1.0, q2_95209, j_95214, k_95216)) - 0.5) * 210.0); (t227834 * num(get(T6_95210, NM(302), SITE(142425)))); }))); }); double H7_95220 = ({ double t227836 = (90.0 + (130.0 * num(f15861(2.0, q2_95209, j_95214, k_95216)))); (t227836 * num(get(T6_95210, NM(302), SITE(142426)))); });
if (less(f15861(9.0, q2_95209, j_95214, k_95216), Value(0.2), 0)) {
continue;
}
if ((u_95217 < 0.25)) {
{
double e2_95230 = (u_95217 / 0.25);
(void)({ const Value t227840 = ({ const Value t227837 = K2_95208; ({ const Value t227838[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t227839[] = {K2_95208}; call(G.eve3_3928, undefined, t227839, uint32_t(1)); }))))}; invoke(t227837, NM(479), SITE(142427), t227838, uint32_t(2)); }); }); set(c2_95211, NM(27), t227840, SITE(142428)); t227840; });
(void)({ const Value t227841 = c2_95211; ({ const Value t227842[] = {Value((num(X_95219) - 0.7)), Value((num(get(T6_95210, NM(8), SITE(142429))) - (H7_95220 * (1.0 - Jpow((1.0 - e2_95230), 2.0))))), Value(1.4), Value(5.0)}; invoke(t227841, NM(46), SITE(142430), t227842, uint32_t(4)); }); });
continue;
}
}
double e_95221 = ((u_95217 - 0.25) / 0.75); double R6_95222 = (({ double t227843 = (34.0 + (40.0 * num(f15861(3.0, q2_95209, j_95214, k_95216)))); (t227843 * num(get(T6_95210, NM(302), SITE(142431)))); }) * (1.0 - Jpow((1.0 - e_95221), 3.0))); double a2_95223 = (Jpow((1.0 - e_95221), 1.2) * num(({ const Value t227844[] = {K2_95208}; call(G.eve3_3928, undefined, t227844, uint32_t(1)); }))); Value col_95224 = element(C7_95213, double(i32((num(f15861(4.0, q2_95209, j_95214, k_95216)) * 6.0)) | i32(0.0))); Value col2_95225 = element(C7_95213, double(i32((num(f15861(5.0, q2_95209, j_95214, k_95216)) * 6.0)) | i32(0.0))); double n3_95226 = 26.0; bool will_95227 = less(f15861(6.0, q2_95209, j_95214, k_95216), Value(0.3), 0); double fall3_95228 = (((e_95221 * e_95221) * (will_95227 ? 40.0 : 16.0)) * num(get(T6_95210, NM(302), SITE(142432))));
if ((e_95221 < 0.3)) {
(void)({ const Value t227845[] = {K2_95208, X_95219, Value((num(get(T6_95210, NM(8), SITE(142433))) - H7_95220)), Value(((R6_95222 * 1.6) + 8.0)), col_95224, Value(((0.5 * (1.0 - (e_95221 / 0.3))) * num(({ const Value t227846[] = {K2_95208}; call(G.eve3_3928, undefined, t227846, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t227845, uint32_t(6)); });
}
for (Walk t227847(listed({listed({Value(1.0), col_95224}), listed({Value(0.62), col2_95225})})); t227847.next();) { const Value t227848 = listOf(t227847.now()); Value rr2_95231 = element(t227848, 0.0); Value qq_95232 = element(t227848, 1.0);
{
(void)({ const Value t227849 = c2_95211; invoke(t227849, NM(119), SITE(142434), nullptr, uint32_t(0)); });
{ double s2_95233 = 0.0;
for (; (s2_95233 < n3_95226); (s2_95233 = (s2_95233 + 1.0))) {
{
Value A3_95234 = ({ double t227852 = ({ double t227851 = (s2_95233 / n3_95226); (t227851 * G.TAU54_3907); }); add(Value(t227852), f15861(7.0, q2_95209, j_95214, k_95216)); }); Value x_95235 = add(X_95219, Value(((std::cos(num(A3_95234)) * R6_95222) * num(rr2_95231)))); double y_95236 = (({ double t227853 = (num(get(T6_95210, NM(8), SITE(142435))) - H7_95220); (t227853 - ((std::sin(num(A3_95234)) * R6_95222) * num(rr2_95231))); }) + fall3_95228);
(void)({ const Value t227854 = c2_95211; ({ const Value t227855[] = {add(X_95219, Value((((std::cos(num(A3_95234)) * R6_95222) * num(rr2_95231)) * (will_95227 ? 0.5 : 0.8)))), Value((({ double t227856 = (num(get(T6_95210, NM(8), SITE(142436))) - H7_95220); (t227856 - (((std::sin(num(A3_95234)) * R6_95222) * num(rr2_95231)) * (will_95227 ? 0.5 : 0.8))); }) + (fall3_95228 * 0.8)))}; invoke(t227854, NM(326), SITE(142437), t227855, uint32_t(2)); }); });
(void)({ const Value t227857 = c2_95211; ({ const Value t227858[] = {x_95235, Value(y_95236)}; invoke(t227857, NM(276), SITE(142438), t227858, uint32_t(2)); }); });
}
} }
(void)({ const Value t227861 = ({ const Value t227859 = K2_95208; ({ const Value t227860[] = {qq_95232, Value(a2_95223)}; invoke(t227859, NM(479), SITE(142439), t227860, uint32_t(2)); }); }); set(c2_95211, NM(289), t227861, SITE(142440)); t227861; });
(void)({ const double t227862 = 1.3; set(c2_95211, NM(290), Value(t227862), SITE(142441)); t227862; });
(void)({ const Value t227863 = c2_95211; invoke(t227863, NM(291), SITE(142442), nullptr, uint32_t(0)); });
}
}
if (({ Value t227864 = get(get(K2_95208, NM(504), SITE(142443)), NM(623), SITE(142444)); !equal(t227864, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t227867 = ({ const Value t227865 = K2_95208; ({ const Value t227866[] = {col_95224, Value((0.1 * a2_95223))}; invoke(t227865, NM(479), SITE(142445), t227866, uint32_t(2)); }); }); set(c2_95211, NM(27), t227867, SITE(142446)); t227867; });
(void)({ const Value t227868 = c2_95211; ({ const Value t227869[] = {Value((num(X_95219) - 12.0)), ({ const Value t227870 = K2_95208; ({ const Value t227871[] = {Value(0.0), get(q2_95209, NM(522), SITE(142447))}; invoke(t227870, NM(524), SITE(142448), t227871, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t227868, NM(46), SITE(142449), t227869, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t227872 = c2_95211; invoke(t227872, NM(40), SITE(142450), nullptr, uint32_t(0)); });
return undefined;
}
// netpile 127206
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95261 = c[0]; Value q2_95262 = c[1]; Value T6_95263 = c[2]; 
Value P15_95264 = ({ const Value t227936[] = {K2_95261, T6_95263}; call(G.at11_4075, undefined, t227936, uint32_t(2)); }); Value f3_95265 = ({ const Value t227937[] = {K2_95261}; call(G.near6_3195, undefined, t227937, uint32_t(1)); });
(void)({ const Value t227938 = T6_95263; ({ const Value t227939[] = {get(T6_95263, NM(7), SITE(142489)), get(T6_95263, NM(8), SITE(142490)), Value(1.6)}; invoke(t227938, NM(239), SITE(142491), t227939, uint32_t(3)); }); });
(void)({ const Value t227940 = P15_95264; ({ const Value t227941[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227942[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_95265, undefined, t227942, uint32_t(1)); })}; invoke(t227940, NM(722), SITE(142492), t227941, uint32_t(2)); }); });
(void)({ const Value t227943 = P15_95264; ({ const Value t227944[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227945[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_95265, undefined, t227945, uint32_t(1)); }), Value(0.8)}; invoke(t227943, NM(210), SITE(142493), t227944, uint32_t(3)); }); });
{ double e_95266 = 0.0;
for (; (e_95266 < 5.0); (e_95266 = (e_95266 + 1.0))) {
(void)({ const Value t227947 = P15_95264; ({ const Value t227948[] = {Value(((-1.0) + (e_95266 * 0.5))), Value((0.5 + (0.2 * double(i32(e_95266) & i32(1.0))))), Value(0.13), ({ const Value t227949[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_95265, undefined, t227949, uint32_t(1)); }), Value(false)}; invoke(t227947, NM(349), SITE(142494), t227948, uint32_t(5)); }); });
} }
{ double e_95267 = 0.0;
for (; (e_95267 < 3.0); (e_95267 = (e_95267 + 1.0))) {
(void)({ const Value t227951 = P15_95264; ({ const Value t227952[] = {Value((1.8 + (e_95267 * 0.1))), Value((e_95267 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227953[] = {({ Value t227954 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227954, e_95267); })}; call(f3_95265, undefined, t227953, uint32_t(1)); })}; invoke(t227951, NM(488), SITE(142495), t227952, uint32_t(5)); }); });
} }
(void)({ const Value t227955 = P15_95264; ({ const Value t227956[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227957[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_95265, undefined, t227957, uint32_t(1)); })}; invoke(t227955, NM(349), SITE(142496), t227956, uint32_t(4)); }); });
return undefined;
}
// B8 127704
Value w15921(const Call& c) { (void)c;     Value w_95572 = c[0]; Value d_95573 = c[1]; Value h4_95574 = c[2]; Value m3_95575 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_95572, d_95573, h4_95574}), m3_95575});
}
// function 127917
Value w15944(const Call& c) { (void)c;     Value i_95639 = c[0]; 
return get(i_95639, NM(103), SITE(142932));
}
// put7 129091
Value f16036(Value n3_96044, Box* text2_95986, bool left_96042, Value own9_96041, Value out10_95982) { 
return Value(function(w16037, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95986), 0), Value(left_96042), own9_96041, n3_96044, out10_95982}, 2));
}
// A_ 130071
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96256 = c[0]; Value K2_96257 = c[1]; 
return ({ const Value t229901 = K2_96257; Value t229900 = get(t229901, NM(1510), SITE(143740)); if (t229900.none()) { t229900 = ({ const Value t229902 = sc_96256; ({ const Value t229903[] = {({ const Value t229904[] = {(less(get(K2_96257, NM(1413), SITE(143745)), Value(0.01), 1) ? ({ const Value t229905[] = {get(K2_96257, NM(186), SITE(143742)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96257, NM(1413), SITE(143743))}; call(G.mixc7_4214, undefined, t229905, uint32_t(3)); }) : get(K2_96257, NM(186), SITE(143744))), get(K2_96257, NM(259), SITE(143746))}; call(G.dim6_4215, undefined, t229904, uint32_t(2)); })}; invoke(t229902, NM(512), SITE(143747), t229903, uint32_t(1)); }); }); set(t229901, NM(1510), t229900, SITE(143741)); } t229900; });
}
// peak3 131175
Value f16139(Value p_96500, Value q2_96501, Value r4_96502, Value c2_96503, Value L5_96481) { 
return ({ const Value t230195 = L5_96481; ({ const Value t230196[] = {p_96500, q2_96501, r4_96502, r4_96502, c2_96503, Value(3.0)}; invoke(t230195, NM(767), SITE(143860), t230196, uint32_t(6)); }); });
}
// constructor 131731
Value w16194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96821 = c[0]; 
(void)({ const Value t230686 = scene3_96821; set(self, NM(186), t230686, SITE(144122)); t230686; });
(void)({ const Value t230687 = construct(global(NM(653), SITE(144123)), nullptr, uint32_t(0)); set(self, NM(302), t230687, SITE(144124)); t230687; });
return self;
}
// panes5 131961
Value f16238(double a2_97103, double z_97104, double y02_97105, double y12_97106, double w2_97107, double every2_97108, double wide4_97109, Value far8_97051, Value glass3_97068, double gk_97069, Value L5_97053, double near14_97061, Value m3_97058, Value U2_97056, Value V5_97057) { Globals& G = *now_; 
if ((std::fabs(num(far8_97051)) > 700.0)) {
{
(void)f16235(Value(a2_97103), Value(z_97104), y02_97105, y12_97106, w2_97107, ({ const Value t231114[] = {glass3_97068, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_4341, undefined, t231114, uint32_t(3)); }), gk_97069, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
return undefined;
}
}
{ double u_97110 = a2_97103;
for (; ((u_97110 + wide4_97109) <= (z_97104 + 0.01)); (void)(u_97110 = (u_97110 + every2_97108))) {
(void)({ double t231116 = u_97110; f16235(Value(t231116), Value((u_97110 + wide4_97109)), y02_97105, y12_97106, w2_97107, glass3_97068, gk_97069, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057); });
} }
return undefined;
}
// box 132967
Value w16268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97244 = c[0]; Value X1_97245 = c[1]; Value d0_97246 = c[2]; Value d1_97247 = c[3]; Value y02_97248 = c[4]; Value y12_97249 = c[5]; Value c2_97250 = c[6]; 
(void)({ const Value t231215 = self; ({ const Value t231216[] = {X0_97244, d0_97246, d1_97247, y02_97248, y12_97249, ({ const Value t231217[] = {c2_97250, Value(0.74)}; call(G.dim10_4391, undefined, t231217, uint32_t(2)); })}; invoke(t231215, NM(271), SITE(144490), t231216, uint32_t(6)); }); });
(void)({ const Value t231218 = self; ({ const Value t231219[] = {X1_97245, d0_97246, d1_97247, y02_97248, y12_97249, ({ const Value t231220[] = {c2_97250, Value(0.82)}; call(G.dim10_4391, undefined, t231220, uint32_t(2)); })}; invoke(t231218, NM(271), SITE(144491), t231219, uint32_t(6)); }); });
(void)({ const Value t231221 = self; ({ const Value t231222[] = {X0_97244, X1_97245, y02_97248, y12_97249, d0_97246, ({ const Value t231223[] = {c2_97250, Value(0.92)}; call(G.dim10_4391, undefined, t231223, uint32_t(2)); })}; invoke(t231221, NM(568), SITE(144492), t231222, uint32_t(6)); }); });
(void)({ const Value t231224 = self; ({ const Value t231225[] = {X0_97244, X1_97245, d0_97246, d1_97247, y12_97249, y12_97249, ({ const Value t231226[] = {c2_97250, Value(1.06)}; call(G.dim10_4391, undefined, t231226, uint32_t(2)); })}; invoke(t231224, NM(675), SITE(144493), t231225, uint32_t(7)); }); });
return undefined;
}
// bike 133246
Value w16303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97490 = c[0]; Value d_97491 = c[1]; Value c2_97492 = c[2]; Value t231669 = c[3]; if (t231669.undef()) t231669 = Value(0.0); Value turn8_97493 = t231669; 
Value i0_97494 = lengthOf(get(self, NM(116), SITE(144731)), SITE(144732));
(void)({ const Value t231670 = self; ({ const Value t231671[] = {X_97490, d_97491}; invoke(t231670, NM(81), SITE(144733), t231671, uint32_t(2)); }); });
for (Walk t231672(listed({Value(0.0), Value(1.05)})); t231672.next();) { Value q2_97495 = t231672.now();
{
{ double i_97496 = 0.0;
for (; (i_97496 < 6.0); (i_97496 = (i_97496 + 1.0))) {
{
double a2_97497 = (((i_97496 / 6.0) * M_PI) * 2.0); double b_97498 = (a2_97497 + (M_PI / 3.0)); double r4_97499 = 0.33;
(void)({ const Value t231674 = self; ({ const Value t231675[] = {add(add(X_97490, q2_97495), Value((std::cos(a2_97497) * r4_97499))), Value((0.33 + (std::sin(a2_97497) * r4_97499))), d_97491, add(add(X_97490, q2_97495), Value((std::cos(b_97498) * r4_97499))), Value((0.33 + (std::sin(b_97498) * r4_97499))), d_97491, Value(0.035), get(G.C2_4392, NM(995), SITE(144734))}; invoke(t231674, NM(146), SITE(144735), t231675, uint32_t(8)); }); });
}
} }
(void)({ const Value t231676 = self; ({ const Value t231677[] = {Value((num(add(X_97490, q2_97495)) - 0.3)), Value(0.32), d_97491, add(add(X_97490, q2_97495), Value(0.3)), Value(0.32), d_97491, Value(0.015), get(G.C2_4392, NM(1848), SITE(144736))}; invoke(t231676, NM(146), SITE(144737), t231677, uint32_t(8)); }); });
}
}
for (Walk t231678(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t231678.next();) { const Value t231679 = listOf(t231678.now()); Value a2_97500 = element(t231679, 0.0); Value b_97501 = element(t231679, 1.0); Value e_97502 = element(t231679, 2.0); Value f3_97503 = element(t231679, 3.0);
(void)({ const Value t231680 = self; ({ const Value t231681[] = {add(X_97490, a2_97500), b_97501, d_97491, add(X_97490, e_97502), f3_97503, d_97491, Value(0.035), c2_97492}; invoke(t231680, NM(146), SITE(144738), t231681, uint32_t(8)); }); });
}
(void)({ const Value t231682 = self; ({ const Value t231683[] = {add(X_97490, Value(0.18)), add(X_97490, Value(0.44)), Value(0.84), Value(0.9), d_97491, get(G.C2_4392, NM(65), SITE(144739))}; invoke(t231682, NM(568), SITE(144740), t231683, uint32_t(6)); }); });
(void)({ const Value t231684 = self; ({ const Value t231685[] = {add(X_97490, Value(0.8)), add(X_97490, Value(0.98)), Value(0.94), Value(0.98), d_97491, get(G.C2_4392, NM(1848), SITE(144741))}; invoke(t231684, NM(568), SITE(144742), t231685, uint32_t(6)); }); });
if (truthy(turn8_97493)) {
(void)({ const Value t231686 = self; ({ const Value t231687[] = {i0_97494, X_97490, d_97491, turn8_97493}; invoke(t231686, NM(610), SITE(144743), t231687, uint32_t(4)); }); });
}
return undefined;
}
// seat 133262
Value w16304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97504 = c[0]; Value d_97505 = c[1]; Value c2_97506 = c[2]; Value t231688 = c[3]; if (t231688.undef()) t231688 = Value(1.0); Value full_97507 = t231688; 
(void)({ const Value t231689 = self; ({ const Value t231690[] = {X_97504, d_97505}; invoke(t231689, NM(81), SITE(144744), t231690, uint32_t(2)); }); });
for (Walk t231691(listed({Value((-0.2)), Value(0.2)})); t231691.next();) { Value q2_97508 = t231691.now();
{
(void)({ const Value t231692 = self; ({ const Value t231693[] = {add(X_97504, q2_97508), d_97505, Value(0.0), Value(0.42), Value(0.045), ({ const Value t231694[] = {c2_97506, Value(0.8)}; call(G.dim10_4391, undefined, t231694, uint32_t(2)); })}; invoke(t231692, NM(700), SITE(144745), t231693, uint32_t(6)); }); });
(void)({ const Value t231695 = self; ({ const Value t231696[] = {add(X_97504, q2_97508), add(d_97505, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t231697[] = {c2_97506, Value(0.7)}; call(G.dim10_4391, undefined, t231697, uint32_t(2)); })}; invoke(t231695, NM(700), SITE(144746), t231696, uint32_t(6)); }); });
}
}
(void)({ const Value t231698 = self; ({ const Value t231699[] = {Value((num(X_97504) - 0.24)), add(X_97504, Value(0.24)), Value((num(d_97505) - 0.02)), add(d_97505, Value(0.42)), Value(0.42), Value(0.42), c2_97506}; invoke(t231698, NM(675), SITE(144747), t231699, uint32_t(7)); }); });
(void)({ const Value t231700 = self; ({ const Value t231701[] = {Value((num(X_97504) - 0.24)), add(X_97504, Value(0.24)), Value(0.46), Value(0.86), add(d_97505, Value(0.42)), ({ const Value t231702[] = {c2_97506, Value(0.92)}; call(G.dim10_4391, undefined, t231702, uint32_t(2)); })}; invoke(t231700, NM(568), SITE(144748), t231701, uint32_t(6)); }); });
if (truthy(full_97507)) {
(void)({ const Value t231703 = self; ({ const Value t231704[] = {X_97504, add(d_97505, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t231703, NM(1785), SITE(144749), t231704, uint32_t(4)); }); });
}
return undefined;
}
// container 133599
Value w16329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97739 = c[0]; Value d_97740 = c[1]; Value y_97741 = c[2]; Value c2_97742 = c[3]; Value t232232 = c[4]; if (t232232.undef()) t232232 = Value(12.2); Value long4_97743 = t232232; 
(void)({ const Value t232233 = self; ({ const Value t232234[] = {X_97739, add(X_97739, long4_97743), d_97740, add(d_97740, Value(2.44)), y_97741, add(y_97741, Value(2.59)), c2_97742}; invoke(t232233, NM(488), SITE(144973), t232234, uint32_t(7)); }); });
double m3_97744 = Jround((num(long4_97743) / 0.6));
{ double i_97745 = 0.0;
for (; (i_97745 < m3_97744); (i_97745 = (i_97745 + 1.0))) {
(void)({ const Value t232236 = self; ({ const Value t232237[] = {add(X_97739, Value((((i_97745 + 0.3) * num(long4_97743)) / m3_97744))), add(X_97739, Value((((i_97745 + 0.62) * num(long4_97743)) / m3_97744))), add(y_97741, Value(0.18)), add(y_97741, Value(2.42)), Value((num(d_97740) - 0.015)), ({ const Value t232238[] = {c2_97742, Value(0.8)}; call(G.dim10_4391, undefined, t232238, uint32_t(2)); })}; invoke(t232236, NM(568), SITE(144974), t232237, uint32_t(6)); }); });
} }
(void)({ const Value t232239 = self; ({ const Value t232240[] = {X_97739, add(X_97739, long4_97743), y_97741, add(y_97741, Value(0.13)), Value((num(d_97740) - 0.02)), ({ const Value t232241[] = {c2_97742, Value(0.7)}; call(G.dim10_4391, undefined, t232241, uint32_t(2)); })}; invoke(t232239, NM(568), SITE(144975), t232240, uint32_t(6)); }); });
(void)({ const Value t232242 = self; ({ const Value t232243[] = {X_97739, add(X_97739, long4_97743), add(y_97741, Value(2.46)), add(y_97741, Value(2.59)), Value((num(d_97740) - 0.02)), ({ const Value t232244[] = {c2_97742, Value(1.02)}; call(G.dim10_4391, undefined, t232244, uint32_t(2)); })}; invoke(t232242, NM(568), SITE(144976), t232243, uint32_t(6)); }); });
return undefined;
}
// zone 134543
Value f16413(Value q2_98231, Value ZONES_98227) { 
return element(ZONES_98227, std::floor(Jmod((Jmod((num(q2_98231) / 64.0), 4.0) + 4.0), 4.0)));
}
// function 136206
Value w16509(const Call& c) { (void)c;     Value q2_98677 = c[0]; 
return made(SHAPE(539), {get(q2_98677, NM(60), SITE(146335)), get(q2_98677, NM(129), SITE(146336))});
}
// V5 136377
Value f16549(Value f3_98877, Value u_98878, Value d_98879, Value pt_98860, Value A3_98870) { 
return ({ Arr* t234999 = array(2); t234999->push(f3_98877); spread(t234999, ({ const Value t235000[] = {f3_98877, u_98878, d_98879}; call(A3_98870, undefined, t235000, uint32_t(3)); })); const Value t234999r = call(pt_98860, undefined, t234999->a, uint32_t(t234999->n)); keep(t234999); t234999r; });
}
// falls 136871
Value w16687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99569 = c[0]; Value h4_99570 = c[1]; Value Q6_99571 = c[2]; Value l_99572 = c[3]; const Value t235918 = c[4]; needObject(t235918); Value X_99573 = get(t235918, NM(481), SITE(147067)); Value wide4_99574 = get(t235918, NM(4), SITE(147068)); Value H7_99575 = get(t235918, NM(552), SITE(147069)); Value a2_99576 = c[5]; Value b_99577 = c[6]; 
Value s2_99578 = ({ const Value t235919 = Q6_99571; ({ const Value t235920[] = {X_99573}; invoke(t235919, NM(103), SITE(147070), t235920, uint32_t(1)); }); }); const Value t235921 = k_99569; needObject(t235921); Value F6_99579 = get(t235921, NM(514), SITE(147071)); Value pt_99580 = get(t235921, NM(3444), SITE(147072));
if (((less(s2_99578, a2_99576, 0) || less(s2_99578, b_99577, 3)) || !truthy(get(self, NM(211), SITE(147073))))) {
return undefined;
}
Value f3_99581 = ({ const Value t235922[] = {s2_99578}; call(F6_99579, undefined, t235922, uint32_t(1)); }); double last4_99582 = (num(get(h4_99570, NM(64), SITE(147074))) - 34.0); double e_99583 = (num(wide4_99574) / 2.0); Value side8_99584 = get(Q6_99571, NM(271), SITE(147075)); Value col_99586 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t235923(listed({listed({Value((e_99583 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_99583 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_99583 * 1.1)), Value(2.0), Value(0.3)})})); t235923.next();) { const Value t235924 = listOf(t235923.now()); Value d_99591 = element(t235924, 0.0); Value x_99592 = element(t235924, 1.0); Value c2_99593 = element(t235924, 2.0);
(void)({ const Value t235925 = self; ({ const Value t235926[] = {f16688(Value((-num(d_99591))), x_99592, H7_99575, pt_99580, f3_99581, side8_99584, last4_99582), f16688(d_99591, x_99592, H7_99575, pt_99580, f3_99581, side8_99584, last4_99582), ({ double t235927 = (num(d_99591) * 1.5); f16688(Value(t235927), add(x_99592, Value(3.0)), Value((-0.3)), pt_99580, f3_99581, side8_99584, last4_99582); }), ({ double t235928 = ((-num(d_99591)) * 1.5); f16688(Value(t235928), add(x_99592, Value(3.0)), Value((-0.3)), pt_99580, f3_99581, side8_99584, last4_99582); }), col_99586, c2_99593, c2_99593, Value((num(c2_99593) * 0.45)), Value((num(c2_99593) * 0.45))}; invoke(t235925, NM(1067), SITE(147076), t235926, uint32_t(9)); }); });
}
return undefined;
}
// function 136947
Value w16712(const Call& c) { (void)c;   const Value h4_99695 = c.fn->held_()[0];  Value s2_99717 = c[0]; 
return Value((less(s2_99717, add(get(h4_99695, NM(60), SITE(147180)), Value(18.0)), 1) && less(s2_99717, Value((num(get(h4_99695, NM(129), SITE(147181))) - 18.0)), 0)));
}
// LANE 138796
Value w16826(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4617;
}
// go 139592
Value w16882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_100393 = c[0]; 
Value A3_100394 = get(self, NM(1915), SITE(148164)); Value h4_100395 = ({ const Value t237310 = get(self, NM(633), SITE(148165)); !t237310.none() ? t237310 : Value(0.0); }); Value l_100396 = ({ const Value t237315 = ({ const Value t237311 = A3_100394; ({ const Value t237312[] = {Value(function(w16883, "", 1, {which_100393}, 2))}; invoke(t237311, NM(208), SITE(148166), t237312, uint32_t(1)); }); }); truthy(t237315) ? t237315 : ((equal(get(self, NM(1145), SITE(148171)), TX(600)) && (less(h4_100395, Value(16.3), 1) && less(h4_100395, Value(17.2), 0))) ? element(A3_100394, 0.0) : element(A3_100394, (equal(get(self, NM(126), SITE(148170)), Value(0.0)) ? 0.0 : double(i32(({ Value t237314 = ({ const Value t237313[] = {get(self, NM(516), SITE(148167)), Value(71.0), get(self, NM(126), SITE(148168))}; call(G.hash_268, undefined, t237313, uint32_t(3)); }); (num(t237314) * num(lengthOf(A3_100394, SITE(148169)))); })) | i32(0.0))))); });
({ const Value t237316 = self; const Value t237318 = get(t237316, NM(126), SITE(148172)); const double t237319 = (num(t237318) + 1.0); set(t237316, NM(126), Value(t237319), SITE(148173)); t237319; });
(void)({ const Value t237323 = ({ Obj* t237320 = object(5); copyInto(t237320, l_100396); t237320->put(NM(174), Value(0.0)); t237320->put(NM(123), ({ const Value t237322 = ({ Value t237321 = get(self, NM(2792), SITE(148174)); element(t237321, get(l_100396, NM(91), SITE(148175))); }); truthy(t237322) ? t237322 : Value(1.0); })); t237320->put(NM(442), Value(false)); t237320->put(NM(1233), Value(0.0)); Value{t237320}; }); set(self, NM(2205), t237323, SITE(148176)); t237323; });
(void)({ const Value t237324 = get(self, NM(1339), SITE(148177)); ({ const Value t237325[] = {TX(5351)}; invoke(t237324, NM(2), SITE(148178), t237325, uint32_t(1)); }); });
return l_100396;
}
// where 139665
Value w16886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100412 = c[0]; 
Value f3_100413 = get(get(self, NM(2205), SITE(148268)), NM(123), SITE(148269)); double a2_100414 = (less(f3_100413, Value(0.0), 1) ? ({ double t237413 = G.ER_4600; (t237413 + G.OUT4_4602); }) : ({ double t237414 = G.EL_4599; (t237414 - G.OUT4_4602); }));
return Value((a2_100414 - (num(f3_100413) * num(({ const Value t237415 = self; ({ const Value t237416[] = {q2_100412}; invoke(t237415, NM(159), SITE(148270), t237416, uint32_t(1)); }); })))));
}
// near10 139851
Value w16893(const Call& c) { (void)c;     Value w_100435 = c[0]; Value X_100436 = c[1]; 
return Value((less(X_100436, Value((num(get(get(w_100435, NM(457), SITE(148321)), NM(103), SITE(148322))) - 420.0)), 1) && less(X_100436, add(({ Value t237482 = get(get(w_100435, NM(457), SITE(148323)), NM(103), SITE(148324)); add(t237482, get(get(w_100435, NM(457), SITE(148325)), NM(101), SITE(148326))); }), Value(500.0)), 0)));
}
// boards10 140107
Value w16894(const Call& c) { (void)c;     Value m3_100437 = c[0]; Value a2_100438 = c[1]; Value b_100439 = c[2]; 
Value l_100440 = Value(array());
{ double X_100441 = 100.0;
for (; ({ double t237484 = X_100441; (t237484 < (num(get(m3_100437, NM(1853), SITE(148327))) - 20.0)); }); (void)(X_100441 = (X_100441 + 100.0))) {
(void)({ const Value t237485 = l_100440; ({ const Value t237486[] = {listed({Value(X_100441), add(Value(X_100441), TX(1967)), Value(0.0)})}; invoke(t237485, NM(2), SITE(148328), t237486, uint32_t(1)); }); });
} }
for (Walk t237487(listed({Value(100.0), Value(50.0)})); t237487.next();) { Value q2_100442 = t237487.now();
if (({ double t237488 = (num(get(m3_100437, NM(101), SITE(148329))) - num(q2_100442)); less(Value(t237488), add(get(m3_100437, NM(1853), SITE(148330)), Value(20.0)), 1); })) {
(void)({ const Value t237489 = l_100440; ({ const Value t237490[] = {listed({Value((num(get(m3_100437, NM(101), SITE(148331))) - num(q2_100442))), add(q2_100442, TX(1967)), Value(1.0)})}; invoke(t237489, NM(2), SITE(148332), t237490, uint32_t(1)); }); });
}
}
return ({ const Value t237491 = l_100440; ({ const Value t237492[] = {Value(function(w16895, "", 1, {m3_100437, a2_100438, b_100439}, 2))}; invoke(t237491, NM(70), SITE(148333), t237492, uint32_t(1)); }); });
}
// function 141047
Value w16927(const Call& c) { Globals& G = *now_; (void)c;   const Value j_100519 = c.fn->held_()[0]; const Value d_100518 = c.fn->held_()[1];   
Value a2_100520 = j_100519; Value b_100521 = j_100519;
while (!truthy(({ const Value t237602 = G.NEARD_4707; ({ const Value t237603[] = {({ Value t237604 = G.DALED_4709; element(t237604, a2_100520); })}; invoke(t237602, NM(443), SITE(148432), t237603, uint32_t(1)); }); }))) {
(a2_100520 = Value((num(a2_100520) - 1.0)));
}
while (!truthy(({ const Value t237605 = G.NEARD_4707; ({ const Value t237606[] = {({ Value t237607 = G.DALED_4709; element(t237607, b_100521); })}; invoke(t237605, NM(443), SITE(148433), t237606, uint32_t(1)); }); }))) {
(b_100521 = Value((num(b_100521) + 1.0)));
}
return listed({a2_100520, b_100521, Value(({ double t237612 = (num(d_100518) - num(({ Value t237608 = G.DALED_4709; element(t237608, a2_100520); }))); (t237612 / ({ Value t237611 = ({ Value t237609 = G.DALED_4709; element(t237609, b_100521); }); (num(t237611) - num(({ Value t237610 = G.DALED_4709; element(t237610, a2_100520); }))); })); }))});
}
// beneath 141426
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100741 = c[0]; Value side8_100742 = c[1]; Value o0_100743 = c[2]; Value h4_100744 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148856)), NM(457), SITE(148857)))) {
return h4_100744;
}
Value q2_100745 = ({ const Value t238152 = get(self, NM(174), SITE(148858)); ({ const Value t238153[] = {get(p_100741, NM(103), SITE(148859)), Value(object())}; invoke(t238152, NM(81), SITE(148860), t238153, uint32_t(2)); }); }); double c2_100746 = (std::cos(num(get(q2_100745, NM(60), SITE(148861)))) * num(side8_100742)); double n3_100747 = (std::sin(num(get(q2_100745, NM(60), SITE(148862)))) * num(side8_100742)); double i0_100748 = Jmax(0.0, std::ceil(({ double t238155 = ({ Value t238154 = get(p_100741, NM(103), SITE(148863)); (num(t238154) - G.REACH9_4699); }); (t238155 / G.KNOT_4158); }))); double i1_100749 = std::floor(({ Value t238157 = ({ Value t238156 = get(p_100741, NM(103), SITE(148864)); add(t238156, Value(G.REACH9_4699)); }); (num(t238157) / G.KNOT_4158); }));
Value low9_100750 = h4_100744;
{ double i_100751 = i0_100748;
for (; (i_100751 <= i1_100749); (i_100751 = (i_100751 + 1.0))) {
{
Value k_100752 = ({ const Value t238159 = get(self, NM(174), SITE(148865)); ({ const Value t238160[] = {Value(i_100751)}; invoke(t238159, NM(1855), SITE(148866), t238160, uint32_t(1)); }); }); double dx_100753 = ({ Value t238161 = element(k_100752, 0.0); (num(t238161) - num(get(q2_100745, NM(7), SITE(148867)))); }); double dz_100754 = ({ Value t238162 = element(k_100752, 1.0); (num(t238162) - num(get(q2_100745, NM(522), SITE(148868)))); }); double l_100755 = ((dx_100753 * c2_100746) + (dz_100754 * n3_100747));
if (((l_100755 < (0.6 * num(o0_100743))) || (l_100755 > 8000.0))) {
continue;
}
double y_100756 = (num(({ const Value t238163 = get(self, NM(4), SITE(148869)); ({ const Value t238164[] = {Value(({ double t238165 = i_100751; (t238165 * G.KNOT_4158); }))}; invoke(t238163, NM(42), SITE(148870), t238164, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100756), low9_100750, 0)) {
(void)(low9_100750 = Value(({ Value t238175 = low9_100750; Jmin(num(t238175), num(({ const Value t238166[] = {h4_100744, Value(y_100756), Value(({ double t238174 = ({ Value t238169 = ({ const Value t238167[] = {Value((l_100755 / num(o0_100743))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t238167, uint32_t(3)); }); (num(t238169) * (1.0 - num(({ const Value t238168[] = {Value((std::fabs(((dz_100754 * c2_100746) - (dx_100753 * n3_100747))) / l_100755)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t238168, uint32_t(3)); })))); }); (t238174 * num(({ const Value t238170[] = {Value(({ double t238173 = G.REACH9_4699; (t238173 - std::fabs(({ double t238172 = ({ double t238171 = i_100751; (t238171 * G.KNOT_4158); }); (t238172 - num(get(p_100741, NM(103), SITE(148871)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t238170, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t238166, uint32_t(3)); }))); })));
}
}
} }
return low9_100750;
}
// inBri 141819
Value f17030(double s2_101148, Value bri_101122) { 
return ({ const Value t239271 = bri_101122; ({ const Value t239272[] = {Value(function(w17031, "", 1, {Value(s2_101148)}, 2))}; invoke(t239271, NM(208), SITE(149797), t239272, uint32_t(1)); }); });
}
// function 142093
Value w17075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101105 = c.fn->held_()[0];  Value X2_101367 = c[0]; 
return ({ const Value t239470 = self; ({ const Value t239471[] = {(equal(get(get(w_101105, NM(104), SITE(150012)), NM(80), SITE(150013)), TX(56)) ? ({ const Value t239472[] = {({ const Value t239473 = self; ({ const Value t239474[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t239473, NM(219), SITE(150007), t239474, uint32_t(1)); }); }), get(({ const Value t239475 = self; ({ const Value t239476[] = {X2_101367, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239475, NM(1792), SITE(150008), t239476, uint32_t(4)); }); }), NM(186), SITE(150009)), Value(0.2)}; call(G.mixc12_4711, undefined, t239472, uint32_t(3)); }) : ({ const Value t239477[] = {get(({ const Value t239478 = self; ({ const Value t239479[] = {X2_101367, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239478, NM(1792), SITE(150010), t239479, uint32_t(4)); }); }), NM(186), SITE(150011)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4711, undefined, t239477, uint32_t(3)); })), Value(0.9)}; invoke(t239470, NM(512), SITE(150014), t239471, uint32_t(2)); }); });
}
// function 142120
Value w17088(const Call& c) { (void)c;   const Value X2_101386 = c.fn->held_()[0]; const Value r4_101387 = c.fn->held_()[1];  Value q2_101388 = c[0]; 
return Value((less(X2_101386, Value(((num(get(q2_101388, NM(103), SITE(150043))) - num(r4_101387)) - 20.0)), 1) && less(X2_101386, add(add(get(q2_101388, NM(101), SITE(150044)), r4_101387), Value(20.0)), 0)));
}
// function 142144
Value w17095(const Call& c) { Globals& G = *now_; (void)c;   const Value p_101402 = c.fn->held_()[0];  Value i_101403 = c[0]; 
double d_101404 = std::fabs(({ Value t239512 = get(p_101402, NM(103), SITE(150056)); (num(t239512) - num(get(i_101403, NM(103), SITE(150057)))); }));
return Value((((d_101404 > 103.0) && less(Value(d_101404), add(get(G.STOP_1423, NM(123), SITE(150058)), Value(20.0)), 0)) && ({ double t239515 = (({ Value t239514 = ({ const Value t239513[] = {Value(d_101404)}; call(G.slip_1428, undefined, t239513, uint32_t(1)); }); (num(t239514) * num(get(G.YARD_1743, NM(811), SITE(150059)))); }) - 1.75); less(Value(t239515), add(get(p_101402, NM(770), SITE(150060)), Value(1.0)), 0); })));
}
// foot8 143204
Value f17255(Value X_102403, Value o_102404, double dx_102405, Value dy_102406, Value F6_102372, Value land3_102378) { 
double r4_102407 = 0.0; Value h4_102408 = F6_102372;
{ double e_102409 = 0.0;
for (; (e_102409 < 3.0); (e_102409 = (e_102409 + 1.0))) {
{
(void)(h4_102408 = Value(({ double t241596 = (num(F6_102372) - 0.05); Jmin(t241596, num(({ const Value t241595[] = {add(X_102403, Value((dx_102405 * r4_102407))), add(o_102404, Value((num(dy_102406) * r4_102407)))}; call(land3_102378, undefined, t241595, uint32_t(2)); }))); })));
(void)(r4_102407 = f17249(Jmax(0.0, (num(F6_102372) - num(h4_102408)))));
}
} }
return listed({add(X_102403, Value((dx_102405 * r4_102407))), add(o_102404, Value((num(dy_102406) * r4_102407))), Value((num(h4_102408) - 0.15))});
}
// function 144043
Value w17349(const Call& c) { (void)c;     Value __102953 = c[0]; Value i_102954 = c[1]; 
return Value(double(i32(num(i_102954)) & i32(1.0)));
}
// rod 145457
Value w17401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103134 = c[0]; Value r4_103135 = c[1]; Value col_103136 = c[2]; Value t243222 = c[3]; if (t243222.undef()) t243222 = Value(object()); const Value t243223 = t243222; needObject(t243223); Value t243224 = get(t243223, NM(126), SITE(153682)); if (t243224.undef()) t243224 = Value(8.0); Value n3_103137 = t243224; Value t243225 = get(t243223, NM(225), SITE(153683)); if (t243225.undef()) t243225 = Value(true); Value ends4_103138 = t243225; Value t243226 = get(t243223, NM(3568), SITE(153684)); if (t243226.undef()) t243226 = Value(false); Value fins2_103139 = t243226; Value cap5_103140 = get(t243223, NM(440), SITE(153685)); 
Box* u_103141 = box(null);
Value R6_103142 = ({ const Value t243227 = l_103134; ({ const Value t243228[] = {Value(function(w17402, "", 2, {l_103134, Value(reinterpret_cast<uint64_t>(u_103141), 0), r4_103135, n3_103137}, 2))}; invoke(t243227, NM(16), SITE(153686), t243228, uint32_t(1)); }); });
{ double i_103153 = 0.0;
for (; ({ double t243230 = i_103153; (t243230 < (num(lengthOf(R6_103142, SITE(153687))) - 1.0)); }); (i_103153 = (i_103153 + 1.0))) {
{ double j_103154 = 0.0;
for (; less(Value(j_103154), n3_103137, 0); (j_103154 = (j_103154 + 1.0))) {
{
double k_103155 = Jmod((j_103154 + 1.0), num(n3_103137)); Value a2_103156 = element(R6_103142, i_103153); Value b_103157 = element(R6_103142, (i_103153 + 1.0)); Value uv_103158 = ({ const Value t243232 = fins2_103139; !truthy(t243232) ? t243232 : listed({listed({element(get(self, NM(1758), SITE(153688)), 0.0), element(get(self, NM(1758), SITE(153689)), 2.0)}), listed({element(get(self, NM(1758), SITE(153690)), 0.0), element(get(self, NM(1758), SITE(153691)), 2.0)}), listed({element(get(self, NM(1758), SITE(153692)), 1.0), element(get(self, NM(1758), SITE(153693)), 2.0)}), listed({element(get(self, NM(1758), SITE(153694)), 1.0), element(get(self, NM(1758), SITE(153695)), 2.0)})}); });
(void)({ const Value t243233 = self; ({ const Value t243234[] = {listed({({ const Value t243235[] = {get(a2_103156, NM(124), SITE(153696)), ({ Value t243236 = get(a2_103156, NM(117), SITE(153697)); element(t243236, j_103154); }), get(a2_103156, NM(779), SITE(153698))}; call(G.add10_4770, undefined, t243235, uint32_t(3)); }), ({ const Value t243237[] = {get(a2_103156, NM(124), SITE(153699)), element(get(a2_103156, NM(117), SITE(153700)), k_103155), get(a2_103156, NM(779), SITE(153701))}; call(G.add10_4770, undefined, t243237, uint32_t(3)); }), ({ const Value t243238[] = {get(b_103157, NM(124), SITE(153702)), element(get(b_103157, NM(117), SITE(153703)), k_103155), get(b_103157, NM(779), SITE(153704))}; call(G.add10_4770, undefined, t243238, uint32_t(3)); }), ({ const Value t243239[] = {get(b_103157, NM(124), SITE(153705)), ({ Value t243240 = get(b_103157, NM(117), SITE(153706)); element(t243240, j_103154); }), get(b_103157, NM(779), SITE(153707))}; call(G.add10_4770, undefined, t243239, uint32_t(3)); })}), listed({({ Value t243241 = get(a2_103156, NM(117), SITE(153708)); element(t243241, j_103154); }), element(get(a2_103156, NM(117), SITE(153709)), k_103155), element(get(b_103157, NM(117), SITE(153710)), k_103155), ({ Value t243242 = get(b_103157, NM(117), SITE(153711)); element(t243242, j_103154); })}), col_103136, ({ const Value t243243 = uv_103158; truthy(t243243) ? t243243 : ({ 0.0; undefined; }); })}; invoke(t243233, NM(767), SITE(153712), t243234, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_103138)) {
for (Walk t243244(listed({listed({element(R6_103142, 0.0), Value((-1.0))}), listed({({ const Value t243246 = R6_103142; ({ const Value t243247[] = {Value((-1.0))}; invoke(t243246, NM(81), SITE(153713), t243247, uint32_t(1)); }); }), Value(1.0)})})); t243244.next();) { const Value t243245 = listOf(t243244.now()); Value e_103159 = element(t243245, 0.0); Value s2_103160 = element(t243245, 1.0);
{
Value f3_103161 = ({ const Value t243248 = get(e_103159, NM(473), SITE(153714)); ({ const Value t243249[] = {Value(function(w17406, "", 1, {s2_103160}, 2))}; invoke(t243248, NM(16), SITE(153715), t243249, uint32_t(1)); }); });
{ double j_103163 = 1.0;
for (; ({ double t243251 = j_103163; (t243251 < (num(n3_103137) - 1.0)); }); (j_103163 = (j_103163 + 1.0))) {
(void)({ const Value t243252 = self; ({ const Value t243253[] = {({ const Value t243254 = listed({Value(0.0), Value(j_103163), Value((j_103163 + 1.0))}); ({ const Value t243255[] = {Value(function(w17407, "", 1, {e_103159}, 2))}; invoke(t243254, NM(16), SITE(153716), t243255, uint32_t(1)); }); }), listed({f3_103161, f3_103161, f3_103161}), (truthy(({ const Value t243256 = cap5_103140; !truthy(t243256) ? t243256 : Value(less(s2_103160, Value(0.0), 1)); })) ? cap5_103140 : col_103136)}; invoke(t243252, NM(3566), SITE(153717), t243253, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t243257 = self; invoke(t243257, NM(913), SITE(153718), nullptr, uint32_t(0)); });
return undefined;
}
// function 145490
Value w17414(const Call& c) { (void)c;   const Value z0_103185 = c.fn->held_()[0]; const Value z1_103186 = c.fn->held_()[1]; const double n3_103187 = num(c.fn->held_()[2]);  Value __103189 = c[0]; Value i_103190 = c[1]; 
return add(z0_103185, Value((((num(z1_103186) - num(z0_103185)) * num(i_103190)) / n3_103187)));
}
// lies 146292
Value w17512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_103492 = c[0]; Value d_103493 = c[1]; 
for (Walk t244162(({ const Value t244163 = get(self, NM(302), SITE(154578)); invoke(t244163, NM(1419), SITE(154579), nullptr, uint32_t(0)); })); t244162.next();) { Value o_103494 = t244162.now();
if (((!truthy(get(o_103494, NM(1231), SITE(154580))) && (std::fabs((num(get(o_103494, NM(481), SITE(154581))) - num(X_103492))) < 2.0)) && (std::fabs((num(get(o_103494, NM(473), SITE(154582))) - num(d_103493))) < 1.5))) {
return Value(true);
}
}
return Value(false);
}
// function 146446
Value w17531(const Call& c) { (void)c;     Value a2_103593 = c[0]; Value b_103594 = c[1]; 
return Value(({ Value t244438 = get(b_103594, NM(57), SITE(154846)); (num(t244438) - num(get(a2_103593, NM(57), SITE(154847)))); }));
}
// function 146880
Value w17583(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103939 = c.fn->held_()[0]; const Value S44_103955 = c.fn->held_()[1]; const Value time_103942 = c.fn->held_()[2]; const Value spot7_103943 = c.fn->held_()[3]; const double jr_103956 = num(c.fn->held_()[4]);  Value g_103957 = c[0]; Value k_103958 = c[1]; 
if ((less(g_103957, Value((num(s2_103939) - 4.0)), 0) || less(g_103957, add(s2_103939, Value(900.0)), 1))) {
return undefined;
}
Value o_103959 = element(get(S44_103955, NM(171), SITE(155362)), k_103958); bool move3_103960 = (std::fabs(num(element(get(S44_103955, NM(296), SITE(155363)), k_103958))) > 0.01); double n3_103961 = (less(o_103959, Value(0.97), 1) ? 0.0 : ((move3_103960 || less(o_103959, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103962 = (!(n3_103961 == 1.0) || (Jmod((num(time_103942) * 3.0), 1.0) < 0.6)); Value C7_103963 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103961); double near14_103964 = (1.0 - num(({ const Value t245143[] = {Value((num(g_103957) - num(s2_103939))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t245143, uint32_t(3)); })));
{ double j_103965 = 0.0;
for (; (j_103965 < 3.0); (j_103965 = (j_103965 + 1.0))) {
{
bool lit8_103966 = ((j_103965 == n3_103961) && on14_103962); Value c2_103967 = ({ Value t245145 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t245145, j_103965); });
(void)({ const Value t245146[] = {Value((num(g_103957) - 1.17)), Value(((j_103965 - 1.0) * 0.58)), Value(5.9), Value((lit8_103966 ? 0.24 : 0.17)), c2_103967, Value((lit8_103966 ? 1.0 : 0.1))}; call(spot7_103943, undefined, t245146, uint32_t(6)); });
(void)({ const Value t245147[] = {Value((num(g_103957) - 1.06)), Value((jr_103956 - 0.02)), Value((2.4 + (j_103965 * 0.56))), Value((lit8_103966 ? 0.22 : 0.15)), c2_103967, Value((lit8_103966 ? 1.0 : 0.1))}; call(spot7_103943, undefined, t245147, uint32_t(6)); });
if (lit8_103966) {
{
(void)({ const Value t245148[] = {Value((num(g_103957) - 1.2)), Value(((j_103965 - 1.0) * 0.58)), Value(5.9), ({ const Value t245149[] = {Value(1.6), Value(0.8), Value(near14_103964)}; call(G.mix3_265, undefined, t245149, uint32_t(3)); }), c2_103967, Value(0.5)}; call(spot7_103943, undefined, t245148, uint32_t(6)); });
(void)({ const Value t245150[] = {Value((num(g_103957) - 1.1)), Value((jr_103956 - 0.02)), Value((2.4 + (j_103965 * 0.56))), Value(1.1), c2_103967, Value(0.4)}; call(spot7_103943, undefined, t245150, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103963; undefined; });
return undefined;
}
// all 147623
Value w17614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104240 = c[0]; Value s2_104241 = c[1]; Value box11_104242 = c[2]; Value from4_104243 = c[3]; Value to2_104244 = c[4]; Value wide4_104245 = c[5]; Value thin4_104246 = c[6]; 
const Value t245864 = self; needObject(t245864); Value gl_104247 = get(t245864, NM(537), SITE(156011)); Value S44_104248 = get(t245864, NM(863), SITE(156012)); Value sc_104249 = get(A3_104240, NM(173), SITE(156013)); Value e_104250 = get(A3_104240, NM(287), SITE(156014)); Value use_104252 = Value(function(w17616, "use", 2, {gl_104247, box11_104242, S44_104248, self}, 2)); Value near14_104253 = ({ const Value t245867 = ({ Arr* t245865 = array(1); spread(t245865, ({ const Value t245866 = get(sc_104249, NM(450), SITE(156015)); invoke(t245866, NM(1419), SITE(156016), nullptr, uint32_t(0)); })); Value{t245865}; }); ({ const Value t245868[] = {Value(function(w17617, "", 1, {from4_104243, to2_104244}, 2))}; invoke(t245867, NM(70), SITE(156017), t245868, uint32_t(1)); }); });
(void)({ const Value t245869[] = {TX(13972), made(SHAPE(514), {Value(0.0)})}; call(use_104252, undefined, t245869, uint32_t(2)); });
for (Walk t245870(near14_104253); t245870.next();) { Value q2_104260 = t245870.now();
{
(void)({ const Value t245871 = gl_104247; ({ const Value t245872[] = {TX(624), f17615(q2_104260, e_104250)}; invoke(t245871, NM(76), SITE(156018), t245872, uint32_t(2)); }); });
(void)({ const Value t245873 = gl_104247; ({ const Value t245874[] = {get(q2_104260, NM(104), SITE(156019)), ({ const Value t245875 = get(q2_104260, NM(424), SITE(156020)); truthy(t245875) ? t245875 : Value(0.0); })}; invoke(t245873, NM(451), SITE(156021), t245874, uint32_t(2)); }); });
for (Walk t245876(get(q2_104260, NM(637), SITE(156022))); t245876.next();) { Value i_104261 = t245876.now();
if (truthy(({ Value t245878; t245878 = ({ const Value t245879 = i_104261; if (t245879.none()) goto L245877; get(t245879, NM(494), SITE(156023)); }); L245877: t245878; }))) {
(void)({ const Value t245880 = gl_104247; ({ const Value t245881[] = {get(i_104261, NM(494), SITE(156024))}; invoke(t245880, NM(451), SITE(156025), t245881, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_104240, NM(3623), SITE(156026)), NM(287), SITE(156027)))) {
{
(void)({ const Value t245882 = gl_104247; ({ const Value t245883[] = {TX(624), ({ const Value t245884 = get(get(A3_104240, NM(3623), SITE(156028)), NM(287), SITE(156029)); ({ const Value t245885[] = {Value(function(w17618, "", 2, {e_104250}, 2))}; invoke(t245884, NM(16), SITE(156030), t245885, uint32_t(1)); }); })}; invoke(t245882, NM(76), SITE(156031), t245883, uint32_t(2)); }); });
(void)({ const Value t245886 = gl_104247; ({ const Value t245887[] = {TX(1971), get(get(get(A3_104240, NM(3623), SITE(156032)), NM(207), SITE(156033)), NM(116), SITE(156034)), Value((num(get(get(get(A3_104240, NM(3623), SITE(156035)), NM(207), SITE(156036)), NM(126), SITE(156037))) * 7.0))}; invoke(t245886, NM(780), SITE(156038), t245887, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_104240, NM(4), SITE(156039)), NM(457), SITE(156040)))) {
(void)f4870(A3_104240);
}
(void)({ const Value t245888[] = {TX(13973), made(SHAPE(2401), {Value(0.0)})}; call(use_104252, undefined, t245888, uint32_t(2)); });
for (Walk t245889(near14_104253); t245889.next();) { Value q2_104264 = t245889.now();
{
(void)({ const Value t245890 = gl_104247; ({ const Value t245891[] = {TX(624), f17615(q2_104264, e_104250)}; invoke(t245890, NM(76), SITE(156041), t245891, uint32_t(2)); }); });
for (Walk t245892(get(q2_104264, NM(637), SITE(156042))); t245892.next();) { Value i_104265 = t245892.now();
if (truthy(({ Value t245894; t245894 = ({ const Value t245895 = i_104265; if (t245895.none()) goto L245893; get(t245895, NM(688), SITE(156043)); }); L245893: t245894; }))) {
(void)({ const Value t245896 = gl_104247; ({ const Value t245897[] = {get(i_104265, NM(688), SITE(156044))}; invoke(t245896, NM(451), SITE(156045), t245897, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t245898 = gl_104247; ({ const Value t245899[] = {TX(3063), Value(1.0)}; invoke(t245898, NM(76), SITE(156046), t245899, uint32_t(2)); }); });
for (Walk t245900(near14_104253); t245900.next();) { Value q2_104266 = t245900.now();
if (truthy(({ const Value t245909 = get(q2_104266, NM(670), SITE(156047)); !truthy(t245909) ? t245909 : ({ const Value t245902 = q2_104266; Value t245901 = get(t245902, NM(1253), SITE(156048)); if (t245901.none()) { t245901 = ({ const Value t245907 = ({ const Value t245903 = get(A3_104240, NM(4), SITE(156050)); ({ const Value t245904[] = {get(q2_104266, NM(103), SITE(156051)), ({ Value t245906 = get(q2_104266, NM(103), SITE(156052)); add(t245906, ({ const Value t245905 = get(q2_104266, NM(85), SITE(156053)); truthy(t245905) ? t245905 : Value(100.0); })); }), TX(592)}; invoke(t245903, NM(100), SITE(156054), t245904, uint32_t(3)); }); }); ({ const Value t245908[] = {Value(function(w17619, "", 1, {}, 2))}; invoke(t245907, NM(73), SITE(156055), t245908, uint32_t(1)); }); }); set(t245902, NM(1253), t245901, SITE(156049)); } t245901; }); }))) {
{
Value o2_104268 = f17615(q2_104266, e_104250);
(void)({ const Value t245910 = gl_104247; ({ const Value t245911[] = {TX(624), listed({element(o2_104268, 0.0), Value(({ Value t245912 = element(o2_104268, 1.0); (num(t245912) - (truthy(get(gl_104247, NM(295), SITE(156056))) ? 1.2 : 0.35)); })), element(o2_104268, 2.0)})}; invoke(t245910, NM(76), SITE(156057), t245911, uint32_t(2)); }); });
(void)({ const Value t245913 = gl_104247; ({ const Value t245914[] = {get(q2_104266, NM(670), SITE(156058))}; invoke(t245913, NM(451), SITE(156059), t245914, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245915[] = {TX(13974)}; call(use_104252, undefined, t245915, uint32_t(1)); });
for (Walk t245916(near14_104253); t245916.next();) { Value q2_104269 = t245916.now();
{
bool on14_104270 = false;
for (Walk t245917(get(q2_104269, NM(637), SITE(156060))); t245917.next();) { Value i_104271 = t245917.now();
if (truthy(({ const Value t245921 = ({ Value t245919; t245919 = ({ const Value t245920 = i_104271; if (t245920.none()) goto L245918; get(t245920, NM(2792), SITE(156061)); }); L245918: t245919; }); !truthy(t245921) ? t245921 : get(i_104271, NM(174), SITE(156062)); }))) {
{
if (!on14_104270) {
{
(void)({ const Value t245922 = gl_104247; ({ const Value t245923[] = {TX(624), f17615(q2_104269, e_104250)}; invoke(t245922, NM(76), SITE(156063), t245923, uint32_t(2)); }); });
(void)(on14_104270 = true);
}
}
(void)({ const Value t245924 = gl_104247; ({ const Value t245925[] = {get(i_104271, NM(174), SITE(156064))}; invoke(t245924, NM(1137), SITE(156065), t245925, uint32_t(1)); }); });
(void)({ const Value t245926 = gl_104247; ({ const Value t245927[] = {get(i_104271, NM(2792), SITE(156066))}; invoke(t245926, NM(451), SITE(156067), t245927, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_104245)) {
{
for (Walk t245928(near14_104253); t245928.next();) { Value q2_104272 = t245928.now();
if (truthy(({ const Value t245931 = ({ const Value t245929 = get(q2_104272, NM(1064), SITE(156068)); !truthy(t245929) ? t245929 : get(q2_104272, NM(3583), SITE(156069)); }); !truthy(t245931) ? t245931 : Value(({ Value t245930 = get(q2_104272, NM(103), SITE(156070)); less(t245930, add(s2_104241, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t245932 = gl_104247; ({ const Value t245933[] = {get(q2_104272, NM(3583), SITE(156071))}; invoke(t245932, NM(1137), SITE(156072), t245933, uint32_t(1)); }); });
(void)({ const Value t245934 = gl_104247; ({ const Value t245935[] = {TX(624), f17615(q2_104272, e_104250)}; invoke(t245934, NM(76), SITE(156073), t245935, uint32_t(2)); }); });
(void)({ const Value t245936 = gl_104247; ({ const Value t245937[] = {get(q2_104272, NM(1064), SITE(156074))}; invoke(t245936, NM(451), SITE(156075), t245937, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245938[] = {TX(13975), made(SHAPE(1775), {thin4_104246})}; call(use_104252, undefined, t245938, uint32_t(2)); });
for (Walk t245939(near14_104253); t245939.next();) { Value q2_104273 = t245939.now();
{
(void)({ const Value t245940 = gl_104247; ({ const Value t245941[] = {TX(624), f17615(q2_104273, e_104250)}; invoke(t245940, NM(76), SITE(156076), t245941, uint32_t(2)); }); });
if (truthy(get(q2_104273, NM(1816), SITE(156077)))) {
(void)({ const Value t245942 = gl_104247; ({ const Value t245943[] = {get(q2_104273, NM(1816), SITE(156078))}; invoke(t245942, NM(451), SITE(156079), t245943, uint32_t(1)); }); });
}
for (Walk t245944(get(q2_104273, NM(637), SITE(156080))); t245944.next();) { Value i_104274 = t245944.now();
if (truthy(({ Value t245946; t245946 = ({ const Value t245947 = i_104274; if (t245947.none()) goto L245945; get(t245947, NM(234), SITE(156081)); }); L245945: t245946; }))) {
{
if (truthy(get(i_104274, NM(174), SITE(156082)))) {
(void)({ const Value t245948 = gl_104247; ({ const Value t245949[] = {get(i_104274, NM(174), SITE(156083))}; invoke(t245948, NM(1137), SITE(156084), t245949, uint32_t(1)); }); });
}
(void)({ const Value t245950 = gl_104247; ({ const Value t245951[] = {get(i_104274, NM(234), SITE(156085))}; invoke(t245950, NM(451), SITE(156086), t245951, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_104249, NM(2866), SITE(156087)))) {
{
(void)({ const Value t245952 = gl_104247; ({ const Value t245953[] = {({ const Value t245954 = get(sc_104249, NM(1442), SITE(156088)); ({ const Value t245955[] = {get(sc_104249, NM(2866), SITE(156089))}; invoke(t245954, NM(75), SITE(156090), t245955, uint32_t(1)); }); })}; invoke(t245952, NM(1137), SITE(156091), t245953, uint32_t(1)); }); });
for (Walk t245956(({ const Value t245957 = get(sc_104249, NM(53), SITE(156092)); invoke(t245957, NM(1419), SITE(156093), nullptr, uint32_t(0)); })); t245956.next();) { Value q2_104275 = t245956.now();
if (truthy(({ const Value t245959 = ({ const Value t245958 = get(q2_104275, NM(1816), SITE(156094)); !truthy(t245958) ? t245958 : Value(less(add(get(q2_104275, NM(103), SITE(156095)), Value(200.0)), from4_104243, 1)); }); !truthy(t245959) ? t245959 : Value(less(get(q2_104275, NM(103), SITE(156096)), to2_104244, 0)); }))) {
{
(void)({ const Value t245960 = gl_104247; ({ const Value t245961[] = {TX(624), f17615(q2_104275, e_104250)}; invoke(t245960, NM(76), SITE(156097), t245961, uint32_t(2)); }); });
(void)({ const Value t245962 = gl_104247; ({ const Value t245963[] = {get(q2_104275, NM(1816), SITE(156098))}; invoke(t245962, NM(451), SITE(156099), t245963, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245964 = get(A3_104240, NM(1579), SITE(156100)); ({ const Value t245965[] = {e_104250, Value((truthy(wide4_104245) ? 200.0 : 70.0))}; invoke(t245964, NM(3529), SITE(156101), t245965, uint32_t(2)); }); });
(void)({ const Value t245966 = get(A3_104240, NM(579), SITE(156102)); ({ const Value t245967[] = {e_104250}; invoke(t245966, NM(3529), SITE(156103), t245967, uint32_t(1)); }); });
Value o_104254 = get(A3_104240, NM(1195), SITE(156104)); Value l_104255 = (truthy(get(o_104254, NM(1077), SITE(156108))) ? ({ Arr* t245968 = array(2); spread(t245968, get(o_104254, NM(117), SITE(156105))); t245968->push(get(o_104254, NM(1077), SITE(156106))); Value{t245968}; }) : get(o_104254, NM(117), SITE(156107)));
if (truthy(lengthOf(l_104255, SITE(156109)))) {
{
(void)({ const Value t245969[] = {TX(13976)}; call(use_104252, undefined, t245969, uint32_t(1)); });
for (Walk t245970(l_104255); t245970.next();) { Value q2_104276 = t245970.now();
{
if ((({ Value t245971 = get(q2_104276, NM(473), SITE(156110)); less(t245971, Value((num(from4_104243) - num(s2_104241))), 0); }) || ({ Value t245972 = get(q2_104276, NM(473), SITE(156111)); less(t245972, Value((num(to2_104244) - num(s2_104241))), 1); }))) {
continue;
}
Value turn8_104277 = ({ const Value t245973[] = {get(q2_104276, NM(60), SITE(156112)), get(q2_104276, NM(380), SITE(156113)), get(q2_104276, NM(374), SITE(156114))}; call(G.turnOf3_4768, undefined, t245973, uint32_t(3)); });
if (truthy(get(A3_104240, NM(12), SITE(156115)))) {
{ double i_104278 = 0.0;
for (; (i_104278 < 3.0); (i_104278 = (i_104278 + 1.0))) {
(void)({ const Value t245975 = turn8_104277; const Value t245976 = Value(i_104278); const Value t245977 = element(t245975, t245976); const double t245978 = (num(t245977) * (-1.0)); put(t245975, t245976, Value(t245978)); t245978; });
} }
}
(void)({ const Value t245979 = gl_104247; ({ const Value t245980[] = {get(get(q2_104276, NM(124), SITE(156116)), NM(1442), SITE(156117))}; invoke(t245979, NM(1137), SITE(156118), t245980, uint32_t(1)); }); });
(void)({ const Value t245981 = gl_104247; ({ const Value t245982[] = {TX(143), turn8_104277}; invoke(t245981, NM(76), SITE(156119), t245982, uint32_t(2)); }); });
(void)({ const Value t245983 = gl_104247; ({ const Value t245984[] = {TX(13977), ({ const Value t245988 = ({ Value t245986; t245986 = ({ const Value t245987 = get(q2_104276, NM(2060), SITE(156120)); if (t245987.none()) goto L245985; get(t245987, NM(60), SITE(156121)); }); L245985: t245986; }); truthy(t245988) ? t245988 : G.NONE7_4868; })}; invoke(t245983, NM(76), SITE(156122), t245984, uint32_t(2)); }); });
(void)({ const Value t245989 = gl_104247; ({ const Value t245990[] = {TX(13978), ({ const Value t245994 = ({ Value t245992; t245992 = ({ const Value t245993 = get(q2_104276, NM(2060), SITE(156123)); if (t245993.none()) goto L245991; get(t245993, NM(129), SITE(156124)); }); L245991: t245992; }); truthy(t245994) ? t245994 : G.NONE7_4868; })}; invoke(t245989, NM(76), SITE(156125), t245990, uint32_t(2)); }); });
(void)({ const Value t245995 = gl_104247; ({ const Value t245996[] = {TX(624), f17615(q2_104276, e_104250)}; invoke(t245995, NM(76), SITE(156126), t245996, uint32_t(2)); }); });
(void)({ const Value t245997 = gl_104247; ({ const Value t245998[] = {get(get(q2_104276, NM(124), SITE(156127)), NM(1890), SITE(156128))}; invoke(t245997, NM(451), SITE(156129), t245998, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// rested 148271
Value w17655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104463 = c[0]; Value K2_104464 = c[1]; Value s2_104465 = c[2]; Value H7_104466 = c[3]; 
Value w_104467 = get(A3_104463, NM(4), SITE(156715)); Value t_104468 = get(A3_104463, NM(1565), SITE(156716));
for (Walk t246668(({ const Value t246669 = get(get(A3_104463, NM(173), SITE(156717)), NM(450), SITE(156718)); invoke(t246669, NM(1419), SITE(156719), nullptr, uint32_t(0)); })); t246668.next();) { Value e_104469 = t246668.now();
for (Walk t246670(get(e_104469, NM(637), SITE(156720))); t246670.next();) { Value i_104470 = t246670.now();
{
Value v_104471 = ({ Value t246672; t246672 = ({ const Value t246673 = i_104470; if (t246673.none()) goto L246671; get(t246673, NM(780), SITE(156721)); }); L246671: t246672; });
if (((!truthy(({ Value t246675; t246675 = ({ const Value t246676 = v_104471; if (t246676.none()) goto L246674; get(t246676, NM(1508), SITE(156722)); }); L246674: t246675; })) || ({ Value t246677 = get(i_104470, NM(481), SITE(156723)); less(t246677, Value((num(s2_104465) - 30.0)), 0); })) || ({ Value t246678 = get(i_104470, NM(481), SITE(156724)); less(t246678, add(s2_104465, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t246679 = get(v_104471, NM(2193), SITE(156725)); (num(t246679) - num(get(self, NM(507), SITE(156726)))); })) < 0.4)) {
{
(void)({ const Value t246680 = get(self, NM(507), SITE(156727)); set(v_104471, NM(2193), t246680, SITE(156728)); t246680; });
Value was_104472 = ({ const Value t246681 = get(v_104471, NM(1516), SITE(156729)); truthy(t246681) ? t246681 : Value(array()); });
(void)({ const Value t246688 = ({ const Value t246686 = ({ const Value t246684 = ({ const Value t246682 = K2_104464; ({ const Value t246683[] = {made(SHAPE(2274), {get(v_104471, NM(103), SITE(156730)), get(v_104471, NM(522), SITE(156731)), get(v_104471, NM(532), SITE(156732)), get(v_104471, NM(91), SITE(156733)), get(v_104471, NM(1508), SITE(156734)), Value(function(w17656, "r", 1, {w_104467, v_104471}, 2))})}; invoke(t246682, NM(1605), SITE(156735), t246683, uint32_t(1)); }); }); ({ const Value t246685[] = {Value(function(w17657, "", 1, {}, 2))}; invoke(t246684, NM(70), SITE(156736), t246685, uint32_t(1)); }); }); ({ const Value t246687[] = {Value(function(w17658, "", 2, {was_104472, i_104470, v_104471}, 2))}; invoke(t246686, NM(16), SITE(156737), t246687, uint32_t(1)); }); }); set(v_104471, NM(1516), t246688, SITE(156738)); t246688; });
}
}
for (Walk t246689(get(v_104471, NM(1516), SITE(156739))); t246689.next();) { Value o_104477 = t246689.now();
{
double d_104478 = (num(get(o_104477, NM(103), SITE(156740))) - num(s2_104465));
if ((d_104478 < (-14.0))) {
continue;
}
const Value t246693 = listOf(({ const Value t246691 = o_104477; Value t246690 = get(t246691, NM(3624), SITE(156741)); if (!truthy(t246690)) { t246690 = ({ const Value t246692[] = {o_104477, get(get(w_104467, NM(104), SITE(156743)), NM(80), SITE(156744))}; call(G.specOf_4786, undefined, t246692, uint32_t(2)); }); set(t246691, NM(3624), t246690, SITE(156742)); } t246690; })); Value key7_104479 = element(t246693, 0.0); Value spec2_104480 = element(t246693, 1.0); Value parts5_104481 = ({ const Value t246694 = get(A3_104463, NM(173), SITE(156745)); ({ const Value t246695[] = {key7_104479, spec2_104480}; invoke(t246694, NM(1146), SITE(156746), t246695, uint32_t(2)); }); });
if (!truthy(parts5_104481)) {
continue;
}
Value st6_104482 = ({ const Value t246696[] = {o_104477, Value(function(w17659, "", 0, {o_104477, H7_104466}, 2))}; call(G.sure_4925, undefined, t246696, uint32_t(2)); });
if (truthy(st6_104482)) {
(void)({ const Value t246697 = parts5_104481; ({ const Value t246698[] = {Value(function(w17660, "", 2, {st6_104482, o_104477, t_104468, s2_104465, v_104471, self}, 2))}; invoke(t246697, NM(21), SITE(156747), t246698, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 148279
Value w17658(const Call& c) { (void)c;   const Value was_104472 = c.fn->held_()[0]; const Value i_104470 = c.fn->held_()[1]; const Value v_104471 = c.fn->held_()[2];  Value q2_104475 = c[0]; Value n3_104476 = c[1]; 
return ({ const Value t246700 = global(NM(50), SITE(156751)); ({ const Value t246701[] = {({ const Value t246702 = element(was_104472, n3_104476); truthy(t246702) ? t246702 : Value(object()); }), element(q2_104475, 3.0), made(SHAPE(2411), {Value(({ Value t246704 = ({ Value t246703 = get(i_104470, NM(481), SITE(156752)); add(t246703, element(q2_104475, 1.0)); }); (num(t246704) - num(get(v_104471, NM(103), SITE(156753)))); })), get(v_104471, NM(271), SITE(156754)), add(Value((num(get(v_104471, NM(532), SITE(156755))) * 8.0)), n3_104476), Value(0.0), ({ const Value t246705 = get(element(q2_104475, 3.0), NM(442), SITE(156756)); truthy(t246705) ? t246705 : Value(1.0); })})}; invoke(t246700, NM(55), SITE(156757), t246701, uint32_t(3)); }); });
}
// ball 148477
Value w17680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104630 = c[0]; Value y_104631 = c[1]; Value z_104632 = c[2]; Value r4_104633 = c[3]; Value c2_104634 = c[4]; Value a2_104635 = c[5]; Value t247005 = c[6]; if (t247005.undef()) t247005 = r4_104633; Value low9_104636 = t247005; 
Value A3_104637 = get(self, NM(1510), SITE(157073)); Value e_104638 = get(A3_104637, NM(287), SITE(157074)); Value l_104639 = get(self, NM(60), SITE(157075));
if ((less(a2_104635, Value(0.012), 0) || ({ Value t247006 = add(get(self, NM(126), SITE(157076)), Value(54.0)); less(t247006, lengthOf(l_104639, SITE(157077)), 1); }))) {
return undefined;
}
(void)(x_104630 = Value(({ Value t247007 = x_104630; (num(t247007) - num(element(e_104638, 0.0))); })));
(void)(y_104631 = Value(({ Value t247008 = y_104631; (num(t247008) - num(element(e_104638, 1.0))); })));
(void)(z_104632 = Value(({ Value t247009 = z_104632; (num(t247009) - num(element(e_104638, 2.0))); })));
double deep4_104640 = ({ double t247012 = ({ Value t247010 = x_104630; (num(t247010) * num(element(get(A3_104637, NM(1823), SITE(157078)), 0.0))); }); (t247012 + ({ Value t247011 = z_104632; (num(t247011) * num(element(get(A3_104637, NM(1823), SITE(157079)), 2.0))); })); });
if ((deep4_104640 < 0.4)) {
return undefined;
}
(void)(a2_104635 = Value(({ Value t247014 = a2_104635; (num(t247014) * num(({ const Value t247013[] = {Value(((deep4_104640 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t247013, uint32_t(1)); }))); })));
Value X_104641 = get(A3_104637, NM(1600), SITE(157080));
Value j_104642 = get(self, NM(126), SITE(157081));
for (Walk t247015(G.CORN_4936); t247015.next();) { const Value t247016 = listOf(t247015.now()); Value u_104643 = element(t247016, 0.0); Value v_104644 = element(t247016, 1.0);
{
(void)({ double t247020 = ({ const double t247018 = num(j_104642); j_104642 = Value((t247018 + 1.0)); t247018; }); ({ const Value t247019 = ({ Value t247017 = x_104630; add(t247017, Value(((num(element(X_104641, 0.0)) * num(u_104643)) * num(r4_104633)))); }); put(l_104639, Value(t247020), t247019); t247019; }); });
(void)({ double t247024 = ({ const double t247022 = num(j_104642); j_104642 = Value((t247022 + 1.0)); t247022; }); ({ const Value t247023 = ({ Value t247021 = y_104631; add(t247021, Value((num(v_104644) * num((less(v_104644, Value(0.0), 0) ? Value(Jmin(num(r4_104633), num(low9_104636))) : r4_104633))))); }); put(l_104639, Value(t247024), t247023); t247023; }); });
(void)({ double t247028 = ({ const double t247026 = num(j_104642); j_104642 = Value((t247026 + 1.0)); t247026; }); ({ const Value t247027 = ({ Value t247025 = z_104632; add(t247025, Value(((num(element(X_104641, 2.0)) * num(u_104643)) * num(r4_104633)))); }); put(l_104639, Value(t247028), t247027); t247027; }); });
(void)({ const Value t247030 = u_104643; put(l_104639, Value(({ const double t247029 = num(j_104642); j_104642 = Value((t247029 + 1.0)); t247029; })), t247030); t247030; });
(void)({ const Value t247032 = v_104644; put(l_104639, Value(({ const double t247031 = num(j_104642); j_104642 = Value((t247031 + 1.0)); t247031; })), t247032); t247032; });
(void)({ double t247035 = ({ const double t247033 = num(j_104642); j_104642 = Value((t247033 + 1.0)); t247033; }); ({ const double t247034 = (num(element(c2_104634, 0.0)) / 255.0); put(l_104639, Value(t247035), Value(t247034)); t247034; }); });
(void)({ double t247038 = ({ const double t247036 = num(j_104642); j_104642 = Value((t247036 + 1.0)); t247036; }); ({ const double t247037 = (num(element(c2_104634, 1.0)) / 255.0); put(l_104639, Value(t247038), Value(t247037)); t247037; }); });
(void)({ double t247041 = ({ const double t247039 = num(j_104642); j_104642 = Value((t247039 + 1.0)); t247039; }); ({ const double t247040 = (num(element(c2_104634, 2.0)) / 255.0); put(l_104639, Value(t247041), Value(t247040)); t247040; }); });
(void)({ double t247044 = ({ const double t247042 = num(j_104642); j_104642 = Value((t247042 + 1.0)); t247042; }); ({ const Value t247043 = a2_104635; put(l_104639, Value(t247044), t247043); t247043; }); });
}
}
(void)({ const Value t247045 = j_104642; set(self, NM(126), t247045, SITE(157082)); t247045; });
return undefined;
}
// function 148572
Value w17691(const Call& c) { (void)c;   const double X_104713 = num(c.fn->held_()[0]);  Value t_104714 = c[0]; 
return Value(((X_104713 > (num(get(t_104714, NM(60), SITE(157166))) - 8.0)) && less(Value(X_104713), add(get(t_104714, NM(129), SITE(157167)), Value(8.0)), 0)));
}
// function 149013
Value w17704(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4963;
}
// soil_ 149087
Value w17717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104797 = c[0]; Value s2_104798 = c[1]; 
const Value t247408 = listOf(({ const Value t247406 = get(self, NM(4), SITE(157362)); ({ const Value t247407[] = {s2_104798}; invoke(t247406, NM(658), SITE(157363), t247407, uint32_t(1)); }); })); Value a2_104799 = element(t247408, 0.0); Value b_104800 = element(t247408, 1.0); Value t_104801 = element(t247408, 2.0); Value RG_104802 = get(get(get(self, NM(4), SITE(157364)), NM(104), SITE(157365)), NM(649), SITE(157366));
return ({ const Value t247409 = K2_104797; ({ const Value t247410[] = {f17718(element(RG_104802, a2_104799), K2_104797), f17718(element(RG_104802, b_104800), K2_104797), t_104801}; invoke(t247409, NM(480), SITE(157367), t247410, uint32_t(3)); }); });
}
// function 153908
Value w18098(const Call& c) { (void)c;   const Value n3_107260 = c.fn->held_()[0]; const Value x_107244 = c.fn->held_()[1]; const Value ox_107245 = c.fn->held_()[2]; const Value k_107247 = c.fn->held_()[3]; const Value y_107246 = c.fn->held_()[4];  Value p_107274 = c[0]; Value i_107275 = c[1]; 
return ({ const Value t254262 = ({ const Value t254259 = i_107275; !truthy(t254259) ? t254259 : Value(less(i_107275, Value((num(n3_107260) - 1.0)), 0)); }); !truthy(t254262) ? t254262 : ({ const Value t254260 = x_107244; ({ const Value t254261[] = {add(ox_107245, Value((num(element(p_107274, 0.0)) * num(k_107247)))), Value((num(y_107246) - ((num(element(p_107274, 1.0)) - 0.012) * num(k_107247))))}; invoke(t254260, NM(276), SITE(163217), t254261, uint32_t(2)); }); }); });
}
// one 153932
Value w18104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107288 = c[0]; Value v_107289 = c[1]; Value a2_107290 = c[2]; 
Value T6_107291 = get(self, NM(372), SITE(163246)); Value B14_107292 = get(a2_107290, NM(456), SITE(163247));
(void)({ const Value t254288 = (truthy(({ const Value t254287 = T6_107291; truthy(t254287) ? t254287 : get(self, NM(2783), SITE(163253)); })) ? ({ Obj* t254281 = object(3); copyInto(t254281, B14_107292); t254281->put(NM(49), ({ const Value t254282 = get(self, NM(2783), SITE(163248)); truthy(t254282) ? t254282 : get(B14_107292, NM(49), SITE(163249)); })); copyInto(t254281, (truthy(T6_107291) ? ({ const Value t254283 = global(NM(50), SITE(163250)); ({ const Value t254284[] = {({ const Value t254285 = listed({TX(490), TX(2689), TX(88), TX(14066), TX(208), TX(209)}); ({ const Value t254286[] = {Value(function(w18105, "", 1, {T6_107291, B14_107292}, 2))}; invoke(t254285, NM(16), SITE(163251), t254286, uint32_t(1)); }); })}; invoke(t254283, NM(1388), SITE(163252), t254284, uint32_t(1)); }); }) : Value(0.0))); Value{t254281}; }) : B14_107292); set(a2_107290, NM(256), t254288, SITE(163254)); t254288; });
Value X_107293 = ({ const Value t254289 = v_107289; ({ const Value t254290[] = {get(a2_107290, NM(7), SITE(163255))}; invoke(t254289, NM(481), SITE(163256), t254290, uint32_t(1)); }); }); Value k_107294 = get(v_107289, NM(152), SITE(163257)); double late3_107295 = ({ Value t254292 = get(a2_107290, NM(1245), SITE(163258)); (num(t254292) - num(({ const Value t254291 = get(a2_107290, NM(859), SITE(163259)); truthy(t254291) ? t254291 : Value(0.0); }))); });
if (((less(X_107293, Value((-40.0)), 0) || less(X_107293, add(get(v_107289, NM(4), SITE(163260)), Value(40.0)), 1)) || (late3_107295 < 0.0))) {
return undefined;
}
if (truthy(get(a2_107290, NM(3755), SITE(163261)))) {
(void)({ const Value t254294 = ({ const Value t254293[] = {Value((late3_107295 / num(get(a2_107290, NM(3755), SITE(163262)))))}; call(G.clamp21_5037, undefined, t254293, uint32_t(1)); }); set(a2_107290, NM(375), t254294, SITE(163263)); t254294; });
}
if (truthy(({ const Value t254297 = ({ const Value t254296 = get(a2_107290, NM(1197), SITE(163264)); !truthy(t254296) ? t254296 : Value(({ Value t254295 = get(a2_107290, NM(1245), SITE(163265)); less(t254295, get(a2_107290, NM(1197), SITE(163266)), 0); })); }); !truthy(t254297) ? t254297 : Value(!truthy(get(a2_107290, NM(1964), SITE(163267)))); }))) {
return undefined;
}
(void)({ const Value t254298 = x_107288; invoke(t254298, NM(35), SITE(163268), nullptr, uint32_t(0)); });
if (truthy(({ const Value t254300 = get(a2_107290, NM(1197), SITE(163269)); !truthy(t254300) ? t254300 : Value(({ Value t254299 = get(a2_107290, NM(1245), SITE(163270)); less(t254299, get(a2_107290, NM(1197), SITE(163271)), 0); })); }))) {
{
Value d_107297 = get(self, NM(1083), SITE(163272)); Value ox_107298 = ({ const Value t254301 = v_107289; ({ const Value t254302[] = {get(self, NM(321), SITE(163273))}; invoke(t254301, NM(481), SITE(163274), t254302, uint32_t(1)); }); });
(void)({ const Value t254303 = x_107288; invoke(t254303, NM(119), SITE(163275), nullptr, uint32_t(0)); });
if (truthy(({ const Value t254304 = get(self, NM(1082), SITE(163276)); !truthy(t254304) ? t254304 : get(a2_107290, NM(1964), SITE(163277)); }))) {
{
(void)({ const Value t254305 = self; ({ const Value t254306[] = {x_107288, ox_107298, get(v_107289, NM(8), SITE(163278)), k_107294}; invoke(t254305, NM(360), SITE(163279), t254306, uint32_t(4)); }); });
if (({ Value t254307 = get(a2_107290, NM(1245), SITE(163280)); less(t254307, Value((num(get(a2_107290, NM(1197), SITE(163281))) * 0.7)), 1); })) {
(void)({ const Value t254308 = x_107288; ({ const Value t254309[] = {add(ox_107298, Value((num(element(d_107297, 0.0)) * num(k_107294)))), Value(({ Value t254310 = get(v_107289, NM(8), SITE(163282)); (num(t254310) - (num(add(element(d_107297, 2.0), Value(0.02))) * num(k_107294))); })), Value((({ Value t254311 = element(d_107297, 1.0); (num(t254311) - num(element(d_107297, 0.0))); }) * num(k_107294))), Value((num(element(d_107297, 2.0)) * num(k_107294)))}; invoke(t254308, NM(120), SITE(163283), t254309, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t254312 = x_107288; ({ const Value t254313[] = {add(ox_107298, Value((num(element(d_107297, 0.0)) * num(k_107294)))), Value(({ Value t254314 = get(v_107289, NM(8), SITE(163284)); (num(t254314) - (num(element(d_107297, 3.0)) * num(k_107294))); })), Value((({ Value t254315 = element(d_107297, 1.0); (num(t254315) - num(element(d_107297, 0.0))); }) * num(k_107294))), Value((({ Value t254317 = element(d_107297, 3.0); (num(t254317) - num((({ Value t254316 = get(a2_107290, NM(1245), SITE(163285)); less(t254316, Value((num(get(a2_107290, NM(1197), SITE(163286))) * 0.75)), 1); }) ? Value(0.0) : element(d_107297, 2.0)))); }) * num(k_107294)))}; invoke(t254312, NM(120), SITE(163287), t254313, uint32_t(4)); }); });
}
(void)({ const Value t254318 = x_107288; invoke(t254318, NM(121), SITE(163288), nullptr, uint32_t(0)); });
}
}
(void)f5365(x_107288, X_107293, get(v_107289, NM(8), SITE(163289)), k_107294, a2_107290);
(void)({ const Value t254319 = x_107288; invoke(t254319, NM(40), SITE(163290), nullptr, uint32_t(0)); });
return undefined;
}
// lost 155033
Value w18176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_107882 = c[0]; 
(void)({ const Value t255809 = ({ const Value t255807 = ({ const Value t255806 = get(self, NM(2139), SITE(164581)); truthy(t255806) ? t255806 : Value(array()); }); ({ const Value t255808[] = {Value(function(w18177, "", 1, {now5_107882}, 2))}; invoke(t255807, NM(70), SITE(164582), t255808, uint32_t(1)); }); }); set(self, NM(2139), t255809, SITE(164583)); t255809; });
(void)({ const Value t255810 = get(self, NM(2139), SITE(164584)); ({ const Value t255811[] = {now5_107882}; invoke(t255810, NM(2), SITE(164585), t255811, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2139), SITE(164586)), SITE(164587)), Value(2.0), 1)) {
(void)({ const Value t255812 = TX(14079); set(self, NM(2373), t255812, SITE(164588)); t255812; });
}
return undefined;
}
// function 155868
Value w18252(const Call& c) { (void)c;   const Value air_108314 = c.fn->held_()[0]; const Value x_108307 = c.fn->held_()[1]; const Value FIN_108311 = c.fn->held_()[2]; const Value end2_108310 = c.fn->held_()[3]; const double P15_108316 = num(c.fn->held_()[4]); const double W9_108317 = num(c.fn->held_()[5]);  Value y_108328 = c[0]; Value l_108329 = c[1]; 
(void)({ const Value t257461 = (truthy(air_108314) ? TX(14117) : TX(796)); set(x_108307, NM(27), t257461, SITE(166303)); t257461; });
(void)({ const Value t257462 = x_108307; ({ const Value t257463[] = {Value(f18250(Value(0.0), P15_108316, FIN_108311, end2_108310, W9_108317)), y_108328, Value(({ double t257464 = f18250(FIN_108311, P15_108316, FIN_108311, end2_108310, W9_108317); (t257464 - f18250(Value(0.0), P15_108316, FIN_108311, end2_108310, W9_108317)); })), Value(1.0)}; invoke(t257462, NM(46), SITE(166304), t257463, uint32_t(4)); }); });
{ double p_108330 = f18250(FIN_108311, P15_108316, FIN_108311, end2_108310, W9_108317);
for (; ({ double t257466 = p_108330; (t257466 < f18250(end2_108310, P15_108316, FIN_108311, end2_108310, W9_108317)); }); (void)(p_108330 = (p_108330 + 7.0))) {
(void)({ const Value t257467 = x_108307; ({ const Value t257468[] = {Value(p_108330), y_108328, Value(3.0), Value(1.0)}; invoke(t257467, NM(46), SITE(166305), t257468, uint32_t(4)); }); });
} }
return undefined;
}
// all5 156225
Value w18304(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257774 = G.store4_5170; ({ const Value t257775[] = {TX(2866), Value(object())}; invoke(t257774, NM(75), SITE(166573), t257775, uint32_t(2)); }); });
}
// soon 158305
Value w18481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109088 = c[0]; Value b_109089 = c[1]; Value gap3_109090 = c[2]; 
Value X_109091 = get(self, NM(1565), SITE(168456));
if (truthy(get(b_109089, NM(143), SITE(168457)))) {
return Value(Jmax(0.0, (num(get(b_109089, NM(296), SITE(168458))) - 4.0)));
}
double u_109092 = ({ Value t259762 = get(b_109089, NM(296), SITE(168459)); Jmin(num(t259762), num(({ const Value t259758 = X_109091; ({ const Value t259759[] = {get(b_109089, NM(142), SITE(168460)), Value(({ double t259761 = ({ Value t259760 = get(b_109089, NM(103), SITE(168461)); (num(t259760) - num(get(X_109091, NM(461), SITE(168462)))); }); (t259761 + (num(get(b_109089, NM(296), SITE(168463))) * 0.7)); }))}; invoke(t259758, NM(267), SITE(168464), t259759, uint32_t(2)); }); }))); });
if (less(gap3_109090, Value(70.0), 1)) {
return Value(u_109092);
}
{ double i_109093 = 0.0;
for (; ({ double t259764 = i_109093; less(Value(t259764), get(H7_109088, NM(126), SITE(168465)), 0); }); (i_109093 = (i_109093 + 1.0))) {
{
Value o_109094 = ({ Value t259765 = get(H7_109088, NM(292), SITE(168466)); element(t259765, i_109093); });
if ((equal(o_109094, self) || equal(o_109094, b_109089))) {
continue;
}
double g_109095 = ({ double t259768 = ({ Value t259766 = get(o_109094, NM(103), SITE(168467)); (num(t259766) - num(get(b_109089, NM(103), SITE(168468)))); }); (t259768 - (num(({ Value t259767 = get(o_109094, NM(85), SITE(168469)); add(t259767, get(b_109089, NM(85), SITE(168470))); })) / 2.0)); });
if (((((g_109095 < (-1.0)) || (g_109095 > 150.0)) || ({ Value t259769 = get(o_109094, NM(296), SITE(168471)); less(t259769, Value(u_109092), 3); })) || ({ double t259772 = std::fabs(({ Value t259770 = get(o_109094, NM(8), SITE(168472)); (num(t259770) - num(get(b_109089, NM(8), SITE(168473)))); })); (t259772 > ((num(({ Value t259771 = get(o_109094, NM(4), SITE(168474)); add(t259771, get(b_109089, NM(4), SITE(168475))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_109092 = ({ double t259774 = u_109092; Jmin(t259774, num(({ Value t259773 = get(o_109094, NM(296), SITE(168476)); add(t259773, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_109095 - 3.0) - (0.15 * num(get(b_109089, NM(296), SITE(168477)))))))))); }))); }));
}
} }
return Value(u_109092);
}
// choices 158831
Value w18532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109342 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
return (truthy(n3_109342) ? ({ Arr* t260367 = array(2); t260367->push(listed({TX(14308), TX(14309)})); spread(t260367, (truthy(get(n3_109342, NM(3968), SITE(169081))) ? listed({listed({TX(14310), TX(14311)})}) : Value(array()))); Value{t260367}; }) : Value(array()));
}
// function 159277
Value w18581(const Call& c) { (void)c;     Value p2_109509 = c[0]; 
return get(get(p2_109509, NM(186), SITE(169878)), NM(425), SITE(169879));
}
// function 159927
Value w18642(const Call& c) { (void)c;     Value r4_109701 = c[0]; 
return ({ const Value t261899 = r4_109701; invoke(t261899, NM(1337), SITE(170713), nullptr, uint32_t(0)); });
}
// function 160377
Value w18829(const Call& c) { Globals& G = *now_; (void)c;     Value e_109970 = c[0]; 
return Value((({ Value t263466 = ({ const Value t263462[] = {e_109970, TX(572), TX(512), TX(513), TX(11730)}; call(G.at16_5367, undefined, t263462, uint32_t(5)); }); (num(t263466) * num(({ Value t263465 = ({ Value t263463 = get(e_109970, NM(502), SITE(171663)); add(t263463, get(e_109970, NM(426), SITE(171664))); }); add(t263465, Value(({ double t263464 = (0.3 * num(get(e_109970, NM(549), SITE(171665)))); (t263464 * ((less(get(e_109970, NM(633), SITE(171666)), Value(5.0), 1) && less(get(e_109970, NM(633), SITE(171667)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// wet4 160405
Value w18854(const Call& c) { (void)c;     Value e_109995 = c[0]; 
return Value((truthy(get(e_109995, NM(1449), SITE(171747))) ? 1.0 : 0.0));
}
// function 160447
Value w18888(const Call& c) { (void)c;     Value e_110032 = c[0]; 
return Value(1.0);
}
// function 160557
Value w18948(const Call& c) { (void)c;     Value e_110097 = c[0]; 
return Value((({ double t264139 = ({ double t264138 = ({ Value t264135 = ({ Value t264132 = get(e_110097, NM(549), SITE(172001)); add(t264132, Value((0.6 * num(get(e_110097, NM(426), SITE(172002)))))); }); (num(t264135) * num(({ const Value t264133 = e_110097; ({ const Value t264134[] = {TX(1969), TX(14451), TX(26)}; invoke(t264133, NM(81), SITE(172003), t264134, uint32_t(3)); }); }))); }); (t264138 * num(({ const Value t264136 = e_110097; ({ const Value t264137[] = {Value(75.0), Value(280.0)}; invoke(t264136, NM(652), SITE(172004), t264137, uint32_t(2)); }); }))); }); (t264139 * double(less(get(e_110097, NM(608), SITE(172005)), Value(8.0), 1))); }) * 1.4));
}
// function 160588
Value w18976(const Call& c) { (void)c;     Value e_110125 = c[0]; 
return Value((({ double t264309 = ({ Value t264308 = ({ Value t264305 = get(e_110125, NM(549), SITE(172101)); add(t264305, Value((0.6 * num(get(e_110125, NM(426), SITE(172102)))))); }); (num(t264308) * num(({ const Value t264306 = e_110125; ({ const Value t264307[] = {TX(34), TX(600), TX(3654), TX(486)}; invoke(t264306, NM(81), SITE(172103), t264307, uint32_t(4)); }); }))); }); (t264309 * double(less(get(e_110125, NM(608), SITE(172104)), Value(18.0), 1))); }) * 1.4));
}
// function 160639
Value w19029(const Call& c) { Globals& G = *now_; (void)c;     Value e_110178 = c[0]; 
return Value(({ double t264692 = ({ Value t264689 = ({ Value t264687 = get(e_110178, NM(549), SITE(172312)); add(t264687, Value((0.6 * num(get(e_110178, NM(426), SITE(172313)))))); }); (num(t264689) * num(({ const Value t264688[] = {get(e_110178, NM(608), SITE(172314)), Value(11.0), Value(17.0)}; call(G.up4_5387, undefined, t264688, uint32_t(3)); }))); }); (t264692 * num(({ const Value t264690 = e_110178; ({ const Value t264691[] = {TX(24), TX(2103), TX(179), TX(600), TX(486), TX(13078)}; invoke(t264690, NM(81), SITE(172315), t264691, uint32_t(6)); }); }))); }));
}
// function 160640
Value w19033(const Call& c) { (void)c;     Value e_110182 = c[0]; 
return Value((({ Value t264714 = ({ Value t264711 = ({ double t264710 = (0.35 * num(get(e_110182, NM(502), SITE(172324)))); add(Value(t264710), get(e_110182, NM(426), SITE(172325))); }); add(t264711, get(e_110182, NM(549), SITE(172326))); }); (num(t264714) * num(({ const Value t264712 = e_110182; ({ const Value t264713[] = {TX(3654), TX(600), TX(34), TX(634), TX(486)}; invoke(t264712, NM(81), SITE(172327), t264713, uint32_t(5)); }); }))); }) * 0.9));
}
// home 160753
Value w19060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_110236 = c[0]; 
return ({ const Value t264976 = get(self, NM(454), SITE(172518)); ({ const Value t264977[] = {Value(function(w19061, "", 1, {r4_110236, self}, 2))}; invoke(t264976, NM(208), SITE(172519), t264977, uint32_t(1)); }); });
}
// side8 162599
Value f19263(Value n4_111072, Value p_111073, Value c2_111057) { 
if (!truthy(get(c2_111057, NM(4076), SITE(175409)))) {
return n4_111072;
}
Value s2_111074 = ({ const Value t267964 = c2_111057; invoke(t267964, NM(4076), SITE(175410), nullptr, uint32_t(0)); });
(void)({ const Value t267965 = p_111073; set(get(s2_111074, NM(987), SITE(175411)), NM(114), t267965, SITE(175412)); t267965; });
(void)({ const Value t267966 = n4_111072; ({ const Value t267967[] = {s2_111074}; invoke(t267966, NM(4058), SITE(175413), t267967, uint32_t(1)); }); });
return s2_111074;
}
// clock 164145
Value w19443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111812 = c[0]; 
const Value t270178 = listOf(get(self, NM(2306), SITE(177183))); Value a2_111813 = element(t270178, 0.0); Value b_111814 = element(t270178, 1.0); Value r4_111815 = element(t270178, 2.0);
if (less(r4_111815, Value(5.0), 0)) {
return undefined;
}
Value d_111816 = construct(global(NM(745), SITE(177184)), nullptr, uint32_t(0)); Value m3_111817 = ({ Value t270181 = ({ const Value t270179 = d_111816; invoke(t270179, NM(1390), SITE(177185), nullptr, uint32_t(0)); }); add(t270181, Value((num(({ const Value t270180 = d_111816; invoke(t270180, NM(4185), SITE(177186), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_111818 = ({ double t270183 = Jmod(num(({ const Value t270182 = d_111816; invoke(t270182, NM(1389), SITE(177187), nullptr, uint32_t(0)); })), 12.0); (t270183 + (num(m3_111817) / 60.0)); });
(void)({ const Value t270184 = x_111812; invoke(t270184, NM(119), SITE(177188), nullptr, uint32_t(0)); });
(void)({ const Value t270185 = x_111812; ({ const Value t270186[] = {a2_111813, b_111814, r4_111815, Value(0.0), Value(G.TAU66_5443)}; invoke(t270185, NM(275), SITE(177189), t270186, uint32_t(5)); }); });
(void)({ const Value t270187 = TX(6229); set(x_111812, NM(27), t270187, SITE(177190)); t270187; });
(void)({ const Value t270188 = x_111812; invoke(t270188, NM(204), SITE(177191), nullptr, uint32_t(0)); });
(void)({ const Value t270189 = G.INK8_5445; set(x_111812, NM(289), t270189, SITE(177192)); t270189; });
(void)({ const double t270190 = 1.5; set(x_111812, NM(290), Value(t270190), SITE(177193)); t270190; });
(void)({ const Value t270191 = x_111812; invoke(t270191, NM(291), SITE(177194), nullptr, uint32_t(0)); });
(void)({ const double t270192 = 0.8; set(x_111812, NM(290), Value(t270192), SITE(177195)); t270192; });
(void)({ const Value t270193 = x_111812; invoke(t270193, NM(119), SITE(177196), nullptr, uint32_t(0)); });
{ double n3_111824 = 0.0;
for (; (n3_111824 < 12.0); (n3_111824 = (n3_111824 + 1.0))) {
{
double u_111825 = (({ double t270195 = n3_111824; (t270195 * G.TAU66_5443); }) / 12.0);
(void)({ const Value t270196 = x_111812; ({ const Value t270197[] = {add(a2_111813, Value(((std::cos(u_111825) * num(r4_111815)) * 0.78))), add(b_111814, Value(((std::sin(u_111825) * num(r4_111815)) * 0.78)))}; invoke(t270196, NM(326), SITE(177197), t270197, uint32_t(2)); }); });
(void)({ const Value t270198 = x_111812; ({ const Value t270199[] = {add(a2_111813, Value(((std::cos(u_111825) * num(r4_111815)) * 0.9))), add(b_111814, Value(((std::sin(u_111825) * num(r4_111815)) * 0.9)))}; invoke(t270198, NM(276), SITE(177198), t270199, uint32_t(2)); }); });
}
} }
(void)({ const Value t270200 = x_111812; invoke(t270200, NM(291), SITE(177199), nullptr, uint32_t(0)); });
(void)f19444((h4_111818 / 12.0), 0.48, 1.5, undefined, x_111812, a2_111813, b_111814, r4_111815);
(void)f19444((num(m3_111817) / 60.0), 0.72, 1.1, undefined, x_111812, a2_111813, b_111814, r4_111815);
(void)({ double t270202 = (num(({ const Value t270201 = d_111816; invoke(t270201, NM(4185), SITE(177200), nullptr, uint32_t(0)); })) / 60.0); f19444(t270202, 0.76, 0.6, G.RED21_5450, x_111812, a2_111813, b_111814, r4_111815); });
return undefined;
}
// id 164379
Value w19459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270554 = ({ const Value t270553 = get(self, NM(4191), SITE(177524)); truthy(t270553) ? t270553 : ({ Value t270552 = G.LANDS3_4407; element(t270552, ({ const Value t270551 = get(get(self, NM(3870), SITE(177525)), NM(80), SITE(177526)); !t270551.none() ? t270551 : ({ Value t270548; t270548 = ({ const Value t270550 = ({ const Value t270549 = get(get(self, NM(3870), SITE(177527)), NM(515), SITE(177528)); if (t270549.none()) goto L270547; get(t270549, NM(104), SITE(177529)); }); if (t270550.none()) goto L270547; get(t270550, NM(80), SITE(177530)); }); L270547: t270548; }); })); }); }); truthy(t270554) ? t270554 : TX(3336); });
}
// open 164429
Value w19472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111915 = c[0]; 
Value s2_111916 = get(self, NM(103), SITE(177589)); Value H7_111917 = ({ const Value t270625 = w_111915; ({ const Value t270626[] = {s2_111916}; invoke(t270625, NM(42), SITE(177590), t270626, uint32_t(1)); }); }); Value a2_111918 = ({ const Value t270627 = w_111915; ({ const Value t270628[] = {s2_111916}; invoke(t270627, NM(669), SITE(177591), t270628, uint32_t(1)); }); }); Value height_111919 = Value(function(w19473, "height", 1, {s2_111916, H7_111917, w_111915}, 2));
return ({ const Value t270629 = global(NM(50), SITE(177592)); ({ const Value t270630[] = {({ const Value t270631 = global(NM(50), SITE(177593)); ({ const Value t270632[] = {({ const Value t270633 = get(w_111915, NM(1197), SITE(177594)); truthy(t270633) ? t270633 : w_111915; })}; invoke(t270631, NM(1616), SITE(177595), t270632, uint32_t(1)); }); }), made(SHAPE(2684), {a2_111918, H7_111917, height_111919, Value(function(w19474, "heading", 0, {a2_111918}, 2)), Value(function(w19475, "lanes", 0, {}, 2)), Value(function(w19476, "blind", 0, {}, 2)), Value(function(w19477, "wires", 0, {}, 2)), null, null, Value(function(w19478, "list", 3, {w_111915}, 2)), Value(function(w19479, "at", 2, {w_111915, height_111919, a2_111918, s2_111916, H7_111917, self}, 2))})}; invoke(t270629, NM(55), SITE(177596), t270630, uint32_t(2)); }); });
}
// height 164430
Value f19473(Value X_111920, Value s2_111916, Value H7_111917, Value w_111915) { Globals& G = *now_; 
Value u_111921 = ({ const Value t270634[] = {Value((less(X_111920, s2_111916, 0) ? ((num(s2_111916) - 500.0) - num(X_111920)) : ((num(X_111920) - num(s2_111916)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t270634, uint32_t(3)); });
return (less(u_111921, Value(0.0), 2) ? H7_111917 : ({ const Value t270635[] = {H7_111917, ({ const Value t270636 = w_111915; ({ const Value t270637[] = {X_111920}; invoke(t270636, NM(42), SITE(177597), t270637, uint32_t(1)); }); }), u_111921}; call(G.mix3_265, undefined, t270635, uint32_t(3)); }));
}
Value w19473(const Call& c) { (void)c; const Value s2_111916 = c.fn->held_()[0]; const Value H7_111917 = c.fn->held_()[1]; const Value w_111915 = c.fn->held_()[2]; return Value(f19473(c[0], s2_111916, H7_111917, w_111915)); }
// function 165670
Value w19612(const Call& c) { (void)c;   const Value q2_112675 = c.fn->held_()[0];  Value x_112677 = c[0]; Value v_112678 = c[1]; 
Value b_112679 = ({ const Value t272164 = get(q2_112675, NM(100), SITE(178922)); ({ const Value t272165[] = {Value(function(w19613, "", 1, {q2_112675, x_112677}, 2))}; invoke(t272164, NM(208), SITE(178923), t272165, uint32_t(1)); }); });
if (truthy(b_112679)) {
{
if ((less(get(b_112679, NM(296), SITE(178924)), Value(3.0), 0) && less(add(get(b_112679, NM(296), SITE(178925)), v_112678), Value(3.0), 3))) {
({ const Value t272166 = q2_112675; const Value t272168 = get(t272166, NM(203), SITE(178926)); const double t272169 = (num(t272168) + 1.0); set(t272166, NM(203), Value(t272169), SITE(178927)); t272169; });
}
(void)({ const Value t272170 = b_112679; const Value t272172 = get(t272170, NM(296), SITE(178928)); const Value t272173 = add(t272172, v_112678); set(t272170, NM(296), t272173, SITE(178929)); t272173; });
}
}
return undefined;
}
// constructor 166162
Value w19649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272782 = false; set(self, NM(220), Value(t272782), SITE(179576)); t272782; });
(void)({ const double t272783 = 0.0; set(self, NM(129), Value(t272783), SITE(179577)); t272783; });
(void)({ const Value t272784 = null; set(self, NM(1313), t272784, SITE(179578)); t272784; });
(void)({ const double t272785 = 0.0; set(self, NM(2680), Value(t272785), SITE(179579)); t272785; });
(void)({ const double t272786 = 0.0; set(self, NM(859), Value(t272786), SITE(179580)); t272786; });
(void)({ const double t272787 = 0.0; set(self, NM(174), Value(t272787), SITE(179581)); t272787; });
return self;
}
// knock 167212
Value w19727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_113306 = c[0]; Value side8_113307 = c[1]; 
Value k_113308 = ({ const Value t274060[] = {hard_113306}; call(G.clamp34_5549, undefined, t274060, uint32_t(1)); }); Value t_113309 = get(self, NM(3870), SITE(180801));
(void)({ const Value t274061 = get(t_113309, NM(3876), SITE(180802)); ({ const Value t274062[] = {TX(3010), made(SHAPE(1211), {Value(117.0), Value(({ double t274063 = (num(side8_113307) * (truthy(get(t_113309, NM(2641), SITE(180803))) ? (-1.0) : 1.0)); (t274063 * (3.0 + (8.0 * num(k_113308)))); }))})}; invoke(t274061, NM(2539), SITE(180804), t274062, uint32_t(2)); }); });
(void)({ const Value t274064 = get(t_113309, NM(1460), SITE(180805)); ({ const Value t274065[] = {Value((1.0 + (2.0 * num(k_113308))))}; invoke(t274064, NM(860), SITE(180806), t274065, uint32_t(1)); }); });
if (truthy(get(t_113309, NM(2201), SITE(180807)))) {
(void)({ const double t274066 = Jmax(0.3, num(k_113308)); set(get(t_113309, NM(2201), SITE(180808)), NM(1852), Value(t274066), SITE(180809)); t274066; });
}
return undefined;
}
// function 167688
Value w19760(const Call& c) { (void)c;     Value n3_113504 = c[0]; 
return (equal(n3_113504, TX(12036)) ? TX(14682) : n3_113504);
}
// depart 167857
Value w19778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_113549 = get(self, NM(690), SITE(181887));
if (!truthy(H7_113549)) {
return undefined;
}
(void)({ const Value t275145 = ({ const Value t275144 = null; set(self, NM(1128), t275144, SITE(181888)); t275144; }); set(self, NM(690), t275145, SITE(181889)); t275145; });
(void)({ const Value t275146 = global(NM(50), SITE(181890)); ({ const Value t275147[] = {self, H7_113549, made(SHAPE(2745), {null, null})}; invoke(t275146, NM(55), SITE(181891), t275147, uint32_t(3)); }); });
(void)({ const Value t275148 = self; invoke(t275148, NM(137), SITE(181892), nullptr, uint32_t(0)); });
return undefined;
}
// low 168536
Value w19843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113767 = c[0]; Value w_113768 = c[1]; Value y_113769 = c[2]; Value H7_113770 = c[3]; 
Value B14_113771 = get(get(global(NM(5), SITE(183212)), NM(6), SITE(183213)), NM(18), SITE(183214)); Value on14_113772 = ({ const Value t276218 = ({ const Value t276217 = get(f3_113767, NM(62), SITE(183215)); !truthy(t276217) ? t276217 : Value(equal(get(get(self, NM(76), SITE(183216)), NM(656), SITE(183217)), Value(1.0))); }); !truthy(t276218) ? t276218 : Value(less(get(G.HUD_71, NM(474), SITE(183218)), Value(2.0), 0)); }); double end2_113773 = (truthy(get(f3_113767, NM(137), SITE(183221))) ? (num(get(f3_113767, NM(58), SITE(183219))) - 12.0) : (num(get(f3_113767, NM(117), SITE(183220))) - 22.0)); Value cab3_113774 = ({ const Value t276219 = B14_113771; ({ const Value t276220[] = {TX(5117)}; invoke(t276219, NM(2097), SITE(183222), t276220, uint32_t(1)); }); }); double h4_113775 = (truthy(get(self, NM(1850), SITE(183223))) ? 44.0 : 40.0); double top3_113776 = ((num(y_113769) - (truthy(get(self, NM(2540), SITE(183231))) ? (truthy(({ const Value t276221 = self; ({ const Value t276222[] = {f3_113767}; invoke(t276221, NM(432), SITE(183225), t276222, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183224))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t276223 = self; ({ const Value t276224[] = {f3_113767}; invoke(t276223, NM(432), SITE(183226), t276224, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t276226 = self; ({ const Value t276227[] = {f3_113767}; invoke(t276226, NM(432), SITE(183230), t276227, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183227))) ? 64.0 : 98.0) : (truthy(({ const Value t276225 = get(f3_113767, NM(137), SITE(183229)); !truthy(t276225) ? t276225 : Value(!truthy(cab3_113774)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(474), SITE(183228))) && !truthy(cab3_113774)) ? 31.0 : 15.0)))))) - h4_113775);
if (!truthy(get(f3_113767, NM(62), SITE(183232)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_113777 = ({ const Value t276233 = cab3_113774; !truthy(t276233) ? t276233 : Value(!!truthy(({ Value t276229; t276229 = ({ const Value t276230 = get(self, NM(1603), SITE(183233)); if (t276230.none()) goto L276228; ({ const Value t276231[] = {get(f3_113767, NM(117), SITE(183234)), Value((num(y_113769) - 14.0)), Value((num(({ Value t276232 = get(f3_113767, NM(117), SITE(183235)); add(t276232, Value(G.BIG_65)); })) - 4.0)), add(y_113769, Value(18.0))}; invoke(t276230, NM(176), SITE(183236), t276231, uint32_t(4)); }); }); L276228: t276229; }))); }); double over25_113778 = (num(y_113769) - (truthy(get(self, NM(4269), SITE(183245))) ? Jmax(52.0, (truthy(({ const Value t276234 = self; ({ const Value t276235[] = {f3_113767}; invoke(t276234, NM(432), SITE(183237), t276235, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2540), SITE(183244))) ? (truthy(({ const Value t276236 = self; ({ const Value t276237[] = {f3_113767}; invoke(t276236, NM(432), SITE(183239), t276237, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183238))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t276239 = self; ({ const Value t276240[] = {f3_113767}; invoke(t276239, NM(432), SITE(183243), t276240, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(183240))) ? 62.0 : 96.0) : (truthy(({ const Value t276238 = get(f3_113767, NM(137), SITE(183242)); !truthy(t276238) ? t276238 : Value(!truthy(cab3_113774)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(474), SITE(183241))) && !truthy(cab3_113774)) ? 29.0 : (truthy(own9_113777) ? 54.0 : 18.0))))))));
double e_113779 = (num(w_113768) - num(get(f3_113767, NM(61), SITE(183246)))); Value l_113780 = (truthy(cab3_113774) ? ({ const Value t276244 = ({ Value t276242; t276242 = ({ const Value t276243 = get(f3_113767, NM(4270), SITE(183247)); if (t276243.none()) goto L276241; get(t276243, NM(12), SITE(183248)); }); L276241: t276242; }); !t276244.none() ? t276244 : get(f3_113767, NM(117), SITE(183249)); }) : get(f3_113767, NM(117), SITE(183250)));
const Value t276248 = listOf((truthy(({ const Value t276247 = cab3_113774; !truthy(t276247) ? t276247 : get(self, NM(1603), SITE(183253)); })) ? ({ const Value t276245 = get(self, NM(1603), SITE(183251)); ({ const Value t276246[] = {made(SHAPE(619), {w_113768, H7_113770})}; invoke(t276245, NM(2371), SITE(183252), t276246, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_113781 = element(t276248, 0.0); Value b_113782 = element(t276248, 1.0); double left_113783 = (Jmin((num(a2_113781) - 12.0), end2_113773) - num(l_113780)); double right3_113784 = (e_113779 - ({ Value t276249 = (truthy(get(f3_113767, NM(137), SITE(183255))) ? get(f3_113767, NM(117), SITE(183254)) : Value((num(w_113768) * 0.66))); Jmax(num(t276249), num(add(b_113782, Value(12.0)))); })); bool R6_113785 = ((left_113783 < 76.0) || ((left_113783 < 130.0) && (right3_113784 > (left_113783 * 1.25))));
Value small11_113786 = ({ const Value t276252 = get(f3_113767, NM(137), SITE(183256)); !truthy(t276252) ? t276252 : ({ const Value t276250 = self; ({ const Value t276251[] = {f3_113767}; invoke(t276250, NM(432), SITE(183257), t276251, uint32_t(1)); }); }); }); Value side8_113787 = (truthy(small11_113786) ? Value((num(w_113768) * 0.715)) : (truthy(get(f3_113767, NM(137), SITE(183259))) ? get(f3_113767, NM(117), SITE(183258)) : Value((num(w_113768) * 0.66)))); Value from4_113788 = side8_113787; Value x_113789 = (truthy(cab3_113774) ? (R6_113785 ? Value(Jmax(num(side8_113787), num(add(b_113782, Value(12.0))))) : l_113780) : from4_113788); double W9_113790 = ((truthy(({ const Value t276253 = cab3_113774; !truthy(t276253) ? t276253 : Value(!R6_113785); })) ? Jmin((num(a2_113781) - 12.0), end2_113773) : e_113779) - num(x_113789));
(void)({ const Value t276269 = (less(get(G.HUD_71, NM(474), SITE(183270)), Value(2.0), 1) ? (truthy(get(f3_113767, NM(137), SITE(183264))) ? ({ const Value t276254 = self; ({ const Value t276255[] = {get(f3_113767, NM(117), SITE(183260)), Value(e_113779), Value((num(H7_113770) - 12.0)), get(f3_113767, NM(58), SITE(183261))}; invoke(t276254, NM(49), SITE(183262), t276255, uint32_t(4)); }); }) : made(SHAPE(2516), {Value((num(w_113768) * 0.25)), Value((num(w_113768) * 0.5)), Value((num(H7_113770) - num(get(f3_113767, NM(1182), SITE(183263)))))})) : ({ const Value t276256 = self; ({ const Value t276257[] = {(truthy(small11_113786) ? side8_113787 : (truthy(({ const Value t276260 = ({ const Value t276258 = self; ({ const Value t276259[] = {f3_113767}; invoke(t276258, NM(432), SITE(183266), t276259, uint32_t(1)); }); }); !truthy(t276260) ? t276260 : Value(less(w_113768, Value(900.0), 0)); })) ? Value((num(w_113768) * (less(w_113768, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_113767, NM(117), SITE(183265)))), Value((truthy(({ const bool t276264 = (less(w_113768, Value(700.0), 0) && !truthy(small11_113786)); !t276264 ? Value(t276264) : ({ const Value t276263 = cab3_113774; truthy(t276263) ? t276263 : ({ const Value t276261 = self; ({ const Value t276262[] = {f3_113767}; invoke(t276261, NM(432), SITE(183267), t276262, uint32_t(1)); }); }); }); })) ? (e_113779 - 42.0) : e_113779)), Value((truthy(({ const bool t276268 = (less(w_113768, Value(700.0), 0) && !truthy(small11_113786)); !t276268 ? Value(t276268) : ({ const Value t276266 = self; ({ const Value t276267[] = {f3_113767}; invoke(t276266, NM(432), SITE(183268), t276267, uint32_t(1)); }); }); })) ? Jmin((top3_113776 - 2.0), (num(y_113769) - 144.0)) : (truthy(({ const Value t276265 = on14_113772; !truthy(t276265) ? t276265 : Value((!truthy(cab3_113774) || R6_113785)); })) ? (top3_113776 - 2.0) : over25_113778)))}; invoke(t276256, NM(2972), SITE(183269), t276257, uint32_t(3)); }); })); set(self, NM(1059), t276269, SITE(183271)); t276269; });
if (truthy(({ const Value t276276 = ({ const Value t276274 = ({ const bool t276271 = less(get(G.HUD_71, NM(474), SITE(183272)), Value(3.0), 0); !t276271 ? Value(t276271) : ({ const Value t276270 = on14_113772; truthy(t276270) ? t276270 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t276274) ? t276274 : ({ const Value t276272 = self; ({ const Value t276273[] = {f3_113767}; invoke(t276272, NM(432), SITE(183273), t276273, uint32_t(1)); }); }); }); !truthy(t276276) ? t276276 : ({ const Value t276275 = get(self, NM(1603), SITE(183274)); truthy(t276275) ? t276275 : get(self, NM(2540), SITE(183275)); }); }))) {
{
double r4_113791 = ((e_113779 - (truthy(get(self, NM(2540), SITE(183277))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t276277 = (num(w_113768) * 0.35); (t276277 - num(get(f3_113767, NM(61), SITE(183276)))); }) : 134.0))) - 14.0); double W22_113792 = (r4_113791 - num(get(f3_113767, NM(117), SITE(183278)))); double y2_113793 = (((num(H7_113770) - num(get(f3_113767, NM(1182), SITE(183279)))) - h4_113775) + 3.0);
if ((W22_113792 >= 150.0)) {
{
double x2_113794 = (truthy(({ const Value t276279 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t276279) ? t276279 : Value(!truthy(get(f3_113767, NM(4270), SITE(183284)))); })) ? (num(get(f3_113767, NM(117), SITE(183280))) - 26.0) : ({ double t276278 = (num(get(f3_113767, NM(117), SITE(183281))) - 26.0); Jmax(t276278, num(add(get(get(f3_113767, NM(4270), SITE(183282)), NM(526), SITE(183283)), Value(3.0)))); })); double e2_113795 = (truthy(({ const Value t276280 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t276280) ? t276280 : Value(!truthy(get(self, NM(2540), SITE(183285)))); })) ? e_113779 : (r4_113791 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t276281 = made(SHAPE(2515), {Value(x2_113794), Value((e2_113795 - x2_113794)), Value((truthy(on14_113772) ? (y2_113793 - 2.0) : ((num(H7_113770) - num(get(f3_113767, NM(1182), SITE(183286)))) - 2.0))), Value((e2_113795 - x2_113794))}); set(self, NM(1059), t276281, SITE(183287)); t276281; });
(void)({ Value t276282 = get(self, NM(1059), SITE(183288)); f2(t276282, get(get(self, NM(103), SITE(183289)), NM(547), SITE(183290))); });
return (truthy(on14_113772) ? made(SHAPE(2235), {get(f3_113767, NM(117), SITE(183291)), Value(y2_113793), Value(W22_113792), Value(h4_113775)}) : null);
}
}
}
}
(void)({ Value t276283 = get(self, NM(1059), SITE(183292)); f2(t276283, get(get(self, NM(103), SITE(183293)), NM(547), SITE(183294))); });
return (truthy(on14_113772) ? made(SHAPE(2235), {x_113789, Value((truthy(({ const Value t276287 = cab3_113774; !truthy(t276287) ? t276287 : Value(!R6_113785); })) ? (truthy(({ const Value t276286 = get(G.HUD_71, NM(474), SITE(183300)); truthy(t276286) ? t276286 : Value(!truthy(get(f3_113767, NM(4270), SITE(183301)))); })) ? ({ double t276284 = (((num(H7_113770) - num(get(f3_113767, NM(1182), SITE(183295)))) - h4_113775) + 3.0); (t276284 - (truthy(get(f3_113767, NM(260), SITE(183296))) ? 42.0 : 0.0)); }) : ((({ Value t276285 = get(get(f3_113767, NM(4270), SITE(183297)), NM(2096), SITE(183298)); (num(t276285) - (truthy(get(f3_113767, NM(137), SITE(183299))) ? 80.0 : 114.0)); }) - h4_113775) + 4.0)) : top3_113776)), Value(W9_113790), Value(h4_113775)}) : null);
}
// function 168977
Value w19897(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0];  Value s2_114086 = c[0]; Value q3_114087 = c[1]; 
return add(s2_114086, f19891(q3_114087, x_113866));
}
// take 169388
Value w19931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114209 = c[0]; 
if (!truthy(k_114209)) {
return Value(0.0);
}
if (less(get(self, NM(126), SITE(184792)), k_114209, 0)) {
(void)({ const Value t277604 = self; invoke(t277604, NM(147), SITE(184793), nullptr, uint32_t(0)); });
}
(void)({ const Value t277605 = self; const Value t277607 = get(t277605, NM(126), SITE(184794)); const double t277608 = (num(t277607) - num(k_114209)); set(t277605, NM(126), Value(t277608), SITE(184795)); t277608; });
double v_114210 = ({ double t277610 = ({ Value t277609 = get(self, NM(3259), SITE(184796)); double(i32(num(t277609)) >> (u32(num(get(self, NM(126), SITE(184797)))) & 31)); }); double(i32(t277610) & i32((double(int32_t(u32(1.0) << (u32(num(k_114209)) & 31))) - 1.0))); });
return Value(((v_114210 < double(int32_t(u32(1.0) << (u32((num(k_114209) - 1.0)) & 31)))) ? ((v_114210 - double(int32_t(u32(1.0) << (u32(num(k_114209)) & 31)))) + 1.0) : v_114210));
}
// clamp39 169485
Value w19936(const Call& c) { (void)c;     Value v_114294 = c[0]; Value t277715 = c[1]; if (t277715.undef()) t277715 = Value(0.0); Value a2_114295 = t277715; Value t277716 = c[2]; if (t277716.undef()) t277716 = Value(1.0); Value b_114296 = t277716; 
return (less(v_114294, a2_114295, 0) ? a2_114295 : (less(v_114294, b_114296, 1) ? b_114296 : v_114294));
}
// function 169540
Value w19946(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114311 = c.fn->held_()[0];  Value n3_114323 = c[0]; 
return ({ const Value t277834[] = {n3_114323, ({ Value t277837 = get(o_114311, NM(1120), SITE(184948)); element(t277837, ({ const Value t277835 = G.INDEX_5619; ({ const Value t277836[] = {n3_114323}; invoke(t277835, NM(229), SITE(184949), t277836, uint32_t(1)); }); })); })}; call(G.pic2_5624, undefined, t277834, uint32_t(2)); });
}
// apart 170721
Value w20072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114765 = c[0]; 
Value T6_114766 = get(self, NM(807), SITE(186112)); Value p_114767 = ({ const Value t279141 = get(T6_114766, NM(4), SITE(186113)); ({ const Value t279142[] = {s2_114765, Value(12.0)}; invoke(t279141, NM(81), SITE(186114), t279142, uint32_t(2)); }); }); Value per_114768 = ({ const Value t279143 = T6_114766; ({ const Value t279144[] = {p_114767}; invoke(t279143, NM(2174), SITE(186115), t279144, uint32_t(1)); }); }); double flow2_114769 = ({ double t279150 = (({ Value t279149 = ({ const Value t279146 = ({ Value t279145 = get(get(T6_114766, NM(807), SITE(186116)), NM(643), SITE(186117)); element(t279145, get(p_114767, NM(670), SITE(186118))); }); truthy(t279146) ? t279146 : Value(200.0); }); (num(t279149) * num(({ const Value t279148 = get(({ Value t279147 = get(get(get(T6_114766, NM(4), SITE(186119)), NM(104), SITE(186120)), NM(649), SITE(186121)); element(t279147, get(p_114767, NM(623), SITE(186122))); }), NM(87), SITE(186123)); !t279148.none() ? t279148 : Value(1.0); }))); }) / 3600.0); (t279150 * num(get(self, NM(87), SITE(186124)))); });
return listed({p_114767, ({ const Value t279151[] = {Value((num(per_114768) / Jmax(0.01, flow2_114769))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t279151, uint32_t(3)); })});
}
// lines 172364
Value w20193(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15114)}), listed({TX(3493), TX(15115), TX(15069)}), listed({TX(3493), TX(15116), TX(15069)}), listed({TX(2), TX(15117)})});
}
// then 172724
Value w20308(const Call& c) { (void)c;     Value x_115260 = c[0]; Value k_115261 = c[1]; 
return (equal(k_115261, TX(3239)) ? listed({listed({TX(3160), TX(15572), TX(2581)})}) : (equal(k_115261, TX(3238)) ? listed({listed({TX(2650), TX(15573), TX(138)}), listed({TX(15136), TX(15574), TX(15575)})}) : (equal(k_115261, TX(2595)) ? listed({listed({TX(2650), TX(15576), TX(117)}), listed({TX(15136), TX(15577), TX(15578)})}) : listed({listed({TX(2650), TX(15579), TX(14318)}), listed({TX(2), TX(15580)})}))));
}
// then 172758
Value w20316(const Call& c) { (void)c;     Value x_115270 = c[0]; Value k_115271 = c[1]; 
return (equal(k_115271, TX(265)) ? listed({listed({TX(248), TX(15609)}), listed({TX(2), TX(15610)}), listed({TX(2650), TX(15611), TX(15612)})}) : (equal(k_115271, TX(3143)) ? listed({listed({TX(2), TX(15613)})}) : listed({listed({TX(2), TX(15614)})})));
}
// known3 173867
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115501 = c[0]; Value d_115502 = c[1]; 
(void)({ const Value t280683 = ({ const Value t280682[] = {add(get(s2_115501, NM(91), SITE(188019)), d_115502), Value(0.0), Value(100.0)}; call(G.clamp43_5752, undefined, t280682, uint32_t(3)); }); set(s2_115501, NM(91), t280683, SITE(188020)); t280683; });
return undefined;
}
// bodyBill 173926
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value i_115535 = c[0]; Value points_115536 = c[1]; 
return Value(Jmax(120.0, (((num(points_115536) * ({ Value t280729 = get(element(G.CARS6_5767, i_115535), NM(2261), SITE(188058)); (num(t280729) - num(get(element(G.CARS6_5767, i_115535), NM(2262), SITE(188059)))); })) / 55.0) * 1.9)));
}
// shiftPay 173980
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115590 = c[0]; 
return Value(({ double t280837 = G.SHIFT_5815; (t280837 + (5.0 * Jround((num(get(s2_115590, NM(91), SITE(188140))) * 0.3)))); }));
}
// text 174536
Value w20666(const Call& c) { (void)c;      
return TX(16008);
}
// set 175015
Value w20751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115949 = c[0]; Value id_115950 = c[1]; Value k_115951 = c[2]; Value v_115952 = c[3]; 
Value e_115953 = get(s2_115949, NM(2255), SITE(188852)); Value c2_115954 = (truthy(e_115953) ? ({ const Value t281815[] = {s2_115949}; call(G.carOf2_5967, undefined, t281815, uint32_t(1)); }) : ({ const Value t281816[] = {s2_115949, id_115950}; call(G.own8_5871, undefined, t281816, uint32_t(2)); }));
(void)({ const Value t281817[] = {({ const Value t281823 = ({ const Value t281819 = ({ const Value t281818 = c2_115954; !truthy(t281818) ? t281818 : Value((!truthy(e_115953) || equal(get(e_115953, NM(1913), SITE(188853)), TX(3638)))); }); !truthy(t281819) ? t281819 : Value(!truthy(get(c2_115954, NM(2182), SITE(188854)))); }); !truthy(t281823) ? t281823 : Value(!truthy(({ Value t281821; t281821 = ({ const Value t281822 = e_115953; if (t281822.none()) goto L281820; get(t281822, NM(233), SITE(188855)); }); L281820: t281821; }))); }), TX(16109)}; call(G.need2_5943, undefined, t281817, uint32_t(2)); });
Value l_115955 = element(({ const Value t281824[] = {c2_115954}; call(G.tuneLimits_5982, undefined, t281824, uint32_t(1)); }), k_115951);
(void)({ const Value t281825[] = {({ const Value t281828 = l_115955; !truthy(t281828) ? t281828 : ({ const Value t281826 = listed({TX(4821), TX(5228)}); ({ const Value t281827[] = {k_115951}; invoke(t281826, NM(443), SITE(188856), t281827, uint32_t(1)); }); }); }), TX(16110)}; call(G.need2_5943, undefined, t281825, uint32_t(2)); });
(void)({ const Value t281832 = ({ Obj* t281829 = object(2); copyInto(t281829, get(c2_115954, NM(76), SITE(188857))); { const Name k_ = nameOf(k_115951); t281829->put(k_, ({ const Value t281830[] = {({ const Value t281831[] = {Value(num(v_115952)), element(l_115955, 0.0), element(l_115955, 1.0)}; call(G.clamp43_5752, undefined, t281831, uint32_t(3)); })}; call(G.r2_5753, undefined, t281830, uint32_t(1)); })); } Value{t281829}; }); set(c2_115954, NM(76), t281832, SITE(188858)); t281832; });
if (truthy(({ Value t281834; t281834 = ({ const Value t281835 = e_115953; if (t281835.none()) goto L281833; get(t281835, NM(2305), SITE(188859)); }); L281833: t281834; }))) {
(void)({ const Value t281839 = ({ const Value t281836[] = {e_115953, ({ const Value t281837[] = {c2_115954, get(e_115953, NM(1458), SITE(188860)), ({ const Value t281838[] = {e_115953}; call(G.groundOf_5857, undefined, t281838, uint32_t(1)); })}; call(G.expected_5864, undefined, t281837, uint32_t(3)); })}; call(G.clampDial_5983, undefined, t281836, uint32_t(2)); }); set(e_115953, NM(2306), t281839, SITE(188861)); t281839; });
}
return undefined;
}
// function 175311
Value w20780(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116020 = c[0]; 
return Value((!truthy(get(c3_116020, NM(2148), SITE(189165))) && ({ Value t282234 = get(c3_116020, NM(143), SITE(189166)); less(t282234, ({ const Value t282233[] = {s2_115986}; call(G.stamp2_5870, undefined, t282233, uint32_t(1)); }), 2); })));
}
// k 175525
bool f20824(Value i_116118) { Globals& G = *now_; 
return ((!truthy(({ const Value t282477 = listed({TX(3356), TX(1617)}); ({ const Value t282478[] = {({ Value t282480; t282480 = ({ const Value t282481 = element(G.CARS6_5767, i_116118); if (t282481.none()) goto L282479; get(t282481, NM(83), SITE(189394)); }); L282479: t282480; })}; invoke(t282477, NM(443), SITE(189395), t282478, uint32_t(1)); }); })) && !equal(({ Value t282483; t282483 = ({ const Value t282484 = element(G.CARS6_5767, i_116118); if (t282484.none()) goto L282482; get(t282484, NM(459), SITE(189396)); }); L282482: t282483; }), TX(2577))) && !equal(({ Value t282486; t282486 = ({ const Value t282487 = element(G.CARS6_5767, i_116118); if (t282487.none()) goto L282485; get(t282487, NM(459), SITE(189397)); }); L282485: t282486; }), TX(3361)));
}
// otherBuilder 175722
Value w20838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116143 = c[0]; Value car3_116144 = c[1]; 
double mine7_116145 = f5779(car3_116144, undefined, undefined); Value near14_116146 = ({ const Value t282541 = ({ Arr* t282540 = array(10); spread(t282540, get(get(G.GROUPS2_5805, NM(2280), SITE(189441)), NM(1516), SITE(189442))); t282540->push(Value(0.0)); t282540->push(Value(1.0)); t282540->push(Value(6.0)); t282540->push(Value(7.0)); t282540->push(Value(9.0)); t282540->push(Value(10.0)); t282540->push(Value(11.0)); t282540->push(Value(21.0)); t282540->push(Value(22.0)); Value{t282540}; }); ({ const Value t282542[] = {Value(function(w20839, "", 1, {Value(mine7_116145)}, 2))}; invoke(t282541, NM(70), SITE(189443), t282542, uint32_t(1)); }); }); Value i_116147 = ({ const Value t282543[] = {s2_116143, (truthy(lengthOf(near14_116146, SITE(189445))) ? near14_116146 : listed({get(car3_116144, NM(532), SITE(189444))}))}; call(G.pick4_5761, undefined, t282543, uint32_t(2)); });
return made(SHAPE(950), {i_116147, ({ const Value t282544[] = {Value(({ double t282546 = (mine7_116145 * num(({ const Value t282545[] = {s2_116143, Value(0.965), Value(1.05)}; call(G.between5_5762, undefined, t282545, uint32_t(3)); }))); (t282546 / num(element(get(element(G.T5_5772, i_116147), NM(2022), SITE(189446)), 2.0))); }))}; call(G.r3_5754, undefined, t282544, uint32_t(1)); })});
}
// function 176759
Value w20973(const Call& c) { (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1];  Value m3_116425 = c[0]; 
return ({ const Value t283767 = listed({TX(3155), TX(3159), TX(3161)}); ({ const Value t283768[] = {Value(function(w20974, "", 1, {s2_116377, c2_116380, m3_116425}, 2))}; invoke(t283767, NM(16), SITE(190693), t283768, uint32_t(1)); }); });
}
// function 176797
Value w20994(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116458 = c.fn->held_()[0];  Value k_116464 = c[0]; 
return made(SHAPE(2903), {TX(2744), k_116464, Value(0.0), ({ const Value t283871[] = {k_116464}; call(G.carName_5773, undefined, t283871, uint32_t(1)); }), glue({({ const Value t283872[] = {({ const Value t283873[] = {s2_116458, k_116464}; call(G.newPrice_5848, undefined, t283873, uint32_t(2)); })}; call(G.money_5756, undefined, t283872, uint32_t(1)); }), TX(3039), (({ Value t283875 = ({ const Value t283874[] = {s2_116458, k_116464}; call(G.newPrice_5848, undefined, t283874, uint32_t(2)); }); less(t283875, get(s2_116458, NM(2121), SITE(190791)), 1); }) ? TX(16630) : glue({lengthOf(element(G.PAINTS_371, k_116464), SITE(190790)), TX(16631)}))}), listed({({ const Value t283876[] = {({ const Value t283877[] = {k_116464}; call(G.carName_5773, undefined, t283877, uint32_t(1)); }), listed({TX(16625), k_116464})}; call(G.go_6014, undefined, t283876, uint32_t(2)); })})});
}
// function 177260
Value w21107(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_116740 = c.fn->held_()[0]; const Value t0_116741 = c.fn->held_()[1]; const Value broke_116737 = c.fn->held_()[2]; const Value S44_116739 = c.fn->held_()[3]; const Value car3_116736 = c.fn->held_()[4];   
Value t_116742 = get(host5_116740, NM(219), SITE(191907));
if (((((num(({ const Value t284748 = global(NM(218), SITE(191908)); invoke(t284748, NM(219), SITE(191909), nullptr, uint32_t(0)); })) - num(t0_116741)) > 900.0) && less(get(t_116742, NM(2543), SITE(191910)), Value(0.0), 1)) || ((num(({ const Value t284749 = global(NM(218), SITE(191911)); invoke(t284749, NM(219), SITE(191912), nullptr, uint32_t(0)); })) - num(t0_116741)) > 9000.0))) {
{
(void)({ const Value t284750 = host5_116740; ({ const Value t284751[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t284750, NM(2539), SITE(191913), t284751, uint32_t(2)); }); });
(void)({ const Value t284752[] = {get(self, NM(221), SITE(191915))}; call(global(NM(2556), SITE(191914)), undefined, t284752, uint32_t(1)); });
if (truthy(broke_116737)) {
(void)({ const Value t284754 = ({ const Value t284753[] = {Value(function(w21108, "", 0, {host5_116740, S44_116739, car3_116736, broke_116737, self}, 2)), Value(200.0)}; call(global(NM(2559), SITE(191916)), undefined, t284753, uint32_t(2)); }); set(self, NM(221), t284754, SITE(191917)); t284754; });
}
}
}
return undefined;
}
// function 177265
Value w21108(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_116740 = c.fn->held_()[0]; const Value S44_116739 = c.fn->held_()[1]; const Value car3_116736 = c.fn->held_()[2]; const Value broke_116737 = c.fn->held_()[3];   
Value t2_116743 = get(host5_116740, NM(219), SITE(191918));
if ((({ Value t284755 = get(S44_116739, NM(2542), SITE(191919)); equal(t284755, get(car3_116736, NM(532), SITE(191920))); }) && (less(get(t2_116743, NM(2001), SITE(191921)), Value(0.0), 2) || less(get(t2_116743, NM(2008), SITE(191922)), Value(0.0), 2)))) {
{
(void)({ const Value t284756[] = {get(self, NM(221), SITE(191924))}; call(global(NM(2556), SITE(191923)), undefined, t284756, uint32_t(1)); });
(void)({ const Value t284757[] = {Value(function(w21109, "", 0, {S44_116739, broke_116737}, 2)), Value(2600.0)}; call(global(NM(223), SITE(191925)), undefined, t284757, uint32_t(2)); });
}
}
return undefined;
}
// function 177468
Value w21122(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116746 = c.fn->held_()[0]; const Value u_116747 = c.fn->held_()[1];  Value q2_116748 = c[0]; Value i_116749 = c[1]; 
return Value(double(i32(num(({ const Value t284778[] = {q2_116748, element(b_116746, i_116749), u_116747}; call(G.mix7_2423, undefined, t284778, uint32_t(3)); }))) | i32(0.0)));
}
// constructor 177941
Value w21174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t284961 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(1254), t284961, SITE(192160)); t284961; });
(void)({ Value t284964 = get(self, NM(1254), SITE(192163)); ({ const bool t284963 = ({ const bool t284962 = true; set(get(self, NM(1254), SITE(192161)), NM(1311), Value(t284962), SITE(192162)); t284962; }); set(t284964, NM(1092), Value(t284963), SITE(192164)); t284963; }); });
return self;
}
// mine4 179487
Value w21378(const Call& c) { (void)c;     Value a2_117378 = c[0]; Value more8_117379 = c[1]; 
return ({ Obj* t286325 = object(3); copyInto(t286325, a2_117378); t286325->put(NM(210), ({ const Value t286326 = get(a2_117378, NM(210), SITE(193260)); ({ const Value t286327[] = {Value(function(w21379, "", 1, {}, 2))}; invoke(t286326, NM(16), SITE(193261), t286327, uint32_t(1)); }); })); t286325->put(NM(81), Value(function(w21380, "at", 1, {a2_117378, more8_117379}, 2))); Value{t286325}; });
}
// function 179599
Value w21399(const Call& c) { (void)c;   const double x_117426 = num(c.fn->held_()[0]);  Value p_117430 = c[0]; 
return ({ const Value t286410 = p_117430; ({ const Value t286411[] = {Value((x_117426 + 0.22)), Value(1.24), Value(function(w21400, "", 1, {}, 2))}; invoke(t286410, NM(638), SITE(193311), t286411, uint32_t(3)); }); });
}
// function 181180
Value w21633(const Call& c) { (void)c;   const Value x_117896 = c.fn->held_()[0];  Value p_117900 = c[0]; 
return ({ const Value t287813 = p_117900; ({ const Value t287814[] = {Value((num(x_117896) - 0.56)), Value(0.0), Value(function(w21634, "", 1, {}, 2))}; invoke(t287813, NM(638), SITE(194361), t287814, uint32_t(3)); }); });
}
// function 181671
Value w21718(const Call& c) { (void)c;     Value p2_118122 = c[0]; 
(void)({ const Value t288497 = p2_118122; ({ const Value t288498[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t288497, NM(470), SITE(194780), t288498, uint32_t(5)); }); });
(void)({ const Value t288499 = p2_118122; ({ const Value t288500[] = {Value(0.0), Value(0.0), Value(0.15), TX(4410), Value(0.0)}; invoke(t288499, NM(171), SITE(194781), t288500, uint32_t(5)); }); });
return undefined;
}
// function 182426
Value w21801(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118344 = c.fn->held_()[0]; const Value col_118347 = c.fn->held_()[1]; const Value to2_118345 = c.fn->held_()[2]; const Value y_118346 = c.fn->held_()[3];  Value p_118348 = c[0]; 
double hx7_118349 = (num(({ Value t288959 = get(m3_118344, NM(7), SITE(195025)); add(t288959, Value(({ Value t288958 = ({ Value t288956 = element(get(get(m3_118344, NM(892), SITE(195026)), NM(329), SITE(195027)), 0.0); add(t288956, Value((std::sin(((num(get(get(m3_118344, NM(892), SITE(195028)), NM(245), SITE(195029))) * 0.6) + 0.04)) * 0.52))); }); (num(t288958) * num(({ const Value t288957 = get(m3_118344, NM(152), SITE(195030)); truthy(t288957) ? t288957 : Value(1.0); }))); }))); })) - 0.02); double hy2_118350 = (num(({ double t288962 = ({ double t288961 = (num(({ const Value t288960 = get(m3_118344, NM(893), SITE(195031)); truthy(t288960) ? t288960 : Value(0.9); })) - 0.02); (t288961 + (std::cos(((num(get(get(m3_118344, NM(892), SITE(195032)), NM(245), SITE(195033))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t288962), element(get(get(m3_118344, NM(892), SITE(195034)), NM(329), SITE(195035)), 1.0)); })) - 0.09); Value X_118351 = get(p_118348, NM(7), SITE(195036));
for (Walk t288963(listed({listed({G.INK4_2425, Value(0.028)}), listed({col_118347, Value(0.016)})})); t288963.next();) { const Value t288964 = listOf(t288963.now()); Value c2_118352 = element(t288964, 0.0); Value w_118353 = element(t288964, 1.0);
{
(void)({ const Value t288965 = c2_118352; set(X_118351, NM(289), t288965, SITE(195037)); t288965; });
(void)({ const Value t288968 = ({ const Value t288966 = p_118348; ({ const Value t288967[] = {w_118353}; invoke(t288966, NM(4), SITE(195038), t288967, uint32_t(1)); }); }); set(X_118351, NM(290), t288968, SITE(195039)); t288968; });
(void)({ const Value t288969 = X_118351; invoke(t288969, NM(119), SITE(195040), nullptr, uint32_t(0)); });
(void)({ const Value t288970 = X_118351; ({ const Value t288971[] = {Value(hx7_118349), Value(hy2_118350)}; invoke(t288970, NM(326), SITE(195041), t288971, uint32_t(2)); }); });
(void)({ const Value t288972 = X_118351; ({ const Value t288973[] = {Value((hx7_118349 - 0.1)), Value(0.25), Value((num(get(m3_118344, NM(7), SITE(195042))) - 0.15)), Value(0.02), Value((num(get(m3_118344, NM(7), SITE(195043))) - 0.7)), Value(0.012)}; invoke(t288972, NM(338), SITE(195044), t288973, uint32_t(6)); }); });
(void)({ const Value t288974 = X_118351; ({ const Value t288975[] = {Value((num(get(m3_118344, NM(7), SITE(195045))) - 1.4)), Value(0.0), add(to2_118345, Value(0.5)), Value(0.02), to2_118345, y_118346}; invoke(t288974, NM(338), SITE(195046), t288975, uint32_t(6)); }); });
(void)({ const Value t288976 = X_118351; invoke(t288976, NM(291), SITE(195047), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 183398
Value w21867(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118513 = c[0]; 
const Value t289251 = c2_118513; needObject(t289251); Value P15_118514 = get(t289251, NM(892), SITE(195255)); Value G23_118515 = get(t289251, NM(678), SITE(195256)); Value r4_118516 = get(get(G23_118515, NM(149), SITE(195257)), NM(61), SITE(195258)); Value a2_118517 = add(get(P15_118514, NM(690), SITE(195259)), Value(0.5)); double v_118518 = 1.5; Value w_118519 = ({ const Value t289252[] = {TX(3159), get(P15_118514, NM(690), SITE(195260))}; construct(G.Way2_6083, t289252, uint32_t(2)); }); double stop2_118520 = ((num(get(P15_118514, NM(526), SITE(195261))) - num(r4_118516)) - 0.05);

double hit3_118522 = 0.0;
while (((hit3_118522 < 6.0) && less(f21868(Value(hit3_118522), a2_118517, v_118518), Value(stop2_118520), 0))) {
(void)(hit3_118522 = (hit3_118522 + 0.01));
}
(void)({ const Value t289263 = ({ const Value t289261 = ({ const Value t289259 = ({ const Value t289257 = ({ const Value t289255 = ({ const Value t289253 = w_118519; ({ const Value t289254[] = {Value(1.0)}; invoke(t289253, NM(169), SITE(195262), t289254, uint32_t(1)); }); }); ({ const Value t289256[] = {TX(1386), Value(0.9)}; invoke(t289255, NM(1140), SITE(195263), t289256, uint32_t(2)); }); }); ({ const Value t289258[] = {Value(Jmin((stop2_118520 - 0.5), (num(get(P15_118514, NM(526), SITE(195264))) - 0.9))), Value(1.9), made(SHAPE(282), {Value(1.0)})}; invoke(t289257, NM(1136), SITE(195265), t289258, uint32_t(3)); }); }); ({ const Value t289260[] = {TX(117), Value(1.0)}; invoke(t289259, NM(1140), SITE(195266), t289260, uint32_t(2)); }); }); ({ const Value t289262[] = {get(P15_118514, NM(690), SITE(195267)), Value(1.0)}; invoke(t289261, NM(1136), SITE(195268), t289262, uint32_t(2)); }); }); invoke(t289263, NM(101), SITE(195269), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118519, NM(174), SITE(195270)), listed({listed({Value(0.5), TX(3159), TX(17263)})}), listed({listed({Value(0.0), TX(4683), Value(0.0), Value(0.4), Value(hit3_118522)}), listed({Value(hit3_118522), TX(4723), Value(0.0), Value(1.0)})}), Value(function(w21869, "at", 1, {Value(stop2_118520), P15_118514, w_118519, r4_118516, G23_118515, a2_118517, c2_118513, Value(v_118518)}, 0))});
}
// db4 183990
Value w21991(const Call& c) { (void)c;     Value v_118842 = c[0]; 
return Value(Jpow(10.0, (num(v_118842) / 20.0)));
}
// function 184802
Value w22105(const Call& c) { (void)c;   const Value P15_119132 = c.fn->held_()[0];  Value p2_119174 = c[0]; 
return f6090(p2_119174, P15_119132, Value(true));
}
// trophy 185544
Value w22249(const Call& c) { Globals& G = *now_; (void)c;     Value p_119555 = c[0]; Value h4_119556 = c[1]; Value t292404 = c[2]; if (t292404.undef()) t292404 = Value(object()); Value o_119557 = t292404; 
(void)({ const Value t292405 = p_119555; ({ const Value t292406[] = {Value(((-0.2) * num(h4_119556))), Value(0.0), Value((0.4 * num(h4_119556))), Value((0.16 * num(h4_119556))), TX(4568), G.INK16_6411, Value(0.006)}; invoke(t292405, NM(61), SITE(198221), t292406, uint32_t(7)); }); });
(void)({ const Value t292407 = p_119555; ({ const Value t292408[] = {Value(((-0.13) * num(h4_119556))), Value((0.05 * num(h4_119556))), Value((0.26 * num(h4_119556))), Value((0.07 * num(h4_119556))), TX(4162), Value(0.0)}; invoke(t292407, NM(61), SITE(198222), t292408, uint32_t(6)); }); });
(void)({ const Value t292409 = p_119555; ({ const Value t292410[] = {Value(((-0.045) * num(h4_119556))), Value((0.16 * num(h4_119556))), Value((0.09 * num(h4_119556))), Value((0.16 * num(h4_119556))), TX(17049), G.INK16_6411, Value(0.005)}; invoke(t292409, NM(61), SITE(198223), t292410, uint32_t(7)); }); });
for (Walk t292411(listed({Value((-1.0)), Value(1.0)})); t292411.next();) { Value d_119558 = t292411.now();
(void)({ const Value t292412 = p_119555; ({ const Value t292413[] = {Value(((num(d_119558) * 0.25) * num(h4_119556))), Value((0.62 * num(h4_119556))), Value((0.11 * num(h4_119556))), Value(0.0), G.TAU82_6407, TX(4162), Value((0.035 * num(h4_119556)))}; invoke(t292412, NM(275), SITE(198224), t292413, uint32_t(7)); }); });
}
(void)({ const Value t292414 = p_119555; ({ const Value t292415[] = {glue({TX(89), Value(((-0.27) * num(h4_119556))), TX(67), Value((0.86 * num(h4_119556))), TX(393), Value(((-0.26) * num(h4_119556))), TX(67), Value((0.34 * num(h4_119556))), TX(17127), Value((0.31 * num(h4_119556))), TX(393), Value((0.26 * num(h4_119556))), TX(67), Value((0.34 * num(h4_119556))), TX(67), Value((0.27 * num(h4_119556))), TX(67), Value((0.86 * num(h4_119556))), TX(4008)}), ({ const Value t292416 = p_119555; ({ const Value t292417[] = {Value(((-0.27) * num(h4_119556))), Value(0.0), Value((0.27 * num(h4_119556))), Value(0.0), listed({Value(0.0), TX(17047)}), listed({Value(0.35), TX(17396)}), listed({Value(0.6), TX(17395)}), listed({Value(1.0), TX(17047)})}; invoke(t292416, NM(127), SITE(198225), t292417, uint32_t(8)); }); })}; invoke(t292414, NM(473), SITE(198226), t292415, uint32_t(2)); }); });
(void)({ const Value t292418 = p_119555; ({ const Value t292419[] = {({ const Value t292420 = get(o_119557, NM(39), SITE(198227)); truthy(t292420) ? t292420 : TX(4905); }), Value(0.0), Value((0.52 * num(h4_119556))), Value((0.17 * num(h4_119556))), TX(17050), TX(11), Value(600.0)}; invoke(t292418, NM(174), SITE(198228), t292419, uint32_t(7)); }); });
if (!truthy(get(o_119557, NM(137), SITE(198229)))) {
(void)({ const Value t292421 = p_119555; ({ const Value t292422[] = {Value(0.0), Value((0.86 * num(h4_119556))), Value(function(w22250, "", 1, {h4_119556}, 2))}; invoke(t292421, NM(638), SITE(198230), t292422, uint32_t(3)); }); });
}
return undefined;
}
// tap 186787
Value w22423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120187 = c[0]; 
if (!truthy(element(get(self, NM(4457), SITE(199248)), id_120187))) {
return undefined;
}
if (!looseEqual(get(self, NM(1435), SITE(199249)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(199250)), id_120187)) {
{
if ((equal(id_120187, TX(3345)) && !truthy(get(self, NM(757), SITE(199251))))) {
{
(void)({ const double t294047 = 0.0; set(self, NM(1435), Value(t294047), SITE(199252)); t294047; });
(void)({ Value t294049; t294049 = ({ const Value t294050 = get(get(self, NM(3876), SITE(199253)), NM(1122), SITE(199254)); if (t294050.none()) goto L294048; invoke(t294050, NM(4435), SITE(199255), nullptr, uint32_t(0)); }); L294048: t294049; });
(void)({ const double t294051 = 99.0; set(self, NM(4045), Value(t294051), SITE(199256)); t294051; });
(void)({ Value t294053; t294053 = ({ const Value t294054 = get(get(self, NM(3876), SITE(199257)), NM(1122), SITE(199258)); if (t294054.none()) goto L294052; ({ const Value t294055[] = {TX(4825), Value((-7.0)), Value(0.8), Value(function(w22424, "", 0, {}, 2)), null, Value(object())}; invoke(t294054, NM(1112), SITE(199259), t294055, uint32_t(6)); }); }); L294052: t294053; });
return undefined;
}
}
(void)({ const Value t294056 = self; ({ const Value t294057[] = {id_120187}; invoke(t294056, NM(2038), SITE(199260), t294057, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t294058 = self; ({ const Value t294059[] = {id_120187}; invoke(t294058, NM(1591), SITE(199261), t294059, uint32_t(1)); }); });
return undefined;
}
// function 187537
Value w22503(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_120585 = num(c.fn->held_()[0]); const double mouth2_120588 = num(c.fn->held_()[1]);  Value p2_120615 = c[0]; 
(void)({ const Value t295246 = p2_120615; ({ const Value t295247[] = {Value(0.002), Value((((h4_120585 / 2.0) - 0.026) + (0.012 * mouth2_120588))), Value(function(w22504, "", 1, {self}, 2)), Value(0.02)}; invoke(t295246, NM(638), SITE(200338), t295247, uint32_t(4)); }); });
return undefined;
}
// busy 187734
Value w22538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(892), SITE(200425))) && ({ Value t295405 = get(self, NM(174), SITE(200426)); less(t295405, get(get(self, NM(892), SITE(200427)), NM(101), SITE(200428)), 0); })));
}
// starter 188763
Value w22671(const Call& c) { (void)c;     Value q2_121321 = c[0]; 
return made(SHAPE(3088), {Value(10.5), Value(8.4), listed({TX(3638), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(588), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(588), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(588), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4683), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1676), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4898), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w22672, "back", 1, {}, 2)), Value(function(w22673, "live", 2, {}, 2))});
}
// live 188956
Value w22707(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121386 = c.fn->held_()[0];  Value p_121390 = c[0]; Value t_121391 = c[1]; 
Value how_121392 = ({ const Value t297122 = ({ Value t297121 = G.PUMP2_6591; element(t297121, get(q2_121386, NM(391), SITE(201452))); }); truthy(t297122) ? t297122 : Value(array()); }); Value like_121393 = made(SHAPE(1201), {({ const Value t297123 = get(q2_121386, NM(1733), SITE(201453)); !t297123.none() ? t297123 : Value(11.0); }), Value(1.0)}); Value L5_121394 = ({ const Value t297124[] = {like_121393}; call(G.long3_6579, undefined, t297124, uint32_t(1)); });
if (equal(element(how_121392, 0.0), TX(5258))) {
{
double X_121397 = (4.75 + (num(L5_121394) / 2.0)); double a2_121398 = (less(element(how_121392, 1.0), Value(0.0), 0) ? 4.35 : (X_121397 + ({ double t297125 = (num(L5_121394) * 0.5); (t297125 * num(element(how_121392, 1.0))); })));
(void)({ const Value t297126[] = {p_121390, get(q2_121386, NM(1077), SITE(201454)), Value((2.0 - (num(({ const Value t297127[] = {get(q2_121386, NM(1077), SITE(201455))}; call(G.long3_6579, undefined, t297127, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6581, undefined, t297126, uint32_t(4)); });
(void)({ const Value t297128 = p_121390; ({ const Value t297129[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t297128, NM(496), SITE(201456), t297129, uint32_t(3)); }); });
(void)({ const Value t297130[] = {p_121390, Value(2.42), TX(3155), made(SHAPE(3104), {t_121391, Value((-1.0)), TX(490), made(SHAPE(3105), {Value((0.1 * num(({ const Value t297131[] = {Value((num(t_121391) * 0.8))}; call(G.sin10_6572, undefined, t297131, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6577, undefined, t297130, uint32_t(4)); });
if (less(element(how_121392, 1.0), Value(0.0), 3)) {
(void)({ const Value t297132 = p_121390; ({ const Value t297133[] = {Value(0.0), Value(0.16), Value(function(w22708, "", 1, {Value(a2_121398), how_121392, t_121391}, 2))}; invoke(t297132, NM(638), SITE(201457), t297133, uint32_t(3)); }); });
}
(void)({ const Value t297134[] = {p_121390, like_121393, Value(X_121397), Value(1.0)}; call(G.auto_6581, undefined, t297134, uint32_t(4)); });
if (less(element(how_121392, 1.0), Value(0.0), 0)) {
(void)({ const Value t297135[] = {p_121390, Value(a2_121398), element(how_121392, 2.0), made(SHAPE(3101), {t_121391, element(how_121392, 3.0), (less(t_121391, Value(3.0), 0) ? TX(509) : ({ const Value t297136 = element(how_121392, 4.0); truthy(t297136) ? t297136 : TX(635); }))})}; call(G.man2_6577, undefined, t297135, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_121395 = equal(get(q2_121386, NM(391), SITE(201458)), TX(1617)); double u_121396 = (slow5_121395 ? (num(t_121391) / 7.4) : ((num(t_121391) - 1.4) / 4.0));
if (((!truthy(element(how_121392, 0.0)) && (u_121396 > 0.0)) && (u_121396 < 1.0))) {
{
Value x_121400 = (slow5_121395 ? ({ const Value t297137[] = {Value(3.0), Value(9.0), Value(u_121396)}; call(G.mix37_6569, undefined, t297137, uint32_t(3)); }) : ({ const Value t297138[] = {Value(5.0), Value(14.0), Value((u_121396 * u_121396))}; call(G.mix37_6569, undefined, t297138, uint32_t(3)); }));
(void)({ const Value t297139 = p_121390; ({ const Value t297140[] = {get(like_121393, NM(532), SITE(201459)), x_121400, Value(0.22), Value(0.94), made(SHAPE(1873), {Value(1.0), Value(1.0), Value((num(x_121400) * 3.0))})}; invoke(t297139, NM(1146), SITE(201460), t297140, uint32_t(5)); }); });
if ((equal(get(q2_121386, NM(391), SITE(201461)), TX(17945)) && (u_121396 > 0.4))) {
(void)({ const Value t297141[] = {p_121390, t_121391, Value((num(x_121400) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6584, undefined, t297141, uint32_t(11)); });
}
}
}
if (truthy(get(q2_121386, NM(3472), SITE(201462)))) {
(void)({ const Value t297142[] = {p_121390, Value(9.3), t_121391, Value((u_121396 > 1.0))}; call(G.boy_6592, undefined, t297142, uint32_t(4)); });
}
if (equal(element(how_121392, 0.0), TX(1092))) {
(void)({ const Value t297143 = p_121390; ({ const Value t297144[] = {Value(0.0), Value(0.1), Value(function(w22709, "", 1, {t_121391}, 2))}; invoke(t297143, NM(638), SITE(201463), t297144, uint32_t(3)); }); });
}
if (equal(element(how_121392, 0.0), TX(17946))) {
(void)({ const Value t297145[] = {p_121390, t_121391, element(how_121392, 1.0), (less(element(how_121392, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t297146[] = {get(q2_121386, NM(1077), SITE(201464))}; call(G.long3_6579, undefined, t297146, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t297147[] = {get(q2_121386, NM(1077), SITE(201465))}; call(G.long3_6579, undefined, t297147, uint32_t(1)); })))))})})), made(SHAPE(124), {(less(t_121391, Value(3.6), 0) ? TX(4670) : TX(635)), Value((less(element(how_121392, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6578, undefined, t297145, uint32_t(5)); });
}
(void)({ const Value t297148[] = {p_121390, get(q2_121386, NM(1077), SITE(201466)), Value(((3.9 + (num(({ const Value t297149[] = {get(q2_121386, NM(1077), SITE(201467))}; call(G.long3_6579, undefined, t297149, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6581, undefined, t297148, uint32_t(4)); });
(void)({ const Value t297150 = p_121390; ({ const Value t297151[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t297150, NM(496), SITE(201468), t297151, uint32_t(3)); }); });
(void)({ const Value t297152[] = {p_121390, Value(3.45), TX(3155), made(SHAPE(3106), {t_121391, TX(490), made(SHAPE(3105), {Value((0.14 * num(({ const Value t297153[] = {Value((num(t_121391) * 0.8))}; call(G.sin10_6572, undefined, t297153, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6577, undefined, t297152, uint32_t(4)); });
return undefined;
}
// oil 189226
Value w22750(const Call& c) { (void)c;     Value q2_121512 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(8.6), listed({TX(3336), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4683), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1442), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4825), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4705), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22751, "live", 2, {q2_121512}, 2))});
}
// cousin 189526
Value w22803(const Call& c) { (void)c;     Value q2_121645 = c[0]; 
return made(SHAPE(3099), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4709), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4825), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4825), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4714), Value((-5.0)), Value(0.5)})}), Value(function(w22804, "back", 3, {}, 2)), Value(function(w22807, "live", 2, {}, 2))});
}
// back 190396
Value w22916(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_122046 = c.fn->held_()[0];  Value p_122047 = c[0]; Value w_122048 = c[1]; Value h4_122049 = c[2]; 
return ({ const Value t298767[] = {p_122047, w_122048, h4_122049, wet7_122046}; call(G.shed3_6653, undefined, t298767, uint32_t(4)); });
}
// back 190972
Value w23017(const Call& c) { Globals& G = *now_; (void)c;     Value p_122283 = c[0]; Value w_122284 = c[1]; Value h4_122285 = c[2]; 
(void)({ const Value t299577[] = {p_122283, w_122284, h4_122285, ({ Obj* t299578 = object(4); copyInto(t299578, G.NIGHTFIELD_6664); t299578->put(NM(2526), Value(4.4)); t299578->put(NM(2527), Value(0.5)); t299578->put(NM(507), listed({Value(10.0), Value(0.0)})); Value{t299578}; })}; call(G.strip3_6659, undefined, t299577, uint32_t(4)); });
(void)({ const Value t299579[] = {p_122283, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6640, undefined, t299579, uint32_t(4)); });
return undefined;
}
// function 191332
Value w23076(const Call& c) { (void)c;   const Value q3_122430 = c.fn->held_()[0];  Value b_122434 = c[0]; 
return ({ const Value t300076 = q3_122430; ({ const Value t300077[] = {b_122434}; invoke(t300076, NM(84), SITE(202786), t300077, uint32_t(1)); }); });
}
// FAR15 191444
Value w23087(const Call& c) { Globals& G = *now_; (void)c;     Value p_122461 = c[0]; Value w_122462 = c[1]; Value h4_122463 = c[2]; Value t300111 = c[3]; if (t300111.undef()) t300111 = Value(object()); Value o_122464 = t300111; 
double y_122465 = (num(h4_122463) * num(({ const Value t300112 = get(o_122464, NM(8), SITE(202806)); !t300112.none() ? t300112 : Value(0.4); }))); Value k_122466 = ({ const Value t300113 = get(o_122464, NM(152), SITE(202807)); truthy(t300113) ? t300113 : Value(0.36); });
(void)({ Arr* t300114 = array(4); t300114->push(p_122461); t300114->push(w_122462); t300114->push(h4_122463); spread(t300114, ({ const Value t300115 = get(o_122464, NM(544), SITE(202808)); truthy(t300115) ? t300115 : listed({TX(18196), TX(18197)}); })); const Value t300114r = call(G.night10_6586, undefined, t300114->a, uint32_t(t300114->n)); keep(t300114); t300114r; });
if (truthy(get(o_122464, NM(2525), SITE(202809)))) {
(void)({ const Value t300116[] = {p_122461, w_122462, h4_122463, Value((y_122465 + 0.3)), get(o_122464, NM(2525), SITE(202810))}; call(G.stars_6634, undefined, t300116, uint32_t(5)); });
}
if (truthy(get(o_122464, NM(501), SITE(202811)))) {
(void)({ const Value t300117 = p_122461; ({ const Value t300118[] = {Value((num(element(get(o_122464, NM(501), SITE(202812)), 0.0)) * num(w_122462))), add(Value(y_122465), element(get(o_122464, NM(501), SITE(202813)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t300117, NM(470), SITE(202814), t300118, uint32_t(5)); }); });
}
(void)({ const Value t300119 = p_122461; ({ const Value t300120[] = {Value(0.0), Value(y_122465), Value(function(w23088, "", 1, {w_122462, k_122466, o_122464}, 2)), Value(0.0), k_122466}; invoke(t300119, NM(638), SITE(202815), t300120, uint32_t(5)); }); });
(void)({ const Value t300121 = p_122461; ({ const Value t300122[] = {Value((-0.1)), Value((-0.2)), add(w_122462, Value(0.2)), Value((y_122465 + 0.22)), ({ const Value t300123 = get(o_122464, NM(57), SITE(202816)); truthy(t300123) ? t300123 : TX(17858); }), Value(0.0)}; invoke(t300121, NM(61), SITE(202817), t300122, uint32_t(6)); }); });
if (!equal(get(o_122464, NM(670), SITE(202818)), Value(0.0))) {
{
(void)({ const Value t300124 = p_122461; ({ const Value t300125[] = {listed({listed({Value((-0.1)), Value((y_122465 - 0.05))}), listed({add(w_122462, Value(0.1)), Value((y_122465 - 0.02))}), listed({add(w_122462, Value(0.1)), Value((y_122465 - 0.2))}), listed({Value((-0.1)), Value((y_122465 - 0.3))})}), ({ const Value t300126 = get(o_122464, NM(670), SITE(202819)); truthy(t300126) ? t300126 : TX(18198); }), Value(0.0)}; invoke(t300124, NM(124), SITE(202820), t300125, uint32_t(3)); }); });
(void)({ const Value t300127 = p_122461; ({ const Value t300128[] = {listed({listed({Value((-0.1)), Value((y_122465 - 0.05))}), listed({add(w_122462, Value(0.1)), Value((y_122465 - 0.02))})}), TX(18199), Value(0.008)}; invoke(t300127, NM(117), SITE(202821), t300128, uint32_t(3)); }); });
}
}
return undefined;
}
// function 192041
Value w23218(const Call& c) { Globals& G = *now_; (void)c;     Value p_122884 = c[0]; Value w_122885 = c[1]; Value h4_122886 = c[2]; 
(void)({ const Value t301122[] = {p_122884, w_122885, h4_122886, TX(18579)}; call(G.speck2_6677, undefined, t301122, uint32_t(4)); });
(void)({ const Value t301123 = p_122884; ({ const Value t301124[] = {Value((-0.1)), Value((num(h4_122886) * 0.74)), add(w_122885, Value(0.2)), Value((num(h4_122886) * 0.13)), TX(18540), Value(0.0)}; invoke(t301123, NM(61), SITE(203288), t301124, uint32_t(6)); }); });
for (Walk t301125(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t301125.next();) { const Value t301126 = listOf(t301125.now()); Value a2_122887 = element(t301126, 0.0); Value b_122888 = element(t301126, 1.0);
{
(void)({ const Value t301127 = p_122884; ({ const Value t301128[] = {a2_122887, Value((num(h4_122886) * num(b_122888))), Value(0.022), TX(18580), G.INK22_6622, Value(0.002)}; invoke(t301127, NM(171), SITE(203289), t301128, uint32_t(6)); }); });
(void)({ const Value t301129 = p_122884; ({ const Value t301130[] = {a2_122887, Value((num(h4_122886) * num(b_122888))), Value(0.015), TX(18581), Value(0.0)}; invoke(t301129, NM(171), SITE(203290), t301130, uint32_t(5)); }); });
}
}
return undefined;
}
// live 192136
Value w23239(const Call& c) { Globals& G = *now_; (void)c;     Value p_122951 = c[0]; Value t_122952 = c[1]; Value q3_122953 = c[2]; 
double y_122954 = ((num(get(q3_122953, NM(552), SITE(203346))) / 2.0) - 0.14);
(void)({ const Value t301271 = p_122951; ({ const Value t301272[] = {Value(0.42), Value((y_122954 + 0.01)), Value(0.17), Value(0.03), TX(18608), Value(0.0)}; invoke(t301271, NM(472), SITE(203347), t301272, uint32_t(6)); }); });
(void)({ const Value t301273[] = {p_122951, Value(0.4), Value(y_122954), TX(4383), Value(2.2)}; call(G.MUG_6683, undefined, t301273, uint32_t(5)); });
Value u_122955 = ({ const Value t301274[] = {q3_122953, t_122952, Value(0.4), Value(0.7)}; call(G.since2_6671, undefined, t301274, uint32_t(4)); });
(void)({ const Value t301275 = p_122951; ({ const Value t301276[] = {Value(0.42), Value(((y_122954 + 0.36) - (0.13 * num(u_122955)))), Value(function(w23240, "", 1, {u_122955}, 2)), Value(0.5)}; invoke(t301275, NM(638), SITE(203348), t301276, uint32_t(4)); }); });
if (less(u_122955, Value(1.0), 3)) {
{ double i_122957 = 0.0;
for (; (i_122957 < 3.0); (i_122957 = (i_122957 + 1.0))) {
(void)({ const Value t301278 = p_122951; ({ const Value t301279[] = {Value(0.4), Value((y_122954 + 0.215)), Value((0.02 + (0.02 * i_122957))), Value(0.2), Value(2.9), TX(18609), Value(0.002)}; invoke(t301278, NM(275), SITE(203349), t301279, uint32_t(7)); }); });
} }
}
for (Walk t301280(listed({Value(0.62), Value(0.67)})); t301280.next();) { Value a2_122958 = t301280.now();
(void)({ const Value t301281 = p_122951; ({ const Value t301282[] = {a2_122958, Value(y_122954), Value(0.04), Value(0.04), TX(18610), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t301281, NM(61), SITE(203350), t301282, uint32_t(8)); }); });
}
(void)({ const Value t301283[] = {p_122951, t_122952, Value(0.4), Value((y_122954 + 0.24)), Value(5.0)}; call(G.steam3_6585, undefined, t301283, uint32_t(5)); });
return undefined;
}
// live 192232
Value w23260(const Call& c) { Globals& G = *now_; (void)c;     Value p_123013 = c[0]; Value t_123014 = c[1]; Value q3_123015 = c[2]; 
Value e_123016 = ({ Value t301403; t301403 = ({ const Value t301406 = ({ const Value t301405 = ({ const Value t301404 = get(q3_123015, NM(267), SITE(203414)); if (t301404.none()) goto L301402; get(t301404, NM(103), SITE(203415)); }); if (t301405.none()) goto L301402; get(t301405, NM(2212), SITE(203416)); }); if (t301406.none()) goto L301402; get(t301406, NM(101), SITE(203417)); }); L301402: t301403; }); bool car3_123017 = (!equal(e_123016, TX(3238)) && !equal(e_123016, TX(2595)));
(void)({ double t301412 = (num(({ const Value t301407[] = {q3_123015, Value(1.25)}; call(G.pit2_6670, undefined, t301407, uint32_t(2)); })) - (car3_123017 ? 0.08 : 0.02)); f6778(p_123013, TX(2651), 0.62, Value(t301412), 1.25, made(SHAPE(3218), {t_123014, TX(1379), listed({Value(0.22), Value((-0.34))}), Value(function(w23261, "what", 2, {}, 2)), ({ const Value t301408 = q3_123015; ({ const Value t301409[] = {TX(2651), t_123014}; invoke(t301408, NM(2515), SITE(203418), t301409, uint32_t(2)); }); }), TX(4958), Value((truthy(get(q3_123015, NM(1137), SITE(203419))) ? 1.2 : 0.6)), (truthy(({ const Value t301411 = get(q3_123015, NM(1137), SITE(203420)); !truthy(t301411) ? t301411 : Value(less(({ const Value t301410[] = {q3_123015, t_123014}; call(G.now4_6672, undefined, t301410, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4938) : TX(2)), Value((truthy(get(q3_123015, NM(1137), SITE(203421))) ? (-0.08) : 0.0))})); });
(void)({ const Value t301413[] = {p_123013, t_123014, Value(1.0), Value((num(({ const Value t301414[] = {q3_123015, Value(1.25)}; call(G.pit2_6670, undefined, t301414, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6585, undefined, t301413, uint32_t(5)); });
if (car3_123017) {
{
(void)({ const Value t301415 = p_123013; ({ const Value t301416[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_123015, NM(552), SITE(203422))) * 0.15)), TX(18537), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t301415, NM(61), SITE(203423), t301416, uint32_t(8)); }); });
(void)({ const Value t301417 = p_123013; ({ const Value t301418[] = {Value((-0.1)), Value(((num(get(q3_123015, NM(552), SITE(203424))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4786), Value(0.0)}; invoke(t301417, NM(61), SITE(203425), t301418, uint32_t(6)); }); });
(void)({ const Value t301419 = p_123013; ({ const Value t301420[] = {Value((-0.1)), Value((num(get(q3_123015, NM(552), SITE(203426))) - 0.05)), Value(2.0), Value(0.2), TX(18537), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t301419, NM(61), SITE(203427), t301420, uint32_t(8)); }); });
}
}
return undefined;
}
// key 192258
Value w23267(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123034 = c[0]; 
return ({ const Value t301443[] = {Value(0.7), Value(0.0), Value(function(w23268, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1409), Value((-14.0)), Value(0.5)})}), Value(function(w23269, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301443, uint32_t(4)); });
}
// busy 192306
Value w23276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(473), SITE(203466))) && !truthy(get(self, NM(778), SITE(203467)))) && !truthy(get(self, NM(757), SITE(203468)))) && less(get(self, NM(2025), SITE(203469)), Value(45.0), 0)));
}
// function 193505
Value w23490(const Call& c) { (void)c;   const Value E2_123734 = c.fn->held_()[0]; const Value W9_123735 = c.fn->held_()[1]; const double h4_123739 = num(c.fn->held_()[2]);  Value p_123741 = c[0]; 
return ({ const Value t303317 = E2_123734; ({ const Value t303318[] = {p_123741, W9_123735, Value(h4_123739)}; invoke(t303317, NM(158), SITE(204821), t303318, uint32_t(3)); }); });
}
// constructor 193595
Value w23511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123777 = c[0]; Value app_123778 = c[1]; 
(void)({ const Value t303381 = el2_123777; set(self, NM(547), t303381, SITE(204881)); t303381; });
(void)({ const Value t303382 = app_123778; set(self, NM(3876), t303382, SITE(204882)); t303382; });
(void)({ Value t303384 = ({ const Value t303383 = get(app_123778, NM(292), SITE(204883)); truthy(t303383) ? t303383 : get(app_123778, NM(1516), SITE(204884)); }); f5763(t303384, get(app_123778, NM(4459), SITE(204885))); });
(void)({ const Value t303385[] = {G.own7_5177}; call(G.useNames_5775, undefined, t303385, uint32_t(1)); });
(void)({ const Value t303392 = ({ const Value t303390 = ({ const Value t303388 = ({ const Value t303386[] = {({ const Value t303387[] = {TX(18898), TX(13947)}; construct(global(NM(3575), SITE(204887)), t303387, uint32_t(2)); })}; call(global(NM(1329), SITE(204886)), undefined, t303386, uint32_t(1)); }); ({ const Value t303389[] = {Value(function(w23512, "", 1, {}, 2))}; invoke(t303388, NM(1340), SITE(204888), t303389, uint32_t(1)); }); }); ({ const Value t303391[] = {Value(function(w23513, "", 1, {}, 2))}; invoke(t303390, NM(1340), SITE(204889), t303391, uint32_t(1)); }); }); ({ const Value t303393[] = {Value(function(w23514, "", 0, {}, 2))}; invoke(t303392, NM(2830), SITE(204890), t303393, uint32_t(1)); }); });
(void)({ const Value t303394 = listed({TX(3167)}); set(self, NM(81), t303394, SITE(204891)); t303394; });
(void)({ const Value t303395 = Value(object()); set(self, NM(1991), t303395, SITE(204892)); t303395; });
if (!truthy(({ const Value t303396 = global(NM(5), SITE(204893)); ({ const Value t303397[] = {TX(18899)}; invoke(t303396, NM(4492), SITE(204894), t303397, uint32_t(1)); }); }))) {
{
Value s2_123781 = ({ const Value t303398 = global(NM(5), SITE(204895)); ({ const Value t303399[] = {TX(18900)}; invoke(t303398, NM(41), SITE(204896), t303399, uint32_t(1)); }); });
(void)({ const Value t303400 = TX(18899); set(s2_123781, NM(80), t303400, SITE(204897)); t303400; });
(void)({ const Value t303410 = ({ Value t303409 = ({ Value t303408 = ({ Value t303407 = ({ Value t303406 = ({ Value t303405 = ({ Value t303404 = ({ Value t303403 = ({ Value t303402 = ({ Value t303401 = G.CSS10_6771; add(t303401, G.CSS_6378); }); add(t303402, G.CSS2_6429); }); add(t303403, G.CSS3_6503); }); add(t303404, G.CSS4_6535); }); add(t303405, G.CSS5_6560); }); add(t303406, G.CSS6_6574); }); add(t303407, G.CSS7_6689); }); add(t303408, G.CSS8_6699); }); add(t303409, G.CSS9_6728); }); set(s2_123781, NM(109), t303410, SITE(204898)); t303410; });
(void)({ const Value t303411 = get(global(NM(5), SITE(204899)), NM(255), SITE(204900)); ({ const Value t303412[] = {s2_123781}; invoke(t303411, NM(2565), SITE(204901), t303412, uint32_t(1)); }); });
}
}
(void)({ const Value t303413 = G.h3_6769; set(self, NM(477), t303413, SITE(204902)); t303413; });
(void)({ const Value t303414 = G.bars6_6775; set(self, NM(4490), t303414, SITE(204903)); t303414; });
(void)({ const Value t303416 = ({ const Value t303415[] = {self}; construct(G.RoadPages_6702, t303415, uint32_t(1)); }); set(self, NM(670), t303416, SITE(204904)); t303416; });
(void)({ const Value t303418 = ({ const Value t303417[] = {app_123778}; construct(G.ShopView_6380, t303417, uint32_t(1)); }); set(self, NM(606), t303418, SITE(204905)); t303418; });
(void)({ const Value t303420 = ({ const Value t303419[] = {app_123778, el2_123777, get(get(self, NM(606), SITE(204906)), NM(1122), SITE(204907))}; construct(G.FilmView_6432, t303419, uint32_t(3)); }); set(self, NM(744), t303420, SITE(204908)); t303420; });
(void)({ const Value t303423 = ({ const Value t303421[] = {({ Obj* t303422 = object(3); copyInto(t303422, app_123778); t303422->put(NM(477), G.h3_6769); t303422->put(NM(1122), get(get(self, NM(606), SITE(204909)), NM(1122), SITE(204910))); Value{t303422}; }), Value(function(w23515, "", 1, {self}, 2))}; construct(G.FirstEvening_6517, t303421, uint32_t(2)); }); set(self, NM(4493), t303423, SITE(204911)); t303423; });
(void)({ const Value t303426 = ({ const Value t303424[] = {({ Obj* t303425 = object(2); copyInto(t303425, app_123778); t303425->put(NM(1122), get(get(self, NM(606), SITE(204912)), NM(1122), SITE(204913))); Value{t303425}; })}; construct(G.LastWeek_6564, t303424, uint32_t(1)); }); set(self, NM(101), t303426, SITE(204914)); t303426; });
(void)({ const Value t303429 = ({ const Value t303427[] = {({ Obj* t303428 = object(2); copyInto(t303428, app_123778); t303428->put(NM(1122), get(get(self, NM(606), SITE(204915)), NM(1122), SITE(204916))); Value{t303428}; })}; construct(G.WeekCard_6606, t303427, uint32_t(1)); }); set(self, NM(219), t303429, SITE(204917)); t303429; });
(void)({ const Value t303432 = ({ const Value t303430[] = {({ Obj* t303431 = object(2); copyInto(t303431, app_123778); t303431->put(NM(1122), get(get(self, NM(606), SITE(204918)), NM(1122), SITE(204919))); Value{t303431}; })}; construct(G.RoadCard_6761, t303430, uint32_t(1)); }); set(self, NM(778), t303432, SITE(204920)); t303432; });
(void)({ const Value t303435 = ({ const Value t303433[] = {({ Obj* t303434 = object(3); copyInto(t303434, app_123778); t303434->put(NM(1122), get(get(self, NM(606), SITE(204921)), NM(1122), SITE(204922))); t303434->put(NM(1973), Value(function(w23516, "count", 1, {el2_123777}, 2))); Value{t303434}; })}; construct(G.Tin_6542, t303433, uint32_t(1)); }); set(self, NM(1899), t303435, SITE(204923)); t303435; });
(void)({ const Value t303438 = ({ const Value t303436[] = {el2_123777, ({ Obj* t303437 = object(9); copyInto(t303437, app_123778); t303437->put(NM(477), G.h3_6769); t303437->put(NM(1122), get(get(self, NM(606), SITE(204924)), NM(1122), SITE(204925))); t303437->put(NM(2220), Value(function(w23517, "ctx", 0, {self}, 2))); t303437->put(NM(1077), Value(function(w23518, "me", 0, {self}, 2))); t303437->put(NM(2217), Value(function(w23519, "scene", 1, {self}, 2))); t303437->put(NM(1449), Value(function(w23520, "after", 2, {self}, 2))); t303437->put(NM(862), Value(function(w23521, "done", 2, {self}, 2))); t303437->put(NM(1818), Value(function(w23522, "closed", 0, {self}, 2))); Value{t303437}; })}; construct(G.StoryView_6691, t303436, uint32_t(2)); }); set(self, NM(2251), t303438, SITE(204926)); t303438; });
(void)({ const Value t303439 = get(el2_123777, NM(18), SITE(204927)); ({ const Value t303440[] = {TX(4836)}; invoke(t303439, NM(307), SITE(204928), t303440, uint32_t(1)); }); });
(void)({ const Value t303441 = el2_123777; ({ const Value t303442[] = {TX(4714), Value(function(w23523, "", 1, {self}, 2))}; invoke(t303441, NM(2572), SITE(204929), t303442, uint32_t(2)); }); });
(void)({ const Value t303443[] = {TX(18901), Value(function(w23524, "", 0, {el2_123777, self}, 2))}; call(global(NM(2572), SITE(204930)), undefined, t303443, uint32_t(2)); });
for (Walk t303444(listed({TX(5109), TX(5111), TX(5112), TX(18902)})); t303444.next();) { Value n3_123793 = t303444.now();
(void)({ const Value t303445 = el2_123777; ({ const Value t303446[] = {n3_123793, Value(function(w23525, "", 1, {n3_123793, app_123778}, 2)), Value(true)}; invoke(t303445, NM(2572), SITE(204931), t303446, uint32_t(3)); }); });
}
return self;
}
// function 193871
Value w23550(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123835 = c[0]; 
return Value(({ Value t303813 = get(c2_123835, NM(80), SITE(205335)); equal(t303813, get(self, NM(220), SITE(205336))); }));
}
// row 194069
Value w23596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123934 = c[0]; 
double n3_123935 = (num(({ const Value t304190 = get(self, NM(100), SITE(205787)); ({ const Value t304191[] = {c2_123934}; invoke(t304190, NM(2), SITE(205788), t304191, uint32_t(1)); }); })) - 1.0); Value sure3_123936 = ({ const Value t304195 = get(c2_123934, NM(1140), SITE(205789)); !truthy(t304195) ? t304195 : Value(({ Value t304194 = get(self, NM(527), SITE(205790)); equal(t304194, ({ const Value t304192 = global(NM(2616), SITE(205791)); ({ const Value t304193[] = {get(c2_123934, NM(1140), SITE(205792))}; invoke(t304192, NM(2617), SITE(205793), t304193, uint32_t(1)); }); })); })); }); Value t_123937 = ({ const Value t304197 = listed({({ const Value t304196[] = {c2_123934}; call(G.sum4_6772, undefined, t304196, uint32_t(1)); }), (truthy(get(c2_123934, NM(2188), SITE(205796))) ? glue({get(c2_123934, NM(2188), SITE(205794)), TX(3223), (less(get(c2_123934, NM(2188), SITE(205795)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t304198[] = {global(NM(332), SITE(205797))}; invoke(t304197, NM(70), SITE(205798), t304198, uint32_t(1)); }); });
if (!looseEqual(get(c2_123934, NM(1028), SITE(205799)), null)) {
return glue({TX(18949), ({ const Value t304199 = self; ({ const Value t304200[] = {({ Obj* t304201 = object(2); copyInto(t304201, c2_123934); t304201->put(NM(1028), null); Value{t304201}; })}; invoke(t304199, NM(1502), SITE(205800), t304200, uint32_t(1)); }); }), TX(18950), get(c2_123934, NM(1028), SITE(205801)), TX(18951)});
}
return glue({TX(18952), (truthy(sure3_123936) ? TX(15061) : TX(2)), TX(18953), Value(n3_123935), TX(14238), (truthy(get(c2_123934, NM(442), SITE(205802))) ? TX(2958) : TX(2)), TX(18954), (truthy(sure3_123936) ? TX(18955) : ({ const Value t304202[] = {get(c2_123934, NM(2184), SITE(205803))}; call(G.h3_6769, undefined, t304202, uint32_t(1)); })), TX(17617), (truthy(element(t_123937, 0.0)) ? ({ const Value t304203[] = {element(t_123937, 0.0)}; call(G.h3_6769, undefined, t304203, uint32_t(1)); }) : TX(2)), (truthy(element(t_123937, 1.0)) ? glue({TX(2949), element(t_123937, 1.0), TX(18956)}) : TX(2)), (truthy(get(c2_123934, NM(428), SITE(205804))) ? TX(18957) : TX(2)), TX(17618), (truthy(({ const Value t304206 = get(c2_123934, NM(442), SITE(205807)); truthy(t304206) ? t304206 : get(c2_123934, NM(717), SITE(205808)); })) ? glue({TX(2964), ({ const Value t304204[] = {({ const Value t304205 = get(c2_123934, NM(442), SITE(205805)); truthy(t304205) ? t304205 : get(c2_123934, NM(717), SITE(205806)); })}; call(G.h3_6769, undefined, t304204, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// function 194243
Value w23678(const Call& c) { (void)c;     Value l_124128 = c[0]; Value k_124129 = c[1]; 
return glue({TX(2855), add(k_124129, Value(1.0)), TX(2856), (equal(get(l_124128, NM(1230), SITE(206412)), TX(3657)) ? TX(16408) : TX(5139)), (truthy(get(l_124128, NM(2306), SITE(206415))) ? glue({TX(19114), ({ const Value t304805 = get(l_124128, NM(2306), SITE(206413)); ({ const Value t304806[] = {Value(2.0)}; invoke(t304805, NM(437), SITE(206414), t304806, uint32_t(1)); }); })}) : TX(2)), (less(get(l_124128, NM(1600), SITE(206416)), Value(0.0), 0) ? TX(19115) : TX(2)), TX(2856), (looseEqual(get(l_124128, NM(2105), SITE(206419)), null) ? TX(2921) : ({ const Value t304807 = get(l_124128, NM(2105), SITE(206417)); ({ const Value t304808[] = {Value(3.0)}; invoke(t304807, NM(437), SITE(206418), t304808, uint32_t(1)); }); })), TX(2857)});
}
// season 194251
Value w23683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124139 = c[0]; 
Value g_124140 = element(get(v_124139, NM(2186), SITE(206441)), 0.0); Value main_124141 = ({ const Value t304822 = get(g_124140, NM(2183), SITE(206442)); ({ const Value t304823[] = {Value(function(w23684, "", 1, {}, 2))}; invoke(t304822, NM(208), SITE(206443), t304823, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_124139, NM(107), SITE(206444)), TX(19123), glue({({ const Value t304824 = self; invoke(t304824, NM(568), SITE(206445), nullptr, uint32_t(0)); }), TX(19000), ({ const Value t304825[] = {get(v_124139, NM(39), SITE(206446))}; call(G.h3_6769, undefined, t304825, uint32_t(1)); }), TX(19102), ({ const Value t304826 = self; ({ const Value t304827[] = {g_124140, ({ const Value t304828 = get(g_124140, NM(2183), SITE(206447)); ({ const Value t304829[] = {Value(function(w23685, "", 1, {main_124141}, 2))}; invoke(t304828, NM(70), SITE(206448), t304829, uint32_t(1)); }); })}; invoke(t304826, NM(488), SITE(206449), t304827, uint32_t(2)); }); }), TX(19112), ({ const Value t304832 = ({ const Value t304830 = get(v_124139, NM(1998), SITE(206450)); ({ const Value t304831[] = {Value(function(w23686, "", 1, {}, 2))}; invoke(t304830, NM(16), SITE(206451), t304831, uint32_t(1)); }); }); ({ const Value t304833[] = {TX(2)}; invoke(t304832, NM(17), SITE(206452), t304833, uint32_t(1)); }); }), TX(2860)}), (truthy(main_124141) ? ({ const Value t304834 = self; ({ const Value t304835[] = {main_124141, get(main_124141, NM(717), SITE(206453))}; invoke(t304834, NM(2191), SITE(206454), t304835, uint32_t(2)); }); }) : TX(2))});
}
// under12 194510
Value w23744(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6810, NM(654), SITE(206796))) ? TX(2) : ({ const Value t305225 = ({ Value t305223; t305223 = get(({ const Value t305224 = G.place8_6813; if (t305224.none()) goto L305222; get(t305224, NM(611), SITE(206794)); }), NM(221), SITE(206795)); L305222: t305223; }); truthy(t305225) ? t305225 : TX(2); }));
}
// function 194553
Value w23756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124269 = c[0]; 
return Value(({ Value t305305 = get(c2_124269, NM(532), SITE(206893)); equal(t305305, get(G.S43_6810, NM(532), SITE(206894))); }));
}
// seated2 194557
Value w23757(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6810, NM(654), SITE(206904))) ? ({ Value t305307; t305307 = ({ const Value t305308 = get(get(G.S43_6810, NM(654), SITE(206895)), NM(1146), SITE(206896)); if (t305308.none()) goto L305306; get(t305308, NM(532), SITE(206897)); }); L305306: t305307; }) : (truthy(get(G.tour_7129, NM(2540), SITE(206903))) ? get(get(G.tour_7129, NM(2540), SITE(206898)), NM(818), SITE(206899)) : ((((equal(get(G.S43_6810, NM(545), SITE(206901)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(206902)), TX(52))) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6810, NM(2542), SITE(206900)) : ({ 0.0; undefined; }))));
}
// rivalData 194793
Value w23778(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(2562), SITE(206987));
}
// function 194889
Value w23786(const Call& c) { Globals& G = *now_; (void)c;     Value e_124302 = c[0]; Value a2_124303 = c[1]; Value b_124304 = c[2]; 
if (equal(get(G.S43_6810, NM(1230), SITE(207035)), TX(3063))) {
(void)({ const Value t305423 = G.tour_7129; ({ const Value t305424[] = {e_124302, a2_124303, b_124304}; invoke(t305423, NM(2255), SITE(207036), t305424, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6810, NM(1230), SITE(207037)), TX(2387))) {
(void)({ const Value t305425 = G.stage_6803; ({ const Value t305426[] = {e_124302, a2_124303, b_124304}; invoke(t305425, NM(2255), SITE(207038), t305426, uint32_t(3)); }); });
} else {
(void)({ const Value t305427 = G.strip5_6802; ({ const Value t305428[] = {e_124302, a2_124303, b_124304}; invoke(t305427, NM(2255), SITE(207039), t305428, uint32_t(3)); }); });
}
}
(void)({ const Value t305429 = G.stand8_6793; ({ const Value t305430[] = {e_124302, made(SHAPE(1659), {a2_124303, b_124304})}; invoke(t305429, NM(220), SITE(207040), t305430, uint32_t(2)); }); });
Value r4_124305 = get(G.S43_6810, NM(563), SITE(207041));
{ const Value t305431 = e_124302; int t305432 = -1; if (t305432 < 0 && equal(t305431, Value(1.0))) t305432 = 0; if (t305432 < 0 && equal(t305431, Value(2.0))) t305432 = 1; if (t305432 < 0 && equal(t305431, Value(3.0))) t305432 = 2; if (t305432 < 0 && equal(t305431, Value(4.0))) t305432 = 3; if (t305432 < 0 && equal(t305431, Value(5.0))) t305432 = 4; if (t305432 < 0 && equal(t305431, Value(6.0))) t305432 = 5; if (t305432 < 0 && equal(t305431, Value(7.0))) t305432 = 6; if (t305432 < 0 && equal(t305431, Value(9.0))) t305432 = 7; if (t305432 < 0 && equal(t305431, Value(10.0))) t305432 = 8; if (t305432 < 0 && equal(t305431, Value(11.0))) t305432 = 9; if (t305432 < 0 && equal(t305431, Value(12.0))) t305432 = 10; if (t305432 < 0 && equal(t305431, Value(13.0))) t305432 = 11; if (t305432 < 0 && equal(t305431, Value(14.0))) t305432 = 12; if (t305432 < 0 && equal(t305431, Value(15.0))) t305432 = 13; if (t305432 < 0 && equal(t305431, Value(16.0))) t305432 = 14; if (t305432 < 0 && equal(t305431, Value(17.0))) t305432 = 15; if (t305432 < 0 && equal(t305431, Value(18.0))) t305432 = 16; if (t305432 < 0 && equal(t305431, Value(19.0))) t305432 = 17; if (t305432 < 0 && equal(t305431, Value(21.0))) t305432 = 18; if (t305432 < 0 && equal(t305431, Value(22.0))) t305432 = 19; if (t305432 < 0 && equal(t305431, Value(23.0))) t305432 = 20; if (t305432 < 0 && equal(t305431, Value(24.0))) t305432 = 21; if (t305432 < 0 && equal(t305431, Value(25.0))) t305432 = 22; if (t305432 < 0 && equal(t305431, Value(26.0))) t305432 = 23; if (t305432 < 0 && equal(t305431, Value(28.0))) t305432 = 24; if (t305432 < 0 && equal(t305431, Value(29.0))) t305432 = 25; if (t305432 < 0 && equal(t305431, Value(30.0))) t305432 = 26; if (t305432 < 0 && equal(t305431, Value(31.0))) t305432 = 27; if (t305432 < 0 && equal(t305431, Value(20.0))) t305432 = 28; switch (t305432) {
case 0: {
if (((less(get(get(G.host4_6791, NM(219), SITE(207042)), NM(38), SITE(207043)), Value(0.0), 0) || less(a2_124303, Value(3.0), 1)) || !less(get(get(G.host4_6791, NM(219), SITE(207044)), NM(2543), SITE(207045)), Value(0.0), 1))) {
{
(void)({ const Value t305433[] = {Value(10.0)}; call(G.buzz_6849, undefined, t305433, uint32_t(1)); });
break;
}
}
(void)({ const Value t305434 = get(r4_124305, NM(2283), SITE(207046)); ({ const Value t305435[] = {listed({a2_124303, b_124304})}; invoke(t305434, NM(2), SITE(207047), t305435, uint32_t(1)); }); });
if (truthy(({ const bool t305440 = less(lengthOf(get(r4_124305, NM(2283), SITE(207048)), SITE(207049)), Value(2.0), 1); !t305440 ? Value(t305440) : ({ const Value t305438 = ({ const Value t305436 = get(r4_124305, NM(2283), SITE(207050)); ({ const Value t305437[] = {Value((-3.0))}; invoke(t305436, NM(74), SITE(207051), t305437, uint32_t(1)); }); }); ({ const Value t305439[] = {Value(function(w23787, "", 1, {}, 2))}; invoke(t305438, NM(529), SITE(207052), t305439, uint32_t(1)); }); }); }))) {
(void)({ const Value t305441 = G.pa_6792; ({ const Value t305442[] = {Value(0.0), TX(3652)}; invoke(t305441, NM(1182), SITE(207053), t305442, uint32_t(2)); }); });
}
if (truthy(({ const Value t305443 = get(get(G.S43_6810, NM(2548), SITE(207054)), NM(189), SITE(207055)); truthy(t305443) ? t305443 : get(get(G.S43_6810, NM(2548), SITE(207056)), NM(63), SITE(207057)); }))) {
(void)({ const Value t305444[] = {element(listed({glue({TX(19190), Value(double(i32(num(b_124304)) | i32(0.0)))}), glue({TX(19191), Value(double(i32(num(b_124304)) | i32(0.0)))}), glue({TX(19192), Value(double(i32(num(b_124304)) | i32(0.0)))}), glue({TX(19193), Value(double(i32(num(b_124304)) | i32(0.0)))})}), a2_124303), (equal(a2_124303, Value(3.0)) ? TX(3062) : (equal(a2_124303, Value(2.0)) ? TX(2) : TX(5299))), Value(900.0)}; call(G.say4_8514, undefined, t305444, uint32_t(3)); });
}
(void)({ const Value t305445[] = {Value((equal(a2_124303, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6849, undefined, t305445, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6810, NM(654), SITE(207058)))) {
({ const Value t305446 = get(G.S43_6810, NM(654), SITE(207059)); const Value t305448 = get(t305446, NM(2062), SITE(207060)); const double t305449 = (num(t305448) + 1.0); set(t305446, NM(2062), Value(t305449), SITE(207061)); t305449; });
}
(void)({ const Value t305450 = get(r4_124305, NM(1884), SITE(207062)); ({ const Value t305451[] = {TX(19194)}; invoke(t305450, NM(2), SITE(207063), t305451, uint32_t(1)); }); });
(void)({ const Value t305452 = G.pa_6792; ({ const Value t305453[] = {Value(1.0), TX(14697)}; invoke(t305452, NM(1182), SITE(207064), t305453, uint32_t(2)); }); });
(void)({ const Value t305454[] = {TX(19195), TX(3031), Value(1400.0)}; call(G.say4_8514, undefined, t305454, uint32_t(3)); });
(void)({ const Value t305455[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6849, undefined, t305455, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t305456 = get(r4_124305, NM(1884), SITE(207065)); ({ const Value t305457[] = {TX(19196)}; invoke(t305456, NM(2), SITE(207066), t305457, uint32_t(1)); }); });
(void)({ const Value t305458 = G.pa_6792; ({ const Value t305459[] = {Value(0.0), TX(4829)}; invoke(t305458, NM(1182), SITE(207067), t305459, uint32_t(2)); }); });
(void)({ const Value t305460[] = {TX(19197), TX(3031), Value(1400.0)}; call(G.say4_8514, undefined, t305460, uint32_t(3)); });
(void)({ const Value t305461[] = {Value(80.0)}; call(G.buzz_6849, undefined, t305461, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t305463 = add(({ const Value t305462 = get(r4_124305, NM(1852), SITE(207068)); truthy(t305462) ? t305462 : Value(0.0); }), Value(1.0)); set(r4_124305, NM(1852), t305463, SITE(207069)); t305463; });
if (equal(get(r4_124305, NM(1852), SITE(207070)), Value(3.0))) {
(void)({ const Value t305464 = G.pa_6792; ({ const Value t305465[] = {Value(0.0), TX(3357)}; invoke(t305464, NM(1182), SITE(207071), t305465, uint32_t(2)); }); });
}
(void)({ const Value t305466[] = {(less(get(get(G.host4_6791, NM(219), SITE(207072)), NM(2304), SITE(207073)), Value(0.1), 1) ? TX(19198) : TX(19199)), TX(5299), Value(700.0)}; call(G.say4_8514, undefined, t305466, uint32_t(3)); });
break;
}
case 4: {
{
Value w_124307 = ({ const Value t305467 = element(listed({TX(2), TX(19200), TX(19201), TX(19202), TX(2), TX(19203)}), b_124304); truthy(t305467) ? t305467 : TX(19204); });
(void)({ const Value t305468 = get(r4_124305, NM(1884), SITE(207074)); ({ const Value t305469[] = {glue({TX(19205), w_124307, TX(2861), Value(double(i32(num(a2_124303)) | i32(0.0))), TX(2829)})}; invoke(t305468, NM(2), SITE(207075), t305469, uint32_t(1)); }); });
(void)({ const Value t305470[] = {glue({TX(19205), w_124307}), TX(3031), Value(4000.0)}; call(G.say4_8514, undefined, t305470, uint32_t(3)); });
(void)({ const Value t305471[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6854, undefined, t305471, uint32_t(2)); });
(void)({ const Value t305472 = G.pa_6792; ({ const Value t305473[] = {Value(2.0), Value(0.5), (equal(b_124304, Value(2.0)) ? TX(1601) : (equal(b_124304, Value(3.0)) ? TX(4816) : TX(82)))}; invoke(t305472, NM(1182), SITE(207076), t305473, uint32_t(3)); }); });
(void)({ const Value t305474[] = {Value(400.0)}; call(G.buzz_6849, undefined, t305474, uint32_t(1)); });
(void)({ const double t305475 = 1.0; set(G.strip5_6802, NM(2450), Value(t305475), SITE(207077)); t305475; });
if (equal(get(G.S43_6810, NM(1230), SITE(207078)), TX(52))) {
(void)({ const Value t305476[] = {Value(function(w23788, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(207079)), undefined, t305476, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_124308 = ({ const Value t305477 = element(listed({TX(2), TX(19206), TX(19207), TX(19208)}), b_124304); truthy(t305477) ? t305477 : TX(19209); });
(void)({ const Value t305478 = get(r4_124305, NM(1884), SITE(207080)); ({ const Value t305479[] = {w_124308}; invoke(t305478, NM(2), SITE(207081), t305479, uint32_t(1)); }); });
(void)({ const Value t305480[] = {w_124308, TX(3031), Value(4000.0)}; call(G.say4_8514, undefined, t305480, uint32_t(3)); });
(void)({ const Value t305481[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6854, undefined, t305481, uint32_t(2)); });
(void)({ const Value t305482 = G.pa_6792; ({ const Value t305483[] = {Value(2.0), Value(0.4), (equal(b_124304, Value(2.0)) ? TX(14077) : (equal(b_124304, Value(3.0)) ? TX(3007) : TX(178)))}; invoke(t305482, NM(1182), SITE(207082), t305483, uint32_t(3)); }); });
(void)({ const Value t305484[] = {Value(300.0)}; call(G.buzz_6849, undefined, t305484, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t305485 = G.pa_6792; ({ const Value t305486[] = {Value(2.0), (truthy(get(G.S43_6810, NM(2562), SITE(207083))) ? TX(14410) : TX(19210))}; invoke(t305485, NM(1182), SITE(207084), t305486, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t305487[] = {TX(14651), TX(3062), Value(700.0)}; call(G.say4_8514, undefined, t305487, uint32_t(3)); });
(void)({ const Value t305488[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6854, undefined, t305488, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t305489[] = {TX(19211), TX(3031), Value(2500.0)}; call(G.say4_8514, undefined, t305489, uint32_t(3)); });
(void)({ const Value t305490[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305490, uint32_t(2)); });
(void)({ const Value t305491 = G.pa_6792; ({ const Value t305492[] = {Value(2.0), TX(3504)}; invoke(t305491, NM(1182), SITE(207085), t305492, uint32_t(2)); }); });
(void)({ const Value t305493[] = {Value(200.0)}; call(G.buzz_6849, undefined, t305493, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t305495 = get(r4_124305, NM(2560), SITE(207086)); double t305496 = std::floor((num(a2_124303) / 1000.0)); ({ const Value t305494 = listed({b_124304, Value(Jmod(num(a2_124303), 1000.0))}); put(t305495, Value(t305496), t305494); t305494; }); });
{
double k_124309 = std::floor((num(a2_124303) / 1000.0)); Value o_124310 = ({ Value t305498; t305498 = ({ const Value t305501 = ({ const Value t305500 = ({ const Value t305499[] = {get(G.S43_6810, NM(532), SITE(207087))}; call(G.best_6841, undefined, t305499, uint32_t(1)); }); if (t305500.none()) goto L305497; get(t305500, NM(2560), SITE(207088)); }); if (t305501.none()) goto L305497; element(t305501, k_124309); }); L305497: t305498; });
if (truthy(({ const bool t305502 = (k_124309 == 1.0); !t305502 ? Value(t305502) : o_124310; }))) {
(void)({ const Value t305503 = G.pa_6792; ({ const Value t305504[] = {Value(0.0), Value(0.1), (less(b_124304, element(o_124310, 0.0), 0) ? TX(19212) : (less(b_124304, add(element(o_124310, 0.0), Value(0.12)), 1) ? TX(19213) : TX(5328)))}; invoke(t305503, NM(1182), SITE(207089), t305504, uint32_t(3)); }); });
}
}
if (({ Value t305506 = element(({ Value t305505 = G.SPLITS_26; element(t305505, std::floor((num(a2_124303) / 1000.0))); }), 1.0); less(t305506, Value((num(get(get(get(G.S43_6810, NM(1146), SITE(207090)), NM(1565), SITE(207091)), NM(1853), SITE(207092))) - 1.0)), 0); })) {
(void)({ const Value t305507[] = {glue({element(({ Value t305508 = G.SPLITS_26; element(t305508, std::floor((num(a2_124303) / 1000.0))); }), 0.0), TX(19214), ({ const Value t305509[] = {b_124304}; call(G.f2_6850, undefined, t305509, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8514, undefined, t305507, uint32_t(3)); });
}
if ((less(a2_124303, Value(1000.0), 0) && !truthy(get(get(G.host4_6791, NM(219), SITE(207093)), NM(1911), SITE(207094))))) {
{
Value rt_124311 = get(get(G.host4_6791, NM(219), SITE(207095)), NM(1600), SITE(207096));
(void)({ const Value t305510 = G.pa_6792; ({ const Value t305511[] = {Value(1.0), (less(rt_124311, Value(0.12), 0) ? TX(19215) : (less(rt_124311, Value(0.6), 1) ? TX(3557) : TX(2897)))}; invoke(t305510, NM(1182), SITE(207097), t305511, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t305512 = a2_124303; set(r4_124305, NM(2105), t305512, SITE(207098)); t305512; });
(void)({ const Value t305513 = b_124304; set(r4_124305, NM(2023), t305513, SITE(207099)); t305513; });
(void)({ const Value t305514[] = {glue({({ const Value t305515[] = {a2_124303}; call(G.f2_6850, undefined, t305515, uint32_t(1)); }), TX(14210), ({ const Value t305516 = G.U_21; ({ const Value t305517[] = {b_124304, Value(1.0)}; invoke(t305516, NM(296), SITE(207100), t305517, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(207101)), (truthy(get(get(G.S43_6810, NM(2548), SITE(207102)), NM(63), SITE(207103))) ? TX(19216) : TX(2))}), TX(3062), Value(1800.0)}; call(G.say4_8514, undefined, t305514, uint32_t(3)); });
(void)f6843(a2_124303, b_124304);
break;
}
case 11: {
(void)({ const Value t305518[] = {TX(19217), TX(3062), Value(1400.0)}; call(G.say4_8514, undefined, t305518, uint32_t(3)); });
(void)({ const Value t305519 = G.pa_6792; ({ const Value t305520[] = {Value(0.0), TX(3366)}; invoke(t305519, NM(1182), SITE(207104), t305520, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t305521 = get(r4_124305, NM(1884), SITE(207105)); ({ const Value t305522[] = {glue({TX(19218), ({ const Value t305523 = G.U_21; ({ const Value t305524[] = {a2_124303}; invoke(t305523, NM(296), SITE(207106), t305524, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207107))})}; invoke(t305521, NM(2), SITE(207108), t305522, uint32_t(1)); }); });
(void)({ const Value t305525[] = {TX(19219), TX(3031), Value(2500.0)}; call(G.say4_8514, undefined, t305525, uint32_t(3)); });
(void)({ const Value t305526 = G.pa_6792; ({ const Value t305527[] = {Value(2.0), TX(14415)}; invoke(t305526, NM(1182), SITE(207109), t305527, uint32_t(2)); }); });
(void)({ const Value t305528[] = {Value(200.0)}; call(G.buzz_6849, undefined, t305528, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t305529 = a2_124303; set(r4_124305, NM(2210), t305529, SITE(207110)); t305529; });
(void)({ Value t305531 = G.strip5_6802; ({ const double t305530 = Jmin(1.6, (num(a2_124303) / 60.0)); set(t305531, NM(2450), Value(t305530), SITE(207111)); t305530; }); });
(void)({ const Value t305532[] = {Value(500.0)}; call(G.buzz_6849, undefined, t305532, uint32_t(1)); });
(void)({ const Value t305533[] = {glue({TX(3675), ({ const Value t305534 = G.U_21; ({ const Value t305535[] = {a2_124303}; invoke(t305534, NM(296), SITE(207112), t305535, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207113))}), TX(3031), Value(4000.0)}; call(G.say4_8514, undefined, t305533, uint32_t(3)); });
(void)({ const Value t305536[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6854, undefined, t305536, uint32_t(2)); });
if (less(a2_124303, Value(25.0), 1)) {
(void)({ const Value t305537 = G.pa_6792; ({ const Value t305538[] = {Value(2.0), Value(0.7), TX(13564)}; invoke(t305537, NM(1182), SITE(207114), t305538, uint32_t(3)); }); });
} else {
(void)({ const Value t305539 = G.pa_6792; ({ const Value t305540[] = {Value(1.0), Value(0.4), TX(8151)}; invoke(t305539, NM(1182), SITE(207115), t305540, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t305541 = b_124304; set(r4_124305, NM(12), t305541, SITE(207116)); t305541; });
if (!looseEqual(get(r4_124305, NM(2105), SITE(207117)), null)) {
{
if (less(b_124304, Value(8.0), 0)) {
(void)({ const Value t305542 = G.pa_6792; ({ const Value t305543[] = {Value(1.0), TX(1129)}; invoke(t305542, NM(1182), SITE(207118), t305543, uint32_t(2)); }); });
} else {
(void)({ const Value t305544 = G.pa_6792; ({ const Value t305545[] = {Value(0.0), TX(2896)}; invoke(t305544, NM(1182), SITE(207119), t305545, uint32_t(2)); }); });
}
(void)({ const Value t305546[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6854, undefined, t305546, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t305547 = G.pa_6792; ({ const Value t305548[] = {Value(0.0), TX(14412)}; invoke(t305547, NM(1182), SITE(207120), t305548, uint32_t(2)); }); });
(void)({ const Value t305549[] = {glue({TX(19220), Value(double(i32(num(a2_124303)) | i32(0.0)))}), TX(3031), Value(2000.0)}; call(G.say4_8514, undefined, t305549, uint32_t(3)); });
(void)({ const Value t305550[] = {Value(150.0)}; call(G.buzz_6849, undefined, t305550, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t305551[] = {({ const Value t305553 = ({ Value t305552 = listed({TX(19221), (equal(get(G.S43_6810, NM(532), SITE(207121)), Value(0.0)) ? TX(19222) : TX(19223)), TX(19224), TX(19225)}); element(t305552, double(i32(num(a2_124303)) | i32(0.0))); }); truthy(t305553) ? t305553 : TX(19221); }), TX(5299), Value((less(a2_124303, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8514, undefined, t305551, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t305554 = G.pa_6792; ({ const Value t305555[] = {Value(0.0), TX(4821)}; invoke(t305554, NM(1182), SITE(207122), t305555, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t305556[] = {Value(30.0)}; call(G.buzz_6849, undefined, t305556, uint32_t(1)); });
if (equal(get(G.S43_6810, NM(1230), SITE(207123)), TX(52))) {
(void)({ const Value t305557 = G.pa_6792; ({ const Value t305558[] = {Value(0.0), Value(0.6), (truthy(({ Value t305560; t305560 = ({ const Value t305561 = get(G.S43_6810, NM(2251), SITE(207124)); if (t305561.none()) goto L305559; get(t305561, NM(1840), SITE(207125)); }); L305559: t305560; })) ? TX(19226) : TX(3027))}; invoke(t305557, NM(1182), SITE(207126), t305558, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6791, NM(219), SITE(207127)), NM(2596), SITE(207128)), Value(0.02), 0) && equal(get(G.S43_6810, NM(1230), SITE(207129)), TX(3063)))) {
{
(void)({ const Value t305562[] = {G.DRY4_7224, TX(3031), Value(3500.0)}; call(G.say4_8514, undefined, t305562, uint32_t(3)); });
(void)({ const Value t305563[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305563, uint32_t(1)); });
break;
}
}
{
Value g_124312 = get(get(G.host4_6791, NM(219), SITE(207130)), NM(38), SITE(207131)); Value how_124313 = ({ const Value t305565 = ({ const Value t305564[] = {g_124312}; call(G.stuckIn_7223, undefined, t305564, uint32_t(1)); }); truthy(t305565) ? t305565 : TX(14863); });
(void)({ const Value t305566[] = {(less(g_124312, Value(0.0), 0) ? glue({TX(19227), how_124313}) : (less(g_124312, Value(1.0), 1) ? glue({TX(19228), g_124312, ({ const Value t305567 = element(listed({TX(2), TX(1119), TX(14644), TX(14645)}), g_124312); truthy(t305567) ? t305567 : TX(1278); }), TX(3039), how_124313}) : glue({TX(19229), how_124313}))), TX(3031), Value(3200.0)}; call(G.say4_8514, undefined, t305566, uint32_t(3)); });
(void)({ const Value t305568[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305568, uint32_t(1)); });
}
(void)({ const double t305571 = 1.0; set(({ const Value t305570 = G.S43_6810; Value t305569 = get(t305570, NM(2251), SITE(207132)); if (!truthy(t305569)) { t305569 = Value(object()); set(t305570, NM(2251), t305569, SITE(207133)); } t305569; }), NM(1840), Value(t305571), SITE(207134)); t305571; });
if (equal(get(G.S43_6810, NM(1230), SITE(207135)), TX(52))) {
(void)({ const Value t305572 = G.pa_6792; ({ const Value t305573[] = {Value(1.0), TX(12666)}; invoke(t305572, NM(1182), SITE(207136), t305573, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t305574 = get(r4_124305, NM(1884), SITE(207137)); ({ const Value t305575[] = {TX(5290)}; invoke(t305574, NM(2), SITE(207138), t305575, uint32_t(1)); }); });
(void)({ const Value t305576[] = {(equal(get(G.S43_6810, NM(1230), SITE(207139)), TX(3063)) ? G.DRY4_7224 : TX(5290)), TX(3031), Value(3500.0)}; call(G.say4_8514, undefined, t305576, uint32_t(3)); });
if (equal(get(G.S43_6810, NM(1230), SITE(207140)), TX(52))) {
(void)({ const Value t305577 = G.pa_6792; ({ const Value t305578[] = {Value(1.0), TX(14417)}; invoke(t305577, NM(1182), SITE(207141), t305578, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t305579 = get(r4_124305, NM(1884), SITE(207142)); ({ const Value t305580[] = {glue({TX(19230), ({ const Value t305581 = G.U_21; ({ const Value t305582[] = {a2_124303}; invoke(t305581, NM(296), SITE(207143), t305582, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207144))})}; invoke(t305579, NM(2), SITE(207145), t305580, uint32_t(1)); }); });
(void)({ const Value t305583[] = {((({ Value t305585 = ({ const Value t305584 = global(NM(218), SITE(207148)); invoke(t305584, NM(219), SITE(207149), nullptr, uint32_t(0)); }); (num(t305585) - num(get(G.locked_6851, NM(220), SITE(207150)))); }) < 1500.0) ? TX(19231) : (truthy(get(get(G.S43_6810, NM(2548), SITE(207146)), NM(63), SITE(207147))) ? TX(19232) : TX(19233))), TX(3031), Value(3500.0)}; call(G.say4_8514, undefined, t305583, uint32_t(3)); });
(void)({ const Value t305586[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6849, undefined, t305586, uint32_t(1)); });
(void)({ const double t305587 = 0.8; set(G.strip5_6802, NM(2450), Value(t305587), SITE(207151)); t305587; });
(void)({ const Value t305588[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6854, undefined, t305588, uint32_t(2)); });
(void)({ const Value t305589 = G.pa_6792; ({ const Value t305590[] = {Value(2.0), Value(0.4), TX(14416)}; invoke(t305589, NM(1182), SITE(207152), t305590, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t305591 = get(r4_124305, NM(1884), SITE(207153)); ({ const Value t305592[] = {TX(19234)}; invoke(t305591, NM(2), SITE(207154), t305592, uint32_t(1)); }); });
(void)({ const Value t305593[] = {TX(19235), TX(3031), Value(3500.0)}; call(G.say4_8514, undefined, t305593, uint32_t(3)); });
(void)({ const Value t305594[] = {Value(250.0)}; call(G.buzz_6849, undefined, t305594, uint32_t(1)); });
(void)({ const Value t305595[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305595, uint32_t(2)); });
(void)({ const Value t305596 = G.pa_6792; ({ const Value t305597[] = {Value(2.0), Value(0.5), TX(2876)}; invoke(t305596, NM(1182), SITE(207155), t305597, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t305598 = get(r4_124305, NM(1884), SITE(207156)); ({ const Value t305599[] = {TX(19236)}; invoke(t305598, NM(2), SITE(207157), t305599, uint32_t(1)); }); });
(void)({ const Value t305600[] = {TX(19237), TX(3031), Value(3000.0)}; call(G.say4_8514, undefined, t305600, uint32_t(3)); });
(void)({ const Value t305601[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305601, uint32_t(2)); });
(void)({ const Value t305602 = G.pa_6792; ({ const Value t305603[] = {Value(1.0), Value(0.4), TX(2936)}; invoke(t305602, NM(1182), SITE(207158), t305603, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6810, NM(1230), SITE(207159)), TX(52)) || (equal(get(G.S43_6810, NM(1230), SITE(207160)), TX(3063)) && less(get(get(G.host4_6791, NM(219), SITE(207161)), NM(2628), SITE(207162)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t305604[] = {glue({TX(19238), ({ const Value t305605 = G.U_21; ({ const Value t305606[] = {TX(5324), get(get(G.host4_6791, NM(219), SITE(207163)), NM(2596), SITE(207164)), Value(1.0)}; invoke(t305605, NM(103), SITE(207165), t305606, uint32_t(3)); }); })}), TX(5299), Value(3000.0)}; call(G.say4_8514, undefined, t305604, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t305607[] = {(less(b_124304, Value(1.0), 1) ? TX(5332) : (truthy(({ const Value t305608 = G.BIKE_6906; ({ const Value t305609[] = {get(G.S43_6810, NM(532), SITE(207166))}; invoke(t305608, NM(443), SITE(207167), t305609, uint32_t(1)); }); })) ? TX(19239) : (less(b_124304, Value(0.0), 1) ? TX(19240) : TX(19241)))), TX(5299), Value(1500.0)}; call(G.say4_8514, undefined, t305607, uint32_t(3)); });
(void)({ const Value t305610[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6849, undefined, t305610, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t305611[] = {TX(19242), TX(5299), Value(1800.0)}; call(G.say4_8514, undefined, t305611, uint32_t(3)); });
(void)({ const Value t305612[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305612, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t305613[] = {TX(19243), TX(3062), Value(1200.0)}; call(G.say4_8514, undefined, t305613, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t305614 = get(r4_124305, NM(1884), SITE(207168)); ({ const Value t305615[] = {TX(19244)}; invoke(t305614, NM(2), SITE(207169), t305615, uint32_t(1)); }); });
(void)({ const Value t305616[] = {TX(19245), TX(3031), Value(1800.0)}; call(G.say4_8514, undefined, t305616, uint32_t(3)); });
(void)({ const double t305617 = 0.4; set(G.strip5_6802, NM(2450), Value(t305617), SITE(207170)); t305617; });
(void)({ const Value t305618 = G.pa_6792; ({ const Value t305619[] = {Value(1.0), TX(14414)}; invoke(t305618, NM(1182), SITE(207171), t305619, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// function 195254
Value w23803(const Call& c) { (void)c;     Value p_124337 = c[0]; 
return Value(({ Value t305774 = global(NM(10), SITE(207318)); (num(t305774) - num(get(({ const Value t305773 = p_124337; invoke(t305773, NM(11), SITE(207319), nullptr, uint32_t(0)); }), NM(13), SITE(207320)))); }));
}
// upDown 195502
Value w23830(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t305961 = true; set(G.S43_6810, NM(1878), Value(t305961), SITE(207526)); t305961; });
(void)(G.footOnly_6896 = ({ const Value t305962 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t305962) ? t305962 : call(G.starts_6898, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t305963 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t305963) ? t305963 : Value(less(get(get(G.host4_6791, NM(219), SITE(207527)), NM(38), SITE(207528)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6899 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
Value t_124384 = get(G.host4_6791, NM(219), SITE(207529));
(void)({ const Value t305964[] = {G.inT_6897}; call(global(NM(1335), SITE(207530)), undefined, t305964, uint32_t(1)); });
if (((((equal(get(t_124384, NM(38), SITE(207531)), Value(0.0)) && !truthy(get(t_124384, NM(2608), SITE(207532)))) && less(get(t_124384, NM(2543), SITE(207533)), Value(0.0), 1)) && (std::fabs(num(get(t_124384, NM(1992), SITE(207534)))) < 3.0)) && !less(get(t_124384, NM(1913), SITE(207535)), Value(1.0), 1))) {
(void)(G.inT_6897 = ({ const Value t305965[] = {Value(function(w23831, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(207536)), undefined, t305965, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t305966 = G.host4_6791; ({ const Value t305967[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305966, NM(2539), SITE(207537), t305967, uint32_t(2)); }); });
}
return undefined;
}
// function 195780
Value w23871(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306191[] = {Value(true)}; call(G.crank7_6971, undefined, t306191, uint32_t(1)); });
return undefined;
}
// fixed2 196372
Value w23960(const Call& c) { Globals& G = *now_; (void)c;     Value k_124493 = c[0]; 
return ({ const Value t306604 = ({ Value t306590; t306590 = ({ const Value t306591 = G.evening2_7047; if (t306591.none()) goto L306589; ({ const Value t306592[] = {k_124493}; invoke(t306591, NM(1001), SITE(208131), t306592, uint32_t(1)); }); }); L306589: t306590; }); truthy(t306604) ? t306604 : ({ const bool t306603 = !!truthy(get(G.S43_6810, NM(654), SITE(208132))); !t306603 ? Value(t306603) : ({ const Value t306602 = ({ const Value t306593 = listed({TX(3249), TX(2639), TX(3077), TX(19311), TX(3655)}); ({ const Value t306594[] = {k_124493}; invoke(t306593, NM(443), SITE(208133), t306594, uint32_t(1)); }); }); truthy(t306602) ? t306602 : ({ const Value t306601 = ({ const Value t306595 = k_124493; ({ const Value t306596[] = {TX(19312)}; invoke(t306595, NM(201), SITE(208134), t306596, uint32_t(1)); }); }); !truthy(t306601) ? t306601 : Value(!truthy(({ const Value t306597 = G.OURS4_7023; ({ const Value t306598[] = {({ const Value t306599 = k_124493; ({ const Value t306600[] = {Value(5.0)}; invoke(t306599, NM(74), SITE(208135), t306600, uint32_t(1)); }); })}; invoke(t306597, NM(443), SITE(208136), t306598, uint32_t(1)); }); }))); }); }); }); });
}
// function 196501
Value w24035(const Call& c) { (void)c;     Value a2_124625 = c[0]; 
return element(a2_124625, 1.0);
}
// sound 196611
Value w24075(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307268[] = {made(SHAPE(3293), {({ Obj* t307269 = object(1); copyInto(t307269, G.MIX3_6806); Value{t307269}; }), Value(0.9), ({ Obj* t307270 = object(1); copyInto(t307270, G.TALKS_6809); Value{t307270}; }), Value(0.0)})}; call(G.put6_7103, undefined, t307268, uint32_t(1)); });
(void)({ const Value t307271 = G.pa_6792; ({ const Value t307272[] = {get(G.S43_6810, NM(2515), SITE(208693))}; invoke(t307271, NM(2585), SITE(208694), t307272, uint32_t(1)); }); });
(void)f6831();
return undefined;
}
// function 196651
Value w24086(const Call& c) { Globals& G = *now_; (void)c;   const Value l_124694 = c.fn->held_()[0];  Value k_124695 = c[0]; 
return Value(({ Value t307323 = element(get(G.S43_6810, NM(2548), SITE(208725)), k_124695); equal(t307323, element(l_124694, k_124695)); }));
}
// function 196652
Value w24095(const Call& c) { Globals& G = *now_; (void)c;     Value k_124700 = c[0]; 
return Value(({ Value t307361 = element(get(G.S43_6810, NM(2577), SITE(208781)), k_124700); equal(t307361, element(G.CONTROLS_6808, k_124700)); }));
}
// menuNow 196657
Value w24101(const Call& c) { Globals& G = *now_; (void)c;      
return f6869((truthy(({ const Value t307383 = G.sheet9_7036; !truthy(t307383) ? t307383 : Value(!equal(G.sheet9_7036, TX(3249))); })) ? G.sheet9_7036 : TX(5093)), undefined);
}
// function 197029
Value w24126(const Call& c) { Globals& G = *now_; (void)c;     Value e_124745 = c[0]; 
if (truthy(({ const bool t307778 = equal(get(get(e_124745, NM(3895), SITE(209107)), NM(80), SITE(209108)), TX(19761)); !t307778 ? Value(t307778) : ({ const Value t307776 = G.evening2_7047; ({ const Value t307777[] = {get(get(e_124745, NM(3895), SITE(209109)), NM(114), SITE(209110))}; invoke(t307776, NM(4540), SITE(209111), t307777, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t307779 = get(e_124745, NM(3895), SITE(209112)); invoke(t307779, NM(1407), SITE(209113), nullptr, uint32_t(0)); });
(void)f6869(TX(3027), Value(true));
}
}
return undefined;
}
// damage 197275
Value w24158(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t307844 = G.DAMAGE_4804; element(t307844, get(get(G.S43_6810, NM(2548), SITE(209174)), NM(2001), SITE(209175))); });
}
// function 197346
Value w24201(const Call& c) { (void)c;     Value l_124810 = c[0]; Value n3_124811 = c[1]; 
return listed({n3_124811, get(l_124810, NM(91), SITE(209328))});
}
// inMenu 197637
Value w24229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308128 = ({ const Value t308127 = ({ const bool t308126 = (!!truthy(G.hello_7031) || !truthy(get(G.S43_6810, NM(2558), SITE(209446)))); t308126 ? Value(t308126) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t308127) ? t308127 : Value(!!truthy(G.sheet9_7036)); }); truthy(t308128) ? t308128 : call(G.open9_7168, undefined, nullptr, uint32_t(0)); });
}
// typing 197643
Value w24233(const Call& c) { (void)c;     Value e_124843 = c[0]; 
return ({ Value t308150; t308150 = ({ const Value t308151 = e_124843; if (t308151.none()) goto L308149; ({ const Value t308152[] = {TX(19808)}; invoke(t308151, NM(2579), SITE(209458), t308152, uint32_t(1)); }); }); L308149: t308150; });
}
// function 197794
Value w24276(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6984, undefined, nullptr, uint32_t(0));
}
// speed 198962
Value w24362(const Call& c) { Globals& G = *now_; (void)c;     Value v_124996 = c[0]; 
return glue({({ const Value t308800 = G.U_21; ({ const Value t308801[] = {v_124996, Value(1.0)}; invoke(t308800, NM(296), SITE(210017), t308801, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(210018))});
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w24, "leafwork.js:31 function"},
{(const void*)w47, "roadshape.js:46 function"},
{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)w66, "loads.js:38 haul"},
{(const void*)f73, "loads.js:46 V5"},
{(const void*)w286, "carart.js:1458 function"},
{(const void*)w406, "mould.js:36 function"},
{(const void*)w452, "germanykit.js:50 function"},
{(const void*)f507, "germanchurches.js:49 h4"},
{(const void*)f525, "peoples.js:73 of4"},
{(const void*)w676, "road.js:161 function"},
{(const void*)f788, "roadkit.js:46 at19"},
{(const void*)w960, "figure.js:146 function"},
{(const void*)w1021, "figure.js:210 shovel"},
{(const void*)f1137, "fauna.js:291 tail4"},
{(const void*)w1270, "roadstop.js:52 r"},
{(const void*)f1285, "restplace.js:23 near14"}, {(const void*)w1285, "restplace.js:23 near14"},
{(const void*)w1315, "restplace.js:50 function"},
{(const void*)w1398, "stationlocal.js:81 function"},
{(const void*)w1418, "stationlocal.js:95 function"},
{(const void*)g1471, "stationlocal.js:127 function"}, {(const void*)w1471, "stationlocal.js:127 function"},
{(const void*)g1571, "stationwild.js:24 function"}, {(const void*)w1571, "stationwild.js:24 function"},
{(const void*)g1590, "stationwild.js:32 function"}, {(const void*)w1590, "stationwild.js:32 function"},
{(const void*)f1688, "stationrest.js:14 back6"}, {(const void*)w1688, "stationrest.js:14 back6"},
{(const void*)g1866, "stationmoon.js:23 function"}, {(const void*)w1866, "stationmoon.js:23 function"},
{(const void*)w1895, "stationmoon.js:33 function"},
{(const void*)f1947, "africabeasts.js:95 head6"},
{(const void*)f2287, "roadview.js:262 r4"},
{(const void*)f2295, "roadview.js:284 lane_"},
{(const void*)w2416, "roadview.js:569 function"},
{(const void*)w2420, "roadview.js:571 function"},
{(const void*)f2459, "roadview.js:635 shade10"}, {(const void*)w2459, "roadview.js:635 shade10"},
{(const void*)w2498, "roadview.js:736 function"},
{(const void*)f2535, "roadview.js:791 txt"}, {(const void*)w2535, "roadview.js:791 txt"},
{(const void*)w2711, "roadview.js:909 function"},
{(const void*)w2804, "nevadaview.js:118 function"},
{(const void*)w3049, "africaview.js:134 function"},
{(const void*)w3127, "asiaview.js:163 function"},
{(const void*)w3214, "asiaplaces.js:118 function"},
{(const void*)w3400, "moonlock.js:46 function"},
{(const void*)f3447, "mooncity.js:42 floor6"},
{(const void*)w3449, "mooncity.js:42 function"},
{(const void*)w3508, "mooncity.js:112 function"},
{(const void*)w3531, "mooncity.js:129 function"},
{(const void*)f3540, "mooncity.js:142 t"},
{(const void*)f3554, "mooncity.js:172 r4"},
{(const void*)f3568, "mooncity.js:181 ripples"},
{(const void*)f3699, "moonlockview.js:131 boardFace"},
{(const void*)w3796, "japankit.js:170 function"},
{(const void*)w3924, "japantokyo.js:226 function"},
{(const void*)w3944, "japantowns.js:23 function"},
{(const void*)f3985, "japansights.js:65 gamehall"}, {(const void*)w3985, "japansights.js:65 gamehall"},
{(const void*)f3999, "japansights.js:89 ledwall"}, {(const void*)w3999, "japansights.js:89 ledwall"},
{(const void*)f4124, "bridges.js:53 q2"},
{(const void*)w4180, "earth.js:85 function"},
{(const void*)f4289, "sown.js:29 r4"}, {(const void*)w4289, "sown.js:29 r4"},
{(const void*)f4341, "roofs.js:85 slab3"},
{(const void*)f4528, "canyon.js:18 canyon"},
{(const void*)f4578, "form3.js:22 topAt3"},
{(const void*)w4605, "form3.js:84 function"},
{(const void*)f4621, "form3.js:112 faces2"},
{(const void*)f4626, "form3.js:114 U2"}, {(const void*)w4626, "form3.js:114 U2"},
{(const void*)w4645, "form3.js:157 round14"},
{(const void*)w4671, "form3.js:133 function"},
{(const void*)f4674, "form3.js:134 uv"}, {(const void*)w4674, "form3.js:134 uv"},
{(const void*)f4702, "form3.js:177 from4"},
{(const void*)w4729, "houses.js:13 function"},
{(const void*)w4825, "meet.js:10 across"},
{(const void*)f4868, "meet.js:82 quad2"},
{(const void*)f4869, "meet.js:87 feet"}, {(const void*)w4869, "meet.js:87 feet"},
{(const void*)f5152, "solid.js:76 X_"}, {(const void*)w5152, "solid.js:76 X_"},
{(const void*)w5161, "solid.js:80 f3"},
{(const void*)w5205, "solid.js:106 function"},
{(const void*)w5220, "solid.js:135 function"},
{(const void*)w5327, "rear.js:31 function"},
{(const void*)f5360, "scene.js:112 stride2"}, {(const void*)w5360, "scene.js:112 stride2"},
{(const void*)f5366, "scene.js:228 shred"},
{(const void*)w5391, "carbook.js:12 lines4"},
{(const void*)w5474, "stage.js:15 function"},
{(const void*)f5601, "builder.js:14 knows"},
{(const void*)w5698, "story.js:532 function"},
{(const void*)f5780, "career.js:257 needs"}, {(const void*)w5780, "career.js:257 needs"},
{(const void*)w5806, "career.js:361 function"},
{(const void*)f5856, "career.js:507 situation"},
{(const void*)f5911, "career.js:755 callBefore"},
{(const void*)f5926, "career.js:811 verdict2"},
{(const void*)w5982, "career.js:929 function"},
{(const void*)f6042, "shoprudy.js:30 hang3"},
{(const void*)w6053, "shoprudy.js:34 function"},
{(const void*)w6076, "shoprudy.js:40 function"},
{(const void*)w6197, "shopollie.js:92 function"},
{(const void*)w6244, "shopdrive.js:36 function"},
{(const void*)w6262, "shopdrive.js:48 function"},
{(const void*)w6283, "shophome.js:49 function"},
{(const void*)w6345, "shophome.js:116 function"},
{(const void*)w6495, "shopshed.js:272 function"},
{(const void*)w6601, "shopacts.js:76 function"},
{(const void*)f6675, "shopdeal.js:11 edge8"},
{(const void*)f6830, "main.js:83 rebuild"},
{(const void*)w6890, "main.js:566 function"},
{(const void*)f6913, "main.js:775 wander"},
{(const void*)w7055, "draw.js:225 second"},
{(const void*)w7145, "draw.js:362 function"},
{(const void*)w7210, "dials2.js:116 back"},
{(const void*)w7270, "dials2.js:281 back"},
{(const void*)w7272, "dials2.js:288 function"},
{(const void*)f7298, "dials2.js:348 T6"},
{(const void*)w7328, "dials2.js:413 function"},
{(const void*)w7342, "dials2.js:443 back"},
{(const void*)w7344, "dials2.js:453 max"},
{(const void*)w7406, "dials.js:98 hand"},
{(const void*)w7460, "dials.js:182 back"},
{(const void*)w7526, "dials.js:344 back"},
{(const void*)w7628, "dials.js:496 bare"},
{(const void*)w7666, "dials.js:605 bed3"},
{(const void*)w7693, "clocks.js:40 TEMPS"},
{(const void*)w7734, "clocks.js:215 core"},
{(const void*)w7763, "clocks.js:247 paint"},
{(const void*)w7801, "clocks.js:345 reel"},
{(const void*)w7832, "report.js:32 stop"},
{(const void*)w7839, "report.js:42 function"},
{(const void*)w7847, "report.js:47 function"},
{(const void*)w7853, "beat.js:12 tick"},
{(const void*)w7890, "leafwork.js:73 function"},
{(const void*)w8219, "traffic.js:288 lid"},
{(const void*)w8302, "traffic.js:443 ustape"},
{(const void*)w8401, "traffic.js:615 first"},
{(const void*)w8508, "eight.js:450 rear"},
{(const void*)w8510, "eight.js:490 bonnet"},
{(const void*)w8668, "carart.js:1482 function"},
{(const void*)w8849, "bikes.js:567 draw"},
{(const void*)w8876, "street.js:165 rear"},
{(const void*)w9079, "cars2.js:176 function"},
{(const void*)w9094, "cars2.js:309 dash"},
{(const void*)w9104, "cars2.js:428 dash"},
{(const void*)w9136, "hoods.js:7 dim2"},
{(const void*)w9214, "ends.js:4 function"},
{(const void*)w9250, "room.js:45 function"},
{(const void*)w9377, "many.js:27 townAt"},
{(const void*)w9410, "germanykit.js:68 mirrorPx"},
{(const void*)w9518, "germanyview.js:100 function"},
{(const void*)w9563, "germanydom.js:20 lit3"},
{(const void*)w9635, "peoples.js:21 gr"},
{(const void*)w9709, "germanystation.js:37 function"},
{(const void*)w9780, "alpsview.js:44 function"},
{(const void*)w9782, "alpsview.js:50 redtrain"},
{(const void*)w9942, "germanysights.js:131 interchange"},
{(const void*)w9981, "germanyland.js:26 fruit"},
{(const void*)w10020, "germanyland.js:71 share"},
{(const void*)w10102, "germanylittles.js:50 beergarden"},
{(const void*)w10143, "germanylittles.js:116 boars"},
{(const void*)w10157, "europe.js:24 function"},
{(const void*)w10199, "gallery.js:5 near3"},
{(const void*)w10255, "roadside.js:102 function"},
{(const void*)w10259, "roadside.js:113 near"},
{(const void*)f10297, "townside.js:19 blob3"},
{(const void*)w10324, "townside.js:56 bay"},
{(const void*)w10338, "townside.js:69 function"},
{(const void*)w10481, "roaddrivers.js:81 at"},
{(const void*)w10484, "roadfast.js:9 function"},
{(const void*)w10502, "roadfast.js:49 function"},
{(const void*)w10912, "roadage.js:86 make"},
{(const void*)w10968, "roadage.js:166 gaps"},
{(const void*)w10988, "figure.js:6 mid2"},
{(const void*)w11034, "figure.js:57 twist"},
{(const void*)w11104, "figure.js:128 over"},
{(const void*)w11114, "figure.js:138 listen"},
{(const void*)w11149, "wildkin.js:30 ready"},
{(const void*)w11153, "wildkin.js:92 function"},
{(const void*)w11190, "stationroom.js:20 constructor"},
{(const void*)w11232, "stationkinds.js:42 diner"},
{(const void*)w11266, "roadstop.js:11 function"},
{(const void*)w11276, "roadstop.js:89 roomOf"},
{(const void*)w11393, "stationrest.js:32 function"},
{(const void*)g11484, "stationplays.js:121 function"}, {(const void*)w11484, "stationplays.js:121 function"},
{(const void*)w11509, "stationway.js:48 ours"},
{(const void*)w11575, "stationlife.js:112 step"},
{(const void*)w11576, "stationlife.js:112 function"},
{(const void*)w11653, "stationlife.js:213 function"},
{(const void*)w11700, "stationlife.js:261 table"},
{(const void*)w11923, "cloudpaint.js:172 function"},
{(const void*)w11947, "leaf.js:5 size"},
{(const void*)w11963, "clouds.js:123 DOM8"},
{(const void*)w11971, "clouds.js:146 kept"},
{(const void*)w12227, "shopthings.js:44 wheel4"},
{(const void*)w12271, "shopthings.js:115 extinguisher"},
{(const void*)w12341, "shopwrecks.js:86 function"},
{(const void*)w12407, "roaddust.js:49 function"},
{(const void*)w12460, "light.js:147 lampAt"},
{(const void*)w12469, "light.js:160 step"},
{(const void*)w12527, "roadview.js:138 boulder"},
{(const void*)w12555, "roadview.js:166 function"},
{(const void*)w12841, "alps.js:65 larch"},
{(const void*)w12917, "nevadaview.js:172 function"},
{(const void*)w13015, "nevadaview.js:347 function"},
{(const void*)w13059, "nevadaland.js:30 palmtree"},
{(const void*)w13106, "nevadaregions.js:8 only2"},
{(const void*)w13294, "nevadasights.js:161 function"},
{(const void*)w13399, "nevadalittles.js:128 snowboarders"},
{(const void*)w13421, "nevadalittles.js:153 petrilogs"},
{(const void*)f13560, "africaplants.js:23 h4"},
{(const void*)w13607, "africahouses.js:39 P25"},
{(const void*)w13616, "africalittles.js:11 sees"},
{(const void*)w13627, "africalittles.js:31 zebras"},
{(const void*)w13661, "africalittles.js:48 function"},
{(const void*)w13672, "africalittles.js:59 walkers"},
{(const void*)w13675, "africalittles.js:60 function"},
{(const void*)w13730, "africaview.js:18 function"},
{(const void*)w13760, "africaview.js:45 domes"},
{(const void*)f13802, "africaview.js:81 q2"},
{(const void*)w13852, "africamarket.js:6 function"},
{(const void*)f13954, "asiaview.js:48 at19"},
{(const void*)f13967, "asiaview.js:59 put7"},
{(const void*)w13972, "asiaview.js:64 function"},
{(const void*)w14085, "asiaview.js:381 glow"},
{(const void*)w14160, "asiaplaces.js:170 function"},
{(const void*)w14212, "asiaplaces.js:231 berrystall"},
{(const void*)w14385, "africa.js:32 harvest"},
{(const void*)w14653, "floridaview.js:210 rocketpark"},
{(const void*)w14682, "floridaview.js:242 bonfire"},
{(const void*)w14729, "floridaview.js:292 function"},
{(const void*)w14822, "floridaplaces.js:192 function"},
{(const void*)w14847, "floridaplaces.js:209 function"},
{(const void*)w14897, "floridaplaces.js:262 otters"},
{(const void*)w14917, "floridaplaces.js:284 function"},
{(const void*)w15037, "moonlock.js:28 fresh2"},
{(const void*)w15218, "mooncity.js:5 hx5"},
{(const void*)w15232, "mooncity.js:15 top"},
{(const void*)w15253, "mooncity.js:90 PLAY2"},
{(const void*)w15289, "mooncity.js:244 function"},
{(const void*)w15290, "mooncity.js:244 get"},
{(const void*)w15318, "moonlockview.js:27 racks"},
{(const void*)f15365, "moonsights.js:25 x"},
{(const void*)w15540, "japankit.js:51 function"},
{(const void*)w15597, "japantokyo.js:7 signOn"},
{(const void*)w15708, "japanplaces.js:43 footbridge"},
{(const void*)w15788, "japanlittles.js:40 neon"},
{(const void*)w15860, "japanlittles.js:116 fireworks"},
{(const void*)w15866, "japanlittles.js:121 netpile"},
{(const void*)w15921, "japanview.js:24 B8"},
{(const void*)w15944, "japan.js:18 function"},
{(const void*)f16036, "stamps.js:30 put7"},
{(const void*)w16096, "earth.js:50 A_"},
{(const void*)f16139, "roofs.js:38 peak3"},
{(const void*)w16194, "rails.js:9 constructor"},
{(const void*)f16238, "rails.js:77 panes5"},
{(const void*)w16268, "sites.js:27 box"},
{(const void*)w16303, "sites.js:72 bike"},
{(const void*)w16304, "sites.js:74 seat"},
{(const void*)w16329, "sites.js:115 container"},
{(const void*)f16413, "sites.js:252 zone"},
{(const void*)w16509, "moon.js:25 function"},
{(const void*)f16549, "moon.js:69 V5"},
{(const void*)w16687, "moon.js:159 falls"},
{(const void*)w16712, "moon.js:167 function"},
{(const void*)w16826, "meet.js:1 LANE"},
{(const void*)w16882, "cast.js:17 go"},
{(const void*)w16886, "cast.js:31 where"},
{(const void*)w16893, "meet.js:14 near10"},
{(const void*)w16894, "meet.js:76 boards10"},
{(const void*)w16927, "scene.js:13 function"},
{(const void*)w16975, "scene.js:98 beneath"},
{(const void*)f17030, "scene.js:191 inBri"},
{(const void*)w17075, "scene.js:222 function"},
{(const void*)w17088, "scene.js:232 function"},
{(const void*)w17095, "scene.js:236 function"},
{(const void*)f17255, "scene.js:428 foot8"},
{(const void*)w17349, "pen.js:42 function"},
{(const void*)w17401, "out.js:28 rod"},
{(const void*)w17414, "out.js:43 function"},
{(const void*)w17512, "fallen.js:13 lies"},
{(const void*)w17531, "herd.js:30 function"},
{(const void*)w17583, "moonview.js:96 function"},
{(const void*)w17614, "sunmap.js:21 all"},
{(const void*)w17655, "others.js:53 rested"},
{(const void*)w17658, "others.js:55 function"},
{(const void*)w17680, "fall.js:35 ball"},
{(const void*)w17691, "rear.js:15 function"},
{(const void*)w17704, "hall.js:9 function"},
{(const void*)w17717, "view.js:12 soil_"},
{(const void*)w18098, "scene.js:612 function"},
{(const void*)w18104, "scene.js:620 one"},
{(const void*)w18176, "ride.js:22 lost"},
{(const void*)w18252, "strip.js:102 function"},
{(const void*)w18304, "names.js:4 all5"},
{(const void*)w18481, "rivals.js:104 soon"},
{(const void*)w18532, "evening.js:25 choices"},
{(const void*)w18581, "crowd.js:67 function"},
{(const void*)w18642, "crowd.js:256 function"},
{(const void*)w18829, "surroundlife.js:168 function"},
{(const void*)w18854, "surroundlife.js:197 wet4"},
{(const void*)w18888, "surroundlife.js:210 function"},
{(const void*)w18948, "surround.js:82 function"},
{(const void*)w18976, "surround.js:112 function"},
{(const void*)w19029, "surround.js:163 function"},
{(const void*)w19033, "surround.js:164 function"},
{(const void*)w19060, "surround.js:190 home"},
{(const void*)f19263, "radio.js:53 side8"},
{(const void*)w19443, "stage.js:164 clock"},
{(const void*)w19459, "venue.js:34 id"},
{(const void*)w19472, "venue.js:52 open"},
{(const void*)f19473, "venue.js:53 height"}, {(const void*)w19473, "venue.js:53 height"},
{(const void*)w19612, "board.js:136 function"},
{(const void*)w19649, "roadaid.js:46 constructor"},
{(const void*)w19727, "reins.js:97 knock"},
{(const void*)w19760, "tour.js:17 function"},
{(const void*)w19778, "tour.js:45 depart"},
{(const void*)w19843, "tour.js:204 low"},
{(const void*)w19897, "tour.js:300 function"},
{(const void*)w19931, "jpg.js:33 take"},
{(const void*)w19936, "hello.js:7 clamp39"},
{(const void*)w19946, "hello.js:26 function"},
{(const void*)w20072, "others.js:19 apart"},
{(const void*)w20193, "story.js:116 lines"},
{(const void*)w20308, "story.js:319 then"},
{(const void*)w20316, "story.js:333 then"},
{(const void*)w20493, "career.js:194 known3"},
{(const void*)w20507, "career.js:223 bodyBill"},
{(const void*)w20532, "career.js:250 shiftPay"},
{(const void*)w20666, "career.js:499 text"},
{(const void*)w20751, "career.js:585 set"},
{(const void*)w20780, "career.js:620 function"},
{(const void*)f20824, "career.js:672 k"},
{(const void*)w20838, "career.js:729 otherBuilder"},
{(const void*)w20973, "career.js:1029 function"},
{(const void*)w20994, "career.js:1047 function"},
{(const void*)w21107, "careerrun.js:128 function"},
{(const void*)w21108, "careerrun.js:128 function"},
{(const void*)w21122, "shopyard.js:4 function"},
{(const void*)w21174, "shopcar.js:5 constructor"},
{(const void*)w21378, "shopollie.js:137 mine4"},
{(const void*)w21399, "shopollie.js:178 function"},
{(const void*)w21633, "shophome.js:135 function"},
{(const void*)w21718, "shopshed.js:82 function"},
{(const void*)w21801, "shoppaint.js:23 function"},
{(const void*)w21867, "shoplife.js:28 function"},
{(const void*)w21991, "shopsound.js:5 db4"},
{(const void*)w22105, "shop.js:86 function"},
{(const void*)w22249, "shopbig.js:8 trophy"},
{(const void*)w22423, "firstevening.js:45 tap"},
{(const void*)w22503, "firstevening.js:179 function"},
{(const void*)w22538, "tin.js:43 busy"},
{(const void*)w22671, "weekcard.js:76 starter"},
{(const void*)w22707, "weekcard.js:105 live"},
{(const void*)w22750, "weekcard.js:134 oil"},
{(const void*)w22803, "weekcard.js:172 cousin"},
{(const void*)w22916, "storyart.js:63 back"},
{(const void*)w23017, "storyart.js:122 back"},
{(const void*)w23076, "storyart.js:146 function"},
{(const void*)w23087, "storyart.js:160 FAR15"},
{(const void*)w23218, "storyart.js:214 function"},
{(const void*)w23239, "storyart.js:220 live"},
{(const void*)w23260, "storyart.js:229 live"},
{(const void*)w23267, "storyart.js:231 key"},
{(const void*)w23276, "storyart.js:245 busy"},
{(const void*)w23490, "roadcards.js:115 function"},
{(const void*)w23511, "careerview.js:69 constructor"},
{(const void*)w23550, "careerview.js:115 function"},
{(const void*)w23596, "careerview.js:163 row"},
{(const void*)w23678, "careerview.js:256 function"},
{(const void*)w23683, "careerview.js:263 season"},
{(const void*)w23744, "main.js:39 under12"},
{(const void*)w23756, "main.js:58 function"},
{(const void*)w23757, "main.js:60 seated2"},
{(const void*)w23778, "main.js:114 rivalData"},
{(const void*)w23786, "main.js:134 function"},
{(const void*)w23803, "main.js:216 function"},
{(const void*)w23830, "main.js:266 upDown"},
{(const void*)w23871, "main.js:296 function"},
{(const void*)w23960, "main.js:381 fixed2"},
{(const void*)w24035, "main.js:435 function"},
{(const void*)w24075, "main.js:470 sound"},
{(const void*)w24086, "main.js:474 function"},
{(const void*)w24095, "main.js:474 function"},
{(const void*)w24101, "main.js:477 menuNow"},
{(const void*)w24126, "main.js:516 function"},
{(const void*)w24158, "main.js:548 damage"},
{(const void*)w24201, "main.js:559 function"},
{(const void*)w24229, "main.js:603 inMenu"},
{(const void*)w24233, "main.js:606 typing"},
{(const void*)w24276, "main.js:634 function"},
{(const void*)w24362, "main.js:831 speed"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
