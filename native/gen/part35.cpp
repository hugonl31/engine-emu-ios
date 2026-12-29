#include "game.hpp"
// one 7320
Value f25(Value w_6368, Value c2_6369, double f3_6370, double j_6371, Value side7_6372, Value time_6373, Value a2_6374, Value b_6375, Value q2_6376, Value out7_6377) { Globals& G = *now_; 
Value T4_6379 = ({ const Value t243[] = {c2_6369}; call(G.townOf_213, undefined, t243, uint32_t(1)); }); double s0_6380 = (f3_6370 * G.FIELD_204); double L2_6381 = (50.0 + (110.0 * Jpow(num(f26(0.0, w_6368, side7_6372, f3_6370, j_6371)), 2.0))); double x02_6382 = ((s0_6380 + ({ double t244 = G.FIELD_204; (t244 * num(f26(1.0, w_6368, side7_6372, f3_6370, j_6371))); })) - (L2_6381 / 2.0)); double x12_6383 = (x02_6382 + L2_6381);
if ((less(Value(x12_6383), a2_6374, 0) || less(Value(x02_6382), b_6375, 1))) {
return undefined;
}
if (truthy(({ const Value t245 = T4_6379; !truthy(t245) ? t245 : Value((less(Value(x02_6382), add(get(T4_6379, NM(81), SITE(179)), Value(8.0)), 0) || (x12_6383 > (num(get(T4_6379, NM(82), SITE(180))) - 8.0)))); }))) {
return undefined;
}
for (Walk t246(({ const Value t247 = w_6368; ({ const Value t248[] = {Value((x02_6382 - 150.0)), Value((x12_6383 + 150.0))}; invoke(t247, NM(83), SITE(181), t248, uint32_t(2)); }); })); t246.next();) { Value i_6401 = t246.now();
{
if ((((((equal(get(i_6401, NM(9), SITE(182)), TX(41)) || equal(get(i_6401, NM(9), SITE(183)), TX(42))) || equal(get(i_6401, NM(9), SITE(184)), TX(43))) || equal(get(i_6401, NM(9), SITE(185)), TX(44))) && less(get(i_6401, NM(81), SITE(186)), Value((x12_6383 + 6.0)), 0)) && less(({ const Value t251 = get(i_6401, NM(82), SITE(187)); !t251.none() ? t251 : ({ Value t250 = get(i_6401, NM(81), SITE(188)); add(t250, ({ const Value t249 = get(i_6401, NM(11), SITE(189)); truthy(t249) ? t249 : Value(0.0); })); }); }), Value((x02_6382 - 6.0)), 1))) {
return undefined;
}
if (((less(side7_6372, Value(0.0), 1) && (equal(get(i_6401, NM(9), SITE(190)), TX(17)) || equal(get(i_6401, NM(9), SITE(191)), TX(18)))) && (std::fabs((num(get(i_6401, NM(81), SITE(192))) - ((x02_6382 + x12_6383) / 2.0))) < ((L2_6381 / 2.0) + 95.0)))) {
return undefined;
}
}
}
Value what_6384 = f26(2.0, w_6368, side7_6372, f3_6370, j_6371); bool front5_6385 = less(f26(3.0, w_6368, side7_6372, f3_6370, j_6371), Value(0.5), 0); double id_6386 = (((f3_6370 * 16.0) + j_6371) + (less(side7_6372, Value(0.0), 1) ? 8.0 : 0.0)); double n3_6387 = std::floor(({ Value t252 = f26(4.0, w_6368, side7_6372, f3_6370, j_6371); (num(t252) * G.KINDS_203); })); bool kid3_6388 = (Jmod(n3_6387, 8.0) == 7.0);


if (less(what_6384, Value(0.2), 0)) {
{
double X2_6410 = (x02_6382 + (L2_6381 * num(f26(5.0, w_6368, side7_6372, f3_6370, j_6371))));
if ((less(Value(X2_6410), a2_6374, 0) || less(Value(X2_6410), b_6375, 1))) {
return undefined;
}
bool pair3_6411 = less(f26(6.0, w_6368, side7_6372, f3_6370, j_6371), Value(0.62), 0); Value m4_6412 = f26(7.0, w_6368, side7_6372, f3_6370, j_6371);
(void)f28(X2_6410, m4_6412, made(SHAPE(2), {(pair3_6411 ? TX(45) : ({ Value t253 = listed({TX(46), TX(47), TX(48)}); element(t253, double(i32((num(f26(8.0, w_6368, side7_6372, f3_6370, j_6371)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out7_6377, side7_6372, n3_6387, id_6386, w_6368, front5_6385, q2_6376);
if (pair3_6411) {
(void)f28((X2_6410 + 0.95), m4_6412, made(SHAPE(3), {TX(47), Value((-1.0)), Value(({ double t254 = ((n3_6387 + 3.0) + double(i32((num(f26(9.0, w_6368, side7_6372, f3_6370, j_6371)) * 9.0)) | i32(0.0))); Jmod(t254, G.KINDS_203); })), Value((id_6386 + 0.5))}), out7_6377, side7_6372, n3_6387, id_6386, w_6368, front5_6385, q2_6376);
}
return undefined;
}
}
Value v_6391 = (kid3_6388 ? Value(1.15) : ({ const Value t255[] = {Value(1.05), Value(1.6), f26(5.0, w_6368, side7_6372, f3_6370, j_6371)}; call(G.mix_26, undefined, t255, uint32_t(3)); })); double trip3_6392 = (L2_6381 / num(v_6391)); double u_6393 = Jmod(({ double t256 = (num(time_6373) / trip3_6392); (t256 + (num(f26(6.0, w_6368, side7_6372, f3_6370, j_6371)) * 2.0)); }), 2.0); double dir_6394 = ((u_6393 < 1.0) ? 1.0 : (-1.0)); double k_6395 = ((u_6393 < 1.0) ? u_6393 : (2.0 - u_6393)); double X_6396 = (x02_6382 + (L2_6381 * k_6395));
if ((less(Value(X_6396), a2_6374, 0) || less(Value(X_6396), b_6375, 1))) {
return undefined;
}
double kk_6397 = (kid3_6388 ? 0.66 : 1.0); Value m3_6398 = f26(8.0, w_6368, side7_6372, f3_6370, j_6371); double walk4_6399 = ((((Jmod(u_6393, 1.0) * L2_6381) / (0.72 * kk_6397)) * M_PI) + (num(f26(9.0, w_6368, side7_6372, f3_6370, j_6371)) * 6.0));
(void)f28(X_6396, m3_6398, made(SHAPE(4), {Value(dir_6394), Value(walk4_6399), TX(49)}), out7_6377, side7_6372, n3_6387, id_6386, w_6368, front5_6385, q2_6376);
if (less(what_6384, Value(0.86), 1)) {
(void)({ Value t257 = (less(m3_6398, Value(0.5), 1) ? Value((num(m3_6398) - 0.17)) : add(m3_6398, Value(0.17))); f28((X_6396 - (dir_6394 * 0.25)), t257, made(SHAPE(5), {Value(dir_6394), Value((walk4_6399 + 1.1)), TX(49), Value(Jmod((n3_6387 + 5.0), G.KINDS_203)), Value((id_6386 + 0.5))}), out7_6377, side7_6372, n3_6387, id_6386, w_6368, front5_6385, q2_6376); });
}
return undefined;
}
// lamps 8317
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6892 = c.fn->held_()[0]; const Value X_6900 = c.fn->held_()[1]; const Value Y_6901 = c.fn->held_()[2]; const Value c2_6889 = c.fn->held_()[3]; const Value css11_6890 = c.fn->held_()[4]; const Value x_6896 = c.fn->held_()[5]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_6894 = num(c.fn->held_()[7]); const Value dir_6895 = c.fn->held_()[8]; const double y_6897 = num(c.fn->held_()[9]);  Value n3_7036 = c[0]; Value at11_7037 = c[1]; Value t1070 = c[2]; if (t1070.undef()) t1070 = Value(1.5); Value r_7038 = t1070; Value t1071 = c[3]; if (t1071.undef()) t1071 = G.WARM3_262; Value q2_7039 = t1071; Value t1072 = c[4]; if (t1072.undef()) t1072 = Value(0.4); Value p_7040 = t1072; 
Value v_7041 = ({ const Value t1073 = L2_6892; ({ const Value t1074[] = {p_7040, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1073, NM(171), SITE(698), t1074, uint32_t(4)); }); }); Value l_7042 = Value(array());
{ double k_7043 = 0.0;
for (; less(Value(k_7043), n3_7036, 0); (k_7043 = (k_7043 + 1.0))) {
{
const Value t1077 = listOf(({ const Value t1076[] = {Value(k_7043)}; call(at11_7037, undefined, t1076, uint32_t(1)); })); Value a2_7044 = element(t1077, 0.0); Value b_7045 = element(t1077, 1.0); Value al_7046 = element(t1077, 2.0); double e_7047 = Jround((num(({ const Value t1078[] = {Value((num(v_7041) * num(al_7046)))}; call(G.clamp_25, undefined, t1078, uint32_t(1)); })) * 20.0));
if (truthy(e_7047)) {
(void)({ const Value t1082 = ({ const Value t1080 = l_7042; const Value t1081 = Value(e_7047); Value t1079 = element(t1080, t1081); if (!truthy(t1079)) { t1079 = Value(array()); put(t1080, t1081, t1079); } t1079; }); ({ const Value t1083[] = {Value(({ Value t1084 = f90(a2_7044, x_6896, ox_6906, m3_6894, dir_6895); (num(t1084) - (num(r_7038) / 2.0)); })), Value(({ double t1085 = f91(b_7045, y_6897, m3_6894); (t1085 - (num(r_7038) / 2.0)); }))}; invoke(t1082, NM(5), SITE(699), t1083, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1086 = l_7042; ({ const Value t1087[] = {Value(function(w114, "", 2, {c2_6889, r_7038, css11_6890, q2_7039}, 2))}; invoke(t1086, NM(12), SITE(700), t1087, uint32_t(1)); }); });
return undefined;
}
// at11 9124
Value f136(Value o_7262, double a2_7263, Value view10_7256, Value box10_7253, double w_7258, Value f3_7255, Value K_7249, Value here3_7251) { Globals& G = *now_; 
double d_7264 = (num(get(o_7262, NM(293), SITE(1042))) - num(view10_7256));
(void)(d_7264 = ({ double t1576 = d_7264; (t1576 - ({ double t1575 = G.TAU8_318; (t1575 * Jround(({ double t1574 = d_7264; (t1574 / G.TAU8_318); }))); })); }));
return listed({({ Value t1581 = add(get(box10_7253, NM(0), SITE(1043)), Value((w_7258 / 2.0))); add(t1581, Value((num(f3_7255) * (truthy(({ Value t1579; t1579 = ({ const Value t1580 = get(K_7249, NM(92), SITE(1044)); if (t1580.none()) goto L1578; get(t1580, NM(40), SITE(1045)); }); L1578: t1579; })) ? d_7264 : std::tan(num(({ const Value t1577[] = {Value(d_7264), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t1577, uint32_t(3)); }))))))); }), Value(({ double t1583 = (a2_7263 * (1.0 - num(({ const Value t1582[] = {Value(std::fabs(d_7264)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t1582, uint32_t(3)); })))); (t1583 * (1.0 - (num(get(here3_7251, NM(159), SITE(1046))) * 0.9))); }))});
}
// function 9816
Value w160(const Call& c) { (void)c;     Value p_7567 = c[0]; 
return element(p_7567, 1.0);
}
// high4 16735
Value f266(Value x2_8462, Value humps_8372, double m3_8363, Value X_8361, Value E2_8369, Value H5_8367, Value G14_8368) { Globals& G = *now_; 
Value q2_8463 = f265(x2_8462, m3_8363, X_8361, E2_8369, H5_8367, G14_8368);
for (Walk t4287(humps_8372); t4287.next();) { const Value t4288 = listOf(t4287.now()); Value c0_8464 = element(t4288, 0.0); Value half5_8465 = element(t4288, 1.0); Value H6_8466 = element(t4288, 2.0);
{
double u_8467 = ((num(x2_8462) - num(c0_8464)) / num(half5_8465));
if ((std::fabs(u_8467) < 1.0)) {
{
double w_8468 = (G.PI2_513 / num(half5_8465));
(void)({ const Value t4289 = q2_8463; const Value t4290 = Value(0.0); const Value t4291 = element(t4289, t4290); const Value t4292 = add(t4291, Value(((num(H6_8466) * (1.0 + std::cos((G.PI2_513 * u_8467)))) / 2.0))); put(t4289, t4290, t4292); t4292; });
(void)({ const Value t4293 = q2_8463; const Value t4294 = Value(1.0); const Value t4295 = element(t4293, t4294); const double t4296 = (num(t4295) - (({ double t4297 = (num(H6_8466) * w_8468); (t4297 * std::sin((G.PI2_513 * u_8467))); }) / 2.0)); put(t4293, t4294, Value(t4296)); t4296; });
(void)({ const Value t4298 = q2_8463; const Value t4299 = Value(2.0); const Value t4300 = element(t4298, t4299); const double t4301 = (num(t4300) - (({ double t4302 = ((num(H6_8466) * w_8468) * w_8468); (t4302 * std::cos((G.PI2_513 * u_8467))); }) / 2.0)); put(t4298, t4299, Value(t4301)); t4301; });
}
}
}
}
return q2_8463;
}
Value w266(const Call& c) { (void)c; const Value humps_8372 = c.fn->held_()[0]; const double m3_8363 = num(c.fn->held_()[1]); const Value X_8361 = c.fn->held_()[2]; const Value E2_8369 = c.fn->held_()[3]; const Value H5_8367 = c.fn->held_()[4]; const Value G14_8368 = c.fn->held_()[5]; return Value(f266(c[0], humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368)); }
// owner 16636
Value f348(Value j_8745, Value key7_8746, Box* owners_8302, Box* seed2_8275, Box* REG_8278, Box* journeys9_8285, Box* JOURNEYS_8279) { 
return ({ Value t4599 = add(j_8745, key7_8746); f311(owners_8302->v, t4599, Value(function(w349, "", 0, {j_8745, key7_8746, Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0)}, 2)), 900.0); });
}
// pad 22563
Value w570(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
(void)({ double t7295 = (num(x_9775) - 0.02); double t7296 = (num(y_9776) - 0.06); f494(Value(t7295), Value(t7296), 0.24, 0.17, ({ const Value t7294[] = {TX(402)}; call(tint4_9767, undefined, t7294, uint32_t(1)); }), undefined, area5_9770); });
(void)({ double t7298 = (num(y_9776) - 0.04); f494(x_9775, Value(t7298), 0.2, 0.13, ({ const Value t7297[] = {TX(403)}; call(tint4_9767, undefined, t7297, uint32_t(1)); }), Value(false), area5_9770); });
return undefined;
}
// leg3 22968
Value f592(Value l_9976, Box* c2_9849) { 
(void)({ Value t7823 = c2_9849->v; Value t7824 = get(l_9976, NM(571), SITE(5091)); f588(t7823, t7824, get(l_9976, NM(32), SITE(5092))); });
return undefined;
}
Value w592(const Call& c) { (void)c; Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f592(c[0], c2_9849)); }
// monkey 24665
Value f649(Value c2_10419_p, Value x_10420, Value y_10421, Value m0_10422, Value o_10423, Value q2_10424, double walks_10425) { Globals& G = *now_; Box* c2_10419 = box(c2_10419_p); 
Value K_10426 = f641(c2_10419->v, x_10420, y_10421, m0_10422, o_10423); const Value t9781 = K_10426; needObject(t9781); Value id_10427 = get(t9781, NM(1), SITE(6313)); Value T4_10428 = get(t9781, NM(798), SITE(6314)); Value base9_10429 = get(t9781, NM(799), SITE(6315)); Value far6_10430 = get(t9781, NM(305), SITE(6316)); Value near11_10431 = get(t9781, NM(173), SITE(6317)); Value fine_10432 = get(t9781, NM(801), SITE(6318)); Value close3_10433 = get(t9781, NM(802), SITE(6319)); Value al_10434 = get(t9781, NM(234), SITE(6320)); Value eat_10435 = get(t9781, NM(727), SITE(6321)); Value red_10436 = ({ const Value t9782 = K_10426; ({ const Value t9783[] = {get(q2_10424, NM(105), SITE(6322))}; invoke(t9782, NM(229), SITE(6323), t9783, uint32_t(1)); }); }); Value skin2_10437 = (truthy(get(q2_10424, NM(747), SITE(6324))) ? red_10436 : ({ const Value t9784[] = {red_10436, base9_10429, Value(0.12)}; call(G.blend2_702, undefined, t9784, uint32_t(3)); })); Value hand5_10438 = (truthy(get(q2_10424, NM(747), SITE(6325))) ? ({ const Value t9785[] = {({ const Value t9786[] = {base9_10429, TX(553), Value(0.45)}; call(G.blend2_702, undefined, t9786, uint32_t(3)); }), red_10436, Value(0.3)}; call(G.blend2_702, undefined, t9785, uint32_t(3)); }) : ({ const Value t9787[] = {red_10436, TX(554), Value(0.35)}; call(G.blend2_702, undefined, t9787, uint32_t(3)); })); Value B8_10439 = get(q2_10424, NM(806), SITE(6326));
(void)({ const Value t9788[] = {q2_10424}; call(G.ready_759, undefined, t9788, uint32_t(1)); });
Value look7_10440 = (truthy(({ const Value t9791 = get(K_10426, NM(726), SITE(6328)); truthy(t9791) ? t9791 : Value((less(eat_10435, Value(0.2), 1) && !truthy(get(o_10423, NM(351), SITE(6329))))); })) ? Value(0.0) : ({ const Value t9790 = get(o_10423, NM(351), SITE(6327)); !t9790.none() ? t9790 : ({ const Value t9789[] = {T4_10428, id_10427, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_727, undefined, t9789, uint32_t(8)); }); })); Value itch_10441 = (truthy(({ const Value t9793 = get(K_10426, NM(726), SITE(6330)); truthy(t9793) ? t9793 : eat_10435; })) ? Value(0.0) : ({ const Value t9792[] = {T4_10428, id_10427, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_727, undefined, t9792, uint32_t(8)); }));
double ph_10442 = (truthy(walks_10425) ? ({ Value t9795 = ({ const Value t9794 = get(o_10423, NM(79), SITE(6331)); truthy(t9794) ? t9794 : Value(0.0); }); (num(t9795) / G.TAU16_739); }) : 0.0); Value going2_10443 = ({ const double t9797 = walks_10425; !truthy(t9797) ? Value(t9797) : Value(({ Value t9796 = get(o_10423, NM(79), SITE(6332)); !equal(t9796, ({ 0.0; undefined; })); })); }); double bob_10444 = (truthy(going2_10443) ? (0.009 * num(({ const Value t9798[] = {Value(((ph_10442 * G.TAU16_739) * 2.0))}; call(G.sin4_740, undefined, t9798, uint32_t(1)); }))) : 0.0); Value legs_10445 = Value(array()); Value arms_10446 = Value(array()); Value paws_10447 = Value(array());
Box* N8_10448 = box(undefined); Value turn4_10449 = undefined;
if (truthy(walks_10425)) {
{
Value e_10459 = eat_10435;
(void)(N8_10448->v = listed({({ const Value t9799[] = {Value(0.258), Value(0.3), e_10459}; call(G.mix_26, undefined, t9799, uint32_t(3)); }), add(({ const Value t9800[] = {Value(0.4), Value(0.235), e_10459}; call(G.mix_26, undefined, t9800, uint32_t(3)); }), Value((bob_10444 * 0.6)))}));
(void)(turn4_10449 = Value(((-0.1) - (0.75 * num(e_10459)))));
for (Walk t9801(listed({Value(1.0), Value(0.0)})); t9801.next();) { Value f3_10460 = t9801.now();
{

Value h4_10462 = f650((truthy(f3_10460) ? 0.5 : 0.0), 0.125, 0.055, going2_10443, f3_10460, ph_10442); Value a2_10463 = f650((truthy(f3_10460) ? 0.75 : 0.25), 0.125, 0.05, going2_10443, f3_10460, ph_10442); Value H5_10464 = listed({Value(((-0.215) + (truthy(f3_10460) ? 0.025 : 0.0))), Value((0.355 + bob_10444))}); Value A4_10465 = listed({Value((0.195 + (truthy(f3_10460) ? 0.025 : 0.0))), Value(((0.37 + bob_10444) - (num(e_10459) * 0.05)))}); Value F6_10466 = listed({Value((num(({ Value t9802 = element(H5_10464, 0.0); add(t9802, element(h4_10462, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_10462, 1.0))}); Value W6_10467 = listed({add(({ Value t9803 = element(A4_10465, 0.0); add(t9803, element(a2_10463, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_10463, 1.0))}); Value kn_10468 = ({ const Value t9804[] = {element(H5_10464, 0.0), element(H5_10464, 1.0), element(F6_10466, 0.0), element(F6_10466, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_720, undefined, t9804, uint32_t(7)); }); Value el2_10469 = ({ const Value t9805[] = {element(A4_10465, 0.0), element(A4_10465, 1.0), element(W6_10467, 0.0), element(W6_10467, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_720, undefined, t9805, uint32_t(7)); }); double lift6_10470 = (num(element(h4_10462, 1.0)) * 1.6); double l2_10471 = (num(element(a2_10463, 1.0)) * 1.4);
(void)({ const Value t9810 = listed({listed({listed({H5_10464, listed({({ const Value t9806[] = {element(H5_10464, 0.0), element(kn_10468, 0.0), Value(0.55)}; call(G.mix_26, undefined, t9806, uint32_t(3)); }), ({ const Value t9807[] = {element(H5_10464, 1.0), element(kn_10468, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9807, uint32_t(3)); })}), kn_10468, listed({({ const Value t9808[] = {element(kn_10468, 0.0), element(F6_10466, 0.0), Value(0.45)}; call(G.mix_26, undefined, t9808, uint32_t(3)); }), ({ const Value t9809[] = {element(kn_10468, 1.0), element(F6_10466, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9809, uint32_t(3)); })}), F6_10466}), listed({Value((0.076 * num(B8_10439))), Value((0.062 * num(B8_10439))), Value((0.044 * num(B8_10439))), Value((0.032 * num(B8_10439))), Value((0.019 * num(B8_10439)))})})}); put(legs_10445, f3_10460, t9810); t9810; });
(void)({ const Value t9815 = listed({listed({listed({listed({Value((num(element(A4_10465, 0.0)) - 0.01)), add(element(A4_10465, 1.0), Value(0.02))}), listed({({ const Value t9811[] = {element(A4_10465, 0.0), element(el2_10469, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9811, uint32_t(3)); }), ({ const Value t9812[] = {element(A4_10465, 1.0), element(el2_10469, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9812, uint32_t(3)); })}), el2_10469, listed({({ const Value t9813[] = {element(el2_10469, 0.0), element(W6_10467, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9813, uint32_t(3)); }), ({ const Value t9814[] = {element(el2_10469, 1.0), element(W6_10467, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9814, uint32_t(3)); })}), W6_10467}), listed({Value((0.06 * num(B8_10439))), Value((0.046 * num(B8_10439))), Value((0.036 * num(B8_10439))), Value((0.029 * num(B8_10439))), Value((0.017 * num(B8_10439)))})})}); put(arms_10446, f3_10460, t9815); t9815; });
(void)({ const Value t9819 = listed({listed({listed({Value((num(element(F6_10466, 0.0)) - 0.024)), Value((num(element(F6_10466, 1.0)) - 0.024))}), listed({add(element(F6_10466, 0.0), Value(0.02)), Value(((num(element(F6_10466, 1.0)) - 0.024) - (lift6_10470 * 0.2)))}), listed({add(element(F6_10466, 0.0), Value(0.072)), ({ const Value t9816[] = {Value(0.011), Value(((num(element(F6_10466, 1.0)) - 0.031) - lift6_10470))}; call(G.max4_742, undefined, t9816, uint32_t(2)); })})}), listed({listed({Value((num(element(W6_10467, 0.0)) - 0.008)), Value((num(element(W6_10467, 1.0)) - 0.012))}), listed({add(element(W6_10467, 0.0), Value(0.024)), ({ const Value t9817[] = {Value(0.012), Value((num(element(W6_10467, 1.0)) - 0.02))}; call(G.max4_742, undefined, t9817, uint32_t(2)); })}), listed({add(element(W6_10467, 0.0), Value(0.056)), ({ const Value t9818[] = {Value(0.01), Value(((num(element(W6_10467, 1.0)) - 0.025) - l2_10471))}; call(G.max4_742, undefined, t9818, uint32_t(2)); })})})}); put(paws_10447, f3_10460, t9819); t9819; });
}
}
}
} else {
{
(void)(N8_10448->v = listed({Value(0.03), Value((0.438 + (truthy(near11_10431) ? (0.004 * num(({ const Value t9820[] = {add(Value((num(T4_10428) * 1.7)), id_10427)}; call(G.sin4_740, undefined, t9820, uint32_t(1)); }))) : 0.0)))}));
(void)(turn4_10449 = Value(((-0.12) * num(eat_10435))));
double s2_10479 = (truthy(eat_10435) ? (num(eat_10435) * num(({ const Value t9821[] = {({ const Value t9822[] = {add(Value((num(T4_10428) * 1.25)), id_10427)}; call(G.sin4_740, undefined, t9822, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t9821, uint32_t(3)); }))) : 0.0);
for (Walk t9823(listed({Value(1.0), Value(0.0)})); t9823.next();) { Value f3_10480 = t9823.now();
{
double d_10481 = (truthy(f3_10480) ? 0.045 : 0.0); Value H5_10482 = listed({Value(((-0.09) + d_10481)), Value(0.105)}); Value kn_10483 = listed({Value((0.13 + d_10481)), Value((0.262 + (truthy(f3_10480) ? 0.012 : 0.0)))}); Value F6_10484 = listed({Value((0.088 + d_10481)), Value(0.045)}); Value A4_10485 = listed({Value((0.022 + (d_10481 * 0.6))), Value(0.375)});
Value W6_10486 = listed({Value((0.165 + d_10481)), Value((0.292 + (truthy(f3_10480) ? 0.012 : 0.0)))}); Value tip2_10487 = listed({Value((0.206 + d_10481)), Value(0.246)});
if (!truthy(f3_10480)) {
{
Value to_10489 = (truthy(eat_10435) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_10490 = (truthy(eat_10435) ? Value(s2_10479) : itch_10441);
(void)(W6_10486 = listed({({ const Value t9824[] = {element(W6_10486, 0.0), element(to_10489, 0.0), k_10490}; call(G.mix_26, undefined, t9824, uint32_t(3)); }), ({ Value t9827 = ({ const Value t9825[] = {element(W6_10486, 1.0), element(to_10489, 1.0), k_10490}; call(G.mix_26, undefined, t9825, uint32_t(3)); }); add(t9827, Value((truthy(itch_10441) ? ((0.014 * num(({ const Value t9826[] = {Value((num(T4_10428) * 34.0))}; call(G.sin4_740, undefined, t9826, uint32_t(1)); }))) * num(itch_10441)) : 0.0))); })}));
(void)(tip2_10487 = listed({({ const Value t9828[] = {element(tip2_10487, 0.0), ({ Value t9829 = element(to_10489, 0.0); add(t9829, Value((truthy(eat_10435) ? 0.042 : 0.012))); }), k_10490}; call(G.mix_26, undefined, t9828, uint32_t(3)); }), ({ Value t9833 = ({ const Value t9830[] = {element(tip2_10487, 1.0), ({ Value t9831 = element(to_10489, 1.0); add(t9831, Value((truthy(eat_10435) ? 0.016 : 0.04))); }), k_10490}; call(G.mix_26, undefined, t9830, uint32_t(3)); }); add(t9833, Value((truthy(itch_10441) ? ((0.018 * num(({ const Value t9832[] = {Value((num(T4_10428) * 34.0))}; call(G.sin4_740, undefined, t9832, uint32_t(1)); }))) * num(itch_10441)) : 0.0))); })}));
}
}
Value el2_10488 = ({ const Value t9834[] = {element(A4_10485, 0.0), element(A4_10485, 1.0), element(W6_10486, 0.0), element(W6_10486, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_720, undefined, t9834, uint32_t(7)); });
(void)({ const Value t9839 = listed({listed({listed({H5_10482, listed({({ const Value t9835[] = {element(H5_10482, 0.0), element(kn_10483, 0.0), Value(0.55)}; call(G.mix_26, undefined, t9835, uint32_t(3)); }), ({ const Value t9836[] = {element(H5_10482, 1.0), element(kn_10483, 1.0), Value(0.62)}; call(G.mix_26, undefined, t9836, uint32_t(3)); })}), kn_10483}), listed({Value((0.085 * num(B8_10439))), Value((0.07 * num(B8_10439))), Value((0.044 * num(B8_10439)))})}), listed({listed({listed({Value((num(element(kn_10483, 0.0)) - 0.02)), add(element(kn_10483, 1.0), Value(0.008))}), listed({add(element(kn_10483, 0.0), Value(0.004)), Value((num(element(kn_10483, 1.0)) - 0.03))}), listed({add(({ const Value t9837[] = {element(kn_10483, 0.0), element(F6_10484, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9837, uint32_t(3)); }), Value(0.006)), ({ const Value t9838[] = {element(kn_10483, 1.0), element(F6_10484, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9838, uint32_t(3)); })}), F6_10484}), listed({Value((0.03 * num(B8_10439))), Value((0.042 * num(B8_10439))), Value((0.034 * num(B8_10439))), Value((0.02 * num(B8_10439)))})})}); put(legs_10445, f3_10480, t9839); t9839; });
(void)({ const Value t9844 = listed({listed({listed({A4_10485, listed({({ const Value t9840[] = {element(A4_10485, 0.0), element(el2_10488, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9840, uint32_t(3)); }), ({ const Value t9841[] = {element(A4_10485, 1.0), element(el2_10488, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9841, uint32_t(3)); })}), el2_10488, listed({({ const Value t9842[] = {element(el2_10488, 0.0), element(W6_10486, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9842, uint32_t(3)); }), ({ const Value t9843[] = {element(el2_10488, 1.0), element(W6_10486, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9843, uint32_t(3)); })}), W6_10486}), listed({Value((0.054 * num(B8_10439))), Value((0.046 * num(B8_10439))), Value((0.038 * num(B8_10439))), Value((0.031 * num(B8_10439))), Value((0.017 * num(B8_10439)))})})}); put(arms_10446, f3_10480, t9844); t9844; });
(void)({ const Value t9847 = listed({listed({listed({Value((num(element(F6_10484, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_10484, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_10484, 0.0), Value(0.1)), Value(0.013)})}), listed({W6_10486, listed({({ const Value t9845[] = {element(W6_10486, 0.0), element(tip2_10487, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9845, uint32_t(3)); }), add(({ const Value t9846[] = {element(W6_10486, 1.0), element(tip2_10487, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9846, uint32_t(3)); }), Value(0.006))}), tip2_10487})}); put(paws_10447, f3_10480, t9847); t9847; });
}
}
}
}

if (truthy(({ const Value t9848 = fine_10432; truthy(t9848) ? t9848 : get(q2_10424, NM(509), SITE(6333)); }))) {
{
(void)({ const Value t9849 = c2_10419->v; invoke(t9849, NM(132), SITE(6334), nullptr, uint32_t(0)); });
double s2_10495 = (0.05 * num(({ const Value t9850[] = {add(Value((num(({ const Value t9851 = get(o_10423, NM(720), SITE(6335)); truthy(t9851) ? t9851 : T4_10428; })) * 1.1)), id_10427)}; call(G.sin4_740, undefined, t9850, uint32_t(1)); })));
if (!truthy(get(q2_10424, NM(509), SITE(6336)))) {
{
if (truthy(walks_10425)) {
(void)({ Value t9852 = c2_10419->v; Value t9853 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_10495 * 0.3)))})}); f588(t9852, t9853, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t9854 = c2_10419->v; Value t9855 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f588(t9854, t9855, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks_10425)) {
(void)({ Value t9856 = c2_10419->v; Value t9857 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_10495)), Value(0.69)}), listed({Value(((-0.44) + (s2_10495 * 1.6))), Value(0.765)})}); f588(t9856, t9857, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t9858 = c2_10419->v; Value t9859 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_10495 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_10495))})}); f588(t9858, t9859, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t9860 = K_10426; invoke(t9860, NM(306), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9861 = K_10426; ({ const Value t9862[] = {(truthy(get(q2_10424, NM(747), SITE(6338))) ? base9_10429 : ({ const Value t9863[] = {base9_10429, TX(438), Value(0.12)}; call(G.blend2_702, undefined, t9863, uint32_t(3)); }))}; invoke(t9861, NM(134), SITE(6339), t9862, uint32_t(1)); }); });
}
}
(void)({ const Value t9864 = c2_10419->v; invoke(t9864, NM(132), SITE(6340), nullptr, uint32_t(0)); });
(void)f651(element(legs_10445, 1.0), c2_10419);
(void)f651(element(arms_10446, 1.0), c2_10419);
(void)({ const Value t9865 = K_10426; invoke(t9865, NM(306), SITE(6341), nullptr, uint32_t(0)); });
(void)({ const Value t9866 = K_10426; ({ const Value t9867[] = {far6_10430}; invoke(t9866, NM(134), SITE(6342), t9867, uint32_t(1)); }); });
if (truthy(fine_10432)) {
(void)f652(1.0, c2_10419, paws_10447, K_10426, hand5_10438);
}

Value body3_10453 = (truthy(walks_10425) ? get(q2_10424, NM(736), SITE(6343)) : get(q2_10424, NM(616), SITE(6344)));
if (truthy(fine_10432)) {
{
(void)({ Value t9869 = c2_10419->v; ({ const double t9868 = (num(al_10434) * num(get(K_10426, NM(160), SITE(6345)))); set(t9869, NM(151), Value(t9868), SITE(6346)); t9868; }); });
(void)({ Value t9871 = c2_10419->v; ({ const Value t9870 = get(K_10426, NM(195), SITE(6347)); set(t9871, NM(131), t9870, SITE(6348)); t9870; }); });
(void)({ Value t9873 = c2_10419->v; ({ const double t9872 = (num(get(K_10426, NM(800), SITE(6349))) * 2.0); set(t9873, NM(135), Value(t9872), SITE(6350)); t9872; }); });
if (truthy(bob_10444)) {
(void)({ const Value t9874 = c2_10419->v; ({ const Value t9875[] = {Value(0.0), Value(bob_10444)}; invoke(t9874, NM(153), SITE(6351), t9875, uint32_t(2)); }); });
}
(void)({ const Value t9876 = c2_10419->v; ({ const Value t9877[] = {body3_10453}; invoke(t9876, NM(136), SITE(6352), t9877, uint32_t(1)); }); });
if (truthy(bob_10444)) {
(void)({ const Value t9878 = c2_10419->v; ({ const Value t9879[] = {Value(0.0), Value((-bob_10444))}; invoke(t9878, NM(153), SITE(6353), t9879, uint32_t(2)); }); });
}
(void)({ const Value t9880 = al_10434; set(c2_10419->v, NM(151), t9880, SITE(6354)); t9880; });
(void)({ const Value t9881 = c2_10419->v; invoke(t9881, NM(132), SITE(6355), nullptr, uint32_t(0)); });
(void)f651(element(legs_10445, 0.0), c2_10419);
if (truthy(walks_10425)) {
(void)f651(element(arms_10446, 0.0), c2_10419);
}
(void)({ const Value t9882 = K_10426; invoke(t9882, NM(306), SITE(6356), nullptr, uint32_t(0)); });
(void)f653(c2_10419, walks_10425, bob_10444, eat_10435, N8_10448, B8_10439);
(void)({ const Value t9883 = K_10426; invoke(t9883, NM(306), SITE(6357), nullptr, uint32_t(0)); });
}
}
Box* A3_10454 = box(al_10434);

if (truthy(bob_10444)) {
(void)({ const Value t9884 = c2_10419->v; ({ const Value t9885[] = {Value(0.0), Value(bob_10444)}; invoke(t9884, NM(153), SITE(6358), t9885, uint32_t(2)); }); });
}
(void)({ Value t9886 = add(TX(555), Value(walks_10425)); Value t9887 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f654(t9886, t9887, Value(function(w656, "", 0, {base9_10429, Value(reinterpret_cast<uint64_t>(c2_10419), 0), body3_10453, fine_10432, Value(walks_10425)}, 2)), c2_10419, q2_10424, base9_10429, fine_10432, near11_10431, close3_10433, al_10434, A3_10454, K_10426); });
if (truthy(bob_10444)) {
(void)({ const Value t9888 = c2_10419->v; ({ const Value t9889[] = {Value(0.0), Value((-bob_10444))}; invoke(t9888, NM(153), SITE(6359), t9889, uint32_t(2)); }); });
}
if (truthy(({ const Value t9891 = ({ const Value t9890 = get(q2_10424, NM(747), SITE(6360)); !truthy(t9890) ? t9890 : fine_10432; }); !truthy(t9891) ? t9891 : Value(walks_10425); }))) {
{
(void)({ const Value t9892 = c2_10419->v; invoke(t9892, NM(132), SITE(6361), nullptr, uint32_t(0)); });
(void)({ const Value t9893 = c2_10419->v; ({ const Value t9894[] = {Value((-0.318)), Value((0.372 + bob_10444)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t9893, NM(133), SITE(6362), t9894, uint32_t(7)); }); });
(void)({ const Value t9895 = K_10426; ({ const Value t9896[] = {({ const Value t9897[] = {red_10436, base9_10429, Value(0.25)}; call(G.blend2_702, undefined, t9897, uint32_t(3)); })}; invoke(t9895, NM(134), SITE(6363), t9896, uint32_t(1)); }); });
}
}
(void)({ const Value t9898 = c2_10419->v; invoke(t9898, NM(132), SITE(6364), nullptr, uint32_t(0)); });
(void)f651(element(legs_10445, 0.0), c2_10419);
if (truthy(walks_10425)) {
(void)f651(element(arms_10446, 0.0), c2_10419);
}
(void)({ const Value t9899 = K_10426; ({ const Value t9900[] = {base9_10429}; invoke(t9899, NM(134), SITE(6365), t9900, uint32_t(1)); }); });
if (truthy(fine_10432)) {
(void)({ const Value t9901 = K_10426; ({ const Value t9902[] = {Value((truthy(walks_10425) ? 0.42 : 0.34)), Value(0.3)}; invoke(t9901, NM(805), SITE(6366), t9902, uint32_t(2)); }); });
}
if (truthy(close3_10433)) {
{
(void)({ const Value t9903 = c2_10419->v; invoke(t9903, NM(132), SITE(6367), nullptr, uint32_t(0)); });
if (truthy(walks_10425)) {
{
(void)({ const Value t9904 = c2_10419->v; ({ const Value t9905[] = {Value((-0.13)), Value((0.3 + bob_10444))}; invoke(t9904, NM(139), SITE(6368), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = c2_10419->v; ({ const Value t9907[] = {Value((-0.115)), Value((0.38 + bob_10444)), Value((-0.17)), Value((0.42 + bob_10444))}; invoke(t9906, NM(322), SITE(6369), t9907, uint32_t(4)); }); });
(void)({ const Value t9908 = c2_10419->v; ({ const Value t9909[] = {Value(0.125), Value((0.3 + bob_10444))}; invoke(t9908, NM(139), SITE(6370), t9909, uint32_t(2)); }); });
(void)({ const Value t9910 = c2_10419->v; ({ const Value t9911[] = {Value(0.115), Value((0.38 + bob_10444)), Value(0.16), Value((0.43 + bob_10444))}; invoke(t9910, NM(322), SITE(6371), t9911, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t9912 = c2_10419->v; ({ const Value t9913[] = {Value((-0.165)), Value(0.17)}; invoke(t9912, NM(139), SITE(6372), t9913, uint32_t(2)); }); });
(void)({ const Value t9914 = c2_10419->v; ({ const Value t9915[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t9914, NM(322), SITE(6373), t9915, uint32_t(4)); }); });
(void)({ const Value t9916 = c2_10419->v; ({ const Value t9917[] = {Value(0.02), Value(0.1)}; invoke(t9916, NM(139), SITE(6374), t9917, uint32_t(2)); }); });
(void)({ const Value t9918 = c2_10419->v; ({ const Value t9919[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t9918, NM(322), SITE(6375), t9919, uint32_t(4)); }); });
}
}
(void)({ const Value t9920 = K_10426; ({ const Value t9921[] = {TX(556), Value(0.006)}; invoke(t9920, NM(271), SITE(6376), t9921, uint32_t(2)); }); });
}
}
(void)f653(c2_10419, walks_10425, bob_10444, eat_10435, N8_10448, B8_10439);
(void)({ const Value t9922 = K_10426; ({ const Value t9923[] = {base9_10429}; invoke(t9922, NM(134), SITE(6377), t9923, uint32_t(1)); }); });
if (truthy(fine_10432)) {
(void)f652(0.0, c2_10419, paws_10447, K_10426, hand5_10438);
}
bool front5_10456 = less(look7_10440, Value(0.5), 1); double sq_10457 = (less(look7_10440, Value(0.0), 1) ? (front5_10456 ? (0.55 + ((0.45 * (num(look7_10440) - 0.5)) * 2.0)) : (1.0 - (num(look7_10440) * 0.8))) : 1.0); double hs_10458 = ({ double t9924 = (truthy(get(K_10426, NM(803), SITE(6378))) ? 1.24 : 1.0); (t9924 * (truthy(get(q2_10424, NM(747), SITE(6379))) ? 1.06 : 1.04)); });
(void)({ const Value t9925 = c2_10419->v; invoke(t9925, NM(54), SITE(6380), nullptr, uint32_t(0)); });
(void)({ const Value t9926 = c2_10419->v; ({ const Value t9927[] = {element(N8_10448->v, 0.0), element(N8_10448->v, 1.0)}; invoke(t9926, NM(153), SITE(6381), t9927, uint32_t(2)); }); });
if (front5_10456) {
(void)({ const Value t9928 = c2_10419->v; ({ const Value t9929[] = {Value(0.022), Value(0.0)}; invoke(t9928, NM(153), SITE(6382), t9929, uint32_t(2)); }); });
} else {
(void)({ const Value t9930 = c2_10419->v; ({ const Value t9931[] = {turn4_10449}; invoke(t9930, NM(526), SITE(6383), t9931, uint32_t(1)); }); });
}
(void)({ const Value t9932 = c2_10419->v; ({ const Value t9933[] = {Value((hs_10458 * sq_10457)), Value(hs_10458)}; invoke(t9932, NM(128), SITE(6384), t9933, uint32_t(2)); }); });
if (front5_10456) {
(void)f658(c2_10419->v, K_10426, q2_10424, skin2_10437, base9_10429);
} else {
{
(void)({ Value t9935 = ({ Value t9934 = add(TX(504), skin2_10437); add(t9934, get(K_10426, NM(195), SITE(6385))); }); Value t9936 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f654(t9935, t9936, Value(function(w657, "", 0, {q2_10424, Value(reinterpret_cast<uint64_t>(A3_10454), 0), K_10426, Value(reinterpret_cast<uint64_t>(c2_10419), 0), fine_10432, base9_10429, m0_10422, skin2_10437, near11_10431}, 2)), c2_10419, q2_10424, base9_10429, fine_10432, near11_10431, close3_10433, al_10434, A3_10454, K_10426); });
(void)({ const Value t9937 = K_10426; ({ const Value t9938[] = {Value(0.074), Value(0.1), Value(0.0098), TX(557)}; invoke(t9937, NM(772), SITE(6386), t9938, uint32_t(4)); }); });
if (truthy(near11_10431)) {
{
(void)({ const Value t9939 = c2_10419->v; invoke(t9939, NM(132), SITE(6387), nullptr, uint32_t(0)); });
(void)({ const Value t9940 = c2_10419->v; ({ const Value t9941[] = {Value(0.121), Value(0.056)}; invoke(t9940, NM(139), SITE(6388), t9941, uint32_t(2)); }); });
(void)({ const Value t9942 = c2_10419->v; ({ const Value t9943[] = {Value(0.114), Value(0.05)}; invoke(t9942, NM(138), SITE(6389), t9943, uint32_t(2)); }); });
(void)({ const Value t9944 = K_10426; ({ const Value t9945[] = {TX(558), Value(0.006)}; invoke(t9944, NM(271), SITE(6390), t9945, uint32_t(2)); }); });
double op_10505 = (truthy(eat_10435) ? (0.006 * num(add(Value(1.0), ({ const Value t9946[] = {Value((num(T4_10428) * 9.0))}; call(G.sin4_740, undefined, t9946, uint32_t(1)); })))) : 0.0);
(void)({ const Value t9947 = c2_10419->v; invoke(t9947, NM(132), SITE(6391), nullptr, uint32_t(0)); });
(void)({ const Value t9948 = c2_10419->v; ({ const Value t9949[] = {Value((truthy(get(q2_10424, NM(747), SITE(6392))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t9948, NM(139), SITE(6393), t9949, uint32_t(2)); }); });
(void)({ const Value t9950 = c2_10419->v; ({ const Value t9951[] = {Value(0.108), Value((0.013 - op_10505)), Value(0.088), Value(0.023)}; invoke(t9950, NM(322), SITE(6394), t9951, uint32_t(4)); }); });
(void)({ const Value t9952 = K_10426; ({ const Value t9953[] = {TX(559), Value(0.0055)}; invoke(t9952, NM(271), SITE(6395), t9953, uint32_t(2)); }); });
(void)({ const Value t9954 = c2_10419->v; invoke(t9954, NM(132), SITE(6396), nullptr, uint32_t(0)); });
(void)({ const Value t9955 = c2_10419->v; ({ const Value t9956[] = {Value(0.087), Value(0.088)}; invoke(t9955, NM(139), SITE(6397), t9956, uint32_t(2)); }); });
(void)({ const Value t9957 = c2_10419->v; ({ const Value t9958[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t9957, NM(322), SITE(6398), t9958, uint32_t(4)); }); });
(void)({ const Value t9959 = K_10426; ({ const Value t9960[] = {TX(560), Value(0.005)}; invoke(t9959, NM(271), SITE(6399), t9960, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t9961 = c2_10419->v; invoke(t9961, NM(61), SITE(6400), nullptr, uint32_t(0)); });
if (!truthy(walks_10425)) {
{
(void)({ const Value t9962 = c2_10419->v; invoke(t9962, NM(132), SITE(6401), nullptr, uint32_t(0)); });
(void)f651(element(arms_10446, 0.0), c2_10419);
(void)({ const Value t9963 = K_10426; invoke(t9963, NM(306), SITE(6402), nullptr, uint32_t(0)); });
(void)({ const Value t9964 = K_10426; ({ const Value t9965[] = {base9_10429}; invoke(t9964, NM(134), SITE(6403), t9965, uint32_t(1)); }); });
(void)({ const Value t9966 = K_10426; ({ const Value t9967[] = {Value(0.4), Value(0.22)}; invoke(t9966, NM(805), SITE(6404), t9967, uint32_t(2)); }); });
if (truthy(fine_10432)) {
{
(void)({ const Value t9968 = c2_10419->v; invoke(t9968, NM(132), SITE(6405), nullptr, uint32_t(0)); });
(void)({ Value t9969 = c2_10419->v; Value t9970 = element(element(paws_10447, 0.0), 1.0); f588(t9969, t9970, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t9971 = K_10426; ({ const Value t9972[] = {hand5_10438}; invoke(t9971, NM(134), SITE(6406), t9972, uint32_t(1)); }); });
if (truthy(({ const bool t9973 = less(eat_10435, Value(0.3), 1); !t9973 ? Value(t9973) : near11_10431; }))) {
{
Value t_10506 = element(element(element(paws_10447, 0.0), 1.0), 2.0);
(void)({ const Value t9974 = c2_10419->v; invoke(t9974, NM(132), SITE(6407), nullptr, uint32_t(0)); });
(void)({ const Value t9975 = c2_10419->v; ({ const Value t9976[] = {add(element(t_10506, 0.0), Value(0.004)), add(element(t_10506, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU16_739)}; invoke(t9975, NM(146), SITE(6408), t9976, uint32_t(5)); }); });
(void)({ const Value t9977 = K_10426; ({ const Value t9978[] = {({ const Value t9979 = K_10426; ({ const Value t9980[] = {TX(561)}; invoke(t9979, NM(229), SITE(6409), t9980, uint32_t(1)); }); })}; invoke(t9977, NM(134), SITE(6410), t9978, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_10433)) {
for (Walk t9981(({ const Value t9982 = element(paws_10447, 0.0); ({ const Value t9983[] = {Value(0.0), Value((truthy(walks_10425) ? 2.0 : 1.0))}; invoke(t9982, NM(187), SITE(6411), t9983, uint32_t(2)); }); })); t9981.next();) { Value p_10507 = t9981.now();
{
(void)({ const Value t9984 = c2_10419->v; invoke(t9984, NM(132), SITE(6412), nullptr, uint32_t(0)); });
for (Walk t9985(listed({Value(0.0), Value(0.014)})); t9985.next();) { Value e_10508 = t9985.now();
{
(void)({ const Value t9986 = c2_10419->v; ({ const Value t9987[] = {Value(((num(element(element(p_10507, 2.0), 0.0)) - num(e_10508)) - 0.022)), add(element(element(p_10507, 2.0), 1.0), Value(0.009))}; invoke(t9986, NM(139), SITE(6413), t9987, uint32_t(2)); }); });
(void)({ const Value t9988 = c2_10419->v; ({ const Value t9989[] = {Value(((num(element(element(p_10507, 2.0), 0.0)) - num(e_10508)) - 0.006)), Value((num(element(element(p_10507, 2.0), 1.0)) - 0.004))}; invoke(t9988, NM(138), SITE(6414), t9989, uint32_t(2)); }); });
}
}
(void)({ const Value t9990 = K_10426; ({ const Value t9991[] = {TX(562), Value(0.004)}; invoke(t9990, NM(271), SITE(6415), t9991, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9992 = c2_10419->v; invoke(t9992, NM(61), SITE(6416), nullptr, uint32_t(0)); });
return undefined;
}
// set7 25988
Value f686(Value q2_10828, Value me_10830, Value mid6_10821) { Globals& G = *now_; 
(void)({ const Value t11148 = get(q2_10828, NM(81), SITE(7173)); set(me_10830, NM(0), t11148, SITE(7174)); t11148; });
(void)({ const Value t11150 = ({ const Value t11149[] = {Value((num(get(q2_10828, NM(81), SITE(7175))) - num(mid6_10821))), get(q2_10828, NM(818), SITE(7176))}; call(G.lat_821, undefined, t11149, uint32_t(2)); }); set(me_10830, NM(33), t11150, SITE(7177)); t11150; });
Value a2_10837 = ({ Value t11154 = get(q2_10828, NM(819), SITE(7178)); add(t11154, (({ Value t11153 = ({ const Value t11152[] = {Value((num(get(q2_10828, NM(81), SITE(7181))) - num(mid6_10821)))}; call(G.abs4_808, undefined, t11152, uint32_t(1)); }); less(t11153, Value((num(get(G.STOP_527, NM(479), SITE(7182))) - 2.0)), 1); }) ? ({ const Value t11151[] = {Value((num(get(q2_10828, NM(81), SITE(7179))) - num(mid6_10821))), get(q2_10828, NM(818), SITE(7180))}; call(G.slope_825, undefined, t11151, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t11156 = ({ const Value t11155[] = {a2_10837}; call(G.cos5_810, undefined, t11155, uint32_t(1)); }); set(me_10830, NM(99), t11156, SITE(7183)); t11156; });
(void)({ const Value t11158 = ({ const Value t11157[] = {a2_10837}; call(G.sin5_809, undefined, t11157, uint32_t(1)); }); set(me_10830, NM(81), t11158, SITE(7184)); t11158; });
return undefined;
}
// function 28704
Value w940(const Call& c) { (void)c;   const Value S37_11820 = c.fn->held_()[0];  Value a2_11822 = c[0]; Value i_11823 = c[1]; 
return ({ const Value t14551 = a2_11822; ({ const Value t14552[] = {add(Value((num(get(S37_11820, NM(0), SITE(9308))) - 1.0)), i_11823), get(S37_11820, NM(74), SITE(9309))}; invoke(t14551, NM(886), SITE(9310), t14552, uint32_t(2)); }); });
}
// function 28749
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_11840 = c.fn->held_()[0]; const Value S37_11838 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14635 = m3_11840; ({ const Value t14636[] = {add(element(get(S37_11838, NM(288), SITE(9367)), 1.0), Value(1.0)), get(m3_11840, NM(74), SITE(9368)), made(SHAPE(169), {Value(3.0)})}; invoke(t14635, NM(886), SITE(9369), t14636, uint32_t(3)); }); })});
(void)({ const bool t14637 = true; set(m3_11840, NM(896), Value(t14637), SITE(9370)); t14637; });
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29069
static Sleeper g1003(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11948 = c.fn->held_()[0]; const Value i_11956 = c.fn->held_()[1]; const Value a2_11955 = c.fn->held_()[2]; const Value p_11953 = c.fn->held_()[3]; const Value d_11954 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t15376 = S37_11948; ({ const Value t15377[] = {({ double t15380 = (0.12 * num(i_11956)); add(Value(t15380), ({ const Value t15378 = S37_11948; ({ const Value t15379[] = {Value(0.0), Value(0.2)}; invoke(t15378, NM(86), SITE(9870), t15379, uint32_t(2)); }); })); })}; invoke(t15376, NM(822), SITE(9871), t15377, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15381 = a2_11955; ({ const Value t15382[] = {p_11953, d_11954}; invoke(t15381, NM(890), SITE(9872), t15382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29126
static Sleeper g1016(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11977 = c[0]; 
Value a2_11978 = ({ const Value t15520 = S37_11977; ({ const Value t15521[] = {TX(653), TX(35)}; invoke(t15520, NM(888), SITE(9956), t15521, uint32_t(2)); }); });
(void)({ const Value t15522 = TX(994); set(a2_11978, NM(10), t15522, SITE(9957)); t15522; });
(void)(co_await Each{({ const Value t15523 = a2_11978; ({ const Value t15524[] = {get(S37_11977, NM(0), SITE(9958)), get(S37_11977, NM(74), SITE(9959)), made(SHAPE(169), {Value(0.8)})}; invoke(t15523, NM(886), SITE(9960), t15524, uint32_t(3)); }); })});
(void)({ const double t15525 = 1.0; set(a2_11978, NM(85), Value(t15525), SITE(9961)); t15525; });
Value b_11979 = ({ const Value t15526 = S37_11977; ({ const Value t15527[] = {TX(926), add(get(S37_11977, NM(0), SITE(9962)), Value(0.6)), get(S37_11977, NM(74), SITE(9963))}; invoke(t15526, NM(895), SITE(9964), t15527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15528 = a2_11978; ({ const Value t15529[] = {TX(995), Value(2.4)}; invoke(t15528, NM(890), SITE(9965), t15529, uint32_t(2)); }); })});
double t_11980 = 0.0;
while ((t_11980 < 1.0)) {
{
(void)(t_11980 = ({ double t15530 = t_11980; (t15530 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t15531 = b_11979; const Value t15533 = get(t15531, NM(0), SITE(9966)); const Value t15534 = add(t15533, Value(0.06)); set(t15531, NM(0), t15534, SITE(9967)); t15534; });
(void)({ const double t15535 = (9.0 * t_11980); set(b_11979, NM(603), Value(t15535), SITE(9968)); t15535; });
}
}
(void)({ const bool t15536 = true; set(b_11979, NM(896), Value(t15536), SITE(9969)); t15536; });
(void)(co_await Each{({ const Value t15537 = a2_11978; ({ const Value t15538[] = {TX(663), Value(4.0)}; invoke(t15537, NM(890), SITE(9970), t15538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15539 = a2_11978; ({ const Value t15540[] = {TX(772), Value(2.0)}; invoke(t15539, NM(890), SITE(9971), t15540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15541 = a2_11978; ({ const Value t15542[] = {Value((-1.0)), made(SHAPE(169), {Value(0.8)})}; invoke(t15541, NM(892), SITE(9972), t15542, uint32_t(2)); }); })});
co_return undefined;
}
Value w1016(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1016(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29222
static Sleeper g1027(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12003 = c[0]; 
Value v_12004 = (co_await Each{({ const Value t15682 = S37_12003; ({ const Value t15683[] = {made(SHAPE(218), {TX(1089)})}; invoke(t15682, NM(898), SITE(10042), t15683, uint32_t(1)); }); })});
if (!truthy(v_12004)) {
co_return undefined;
}
Value s2_12005 = ({ const Value t15684 = S37_12003; ({ const Value t15685[] = {TX(744), Value((num(get(v_12004, NM(330), SITE(10043))) - 0.8)), Value((num(get(v_12004, NM(74), SITE(10044))) - 0.1)), made(SHAPE(219), {Value(0.9), Value(0.5)})}; invoke(t15684, NM(895), SITE(10045), t15685, uint32_t(4)); }); }); Value a2_12006 = ({ const Value t15686 = v_12004; ({ const Value t15687[] = {TX(665)}; invoke(t15686, NM(892), SITE(10046), t15687, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15688 = a2_12006; ({ const Value t15689[] = {Value((num(get(v_12004, NM(330), SITE(10047))) - 0.7)), get(v_12004, NM(77), SITE(10048)), made(SHAPE(179), {Value(true)})}; invoke(t15688, NM(886), SITE(10049), t15689, uint32_t(3)); }); })});
(void)({ const Value t15690 = S37_12003; ({ const Value t15691[] = {TX(1090), Value((-14.0)), a2_12006}; invoke(t15690, NM(870), SITE(10050), t15691, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15692 = a2_12006; ({ const Value t15693[] = {TX(907), Value(2.4)}; invoke(t15692, NM(890), SITE(10051), t15693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15694 = a2_12006; ({ const Value t15695[] = {TX(778), Value(4.0), made(SHAPE(92), {TX(729)})}; invoke(t15694, NM(890), SITE(10052), t15695, uint32_t(3)); }); })});
Value b_12007 = ({ const Value t15696 = S37_12003; ({ const Value t15697[] = {TX(968), TX(668)}; invoke(t15696, NM(888), SITE(10053), t15697, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15698 = b_12007; ({ const Value t15699[] = {add(get(v_12004, NM(330), SITE(10054)), Value(0.5)), get(v_12004, NM(77), SITE(10055))}; invoke(t15698, NM(886), SITE(10056), t15699, uint32_t(2)); }); })});
(void)({ const Value t15700 = TX(675); set(b_12007, NM(10), t15700, SITE(10057)); t15700; });
(void)(co_await Each{({ const Value t15701 = S37_12003; ({ const Value t15702[] = {({ const Value t15703 = b_12007; ({ const Value t15704[] = {TX(1091), Value(6.0), made(SHAPE(175), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t15703, NM(890), SITE(10058), t15704, uint32_t(3)); }); }), ({ const Value t15705 = a2_12006; ({ const Value t15706[] = {TX(743), Value(6.0)}; invoke(t15705, NM(890), SITE(10059), t15706, uint32_t(2)); }); })}; invoke(t15701, NM(232), SITE(10060), t15702, uint32_t(2)); }); })});
(void)({ const Value t15707 = S37_12003; ({ const Value t15708[] = {TX(964), Value((-16.0)), b_12007}; invoke(t15707, NM(870), SITE(10061), t15708, uint32_t(3)); }); });
(void)({ const double t15709 = 0.9; set(s2_12005, NM(918), Value(t15709), SITE(10062)); t15709; });
(void)(co_await Each{({ const Value t15710 = S37_12003; ({ const Value t15711[] = {({ const Value t15712 = b_12007; ({ const Value t15713[] = {TX(328), Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(795)})}; invoke(t15712, NM(890), SITE(10063), t15713, uint32_t(3)); }); }), ({ const Value t15714 = a2_12006; ({ const Value t15715[] = {TX(761), Value(3.0)}; invoke(t15714, NM(890), SITE(10064), t15715, uint32_t(2)); }); })}; invoke(t15710, NM(232), SITE(10065), t15711, uint32_t(2)); }); })});
(void)({ const bool t15716 = true; set(s2_12005, NM(896), Value(t15716), SITE(10066)); t15716; });
(void)(co_await Each{({ const Value t15717 = S37_12003; ({ const Value t15718[] = {({ const Value t15719 = b_12007; ({ const Value t15720[] = {TX(797), Value(2.0)}; invoke(t15719, NM(890), SITE(10067), t15720, uint32_t(2)); }); }), ({ const Value t15721 = a2_12006; ({ const Value t15722[] = {TX(712), Value(2.0)}; invoke(t15721, NM(890), SITE(10068), t15722, uint32_t(2)); }); })}; invoke(t15717, NM(232), SITE(10069), t15718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15723 = S37_12003; ({ const Value t15724[] = {({ const Value t15725 = a2_12006; ({ const Value t15726[] = {TX(1092), Value(1.6)}; invoke(t15725, NM(890), SITE(10070), t15726, uint32_t(2)); }); }), ({ const Value t15727 = b_12007; ({ const Value t15728[] = {TX(1092), Value(1.6)}; invoke(t15727, NM(890), SITE(10071), t15728, uint32_t(2)); }); })}; invoke(t15723, NM(232), SITE(10072), t15724, uint32_t(2)); }); })});
(void)({ const Value t15729 = S37_12003; ({ const Value t15730[] = {({ const Value t15731 = b_12007; invoke(t15731, NM(420), SITE(10073), nullptr, uint32_t(0)); })}; invoke(t15729, NM(283), SITE(10074), t15730, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15732 = v_12004; ({ const Value t15733[] = {a2_12006}; invoke(t15732, NM(899), SITE(10075), t15733, uint32_t(1)); }); })});
(void)({ const Value t15734 = v_12004; invoke(t15734, NM(900), SITE(10076), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15735 = S37_12003; ({ const Value t15736[] = {Value(1.6)}; invoke(t15735, NM(822), SITE(10077), t15736, uint32_t(1)); }); })});
(void)({ const Value t15737 = v_12004; invoke(t15737, NM(901), SITE(10078), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29556
Value w1065(const Call& c) { (void)c;     Value a2_12101 = c[0]; 
return Value(({ const double t16481 = 0.0; set(a2_12101, NM(433), Value(t16481), SITE(10577)); t16481; }));
}
// function 30196
static Sleeper g1135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12244 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t17811 = S37_12244; ({ const Value t17812[] = {Value(6.0)}; invoke(t17811, NM(822), SITE(11528), t17812, uint32_t(1)); }); })});
if (truthy(get(get(S37_12244, NM(839), SITE(11529)), NM(392), SITE(11530)))) {
(void)({ const Value t17813 = get(get(S37_12244, NM(839), SITE(11531)), NM(392), SITE(11532)); ({ const Value t17814[] = {Value(9.0)}; invoke(t17813, NM(921), SITE(11533), t17814, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17815[] = {S37_12244, Value(2.0)}; call(G.panic_5354, undefined, t17815, uint32_t(2)); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31323
static Sleeper g1261(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12618 = c[0]; 
Value r_12619 = ({ const Value t20095 = S37_12618; ({ const Value t20096[] = {TX(1260), Value((num(element(get(S37_12618, NM(288), SITE(13008)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(255), {Value(1.0), TX(1261)})}; invoke(t20095, NM(895), SITE(13009), t20096, uint32_t(4)); }); });
for (Walk t20097(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20097.next();) { Value x_12620 = t20097.now();
{
if ((less(x_12620, element(get(S37_12618, NM(288), SITE(13010)), 0.0), 0) || less(x_12620, element(get(S37_12618, NM(288), SITE(13011)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20098 = S37_12618; ({ const Value t20099[] = {r_12619, Value((num(x_12620) - 0.3)), Value(0.9)}; invoke(t20098, NM(937), SITE(13012), t20099, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20100 = S37_12618; ({ const Value t20101[] = {Value(1.4)}; invoke(t20100, NM(822), SITE(13013), t20101, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20102 = S37_12618; ({ const Value t20103[] = {r_12619, add(x_12620, Value(0.3)), Value(0.4)}; invoke(t20102, NM(937), SITE(13014), t20103, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20104 = S37_12618; ({ const Value t20105[] = {Value(2.2)}; invoke(t20104, NM(822), SITE(13015), t20105, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20106 = S37_12618; ({ const Value t20107[] = {r_12619, Value((G.BIN_900 + 0.2)), Value(0.9)}; invoke(t20106, NM(937), SITE(13016), t20107, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20108 = S37_12618; ({ const Value t20109[] = {Value(2.6)}; invoke(t20108, NM(822), SITE(13017), t20109, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20110 = S37_12618; ({ const Value t20111[] = {r_12619, add(element(get(S37_12618, NM(288), SITE(13018)), 1.0), Value(2.0)), Value(1.2)}; invoke(t20110, NM(937), SITE(13019), t20111, uint32_t(3)); }); })});
(void)({ const bool t20112 = true; set(r_12619, NM(896), Value(t20112), SITE(13020)); t20112; });
co_return undefined;
}
Value w1261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31427
static Sleeper g1278(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12651 = c[0]; 
Value a2_12652 = ({ const Value t20378 = S37_12651; ({ const Value t20379[] = {({ const Value t20380 = S37_12651; ({ const Value t20381[] = {TX(653), TX(670), TX(699), TX(867)}; invoke(t20380, NM(887), SITE(13169), t20381, uint32_t(4)); }); }), ({ const Value t20382 = S37_12651; ({ const Value t20383[] = {TX(35), TX(32)}; invoke(t20382, NM(887), SITE(13170), t20383, uint32_t(2)); }); })}; invoke(t20378, NM(888), SITE(13171), t20379, uint32_t(2)); }); });
(void)({ const Value t20384 = ({ 0.0; undefined; }); set(a2_12652, NM(10), t20384, SITE(13172)); t20384; });
(void)(co_await Each{({ const Value t20385 = a2_12652; ({ const Value t20386[] = {get(S37_12651, NM(0), SITE(13173)), get(S37_12651, NM(74), SITE(13174)), G.slow_932}; invoke(t20385, NM(886), SITE(13175), t20386, uint32_t(3)); }); })});
Value b_12653 = ({ const Value t20387 = S37_12651; ({ const Value t20388[] = {TX(920), get(S37_12651, NM(0), SITE(13176)), add(get(S37_12651, NM(74), SITE(13177)), Value(0.1)), made(SHAPE(177), {({ const Value t20389 = S37_12651; ({ const Value t20390[] = {TX(1262), TX(332), TX(1263)}; invoke(t20389, NM(887), SITE(13178), t20390, uint32_t(3)); }); })})}; invoke(t20387, NM(895), SITE(13179), t20388, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20391 = a2_12652; ({ const Value t20392[] = {TX(166), Value(1.8)}; invoke(t20391, NM(890), SITE(13180), t20392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20393 = a2_12652; ({ const Value t20394[] = {TX(1130), Value(5.0)}; invoke(t20393, NM(890), SITE(13181), t20394, uint32_t(2)); }); })});
Value t0_12654 = get(S37_12651, NM(93), SITE(13182)); Value T4_12655 = ({ const Value t20395 = S37_12651; ({ const Value t20396[] = {Value(30.0), Value(60.0)}; invoke(t20395, NM(86), SITE(13183), t20396, uint32_t(2)); }); });
while (less(Value((num(get(S37_12651, NM(93), SITE(13184))) - num(t0_12654))), T4_12655, 0)) {
(void)(co_await Each{({ const Value t20397 = a2_12652; ({ const Value t20398[] = {TX(1199), Value(8.0)}; invoke(t20397, NM(890), SITE(13185), t20398, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20399 = a2_12652; ({ const Value t20400[] = {TX(1130), Value(3.0)}; invoke(t20399, NM(890), SITE(13186), t20400, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20401 = a2_12652; ({ const Value t20402[] = {TX(711), Value(3.3)}; invoke(t20401, NM(890), SITE(13187), t20402, uint32_t(2)); }); })});
(void)({ const bool t20403 = true; set(b_12653, NM(896), Value(t20403), SITE(13188)); t20403; });
(void)(co_await Each{({ const Value t20404 = a2_12652; ({ const Value t20405[] = {Value(0.0), G.slow_932}; invoke(t20404, NM(892), SITE(13189), t20405, uint32_t(2)); }); })});
co_return undefined;
}
Value w1278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31471
Value w1285(const Call& c) { (void)c;     Value a2_12672 = c[0]; 
return ({ const Value t20501 = a2_12672; ({ const Value t20502[] = {TX(712), Value(2.4)}; invoke(t20501, NM(890), SITE(13246), t20502, uint32_t(2)); }); });
}
// function 32998
Value w1325(const Call& c) { (void)c;     Value a2_12839 = c[0]; 
return ({ const Value t21496 = a2_12839; ({ const Value t21497[] = {TX(663), Value(2.4), made(SHAPE(171), {Value(1.0)})}; invoke(t21496, NM(890), SITE(13890), t21497, uint32_t(3)); }); });
}
// function 33064
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12870 = c[0]; 
const Value t21663 = listOf(({ const Value t21662[] = {S37_12870, TX(660), Value(2.0), TX(35), Value(1.7)}; call(G.group4_949, undefined, t21662, uint32_t(5)); })); Value a2_12871 = element(t21663, 0.0); Value b_12872 = element(t21663, 1.0); Value c2_12873 = ({ const Value t21664 = S37_12870; ({ const Value t21665[] = {TX(653), TX(35)}; invoke(t21664, NM(888), SITE(13992), t21665, uint32_t(2)); }); }); Value g_12874 = ({ const Value t21666 = S37_12870; ({ const Value t21667[] = {TX(1308), Value((num(get(a2_12871, NM(0), SITE(13993))) - 0.85)), get(S37_12870, NM(74), SITE(13994)), made(SHAPE(235), {Value(0.5)})}; invoke(t21666, NM(895), SITE(13995), t21667, uint32_t(4)); }); });
(void)({ const Value t21671 = ({ const Value t21670 = ({ const Value t21669 = ({ const Value t21668 = TX(900); set(b_12872, NM(84), t21668, SITE(13996)); t21668; }); set(a2_12871, NM(84), t21669, SITE(13997)); t21669; }); set(b_12872, NM(433), t21670, SITE(13998)); t21670; }); set(a2_12871, NM(433), t21671, SITE(13999)); t21671; });
(void)({ const Value t21672 = c2_12873; const Value t21674 = get(t21672, NM(0), SITE(14000)); const double t21675 = (num(t21674) - 5.0); set(t21672, NM(0), Value(t21675), SITE(14001)); t21675; });
Value tie_12875 = ({ const Value t21676 = S37_12870; ({ const Value t21677[] = {({ const Value t21678 = Value(function(w1342, "", 0, {g_12874, a2_12871, b_12872}, 0)); call(t21678, undefined, nullptr, uint32_t(0)); })}; invoke(t21676, NM(283), SITE(14002), t21677, uint32_t(1)); }); });
(void)({ tie_12875; undefined; });
(void)(co_await Each{({ const Value t21679 = S37_12870; ({ const Value t21680[] = {({ const Value t21681 = a2_12871; ({ const Value t21682[] = {add(get(S37_12870, NM(0), SITE(14003)), Value(0.85)), get(S37_12870, NM(74), SITE(14004)), made(SHAPE(190), {Value(0.6), Value(true)})}; invoke(t21681, NM(886), SITE(14005), t21682, uint32_t(3)); }); }), ({ const Value t21683 = b_12872; ({ const Value t21684[] = {Value((num(get(S37_12870, NM(0), SITE(14006))) - 0.85)), get(S37_12870, NM(74), SITE(14007)), made(SHAPE(190), {Value(0.6), Value(true)})}; invoke(t21683, NM(886), SITE(14008), t21684, uint32_t(3)); }); })}; invoke(t21679, NM(232), SITE(14009), t21680, uint32_t(2)); }); })});
(void)({ const double t21685 = 0.02; set(g_12874, NM(603), Value(t21685), SITE(14010)); t21685; });
(void)({ const double t21687 = ({ const double t21686 = 0.0; set(b_12872, NM(433), Value(t21686), SITE(14011)); t21686; }); set(a2_12871, NM(433), Value(t21687), SITE(14012)); t21687; });
(void)(co_await Each{({ const Value t21688 = S37_12870; ({ const Value t21689[] = {({ const Value t21690 = a2_12871; ({ const Value t21691[] = {TX(1035), Value(3.0)}; invoke(t21690, NM(890), SITE(14013), t21691, uint32_t(2)); }); }), ({ const Value t21692 = b_12872; ({ const Value t21693[] = {TX(663), Value(3.0)}; invoke(t21692, NM(890), SITE(14014), t21693, uint32_t(2)); }); })}; invoke(t21688, NM(232), SITE(14015), t21689, uint32_t(2)); }); })});
(void)({ const Value t21694 = S37_12870; ({ const Value t21695[] = {({ const Value t21696 = c2_12873; ({ const Value t21697[] = {Value((num(get(S37_12870, NM(0), SITE(14016))) - 2.4)), get(S37_12870, NM(74), SITE(14017)), G.slow2_948}; invoke(t21696, NM(886), SITE(14018), t21697, uint32_t(3)); }); })}; invoke(t21694, NM(283), SITE(14019), t21695, uint32_t(1)); }); });
(void)({ const double t21698 = 1.0; set(g_12874, NM(180), Value(t21698), SITE(14020)); t21698; });
(void)({ const Value t21699 = S37_12870; ({ const Value t21700[] = {TX(1111), Value((-20.0)), g_12874}; invoke(t21699, NM(870), SITE(14021), t21700, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21701 = S37_12870; ({ const Value t21702[] = {({ const Value t21703 = a2_12871; ({ const Value t21704[] = {TX(771), Value(1.6)}; invoke(t21703, NM(890), SITE(14022), t21704, uint32_t(2)); }); }), ({ const Value t21705 = b_12872; ({ const Value t21706[] = {TX(771), Value(1.6)}; invoke(t21705, NM(890), SITE(14023), t21706, uint32_t(2)); }); })}; invoke(t21701, NM(232), SITE(14024), t21702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21707 = c2_12873; ({ const Value t21708[] = {TX(452), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21707, NM(890), SITE(14025), t21708, uint32_t(3)); }); })});
(void)({ const double t21709 = 0.0; set(g_12874, NM(180), Value(t21709), SITE(14026)); t21709; });
(void)({ const double t21710 = 0.5; set(g_12874, NM(603), Value(t21710), SITE(14027)); t21710; });
(void)({ const Value t21712 = ({ const Value t21711 = TX(900); set(b_12872, NM(433), t21711, SITE(14028)); t21711; }); set(a2_12871, NM(433), t21712, SITE(14029)); t21712; });
(void)(co_await Each{({ const Value t21713 = S37_12870; ({ const Value t21714[] = {({ const Value t21715 = a2_12871; ({ const Value t21716[] = {add(element(get(S37_12870, NM(288), SITE(14030)), 1.0), Value(4.0)), get(S37_12870, NM(74), SITE(14031)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t21715, NM(886), SITE(14032), t21716, uint32_t(3)); }); }), ({ const Value t21717 = b_12872; ({ const Value t21718[] = {add(element(get(S37_12870, NM(288), SITE(14033)), 1.0), Value(2.3)), get(S37_12870, NM(74), SITE(14034)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t21717, NM(886), SITE(14035), t21718, uint32_t(3)); }); }), ({ const Value t21719 = Value(function(w1343, "", 0, {S37_12870, c2_12873}, 0)); call(t21719, undefined, nullptr, uint32_t(0)); })}; invoke(t21713, NM(232), SITE(14036), t21714, uint32_t(3)); }); })});
(void)({ const bool t21722 = ({ const bool t21721 = ({ const bool t21720 = true; set(b_12872, NM(896), Value(t21720), SITE(14037)); t21720; }); set(a2_12871, NM(896), Value(t21721), SITE(14038)); t21721; }); set(g_12874, NM(896), Value(t21722), SITE(14039)); t21722; });
(void)(co_await Each{({ const Value t21723 = c2_12873; ({ const Value t21724[] = {Value(1.0), G.slow2_948}; invoke(t21723, NM(892), SITE(14040), t21724, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shift 35923
Value f1424(Value f3_13268, Value c2_13212, double bob_13231) { 
(void)({ const Value t22938 = c2_13212; invoke(t22938, NM(54), SITE(14994), nullptr, uint32_t(0)); });
if (truthy(bob_13231)) {
(void)({ const Value t22939 = c2_13212; ({ const Value t22940[] = {Value(0.0), Value(bob_13231)}; invoke(t22939, NM(153), SITE(14995), t22940, uint32_t(2)); }); });
}
(void)call(f3_13268, undefined, nullptr, uint32_t(0));
(void)({ const Value t22941 = c2_13212; invoke(t22941, NM(61), SITE(14996), nullptr, uint32_t(0)); });
return undefined;
}
// function 41225
Value w1557(const Call& c) { (void)c;     Value w_14279 = c[0]; 
return f1528(get(w_14279, NM(46), SITE(16393)));
}
// function 42316
Value w1610(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14285 = c.fn->held_()[0]; const Value ctx_14280 = c.fn->held_()[1]; const Value base9_14308 = c.fn->held_()[2]; const double fin_14294 = num(c.fn->held_()[3]);  Value w_14625 = c[0]; Value n3_14626 = c[1]; 
if (truthy(({ const bool t26508 = (less(n3_14626, Value(0.0), 1) && equal(n3_14626, get(o_14285, NM(1091), SITE(17597)))); t26508 ? Value(t26508) : ({ Value t26505; t26505 = ({ const Value t26506 = get(o_14285, NM(820), SITE(17598)); if (t26506.none()) goto L26504; ({ const Value t26507[] = {n3_14626}; invoke(t26506, NM(241), SITE(17599), t26507, uint32_t(1)); }); }); L26504: t26505; }); }))) {
return undefined;
}
double R3_14627 = (num(get(w_14625, NM(97), SITE(17600))) * 100.0); Value g_14628 = ({ const Value t26509 = ctx_14280; ({ const Value t26510[] = {Value(0.0), Value((2.0 * R3_14627)), Value(0.0), Value((R3_14627 * 0.55))}; invoke(t26509, NM(225), SITE(17601), t26510, uint32_t(4)); }); });
(void)({ const Value t26511 = g_14628; ({ const Value t26512[] = {Value(0.0), TX(1563)}; invoke(t26511, NM(226), SITE(17602), t26512, uint32_t(2)); }); });
(void)({ const Value t26513 = g_14628; ({ const Value t26514[] = {Value(0.3), TX(1564)}; invoke(t26513, NM(226), SITE(17603), t26514, uint32_t(2)); }); });
(void)({ const Value t26515 = g_14628; ({ const Value t26516[] = {Value(0.6), TX(1565)}; invoke(t26515, NM(226), SITE(17604), t26516, uint32_t(2)); }); });
(void)({ const Value t26517 = g_14628; ({ const Value t26518[] = {Value(1.0), TX(1566)}; invoke(t26517, NM(226), SITE(17605), t26518, uint32_t(2)); }); });
(void)({ const Value t26519 = ctx_14280; invoke(t26519, NM(132), SITE(17606), nullptr, uint32_t(0)); });
(void)({ const Value t26520 = ctx_14280; ({ const Value t26521[] = {Value((num(get(w_14625, NM(0), SITE(17607))) * 100.0)), Value(R3_14627), Value(R3_14627), Value(0.0), Value(G.TAU21_1091)}; invoke(t26520, NM(146), SITE(17608), t26521, uint32_t(5)); }); });
(void)({ const double t26522 = (num(base9_14308) * fin_14294); set(ctx_14280, NM(151), Value(t26522), SITE(17609)); t26522; });
(void)({ const Value t26523 = g_14628; set(ctx_14280, NM(49), t26523, SITE(17610)); t26523; });
(void)({ const double t26525 = ({ double t26524 = (num(base9_14308) * fin_14294); (t26524 * (truthy(get(o_14285, NM(1003), SITE(17611))) ? 0.5 : 1.0)); }); set(ctx_14280, NM(151), Value(t26525), SITE(17612)); t26525; });
(void)({ const Value t26526 = ctx_14280; invoke(t26526, NM(134), SITE(17613), nullptr, uint32_t(0)); });
return undefined;
}
// pool 45159
Value f1784(Value K_16122, Value H5_16123, Value bot_16124) { Globals& G = *now_; 
Value p_16125 = ({ Value t28873; t28873 = ({ const Value t28874 = H5_16123; if (t28874.none()) goto L28872; get(t28874, NM(981), SITE(18843)); }); L28872: t28873; });
if (!truthy(p_16125)) {
return undefined;
}
const Value t28875 = K_16122; needObject(t28875); Value c2_16126 = get(t28875, NM(99), SITE(18844)); Value box10_16127 = get(t28875, NM(204), SITE(18845)); Value right_16128 = get(t28875, NM(264), SITE(18846)); Value yh_16129 = get(t28875, NM(574), SITE(18847));
(void)({ const Value t28876 = c2_16126; invoke(t28876, NM(54), SITE(18848), nullptr, uint32_t(0)); });
(void)({ const Value t28877 = TX(1503); set(c2_16126, NM(273), t28877, SITE(18849)); t28877; });
(void)({ const Value t28879 = ({ const Value t28878[] = {Value((0.8 * num(get(p_16125, NM(100), SITE(18850)))))}; call(G.clamp_25, undefined, t28878, uint32_t(1)); }); set(c2_16126, NM(151), t28879, SITE(18851)); t28879; });
(void)({ const Value t28880 = c2_16126; ({ const Value t28881[] = {get(p_16125, NM(642), SITE(18852)), get(box10_16127, NM(0), SITE(18853)), add(yh_16129, Value(0.5)), Value((num(right_16128) - num(get(box10_16127, NM(0), SITE(18854))))), Value(((num(bot_16124) - num(yh_16129)) * 0.62))}; invoke(t28880, NM(152), SITE(18855), t28881, uint32_t(5)); }); });
(void)({ const Value t28882 = c2_16126; invoke(t28882, NM(61), SITE(18856), nullptr, uint32_t(0)); });
return undefined;
}
// pace 46525
Value f1823(Value world_16563, Value kind3_16564, Value t_16565) { Globals& G = *now_; 
if (!equal(kind3_16564, Value(4.0))) {
return ({ const Value t29607 = element(G.RATES_1285, kind3_16564); !t29607.none() ? t29607 : Value(1.0); });
}
double day17_16566 = std::floor((num(t_16565) / 24.0)); double h4_16567 = (num(t_16565) - (day17_16566 * 24.0)); Value m3_16568 = ({ const Value t29608 = G.SUNS_1286; ({ const Value t29609[] = {world_16563}; invoke(t29608, NM(147), SITE(19378), t29609, uint32_t(1)); }); }); const Value t29615 = listOf((equal(({ Value t29613; t29613 = ({ const Value t29614 = m3_16568; if (t29614.none()) goto L29612; get(t29614, NM(223), SITE(19380)); }); L29612: t29613; }), Value(day17_16566)) ? get(m3_16568, NM(156), SITE(19379)) : ({ const Value t29610 = Value(function(w1824, "", 1, {world_16563, Value(day17_16566)}, 2)); ({ const Value t29611[] = {f1818(world_16563, day17_16566, 2.0)}; call(t29610, undefined, t29611, uint32_t(1)); }); }))); Value a2_16569 = element(t29615, 0.0); Value b_16570 = element(t29615, 1.0);
if ((equal(a2_16569, null) || equal(b_16570, null))) {
return Value(72.0);
}
Value night10_16571 = add(Value((24.0 - num(b_16570))), a2_16569);
return Value(((less(Value(h4_16567), b_16570, 1) || less(Value(h4_16567), a2_16569, 0)) ? (num(night10_16571) * 6.0) : 30.0));
}
// put5 48784
Value f1846(Value o_16825, Value M6_16826, double grey_16698, Value land_16705, Value dusty2_16700, double share__16699) { Globals& G = *now_; 
double g_16827 = (num(({ Value t30209 = ({ Value t30208 = element(o_16825, 0.0); add(t30208, element(o_16825, 1.0)); }); add(t30209, element(o_16825, 2.0)); })) / 3.0); double r_16828 = ({ Value t30211 = ({ const Value t30210[] = {element(o_16825, 0.0), Value(g_16827), Value(grey_16698)}; call(G.mix_26, undefined, t30210, uint32_t(3)); }); (num(t30211) * num(element(M6_16826, 0.0))); }); double e_16829 = ({ Value t30213 = ({ const Value t30212[] = {element(o_16825, 1.0), Value(g_16827), Value(grey_16698)}; call(G.mix_26, undefined, t30212, uint32_t(3)); }); (num(t30213) * num(element(M6_16826, 1.0))); }); double b_16830 = ({ Value t30215 = ({ const Value t30214[] = {element(o_16825, 2.0), Value(g_16827), Value(grey_16698)}; call(G.mix_26, undefined, t30214, uint32_t(3)); }); (num(t30215) * num(element(M6_16826, 2.0))); });
return listed({({ const Value t30216[] = {element(land_16705, 0.0), (truthy(dusty2_16700) ? ({ const Value t30217[] = {Value(r_16828), Value((g_16827 * 0.8)), Value((num(dusty2_16700) * 0.5))}; call(G.mix_26, undefined, t30217, uint32_t(3)); }) : Value(r_16828)), Value(share__16699)}; call(G.mix_26, undefined, t30216, uint32_t(3)); }), ({ const Value t30218[] = {element(land_16705, 1.0), (truthy(dusty2_16700) ? ({ const Value t30219[] = {Value(e_16829), Value((g_16827 * 0.62)), Value((num(dusty2_16700) * 0.5))}; call(G.mix_26, undefined, t30219, uint32_t(3)); }) : Value(e_16829)), Value(share__16699)}; call(G.mix_26, undefined, t30218, uint32_t(3)); }), ({ const Value t30220[] = {element(land_16705, 2.0), (truthy(dusty2_16700) ? ({ const Value t30221[] = {Value(b_16830), Value((g_16827 * 0.4)), Value((num(dusty2_16700) * 0.5))}; call(G.mix_26, undefined, t30221, uint32_t(3)); }) : Value(b_16830)), Value(share__16699)}; call(G.mix_26, undefined, t30220, uint32_t(3)); })});
}
// function 51269
Value w1937(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17904 = c.fn->held_()[0]; Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17905 = c.fn->held_()[2]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17926 = c[0]; 
if (truthy(get(element(l_17904, i_17926), NM(201), SITE(21642)))) {
{
if (truthy(WX_17172->v)) {
(void)(G.BEND_1423 = ({ const Value t33436 = WX_17172->v; ({ const Value t33437[] = {element(l_17904, add(i_17926, Value(1.0))), element(l_17904, add(i_17926, Value(4.0))), name_17905}; invoke(t33436, NM(411), SITE(21643), t33437, uint32_t(3)); }); }));
}
for (Walk t33438(get(element(l_17904, i_17926), NM(201), SITE(21644))); t33438.next();) { Value q2_17927 = t33438.now();
(void)({ const Value t33439[] = {c2_17118->v, q2_17927, element(l_17904, add(i_17926, Value(1.0))), element(l_17904, add(i_17926, Value(2.0))), element(l_17904, add(i_17926, Value(3.0)))}; call(G.poly_1424, undefined, t33439, uint32_t(5)); });
}
}
}
return undefined;
}
// w2 52681
double f2032(Value X_18593, Value q2_18588) { Globals& G = *now_; 
return ({ Value t35334 = get(G.BAY_786, NM(263), SITE(22727)); (num(t35334) * ({ Value t35333 = ({ const Value t35329[] = {X_18593, get(q2_18588, NM(100), SITE(22728)), ({ Value t35330 = get(q2_18588, NM(100), SITE(22729)); add(t35330, get(G.BAY_786, NM(304), SITE(22730))); })}; call(G.ease_28, undefined, t35329, uint32_t(3)); }); Jmin(num(t35333), (1.0 - num(({ const Value t35331[] = {X_18593, Value(({ Value t35332 = get(q2_18588, NM(169), SITE(22731)); (num(t35332) - num(get(G.BAY_786, NM(304), SITE(22732)))); })), get(q2_18588, NM(169), SITE(22733))}; call(G.ease_28, undefined, t35331, uint32_t(3)); })))); })); });
}
// up6 52734
double f2038(double X_18644, Value a2_18624, Value b_18625, Value world_17120) { Globals& G = *now_; 
return ({ double t35543 = (8.0 + (({ double t35541 = (X_18644 - num(a2_18624)); Jmin(t35541, (num(b_18625) - X_18644)); }) * 1.15)); (t35543 + (2.2 * num(({ const Value t35542[] = {get(world_17120, NM(72), SITE(22828)), Value(670.0), Value((X_18644 / 9.0))}; call(G.noise_30, undefined, t35542, uint32_t(3)); })))); });
}
// txt 52935
Value f2055(Value t_18747, Value x_18748, Value y_18749, Value col_18750, double size2_18751, double w2_18752, Box* c2_17118) { Globals& G = *now_; if (missing(size2_18751)) size2_18751 = 11.0; if (missing(w2_18752)) w2_18752 = 600.0; 
(void)({ Value t35892 = c2_17118->v; ({ const Value t35891 = ({ const Value t35890[] = {Value(size2_18751), Value(w2_18752)}; call(G.F_114, undefined, t35890, uint32_t(2)); }); set(t35892, NM(48), t35891, SITE(23048)); t35891; }); });
(void)({ const Value t35893 = TX(34); set(c2_17118->v, NM(52), t35893, SITE(23049)); t35893; });
(void)({ const Value t35894 = col_18750; set(c2_17118->v, NM(49), t35894, SITE(23050)); t35894; });
(void)({ const Value t35895 = c2_17118->v; ({ const Value t35896[] = {t_18747, x_18748, y_18749}; invoke(t35895, NM(53), SITE(23051), t35896, uint32_t(3)); }); });
(void)({ const Value t35897 = TX(35); set(c2_17118->v, NM(52), t35897, SITE(23052)); t35897; });
return undefined;
}
// plate5 53003
Value f2057(Value X_18771, Value a2_18772, Value b_18773, Value col_18774, Value ink_18775, Box* c2_17118, Box* board9_17341, Value z_18737, bool US2_18736, Box* L2_17171, Box* PX_17150, Value box10_17119, Box* right_17149, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Value hot4_18735, Box* PY_17151, Value world_17120, Box* smear_17212, Box* line8_17207, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
if (!f2053(X_18771, 90.0, PX_17150, z_18737, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131)) {
return undefined;
}
Value q2_18776 = f2054(X_18771, L2_17171, hot4_18735);
(void)({ Value t35901 = c2_17118->v; ({ const Value t35900 = ({ const Value t35899[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t35899, uint32_t(2)); }); set(t35901, NM(48), t35900, SITE(23055)); t35900; }); });
double W6_18777 = (({ Value t35906 = get(({ const Value t35902 = c2_17118->v; ({ const Value t35903[] = {a2_18772}; invoke(t35902, NM(50), SITE(23056), t35903, uint32_t(1)); }); }), NM(51), SITE(23057)); Jmax(num(t35906), (truthy(b_18773) ? (num(get(({ const Value t35904 = c2_17118->v; ({ const Value t35905[] = {b_18773}; invoke(t35904, NM(50), SITE(23058), t35905, uint32_t(1)); }); }), NM(51), SITE(23059))) * 0.92) : 0.0)); }) + 14.0); double H5_18778 = (truthy(b_18773) ? 30.0 : 18.0); const Value t35915 = listOf(({ Value t35914 = ({ const Value t35907[] = {(US2_18736 ? ({ const Value t35908[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_18776}; call(G.mixc_1313, undefined, t35908, uint32_t(3)); }) : (truthy(col_18774) ? ({ const Value t35909[] = {({ const Value t35910[] = {col_18774, G.BLACK6_1389, Value(0.8)}; call(G.mixc_1313, undefined, t35910, uint32_t(3)); }), col_18774, q2_18776}; call(G.mixc_1313, undefined, t35909, uint32_t(3)); }) : ({ const Value t35911[] = {get(L2_17171->v, NM(62), SITE(23060)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc_1313, undefined, t35911, uint32_t(3)); })))}; call(G.css_1312, undefined, t35907, uint32_t(1)); }); f2050(X_18771, z_18737, Value(1.7), Value(W6_18777), Value(H5_18778), t35914, ({ const Value t35912[] = {({ const Value t35913 = ink_18775; truthy(t35913) ? t35913 : G.WHITE8_1386; }), Value(((truthy(ink_18775) ? 0.8 : 0.55) * num(q2_18776)))}; call(G.css_1312, undefined, t35912, uint32_t(2)); }), f3_17139, dz_17131, PX_17150, PY_17151, world_17120, smear_17212, line8_17207, c2_17118, carX_17145, s2_17141, yh_17147, H0_17144); })); Value x_18779 = element(t35915, 0.0); Value y_18780 = element(t35915, 1.0);
(void)({ Value t35918 = (truthy(b_18773) ? Value((num(y_18780) - 2.0)) : add(y_18780, Value(4.0))); f2055(a2_18772, x_18779, t35918, ({ const Value t35916[] = {({ const Value t35917 = ink_18775; truthy(t35917) ? t35917 : G.WHITE8_1386; }), q2_18776}; call(G.css_1312, undefined, t35916, uint32_t(2)); }), 12.0, MISSING, c2_17118); });
if (truthy(b_18773)) {
(void)({ Value t35921 = add(y_18780, Value(11.0)); f2055(b_18773, x_18779, t35921, ({ const Value t35919[] = {({ const Value t35920[] = {get(G.C_113, NM(59), SITE(23061))}; call(G.hex2_1311, undefined, t35920, uint32_t(1)); }), q2_18776}; call(G.css_1312, undefined, t35919, uint32_t(2)); }), 11.0, 500.0, c2_17118); });
}
(void)({ const double t35922 = 1.0; set(c2_17118->v, NM(151), Value(t35922), SITE(23062)); t35922; });
return undefined;
}
// get 49937
Value w2125(const Call& c) { (void)c;   const Value q2_19152 = c.fn->held_()[0]; const Value v2_19153 = c.fn->held_()[1];   
Value w2_19154 = ({ const Value t36754 = ({ const Value t36752 = ({ const Value t36750 = ({ const Value t36748 = get(construct(global(NM(1457), SITE(23542)), nullptr, uint32_t(0)), NM(1458), SITE(23543)); ({ const Value t36749[] = {TX(1718)}; invoke(t36748, NM(45), SITE(23544), t36749, uint32_t(1)); }); }); ({ const Value t36751[] = {Value(2.0), Value(4.0)}; invoke(t36750, NM(187), SITE(23545), t36751, uint32_t(2)); }); }); ({ const Value t36753[] = {Value(function(w2126, "", 1, {}, 2))}; invoke(t36752, NM(41), SITE(23546), t36753, uint32_t(1)); }); }); ({ const Value t36755[] = {TX(1719)}; invoke(t36754, NM(42), SITE(23547), t36755, uint32_t(1)); }); });
(void)({ Value t36759 = global(NM(1455), SITE(23549)); Value t36760 = add(add(q2_19152, TX(183)), w2_19154); ({ const Value t36758 = add(({ const Value t36757 = ({ Value t36756 = global(NM(1455), SITE(23548)); element(t36756, add(add(q2_19152, TX(183)), w2_19154)); }); truthy(t36757) ? t36757 : Value(0.0); }), Value(1.0)); put(t36759, t36760, t36758); t36758; }); });
return v2_19153;
}
// function 50427
Value w2148(const Call& c) { (void)c;     Value b_19275 = c[0]; 
return Value(less(get(b_19275, NM(173), SITE(23679)), Value(400.0), 1));
}
// h4 55217
Value f2225(double q2_19733, Value K_19710, Value o_19714) { Globals& G = *now_; 
return ({ const Value t37673[] = {get(get(K_19710, NM(90), SITE(24210)), NM(72), SITE(24211)), Value((763.0 + q2_19733)), get(o_19714, NM(78), SITE(24212)), get(o_19714, NM(86), SITE(24213))}; call(G.hash_29, undefined, t37673, uint32_t(4)); });
}
// function 59139
Value w2383(const Call& c) { (void)c;   const double w_20734 = num(c.fn->held_()[0]); const double g_20742 = num(c.fn->held_()[1]);  Value b_20754 = c[0]; 
return listed({listed({Value(((w_20734 - g_20742) + 0.7)), b_20754}), listed({Value((w_20734 - 0.7)), b_20754})});
}
// name 66087
Value f2478(double y_21405, double h4_21406, Value on13_21407, Value P14_21389, Value word3_21397, double W6_21400, Value K_21388, Value lit6_21394) { Globals& G = *now_; 
return ({ const Value t41278 = P14_21389; ({ const Value t41279[] = {word3_21397, Value((W6_21400 / 2.0)), Value(y_21405), Value(Jmin(h4_21406, (((W6_21400 * 0.86) / num(lengthOf(word3_21397, SITE(26407)))) * 1.75))), ({ const Value t41280 = K_21388; ({ const Value t41281[] = {(f2477(on13_21407) ? ({ const Value t41282 = K_21388; ({ const Value t41283[] = {G.WHITE10_1824, G.WARM9_1825, Value((0.2 * num(lit6_21394)))}; invoke(t41282, NM(189), SITE(26408), t41283, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t41284 = get(get(K_21388, NM(190), SITE(26409)), NM(223), SITE(26410)); Jmax(num(t41284), (0.6 * num(lit6_21394))); }))))}; invoke(t41280, NM(188), SITE(26411), t41281, uint32_t(2)); }); })}; invoke(t41278, NM(60), SITE(26412), t41279, uint32_t(5)); }); });
}
// r 67648
Value f2561(double n4_22045, double e_22046, Value o_22027) { Globals& G = *now_; if (missing(e_22046)) e_22046 = 0.0; 
return ({ const Value t42514[] = {get(o_22027, NM(72), SITE(27225)), Value(n4_22045), Value(e_22046)}; call(G.hash_29, undefined, t42514, uint32_t(3)); });
}
// put5 67766
Value f2574(Value key7_22143, Value p_22144, Value G14_22123) { 
Value l_22145 = ({ const Value t42671 = G14_22123; ({ const Value t42672[] = {key7_22143}; invoke(t42671, NM(147), SITE(27319), t42672, uint32_t(1)); }); });
if (!truthy(l_22145)) {
(void)({ const Value t42673 = G14_22123; ({ const Value t42674[] = {key7_22143, (l_22145 = Value(array()))}; invoke(t42673, NM(150), SITE(27320), t42674, uint32_t(2)); }); });
}
(void)({ const Value t42675 = l_22145; ({ const Value t42676[] = {p_22144}; invoke(t42675, NM(5), SITE(27321), t42676, uint32_t(1)); }); });
return undefined;
}
// ok2 69698
Value f2629(double X_22635, Value K_22619) { 
return ({ const Value t43827 = ({ const Value t43823 = get(K_22619, NM(173), SITE(27987)); ({ const Value t43824[] = {Value(function(w2630, "", 1, {Value(X_22635)}, 2))}; invoke(t43823, NM(8), SITE(27988), t43824, uint32_t(1)); }); }); !truthy(t43827) ? t43827 : ({ const Value t43825 = K_22619; ({ const Value t43826[] = {Value(X_22635), Value(14.0)}; invoke(t43825, NM(269), SITE(27989), t43826, uint32_t(2)); }); }); });
}
// out7 76045
bool f2747(double X_23720, Value gone2_23715, double G14_23709) { 
return (std::fabs((X_23720 - num(gone2_23715))) < (G14_23709 * 1.2));
}
// fronts12 78732
Value f2835(Value K_24553) { Globals& G = *now_; 
Value t_24554 = ({ const Value t47840 = get(K_24553, NM(173), SITE(30168)); ({ const Value t47841[] = {Value(function(w2836, "", 1, {K_24553}, 2))}; invoke(t47840, NM(326), SITE(30169), t47841, uint32_t(1)); }); }); Value look7_24555 = ({ const Value t47845 = t_24554; !truthy(t47845) ? t47845 : get(get(({ const Value t47842 = get(K_24553, NM(90), SITE(30170)); ({ const Value t47843[] = {Value((num(({ Value t47844 = get(t_24554, NM(81), SITE(30171)); add(t47844, get(t_24554, NM(82), SITE(30172))); })) / 2.0))}; invoke(t47842, NM(64), SITE(30173), t47843, uint32_t(1)); }); }), NM(65), SITE(30174)), NM(351), SITE(30175)); });
if (equal(look7_24555, TX(1942))) {
{
(void)f2719(K_24553, 24.0, G.bayblock_5625, 0.95, G.ROOM7_2254);
(void)f2831(K_24553, t_24554);
}
} else {
if (equal(look7_24555, TX(1943))) {
(void)f2719(K_24553, 9.4, G.spanishhouse_5626, 0.95, G.ROOM7_2254);
} else {
if (equal(look7_24555, TX(1944))) {
(void)f2719(K_24553, 9.0, G.callehouse_5627, 0.95, G.ROOM7_2254);
} else {
(void)({ const Value t47846 = G.view6_2203; ({ const Value t47847[] = {K_24553}; invoke(t47846, NM(1332), SITE(30176), t47847, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2835(const Call& c) { (void)c;  return Value(f2835(c[0])); }
// function 81728
Value w2864(const Call& c) { (void)c;   Box* S37_24718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_24796 = c[0]; Value __24797 = c[1]; Value k_24798 = c[2]; 
return add(a2_24796, Value((f2862(k_24798, S37_24718) ? 1.0 : 0.0)));
}
// function 83670
Value w2930(const Call& c) { (void)c;     Value v_25309 = c[0]; 
return Value(((num(v_25309) * 0.5) + 127.0));
}
// function 84187
Value w2998(const Call& c) { Globals& G = *now_; (void)c;   const double z_25621 = num(c.fn->held_()[0]); const double d_25622 = num(c.fn->held_()[1]);  Value k_25629 = c[0]; Value q2_25630 = c[1]; 
return f2997(k_25629, ({ Obj* t50531 = object(2); copyInto(t50531, q2_25630); t50531->put(NM(72), Value(G.LUCKY_2446)); Value{t50531}; }), z_25621, d_25622, 0.0, 1000000000.0);
}
// gems 84295
Value f3008(double z_25685, double cell3_25686, double a2_25687, double b_25688, double share6_25689, Value K_25639, Value Q_25640) { 
return f2894(K_25639, Q_25640, Value(z_25685), made(SHAPE(469), {TX(1964), Value(cell3_25686), Value(share6_25689), listed({Value(a2_25687), Value(b_25688)}), Value(8.0)}));
}
// guests 85271
Value f3108(Value E2_26374, double view10_26375, Value turn4_26376, double big3_26377) { Globals& G = *now_; 
const Value t52092 = E2_26374; needObject(t52092); Value w_26378 = get(t52092, NM(90), SITE(32915)); Value c2_26379 = get(t52092, NM(99), SITE(32916)); Value L2_26380 = get(t52092, NM(190), SITE(32917)); Value box10_26381 = get(t52092, NM(204), SITE(32918)); Value right_26382 = get(t52092, NM(264), SITE(32919)); Value yh_26383 = get(t52092, NM(574), SITE(32920)); Value f3_26384 = get(t52092, NM(154), SITE(32921)); Value time_26385 = get(t52092, NM(94), SITE(32922)); Value seed2_26386 = get(w_26378, NM(72), SITE(32923)); double wide4_26387 = (truthy(get(get(E2_26374, NM(92), SITE(32926)), NM(40), SITE(32927))) ? Jmin(1.0, (((num(right_26382) - num(get(box10_26381, NM(0), SITE(32924)))) / 2.0) / num(f3_26384))) : std::atan((((num(right_26382) - num(get(box10_26381, NM(0), SITE(32925)))) / 2.0) / num(f3_26384)))); double bright2_26388 = (0.75 + (0.25 * num(get(L2_26380, NM(292), SITE(32928)))));
{
Value e_26389 = f3092(seed2_26386, TX(179), time_26385);
if (truthy(e_26389)) {
{
Value v0_26390 = ({ const Value t52093[] = {w_26378, TX(179), get(e_26389, NM(86), SITE(32929)), Value(view10_26375)}; call(G.start_2477, undefined, t52093, uint32_t(4)); }); double d_26391 = (less(({ const Value t52094 = e_26389; ({ const Value t52095[] = {Value(4.0)}; invoke(t52094, NM(97), SITE(32930), t52095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_26392 = ({ const Value t52096[] = {add(v0_26390, Value(((d_26391 * ((1.3 * wide4_26387) + 0.3)) * ((2.0 * num(get(e_26389, NM(818), SITE(32931)))) - 1.0)))), Value(({ double t52099 = (0.3 + (0.14 * num(({ const Value t52097 = e_26389; ({ const Value t52098[] = {Value(5.0)}; invoke(t52097, NM(97), SITE(32932), t52098, uint32_t(1)); }); })))); (t52099 - (0.1 * Jpow(((2.0 * num(get(e_26389, NM(818), SITE(32933)))) - 1.0), 2.0))); }))}; call(turn4_26376, undefined, t52096, uint32_t(2)); });
if (truthy(p_26392)) {
{
(void)({ const Value t52100[] = {c2_26379, element(p_26392, 0.0), element(p_26392, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright2_26388)}; call(G.dot_2479, undefined, t52100, uint32_t(6)); });
(void)({ const Value t52102 = ({ const Value t52101[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright2_26388))}; call(G.css_1312, undefined, t52101, uint32_t(2)); }); set(c2_26379, NM(49), t52102, SITE(32934)); t52102; });
(void)({ const Value t52103 = c2_26379; ({ const Value t52104[] = {Value((num(element(p_26392, 0.0)) - 4.5)), Value((num(element(p_26392, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t52103, NM(235), SITE(32935), t52104, uint32_t(4)); }); });
(void)({ const Value t52105 = c2_26379; ({ const Value t52106[] = {add(element(p_26392, 0.0), Value(1.5)), Value((num(element(p_26392, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t52105, NM(235), SITE(32936), t52106, uint32_t(4)); }); });
if ((Jmod(num(time_26385), 2.4) < 0.16)) {
(void)({ const Value t52107[] = {c2_26379, element(p_26392, 0.0), element(p_26392, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp5_2478, undefined, t52107, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_26393 = f3092(seed2_26386, TX(2019), time_26385);
if (truthy(e_26393)) {
{
Value v0_26394 = ({ const Value t52108[] = {w_26378, TX(2019), get(e_26393, NM(86), SITE(32937)), Value(view10_26375)}; call(G.start_2477, undefined, t52108, uint32_t(4)); }); Value t_26395 = get(e_26393, NM(93), SITE(32938)); double h4_26396 = ((1.9 * num(t_26395)) * num(t_26395)); double d_26397 = (less(({ const Value t52109 = e_26393; ({ const Value t52110[] = {Value(4.0)}; invoke(t52109, NM(97), SITE(32939), t52110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_26398 = ((d_26397 * num(({ const Value t52111[] = {t_26395, Value(18.0), Value(95.0)}; call(G.ease_28, undefined, t52111, uint32_t(3)); }))) * 7600.0); double D9_26399 = 17000.0; Value p_26400 = ({ const Value t52112[] = {add(add(v0_26394, Value((((num(({ const Value t52113 = e_26393; ({ const Value t52114[] = {Value(5.0)}; invoke(t52113, NM(97), SITE(32940), t52114, uint32_t(1)); }); })) - 0.5) * wide4_26387) * 0.9))), Value(std::atan((X_26398 / D9_26399)))), Value(std::atan((h4_26396 / D9_26399)))}; call(turn4_26376, undefined, t52112, uint32_t(2)); });
if (truthy(({ const Value t52116 = p_26400; !truthy(t52116) ? t52116 : Value(({ Value t52115 = element(p_26400, 1.0); less(t52115, Value((num(get(box10_26381, NM(33), SITE(32941))) - 40.0)), 1); })); }))) {
{
const Value t52117 = listOf(p_26400); Value x_26401 = element(t52117, 0.0); Value y_26402 = element(t52117, 1.0); double a2_26403 = Jmin(1.0, (num(t_26395) / 2.0)); double lean5_26404 = ((d_26397 * num(({ const Value t52118[] = {t_26395, Value(14.0), Value(80.0)}; call(G.ease_28, undefined, t52118, uint32_t(3)); }))) * 1.05);
(void)({ const Value t52119 = c2_26379; invoke(t52119, NM(54), SITE(32942), nullptr, uint32_t(0)); });
(void)({ const Value t52120 = c2_26379; ({ const Value t52121[] = {x_26401, y_26402}; invoke(t52120, NM(153), SITE(32943), t52121, uint32_t(2)); }); });
(void)({ const Value t52122 = c2_26379; ({ const Value t52123[] = {Value(((-lean5_26404) * (-1.0)))}; invoke(t52122, NM(526), SITE(32944), t52123, uint32_t(1)); }); });
Value g_26405 = ({ const Value t52124 = c2_26379; ({ const Value t52125[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_26395))) * big3_26377))}; invoke(t52124, NM(225), SITE(32945), t52125, uint32_t(4)); }); }); double W6_26406 = ((3.0 + (0.22 * num(t_26395))) * big3_26377); double l_26407 = ((20.0 + (0.5 * num(t_26395))) * big3_26377);
(void)({ const Value t52126 = g_26405; ({ const Value t52127[] = {Value(0.0), ({ const Value t52128[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_26403))}; call(G.css_1312, undefined, t52128, uint32_t(2)); })}; invoke(t52126, NM(226), SITE(32946), t52127, uint32_t(2)); }); });
(void)({ const Value t52129 = g_26405; ({ const Value t52130[] = {Value(1.0), ({ const Value t52131[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css_1312, undefined, t52131, uint32_t(2)); })}; invoke(t52129, NM(226), SITE(32947), t52130, uint32_t(2)); }); });
(void)({ const Value t52132 = g_26405; set(c2_26379, NM(49), t52132, SITE(32948)); t52132; });
(void)({ const Value t52133 = c2_26379; invoke(t52133, NM(132), SITE(32949), nullptr, uint32_t(0)); });
(void)({ const Value t52134 = c2_26379; ({ const Value t52135[] = {Value((-1.0)), Value(0.0)}; invoke(t52134, NM(139), SITE(32950), t52135, uint32_t(2)); }); });
(void)({ const Value t52136 = c2_26379; ({ const Value t52137[] = {Value(((-W6_26406) * 0.8)), Value((l_26407 * 0.3)), Value((-W6_26406)), Value(l_26407)}; invoke(t52136, NM(322), SITE(32951), t52137, uint32_t(4)); }); });
(void)({ const Value t52138 = c2_26379; ({ const Value t52139[] = {Value(W6_26406), Value(l_26407)}; invoke(t52138, NM(138), SITE(32952), t52139, uint32_t(2)); }); });
(void)({ const Value t52140 = c2_26379; ({ const Value t52141[] = {Value((W6_26406 * 0.8)), Value((l_26407 * 0.3)), Value(1.0), Value(0.0)}; invoke(t52140, NM(322), SITE(32953), t52141, uint32_t(4)); }); });
(void)({ const Value t52142 = c2_26379; invoke(t52142, NM(134), SITE(32954), nullptr, uint32_t(0)); });
(void)({ const Value t52143 = c2_26379; invoke(t52143, NM(61), SITE(32955), nullptr, uint32_t(0)); });
(void)({ const Value t52144[] = {c2_26379, x_26401, y_26402, Value((12.0 * big3_26377)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_26403))}; call(G.lamp5_2478, undefined, t52144, uint32_t(6)); });
(void)({ const Value t52145[] = {c2_26379, x_26401, y_26402, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_26403)}; call(G.dot_2479, undefined, t52145, uint32_t(6)); });
if (less(t_26395, Value(26.0), 0)) {
(void)({ const Value t52146[] = {c2_26379, element(p_26400, 0.0), Value((num(yh_26383) - 2.0)), Value((60.0 * big3_26377)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_26395) / 26.0))))}; call(G.lamp5_2478, undefined, t52146, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_26408 = f3092(seed2_26386, TX(1064), time_26385);
if (truthy(e_26408)) {
{
Value v0_26409 = ({ const Value t52147[] = {w_26378, TX(1064), get(e_26408, NM(86), SITE(32956)), Value(view10_26375)}; call(G.start_2477, undefined, t52147, uint32_t(4)); }); Value way2_26410 = ({ Value t52151 = G.WAYS_2467; element(t52151, std::floor(({ Value t52150 = ({ const Value t52148 = e_26408; ({ const Value t52149[] = {Value(3.0)}; invoke(t52148, NM(97), SITE(32957), t52149, uint32_t(1)); }); }); (num(t52150) * num(lengthOf(G.WAYS_2467, SITE(32958)))); }))); }); double d_26411 = (less(({ const Value t52152 = e_26408; ({ const Value t52153[] = {Value(4.0)}; invoke(t52152, NM(97), SITE(32959), t52153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_26412 = (0.2 + (0.16 * num(({ const Value t52154 = e_26408; ({ const Value t52155[] = {Value(5.0)}; invoke(t52154, NM(97), SITE(32960), t52155, uint32_t(1)); }); })))); Value u_26413 = get(e_26408, NM(818), SITE(32961));
if (equal(way2_26410, TX(1339))) {
{
Value p_26417 = ({ double t52157 = ((d_26411 * (wide4_26387 + 0.06)) * ((2.0 * num(u_26413)) - 1.0)); f3109(Value(t52157), ({ double t52156 = (el2_26412 + (0.02 * std::sin((num(u_26413) * 9.0)))); (t52156 + (0.012 * std::sin((num(time_26385) * 0.7)))); }), turn4_26376, v0_26409); }); double a2_26418 = (bright2_26388 * (0.62 + (0.38 * std::sin(({ double t52158 = (num(time_26385) * 0.9); (t52158 + (2.0 * std::sin((num(time_26385) * 0.23)))); })))));
if (truthy(p_26417)) {
{
(void)({ const Value t52159[] = {c2_26379, element(p_26417, 0.0), element(p_26417, 1.0), Value((15.0 * big3_26377)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_26418))}; call(G.lamp5_2478, undefined, t52159, uint32_t(6)); });
(void)({ const Value t52160[] = {c2_26379, element(p_26417, 0.0), element(p_26417, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_26418)}; call(G.dot_2479, undefined, t52160, uint32_t(6)); });
}
}
}
} else {
if (equal(way2_26410, TX(2020))) {
for (Walk t52161(listed({Value(0.0), Value(1.0)})); t52161.next();) { Value k_26419 = t52161.now();
{
double q2_26420 = ({ double t52162 = (num(time_26385) * 0.5); (t52162 + (num(k_26419) * M_PI)); }); Value p_26421 = ({ double t52163 = (((d_26411 * (wide4_26387 + 0.06)) * ((2.0 * num(u_26413)) - 1.0)) + (0.022 * std::cos(q2_26420))); f3109(Value(t52163), ((el2_26412 + (0.012 * std::sin(q2_26420))) + (0.03 * num(u_26413))), turn4_26376, v0_26409); });
if (truthy(p_26421)) {
{
(void)({ const Value t52164[] = {c2_26379, element(p_26421, 0.0), element(p_26421, 1.0), Value((11.0 * big3_26377)), (truthy(k_26419) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright2_26388))}; call(G.lamp5_2478, undefined, t52164, uint32_t(6)); });
(void)({ const Value t52165[] = {c2_26379, element(p_26421, 0.0), element(p_26421, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright2_26388)}; call(G.dot_2479, undefined, t52165, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way2_26410, TX(2021))) {
{
Value m3_26422 = f3109(Value(((d_26411 * (wide4_26387 + 0.2)) * ((2.0 * num(u_26413)) - 1.0))), (el2_26412 + 0.06), turn4_26376, v0_26409); double R3_26423 = (21.0 * big3_26377);
if (truthy(m3_26422)) {
{
double q2_26424 = ((-0.12) * d_26411); Value l_26425 = ({ const Value t52166 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t52167[] = {Value(function(w3110, "", 1, {Value(q2_26424), Value(d_26411), m3_26422, Value(R3_26423)}, 2))}; invoke(t52166, NM(41), SITE(32962), t52167, uint32_t(1)); }); });
(void)({ const Value t52168 = c2_26379; invoke(t52168, NM(132), SITE(32963), nullptr, uint32_t(0)); });
(void)({ const Value t52169 = l_26425; ({ const Value t52170[] = {Value(function(w3111, "", 2, {c2_26379}, 2))}; invoke(t52169, NM(12), SITE(32964), t52170, uint32_t(1)); }); });
(void)({ const Value t52171 = c2_26379; invoke(t52171, NM(137), SITE(32965), nullptr, uint32_t(0)); });
(void)({ const Value t52172 = TX(2022); set(c2_26379, NM(49), t52172, SITE(32966)); t52172; });
(void)({ const Value t52173 = c2_26379; invoke(t52173, NM(134), SITE(32967), nullptr, uint32_t(0)); });
(void)({ const Value t52175 = ({ const Value t52174[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css_1312, undefined, t52174, uint32_t(2)); }); set(c2_26379, NM(131), t52175, SITE(32968)); t52175; });
(void)({ const double t52176 = 0.8; set(c2_26379, NM(135), Value(t52176), SITE(32969)); t52176; });
(void)({ const Value t52177 = c2_26379; invoke(t52177, NM(136), SITE(32970), nullptr, uint32_t(0)); });
for (Walk t52178(l_26425); t52178.next();) { Value p_26430 = t52178.now();
{
(void)({ const Value t52179[] = {c2_26379, element(p_26430, 0.0), element(p_26430, 1.0), Value((8.0 * big3_26377)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright2_26388))}; call(G.lamp5_2478, undefined, t52179, uint32_t(6)); });
(void)({ const Value t52180[] = {c2_26379, element(p_26430, 0.0), element(p_26430, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright2_26388))}; call(G.dot_2479, undefined, t52180, uint32_t(6)); });
}
}
(void)({ const Value t52181[] = {c2_26379, element(m3_26422, 0.0), element(m3_26422, 1.0), Value((10.0 * big3_26377)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_26385) * 1.1)))))}; call(G.lamp5_2478, undefined, t52181, uint32_t(6)); });
}
}
}
} else {
{
Value t_26431 = get(e_26408, NM(93), SITE(32971)); Value T4_26432 = get(e_26408, NM(1276), SITE(32972)); double off3_26433 = ({ double t52184 = (M_PI - num(v0_26409)); (t52184 - ({ double t52183 = G.TAU45_2459; (t52183 * Jround(({ double t52182 = (M_PI - num(v0_26409)); (t52182 / G.TAU45_2459); }))); })); }); double stay_26434 = ((((((off3_26433 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t52185 = e_26408; ({ const Value t52186[] = {Value(6.0)}; invoke(t52185, NM(97), SITE(32973), t52186, uint32_t(1)); }); }))))) * wide4_26387); double go4_26435 = (num(T4_26432) - 1.1); double k_26436 = (less(t_26431, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_26431) / 9.0)), 3.0)) : 1.0); double q2_26437 = (less(t_26431, Value(go4_26435), 1) ? Jpow(((num(t_26431) - go4_26435) / 1.1), 2.4) : 0.0); Value p_26438 = ({ Value t52188 = add(({ const Value t52187[] = {Value(((-d_26411) * (wide4_26387 + 0.1))), Value(stay_26434), Value(k_26436)}; call(G.mix_26, undefined, t52187, uint32_t(3)); }), Value((((d_26411 * q2_26437) * 2.2) * wide4_26387))); f3109(t52188, (((el2_26412 + ((0.012 * std::sin((num(time_26385) * 0.6))) * (1.0 - q2_26437))) + (0.14 * (1.0 - k_26436))) + (0.5 * q2_26437)), turn4_26376, v0_26409); });
if (truthy(p_26438)) {
{
double r_26439 = (11.0 * big3_26377); const Value t52189 = listOf(p_26438); Value x_26440 = element(t52189, 0.0); Value y_26441 = element(t52189, 1.0);
if ((q2_26437 > 0.0)) {
{
(void)({ const Value t52191 = ({ const Value t52190[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css_1312, undefined, t52190, uint32_t(2)); }); set(c2_26379, NM(131), t52191, SITE(32974)); t52191; });
(void)({ const double t52192 = 2.0; set(c2_26379, NM(135), Value(t52192), SITE(32975)); t52192; });
(void)({ const Value t52193 = c2_26379; invoke(t52193, NM(132), SITE(32976), nullptr, uint32_t(0)); });
(void)({ const Value t52194 = c2_26379; ({ const Value t52195[] = {x_26440, y_26441}; invoke(t52194, NM(139), SITE(32977), t52195, uint32_t(2)); }); });
(void)({ const Value t52196 = c2_26379; ({ const Value t52197[] = {Value((num(x_26440) - (((d_26411 * 90.0) * big3_26377) * Jmin(1.0, (q2_26437 * 6.0))))), add(y_26441, Value(((22.0 * big3_26377) * Jmin(1.0, (q2_26437 * 6.0)))))}; invoke(t52196, NM(138), SITE(32978), t52197, uint32_t(2)); }); });
(void)({ const Value t52198 = c2_26379; invoke(t52198, NM(136), SITE(32979), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52199[] = {c2_26379, x_26440, add(y_26441, Value(2.0)), Value((r_26439 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_26385) * 1.7)))))}; call(G.lamp5_2478, undefined, t52199, uint32_t(6)); });
(void)({ const Value t52200 = c2_26379; invoke(t52200, NM(54), SITE(32980), nullptr, uint32_t(0)); });
(void)({ const Value t52201 = c2_26379; ({ const Value t52202[] = {x_26440, y_26441}; invoke(t52201, NM(153), SITE(32981), t52202, uint32_t(2)); }); });
(void)({ const Value t52203 = c2_26379; ({ const Value t52204[] = {Value(((-0.06) * d_26411))}; invoke(t52203, NM(526), SITE(32982), t52204, uint32_t(1)); }); });
(void)({ const Value t52205 = c2_26379; invoke(t52205, NM(132), SITE(32983), nullptr, uint32_t(0)); });
(void)({ const Value t52206 = c2_26379; ({ const Value t52207[] = {Value((-r_26439)), Value(0.0)}; invoke(t52206, NM(139), SITE(32984), t52207, uint32_t(2)); }); });
(void)({ const Value t52208 = c2_26379; ({ const Value t52209[] = {Value(((-r_26439) * 0.4)), Value(((-r_26439) * 0.34)), Value(0.0), Value(((-r_26439) * 0.36))}; invoke(t52208, NM(322), SITE(32985), t52209, uint32_t(4)); }); });
(void)({ const Value t52210 = c2_26379; ({ const Value t52211[] = {Value((r_26439 * 0.4)), Value(((-r_26439) * 0.34)), Value(r_26439), Value(0.0)}; invoke(t52210, NM(322), SITE(32986), t52211, uint32_t(4)); }); });
(void)({ const Value t52212 = c2_26379; ({ const Value t52213[] = {Value((r_26439 * 0.4)), Value((r_26439 * 0.2)), Value(0.0), Value((r_26439 * 0.21))}; invoke(t52212, NM(322), SITE(32987), t52213, uint32_t(4)); }); });
(void)({ const Value t52214 = c2_26379; ({ const Value t52215[] = {Value(((-r_26439) * 0.4)), Value((r_26439 * 0.2)), Value((-r_26439)), Value(0.0)}; invoke(t52214, NM(322), SITE(32988), t52215, uint32_t(4)); }); });
(void)({ const Value t52218 = ({ const Value t52216[] = {({ const Value t52217[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L2_26380, NM(223), SITE(32989)))))}; call(G.mixc_1313, undefined, t52217, uint32_t(3)); })}; call(G.css_1312, undefined, t52216, uint32_t(1)); }); set(c2_26379, NM(49), t52218, SITE(32990)); t52218; });
(void)({ const Value t52219 = c2_26379; invoke(t52219, NM(134), SITE(32991), nullptr, uint32_t(0)); });
(void)({ const Value t52221 = ({ const Value t52220[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css_1312, undefined, t52220, uint32_t(2)); }); set(c2_26379, NM(131), t52221, SITE(32992)); t52221; });
(void)({ const double t52222 = 0.8; set(c2_26379, NM(135), Value(t52222), SITE(32993)); t52222; });
(void)({ const Value t52223 = c2_26379; invoke(t52223, NM(136), SITE(32994), nullptr, uint32_t(0)); });
{ double i_26442 = 0.0;
for (; (i_26442 < 5.0); (i_26442 = (i_26442 + 1.0))) {
{
double a2_26443 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t52225 = (num(time_26385) * 2.2); (t52225 - (i_26442 * 1.1)); })))));
(void)({ const Value t52227 = ({ const Value t52226[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_26443)}; call(G.css_1312, undefined, t52226, uint32_t(2)); }); set(c2_26379, NM(49), t52227, SITE(32995)); t52227; });
(void)({ const Value t52228 = c2_26379; ({ const Value t52229[] = {Value(((((i_26442 - 2.0) * r_26439) * 0.34) - 0.7)), Value((r_26439 * 0.06)), Value(1.4), Value(1.4)}; invoke(t52228, NM(235), SITE(32996), t52229, uint32_t(4)); }); });
}
} }
(void)({ const Value t52230 = c2_26379; invoke(t52230, NM(61), SITE(32997), nullptr, uint32_t(0)); });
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
// lockAir 86032
Value f3146(Value K_26734) { Globals& G = *now_; 
for (Walk t52949(({ const Value t52950[] = {K_26734}; call(G.seen_2494, undefined, t52950, uint32_t(1)); })); t52949.next();) { Value q2_26735 = t52949.now();
{
Value S37_26736 = ({ const Value t52951[] = {get(K_26734, NM(90), SITE(33383)), q2_26735}; call(G.lockState_2330, undefined, t52951, uint32_t(2)); }); const Value t52952 = K_26734; needObject(t52952); Value f3_26737 = get(t52952, NM(154), SITE(33384)); Value dz_26738 = get(t52952, NM(249), SITE(33385)); Value time_26739 = get(t52952, NM(94), SITE(33386)); Value PX_26740 = get(t52952, NM(260), SITE(33387)); Value PY_26741 = get(t52952, NM(261), SITE(33388)); Value c2_26742 = get(t52952, NM(99), SITE(33389));
{ double i_26745 = 0.0;
for (; ({ double t52954 = i_26745; less(Value(t52954), get(q2_26735, NM(1548), SITE(33390)), 0); }); (i_26745 = (i_26745 + 1.0))) {
{
double d_26746 = std::fabs(num(({ Value t52955 = get(S37_26736, NM(755), SITE(33391)); element(t52955, i_26745); }))); Value p_26747 = ({ Value t52956 = get(S37_26736, NM(571), SITE(33392)); element(t52956, i_26745); }); double a2_26748 = ({ Value t52959 = ({ const Value t52957[] = {Value((d_26746 / 0.12))}; call(G.clamp_25, undefined, t52957, uint32_t(1)); }); (num(t52959) * num(({ const Value t52958[] = {p_26747, Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t52958, uint32_t(3)); }))); }); Value w_26749 = (truthy(get(q2_26735, NM(77), SITE(33394))) ? Value(0.0) : ({ Value t52960 = get(S37_26736, NM(1554), SITE(33393)); element(t52960, i_26745); }));
if (((a2_26748 < 0.03) && less(w_26749, Value(0.03), 0))) {
continue;
}
{ double X_26750 = (std::ceil(((({ Value t52963 = ({ Value t52962 = get(q2_26735, NM(1547), SITE(33395)); element(t52962, i_26745); }); Jmax(num(t52963), num(get(K_26734, NM(88), SITE(33396)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t52966 = X_26750; (t52966 < (({ Value t52965 = ({ Value t52964 = get(q2_26735, NM(1547), SITE(33397)); element(t52964, (i_26745 + 1.0)); }); Jmin(num(t52965), num(get(K_26734, NM(89), SITE(33398)))); }) + 2.0)); }); (void)(X_26750 = (X_26750 + 6.0))) {
{
if ((({ double t52968 = X_26750; less(Value(t52968), add(({ Value t52967 = get(q2_26735, NM(1547), SITE(33399)); element(t52967, i_26745); }), Value(2.0)), 0); }) || ({ double t52970 = X_26750; (t52970 > (num(({ Value t52969 = get(q2_26735, NM(1547), SITE(33400)); element(t52969, (i_26745 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_26751 = 0.0;
for (; (e_26751 < 3.0); (e_26751 = (e_26751 + 1.0))) {
{
Value u_26752 = ({ double t52973 = (truthy(get(q2_26735, NM(77), SITE(33401))) ? 0.42 : 1.3); double t52974 = e_26751; f45(time_26739, t52973, t52974, Value(3.0), ({ const Value t52972[] = {Value(X_26750), Value(3.0)}; call(G.hash_29, undefined, t52972, uint32_t(2)); })); }); double z_26753 = (36.5 - (6.0 * Jmod(num(({ double t52976 = e_26751; add(Value(t52976), ({ const Value t52975[] = {Value(X_26750), Value(5.0)}; call(G.hash_29, undefined, t52975, uint32_t(2)); })); })), 1.0))); double m3_26754 = (num(f3_26737) / num(add(Value(z_26753), dz_26738))); bool top2_26755 = (double(i32((X_26750 / 6.0)) & i32(1.0)) == 0.0); double h4_26756 = (top2_26755 ? ({ double t52977 = (G.H3_2482 - 0.3); (t52977 - (2.6 * num(u_26752))); }) : (0.2 + (1.8 * num(u_26752))));
(void)({ const Value t52978[] = {K_26734, ({ const Value t52979[] = {Value(({ double t52981 = X_26750; (t52981 + (((num(({ const Value t52980[] = {Value(X_26750), Value(e_26751)}; call(G.hash_29, undefined, t52980, uint32_t(2)); })) - 0.5) * 3.0) * num(u_26752))); })), Value(z_26753)}; call(PX_26740, undefined, t52979, uint32_t(2)); }), ({ const Value t52982[] = {add(f3147(Value(X_26750), K_26734), Value(h4_26756)), Value(z_26753)}; call(PY_26741, undefined, t52982, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_26752))) * m3_26754)), (truthy(get(q2_26735, NM(77), SITE(33402))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t52983 = (truthy(get(q2_26735, NM(77), SITE(33403))) ? (0.34 * a2_26748) : (0.42 * num(w_26749))); (t52983 * std::sin((M_PI * Jmin(1.0, ((num(u_26752) * 1.1) + 0.08))))); }))}; call(G.glow2_1917, undefined, t52978, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_26735, NM(77), SITE(33404)))) {
{ double k_26757 = 0.0;
for (; ({ double t52985 = k_26757; less(Value(t52985), lengthOf(get(q2_26735, NM(1547), SITE(33405)), SITE(33406)), 0); }); (k_26757 = (k_26757 + 1.0))) {
{
Value l_26758 = (truthy(k_26757) ? ({ Value t52986 = get(S37_26736, NM(571), SITE(33407)); element(t52986, (k_26757 - 1.0)); }) : Value((less(get(q2_26735, NM(77), SITE(33408)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_26759 = (({ double t52988 = k_26757; less(Value(t52988), get(q2_26735, NM(1548), SITE(33411)), 0); }) ? ({ Value t52987 = get(S37_26736, NM(571), SITE(33409)); element(t52987, k_26757); }) : Value((less(get(q2_26735, NM(77), SITE(33410)), Value(0.0), 1) ? 1.0 : 0.0))); double g_26760 = ({ double t52992 = ({ double t52990 = (num(l_26758) - num(r_26759)); (t52990 * Jmin(1.0, (num(({ Value t52989 = get(S37_26736, NM(80), SITE(33412)); element(t52989, k_26757); })) * 4.0))); }); (t52992 * (less(({ Value t52991 = get(S37_26736, NM(80), SITE(33413)); element(t52991, k_26757); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_26760) < 0.03)) {
continue;
}
Value X_26761 = ({ Value t52993 = get(q2_26735, NM(1547), SITE(33414)); element(t52993, k_26757); }); double dir_26762 = Jsign(g_26760);
if ((less(X_26761, Value((num(get(K_26734, NM(88), SITE(33415))) - 12.0)), 0) || less(X_26761, add(get(K_26734, NM(89), SITE(33416)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t52994 = c2_26742; invoke(t52994, NM(132), SITE(33417), nullptr, uint32_t(0)); });
{ double e_26763 = 0.0;
for (; (e_26763 < 14.0); (e_26763 = (e_26763 + 1.0))) {
{
const Value t52996 = listOf(f46(time_26739, Value(2.2), Value(e_26763), Value(29.0))); Value u_26764 = element(t52996, 0.0); Value r4_26765 = element(t52996, 1.0); double z_26766 = (29.0 + (8.0 * num(({ const Value t52997[] = {Value(e_26763), Value(7.0)}; call(G.hash_29, undefined, t52997, uint32_t(2)); })))); double h4_26767 = (0.3 + (4.0 * num(({ const Value t52998[] = {Value(1.0)}; call(r4_26765, undefined, t52998, uint32_t(1)); })))); Value x_26768 = add(X_26761, Value((dir_26762 * ((12.0 * num(u_26764)) - 3.0)))); double L2_26769 = (1.6 + (2.0 * num(({ const Value t52999[] = {Value(2.0)}; call(r4_26765, undefined, t52999, uint32_t(1)); }))));
(void)({ const Value t53000 = c2_26742; ({ const Value t53001[] = {({ const Value t53002[] = {x_26768, Value(z_26766)}; call(PX_26740, undefined, t53002, uint32_t(2)); }), ({ const Value t53003[] = {add(f3147(X_26761, K_26734), Value(h4_26767)), Value(z_26766)}; call(PY_26741, undefined, t53003, uint32_t(2)); })}; invoke(t53000, NM(139), SITE(33418), t53001, uint32_t(2)); }); });
(void)({ const Value t53004 = c2_26742; ({ const Value t53005[] = {({ const Value t53006[] = {add(x_26768, Value((dir_26762 * L2_26769))), Value(z_26766)}; call(PX_26740, undefined, t53006, uint32_t(2)); }), ({ const Value t53007[] = {add(f3147(X_26761, K_26734), Value(h4_26767)), Value(z_26766)}; call(PY_26741, undefined, t53007, uint32_t(2)); })}; invoke(t53004, NM(138), SITE(33419), t53005, uint32_t(2)); }); });
}
} }
(void)({ const Value t53011 = ({ const Value t53008 = K_26734; ({ const Value t53009[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t53010[] = {Value((std::fabs(g_26760) * 3.0))}; call(G.clamp_25, undefined, t53010, uint32_t(1)); }))))}; invoke(t53008, NM(188), SITE(33420), t53009, uint32_t(2)); }); }); set(c2_26742, NM(131), t53011, SITE(33421)); t53011; });
(void)({ const double t53012 = 1.2; set(c2_26742, NM(135), Value(t53012), SITE(33422)); t53012; });
(void)({ const Value t53013 = c2_26742; invoke(t53013, NM(136), SITE(33423), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 86100
Value w3152(const Call& c) { (void)c;     Value v_26789 = c[0]; 
return Value((num(v_26789) * 0.8));
}
// function 86539
Value w3158(const Call& c) { (void)c;   const Value K_26804 = c.fn->held_()[0]; const double a2_26815 = num(c.fn->held_()[1]); const double m3_26811 = num(c.fn->held_()[2]);  Value cc_26816 = c[0]; 
(void)({ const Value t53093 = ({ const Value t53091 = K_26804; ({ const Value t53092[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_26815)))}; invoke(t53091, NM(188), SITE(33472), t53092, uint32_t(2)); }); }); set(cc_26816, NM(131), t53093, SITE(33473)); t53093; });
(void)({ const double t53094 = Jmax(0.05, (1.4 / m3_26811)); set(cc_26816, NM(135), Value(t53094), SITE(33474)); t53094; });
(void)({ const Value t53095 = cc_26816; invoke(t53095, NM(132), SITE(33475), nullptr, uint32_t(0)); });
(void)({ const Value t53096 = cc_26816; ({ const Value t53097[] = {Value((-2.1)), Value(0.6)}; invoke(t53096, NM(139), SITE(33476), t53097, uint32_t(2)); }); });
(void)({ const Value t53098 = cc_26816; ({ const Value t53099[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t53098, NM(322), SITE(33477), t53099, uint32_t(4)); }); });
(void)({ const Value t53100 = cc_26816; invoke(t53100, NM(136), SITE(33478), nullptr, uint32_t(0)); });
return undefined;
}
// function 87742
Value w3208(const Call& c) { (void)c;   const Value c2_27196 = c.fn->held_()[0];  Value p_27213 = c[0]; Value e_27214 = c[1]; 
return ({ const Value t53991 = c2_27196; const Value t53992 = element(t53991, (truthy(e_27214) ? TX(87) : TX(88))); ({ const Value t53993[] = {element(p_27213, 0.0), element(p_27213, 1.0)}; call(t53992, t53991, t53993, uint32_t(2)); }); });
}
// fronts13 87926
Value f3209(Value K_27215) { Globals& G = *now_; 
Box* mat5_27232 = box();
if (!truthy(({ const Value t53994[] = {K_27215, TX(97)}; call(G.either2_2576, undefined, t53994, uint32_t(2)); }))) {
return undefined;
}
const Value t53995 = K_27215; needObject(t53995); Value world_27216 = get(t53995, NM(90), SITE(34056)); Value right_27217 = get(t53995, NM(264), SITE(34057)); Value box10_27218 = get(t53995, NM(204), SITE(34058)); Value PX_27219 = get(t53995, NM(260), SITE(34059)); Value PY_27220 = get(t53995, NM(261), SITE(34060)); Value f3_27221 = get(t53995, NM(154), SITE(34061)); Value dz_27222 = get(t53995, NM(249), SITE(34062)); Value s2_27223 = get(t53995, NM(81), SITE(34063)); Value around_27224 = get(t53995, NM(173), SITE(34064)); Value clearOf_27225 = get(t53995, NM(269), SITE(34065)); Value c2_27226 = get(t53995, NM(99), SITE(34066)); Value L2_27227 = get(t53995, NM(190), SITE(34067)); double z_27228 = 60.0; double m3_27229 = (num(f3_27221) / num(add(Value(z_27228), dz_27222))); double G14_27230 = 21.0; Value ink_27231 = ({ const Value t53996 = K_27215; ({ const Value t53997[] = {get(K_27215, NM(195), SITE(34068)), Value(0.7)}; invoke(t53996, NM(188), SITE(34069), t53997, uint32_t(2)); }); }); mat5_27232->v = Value(function(w3210, "mat5", 1, {K_27215, Value(reinterpret_cast<uint64_t>(mat5_27232), 0)}, 2));
(void)({ const Value t53998 = Value(function(w3211, "", 1, {K_27215, L2_27227}, 2)); set(mat5_27232->v, NM(1593), t53998, SITE(34070)); t53998; });
{ Box* i_27235 = box(Value((std::floor(((num(s2_27223) - ((({ Value t54001 = ({ const Value t54000[] = {s2_27223, Value(z_27228)}; call(PX_27219, undefined, t54000, uint32_t(2)); }); (num(t54001) - num(get(box10_27218, NM(0), SITE(34071)))); }) + 60.0) / m3_27229)) / G14_27230)) - 1.0)));
for (bool t53999 = false;; t53999 = true) { if (t53999) { i_27235 = box(i_27235->v); (i_27235->v = Value((num(i_27235->v) + 1.0)));
 } if (!({ Value t54003 = i_27235->v; less(t54003, Value(std::ceil((num(add(s2_27223, Value((((num(right_27217) - num(({ const Value t54002[] = {s2_27223, Value(z_27228)}; call(PX_27219, undefined, t54002, uint32_t(2)); }))) + 40.0) / m3_27229)))) / G14_27230))), 2); })) break;
{
double X_27236 = (num(i_27235->v) * G14_27230); Value r_27237 = Value(function(w3212, "r", 1, {world_27216, Value(reinterpret_cast<uint64_t>(i_27235), 0)}, 2)); Value t_27238 = ({ const Value t54004 = around_27224; ({ const Value t54005[] = {Value(function(w3213, "", 1, {Value(X_27236)}, 2))}; invoke(t54004, NM(326), SITE(34072), t54005, uint32_t(1)); }); });
if (truthy(({ const bool t54009 = ((!truthy(t_27238) || less(f3212(Value(0.0), world_27216, i_27235), Value(0.92), 1)) || !truthy(({ const Value t54006[] = {Value((X_27236 + (G14_27230 / 2.0))), Value(28.0)}; call(clearOf_27225, undefined, t54006, uint32_t(2)); }))); t54009 ? Value(t54009) : ({ const Value t54007 = around_27224; ({ const Value t54008[] = {Value(function(w3214, "", 1, {Value(X_27236), Value(G14_27230)}, 2))}; invoke(t54007, NM(8), SITE(34073), t54008, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t54010 = 0.9; set(c2_27226, NM(135), Value(t54010), SITE(34074)); t54010; });
(void)({ const Value t54011 = ink_27231; set(c2_27226, NM(131), t54011, SITE(34075)); t54011; });
Value P14_27239 = ({ const Value t54012[] = {K_27215, ({ const Value t54013[] = {Value(X_27236), Value(z_27228)}; call(PX_27219, undefined, t54013, uint32_t(2)); }), add(({ const Value t54014[] = {({ const Value t54015 = world_27216; ({ const Value t54016[] = {Value((X_27236 + (G14_27230 / 2.0)))}; invoke(t54015, NM(338), SITE(34076), t54016, uint32_t(1)); }); }), Value(z_27228)}; call(PY_27220, undefined, t54014, uint32_t(2)); }), Value(2.0)), Value(m3_27229), ink_27231}; call(G.pen4_1916, undefined, t54012, uint32_t(5)); });
(void)({ Value t54018 = i_27235->v; f3215(K_27215, P14_27239, r_27237, mat5_27232->v, num(t54018), G14_27230, ({ Value t54017 = G.SIGNS3_2597; element(t54017, Jmod((Jmod((num(i_27235->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3209(const Call& c) { (void)c;  return Value(f3209(c[0])); }
// function 88967
Value w3245(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_27449 = c.fn->held_()[0]; const Value o_27465 = c.fn->held_()[1]; const Value Y_27429 = c.fn->held_()[2]; const Value H22_27442 = c.fn->held_()[3]; const Value c2_27430 = c.fn->held_()[4]; const Value x02_27426 = c.fn->held_()[5]; const Value SP_27428 = c.fn->held_()[6]; const Value sd_27439 = c.fn->held_()[7]; const Value n3_27422 = c.fn->held_()[8]; const Value i0_27424 = c.fn->held_()[9]; const Value dx_27427 = c.fn->held_()[10]; const Value z_27423 = c.fn->held_()[11];  Value l_27468 = c[0]; 
{ double r_27469 = 1.0;
for (; less(Value(r_27469), G14_27449, 0); (r_27469 = (r_27469 + 1.0))) {
{
bool pen__27470 = false;
for (Walk t54534(l_27468); t54534.next();) { Value i_27471 = t54534.now();
{
double v_27472 = (num(({ Value t54535 = add(Value(r_27469), o_27465); add(t54535, Value(f3244(i_27471, sd_27439, n3_27422, i0_27424, dx_27427, z_27423))); })) / num(G14_27449)); Value y_27473 = ({ const Value t54536[] = {element(Y_27429, i_27471), element(H22_27442, i_27471), Value((((v_27472 * v_27472) * 0.45) + (v_27472 * 0.55)))}; call(G.mix_26, undefined, t54536, uint32_t(3)); }); double g_27474 = (({ Value t54537 = element(H22_27442, i_27471); (num(t54537) - num(element(Y_27429, i_27471))); }) / num(G14_27449));
if ((((v_27472 < 0.0) || (v_27472 > 1.0)) || (g_27474 < 1.3))) {
{
(void)(pen__27470 = false);
continue;
}
}
(void)({ const Value t54538 = c2_27430; const Value t54539 = element(t54538, (pen__27470 ? TX(87) : TX(88))); ({ const Value t54540[] = {add(x02_27426, Value((num(i_27471) * num(SP_27428)))), y_27473}; call(t54539, t54538, t54540, uint32_t(2)); }); });
(void)(pen__27470 = true);
}
}
}
} }
return undefined;
}
// function 89014
Value w3254(const Call& c) { (void)c;   const Value B8_27523 = c.fn->held_()[0]; const Value z_27493 = c.fn->held_()[1];  Value q2_27545 = c[0]; 
return listed({get(q2_27545, NM(81), SITE(34513)), Value(({ double t54753 = ((num(({ const Value t54752 = ({ Value t54750; t54750 = element(({ const Value t54751 = element(B8_27523, get(q2_27545, NM(140), SITE(34514))); if (t54751.none()) goto L54749; get(t54751, NM(148), SITE(34515)); }), 0.0); L54749: t54750; }); truthy(t54752) ? t54752 : Value(30.0); })) / 2.0) + 8.0); (t54753 + (num(z_27493) * 0.06)); }))});
}
// r 89120
Value f3262(double e_27626, Value sd_27613, Value n3_27598, Box* i_27616) { Globals& G = *now_; 
return ({ const Value t54824[] = {sd_27613, Value(((3560.0 + (num(n3_27598) * 10.0)) + e_27626)), i_27616->v}; call(G.hash_29, undefined, t54824, uint32_t(3)); });
}
// function 89348
Value w3278(const Call& c) { (void)c;   const Value c2_27736 = c.fn->held_()[0]; const double top2_27749 = num(c.fn->held_()[1]); const Value K_27727 = c.fn->held_()[2]; const Value mixc12_27739 = c.fn->held_()[3]; const Value tone3_27740 = c.fn->held_()[4]; const Value z_27728 = c.fn->held_()[5]; const Value L2_27737 = c.fn->held_()[6]; const double dim6_27746 = num(c.fn->held_()[7]); const Value css11_27738 = c.fn->held_()[8];  Value q2_27755 = c[0]; 
Value g_27756 = ({ const Value t55099 = c2_27736; ({ const Value t55100[] = {Value(0.0), Value(top2_27749), Value(0.0), get(K_27727, NM(574), SITE(34778))}; invoke(t55099, NM(225), SITE(34779), t55100, uint32_t(4)); }); });
Value b_27757 = ({ const Value t55101[] = {({ const Value t55102[] = {z_27728, ({ const Value t55103 = L2_27737; ({ const Value t55104[] = {q2_27755}; invoke(t55103, NM(229), SITE(34780), t55104, uint32_t(1)); }); })}; call(tone3_27740, undefined, t55102, uint32_t(2)); }), get(L2_27737, NM(62), SITE(34781)), Value(dim6_27746)}; call(mixc12_27739, undefined, t55101, uint32_t(3)); });
(void)({ const Value t55105 = g_27756; ({ const Value t55106[] = {Value(0.0), ({ const Value t55107[] = {({ const Value t55108[] = {b_27757, get(L2_27737, NM(38), SITE(34782)), Value(((0.5 * num(get(L2_27737, NM(223), SITE(34783)))) + 0.06))}; call(mixc12_27739, undefined, t55108, uint32_t(3)); })}; call(css11_27738, undefined, t55107, uint32_t(1)); })}; invoke(t55105, NM(226), SITE(34784), t55106, uint32_t(2)); }); });
(void)({ const Value t55109 = g_27756; ({ const Value t55110[] = {Value(0.7), ({ const Value t55111[] = {({ const Value t55112[] = {b_27757, get(L2_27737, NM(238), SITE(34785)), Value(((0.34 * num(get(L2_27737, NM(223), SITE(34786)))) + 0.05))}; call(mixc12_27739, undefined, t55112, uint32_t(3)); })}; call(css11_27738, undefined, t55111, uint32_t(1)); })}; invoke(t55109, NM(226), SITE(34787), t55110, uint32_t(2)); }); });
(void)({ const Value t55113 = g_27756; ({ const Value t55114[] = {Value(1.0), ({ const Value t55115[] = {({ const Value t55116[] = {b_27757, get(L2_27737, NM(238), SITE(34788)), Value(((0.5 * num(get(L2_27737, NM(223), SITE(34789)))) + 0.08))}; call(mixc12_27739, undefined, t55116, uint32_t(3)); })}; call(css11_27738, undefined, t55115, uint32_t(1)); })}; invoke(t55113, NM(226), SITE(34790), t55114, uint32_t(2)); }); });
return g_27756;
}
// function 89744
Value w3319(const Call& c) { (void)c;     Value v_28059 = c[0]; 
return Value((num(v_28059) * 0.86));
}
// arcadegate 90874
Value f3415(Value K_28735, Value i_28736, Value T4_28737) { Globals& G = *now_; 
Value P14_28738 = ({ const Value t57728[] = {K_28735, T4_28737}; call(G.at6_2743, undefined, t57728, uint32_t(2)); }); Value f3_28739 = ({ const Value t57729[] = {K_28735}; call(G.near6_1913, undefined, t57729, uint32_t(1)); }); const Value t57730 = K_28735; needObject(t57730); Value L2_28740 = get(t57730, NM(190), SITE(35979)); Value c2_28741 = get(t57730, NM(99), SITE(35980)); Value s2_28742 = get(i_28736, NM(72), SITE(35981)); Value n3_28743 = ({ const Value t57731[] = {K_28735}; call(G.eve3_2639, undefined, t57731, uint32_t(1)); }); Value name_28744 = ({ Value t57733 = listed({TX(2156), TX(2157), TX(2158), TX(2159)}); element(t57733, ({ const Value t57732[] = {s2_28742, Value(4.0)}; call(G.mod2_2693, undefined, t57732, uint32_t(2)); })); });
Value signs_28745 = Value(array());
{ Box* q2_28747 = box(Value(0.0));
for (bool t57734 = false;; t57734 = true) { if (t57734) { q2_28747 = box(q2_28747->v); (q2_28747->v = Value((num(q2_28747->v) + 1.0)));
 } if (!less(q2_28747->v, Value(5.0), 2)) break;
{
double k_28748 = (1.0 - (num(q2_28747->v) * 0.13)); double y_28749 = (1.6 * (1.0 - k_28748));
(void)({ const Value t57735 = P14_28738; ({ const Value t57736[] = {listed({listed({Value(((-5.6) * k_28748)), Value(y_28749)}), listed({Value(((-5.6) * k_28748)), Value(((6.0 * k_28748) + y_28749))}), listed({Value(((-5.4) * k_28748)), Value(((9.0 * k_28748) + y_28749)), Value(0.0), Value(((9.2 * k_28748) + y_28749))}), listed({Value((5.4 * k_28748)), Value(((9.0 * k_28748) + y_28749)), Value((5.6 * k_28748)), Value(((6.0 * k_28748) + y_28749))}), listed({Value((5.6 * k_28748)), Value(y_28749)})}), ({ const Value t57737 = K_28735; ({ const Value t57738[] = {({ const Value t57739 = K_28735; ({ const Value t57740[] = {({ const Value t57741 = K_28735; ({ const Value t57742[] = {({ const Value t57743 = L2_28740; ({ const Value t57744[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t57743, NM(229), SITE(35982), t57744, uint32_t(1)); }); }), G.BLACK19_2622, Value((0.1 * num(q2_28747->v)))}; invoke(t57741, NM(189), SITE(35983), t57742, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_28743))))}; invoke(t57739, NM(189), SITE(35984), t57740, uint32_t(3)); }); })}; invoke(t57737, NM(188), SITE(35985), t57738, uint32_t(1)); }); })}; invoke(t57735, NM(456), SITE(35986), t57736, uint32_t(2)); }); });
for (Walk t57745(listed({Value((-1.0)), Value(1.0)})); t57745.next();) { Value d_28750 = t57745.now();
(void)({ const Value t57746 = signs_28745; ({ const Value t57747[] = {Value(function(w3416, "", 0, {Value(reinterpret_cast<uint64_t>(q2_28747), 0), K_28735, P14_28738, d_28750, Value(k_28748), Value(y_28749), s2_28742}, 2))}; invoke(t57746, NM(942), SITE(35987), t57747, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t57748 = P14_28738; ({ const Value t57749[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t57750 = K_28735; ({ const Value t57751[] = {({ const Value t57752 = K_28735; ({ const Value t57753[] = {({ const Value t57754 = L2_28740; ({ const Value t57755[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t57754, NM(229), SITE(35988), t57755, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_28743))))}; invoke(t57752, NM(189), SITE(35989), t57753, uint32_t(3)); }); })}; invoke(t57750, NM(188), SITE(35990), t57751, uint32_t(1)); }); }), Value(false)}; invoke(t57748, NM(203), SITE(35991), t57749, uint32_t(3)); }); });
for (Walk t57756(listed({Value((-1.0)), Value(1.0)})); t57756.next();) { Value d_28752 = t57756.now();
{ double q2_28753 = 0.0;
for (; (q2_28753 < 5.0); (q2_28753 = (q2_28753 + 1.0))) {
{
double k_28754 = (1.0 - (q2_28753 * 0.13)); double k2_28755 = (k_28754 - 0.115); double y_28756 = (1.6 * (1.0 - k_28754)); double y2_28757 = (1.6 * (1.0 - k2_28755));
(void)({ const Value t57758 = P14_28738; ({ const Value t57759[] = {listed({listed({Value(((num(d_28752) * 5.55) * k_28754)), Value(y_28756)}), listed({Value(((num(d_28752) * 5.55) * k2_28755)), Value(y2_28757)}), listed({Value(((num(d_28752) * 5.55) * k2_28755)), Value((y2_28757 + (2.5 * k2_28755)))}), listed({Value(((num(d_28752) * 5.55) * k_28754)), Value((y_28756 + (2.5 * k_28754)))})}), ({ const Value t57760 = K_28735; ({ const Value t57761[] = {({ const Value t57762 = K_28735; ({ const Value t57763[] = {({ const Value t57764 = K_28735; ({ const Value t57765[] = {({ const Value t57766 = L2_28740; ({ const Value t57767[] = {({ Value t57769 = G.BAND_2626; element(t57769, ({ const Value t57768[] = {add(add(s2_28742, Value((q2_28753 * 3.0))), d_28752), Value(8.0)}; call(G.mod2_2693, undefined, t57768, uint32_t(2)); })); })}; invoke(t57766, NM(229), SITE(35992), t57767, uint32_t(1)); }); }), ({ const Value t57770 = K_28735; ({ const Value t57771[] = {G.WARM21_2620, get(L2_28740, NM(62), SITE(35993)), Value(0.4)}; invoke(t57770, NM(189), SITE(35994), t57771, uint32_t(3)); }); }), Value(0.55)}; invoke(t57764, NM(189), SITE(35995), t57765, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_28743)))}; invoke(t57762, NM(189), SITE(35996), t57763, uint32_t(3)); }); })}; invoke(t57760, NM(188), SITE(35997), t57761, uint32_t(1)); }); }), Value(false)}; invoke(t57758, NM(203), SITE(35998), t57759, uint32_t(3)); }); });
}
} }
}
for (Walk t57772(signs_28745); t57772.next();) { Value g_28758 = t57772.now();
(void)call(g_28758, undefined, nullptr, uint32_t(0));
}
{ double e_28759 = 0.0;
for (; (e_28759 < 5.0); (e_28759 = (e_28759 + 1.0))) {
(void)({ const Value t57774[] = {K_28735, get(i_28736, NM(81), SITE(35999)), add(get(i_28736, NM(74), SITE(36000)), Value(0.1)), Value(({ double t57775 = (num(s2_28742) * 9.0); (t57775 + e_28759); })), Value(9.0), Value((0.9 + (0.1 * e_28759))), made(SHAPE(137), {Value(0.86)})}; call(G.goes_2747, undefined, t57774, uint32_t(7)); });
} }
for (Walk t57776(listed({Value((-1.0)), Value(1.0)})); t57776.next();) { Value d_28760 = t57776.now();
(void)({ const Value t57777 = P14_28738; ({ const Value t57778[] = {Value(((num(d_28760) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t57779[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_28739, undefined, t57779, uint32_t(1)); })}; invoke(t57777, NM(204), SITE(36001), t57778, uint32_t(5)); }); });
}
(void)({ const Value t57780 = P14_28738; ({ const Value t57781[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t57782[] = {K_28735, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit4_2641, undefined, t57782, uint32_t(3)); })}; invoke(t57780, NM(456), SITE(36002), t57781, uint32_t(2)); }); });
(void)({ const Value t57783[] = {K_28735, P14_28738, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_28744, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(510), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate2_2645, undefined, t57783, uint32_t(9)); });
Value l_28746 = Value(array());
{ double e_28761 = 0.0;
for (; (e_28761 <= 22.0); (e_28761 = (e_28761 + 1.0))) {
{
double a2_28762 = ((M_PI * e_28761) / 22.0);
(void)({ const Value t57785 = l_28746; ({ const Value t57786[] = {listed({Value(((-std::cos(a2_28762)) * 6.7)), Value((6.0 + (std::sin(a2_28762) * 5.0)))})}; invoke(t57785, NM(5), SITE(36003), t57786, uint32_t(1)); }); });
}
} }
(void)({ const Value t57787[] = {K_28735, P14_28738, l_28746, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_28743))), Value(1.2)}; call(G.lampRow_1966, undefined, t57787, uint32_t(6)); });
return undefined;
}
Value w3415(const Call& c) { (void)c;  return Value(f3415(c[0], c[1], c[2])); }
// zojo 91017
Value f3429(Value K_28853, Value i_28854, Value T4_28855) { Globals& G = *now_; 
Value P14_28856 = ({ const Value t58059[] = {K_28853, T4_28855}; call(G.at6_2743, undefined, t58059, uint32_t(2)); }); Value s2_28857 = get(i_28854, NM(72), SITE(36121));
(void)({ const Value t58060[] = {K_28853, P14_28856, listed({listed({Value((-17.0)), Value(12.0), TX(2111)}), listed({Value(17.0), Value(13.0), TX(2118)}), listed({Value((-23.0)), Value(11.0), TX(2103)}), listed({Value(23.0), Value(9.0), TX(2111)})}), s2_28857}; call(G.trees_2748, undefined, t58060, uint32_t(4)); });
(void)f3390(K_28853, P14_28856, 0.0, 20.0, made(SHAPE(538), {Value(1.0), TX(2186), Value(1.0)}));
Value f3_28858 = ({ const Value t58061[] = {K_28853}; call(G.near6_1913, undefined, t58061, uint32_t(1)); });
for (Walk t58062(listed({Value((-1.0)), Value(1.0)})); t58062.next();) { Value d_28859 = t58062.now();
{
(void)({ const Value t58063 = P14_28856; ({ const Value t58064[] = {Value(((num(d_28859) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t58065[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_28858, undefined, t58065, uint32_t(1)); })}; invoke(t58063, NM(204), SITE(36122), t58064, uint32_t(5)); }); });
(void)({ const Value t58066 = P14_28856; ({ const Value t58067[] = {listed({listed({Value(((num(d_28859) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_28859) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_28859) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_28859) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t58068[] = {element(G.TILE5_2731, 0.0)}; call(f3_28858, undefined, t58068, uint32_t(1)); })}; invoke(t58066, NM(203), SITE(36123), t58067, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3429(const Call& c) { (void)c;  return Value(f3429(c[0], c[1], c[2])); }
// cardealer 91084
Value f3434(Value K_28900, Value i_28901, Value T4_28902) { Globals& G = *now_; 
Value P14_28903 = ({ const Value t58214[] = {K_28900, T4_28902}; call(G.at6_2743, undefined, t58214, uint32_t(2)); }); const Value t58215 = K_28900; needObject(t58215); Value L2_28904 = get(t58215, NM(190), SITE(36175)); Value f3_28905 = ({ const Value t58216[] = {K_28900}; call(G.near6_1913, undefined, t58216, uint32_t(1)); }); Value s2_28906 = get(i_28901, NM(72), SITE(36176)); Value q2_28907 = ({ Value t58218 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t58218, ({ const Value t58217[] = {s2_28906, Value(3.0)}; call(G.mod2_2693, undefined, t58217, uint32_t(2)); })); });
(void)({ const Value t58219 = P14_28903; ({ const Value t58220[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t58221[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_28905, undefined, t58221, uint32_t(1)); })}; invoke(t58219, NM(204), SITE(36177), t58220, uint32_t(5)); }); });
(void)({ const Value t58222 = P14_28903; ({ const Value t58223[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t58224 = K_28900; ({ const Value t58225[] = {({ const Value t58226 = K_28900; ({ const Value t58227[] = {({ const Value t58228 = K_28900; ({ const Value t58229[] = {({ const Value t58230 = L2_28904; ({ const Value t58231[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t58230, NM(229), SITE(36178), t58231, uint32_t(1)); }); }), get(L2_28904, NM(238), SITE(36179)), Value(0.3)}; invoke(t58228, NM(189), SITE(36180), t58229, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t58232[] = {K_28900}; call(G.eve3_2639, undefined, t58232, uint32_t(1)); })))))}; invoke(t58226, NM(189), SITE(36181), t58227, uint32_t(3)); }); })}; invoke(t58224, NM(188), SITE(36182), t58225, uint32_t(1)); }); })}; invoke(t58222, NM(204), SITE(36183), t58223, uint32_t(5)); }); });
(void)({ const Value t58233 = P14_28903; ({ const Value t58234[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t58235[] = {K_28900, q2_28907, Value(0.8)}; call(G.lit4_2641, undefined, t58235, uint32_t(3)); })}; invoke(t58233, NM(204), SITE(36184), t58234, uint32_t(5)); }); });
(void)({ const Value t58236 = P14_28903; ({ const Value t58237[] = {TX(2202), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t58238 = K_28900; ({ const Value t58239[] = {G.WHITE23_2619, Value(0.97)}; invoke(t58238, NM(188), SITE(36185), t58239, uint32_t(2)); }); })}; invoke(t58236, NM(60), SITE(36186), t58237, uint32_t(5)); }); });
Value l_28908 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t58240(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t58240.next();) { Value a2_28909 = t58240.now();
(void)({ const Value t58241 = P14_28903; ({ const Value t58242[] = {listed({listed({listed({a2_28909, Value(0.0)}), listed({a2_28909, Value(7.0)})})}), ({ const Value t58243[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_28905, undefined, t58243, uint32_t(1)); }), Value(1.4)}; invoke(t58241, NM(205), SITE(36187), t58242, uint32_t(3)); }); });
}
{ double e_28910 = 0.0;
for (; (e_28910 < 22.0); (e_28910 = (e_28910 + 1.0))) {
{
double u_28911 = (e_28910 / 21.0); Value x_28912 = ({ const Value t58245[] = {element(element(l_28908, 0.0), 0.0), element(element(l_28908, 1.0), 0.0), Value(u_28911)}; call(G.mix_26, undefined, t58245, uint32_t(3)); }); double y_28913 = (6.9 - (0.8 * std::fabs(std::sin(((u_28911 * M_PI) * 2.0))))); double d_28914 = (0.14 * std::sin(({ double t58246 = (num(get(K_28900, NM(94), SITE(36188))) * 3.0); (t58246 + e_28910); })));
(void)({ const Value t58247 = P14_28903; ({ const Value t58248[] = {listed({listed({Value((num(x_28912) - 0.3)), Value(y_28913)}), listed({add(x_28912, Value(0.3)), Value(y_28913)}), listed({add(x_28912, Value(d_28914)), Value((y_28913 - 0.7))})}), ({ const Value t58249[] = {({ Value t58250 = G.BAND_2626; element(t58250, Jmod(e_28910, 6.0)); })}; call(f3_28905, undefined, t58249, uint32_t(1)); }), Value(false)}; invoke(t58247, NM(203), SITE(36189), t58248, uint32_t(3)); }); });
}
} }
(void)({ const Value t58251[] = {K_28900, i_28901, Value((-13.0)), Value(14.0), Value((num(get(i_28901, NM(74), SITE(36190))) - 0.6)), Value((num(get(i_28901, NM(74), SITE(36191))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_2744, undefined, t58251, uint32_t(7)); });
{ double e_28915 = 0.0;
for (; (e_28915 < 4.0); (e_28915 = (e_28915 + 1.0))) {
{
(void)({ const Value t58253[] = {K_28900, Value(({ double t58254 = (num(get(i_28901, NM(81), SITE(36192))) - 9.0); (t58254 + (e_28915 * 6.4)); })), Value((num(get(i_28901, NM(74), SITE(36193))) - 3.6)), ({ Value t58256 = listed({TX(2109), TX(2110), TX(2112), TX(2113), TX(2203)}); element(t58256, ({ const Value t58255[] = {add(s2_28906, Value(e_28915)), Value(5.0)}; call(G.mod2_2693, undefined, t58255, uint32_t(2)); })); }), Value(1.0), add(s2_28906, Value((e_28915 * 3.0)))}; call(G.park3_2746, undefined, t58253, uint32_t(6)); });
}
} }
{ double e_28916 = 0.0;
for (; (e_28916 < 3.0); (e_28916 = (e_28916 + 1.0))) {
(void)({ double t58259 = (8.0 + (e_28916 * 1.4)); f3435(K_28900, P14_28903, t58259, 3.0, q2_28907, ({ Value t58258 = listed({TX(2204), TX(2205), TX(2206)}); element(t58258, e_28916); }), undefined); });
} }
return undefined;
}
Value w3434(const Call& c) { (void)c;  return Value(f3434(c[0], c[1], c[2])); }
// moveTo 94888
Value w3492(const Call& c) { (void)c; Value self = c.self;  Box* cur_29370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29367 = c.fn->held_()[1]; Box* subs_29369 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29403 = c[0]; Value y_29404 = c[1]; 
(void)(cur_29370->v = null);
(void)f3489(self, x_29403, y_29404, undefined, cur_29370, subs_29369, M6_29368);
(void)({ const Value t59586 = get(own8_29367, NM(139), SITE(36915)); ({ const Value t59587[] = {self, x_29403, y_29404}; invoke(t59586, NM(272), SITE(36916), t59587, uint32_t(3)); }); });
return undefined;
}
// function 95524
Value w3527(const Call& c) { (void)c;   const Value lo_29578 = c.fn->held_()[0];  Value p2_29606 = c[0]; 
return Value((f3519(p2_29606) - 1.3));
}
// verge5 96093
Value f3549(double s2_29777, Value i_29749, Value sc_29747, Value out7_29751) { Globals& G = *now_; 
double d_29778 = (s2_29777 - num(get(i_29749, NM(81), SITE(37181)))); Value a3_29779 = add(f3546(Value(s2_29777), sc_29747, out7_29751), Value(0.55)); double b_29780 = (({ Value t60168 = ({ const Value t60167[] = {Value(d_29778)}; call(G.slip_528, undefined, t60167, uint32_t(1)); }); (num(t60168) * num(get(G.YARD_816, NM(737), SITE(37182)))); }) - 1.75);
return listed({a3_29779, Value(Jmax(num(a3_29779), b_29780))});
}
// clusters 98684
Value f3694(Value f3_30630) { 
Value g_30631 = ({ const Value t61801 = get(f3_30630, NM(156), SITE(38638)); ({ const Value t61802[] = {Value(function(w3695, "", 1, {}, 2))}; invoke(t61801, NM(4), SITE(38639), t61802, uint32_t(1)); }); });
(void)({ const Value t61803 = g_30631; ({ const Value t61804[] = {Value(function(w3696, "", 2, {}, 2))}; invoke(t61803, NM(12), SITE(38640), t61804, uint32_t(1)); }); });
{ double r_30636 = 0.0;
for (; (r_30636 < 4.0); (r_30636 = (r_30636 + 1.0))) {
for (Walk t61806(g_30631); t61806.next();) { Value s2_30637 = t61806.now();
for (Walk t61807(g_30631); t61807.next();) { Value q2_30638 = t61807.now();
if (((({ Value t61808 = get(s2_30637, NM(1654), SITE(38641)); !equal(t61808, get(q2_30638, NM(1654), SITE(38642))); }) && (({ double t61811 = ({ Value t61809 = get(s2_30637, NM(597), SITE(38643)); Jmin(num(t61809), num(get(q2_30638, NM(597), SITE(38644)))); }); (t61811 - ({ Value t61810 = get(s2_30637, NM(297), SITE(38645)); Jmax(num(t61810), num(get(q2_30638, NM(297), SITE(38646)))); })); }) > (-0.6))) && (({ double t61816 = ({ Value t61814 = ({ Value t61812 = get(s2_30637, NM(169), SITE(38647)); add(t61812, get(s2_30637, NM(827), SITE(38648))); }); Jmin(num(t61814), num(({ Value t61813 = get(q2_30638, NM(169), SITE(38649)); add(t61813, get(q2_30638, NM(827), SITE(38650))); }))); }); (t61816 - ({ Value t61815 = get(s2_30637, NM(169), SITE(38651)); Jmax(num(t61815), num(get(q2_30638, NM(169), SITE(38652)))); })); }) > (-0.9)))) {
{
double n3_30639 = ({ Value t61817 = get(s2_30637, NM(1654), SITE(38653)); Jmin(num(t61817), num(get(q2_30638, NM(1654), SITE(38654)))); });
(void)({ const double t61819 = ({ const double t61818 = n3_30639; set(q2_30638, NM(1654), Value(t61818), SITE(38655)); t61818; }); set(s2_30637, NM(1654), Value(t61819), SITE(38656)); t61819; });
}
}
}
}
} }

for (Walk t61820(get(f3_30630, NM(156), SITE(38657))); t61820.next();) { Value s2_30642 = t61820.now();
(void)({ const Value t61821 = f3697(s2_30642); set(s2_30642, NM(1654), t61821, SITE(38658)); t61821; });
}
return undefined;
}
// street7 98775
Value f3713(Value sc_30752, Value i_30753, Value out7_30754, Value W6_30755, Value off3_30756, Value ground4_30757, Value drawn_30758) { 
Value f3_30759 = get(i_30753, NM(355), SITE(38778)); Value sg_30760 = get(i_30753, NM(77), SITE(38779)); Value M6_30761 = ({ Value t61959 = get(i_30753, NM(76), SITE(38780)); add(t61959, Value((num(W6_30755) / 2.0))); }); Value cols_30762 = construct(global(NM(369), SITE(38781)), nullptr, uint32_t(0)); Value at11_30764 = Value(function(w3715, "at11", 2, {off3_30756, sg_30760, cols_30762, sc_30752, M6_30761, out7_30754}, 2));
(void)f3694(f3_30759);
Value lots_30766 = construct(global(NM(369), SITE(38782)), nullptr, uint32_t(0)); Value mid6_30768 = construct(global(NM(369), SITE(38783)), nullptr, uint32_t(0));
for (Walk t61960(get(f3_30759, NM(156), SITE(38784))); t61960.next();) { Value s2_30785 = t61960.now();
if (!truthy(get(s2_30785, NM(1108), SITE(38785)))) {
{
Value e_30786 = ({ const Value t61961 = mid6_30768; ({ const Value t61962[] = {get(s2_30785, NM(1654), SITE(38786))}; invoke(t61961, NM(147), SITE(38787), t61962, uint32_t(1)); }); });
if (!truthy(e_30786)) {
(void)({ const Value t61963 = mid6_30768; ({ const Value t61964[] = {get(s2_30785, NM(1654), SITE(38788)), listed({get(s2_30785, NM(297), SITE(38789)), get(s2_30785, NM(597), SITE(38790))})}; invoke(t61963, NM(150), SITE(38791), t61964, uint32_t(2)); }); });
} else {
{
(void)({ const double t61966 = ({ Value t61965 = element(e_30786, 0.0); Jmin(num(t61965), num(get(s2_30785, NM(297), SITE(38792)))); }); put(e_30786, Value(0.0), Value(t61966)); t61966; });
(void)({ const double t61968 = ({ Value t61967 = element(e_30786, 1.0); Jmax(num(t61967), num(get(s2_30785, NM(597), SITE(38793)))); }); put(e_30786, Value(1.0), Value(t61968)); t61968; });
}
}
}
}
}
Value p0_30770 = f3714(Value(0.0), cols_30762, sc_30752, M6_30761, sg_30760, out7_30754); Value side7_30771 = listed({get(p0_30770, NM(99), SITE(38794)), get(p0_30770, NM(86), SITE(38795))});
return made(SHAPE(563), {Value(std::fabs(num(({ const Value t61969[] = {p0_30770}; call(off3_30756, undefined, t61969, uint32_t(1)); })))), listed({Value(((-num(W6_30755)) / 2.0)), Value((num(W6_30755) / 2.0))}), side7_30771, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t61970 = (-num(sg_30760)); (t61970 * num(get(p0_30770, NM(86), SITE(38796)))); })), Value((num(sg_30760) * num(get(p0_30770, NM(99), SITE(38797)))))}), listed({Value((num(sg_30760) * num(get(p0_30770, NM(99), SITE(38798))))), Value((num(sg_30760) * num(get(p0_30770, NM(86), SITE(38799)))))}), Value(function(w3719, "body", 1, {at11_30764, out7_30754, sg_30760, lots_30766, drawn_30758, ground4_30757, off3_30756, M6_30761, cols_30762, sc_30752}, 2)), at11_30764, Value(function(w3721, "sheet", 2, {at11_30764, out7_30754, off3_30756, sg_30760, cols_30762, sc_30752, M6_30761, lots_30766, drawn_30758, ground4_30757}, 2))});
}
// function 98823
Value w3723(const Call& c) { (void)c;   const Value t_30802 = c.fn->held_()[0];  Value v_30814 = c[0]; Value k_30815 = c[1]; 
return Value(({ double t62013 = (num(v_30814) * 0.55); (t62013 + (num(element(get(t_30802, NM(858), SITE(38836)), k_30815)) * 0.25)); }));
}
// tone3 98909
Value w3734(const Call& c) { (void)c;     Value q2_30872 = c[0]; 
return q2_30872;
}
// css11 98911
Value f3735(Value q2_30898, Value tone3_30871) { 
const Value t62134 = listOf(({ const Value t62133[] = {q2_30898}; call(tone3_30871, undefined, t62133, uint32_t(1)); })); Value r_30899 = element(t62134, 0.0); Value g_30900 = element(t62134, 1.0); Value b_30901 = element(t62134, 2.0);
return glue({TX(2251), Value(double(i32(num(r_30899)) | i32(0.0))), TX(25), Value(double(i32(num(g_30900)) | i32(0.0))), TX(25), Value(double(i32(num(b_30901)) | i32(0.0))), TX(74)});
}
// sx 101802
Value f3829(Value z_31496, Value A3_31465) { 
return ({ Value t63280 = get(A3_31465, NM(0), SITE(39546)); add(t63280, Value((num(z_31496) * num(get(A3_31465, NM(107), SITE(39547)))))); });
}
// free 102691
Value w4021(const Call& c) { (void)c;   const Value gl_31778 = c.fn->held_()[0]; const Value tex2_31829 = c.fn->held_()[1];   
(void)({ const Value t64594 = gl_31778; ({ const Value t64595[] = {tex2_31829}; invoke(t64594, NM(896), SITE(40230), t64595, uint32_t(1)); }); });
return undefined;
}
// rear 103499
Value w4052(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32648 = c.fn->held_()[0]; const Value low9_32652 = c.fn->held_()[1]; const Value s2_32649 = c.fn->held_()[2];  Value P14_32654 = c[0]; 
for (Walk t64967(get(q2_32648, NM(93), SITE(40397))); t64967.next();) { Value t_32655 = t64967.now();
(void)({ const Value t64968 = P14_32654; ({ Arr* t64969 = array(1); spread(t64969, t_32655); const Value t64969r = invoke(t64968, NM(513), SITE(40398), t64969->a, uint32_t(t64969->n)); keep(t64969); t64969r; }); });
}
if (truthy(element(get(q2_32648, NM(93), SITE(40399)), 0.0))) {
(void)({ const Value t64970[] = {P14_32654, Value(({ Value t64971 = element(element(get(q2_32648, NM(93), SITE(40400)), 0.0), 0.0); (num(t64971) - (num(element(element(get(q2_32648, NM(93), SITE(40401)), 0.0), 2.0)) * 0.3)); })), ({ const Value t64972 = get(q2_32648, NM(396), SITE(40402)); !t64972.none() ? t64972 : Value((num(low9_32652) - 8.0)); }), ({ const Value t64973 = get(q2_32648, NM(1108), SITE(40403)); !t64973.none() ? t64973 : Value(12.0); })}; call(G.below_3176, undefined, t64970, uint32_t(4)); });
}
if (truthy(get(q2_32648, NM(1698), SITE(40404)))) {
(void)({ Arr* t64974 = array(4); t64974->push(P14_32654); spread(t64974, ({ const Value t64975 = get(q2_32648, NM(1698), SITE(40405)); ({ const Value t64976[] = {Value(0.0), Value(4.0)}; invoke(t64975, NM(187), SITE(40406), t64976, uint32_t(2)); }); })); t64974->push(Value(true)); t64974->push(element(get(q2_32648, NM(1698), SITE(40407)), 4.0)); const Value t64974r = call(G.bigear_3207, undefined, t64974->a, uint32_t(t64974->n)); keep(t64974); t64974r; });
}
(void)({ Value t64978; t64978 = ({ const Value t64979 = q2_32648; const Value t64980 = get(t64979, NM(431), SITE(40408)); if (t64980.none()) goto L64977; ({ const Value t64981[] = {P14_32654, Value(1.0)}; call(t64980, t64979, t64981, uint32_t(2)); }); }); L64977: t64978; });
(void)({ const Value t64982 = P14_32654; ({ const Value t64983[] = {({ const Value t64984[] = {s2_32649}; call(G.shell2_3167, undefined, t64984, uint32_t(1)); }), get(q2_32648, NM(199), SITE(40409))}; invoke(t64982, NM(154), SITE(40410), t64983, uint32_t(2)); }); });
(void)({ const Value t64985[] = {P14_32654, ({ const Value t64986[] = {s2_32649}; call(G.shell2_3167, undefined, t64986, uint32_t(1)); }), Value(function(w4053, "", 0, {q2_32648, P14_32654}, 2))}; call(G.inside7_3169, undefined, t64985, uint32_t(3)); });
(void)f4022(P14_32654, s2_32649, ({ const Value t64987 = get(q2_32648, NM(107), SITE(40411)); !t64987.none() ? t64987 : Value(0.35); }));
(void)({ const Value t64988 = q2_32648; ({ const Value t64989[] = {P14_32654}; invoke(t64988, NM(508), SITE(40412), t64989, uint32_t(1)); }); });
(void)({ const Value t64990 = P14_32654; ({ const Value t64991[] = {({ const Value t64992[] = {s2_32649}; call(G.shell2_3167, undefined, t64992, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t64990, NM(156), SITE(40413), t64991, uint32_t(4)); }); });
(void)({ Value t64994; t64994 = ({ const Value t64995 = q2_32648; const Value t64996 = get(t64995, NM(454), SITE(40414)); if (t64996.none()) goto L64993; ({ const Value t64997[] = {P14_32654, Value(1.0)}; call(t64996, t64995, t64997, uint32_t(2)); }); }); L64993: t64994; });
return undefined;
}
// function 120699
Value w4115(const Call& c) { (void)c;   const double x02_32962 = num(c.fn->held_()[0]); const double x12_32963 = num(c.fn->held_()[1]); const double L2_32961 = num(c.fn->held_()[2]);  Value i_32976 = c[0]; 
return Value(((equal(get(i_32976, NM(9), SITE(40835)), TX(17)) || equal(get(i_32976, NM(9), SITE(40836)), TX(18))) && (std::fabs((num(get(i_32976, NM(81), SITE(40837))) - ((x02_32962 + x12_32963) / 2.0))) < ((L2_32961 / 2.0) + 140.0))));
}
// function 126467
Value w4151(const Call& c) { Globals& G = *now_; (void)c;   const Value C3_33223 = c.fn->held_()[0];  Value p2_33229 = c[0]; 
(void)({ const Value t66413 = p2_33229; ({ const Value t66414[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C3_33223}; invoke(t66413, NM(97), SITE(41141), t66414, uint32_t(5)); }); });
{ double e_33230 = 0.0;
for (; (e_33230 < 5.0); (e_33230 = (e_33230 + 1.0))) {
(void)({ const Value t66416 = p2_33229; ({ const Value t66417[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_33230 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_33230 * 0.05)))})}), G.BLACK21_3720, Value(0.008)}; invoke(t66416, NM(156), SITE(41142), t66417, uint32_t(3)); }); });
} }
return undefined;
}
// P14 130784
Value w4184(const Call& c) { (void)c;   const Value cx_33497 = c.fn->held_()[0]; const Value k_33496 = c.fn->held_()[1]; const Value cy_33498 = c.fn->held_()[2];  Value X_33512 = c[0]; Value Y_33513 = c[1]; 
return listed({add(cx_33497, Value((num(X_33512) * num(k_33496)))), Value((num(cy_33498) - (num(Y_33513) * num(k_33496))))});
}
// function 139409
Value w4257(const Call& c) { (void)c;   Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33966 = c.fn->held_()[1]; const Value c2_33964 = c.fn->held_()[2];  Value x_33969 = c[0]; 
return ({ const bool t67843 = equal(get(element(FAULTS2_33879->v, get(x_33969, NM(154), SITE(41997))), NM(1693), SITE(41998)), TX(235)); !t67843 ? Value(t67843) : ({ const Value t67842 = ({ const Value t67838 = get(o_33966, NM(1801), SITE(41999)); ({ const Value t67839[] = {Value(function(w4258, "", 1, {x_33969}, 2))}; invoke(t67838, NM(8), SITE(42000), t67839, uint32_t(1)); }); }); truthy(t67842) ? t67842 : Value(!truthy(({ const Value t67840 = get(get(c2_33964, NM(422), SITE(42001)), NM(1520), SITE(42002)); ({ const Value t67841[] = {get(x_33969, NM(154), SITE(42003))}; invoke(t67840, NM(241), SITE(42004), t67841, uint32_t(1)); }); }))); }); });
}
// function 139748
Value w4279(const Call& c) { Globals& G = *now_; (void)c;   const Value k_34033 = c.fn->held_()[0];  Value c2_34042 = c[0]; 
return Value((({ Value t68070 = get(c2_34042, NM(78), SITE(42283)); equal(t68070, get(element(G.KITS_161, k_34033), NM(31), SITE(42284))); }) && !truthy(get(c2_34042, NM(1804), SITE(42285)))));
}
// seen2 139762
Value f4365(Value s2_34262, Value c2_34263, Box* cond2_33898) { 
if ((!truthy(get(c2_34263, NM(376), SITE(42889))) || less(get(c2_34263, NM(1780), SITE(42890)), Value(0.0), 2))) {
return TX(26);
}
(void)eraseName(c2_34263, NM(376));
return glue({TX(2774), ({ const Value t68708[] = {get(c2_34263, NM(1780), SITE(42891))}; call(cond2_33898->v, undefined, t68708, uint32_t(1)); }), TX(2624)});
}
Value w4365(const Call& c) { (void)c; Box* cond2_33898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4365(c[0], c[1], cond2_33898)); }
// function 139767
Value w4368(const Call& c) { (void)c;   const Value keep4_34268 = c.fn->held_()[0]; Box* money2_33909 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_34266 = c.fn->held_()[2]; const Value at11_34267 = c.fn->held_()[3];  Value x_34269 = c[0]; 
return made(SHAPE(660), {(truthy(({ const bool t68711 = equal(get(x_34269, NM(1), SITE(42897)), TX(235)); !t68711 ? Value(t68711) : keep4_34268; })) ? get(get(x_34269, NM(606), SITE(42894)), NM(18), SITE(42895)) : get(x_34269, NM(18), SITE(42896))), get(x_34269, NM(60), SITE(42898)), (truthy(({ const Value t68721 = ({ const bool t68720 = equal(get(x_34269, NM(1), SITE(42911)), TX(235)); !t68720 ? Value(t68720) : keep4_34268; }); !truthy(t68721) ? t68721 : Value(!truthy(get(get(x_34269, NM(606), SITE(42912)), NM(1849), SITE(42913)))); })) ? TX(26) : ({ const Value t68718 = ({ const Value t68716 = listed({(truthy(get((truthy(({ const bool t68714 = equal(get(x_34269, NM(1), SITE(42903)), TX(235)); !t68714 ? Value(t68714) : keep4_34268; })) ? get(x_34269, NM(606), SITE(42902)) : x_34269), NM(452), SITE(42904))) ? ({ const Value t68712[] = {get((truthy(({ const bool t68713 = equal(get(x_34269, NM(1), SITE(42900)), TX(235)); !t68713 ? Value(t68713) : keep4_34268; })) ? get(x_34269, NM(606), SITE(42899)) : x_34269), NM(452), SITE(42901))}; call(money2_33909->v, undefined, t68712, uint32_t(1)); }) : TX(26)), f4366(get((truthy(({ const bool t68715 = equal(get(x_34269, NM(1), SITE(42906)), TX(235)); !t68715 ? Value(t68715) : keep4_34268; })) ? get(x_34269, NM(606), SITE(42905)) : x_34269), NM(1849), SITE(42907)))}); ({ const Value t68717[] = {global(NM(476), SITE(42908))}; invoke(t68716, NM(4), SITE(42909), t68717, uint32_t(1)); }); }); ({ const Value t68719[] = {TX(2680)}; invoke(t68718, NM(42), SITE(42910), t68719, uint32_t(1)); }); })), ({ const Value t68722 = done2_34266; ({ const Value t68723[] = {get(x_34269, NM(1), SITE(42914))}; invoke(t68722, NM(241), SITE(42915), t68723, uint32_t(1)); }); }), Value(equal(get(x_34269, NM(1), SITE(42916)), at11_34267))});
}
// ladderWithout 140264
Value f4410(Value s2_34416, Value cls_34417) { Globals& G = *now_; 
Value l_34418 = ({ const Value t69137[] = {s2_34416, f4404(s2_34416, cls_34417)}; call(G.shuffle_4158, undefined, t69137, uint32_t(2)); }); double n3_34419 = 0.0;
Value got_34420 = Value(object());
(void)({ const Value t69138 = l_34418; ({ const Value t69139[] = {Value(function(w4411, "", 1, {got_34420}, 2))}; invoke(t69138, NM(12), SITE(43257), t69139, uint32_t(1)); }); });
while (less(lengthOf(l_34418, SITE(43258)), Value(1.0), 1)) {
{
Value next3_34422 = Value(array());
{ double k_34423 = 0.0;
for (; ({ double t69141 = k_34423; less(Value(t69141), lengthOf(l_34418, SITE(43259)), 0); }); (void)(k_34423 = (k_34423 + 2.0))) {
{
Value w_34424 = (truthy(({ Value t69146 = l_34418; element(t69146, (k_34423 + 1.0)); })) ? ({ const Value t69142[] = {s2_34416, ({ Value t69143 = l_34418; element(t69143, k_34423); }), ({ Value t69144 = l_34418; element(t69144, (k_34423 + 1.0)); }), Value(true)}; call(G.beats_4250, undefined, t69142, uint32_t(4)); }) : ({ Value t69145 = l_34418; element(t69145, k_34423); }));
(void)({ const Value t69147 = got_34420; const Value t69148 = w_34424; const Value t69149 = element(t69147, t69148); const Value t69150 = add(t69149, Value(10.0)); put(t69147, t69148, t69150); t69150; });
(void)({ const Value t69151 = next3_34422; ({ const Value t69152[] = {w_34424}; invoke(t69151, NM(5), SITE(43260), t69152, uint32_t(1)); }); });
if (equal(lengthOf(l_34418, SITE(43261)), Value(2.0))) {
{
(void)({ const Value t69153 = got_34420; const Value t69154 = w_34424; const Value t69155 = element(t69153, t69154); const Value t69156 = add(t69155, Value(5.0)); put(t69153, t69154, t69156); t69156; });
(void)({ const Value t69157 = got_34420; const Value t69158 = (equal(w_34424, ({ Value t69163 = l_34418; element(t69163, k_34423); })) ? ({ Value t69161 = l_34418; element(t69161, (k_34423 + 1.0)); }) : ({ Value t69162 = l_34418; element(t69162, k_34423); })); const Value t69159 = element(t69157, t69158); const Value t69160 = add(t69159, Value(2.0)); put(t69157, t69158, t69160); t69160; });
}
}
}
} }
(void)(l_34418 = next3_34422);
(n3_34419 = (n3_34419 + 1.0));
}
}
for (Keys t69164(got_34420); t69164.next();) { Value id_34425 = t69164.now();
(void)({ const Value t69165[] = {s2_34416, cls_34417, id_34425, element(got_34420, id_34425)}; call(G.score_4251, undefined, t69165, uint32_t(4)); });
}
return element(l_34418, 0.0);
}
// function 141788
Value w4496(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34689 = c.fn->held_()[0];  Value id_34709 = c[0]; 
return Value(({ Value t70291 = get(element(get(s2_34689, NM(1841), SITE(44283)), id_34709), NM(892), SITE(44284)); less(t70291, ({ const Value t70290[] = {s2_34689}; call(G.stamp2_4243, undefined, t70290, uint32_t(1)); }), 2); }));
}
// function 142589
Value w4597(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34984 = c.fn->held_()[0];  Value d_35031 = c[0]; 
return lengthOf(({ const Value t71638[] = {car3_34984, d_35031}; call(G.lastRuns_4239, undefined, t71638, uint32_t(2)); }), SITE(45723));
}
// sky2 143165
Value f4609(Value a2_35076, Value b_35077, Value p2_35067, double x02_35061, double y02_35062, double W6_35059, double H5_35060) { 
return ({ const Value t71864 = p2_35067; ({ const Value t71865[] = {Value(x02_35061), Value(y02_35062), Value(W6_35059), Value(H5_35060), ({ const Value t71866 = p2_35067; ({ const Value t71867[] = {Value(0.0), Value(y02_35062), Value(0.0), Value((y02_35062 + H5_35060)), listed({Value(0.0), b_35077}), listed({Value(1.0), a2_35076})}; invoke(t71866, NM(192), SITE(45886), t71867, uint32_t(6)); }); }), Value(0.0)}; invoke(t71864, NM(97), SITE(45887), t71865, uint32_t(6)); }); });
}
// function 143325
Value w4619(const Call& c) { (void)c;   const Value d_35130 = c.fn->held_()[0];  Value q2_35140 = c[0]; 
return Value((num(q2_35140) * (0.2 + (0.8 * num(d_35130)))));
}
// function 144505
Value w4740(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35573 = c.fn->held_()[0];  Value p2_35580 = c[0]; 
(void)({ const Value t72818 = p2_35580; ({ const Value t72819[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72818, NM(281), SITE(46482), t72819, uint32_t(3)); }); });
(void)({ const Value t72820[] = {p2_35580, Value(Jmax(0.14, (num(y_35573) - 0.035))), Value(0.3)}; call(G.jack_3728, undefined, t72820, uint32_t(3)); });
(void)({ const Value t72821[] = {p2_35580, Value(Jmax(0.14, (num(y_35573) - 0.035)))}; call(G.wood3_4435, undefined, t72821, uint32_t(2)); });
return undefined;
}
// v10 147120
Value f4941(Value p_36213, Value s2_36214) { Globals& G = *now_; if (missing(s2_36214)) s2_36214 = Value(object()); 
(void)f4150(p_36213, Value(5.0), made(SHAPE(606), {Value(0.0), TX(204)}));
double a2_36215 = (-0.4175);
(void)({ const Value t74760 = p_36213; ({ const Value t74761[] = {Value((a2_36215 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4054), Value(0.0)}; invoke(t74760, NM(97), SITE(47505), t74761, uint32_t(6)); }); });
for (Walk t74762(listed({Value(1.0), Value(0.0)})); t74762.next();) { Value far6_36219 = t74762.now();
{ double q2_36220 = 0.0;
for (; (q2_36220 < 5.0); (q2_36220 = (q2_36220 + 1.0))) {
{
double x_36221 = ({ double t74764 = f4942(q2_36220, a2_36215); (t74764 + (truthy(far6_36219) ? 0.05 : 0.0)); }); double y_36222 = (truthy(far6_36219) ? 0.515 : 0.49); Value c2_36223 = (truthy(far6_36219) ? TX(4055) : TX(2431)); double h4_36224 = 0.115;
(void)({ const Value t74765 = p_36213; ({ const Value t74766[] = {glue({TX(2295), Value((x_36221 - 0.02)), TX(183), Value(y_36222), TX(1501), Value((x_36221 - 0.02)), TX(183), Value((y_36222 + (h4_36224 * 0.6))), TX(183), Value((x_36221 - 0.036)), TX(183), Value((y_36222 + h4_36224)), TX(1748), Value((x_36221 + 0.036)), TX(1501), Value((x_36221 + 0.02)), TX(183), Value((y_36222 + (h4_36224 * 0.6))), TX(183), Value((x_36221 + 0.02)), TX(183), Value(y_36222), TX(3407)}), ({ const Value t74767 = p_36213; ({ const Value t74768[] = {Value((x_36221 - 0.036)), Value(0.0), Value((x_36221 + 0.036)), Value(0.0), listed({Value(0.0), TX(2428)}), listed({Value(0.45), c2_36223}), listed({Value(1.0), TX(2449)})}; invoke(t74767, NM(192), SITE(47506), t74768, uint32_t(7)); }); }), G.INK14_4581, Value(0.005)}; invoke(t74765, NM(755), SITE(47507), t74766, uint32_t(4)); }); });
(void)({ const Value t74769 = p_36213; ({ const Value t74770[] = {Value(x_36221), Value((y_36222 + h4_36224)), Value(0.036), Value(0.009), TX(2461), G.INK14_4581, Value(0.004)}; invoke(t74769, NM(586), SITE(47508), t74770, uint32_t(7)); }); });
if ((!truthy(far6_36219) && ((q2_36220 == 1.0) || (q2_36220 == 3.0)))) {
{
(void)({ const Value t74771 = p_36213; ({ const Value t74772[] = {glue({TX(2295), Value((x_36221 - 0.031)), TX(183), Value((y_36222 + h4_36224)), TX(1501), Value((x_36221 - 0.02)), TX(183), Value(((y_36222 + h4_36224) + 0.02)), TX(183), Value((x_36221 - 0.006)), TX(183), Value(((y_36222 + h4_36224) + 0.012)), TX(1501), Value((x_36221 + 0.008)), TX(183), Value(((y_36222 + h4_36224) + 0.026)), TX(183), Value((x_36221 + 0.031)), TX(183), Value((y_36222 + h4_36224)), TX(1501), Value(x_36221), TX(183), Value(((y_36222 + h4_36224) - 0.012)), TX(183), Value((x_36221 - 0.031)), TX(183), Value((y_36222 + h4_36224)), TX(3407)}), TX(4056), Value(0.0)}; invoke(t74771, NM(755), SITE(47509), t74772, uint32_t(3)); }); });
(void)({ const Value t74773 = p_36213; ({ const Value t74774[] = {Value((x_36221 + 0.01)), Value(((y_36222 + h4_36224) + 0.008)), Value(0.005), TX(4057), Value(0.0)}; invoke(t74773, NM(80), SITE(47510), t74774, uint32_t(5)); }); });
if ((q2_36220 == 3.0)) {
{
(void)({ const Value t74775 = p_36213; ({ const Value t74776[] = {glue({TX(2295), Value(x_36221), TX(183), Value(((y_36222 + h4_36224) + 0.012)), TX(1501), Value((x_36221 - 0.006)), TX(183), Value(((y_36222 + h4_36224) + 0.05)), TX(183), Value((x_36221 - 0.024)), TX(183), Value(((y_36222 + h4_36224) + 0.062)), TX(2295), Value(x_36221), TX(183), Value(((y_36222 + h4_36224) + 0.012)), TX(1501), Value((x_36221 + 0.004)), TX(183), Value(((y_36222 + h4_36224) + 0.04)), TX(183), Value((x_36221 + 0.02)), TX(183), Value(((y_36222 + h4_36224) + 0.046))}), Value(0.0), TX(4058), Value(0.005)}; invoke(t74775, NM(755), SITE(47511), t74776, uint32_t(4)); }); });
}
}
(void)({ const Value t74777 = p_36213; ({ const Value t74778[] = {glue({TX(2295), Value((x_36221 - 0.024)), TX(183), Value(((y_36222 + h4_36224) - 0.02)), TX(4059)}), Value(0.0), TX(4056), Value(0.006)}; invoke(t74777, NM(755), SITE(47512), t74778, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t74779 = p_36213; ({ const Value t74780[] = {Value((a2_36215 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(2446), Value(0.0)}; invoke(t74779, NM(97), SITE(47513), t74780, uint32_t(6)); }); });
Value R3_36217 = ({ const Value t74781[] = {Value(5.0)}; call(G.rng6_4584, undefined, t74781, uint32_t(1)); });
{ double n3_36225 = 0.0;
for (; (n3_36225 < 16.0); (n3_36225 = (n3_36225 + 1.0))) {
{
double x_36226 = ((a2_36215 + 0.06) + (num(call(R3_36217, undefined, nullptr, uint32_t(0))) * 0.66)); double y_36227 = (0.274 + (num(call(R3_36217, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t74783 = p_36213; ({ const Value t74784[] = {listed({listed({Value(x_36226), Value(y_36227)}), listed({Value(((x_36226 + 0.02) + (num(call(R3_36217, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_36227 + ((num(call(R3_36217, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(2482), Value(0.0025)}; invoke(t74783, NM(156), SITE(47514), t74784, uint32_t(3)); }); });
}
} }
for (Walk t74785(listed({listed({Value(0.0), Value((a2_36215 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_36215 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_36215 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_36215 + 0.15)), Value(0.135)})})); t74785.next();) { const Value t74786 = listOf(t74785.now()); Value n3_36228 = element(t74786, 0.0); Value x_36229 = element(t74786, 1.0); Value y_36230 = element(t74786, 2.0);
(void)({ const Value t74787 = p_36213; ({ const Value t74788[] = {x_36229, y_36230, Value(function(w4943, "", 1, {n3_36228}, 2))}; invoke(t74787, NM(404), SITE(47515), t74788, uint32_t(3)); }); });
}
(void)({ const Value t74789 = p_36213; ({ const Value t74790[] = {Value((a2_36215 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(2435), Value(0.0), Value(0.008)}; invoke(t74789, NM(97), SITE(47516), t74790, uint32_t(7)); }); });
(void)({ const Value t74791 = p_36213; ({ const Value t74792[] = {Value((a2_36215 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(3770), Value(0.0)}; invoke(t74791, NM(97), SITE(47517), t74792, uint32_t(6)); }); });
(void)({ const Value t74793 = p_36213; ({ const Value t74794[] = {glue({TX(2295), Value((a2_36215 + 0.31)), TX(4060), Value((a2_36215 + 0.42)), TX(4061)}), Value(0.0), TX(2435), Value(0.007)}; invoke(t74793, NM(755), SITE(47518), t74794, uint32_t(4)); }); });
if ((({ Value t74795 = get(p_36213, NM(107), SITE(47519)); (num(t74795) * num(get(G.Pen4_3714, NM(74), SITE(47520)))); }) > 190.0)) {
(void)({ const Value t74796 = p_36213; ({ const Value t74797[] = {TX(4062), Value((a2_36215 + 0.37)), Value(0.172), Value(0.034), TX(2438), TX(34), Value(600.0)}; invoke(t74796, NM(93), SITE(47521), t74797, uint32_t(7)); }); });
}
return undefined;
}
Value w4941(const Call& c) { (void)c;  return Value(f4941(c[0], c[1])); }
// slide3 148003
Value f5049(Value t_36554, double x02_36549, Value G14_36546, double t0_36548) { Globals& G = *now_; 
return ({ const Value t75463[] = {Value(x02_36549), Value((num(get(G14_36546, NM(509), SITE(47906))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_36554) - t0_36548))) * 1.8))))}; call(G.mix25_4577, undefined, t75463, uint32_t(3)); });
}
// at 148697
Value w5218(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37154 = c.fn->held_()[0]; const double mx_37157 = num(c.fn->held_()[1]); const double wx_37158 = num(c.fn->held_()[2]); const double wy_37159 = num(c.fn->held_()[3]); const bool cage_37160 = truthy(c.fn->held_()[4]);  Value t_37161 = c[0]; 
Value arc2_37162 = ({ const Value t76593 = ({ const Value t76591[] = {t_37161, Value(0.5), Value(1.5)}; call(G.on8_4641, undefined, t76591, uint32_t(3)); }); truthy(t76593) ? t76593 : ({ const Value t76592[] = {t_37161, Value(1.8), Value(3.0)}; call(G.on8_4641, undefined, t76592, uint32_t(3)); }); }); double f3_37163 = (truthy(arc2_37162) ? (0.55 + (0.45 * std::fabs(({ double t76594 = std::sin((num(t_37161) * 91.0)); (t76594 * std::sin(((num(t_37161) * 57.0) + 1.0))); })))) : 0.0); Value m3_37164 = ({ Value t76595 = get(c2_37154, NM(877), SITE(48618)); Value t76596 = listed({listed({Value(0.0), Value(mx_37157), TX(1996), made(SHAPE(893), {TX(4236), Value(1.0)})}), listed({Value(3.2), Value(mx_37157), TX(1996), made(SHAPE(92), {TX(3645)})}), listed({Value(4.1), Value(mx_37157), TX(3647)})}); f4709(t_37161, t76595, t76596, made(SHAPE(171), {Value(1.0)})); });
if (less(t_37161, Value(3.2), 0)) {
(void)f4710(m3_37164, Value((wx_37158 - 0.16)), Value(((wy_37159 + 0.02) + (0.012 * std::sin((num(t_37161) * 21.0))))), undefined);
} else {
(void)f4710(m3_37164, Value((wx_37158 - 0.14)), Value(((wy_37159 + 0.03) + (0.04 * num(({ const Value t76597[] = {Value(Jmin(num(t_37161), 4.1)), Value(3.27)}; call(G.swing2_4417, undefined, t76597, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(894), {made(SHAPE(895), {Value(1.0), ({ const Value t76598[] = {Value((num(t_37161) / 3.0))}; call(G.clamp39_4637, undefined, t76598, uint32_t(1)); }), Value(cage_37160), Value(f3_37163)}), listed({m3_37164}), made(SHAPE(896), {Value(wx_37158), Value(wy_37159), Value(f3_37163)}), Value(function(w5219, "fx", 3, {arc2_37162, Value(wx_37158), Value(wy_37159), t_37161}, 2))});
}
// function 151431
Value w5325(const Call& c) { (void)c;   const Value a2_37618 = c.fn->held_()[0]; const Value t_37626 = c.fn->held_()[1];  const Value t77420 = listOf(c[0]); Value w_37629 = element(t77420, 0.0); Value q2_37630 = element(t77420, 1.0); Value n3_37631 = c[1]; 
return ({ Obj* t77421 = object(6); t77421->put(NM(877), w_37629); t77421->put(NM(0), add(a2_37618, q2_37630)); t77421->put(NM(85), Value((-1.0))); t77421->put(NM(84), (less(t_37626, Value(1.6), 0) ? TX(922) : element(listed({TX(955), TX(797), TX(940)}), n3_37631))); t77421->put(NM(93), add(t_37626, Value((num(n3_37631) * 0.3)))); copyInto(t77421, (equal(n3_37631, Value(1.0)) ? made(SHAPE(455), {Value(1.0)}) : Value(0.0))); Value{t77421}; });
}
// watch 19
Value w5462(const Call& c) { (void)c;      
return undefined;
}
// function 2280
Value w5732(const Call& c) { (void)c;   const Value p_39331 = c.fn->held_()[0];  Value n3_39335 = c[0]; Value i_39336 = c[1]; 
double x_39337 = ((-99.0) + (num(i_39336) * 66.0));
(void)({ const Value t82198 = p_39331; ({ const Value t82199[] = {Value((x_39337 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(231), TX(4893)}; invoke(t82198, NM(204), SITE(53743), t82199, uint32_t(7)); }); });
(void)({ const Value t82200 = p_39331; ({ const Value t82201[] = {n3_39335, Value(x_39337), Value(66.0), Value(7.0), TX(4900), made(SHAPE(1034), {Value(5.6), Value(44.0)})}; invoke(t82200, NM(565), SITE(53744), t82201, uint32_t(6)); }); });
{ double k_39338 = 0.0;
for (; (k_39338 <= 5.0); (k_39338 = (k_39338 + 1.0))) {
(void)({ const Value t82203 = p_39331; ({ const Value t82204[] = {((less(i_39336, Value(3.0), 0) && (k_39338 > 3.0)) ? TX(4895) : TX(4896)), Value(1.3), Value(((x_39337 - 20.0) + (k_39338 * 8.0))), Value(81.0), Value(((x_39337 - 20.0) + (k_39338 * 8.0))), Value((truthy(Jmod(k_39338, 5.0)) ? 77.5 : 75.0))}; invoke(t82203, NM(195), SITE(53745), t82204, uint32_t(6)); }); });
} }
return undefined;
}
// live 2536
Value w5749(const Call& c) { (void)c;   const Value U2_39185 = c.fn->held_()[0]; const Value oilT2_39178 = c.fn->held_()[1]; const Value water5_39179 = c.fn->held_()[2]; const Value fuel2_39180 = c.fn->held_()[3]; const Value clamp50_39176 = c.fn->held_()[4]; const Value num22_39183 = c.fn->held_()[5];  Value p_39451 = c[0]; Value S37_39452 = c[1]; Value D9_39453 = c[2]; Value v_39454 = c[3]; 
Value t_39455 = get(v_39454, NM(93), SITE(53948)); Value W6_39456 = TX(2519); Value dim6_39457 = TX(5002);
if (truthy(get(v_39454, NM(171), SITE(53949)))) {
{
(void)({ const Value t82572 = listed({listed({TX(3549), glue({Value(Jround(num(({ const Value t82562 = U2_39185; ({ const Value t82563[] = {TX(4573), ({ const Value t82564 = get(t_39455, NM(2179), SITE(53950)); !t82564.none() ? t82564 : Value(20.0); })}; invoke(t82562, NM(266), SITE(53951), t82563, uint32_t(2)); }); })))), TX(4679)}), ({ const Value t82565[] = {t_39455}; call(oilT2_39178, undefined, t82565, uint32_t(1)); })}), listed({TX(4766), glue({Value(Jround(num(({ const Value t82566 = U2_39185; ({ const Value t82567[] = {TX(4573), ({ const Value t82568 = get(t_39455, NM(2439), SITE(53952)); !t82568.none() ? t82568 : Value(20.0); })}; invoke(t82566, NM(266), SITE(53953), t82567, uint32_t(2)); }); })))), TX(4679)}), ({ const Value t82569[] = {t_39455}; call(water5_39179, undefined, t82569, uint32_t(1)); })}), listed({TX(4762), glue({Value(Jround((100.0 * num(({ const Value t82570[] = {t_39455, D9_39453}; call(fuel2_39180, undefined, t82570, uint32_t(2)); }))))), TX(4425)}), ({ const Value t82571[] = {t_39455, D9_39453}; call(fuel2_39180, undefined, t82571, uint32_t(2)); })})}); ({ const Value t82573[] = {Value(function(w5750, "", 2, {p_39451, dim6_39457, W6_39456, clamp50_39176}, 2))}; invoke(t82572, NM(12), SITE(53954), t82573, uint32_t(1)); }); });
(void)({ const Value t82574 = p_39451; ({ const Value t82575[] = {TX(5003), Value(115.5), Value((-32.0)), Value(7.0), dim6_39457, made(SHAPE(1040), {Value(32.0), Value(9.0)})}; invoke(t82574, NM(565), SITE(53955), t82575, uint32_t(6)); }); });
}
}
(void)({ const Value t82576 = p_39451; ({ const Value t82577[] = {get(v_39454, NM(57), SITE(53956)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t82578 = v_39454; ({ const Value t82579[] = {W6_39456, TX(5004)}; invoke(t82578, NM(196), SITE(53957), t82579, uint32_t(2)); }); }), made(SHAPE(1041), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t82576, NM(2432), SITE(53958), t82577, uint32_t(6)); }); });
(void)({ const Value t82580[] = {p_39451, get(v_39454, NM(867), SITE(53959)), Value(115.5), Value(27.0), Value(17.0), W6_39456, Value(32.0)}; call(num22_39183, undefined, t82580, uint32_t(7)); });
(void)({ const Value t82581 = p_39451; ({ const Value t82582[] = {get(v_39454, NM(2441), SITE(53960)), Value(115.5), Value(42.0), Value(7.0), dim6_39457, made(SHAPE(1028), {Value(1.0), Value(32.0)})}; invoke(t82581, NM(60), SITE(53961), t82582, uint32_t(6)); }); });
(void)({ const Value t82583 = p_39451; ({ const Value t82584[] = {Value(0.0), Value((-2.0)), ({ const Value t82585 = p_39451; ({ const Value t82586[] = {S37_39452, get(v_39454, NM(28), SITE(53962))}; invoke(t82585, NM(1353), SITE(53963), t82586, uint32_t(2)); }); }), TX(4808), Value(77.0), Value(5.0), ({ const Value t82587 = p_39451; ({ const Value t82588[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(252), TX(5005)}; invoke(t82587, NM(1031), SITE(53964), t82588, uint32_t(6)); }); }), Value(13.0)}; invoke(t82583, NM(522), SITE(53965), t82584, uint32_t(8)); }); });
(void)({ const Value t82589 = p_39451; ({ const Value t82590[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5006)}; invoke(t82589, NM(207), SITE(53966), t82590, uint32_t(4)); }); });
(void)({ const Value t82591 = p_39451; ({ const Value t82592[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5007)}; invoke(t82591, NM(306), SITE(53967), t82592, uint32_t(5)); }); });
return undefined;
}
// max 3263
Value w5806(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 3418
Value w5818(const Call& c) { (void)c; Value self = c.self;  const Value water5_39179 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_39980 = c[0]; Value S37_39981 = c[1]; Value D9_39982 = c[2]; Value v_39983 = c[3]; 
Value t_39984 = get(v_39983, NM(93), SITE(54704)); Value N8_39985 = TX(5247); Value R02_39986 = TX(5248); Value off3_39987 = TX(5249); Value on13_39988 = listed({Value(!!truthy(get(t_39984, NM(2447), SITE(54705)))), ({ const Value t83874 = get(v_39983, NM(171), SITE(54706)); !truthy(t83874) ? t83874 : Value(less(({ const Value t83873 = get(t_39984, NM(2439), SITE(54707)); !t83873.none() ? t83873 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t83876 = get(v_39983, NM(171), SITE(54708)); !truthy(t83876) ? t83876 : Value(less(({ const Value t83875 = get(t_39984, NM(2421), SITE(54709)); truthy(t83875) ? t83875 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t83877 = get(self, NM(190), SITE(54710)); ({ const Value t83878[] = {Value(function(w5819, "", 2, {p_39980, v_39983, on13_39988}, 2))}; invoke(t83877, NM(12), SITE(54711), t83878, uint32_t(1)); }); });
(void)({ const Value t83879 = p_39980; ({ const Value t83880[] = {get(v_39983, NM(867), SITE(54712)), Value(110.0), Value(39.0), Value(21.0), R02_39986, off3_39987, made(SHAPE(1055), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t83879, NM(2440), SITE(54713), t83880, uint32_t(7)); }); });
(void)({ const Value t83881 = p_39980; ({ const Value t83882[] = {(truthy(get(v_39983, NM(171), SITE(54715))) ? Value(Jround(num(({ const Value t83883 = get(t_39984, NM(2242), SITE(54714)); !t83883.none() ? t83883 : Value(0.0); })))) : TX(26)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_39986, off3_39987, made(SHAPE(1055), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t83881, NM(2440), SITE(54716), t83882, uint32_t(7)); }); });
(void)({ const Value t83884 = p_39980; ({ const Value t83885[] = {get(v_39983, NM(57), SITE(54717)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t83886 = v_39983; ({ const Value t83887[] = {R02_39986, TX(5250)}; invoke(t83886, NM(196), SITE(54718), t83887, uint32_t(2)); }); }), off3_39987, made(SHAPE(1056), {Value(20.0), Value(0.08)})}; invoke(t83884, NM(2440), SITE(54719), t83885, uint32_t(7)); }); });
(void)({ const Value t83888 = p_39980; ({ const Value t83889[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t83890[] = {t_39984}; call(water5_39179, undefined, t83890, uint32_t(1)); }), TX(5251)}; invoke(t83888, NM(2438), SITE(54720), t83889, uint32_t(7)); }); });
(void)({ const Value t83891 = p_39980; ({ const Value t83892[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t83893[] = {Value((num(({ const Value t83894 = get(t_39984, NM(2421), SITE(54721)); truthy(t83894) ? t83894 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp50_39176, undefined, t83893, uint32_t(3)); }), TX(5251)}; invoke(t83891, NM(2438), SITE(54722), t83892, uint32_t(7)); }); });
(void)({ const Value t83895 = p_39980; ({ const Value t83896[] = {Value((-120.0)), Value((-30.0)), ({ const Value t83897[] = {Value(((-60.0) + (240.0 * num(({ const Value t83898[] = {Value((num((truthy(get(v_39983, NM(171), SITE(54724))) ? ({ const Value t83899 = get(t_39984, NM(1803), SITE(54723)); truthy(t83899) ? t83899 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp50_39176, undefined, t83898, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83897, uint32_t(1)); }), TX(4808), Value(44.0), Value(4.0), N8_39985, Value(9.0)}; invoke(t83895, NM(522), SITE(54725), t83896, uint32_t(8)); }); });
(void)({ const Value t83900 = p_39980; ({ const Value t83901[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5252)}; invoke(t83900, NM(207), SITE(54726), t83901, uint32_t(4)); }); });
(void)({ const Value t83902 = p_39980; ({ const Value t83903[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(4866)}; invoke(t83902, NM(306), SITE(54727), t83903, uint32_t(5)); }); });
(void)({ const Value t83904 = p_39980; ({ const Value t83905[] = {Value(76.0), Value(2.0), ({ const Value t83906 = p_39980; ({ const Value t83907[] = {S37_39981, get(v_39983, NM(28), SITE(54728))}; invoke(t83906, NM(1353), SITE(54729), t83907, uint32_t(2)); }); }), TX(4808), Value(76.0), Value(6.0), N8_39985, Value(15.0)}; invoke(t83904, NM(522), SITE(54730), t83905, uint32_t(8)); }); });
(void)({ const Value t83908 = p_39980; ({ const Value t83909[] = {Value(76.0), Value(2.0), Value(14.0), TX(5252)}; invoke(t83908, NM(207), SITE(54731), t83909, uint32_t(4)); }); });
(void)({ const Value t83910 = p_39980; ({ const Value t83911[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(4866)}; invoke(t83910, NM(306), SITE(54732), t83911, uint32_t(5)); }); });
return undefined;
}
// function 4045
Value w5879(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value p_40386 = c.fn->held_()[1]; const Value W6_40389 = c.fn->held_()[2]; const Value st4_40390 = c.fn->held_()[3];  const Value t84847 = listOf(c[0]); Value X_40401 = element(t84847, 0.0); Value y_40402 = element(t84847, 1.0); Value d_40403 = element(t84847, 2.0); Value a2_40404 = element(t84847, 3.0); Value b_40405 = element(t84847, 4.0); Value n3_40406 = element(t84847, 5.0); Value i_40407 = c[1]; 
{ double k_40408 = 0.0;
for (; (k_40408 <= 8.0); (k_40408 = (k_40408 + 1.0))) {
{
Value w_40409 = ({ const Value t84849[] = {Value((num(d_40403) * ((-6.0) + (12.0 * k_40408))))}; call(clk2_39174, undefined, t84849, uint32_t(1)); }); double c2_40410 = std::cos(num(w_40409)); double s2_40411 = std::sin(num(w_40409)); bool e_40412 = ((k_40408 == 0.0) || (k_40408 == 8.0));
(void)({ const Value t84850 = p_40386; ({ const Value t84851[] = {((truthy(i_40407) ? (k_40408 == 0.0) : (k_40408 == 8.0)) ? TX(5372) : W6_40389), Value((e_40412 ? 2.0 : (truthy(Jmod(k_40408, 4.0)) ? 0.8 : 1.6))), add(X_40401, Value((c2_40410 * 30.0))), add(y_40402, Value((s2_40411 * 30.0))), add(X_40401, Value((c2_40410 * ((e_40412 || (k_40408 == 4.0)) ? 24.0 : 27.0)))), add(y_40402, Value((s2_40411 * ((e_40412 || (k_40408 == 4.0)) ? 24.0 : 27.0))))}; invoke(t84850, NM(195), SITE(55265), t84851, uint32_t(6)); }); });
}
} }
(void)({ const Value t84852 = p_40386; ({ const Value t84853[] = {b_40405, add(X_40401, Value((num(d_40403) * (-1.0)))), Value((num(y_40402) - 36.0)), Value(6.4), W6_40389, st4_40390}; invoke(t84852, NM(2432), SITE(55266), t84853, uint32_t(6)); }); });
(void)({ const Value t84854 = p_40386; ({ const Value t84855[] = {a2_40404, add(X_40401, Value((num(d_40403) * 36.0))), add(y_40402, Value(1.0)), Value(6.4), W6_40389, st4_40390}; invoke(t84854, NM(2432), SITE(55267), t84855, uint32_t(6)); }); });
(void)({ const Value t84856 = p_40386; ({ const Value t84857[] = {n3_40406, X_40401, add(y_40402, Value(16.0)), Value(5.8), TX(5334), made(SHAPE(1026), {Value(28.0)})}; invoke(t84856, NM(565), SITE(55268), t84857, uint32_t(6)); }); });
return undefined;
}
// seg 4748
Value w5902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40463 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40524 = c[0]; Value px3_40525 = c[1]; Value py2_40526 = c[2]; Value h4_40527 = c[3]; Value on13_40528 = c[4]; Value ghost2_40529 = c[5]; Value t85107 = c[6]; if (t85107.undef()) t85107 = Value(object()); Value o_40530 = t85107; 
Value x_40531 = get(self, NM(0), SITE(55422)); Value n3_40532 = ({ const Value t85108 = get(o_40530, NM(1573), SITE(55423)); truthy(t85108) ? t85108 : Value(0.0); }); Value sl_40533 = ({ const Value t85109 = get(o_40530, NM(2425), SITE(55424)); !t85109.none() ? t85109 : Value(0.1); });
(void)(s2_40524 = Value(toStr(s2_40524)));
if (truthy(n3_40532)) {
(void)(s2_40524 = ({ const Value t85110 = s2_40524; ({ const Value t85111[] = {n3_40532, TX(183)}; invoke(t85110, NM(955), SITE(55425), t85111, uint32_t(2)); }); }));
}
double w_40534 = (num(h4_40527) * num(({ const Value t85112 = get(o_40530, NM(32), SITE(55426)); truthy(t85112) ? t85112 : Value(0.54); }))); double g_40535 = (num(h4_40527) * 0.2); double th_40536 = (num(h4_40527) * num(({ const Value t85113 = get(o_40530, NM(93), SITE(55427)); truthy(t85113) ? t85113 : Value(0.13); }))); double W6_40537 = ((num(lengthOf(s2_40524, SITE(55428))) * (w_40534 + g_40535)) - g_40535); double sx_40538 = (truthy(get(o_40530, NM(2402), SITE(55430))) ? Jmin(1.0, ({ Value t85114 = get(o_40530, NM(2402), SITE(55429)); (num(t85114) / (W6_40537 + (num(h4_40527) * num(sl_40533)))); })) : 1.0); Value al_40539 = ({ const Value t85115 = get(o_40530, NM(234), SITE(55431)); truthy(t85115) ? t85115 : Value(0.0); });
(void)({ const Value t85116 = x_40531; invoke(t85116, NM(54), SITE(55432), nullptr, uint32_t(0)); });
(void)({ const Value t85117 = x_40531; ({ const Value t85118[] = {px3_40525, py2_40526}; invoke(t85117, NM(153), SITE(55433), t85118, uint32_t(2)); }); });
(void)({ const Value t85119 = x_40531; ({ const Value t85120[] = {Value(sx_40538), Value(1.0)}; invoke(t85119, NM(128), SITE(55434), t85120, uint32_t(2)); }); });
(void)({ const Value t85121 = x_40531; ({ const Value t85122[] = {Value(1.0), Value(0.0), Value((-num(sl_40533))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85121, NM(1462), SITE(55435), t85122, uint32_t(6)); }); });
double p0_40540 = (truthy(al_40539) ? (less(al_40539, Value(0.0), 1) ? (-W6_40537) : 0.0) : ((-W6_40537) / 2.0));
(void)({ const Value t85123 = TX(647); set(x_40531, NM(130), t85123, SITE(55436)); t85123; });
(void)({ const double t85124 = th_40536; set(x_40531, NM(135), Value(t85124), SITE(55437)); t85124; });
for (Walk t85125(listed({Value(0.0), Value(1.0)})); t85125.next();) { Value lit6_40541 = t85125.now();
{
Value col_40542 = (truthy(lit6_40541) ? on13_40528 : ghost2_40529);
if (!truthy(col_40542)) {
continue;
}
(void)({ const Value t85126 = col_40542; set(x_40531, NM(131), t85126, SITE(55438)); t85126; });
(void)({ const Value t85127 = x_40531; invoke(t85127, NM(132), SITE(55439), nullptr, uint32_t(0)); });
double p_40543 = p0_40540;
for (Walk t85128(s2_40524); t85128.next();) { Value ch2_40544 = t85128.now();
{
Value m3_40545 = ({ const Value t85129 = element(G.SEG_173, ch2_40544); !t85129.none() ? t85129 : Value(0.0); }); double t_40546 = (((-num(h4_40527)) / 2.0) + (th_40536 / 2.0)); double b_40547 = ((num(h4_40527) / 2.0) - (th_40536 / 2.0)); double l_40548 = (p_40543 + (th_40536 / 2.0)); double r_40549 = ((p_40543 + w_40534) - (th_40536 / 2.0)); double e_40550 = (th_40536 * 0.58); Value z_40551 = listed({listed({Value(l_40548), Value(t_40546), Value(r_40549), Value(t_40546)}), listed({Value(r_40549), Value(t_40546), Value(r_40549), Value(0.0)}), listed({Value(r_40549), Value(0.0), Value(r_40549), Value(b_40547)}), listed({Value(l_40548), Value(b_40547), Value(r_40549), Value(b_40547)}), listed({Value(l_40548), Value(0.0), Value(l_40548), Value(b_40547)}), listed({Value(l_40548), Value(t_40546), Value(l_40548), Value(0.0)}), listed({Value(l_40548), Value(0.0), Value(r_40549), Value(0.0)})});
{ double i_40552 = 0.0;
for (; (i_40552 < 7.0); (i_40552 = (i_40552 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40545)) >> (u32(i_40552) & 31))) & i32(1.0))), lit6_40541)) {
{
const Value t85131 = listOf(element(z_40551, i_40552)); Value ax2_40553 = element(t85131, 0.0); Value ay2_40554 = element(t85131, 1.0); Value bx2_40555 = element(t85131, 2.0); Value by2_40556 = element(t85131, 3.0); double dx_40557 = (equal(ax2_40553, bx2_40555) ? 0.0 : e_40550); double dy_40558 = (equal(ay2_40554, by2_40556) ? 0.0 : e_40550);
(void)({ const Value t85132 = x_40531; ({ const Value t85133[] = {add(ax2_40553, Value(dx_40557)), add(ay2_40554, Value(dy_40558))}; invoke(t85132, NM(139), SITE(55440), t85133, uint32_t(2)); }); });
(void)({ const Value t85134 = x_40531; ({ const Value t85135[] = {Value((num(bx2_40555) - dx_40557)), Value((num(by2_40556) - dy_40558))}; invoke(t85134, NM(138), SITE(55441), t85135, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t85136 = lit6_40541; !truthy(t85136) ? t85136 : Value(equal(ch2_40544, TX(38))); }))) {
{
(void)({ const Value t85137 = x_40531; ({ const Value t85138[] = {Value(((l_40548 + r_40549) / 2.0)), Value((e_40550 * 0.6))}; invoke(t85137, NM(139), SITE(55442), t85138, uint32_t(2)); }); });
(void)({ const Value t85139 = x_40531; ({ const Value t85140[] = {Value((r_40549 - (th_40536 * 0.1))), Value((b_40547 + (th_40536 / 2.0)))}; invoke(t85139, NM(138), SITE(55443), t85140, uint32_t(2)); }); });
}
}
(void)(p_40543 = (p_40543 + (w_40534 + g_40535)));
}
}
(void)({ const Value t85141 = x_40531; invoke(t85141, NM(136), SITE(55444), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_40530, NM(2452), SITE(55445)))) {
(void)({ Value t85143; t85143 = ({ const Value t85144 = _Pen_40463->v; const Value t85145 = get(t85144, NM(451), SITE(55446)); if (t85145.none()) goto L85142; ({ const Value t85146[] = {x_40531, ({ const Value t85147 = s2_40524; invoke(t85147, NM(1025), SITE(55447), nullptr, uint32_t(0)); }), Value((p0_40540 + (({ Value t85149 = lengthOf(s2_40524, SITE(55448)); (num(t85149) - num(lengthOf(({ const Value t85148 = s2_40524; invoke(t85148, NM(2453), SITE(55449), nullptr, uint32_t(0)); }), SITE(55450)))); }) * (w_40534 + g_40535)))), Value(((-num(h4_40527)) / 2.0)), Value(((num(lengthOf(({ const Value t85150 = s2_40524; invoke(t85150, NM(1025), SITE(55451), nullptr, uint32_t(0)); }), SITE(55452))) * (w_40534 + g_40535)) - g_40535)), h4_40527}; call(t85145, t85144, t85146, uint32_t(6)); }); }); L85142: t85143; });
}
(void)({ const Value t85151 = x_40531; invoke(t85151, NM(61), SITE(55453), nullptr, uint32_t(0)); });
return undefined;
}
// zone 5062
Value w5930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40740 = c[0]; Value f3_40741 = c[1]; Value t_40742 = c[2]; Value r_40743 = c[3]; Value w_40744 = c[4]; Value c2_40745 = c[5]; 
(void)({ const Value t85457 = self; ({ const Value t85458[] = {get(S37_40740, NM(0), SITE(55656)), get(S37_40740, NM(33), SITE(55657)), r_40743, w_40744, c2_40745, ({ const Value t85459 = self; ({ const Value t85460[] = {S37_40740, f3_40741}; invoke(t85459, NM(1353), SITE(55658), t85460, uint32_t(2)); }); }), ({ const Value t85461 = self; ({ const Value t85462[] = {S37_40740, t_40742}; invoke(t85461, NM(1353), SITE(55659), t85462, uint32_t(2)); }); })}; invoke(t85457, NM(306), SITE(55660), t85458, uint32_t(7)); }); });
return undefined;
}
// X 5812
Value w5991(const Call& c) { (void)c;     Value f3_41096 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_41096))));
}
// back 6065
Value w6012(const Call& c) { Globals& G = *now_; (void)c;     Value p_41198 = c[0]; Value S37_41199 = c[1]; 
(void)({ const Value t87000 = p_41198; ({ const Value t87001[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5102), TX(5693), Value(1.4)}; invoke(t87000, NM(242), SITE(56630), t87001, uint32_t(5)); }); });
(void)({ const Value t87002 = p_41198; ({ const Value t87003[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5279)}; invoke(t87002, NM(242), SITE(56631), t87003, uint32_t(3)); }); });
(void)({ const Value t87004 = p_41198; ({ const Value t87005[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(5694)}; invoke(t87004, NM(207), SITE(56632), t87005, uint32_t(4)); }); });
(void)({ const Value t87006 = p_41198; ({ const Value t87007[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(5695), TX(5696)}; invoke(t87006, NM(650), SITE(56633), t87007, uint32_t(5)); }); });
(void)({ const Value t87008 = p_41198; ({ const Value t87009[] = {S37_41199, Value(85.0), made(SHAPE(1062), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(5697), TX(5697), TX(5698)}), TX(5699)})}; invoke(t87008, NM(2433), SITE(56634), t87009, uint32_t(3)); }); });
(void)({ const Value t87010 = p_41198; ({ const Value t87011[] = {S37_41199, get(S37_41199, NM(1067), SITE(56635)), get(S37_41199, NM(252), SITE(56636)), Value(86.0), Value(2.4), TX(5699)}; invoke(t87010, NM(869), SITE(56637), t87011, uint32_t(6)); }); });
(void)({ const Value t87012 = p_41198; ({ const Value t87013[] = {S37_41199, Value(62.0), Value(13.5), TX(5697), made(SHAPE(1023), {({ Obj* t87014 = object(2); copyInto(t87014, G.SANS_189); t87014->put(NM(93), Value(0.14)); Value{t87014}; }), TX(5700)})}; invoke(t87012, NM(2434), SITE(56638), t87013, uint32_t(5)); }); });
(void)({ const Value t87015 = p_41198; ({ const Value t87016[] = {add(TX(4854), get(S37_41199, NM(2435), SITE(56639))), Value((-42.0)), Value(38.0), Value(8.0), TX(5701)}; invoke(t87015, NM(565), SITE(56640), t87016, uint32_t(5)); }); });
for (Walk t87017(listed({listed({Value(55.0), TX(913)}), listed({Value(105.0), TX(2394)})})); t87017.next();) { const Value t87018 = listOf(t87017.now()); Value px3_41200 = element(t87018, 0.0); Value a2_41201 = element(t87018, 1.0);
{
double y_41202 = (equal(px3_41200, Value(55.0)) ? (-57.0) : (-40.0)); double r_41203 = 24.0;
(void)({ const Value t87019 = p_41198; ({ const Value t87020[] = {px3_41200, Value(y_41202), Value(r_41203), TX(5694)}; invoke(t87019, NM(207), SITE(56641), t87020, uint32_t(4)); }); });
(void)({ const Value t87021 = p_41198; ({ const Value t87022[] = {px3_41200, Value(y_41202), Value((r_41203 - 1.2)), TX(5695), TX(5696)}; invoke(t87021, NM(650), SITE(56642), t87022, uint32_t(5)); }); });
{ double i_41204 = 0.0;
for (; (i_41204 <= 4.0); (i_41204 = (i_41204 + 1.0))) {
{
Value q2_41205 = ({ const Value t87024[] = {Value(((-70.0) + (i_41204 * 35.0)))}; call(G.clk_168, undefined, t87024, uint32_t(1)); }); double c2_41206 = std::cos(num(q2_41205)); double s2_41207 = std::sin(num(q2_41205));
(void)({ const Value t87025 = p_41198; ({ const Value t87026[] = {(equal(px3_41200, Value(55.0)) ? ((i_41204 == 4.0) ? TX(5699) : TX(5697)) : (truthy(i_41204) ? TX(5697) : TX(5699))), Value((truthy(Jmod(i_41204, 2.0)) ? 1.2 : 2.2)), add(px3_41200, Value((c2_41206 * 20.6))), Value(((y_41202 + 5.0) + (s2_41207 * 20.6))), add(px3_41200, Value((c2_41206 * 15.0))), Value(((y_41202 + 5.0) + (s2_41207 * 15.0)))}; invoke(t87025, NM(195), SITE(56643), t87026, uint32_t(6)); }); });
}
} }
(void)({ const Value t87027 = p_41198; ({ const Value t87028[] = {(equal(px3_41200, Value(55.0)) ? TX(4765) : TX(4762)), px3_41200, Value((y_41202 + 15.0)), Value(7.6), TX(5697), made(SHAPE(96), {Value(6.4)})}; invoke(t87027, NM(565), SITE(56644), t87028, uint32_t(6)); }); });
}
}
(void)({ const Value t87029 = p_41198; ({ const Value t87030[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(5702), TX(5703), Value(1.4)}; invoke(t87029, NM(204), SITE(56645), t87030, uint32_t(8)); }); });
(void)({ const Value t87031 = p_41198; ({ const Value t87032[] = {TX(5612), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t87031, NM(195), SITE(56646), t87032, uint32_t(6)); }); });
return undefined;
}
// live 6434
Value w6046(const Call& c) { Globals& G = *now_; (void)c;     Value p_41371 = c[0]; Value S37_41372 = c[1]; Value D9_41373 = c[2]; Value v_41374 = c[3]; 
Value t_41375 = get(v_41374, NM(93), SITE(56958));
(void)({ const Value t87522 = listed({({ const Value t87517[] = {t_41375, D9_41373}; call(G.press_181, undefined, t87517, uint32_t(2)); }), ({ const Value t87518[] = {t_41375}; call(G.oilP_177, undefined, t87518, uint32_t(1)); }), ({ const Value t87519[] = {t_41375}; call(G.volt_182, undefined, t87519, uint32_t(1)); }), ({ const Value t87520[] = {t_41375}; call(G.water_179, undefined, t87520, uint32_t(1)); }), ({ const Value t87521[] = {t_41375, D9_41373}; call(G.fuel_180, undefined, t87521, uint32_t(2)); })}); ({ const Value t87523[] = {Value(function(w6047, "", 2, {p_41371}, 2))}; invoke(t87522, NM(12), SITE(56959), t87523, uint32_t(1)); }); });
(void)({ const Value t87524 = p_41371; ({ const Value t87525[] = {get(v_41374, NM(57), SITE(56960)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t87526 = v_41374; ({ const Value t87527[] = {TX(5284), TX(5647)}; invoke(t87526, NM(196), SITE(56961), t87527, uint32_t(2)); }); }), ({ Obj* t87528 = object(2); copyInto(t87528, G.SANS_189); t87528->put(NM(2402), Value(15.0)); Value{t87528}; })}; invoke(t87524, NM(2432), SITE(56962), t87525, uint32_t(6)); }); });
(void)({ const Value t87529 = p_41371; ({ const Value t87530[] = {get(v_41374, NM(867), SITE(56963)), Value(1.0), Value(68.8), Value(10.5), TX(5284), ({ Obj* t87531 = object(2); copyInto(t87531, G.SANS_189); t87531->put(NM(2402), Value(21.0)); Value{t87531}; })}; invoke(t87529, NM(2432), SITE(56964), t87530, uint32_t(6)); }); });
(void)({ const Value t87532 = p_41371; ({ const Value t87533[] = {get(v_41374, NM(2441), SITE(56965)), Value(24.0), Value(69.2), Value(6.0), TX(5645), made(SHAPE(1026), {Value(19.0)})}; invoke(t87532, NM(60), SITE(56966), t87533, uint32_t(6)); }); });
(void)({ const Value t87534 = p_41371; ({ const Value t87535[] = {Value(0.0), Value(4.0), ({ const Value t87536 = p_41371; ({ const Value t87537[] = {S37_41372, get(v_41374, NM(28), SITE(56967))}; invoke(t87536, NM(1353), SITE(56968), t87537, uint32_t(2)); }); }), TX(4808), Value(47.0), Value(4.4), TX(4833), Value(9.0)}; invoke(t87534, NM(522), SITE(56969), t87535, uint32_t(8)); }); });
(void)({ const Value t87538 = p_41371; ({ const Value t87539[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t87540 = p_41371; ({ const Value t87541[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t87540, NM(1016), SITE(56970), t87541, uint32_t(3)); }); })}; invoke(t87538, NM(207), SITE(56971), t87539, uint32_t(4)); }); });
return undefined;
}
// pos 6573
Value w6065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41441 = c[0]; Value r_41442 = c[1]; 
Value f3_41443 = ({ const Value t87739[] = {Value((num(r_41442) / num(get(S37_41441, NM(252), SITE(57100)))))}; call(G.clamp3_167, undefined, t87739, uint32_t(1)); }); const Value t87742 = listOf(({ const Value t87740 = self; ({ const Value t87741[] = {Value((-1.0)), f3_41443}; invoke(t87740, NM(601), SITE(57101), t87741, uint32_t(2)); }); })); Value x_41444 = element(t87742, 0.0); Value y_41445 = element(t87742, 1.0);
return listed({add(add(x_41444, Value((num(({ const Value t87743[] = {Value(20.0), Value(9.0), f3_41443}; call(G.mix2_169, undefined, t87743, uint32_t(3)); })) / 2.0))), Value(3.0)), y_41445, Value(1.0), Value(0.0)});
}
// at11 9726
Value f6280(Value u_42500, Value v_42501, Value L1_42485, Value R1_42486, Value l2_42487, Value r22_42488, Value ya_42489, Value yb_42490, Value yc_42491, Value yd_42492) { Globals& G = *now_; 
return listed({({ const Value t90209[] = {({ const Value t90210[] = {L1_42485, R1_42486, u_42500}; call(G.mix_26, undefined, t90210, uint32_t(3)); }), ({ const Value t90211[] = {l2_42487, r22_42488, u_42500}; call(G.mix_26, undefined, t90211, uint32_t(3)); }), v_42501}; call(G.mix_26, undefined, t90209, uint32_t(3)); }), ({ const Value t90212[] = {({ const Value t90213[] = {ya_42489, yb_42490, u_42500}; call(G.mix_26, undefined, t90213, uint32_t(3)); }), ({ const Value t90214[] = {yc_42491, yd_42492, u_42500}; call(G.mix_26, undefined, t90214, uint32_t(3)); }), v_42501}; call(G.mix_26, undefined, t90212, uint32_t(3)); })});
}
// function 13458
Value w6531(const Call& c) { (void)c;     const Value t95255 = listOf(c[0]); Value a2_44258 = element(t95255, 0.0); Value b_44259 = element(t95255, 1.0); 
return listed({a2_44258, Value((num(b_44259) - 7.0))});
}
// sailboats 13587
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value K_44335 = c[0]; Value i_44336 = c[1]; Value T4_44337 = c[2]; 
Value R3_44338 = ({ const Value t95477[] = {K_44335}; call(G.river2_428, undefined, t95477, uint32_t(1)); });
if ((!truthy(R3_44338) || less(get(get(K_44335, NM(190), SITE(62492)), NM(179), SITE(62493)), Value(0.97), 1))) {
return undefined;
}
double n3_44339 = (3.0 + double(i32((num(({ const Value t95478 = T4_44337; ({ const Value t95479[] = {Value(1.0)}; invoke(t95478, NM(97), SITE(62494), t95479, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_44340 = (1.0 - num(({ const Value t95480[] = {get(get(K_44335, NM(190), SITE(62495)), NM(179), SITE(62496)), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t95480, uint32_t(3)); })));
{ double e_44341 = 0.0;
for (; (e_44341 < n3_44339); (e_44341 = (e_44341 + 1.0))) {
{
Value z_44342 = ({ Value t95485 = get(i_44336, NM(74), SITE(62497)); add(t95485, Value(({ double t95484 = (22.0 * (num(({ const Value t95482 = T4_44337; ({ const Value t95483[] = {Value(2.0), Value(e_44341)}; invoke(t95482, NM(97), SITE(62498), t95483, uint32_t(2)); }); })) - 0.3)); (t95484 * Jmod(e_44341, 3.0)); }))); }); Value g_44343 = ({ const Value t95486[] = {K_44335, Value((60.0 + (40.0 * num(({ const Value t95487 = T4_44337; ({ const Value t95488[] = {Value(3.0), Value(e_44341)}; invoke(t95487, NM(97), SITE(62499), t95488, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t95489 = T4_44337; ({ const Value t95490[] = {Value(4.0), Value(e_44341)}; invoke(t95489, NM(97), SITE(62500), t95490, uint32_t(2)); }); })), Value((num(({ const Value t95491 = T4_44337; ({ const Value t95492[] = {Value(5.0), Value(e_44341)}; invoke(t95491, NM(97), SITE(62501), t95492, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_269, undefined, t95486, uint32_t(4)); }); Value X_44344 = ({ Value t95494 = ({ Value t95493 = get(i_44336, NM(81), SITE(62502)); add(t95493, Value(((e_44341 - (n3_44339 / 2.0)) * 26.0))); }); add(t95494, get(g_44343, NM(0), SITE(62503))); });
if (({ Value t95497 = ({ const Value t95495 = get(K_44335, NM(62), SITE(62504)); ({ const Value t95496[] = {X_44344, z_44342}; invoke(t95495, NM(6), SITE(62505), t95496, uint32_t(2)); }); }); less(t95497, Value((num(get(R3_44338, NM(395), SITE(62506))) - 0.4)), 1); })) {
continue;
}
double m3_44345 = ({ Value t95498 = get(K_44335, NM(154), SITE(62507)); (num(t95498) / num(add(z_44342, get(K_44335, NM(249), SITE(62508))))); }); Value P14_44346 = ({ Value t95504 = ({ Obj* t95499 = object(4); copyInto(t95499, T4_44337); t95499->put(NM(76), ({ const Value t95500 = K_44335; ({ const Value t95501[] = {X_44344, z_44342}; invoke(t95500, NM(260), SITE(62509), t95501, uint32_t(2)); }); })); t95499->put(NM(33), ({ const Value t95502 = K_44335; ({ const Value t95503[] = {get(R3_44338, NM(395), SITE(62510)), z_44342}; invoke(t95502, NM(261), SITE(62511), t95503, uint32_t(2)); }); })); t95499->put(NM(191), Value(m3_44345)); Value{t95499}; }); f89(K_44335, t95504, made(SHAPE(171), {get(g_44343, NM(85), SITE(62512))})); }); double h4_44347 = (8.0 + (3.0 * num(({ const Value t95505 = T4_44337; ({ const Value t95506[] = {Value(6.0), Value(e_44341)}; invoke(t95505, NM(97), SITE(62513), t95506, uint32_t(2)); }); })))); Value q2_44348 = (less(({ const Value t95508 = T4_44337; ({ const Value t95509[] = {Value(7.0), Value(e_44341)}; invoke(t95508, NM(97), SITE(62514), t95509, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t95507 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t95507, double(i32(e_44341) & i32(1.0))); })); double lean5_44349 = ((0.06 * Jmin(12.0, num(({ const Value t95510 = get(get(K_44335, NM(91), SITE(62515)), NM(285), SITE(62516)); truthy(t95510) ? t95510 : Value(3.0); })))) * 0.5);
(void)({ const Value t95511 = get(K_44335, NM(99), SITE(62517)); invoke(t95511, NM(54), SITE(62518), nullptr, uint32_t(0)); });
(void)({ const Value t95512 = get(K_44335, NM(99), SITE(62519)); const Value t95514 = get(t95512, NM(151), SITE(62520)); const double t95515 = (num(t95514) * (0.25 + (0.75 * calm2_44340))); set(t95512, NM(151), Value(t95515), SITE(62521)); t95515; });
(void)({ const Value t95516 = P14_44346; ({ const Value t95517[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95516, NM(203), SITE(62522), t95517, uint32_t(2)); }); });
(void)({ const Value t95518 = P14_44346; ({ const Value t95519[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_44349 * 3.0))), Value(h4_44347)})})}), get(P14_44346, NM(196), SITE(62523)), Value(Jmax(0.8, (0.12 * m3_44345)))}; invoke(t95518, NM(205), SITE(62524), t95519, uint32_t(3)); }); });
(void)({ const Value t95520 = P14_44346; ({ const Value t95521[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_44349 * 3.0))), Value((h4_44347 - 0.2))}), listed({Value((-1.6)), Value((h4_44347 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_44348}; invoke(t95520, NM(203), SITE(62525), t95521, uint32_t(2)); }); });
(void)({ const Value t95522 = P14_44346; ({ const Value t95523[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_44349 * 2.6))), Value((h4_44347 * 0.82))}), listed({Value(2.2), Value((h4_44347 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_44348}; invoke(t95522, NM(203), SITE(62526), t95523, uint32_t(2)); }); });
(void)({ const Value t95524 = get(K_44335, NM(99), SITE(62527)); invoke(t95524, NM(61), SITE(62528), nullptr, uint32_t(0)); });
(void)({ const Value t95525[] = {K_44335, P14_44346, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_273, undefined, t95525, uint32_t(5)); });
}
} }
return undefined;
}
// boathouses 13606
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value K_44350 = c[0]; Value i_44351 = c[1]; Value T4_44352 = c[2]; 
Value R3_44353 = ({ const Value t95526[] = {K_44350}; call(G.river2_428, undefined, t95526, uint32_t(1)); });
if (!truthy(R3_44353)) {
return undefined;
}
double n3_44354 = (5.0 + double(i32((num(({ const Value t95527 = T4_44352; ({ const Value t95528[] = {Value(1.0)}; invoke(t95527, NM(97), SITE(62529), t95528, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_44355 = ({ const Value t95529 = K_44350; ({ const Value t95530[] = {get(R3_44353, NM(395), SITE(62530)), get(i_44351, NM(74), SITE(62531))}; invoke(t95529, NM(261), SITE(62532), t95530, uint32_t(2)); }); });
{ double e_44357 = 0.0;
for (; (e_44357 < n3_44354); (e_44357 = (e_44357 + 1.0))) {
{
Value P15_44358 = ({ Value t95533 = ({ Obj* t95532 = object(2); copyInto(t95532, T4_44352); t95532->put(NM(33), y_44355); Value{t95532}; }); f89(K_44350, t95533, made(SHAPE(839), {Value(((e_44357 - (n3_44354 / 2.0)) * 7.6))})); }); Value s2_44359 = ({ Value t95534 = get(i_44351, NM(72), SITE(62533)); add(t95534, Value(e_44357)); }); Value q2_44360 = ({ Value t95536 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t95536, double(i32((num(({ const Value t95535[] = {s2_44359, Value(1.0)}; call(G.hash_29, undefined, t95535, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_44361 = less(({ const Value t95537[] = {s2_44359, Value(2.0)}; call(G.hash_29, undefined, t95537, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t95538 = P15_44358; ({ const Value t95539[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_44358, NM(196), SITE(62534)), Value(1.0)}; invoke(t95538, NM(205), SITE(62535), t95539, uint32_t(3)); }); });
(void)({ const Value t95540 = P15_44358; ({ const Value t95541[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_44360, (reed3_44361 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t95540, NM(213), SITE(62536), t95541, uint32_t(8)); }); });
(void)({ const Value t95542 = P15_44358; ({ const Value t95543[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t95542, NM(204), SITE(62537), t95543, uint32_t(5)); }); });
(void)({ const Value t95544 = P15_44358; ({ const Value t95545[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t95544, NM(204), SITE(62538), t95545, uint32_t(6)); }); });
if (less(({ const Value t95546[] = {s2_44359, Value(3.0)}; call(G.hash_29, undefined, t95546, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t95547 = P15_44358; ({ const Value t95548[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_262, Value(0.7), ({ const Value t95549[] = {s2_44359, Value(4.0)}; call(G.hash_29, undefined, t95549, uint32_t(2)); })}; invoke(t95547, NM(217), SITE(62539), t95548, uint32_t(6)); }); });
}
}
} }
Value P14_44356 = f89(K_44350, ({ Obj* t95550 = object(2); copyInto(t95550, T4_44352); t95550->put(NM(33), y_44355); Value{t95550}; }), undefined);
(void)({ const Value t95551 = P14_44356; ({ const Value t95552[] = {Value((((-n3_44354) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t95551, NM(204), SITE(62540), t95552, uint32_t(5)); }); });
(void)({ const Value t95553 = P14_44356; ({ const Value t95554[] = {({ const Value t95555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t95556[] = {Value(function(w6543, "", 1, {Value(n3_44354)}, 2))}; invoke(t95555, NM(41), SITE(62541), t95556, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t95553, NM(205), SITE(62542), t95554, uint32_t(3)); }); });
(void)({ const Value t95557[] = {K_44350, P14_44356, Value(((-n3_44354) * 3.8)), Value((n3_44354 * 3.8)), Value(2.0)}; call(G.mirror_273, undefined, t95557, uint32_t(5)); });
return undefined;
}
// port 14054
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44597 = c[0]; Value X_44598 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t96403[] = {sd_44597, Value(1421.0), Value((num(X_44598) / 2200.0))}; call(G.noise_30, undefined, t96403, uint32_t(3)); })))));
}
// constructor 18350
Value w6824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_45750 = c[0]; 
(void)({ const Value t98958 = traffic_45750; set(self, NM(798), t98958, SITE(64594)); t98958; });
(void)({ const Value t98959 = get(get(traffic_45750, NM(798), SITE(64595)), NM(2497), SITE(64596)); set(self, NM(1121), t98959, SITE(64597)); t98959; });
(void)({ const Value t98960 = TX(26); set(self, NM(1276), t98960, SITE(64598)); t98960; });
(void)({ const double t98961 = 0.0; set(self, NM(1971), Value(t98961), SITE(64599)); t98961; });
(void)({ const double t98962 = 0.0; set(self, NM(1874), Value(t98962), SITE(64600)); t98962; });
(void)({ const double t98963 = 0.0; set(self, NM(2051), Value(t98963), SITE(64601)); t98963; });
(void)({ const double t98964 = 0.0; set(self, NM(474), Value(t98964), SITE(64602)); t98964; });
(void)({ const Value t98965 = Value(array()); set(self, NM(1837), t98965, SITE(64603)); t98965; });
(void)({ const Value t98966 = Value(object()); set(self, NM(2147), t98966, SITE(64604)); t98966; });
(void)({ const Value t98969 = ({ const Value t98968 = ({ const Value t98967 = null; set(self, NM(2498), t98967, SITE(64605)); t98967; }); set(self, NM(2499), t98968, SITE(64606)); t98968; }); set(self, NM(2500), t98969, SITE(64607)); t98969; });
return self;
}
// function 18957
Value w6873(const Call& c) { (void)c;   const Value prep_45967 = c.fn->held_()[0]; const Value L2_45958 = c.fn->held_()[1]; const Value V3_45952 = c.fn->held_()[2]; const Value moto2_45949 = c.fn->held_()[3];  Value o2_45969 = c[0]; 
(void)({ const Value t99634[] = {o2_45969}; call(prep_45967, undefined, t99634, uint32_t(1)); });
(void)({ const Value t99635 = L2_45958; set(o2_45969, NM(119), t99635, SITE(65318)); t99635; });
(void)({ const double t99636 = 1200.0; set(o2_45969, NM(305), Value(t99636), SITE(65319)); t99636; });
(void)({ const double t99637 = 9.0; set(o2_45969, NM(454), Value(t99637), SITE(65320)); t99637; });
(void)({ const double t99638 = 9.0; set(o2_45969, NM(1010), Value(t99638), SITE(65321)); t99638; });
(void)({ const Value t99640 = ({ const Value t99639 = V3_45952; set(o2_45969, NM(565), t99639, SITE(65322)); t99639; }); set(o2_45969, NM(445), t99640, SITE(65323)); t99640; });
(void)({ const double t99641 = 7.5; set(o2_45969, NM(77), Value(t99641), SITE(65324)); t99641; });
(void)({ const bool t99642 = !truthy(moto2_45949); set(o2_45969, NM(2536), Value(t99642), SITE(65325)); t99642; });
(void)({ const double t99643 = 3.4; set(o2_45969, NM(2537), Value(t99643), SITE(65326)); t99643; });
(void)({ const double t99644 = 3.4; set(o2_45969, NM(569), Value(t99644), SITE(65327)); t99644; });
(void)({ const double t99645 = 0.4; set(o2_45969, NM(267), Value(t99645), SITE(65328)); t99645; });
(void)({ const double t99646 = Jmax(num(get(o2_45969, NM(38), SITE(65329))), 72.0); set(o2_45969, NM(38), Value(t99646), SITE(65330)); t99646; });
(void)({ const double t99647 = Jmax(num(get(o2_45969, NM(563), SITE(65331))), 190.0); set(o2_45969, NM(563), Value(t99647), SITE(65332)); t99647; });
return undefined;
}
// ahead 19272
Value w6913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46127 = c[0]; Value s2_46128 = c[1]; Value v_46129 = c[2]; Value st4_46130 = c[3]; Value open10_46131 = c[4]; Value time_46132 = c[5]; 
Value T4_46133 = get(self, NM(798), SITE(65815)); Value l_46134 = get(T4_46133, NM(156), SITE(65816));
Value hit2_46135 = null; double gap3_46136 = 0.0; double half5_46137 = 0.0;
for (Walk t100085(l_46134); t100085.next();) { Value o_46141 = t100085.now();
if ((((less(get(o_46141, NM(85), SITE(65817)), Value(0.0), 1) && !truthy(get(o_46141, NM(497), SITE(65818)))) && less(get(o_46141, NM(6), SITE(65819)), Value(0.7), 0)) && less(v_46129, add(get(o_46141, NM(141), SITE(65820)), Value(0.6)), 1))) {
{
double h4_46142 = (num(({ Value t100086 = get(o_46141, NM(11), SITE(65821)); add(t100086, get(T4_46133, NM(11), SITE(65822))); })) / 2.0); double g_46143 = ((num(get(o_46141, NM(81), SITE(65823))) - num(s2_46128)) - h4_46142);
if ((((g_46143 > ((-2.0) * h4_46142)) && (g_46143 < Jmax(16.0, ((num(v_46129) - num(get(o_46141, NM(141), SITE(65824)))) * 4.0)))) && (!truthy(hit2_46135) || (g_46143 < gap3_46136)))) {
{
(void)(hit2_46135 = o_46141);
(void)(gap3_46136 = g_46143);
(void)(half5_46137 = h4_46142);
}
}
}
}
}
if (truthy(get(self, NM(1153), SITE(65825)))) {
{
Value c2_46144 = get(self, NM(1153), SITE(65826)); Value o_46145 = get(c2_46144, NM(80), SITE(65827));
if (truthy(({ const bool t100093 = ((!truthy(({ const Value t100087 = l_46134; ({ const Value t100088[] = {o_46145}; invoke(t100087, NM(241), SITE(65828), t100088, uint32_t(1)); }); })) || ({ Value t100089 = get(o_46145, NM(81), SITE(65829)); less(t100089, Value((num(s2_46128) - 25.0)), 0); })) || less(time_46132, add(get(c2_46144, NM(1145), SITE(65830)), Value(3.0)), 1)); t100093 ? Value(t100093) : ({ const Value t100092 = get(c2_46144, NM(823), SITE(65831)); !truthy(t100092) ? t100092 : Value(!truthy(({ const Value t100090 = l_46134; ({ const Value t100091[] = {get(c2_46144, NM(823), SITE(65832))}; invoke(t100090, NM(241), SITE(65833), t100091, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t100094 = null; set(self, NM(1153), t100094, SITE(65834)); t100094; });
(void)({ const Value t100095 = ({ 0.0; undefined; }); set(o_46145, NM(2554), t100095, SITE(65835)); t100095; });
if (truthy(get(c2_46144, NM(2555), SITE(65836)))) {
(void)({ const double t100096 = 0.0; set(get(c2_46144, NM(2555), SITE(65837)), NM(2556), Value(t100096), SITE(65838)); t100096; });
}
}
} else {
{
double r_46146 = (num(get(c2_46144, NM(1145), SITE(65839))) - num(time_46132)); double d_46147 = ({ double t100098 = (num(get(o_46145, NM(81), SITE(65840))) - num(s2_46128)); (t100098 - (num(({ Value t100097 = get(o_46145, NM(11), SITE(65841)); add(t100097, get(T4_46133, NM(11), SITE(65842))); })) / 2.0)); });
if ((r_46146 > 0.8)) {
{
(void)({ const Value t100101 = ({ const Value t100099[] = {Value(((d_46147 / r_46146) - num(v_46129))), Value((num(get(c2_46144, NM(141), SITE(65843))) * 0.72)), Value(({ Value t100100 = get(c2_46144, NM(38), SITE(65844)); Jmin(num(t100100), (num(get(c2_46144, NM(141), SITE(65845))) * 1.25)); }))}; call(G.clamp_25, undefined, t100099, uint32_t(3)); }); set(o_46145, NM(2554), t100101, SITE(65846)); t100101; });
if (truthy(get(c2_46144, NM(2555), SITE(65847)))) {
(void)({ Value t100104 = get(c2_46144, NM(2555), SITE(65850)); ({ const Value t100103 = ({ Value t100102 = get(o_46145, NM(2554), SITE(65848)); add(t100102, get(c2_46144, NM(2557), SITE(65849))); }); set(t100104, NM(2554), t100103, SITE(65851)); t100103; }); });
}
}
}
}
}
if (truthy(get(self, NM(1153), SITE(65852)))) {
return undefined;
}
}
}
double rel_46138 = (truthy(hit2_46135) ? (num(v_46129) - num(get(hit2_46135, NM(141), SITE(65853)))) : 0.0); Value tail3_46139 = (truthy(hit2_46135) ? ({ const Value t100105 = self; ({ const Value t100106[] = {Value(gap3_46136), Value(half5_46137), Value(rel_46138)}; invoke(t100105, NM(509), SITE(65854), t100106, uint32_t(3)); }); }) : Value(0.0)); Value busy3_46140 = ({ const Value t100107 = hit2_46135; !truthy(t100107) ? t100107 : Value(((gap3_46136 < (rel_46138 * 3.6)) || less(get(T4_46133, NM(892), SITE(65855)), Value(0.1), 1))); });
if (truthy(busy3_46140)) {
{
Value due2_46148 = ({ const Value t100113 = ({ const Value t100112 = ({ const Value t100111 = ({ const Value t100110 = ({ const Value t100109 = ({ const Value t100108 = open10_46131; !truthy(t100108) ? t100108 : Value(less(get(self, NM(469), SITE(65856)), Value(0.0), 0)); }); !truthy(t100109) ? t100109 : Value(equal(get(T4_46133, NM(1432), SITE(65857)), Value(1.0))); }); !truthy(t100110) ? t100110 : Value(less(get(T4_46133, NM(892), SITE(65858)), Value(0.6), 0)); }); !truthy(t100111) ? t100111 : Value((rel_46138 > 2.5)); }); !truthy(t100112) ? t100112 : Value(less(tail3_46139, Value(9.0), 0)); }); !truthy(t100113) ? t100113 : Value(less(tail3_46139, Value(1.0), 1)); });
if (truthy(due2_46148)) {
{
Value p_46149 = ({ const Value t100114 = get(T4_46133, NM(1204), SITE(65859)); ({ const Value t100115[] = {add(s2_46128, Value(60.0))}; invoke(t100114, NM(6), SITE(65860), t100115, uint32_t(1)); }); }); bool three_46150 = less(({ const Value t100116 = self; invoke(t100116, NM(1274), SITE(65861), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t100117 = self; ({ const Value t100118[] = {s2_46128, v_46129, st4_46130, hit2_46135, tail3_46139, Value(three_46150)}; invoke(t100117, NM(1459), SITE(65862), t100118, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_46149; undefined; });
}
}
{ double i_46151 = (num(lengthOf(l_46134, SITE(65863))) - 1.0);
for (; (i_46151 >= 0.0); (i_46151 = (i_46151 - 1.0))) {
{
Value o_46152 = element(l_46134, i_46151); double d_46153 = (num(get(o_46152, NM(81), SITE(65864))) - num(s2_46128));
if ((((((less(get(o_46152, NM(85), SITE(65865)), Value(0.0), 0) && !truthy(get(o_46152, NM(497), SITE(65866)))) && !truthy(get(o_46152, NM(119), SITE(65867)))) && !truthy(get(o_46152, NM(547), SITE(65868)))) && (d_46153 > ({ double t100120 = G.FAR_625; (t100120 + (num(v_46129) * 0.3)); }))) && ({ double t100121 = (d_46153 / num(add(v_46129, get(o_46152, NM(141), SITE(65869))))); less(Value(t100121), add(tail3_46139, Value(1.6)), 0); }))) {
(void)({ const Value t100122 = l_46134; ({ const Value t100123[] = {Value(i_46151), Value(1.0)}; invoke(t100122, NM(284), SITE(65870), t100123, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t100129 = ({ const Value t100126 = ({ const Value t100125 = ({ const Value t100124 = open10_46131; !truthy(t100124) ? t100124 : Value(less(get(self, NM(1403), SITE(65871)), Value(0.0), 0)); }); !truthy(t100125) ? t100125 : Value(less(get(T4_46133, NM(892), SITE(65872)), Value(0.1), 0)); }); !truthy(t100126) ? t100126 : Value(less(get(T4_46133, NM(892), SITE(65873)), Value((-0.1)), 1)); }); !truthy(t100129) ? t100129 : Value(!truthy(({ const Value t100127 = l_46134; ({ const Value t100128[] = {Value(function(w6914, "", 1, {s2_46128, v_46129}, 2))}; invoke(t100127, NM(8), SITE(65874), t100128, uint32_t(1)); }); }))); }))) {
(void)({ const Value t100130 = self; ({ const Value t100131[] = {s2_46128, v_46129, st4_46130}; invoke(t100130, NM(2558), SITE(65875), t100131, uint32_t(3)); }); });
}
}
return undefined;
}
// add 20515
Value w7027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46768 = c[0]; Value dir_46769 = c[1]; Value p_46770 = c[2]; Value lane3_46771 = c[3]; Value art2_46772 = c[4]; Value who4_46773 = c[5]; Value prep_46774 = c[6]; 
const Value t101805 = listOf(({ const Value t101804 = who4_46773; truthy(t101804) ? t101804 : ({ const Value t101802 = self; ({ const Value t101803[] = {p_46770}; invoke(t101802, NM(887), SITE(67590), t101803, uint32_t(1)); }); }); })); Value k0_46775 = element(t101805, 0.0); Value f3_46776 = element(t101805, 2.0); Value load_46777 = element(t101805, 3.0); Value own8_46778 = ({ const Value t101807 = ({ const bool t101806 = equal(Value(kindOf(k0_46775)), TX(1581)); !t101806 ? Value(t101806) : art2_46772; }); !truthy(t101807) ? t101807 : element(get(art2_46772, NM(1368), SITE(67591)), k0_46775); }); Value k_46779 = (truthy(own8_46778) ? k0_46775 : (equal(Value(kindOf(k0_46775)), TX(1581)) ? element(G.PLAIN2_645, k0_46775) : k0_46775)); Value rear2_46780 = (equal(k_46779, TX(2359)) ? element(({ const Value t101808[] = {({ const Value t101809 = get(get(self, NM(798), SITE(67592)), NM(2595), SITE(67593)); truthy(t101809) ? t101809 : G.TRAILERS_652; }), ({ const Value t101810 = self; invoke(t101810, NM(1274), SITE(67594), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101808, uint32_t(2)); }), 0.0) : (equal(k_46779, TX(300)) ? ({ Value t101812 = listed({TX(1915), TX(6183), TX(1913), TX(6184)}); element(t101812, double(i32((num(({ const Value t101811 = self; invoke(t101811, NM(1274), SITE(67595), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(26))); Value len_46781 = (truthy(own8_46778) ? lengthOf(own8_46778, SITE(67596)) : get(f418(k_46779, rear2_46780), NM(11), SITE(67597))); bool slow4_46782 = ((equal(k_46779, TX(1826)) || equal(k_46779, TX(1653))) || equal(k_46779, TX(1654))); bool lit6_46783 = less(get(self, NM(179), SITE(67598)), Value(0.3), 1); bool wet6_46784 = (less(get(p_46770, NM(69), SITE(67599)), Value(0.3), 1) || less(get(p_46770, NM(70), SITE(67600)), Value(2.0), 0)); bool moto2_46785 = equal(get(p_46770, NM(385), SITE(67601)), TX(161)); Value q__46786 = ({ const Value t101813 = get(self, NM(32), SITE(67602)); ({ const Value t101814[] = {s2_46768}; invoke(t101813, NM(87), SITE(67603), t101814, uint32_t(1)); }); }); Value N8_46787 = ({ const Value t101815[] = {q__46786, dir_46769}; call(G.lanesOf_44, undefined, t101815, uint32_t(2)); });
if (((slow4_46782 && moto2_46785) || (equal(k_46779, TX(1826)) && (wet6_46784 || (lit6_46783 && less(({ const Value t101816 = self; invoke(t101816, NM(1274), SITE(67604), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_46788 = get(get(self, NM(798), SITE(67605)), NM(229), SITE(67606)); Value q0_46789 = ({ const Value t101820 = ({ Value t101818; t101818 = ({ const Value t101819 = get(get(self, NM(798), SITE(67607)), NM(990), SITE(67608)); if (t101819.none()) goto L101817; element(t101819, k_46779); }); L101817: t101818; }); truthy(t101820) ? t101820 : element(G.COAT_611, k_46779); }); Value paint4_46790 = (truthy(({ const Value t101826 = global(NM(126), SITE(67613)); ({ const Value t101827[] = {q0_46789}; invoke(t101826, NM(1505), SITE(67614), t101827, uint32_t(1)); }); })) ? element(q0_46789, double(i32(({ Value t101822 = ({ const Value t101821 = self; invoke(t101821, NM(1274), SITE(67609), nullptr, uint32_t(0)); }); (num(t101822) * num(lengthOf(q0_46789, SITE(67610)))); })) | i32(0.0))) : ({ const Value t101825 = q0_46789; truthy(t101825) ? t101825 : element(c2_46788, double(i32(({ Value t101824 = ({ const Value t101823 = self; invoke(t101823, NM(1274), SITE(67611), nullptr, uint32_t(0)); }); (num(t101824) * num(lengthOf(c2_46788, SITE(67612)))); })) | i32(0.0))); })); Value o_46791 = made(SHAPE(1224), {k_46779, rear2_46780, Value(!!truthy(own8_46778)), dir_46769, s2_46768, len_46781, Value((num(f3_46776) * (1.0 + ((slow4_46782 ? 0.1 : 0.13) * (num(({ const Value t101828 = self; invoke(t101828, NM(1274), SITE(67615), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_46771, paint4_46790, (equal(k_46779, TX(300)) ? TX(260) : element(c2_46788, double(i32(({ Value t101830 = ({ const Value t101829 = self; invoke(t101829, NM(1274), SITE(67616), nullptr, uint32_t(0)); }); (num(t101830) * num(lengthOf(c2_46788, SITE(67617)))); })) | i32(0.0)))), (truthy(({ const Value t101835 = ({ const Value t101833 = ({ const Value t101831 = G.CAMP_610; ({ const Value t101832[] = {k_46779}; invoke(t101831, NM(10), SITE(67618), t101832, uint32_t(1)); }); }); !truthy(t101833) ? t101833 : get(get(self, NM(798), SITE(67619)), NM(1047), SITE(67620)); }); !truthy(t101835) ? t101835 : Value(less(({ const Value t101834 = self; invoke(t101834, NM(1274), SITE(67621), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6185) : null), ({ const Value t101836 = G.CAMP_610; ({ const Value t101837[] = {k_46779}; invoke(t101836, NM(10), SITE(67622), t101837, uint32_t(1)); }); }), Value(0.0), TX(26), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t101838 = self; invoke(t101838, NM(1274), SITE(67623), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(67624)), Value(0.0), null, Value(0.0), Value((num(({ const Value t101839 = self; invoke(t101839, NM(1274), SITE(67625), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__46786, Value(0.0)});
(void)({ Value t101840 = get(self, NM(798), SITE(67626)); f448(o_46791, k0_46775, t101840, get(self, NM(516), SITE(67627))); });
(void)({ const Value t101842 = ({ const Value t101841 = element(G.VOICE_614, k0_46775); truthy(t101841) ? t101841 : Value(0.0); }); set(o_46791, NM(1322), t101842, SITE(67628)); t101842; });
if (truthy(prep_46774)) {
(void)({ const Value t101843[] = {o_46791}; call(prep_46774, undefined, t101843, uint32_t(1)); });
}
Value L2_46792 = ({ const Value t101849 = load_46777; truthy(t101849) ? t101849 : (equal(Value(kindOf(get(get(self, NM(798), SITE(67634)), NM(1409), SITE(67635)))), TX(96)) ? ({ const Value t101844 = get(self, NM(798), SITE(67629)); ({ const Value t101845[] = {k_46779, get(self, NM(907), SITE(67630))}; invoke(t101844, NM(1409), SITE(67631), t101845, uint32_t(2)); }); }) : ({ Value t101847; t101847 = ({ const Value t101848 = get(get(self, NM(798), SITE(67632)), NM(1409), SITE(67633)); if (t101848.none()) goto L101846; element(t101848, k_46779); }); L101846: t101847; })); });
if (truthy(({ const Value t101852 = L2_46792; !truthy(t101852) ? t101852 : Value(({ Value t101851 = ({ const Value t101850 = self; invoke(t101850, NM(1274), SITE(67636), nullptr, uint32_t(0)); }); less(t101851, element(L2_46792, 1.0), 0); })); }))) {
(void)({ const Value t101855 = element(({ const Value t101853[] = {element(L2_46792, 0.0), ({ const Value t101854 = self; invoke(t101854, NM(1274), SITE(67637), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101853, uint32_t(2)); }), 0.0); set(o_46791, NM(539), t101855, SITE(67638)); t101855; });
}
(void)({ const Value t101858 = ({ const Value t101856 = self; ({ const Value t101857[] = {o_46791, s2_46768}; invoke(t101856, NM(2567), SITE(67639), t101857, uint32_t(2)); }); }); set(o_46791, NM(141), t101858, SITE(67640)); t101858; });
for (Walk t101859(({ const Value t101863 = ({ Value t101861; t101861 = ({ const Value t101862 = get(self, NM(26), SITE(67641)); if (t101862.none()) goto L101860; get(t101862, NM(156), SITE(67642)); }); L101860: t101861; }); truthy(t101863) ? t101863 : Value(array()); })); t101859.next();) { Value i_46793 = t101859.now();
{
double x_46794 = ((num(get(i_46793, NM(81), SITE(67643))) - num(s2_46768)) * num(dir_46769));
if (truthy(({ const bool t101870 = ((x_46794 > 0.0) && (x_46794 < ((({ Value t101864 = get(o_46791, NM(141), SITE(67644)); (num(t101864) * num(get(o_46791, NM(141), SITE(67645)))); }) / 4.0) + 25.0))); !t101870 ? Value(t101870) : ({ Value t101866; t101866 = ({ const Value t101869 = ({ const Value t101867 = get(get(self, NM(26), SITE(67646)), NM(445), SITE(67647)); ({ const Value t101868[] = {get(i_46793, NM(81), SITE(67648))}; invoke(t101867, NM(147), SITE(67649), t101868, uint32_t(1)); }); }); if (t101869.none()) goto L101865; get(t101869, NM(1067), SITE(67650)); }); L101865: t101866; }); }))) {
return null;
}
}
}
if ((((less(N8_46787, Value(2.0), 1) && !truthy(lane3_46771)) && !truthy(get(o_46791, NM(562), SITE(67651)))) && less(({ const Value t101871 = self; invoke(t101871, NM(1274), SITE(67652), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t101872 = (lane3_46771 = Value(1.0)); set(o_46791, NM(493), t101872, SITE(67653)); t101872; });
}
if (less(lane3_46771, N8_46787, 3)) {
(void)({ const Value t101873 = (lane3_46771 = Value((num(N8_46787) - 1.0))); set(o_46791, NM(493), t101873, SITE(67654)); t101873; });
}
(void)({ const Value t101876 = ({ const Value t101874 = self; ({ const Value t101875[] = {o_46791, lane3_46771, q__46786}; invoke(t101874, NM(420), SITE(67655), t101875, uint32_t(3)); }); }); set(o_46791, NM(6), t101876, SITE(67656)); t101876; });
(void)({ const Value t101877 = get(o_46791, NM(141), SITE(67657)); set(o_46791, NM(2169), t101877, SITE(67658)); t101877; });
if (!truthy(({ const Value t101878 = self; ({ const Value t101879[] = {o_46791}; invoke(t101878, NM(2569), SITE(67659), t101879, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t101880 = less(N8_46787, Value(2.0), 0); t101880 ? Value(t101880) : lane3_46771; }))) {
return null;
}
(void)({ const double t101881 = 1.0; set(o_46791, NM(493), Value(t101881), SITE(67660)); t101881; });
(void)({ const Value t101884 = ({ const Value t101882 = self; ({ const Value t101883[] = {o_46791, Value(1.0), q__46786}; invoke(t101882, NM(420), SITE(67661), t101883, uint32_t(3)); }); }); set(o_46791, NM(6), t101884, SITE(67662)); t101884; });
if (!truthy(({ const Value t101885 = self; ({ const Value t101886[] = {o_46791}; invoke(t101885, NM(2569), SITE(67663), t101886, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t101887 = get(self, NM(156), SITE(67664)); ({ const Value t101888[] = {o_46791}; invoke(t101887, NM(5), SITE(67665), t101888, uint32_t(1)); }); });
return o_46791;
}
// sitdrink 21697
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value t_47168 = c[0]; 
Value u_47169 = ({ const Value t103062[] = {t_47168, Value(6.0), Value(1.4)}; call(G.tog_679, undefined, t103062, uint32_t(3)); });
return made(SHAPE(1242), {Value(0.47), Value(0.0), ({ const Value t103063[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_47169}; call(G.mid2_680, undefined, t103063, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_47169)))});
}
// squeeze 21742
Value w7110(const Call& c) { Globals& G = *now_; (void)c;     Value t_47196 = c[0]; 
double u_47197 = (0.5 + (0.5 * num(({ const Value t103118[] = {Value((num(t_47196) * 2.6))}; call(G.sin2_668, undefined, t103118, uint32_t(1)); }))));
return made(SHAPE(1252), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_47197))), Value((-0.26))}), Value((0.08 * num(({ const Value t103119[] = {Value((num(t_47196) * 5.0))}; call(G.sin2_668, undefined, t103119, uint32_t(1)); })))), Value((0.03 * num(({ const Value t103120[] = {Value((num(t_47196) * 2.6))}; call(G.sin2_668, undefined, t103120, uint32_t(1)); }))))});
}
// binoc 21785
Value w7141(const Call& c) { Globals& G = *now_; (void)c;     Value t_47226 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t103166[] = {Value((num(t_47226) * 0.8))}; call(G.sin2_668, undefined, t103166, uint32_t(1)); })))))});
}
// sunbathe 21858
Value w7186(const Call& c) { (void)c;     Value t_47280 = c[0]; 
return made(SHAPE(1272), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 22649
Value w7190(const Call& c) { (void)c;   const Value s2_47292 = c.fn->held_()[0];  Value i_47295 = c[0]; 
return ({ const Value t103287[] = {({ const Value t103288 = s2_47292; ({ const Value t103289[] = {i_47295, add(i_47295, Value(2.0))}; invoke(t103288, NM(187), SITE(69150), t103289, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(69149)), undefined, t103287, uint32_t(2)); });
}
// blend2 22656
Value w7191(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47296 = c[0]; Value b_47297 = c[1]; Value k_47298 = c[2]; 
Value l_47299 = ({ const Value t103290 = G.MIX_701; ({ const Value t103291[] = {a2_47296}; invoke(t103290, NM(147), SITE(69151), t103291, uint32_t(1)); }); });
if (!truthy(l_47299)) {
{
if (less(get(G.MIX_701, NM(148), SITE(69152)), Value(500.0), 1)) {
(void)({ const Value t103292 = G.MIX_701; invoke(t103292, NM(149), SITE(69153), nullptr, uint32_t(0)); });
}
(void)({ const Value t103293 = G.MIX_701; ({ const Value t103294[] = {a2_47296, (l_47299 = construct(global(NM(369), SITE(69154)), nullptr, uint32_t(0)))}; invoke(t103293, NM(150), SITE(69155), t103294, uint32_t(2)); }); });
}
}
Value e_47300 = add(b_47297, Value(double(i32((num(k_47298) * 1000.0)) | i32(0.0)))); Value r_47301 = ({ const Value t103295 = l_47299; ({ const Value t103296[] = {e_47300}; invoke(t103295, NM(147), SITE(69156), t103296, uint32_t(1)); }); });
if (truthy(r_47301)) {
return r_47301;
}
Value p_47302 = ({ const Value t103297[] = {a2_47296}; call(G.rgb_700, undefined, t103297, uint32_t(1)); }); Value q2_47303 = ({ const Value t103298[] = {b_47297}; call(G.rgb_700, undefined, t103298, uint32_t(1)); }); Value s2_47304 = glue({TX(2251), ({ const Value t103301 = ({ const Value t103299 = p_47302; ({ const Value t103300[] = {Value(function(w7192, "", 2, {q2_47303, k_47298}, 2))}; invoke(t103299, NM(41), SITE(69157), t103300, uint32_t(1)); }); }); invoke(t103301, NM(42), SITE(69158), nullptr, uint32_t(0)); }), TX(74)});
if (less(get(l_47299, NM(148), SITE(69159)), Value(90.0), 1)) {
(void)({ const Value t103302 = l_47299; invoke(t103302, NM(149), SITE(69160), nullptr, uint32_t(0)); });
}
(void)({ const Value t103303 = l_47299; ({ const Value t103304[] = {e_47300, s2_47304}; invoke(t103303, NM(150), SITE(69161), t103304, uint32_t(2)); }); });
return s2_47304;
}
// build 22873
Value w7210(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47394 = c[0]; 
if (truthy(get(q2_47394, NM(1220), SITE(69217)))) {
return q2_47394;
}
(void)({ const Value t103438 = ({ const Value t103436[] = {({ const Value t103437[] = {get(q2_47394, NM(31), SITE(69218)), Value(0.55)}; call(G.smooth_703, undefined, t103437, uint32_t(2)); })}; call(G.P4_704, undefined, t103436, uint32_t(1)); }); set(q2_47394, NM(766), t103438, SITE(69219)); t103438; });
if (truthy(get(q2_47394, NM(744), SITE(69220)))) {
{
Value l_47395 = Value(array()); Value n3_47396 = lengthOf(get(q2_47394, NM(31), SITE(69221)), SITE(69222));
{ double i_47398 = 0.0;
for (; less(Value(i_47398), n3_47396, 0); (i_47398 = (i_47398 + 1.0))) {
{
Value a2_47399 = ({ Value t103440 = get(q2_47394, NM(31), SITE(69223)); element(t103440, i_47398); }); Value b_47400 = ({ Value t103441 = get(q2_47394, NM(31), SITE(69224)); element(t103441, Jmod((i_47398 + 1.0), num(n3_47396))); }); Value d_47401 = ({ const Value t103442[] = {Value(({ Value t103443 = element(b_47400, 0.0); (num(t103443) - num(element(a2_47399, 0.0))); })), Value(({ Value t103444 = element(b_47400, 1.0); (num(t103444) - num(element(a2_47399, 1.0))); }))}; call(G.hypot3_695, undefined, t103442, uint32_t(2)); }); Value k_47402 = ({ const Value t103445[] = {Value(1.0), Value(Jround((num(d_47401) / (0.115 / (less(get(q2_47394, NM(744), SITE(69225)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_691, undefined, t103445, uint32_t(2)); });
{ double e_47403 = 0.0;
for (; less(Value(e_47403), k_47402, 0); (e_47403 = (e_47403 + 1.0))) {
(void)({ const Value t103447 = l_47395; ({ const Value t103448[] = {listed({({ const Value t103449[] = {element(a2_47399, 0.0), element(b_47400, 0.0), Value((e_47403 / num(k_47402)))}; call(G.mix_26, undefined, t103449, uint32_t(3)); }), ({ const Value t103450[] = {element(a2_47399, 1.0), element(b_47400, 1.0), Value((e_47403 / num(k_47402)))}; call(G.mix_26, undefined, t103450, uint32_t(3)); })})}; invoke(t103447, NM(5), SITE(69226), t103448, uint32_t(1)); }); });
} }
}
} }
Value s2_47397 = glue({TX(2295), ({ const Value t103451 = element(element(l_47395, 0.0), 0.0); ({ const Value t103452[] = {Value(3.0)}; invoke(t103451, NM(145), SITE(69227), t103452, uint32_t(1)); }); }), TX(183), ({ const Value t103453 = element(element(l_47395, 0.0), 1.0); ({ const Value t103454[] = {Value(3.0)}; invoke(t103453, NM(145), SITE(69228), t103454, uint32_t(1)); }); })});
{ double i_47404 = 0.0;
for (; ({ double t103456 = i_47404; less(Value(t103456), lengthOf(l_47395, SITE(69229)), 0); }); (i_47404 = (i_47404 + 1.0))) {
{
Value a2_47405 = element(l_47395, i_47404); Value b_47406 = element(l_47395, ({ double t103457 = (i_47404 + 1.0); Jmod(t103457, num(lengthOf(l_47395, SITE(69230)))); })); double r_47407 = (num(({ const Value t103458[] = {Value(({ Value t103459 = element(b_47406, 0.0); (num(t103459) - num(element(a2_47405, 0.0))); })), Value(({ Value t103460 = element(b_47406, 1.0); (num(t103460) - num(element(a2_47405, 1.0))); }))}; call(G.hypot3_695, undefined, t103458, uint32_t(2)); })) * 0.62);
(void)(s2_47397 = ({ Value t103469 = s2_47397; add(t103469, glue({TX(6199), ({ const Value t103461 = Value(r_47407); ({ const Value t103462[] = {Value(3.0)}; invoke(t103461, NM(145), SITE(69231), t103462, uint32_t(1)); }); }), TX(183), ({ const Value t103463 = Value(r_47407); ({ const Value t103464[] = {Value(3.0)}; invoke(t103463, NM(145), SITE(69232), t103464, uint32_t(1)); }); }), TX(6200), ({ const Value t103465 = element(b_47406, 0.0); ({ const Value t103466[] = {Value(3.0)}; invoke(t103465, NM(145), SITE(69233), t103466, uint32_t(1)); }); }), TX(183), ({ const Value t103467 = element(b_47406, 1.0); ({ const Value t103468[] = {Value(3.0)}; invoke(t103467, NM(145), SITE(69234), t103468, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t103471 = ({ const Value t103470[] = {add(s2_47397, TX(3407))}; call(G.P4_704, undefined, t103470, uint32_t(1)); }); set(q2_47394, NM(766), t103471, SITE(69235)); t103471; });
}
}
(void)({ const Value t103474 = ({ const Value t103472[] = {({ const Value t103473[] = {get(q2_47394, NM(156), SITE(69236)), Value(0.55)}; call(G.smooth_703, undefined, t103473, uint32_t(2)); })}; call(G.P4_704, undefined, t103472, uint32_t(1)); }); set(q2_47394, NM(176), t103474, SITE(69237)); t103474; });
return ({ ({ const bool t103475 = true; set(q2_47394, NM(1220), Value(t103475), SITE(69238)); t103475; }); (q2_47394); });
}
// try_ 27252
Value f7404(Value V3_48146, double far6_48147, double back4_48148, Value tightest_48149, Value g_48106, Value i_48107, Value solid3_48141) { Globals& G = *now_; 
Value rec_48150 = Value(array()); Value q2_48151 = ({ Value t105648 = element(G.YARD_816, V3_48146); Value t105649 = get(i_48107, NM(81), SITE(71024)); f685(g_48106, t105648, t105649, solid3_48141, Value(far6_48147), back4_48148, tightest_48149, rec_48150, Value(less(get(g_48106, NM(821), SITE(71025)), Value(6.0), 1))); });
return (({ Value t105651 = get(q2_48151, NM(825), SITE(71026)); equal(t105651, ({ 0.0; undefined; })); }) ? null : ({ Obj* t105650 = object(5); copyInto(t105650, q2_48151); t105650->put(NM(156), rec_48150); t105650->put(NM(479), V3_48146); t105650->put(NM(2442), tightest_48149); t105650->put(NM(508), Value(back4_48148)); Value{t105650}; }));
}
// on13 27340
Value f7411(Value g_48106) { 
(void)({ const bool t105670 = true; set(g_48106, NM(896), Value(t105670), SITE(71052)); t105670; });
(void)({ const bool t105673 = ({ const bool t105672 = ({ const bool t105671 = false; set(g_48106, NM(514), Value(t105671), SITE(71053)); t105671; }); set(g_48106, NM(1313), Value(t105672), SITE(71054)); t105672; }); set(g_48106, NM(474), Value(t105673), SITE(71055)); t105673; });
return undefined;
}
// function 27400
Value w7420(const Call& c) { (void)c;   const Value K_48206 = c.fn->held_()[0]; const Value g_48208 = c.fn->held_()[1]; const Value z_48209 = c.fn->held_()[2]; const double k_48210 = num(c.fn->held_()[3]);   
Value X_48212 = ({ const Value t105738 = K_48206; ({ const Value t105739[] = {get(g_48208, NM(81), SITE(71132)), z_48209}; invoke(t105738, NM(260), SITE(71133), t105739, uint32_t(2)); }); });
(void)({ const Value t105740 = get(K_48206, NM(99), SITE(71134)); invoke(t105740, NM(54), SITE(71135), nullptr, uint32_t(0)); });
(void)({ const Value t105741 = get(K_48206, NM(99), SITE(71136)); ({ const Value t105742[] = {X_48212, Value(0.0)}; invoke(t105741, NM(153), SITE(71137), t105742, uint32_t(2)); }); });
(void)({ const Value t105743 = get(K_48206, NM(99), SITE(71138)); ({ const Value t105744[] = {Value(k_48210), Value(1.0)}; invoke(t105743, NM(128), SITE(71139), t105744, uint32_t(2)); }); });
(void)({ const Value t105745 = get(K_48206, NM(99), SITE(71140)); ({ const Value t105746[] = {Value((-num(X_48212))), Value(0.0)}; invoke(t105745, NM(153), SITE(71141), t105746, uint32_t(2)); }); });
(void)({ const Value t105747 = K_48206; ({ const Value t105748[] = {g_48208, z_48209}; invoke(t105747, NM(1441), SITE(71142), t105748, uint32_t(2)); }); });
(void)({ const Value t105749 = get(K_48206, NM(99), SITE(71143)); invoke(t105749, NM(61), SITE(71144), nullptr, uint32_t(0)); });
return undefined;
}
// function 27794
Value w7436(const Call& c) { (void)c;   const Value S37_48258 = c.fn->held_()[0]; const Value v_48264 = c.fn->held_()[1];  Value c2_48274 = c[0]; 
return ({ const Value t105921 = Value(function(w7437, "", 0, {S37_48258, c2_48274, v_48264}, 0)); call(t105921, undefined, nullptr, uint32_t(0)); });
}
// function 27958
Value w7458(const Call& c) { (void)c;   const Value X_48326 = c.fn->held_()[0]; const Value S37_48321 = c.fn->held_()[1];  Value a2_48332 = c[0]; Value i_48333 = c[1]; 
(void)({ const double t106311 = (less(element(X_48326, i_48333), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_48332, NM(85), Value(t106311), SITE(71554)); t106311; });
(void)({ const Value t106313 = ({ const Value t106312 = TX(1149); set(a2_48332, NM(84), t106312, SITE(71555)); t106312; }); set(a2_48332, NM(433), t106313, SITE(71556)); t106313; });
return ({ const Value t106314 = S37_48321; ({ const Value t106315[] = {TX(1025), get(a2_48332, NM(0), SITE(71557)), add(get(a2_48332, NM(74), SITE(71558)), Value(0.02)), made(SHAPE(177), {TX(6229)})}; invoke(t106314, NM(895), SITE(71559), t106315, uint32_t(4)); }); });
}
// meal 30466
Value w7472(const Call& c) { (void)c;     Value t106383 = c[0]; if (t106383.undef()) t106383 = Value(object()); Value o_48365 = t106383; 
return Value(function(w7473, "", 1, {o_48365}, 0));
}
// function 30469
Value w7474(const Call& c) { (void)c;   const Value S37_48366 = c.fn->held_()[0]; const Value o_48365 = c.fn->held_()[1]; const Value from3_48369 = c.fn->held_()[2];  Value __48375 = c[0]; Value i_48376 = c[1]; 
Value a2_48377 = ({ const Value t106476 = S37_48366; ({ const Value t106477[] = {({ const Value t106478 = S37_48366; ({ const Value t106479[] = {({ const Value t106480 = get(o_48365, NM(877), SITE(71674)); truthy(t106480) ? t106480 : listed({TX(653), TX(867), TX(925), TX(702), TX(16), TX(652), TX(699)}); })}; invoke(t106478, NM(887), SITE(71675), t106479, uint32_t(1)); }); }), from3_48369}; invoke(t106476, NM(888), SITE(71676), t106477, uint32_t(2)); }); });
(void)({ const Value t106481 = a2_48377; const Value t106483 = get(t106481, NM(0), SITE(71677)); const double t106484 = (num(t106483) - ((num(get(a2_48377, NM(85), SITE(71678))) * num(i_48376)) * 0.9)); set(t106481, NM(0), Value(t106484), SITE(71679)); t106484; });
return a2_48377;
}
// into 34056
static Sleeper g7651(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L2_48901 = c.fn->held_()[0]; const Value g_48900 = c.fn->held_()[1]; Value a2_48908 = c[0]; Value t109261 = c[1]; if (t109261.undef()) t109261 = Value(0.0); Value seat3_48909 = t109261; 
(void)(co_await Each{({ const Value t109262 = a2_48908; ({ const Value t109263[] = {Value(({ Value t109264 = add(get(self, NM(0), SITE(73749)), Value(0.3)); (num(t109264) - (num(seat3_48909) * 0.9)); })), ({ Value t109265 = get(self, NM(77), SITE(73750)); add(t109265, Value((num(seat3_48909) * 0.05))); })}; invoke(t109262, NM(886), SITE(73751), t109263, uint32_t(2)); }); })});
(void)({ const Value t109266 = L2_48901; ({ const Value t109267[] = {(truthy(({ const Value t109268 = L2_48901; ({ const Value t109269[] = {Value(0.5)}; invoke(t109268, NM(571), SITE(73752), t109269, uint32_t(1)); }); })) ? TX(1047) : TX(1148)), Value((-14.0)), self}; invoke(t109266, NM(870), SITE(73753), t109267, uint32_t(3)); }); });
(void)({ const bool t109270 = true; set(a2_48908, NM(896), Value(t109270), SITE(73754)); t109270; });
if (!truthy(seat3_48909)) {
(void)({ const bool t109271 = true; set(g_48900, NM(927), Value(t109271), SITE(73755)); t109271; });
}
co_return undefined;
}
Value w7651(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7651(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 34372
double f7695(double a2_49044, double b_49045, Value R3_49035) { 
return (a2_49044 + ((b_49045 - a2_49044) * num(call(R3_49035, undefined, nullptr, uint32_t(0)))));
}
// indoors 34564
Value w7737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_49211 = get(self, NM(897), SITE(74582));
return (!truthy(P14_49211) ? Value(array()) : ({ const Value t110138 = ({ const Value t110136 = ({ const Value t110135 = self; invoke(t110135, NM(232), SITE(74583), nullptr, uint32_t(0)); }); ({ const Value t110137[] = {Value(function(w7738, "", 1, {}, 2))}; invoke(t110136, NM(4), SITE(74584), t110137, uint32_t(1)); }); }); ({ const Value t110139[] = {Value(function(w7739, "", 1, {self}, 2))}; invoke(t110138, NM(41), SITE(74585), t110139, uint32_t(1)); }); }));
}
// function 34566
Value w7739(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49213 = c[0]; 
return ({ const Value t110142 = self; ({ const Value t110143[] = {a2_49213}; invoke(t110142, NM(817), SITE(74589), t110143, uint32_t(1)); }); });
}
// herd 36364
Value w7873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50033 = c[0]; Value dt_50034 = c[1]; Value s2_50035 = c[2]; Value v_50036 = c[3]; Value len_50037 = c[4]; Value cars6_50038 = c[5]; Value honk_50039 = c[6]; 
(void)({ const Value t111813 = g_50033; const Value t111815 = get(t111813, NM(93), SITE(75720)); const Value t111816 = add(t111815, dt_50034); set(t111813, NM(93), t111816, SITE(75721)); t111816; });
const Value t111817 = g_50033; needObject(t111817); Value K_50040 = get(t111817, NM(956), SITE(75722)); double d_50041 = ({ double t111819 = ({ Value t111818 = get(g_50033, NM(81), SITE(75723)); (num(t111818) - num(get(g_50033, NM(314), SITE(75724)))); }); (t111819 - num(add(s2_50035, Value((num(len_50037) / 2.0))))); });
if ((((std::fabs(d_50041) < 60.0) && (std::fabs(num(v_50036)) < 4.0)) || less(get(g_50033, NM(93), SITE(75725)), Value(150.0), 1))) {
(void)({ const bool t111820 = true; set(g_50033, NM(1949), Value(t111820), SITE(75726)); t111820; });
}
if (truthy(({ const Value t111821 = honk_50039; !truthy(t111821) ? t111821 : Value((std::fabs((num(get(g_50033, NM(81), SITE(75727))) - num(s2_50035))) < 160.0)); }))) {
(void)({ const bool t111823 = ({ const bool t111822 = true; set(g_50033, NM(991), Value(t111822), SITE(75728)); t111822; }); set(g_50033, NM(1949), Value(t111823), SITE(75729)); t111823; });
}
if (truthy(get(g_50033, NM(1949), SITE(75730)))) {
(void)({ const Value t111824 = g_50033; const Value t111826 = get(t111824, NM(2459), SITE(75731)); const Value t111827 = add(t111826, Value((num(dt_50034) * (truthy(({ const Value t111828 = get(g_50033, NM(991), SITE(75733)); !truthy(t111828) ? t111828 : honk_50039; })) ? 3.0 : (truthy(get(g_50033, NM(991), SITE(75732))) ? 1.6 : 1.0))))); set(t111824, NM(2459), t111827, SITE(75734)); t111827; });
}
Value soon2_50042 = Value(function(w7874, "soon2", 2, {s2_50035, v_50036, len_50037, cars6_50038, self}, 2));
double left_50043 = 0.0; bool ours3_50044 = false; bool other2_50045 = false;
Value all6_50046 = get(g_50033, NM(156), SITE(75735));
for (Walk t111829(all6_50046); t111829.next();) { Value q2_50056 = t111829.now();
{
Value want_50057 = (equal(get(q2_50056, NM(988), SITE(75741)), TX(6180)) ? get(q2_50056, NM(74), SITE(75736)) : ((equal(get(q2_50056, NM(988), SITE(75739)), TX(2566)) || equal(get(q2_50056, NM(988), SITE(75740)), TX(2987))) ? get(q2_50056, NM(892), SITE(75737)) : get(q2_50056, NM(849), SITE(75738)))); double lane3_50058 = (({ double t111833 = std::fabs(({ Value t111832 = get(q2_50056, NM(74), SITE(75743)); (num(t111832) - G.OURS2_1023); })); (t111833 < G.CLEAR_1026); }) ? 1.0 : (({ double t111831 = std::fabs(({ Value t111830 = get(q2_50056, NM(74), SITE(75742)); (num(t111830) - G.THEIRS_1024); })); (t111831 < G.CLEAR_1026); }) ? 2.0 : 0.0));
Value fast_50059 = Value(({ Value t111835 = get(K_50040, NM(79), SITE(75744)); (num(t111835) * (truthy(({ const bool t111834 = equal(get(q2_50056, NM(988), SITE(75745)), TX(2566)); !t111834 ? Value(t111834) : get(g_50033, NM(991), SITE(75746)); })) ? 2.1 : 1.0)); })); Value goal_50060 = want_50057;
if (((equal(get(q2_50056, NM(988), SITE(75747)), TX(6180)) && ({ Value t111836 = get(g_50033, NM(93), SITE(75748)); less(t111836, get(q2_50056, NM(6), SITE(75749)), 1); })) && !truthy(get(g_50033, NM(1949), SITE(75750))))) {
(void)({ const Value t111837 = TX(1332); set(q2_50056, NM(988), t111837, SITE(75751)); t111837; });
}
if ((equal(get(q2_50056, NM(988), SITE(75752)), TX(1332)) && (std::fabs(({ Value t111838 = get(q2_50056, NM(74), SITE(75753)); (num(t111838) - num(get(q2_50056, NM(849), SITE(75754)))); })) < 0.15))) {
(void)({ const Value t111839 = TX(48); set(q2_50056, NM(988), t111839, SITE(75755)); t111839; });
}
if (((({ Value t111840 = get(g_50033, NM(2459), SITE(75756)); less(t111840, get(q2_50056, NM(886), SITE(75757)), 1); }) && !equal(get(q2_50056, NM(988), SITE(75758)), TX(2987))) && (!equal(get(q2_50056, NM(988), SITE(75759)), TX(6180)) || less(get(g_50033, NM(127), SITE(75760)), Value(0.0), 0)))) {
(void)({ const Value t111841 = TX(2566); set(q2_50056, NM(988), t111841, SITE(75761)); t111841; });
}
if ((equal(get(q2_50056, NM(988), SITE(75762)), TX(2566)) && (std::fabs(({ Value t111842 = get(q2_50056, NM(74), SITE(75763)); (num(t111842) - num(get(q2_50056, NM(892), SITE(75764)))); })) < 0.2))) {
(void)({ const Value t111843 = TX(2987); set(q2_50056, NM(988), t111843, SITE(75765)); t111843; });
}
Value a2_50061 = (({ double t111846 = std::fabs(({ Value t111845 = get(q2_50056, NM(74), SITE(75767)); (num(t111845) - G.OURS2_1023); })); (t111846 < (G.CLEAR_1026 + 1.2)); }) ? ({ const Value t111844[] = {get(q2_50056, NM(76), SITE(75766)), Value(true)}; call(soon2_50042, undefined, t111844, uint32_t(2)); }) : Value(99.0)); Value b_50062 = (({ double t111849 = std::fabs(({ Value t111848 = get(q2_50056, NM(74), SITE(75769)); (num(t111848) - G.THEIRS_1024); })); (t111849 < (G.CLEAR_1026 + 1.2)); }) ? ({ const Value t111847[] = {get(q2_50056, NM(76), SITE(75768)), Value(false)}; call(soon2_50042, undefined, t111847, uint32_t(2)); }) : Value(99.0));
(void)({ const double t111850 = 0.0; set(q2_50056, NM(2585), Value(t111850), SITE(75770)); t111850; });
if (truthy(({ const bool t111852 = (Jmin(num(a2_50061), num(b_50062)) < 2.4); !t111852 ? Value(t111852) : ({ const double t111851 = lane3_50058; truthy(t111851) ? Value(t111851) : get(q2_50056, NM(986), SITE(75771)); }); }))) {
{
(void)({ const double t111853 = 1.0; set(q2_50056, NM(2585), Value(t111853), SITE(75772)); t111853; });
(void)(fast_50059 = get(K_50040, NM(304), SITE(75773)));
if (!truthy(get(q2_50056, NM(986), SITE(75774)))) {
{
double T4_50067 = Jmin(num(a2_50061), num(b_50062));
(void)({ const Value t111858 = element(({ const Value t111856 = listed({Value((({ double t111854 = G.OURS2_1023; (t111854 - G.CLEAR_1026); }) - 0.6)), Value(G.MID_1027), Value((({ double t111855 = G.THEIRS_1024; (t111855 + G.CLEAR_1026); }) + 0.5))}); ({ const Value t111857[] = {Value(function(w7877, "", 2, {q2_50056, a2_50061, b_50062, K_50040, Value(T4_50067)}, 2))}; invoke(t111856, NM(21), SITE(75775), t111857, uint32_t(1)); }); }), 0.0); set(q2_50056, NM(479), t111858, SITE(75776)); t111858; });
}
}
(void)(goal_50060 = get(q2_50056, NM(479), SITE(75777)));
(void)({ const double t111859 = 1.6; set(q2_50056, NM(986), Value(t111859), SITE(75778)); t111859; });
}
} else {
if (truthy(get(q2_50056, NM(986), SITE(75779)))) {
(void)(goal_50060 = get(q2_50056, NM(74), SITE(75780)));
} else {
if (({ Value t111860 = goal_50060; !equal(t111860, get(q2_50056, NM(74), SITE(75781))); })) {
{
double into2_50072 = (({ Value t111861 = goal_50060; less(t111861, get(q2_50056, NM(74), SITE(75782)), 1); }) ? 1.0 : (-1.0)); double stop1_50073 = ({ double t111862 = G.OURS2_1023; (t111862 - (into2_50072 * (G.CLEAR_1026 + 0.4))); }); double stop2_50074 = ({ double t111863 = G.THEIRS_1024; (t111863 - (into2_50072 * (G.CLEAR_1026 + 0.1))); });
if (!truthy(lane3_50058)) {
{
if (((((((num(get(q2_50056, NM(74), SITE(75783))) - stop1_50073) * into2_50072) <= 0.05) && (((num(goal_50060) - stop1_50073) * into2_50072) > 0.0)) && (std::fabs((num(get(q2_50056, NM(74), SITE(75784))) - stop1_50073)) < 0.5)) && less(({ const Value t111864[] = {get(q2_50056, NM(76), SITE(75785)), Value(true)}; call(soon2_50042, undefined, t111864, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_50060 = get(q2_50056, NM(74), SITE(75786)));
}
if ((((into2_50072 < 0.0) && (std::fabs((num(get(q2_50056, NM(74), SITE(75787))) - stop2_50074)) < 0.5)) && less(({ const Value t111865[] = {get(q2_50056, NM(76), SITE(75788)), Value(false)}; call(soon2_50042, undefined, t111865, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_50060 = get(q2_50056, NM(74), SITE(75789)));
}
}
}
}
}
}
}
(void)({ const double t111867 = Jmax(0.0, (num(({ const Value t111866 = get(q2_50056, NM(986), SITE(75790)); truthy(t111866) ? t111866 : Value(0.0); })) - num(dt_50034))); set(q2_50056, NM(986), Value(t111867), SITE(75791)); t111867; });
double dz_50063 = ({ Value t111868 = goal_50060; (num(t111868) - num(get(q2_50056, NM(74), SITE(75792)))); }); double st4_50064 = Jmin(std::fabs(dz_50063), (({ Value t111869 = fast_50059; (num(t111869) * (truthy(get(q2_50056, NM(2585), SITE(75793))) ? 1.0 : 0.72)); }) * num(dt_50034)));
(void)({ const Value t111870 = q2_50056; const Value t111872 = get(t111870, NM(74), SITE(75794)); const Value t111873 = add(t111872, Value((Jsign(dz_50063) * st4_50064))); set(t111870, NM(74), t111873, SITE(75795)); t111873; });
bool on13_50065 = (st4_50064 > 0.00001);
if (on13_50065) {
{
double x_50075 = (truthy(get(q2_50056, NM(2585), SITE(75796))) ? (0.35 * st4_50064) : (0.9 * st4_50064));
(void)({ const Value t111874 = q2_50056; const Value t111876 = get(t111874, NM(76), SITE(75797)); const Value t111877 = add(t111876, Value((num(get(q2_50056, NM(85), SITE(75798))) * x_50075))); set(t111874, NM(76), t111877, SITE(75799)); t111877; });
(void)({ const Value t111878 = q2_50056; const Value t111880 = get(t111878, NM(191), SITE(75800)); const Value t111881 = add(t111880, Value((st4_50064 + x_50075))); set(t111878, NM(191), t111881, SITE(75801)); t111881; });
(void)({ const Value t111884 = ({ const Value t111883 = get(q2_50056, NM(2585), SITE(75802)); truthy(t111883) ? t111883 : ({ const Value t111882 = get(g_50033, NM(991), SITE(75803)); !truthy(t111882) ? t111882 : get(K_50040, NM(989), SITE(75804)); }); }); set(q2_50056, NM(304), t111884, SITE(75805)); t111884; });
}
}
(void)({ const double t111886 = (truthy(({ const bool t111885 = on13_50065; !t111885 ? Value(t111885) : dt_50034; })) ? (st4_50064 / num(dt_50034)) : 0.0); set(q2_50056, NM(141), Value(t111886), SITE(75806)); t111886; });
(void)({ const bool t111887 = on13_50065; set(q2_50056, NM(171), Value(t111887), SITE(75807)); t111887; });
(void)({ const double t111890 = (truthy(get(q2_50056, NM(2585), SITE(75810))) ? Jmin(1.0, num(({ Value t111888 = get(q2_50056, NM(603), SITE(75808)); add(t111888, Value((num(dt_50034) * 7.0))); }))) : Jmax(0.0, ({ Value t111889 = get(q2_50056, NM(603), SITE(75809)); (num(t111889) - (num(dt_50034) * 4.0)); }))); set(q2_50056, NM(603), Value(t111890), SITE(75811)); t111890; });
if (!equal(get(q2_50056, NM(988), SITE(75812)), TX(2987))) {
(left_50043 = (left_50043 + 1.0));
}

if (f7878(G.OURS2_1023, q2_50056)) {
(void)(ours3_50044 = true);
}
if (f7878(G.THEIRS_1024, q2_50056)) {
(void)(other2_50045 = true);
}
}
}
if (truthy(get(g_50033, NM(1621), SITE(75813)))) {
{
Value m3_50077 = get(g_50033, NM(1621), SITE(75814)); double last3_50078 = (num(({ const Value t111891 = global(NM(39), SITE(75815)); ({ Arr* t111892 = array(1); spread(t111892, ({ const Value t111893 = all6_50046; ({ const Value t111894[] = {Value(function(w7879, "", 1, {}, 2))}; invoke(t111893, NM(41), SITE(75816), t111894, uint32_t(1)); }); })); const Value t111892r = invoke(t111891, NM(251), SITE(75817), t111892->a, uint32_t(t111892->n)); keep(t111892); t111892r; }); })) - 1.6); Value z_50079 = (truthy(get(g_50033, NM(1949), SITE(75822))) ? ({ const Value t111895[] = {Value((num(({ const Value t111896 = global(NM(39), SITE(75818)); ({ Arr* t111897 = array(1); spread(t111897, ({ const Value t111898 = all6_50046; ({ const Value t111899[] = {Value(function(w7880, "", 1, {}, 2))}; invoke(t111898, NM(41), SITE(75819), t111899, uint32_t(1)); }); })); const Value t111897r = invoke(t111896, NM(251), SITE(75820), t111897->a, uint32_t(t111897->n)); keep(t111897); t111897r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp_25, undefined, t111895, uint32_t(3)); }) : get(m3_50077, NM(74), SITE(75821))); Value zz_50080 = ((({ double t111900 = std::fabs((num(z_50079) - G.OURS2_1023)); (t111900 < G.CLEAR_1026); }) && less(({ const Value t111901[] = {Value(last3_50078), Value(true)}; call(soon2_50042, undefined, t111901, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_50079); Value dz_50081 = ({ const Value t111902[] = {Value((num(zz_50080) - num(get(m3_50077, NM(74), SITE(75823))))), Value(((-3.0) * num(dt_50034))), Value((3.0 * num(dt_50034)))}; call(G.clamp_25, undefined, t111902, uint32_t(3)); }); Value dx_50082 = ({ const Value t111903[] = {Value((last3_50078 - num(get(m3_50077, NM(76), SITE(75824))))), Value(((-1.4) * num(dt_50034))), Value((1.4 * num(dt_50034)))}; call(G.clamp_25, undefined, t111903, uint32_t(3)); });
(void)({ const Value t111904 = m3_50077; const Value t111906 = get(t111904, NM(74), SITE(75825)); const Value t111907 = add(t111906, dz_50081); set(t111904, NM(74), t111907, SITE(75826)); t111907; });
(void)({ const Value t111908 = m3_50077; const Value t111910 = get(t111908, NM(76), SITE(75827)); const Value t111911 = add(t111910, dx_50082); set(t111908, NM(76), t111911, SITE(75828)); t111911; });
(void)({ const Value t111912 = m3_50077; const Value t111914 = get(t111912, NM(191), SITE(75829)); const Value t111915 = add(t111914, Value((std::fabs(num(dz_50081)) + std::fabs(num(dx_50082))))); set(t111912, NM(191), t111915, SITE(75830)); t111915; });
(void)({ const bool t111916 = ((std::fabs(num(dz_50081)) + std::fabs(num(dx_50082))) > (0.2 * num(dt_50034))); set(m3_50077, NM(171), Value(t111916), SITE(75831)); t111916; });
if ((std::fabs(({ Value t111917 = get(m3_50077, NM(74), SITE(75832)); (num(t111917) - G.OURS2_1023); })) < 1.8)) {
(void)(ours3_50044 = true);
}
}
}
(void)({ const double t111918 = left_50043; set(g_50033, NM(37), Value(t111918), SITE(75833)); t111918; });
(void)({ const bool t111919 = ours3_50044; set(g_50033, NM(71), Value(t111919), SITE(75834)); t111919; });
(void)({ const bool t111920 = other2_50045; set(g_50033, NM(1556), Value(t111920), SITE(75835)); t111920; });
if (!truthy(left_50043)) {
(void)({ const bool t111921 = true; set(g_50033, NM(445), Value(t111921), SITE(75836)); t111921; });
}
return undefined;
}
// function 37958
Value w7923(const Call& c) { (void)c;   const Value g_50288 = c.fn->held_()[0];  const Value t112281 = listOf(c[0]); Value c2_50289 = element(t112281, 0.0); Value p_50290 = element(t112281, 1.0); 
return ({ const Value t112282 = g_50288; ({ const Value t112283[] = {p_50290, c2_50289}; invoke(t112282, NM(226), SITE(76071), t112283, uint32_t(2)); }); });
}
// function 43407
Value w8078(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50793 = num(c.fn->held_()[0]); const Value far6_50803 = c.fn->held_()[1]; const Value near11_50802 = c.fn->held_()[2]; const Value j_50789 = c.fn->held_()[3]; const Value on13_50816 = c.fn->held_()[4]; const Value area5_50799 = c.fn->held_()[5]; const Value w_50791 = c.fn->held_()[6]; const Value free4_50801 = c.fn->held_()[7]; const Value N8_50794 = c.fn->held_()[8]; const Value out7_50790 = c.fn->held_()[9];  Value h4_50921 = c[0]; 
double X_50922 = (S03_50793 + ({ Value t113578 = ({ const Value t113577[] = {Value(0.0)}; call(h4_50921, undefined, t113577, uint32_t(1)); }); (num(t113578) * G.CELL7_1145); })); double o_50923 = ({ double t113581 = (less(({ const Value t113579[] = {Value(1.0)}; call(h4_50921, undefined, t113579, uint32_t(1)); }), Value(0.5), 0) ? (f8063(Value(X_50922), w_50791) - 1.0) : (f8062(Value(X_50922), w_50791) + 1.0)); (t113581 + ((num(({ const Value t113580[] = {Value(2.0)}; call(h4_50921, undefined, t113580, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_50924 = (0.34 + (0.34 * num(({ const Value t113582[] = {Value(3.0)}; call(h4_50921, undefined, t113582, uint32_t(1)); })))); Value id_50925 = ({ double t113585 = (num(j_50789) * 7.0); add(Value(t113585), ({ const Value t113583[] = {Value((num(({ const Value t113584[] = {Value(4.0)}; call(h4_50921, undefined, t113584, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113583, uint32_t(1)); })); });
if (((less(({ const Value t113586[] = {Value(o_50923)}; call(G.abs8_1153, undefined, t113586, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t113587[] = {Value(5.0)}; call(h4_50921, undefined, t113587, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f8071(Value((X_50922 - 3.0)), Value((X_50922 + 3.0)), free4_50801, N8_50794)))) {
return undefined;
}
(void)({ Value t113590 = ({ const Value t113588 = self; ({ const Value t113589[] = {Value(X_50922), Value(o_50923), Value((r_50924 * 1.28)), Value(1.2), id_50925}; invoke(t113588, NM(1701), SITE(76860), t113589, uint32_t(5)); }); }); Value t113591 = listed({Value(1.22), Value(1.06), Value(0.88)}); f8059(t113590, t113591, made(SHAPE(184), {Value(1.0)}), out7_50790); });
(void)({ Value t113594 = ({ const Value t113592 = self; ({ const Value t113593[] = {Value(X_50922), Value(o_50923), Value(r_50924), Value(1.2), id_50925}; invoke(t113592, NM(1701), SITE(76861), t113593, uint32_t(5)); }); }); Value t113595 = listed({Value(0.68), Value(0.6), Value(0.52)}); f8059(t113594, t113595, made(SHAPE(1385), {Value(1.0), Value(0.8)}), out7_50790); });
return undefined;
}
// function 45312
Value w8197(const Call& c) { (void)c;     const Value t114812 = listOf(c[0]); Value z_51811 = element(t114812, 0.0); Value gap3_51812 = element(t114812, 1.0); Value share6_51813 = element(t114812, 2.0); Value i_51814 = c[1]; 
return made(SHAPE(1402), {TX(6432), z_51811, gap3_51812, listed({Value((420.0 + (num(z_51811) * 0.12))), Value((900.0 + (num(z_51811) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_51813, Value(0.0), Value(0.74), Value(1.7), i_51814});
}
// when 46551
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52149 = c[0]; 
return Value(({ Value t116071 = ({ const Value t116069[] = {get(q2_52149, NM(92), SITE(78342)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t116069, uint32_t(3)); }); (num(t116071) * (1.0 - num(({ const Value t116070[] = {get(q2_52149, NM(92), SITE(78343)), Value(0.85), Value(1.0)}; call(G.ease_28, undefined, t116070, uint32_t(3)); })))); }));
}
// P14 46948
Value w8295(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52317 = c.fn->held_()[0]; const Value y_52318 = c.fn->held_()[1];  Value col_52340 = c[0]; Value a2_52341 = c[1]; 
return ({ const Value t116697 = self; ({ const Value t116698[] = {K_52317, get(y_52318, NM(74), SITE(78842)), col_52340, a2_52341}; invoke(t116697, NM(229), SITE(78843), t116698, uint32_t(4)); }); });
}
// wide4 47427
double f8332(Value h4_52538, Value q2_52505, double slim2_52520, double H5_52516, Value time_52511, double tip2_52519) { Globals& G = *now_; 
return ({ double t117499 = ({ double t117497 = ({ double t117494 = ({ double t117493 = ({ double t117492 = (num(get(q2_52505, NM(97), SITE(79464))) * slim2_52520); (t117492 * (0.55 + (0.45 * num(get(q2_52505, NM(818), SITE(79465)))))); }); (t117493 + (95.0 * Jpow((num(h4_52538) / H5_52516), 3.1))); }); (t117494 + (26.0 * Jpow((num(h4_52538) / H5_52516), 1.2))); }); (t117497 * (1.0 + (0.07 * num(({ const Value t117495[] = {Value(8.0), Value(2.0), Value(({ double t117496 = (num(h4_52538) / 24.0); (t117496 - (num(time_52511) * 1.8)); }))}; call(G.noise_30, undefined, t117495, uint32_t(3)); }))))); }); (t117499 * num(({ const Value t117498[] = {Value((num(h4_52538) - tip2_52519)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_52505, NM(818), SITE(79466))))) + 8.0))}; call(G.ease_28, undefined, t117498, uint32_t(3)); }))); });
}
// begin 47586
Value w8346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52604 = c[0]; Value L2_52605 = c[1]; Value time_52606 = c[2]; Value s2_52607 = c[3]; 
Value dt_52608 = (equal(get(self, NM(94), SITE(79524)), null) ? Value(0.0) : ({ const Value t117587[] = {Value((num(time_52606) - num(get(self, NM(94), SITE(79523))))), Value(0.0), Value(0.2)}; call(G.clamp_25, undefined, t117587, uint32_t(3)); }));
if ((less(dt_52608, Value(0.0), 1) && less(dt_52608, Value(0.2), 0))) {
{
(void)({ const Value t117591 = ({ Value t117590 = ({ const Value t117588 = get(self, NM(925), SITE(79525)); !t117588.none() ? t117588 : Value((1.0 / 60.0)); }); add(t117590, Value(((num(dt_52608) - num(({ const Value t117589 = get(self, NM(925), SITE(79526)); !t117589.none() ? t117589 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(925), t117591, SITE(79527)); t117591; });
(void)({ const Value t117594 = ({ const Value t117592[] = {({ Value t117593 = get(self, NM(863), SITE(79528)); add(t117593, Value(((less(get(self, NM(925), SITE(79529)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_52608)))); }), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t117592, uint32_t(3)); }); set(self, NM(863), t117594, SITE(79530)); t117594; });
}
}
(void)({ const Value t117595 = dt_52608; set(self, NM(2276), t117595, SITE(79531)); t117595; });
(void)({ const Value t117596 = time_52606; set(self, NM(94), t117596, SITE(79532)); t117596; });
(void)({ const Value t117597 = s2_52607; set(self, NM(81), t117597, SITE(79533)); t117597; });
(void)({ const Value t117598 = here3_52604; set(self, NM(91), t117598, SITE(79534)); t117598; });
(void)({ const Value t117599 = L2_52605; set(self, NM(190), t117599, SITE(79535)); t117599; });
(void)({ const Value t117600 = self; const Value t117602 = get(t117600, NM(1197), SITE(79536)); const Value t117603 = add(t117602, Value((num(get(here3_52604, NM(237), SITE(79537))) * num(dt_52608)))); set(t117600, NM(1197), t117603, SITE(79538)); t117603; });
(void)({ const Value t117604 = self; const Value t117606 = get(t117604, NM(1819), SITE(79539)); const Value t117607 = add(t117606, Value((num(dt_52608) * (less(get(here3_52604, NM(856), SITE(79542)), Value(0.5), 1) ? (1.3 + ({ double t117608 = (1.1 * num(get(here3_52604, NM(856), SITE(79540)))); (t117608 * num(get(here3_52604, NM(1187), SITE(79541)))); })) : 8.5)))); set(t117604, NM(1819), t117607, SITE(79543)); t117607; });
Value day17_52609 = get(L2_52605, NM(223), SITE(79544)); double r_52610 = ({ Value t117609 = get(here3_52604, NM(69), SITE(79545)); (num(t117609) * (1.0 - num(get(here3_52604, NM(856), SITE(79546))))); }); double sn_52611 = ({ Value t117610 = get(here3_52604, NM(69), SITE(79547)); (num(t117610) * num(get(here3_52604, NM(856), SITE(79548)))); });
Value heavy_52612 = ({ const Value t117611[] = {here3_52604}; call(G.heavyOf_1302, undefined, t117611, uint32_t(1)); }); Value sand3_52613 = get(here3_52604, NM(163), SITE(79549)); Value fog_52614 = ({ const Value t117612[] = {get(here3_52604, NM(1154), SITE(79550)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t117612, uint32_t(3)); });
(void)({ const Value t117613 = heavy_52612; set(self, NM(562), t117613, SITE(79551)); t117613; });
(void)({ const Value t117614 = fog_52614; set(self, NM(805), t117614, SITE(79552)); t117614; });
(void)({ day17_52609; undefined; });
(void)({ r_52610; undefined; });
(void)({ sand3_52613; undefined; });
(void)({ const Value t117615 = get(here3_52604, NM(634), SITE(79553)); set(self, NM(2728), t117615, SITE(79554)); t117615; });
(void)({ const double t117619 = ({ double t117618 = Jpow(num(({ const Value t117616[] = {Value((({ double t117617 = std::fabs(num(get(here3_52604, NM(237), SITE(79555)))); Jmax(t117617, (0.5 * num(get(here3_52604, NM(285), SITE(79556))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp_25, undefined, t117616, uint32_t(3)); })), 1.3); (t117618 * (less(get(here3_52604, NM(237), SITE(79557)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2137), Value(t117619), SITE(79558)); t117619; });
(void)({ const double t117620 = sn_52611; set(self, NM(2729), Value(t117620), SITE(79559)); t117620; });
(void)({ const Value t117622 = ({ const Value t117621 = get(here3_52604, NM(1175), SITE(79560)); truthy(t117621) ? t117621 : Value(0.0); }); set(self, NM(1175), t117622, SITE(79561)); t117622; });
{
Value q2_52615 = get(get(get(get(self, NM(32), SITE(79562)), NM(383), SITE(79563)), NM(336), SITE(79564)), NM(212), SITE(79565));
(void)({ const double t117624 = (1.0 + (num(({ const Value t117623[] = {q2_52615, Value(2.0), Value(22.0)}; call(G.ease_28, undefined, t117623, uint32_t(3)); })) * 0.9)); set(self, NM(1384), Value(t117624), SITE(79566)); t117624; });
(void)({ const double t117626 = (1.1 * num(({ const Value t117625[] = {q2_52615, Value(2.0), Value(24.0)}; call(G.ease_28, undefined, t117625, uint32_t(3)); }))); set(self, NM(354), Value(t117626), SITE(79567)); t117626; });
}
(void)({ const Value t117627 = get(self, NM(1010), SITE(79568)); ({ const Value t117628[] = {dt_52608, here3_52604}; invoke(t117627, NM(2273), SITE(79569), t117628, uint32_t(2)); }); });
(void)({ const bool t117629 = true; set(self, NM(1313), Value(t117629), SITE(79570)); t117629; });
return undefined;
}
// function 47850
Value w8374(const Call& c) { (void)c;   const Value R3_52755 = c.fn->held_()[0];  Value i_52813 = c[0]; 
return element(get(R3_52755, NM(1353), SITE(79948)), i_52813);
}
// wrap2 48187
double f8394(double v_53150, double from4_53151, double n3_53152) { 
return (from4_53151 + Jmod((Jmod((v_53150 - from4_53151), n3_53152) + n3_53152), n3_53152));
}
// near4 48452
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value X_53487 = c[0]; Value x_53488 = c[1]; Value w_53489 = c[2]; 
Value n3_53490 = lengthOf(X_53487, SITE(80777));
(void)(x_53488 = ({ const Value t119062[] = {x_53488, element(X_53487, 0.0), element(X_53487, (num(n3_53490) - 1.0))}; call(G.clamp_25, undefined, t119062, uint32_t(3)); }));
double i_53491 = 0.0;
while ((({ double t119063 = i_53491; (t119063 < (num(n3_53490) - 2.0)); }) && ({ Value t119064 = x_53488; less(t119064, element(X_53487, (i_53491 + 1.0)), 1); }))) {
(i_53491 = (i_53491 + 1.0));
}
double h4_53492 = ({ Value t119065 = element(X_53487, (i_53491 + 1.0)); (num(t119065) - num(element(X_53487, i_53491))); }); double t_53493 = (({ Value t119066 = x_53488; (num(t119066) - num(element(X_53487, i_53491))); }) / h4_53492); double t2_53494 = (t_53493 * t_53493); double t3_53495 = (t2_53494 * t_53493); double a2_53496 = (((2.0 * t3_53495) - (3.0 * t2_53494)) + 1.0); double b_53497 = ((t3_53495 - (2.0 * t2_53494)) + t_53493); double c2_53498 = (((-2.0) * t3_53495) + (3.0 * t2_53494)); double d_53499 = (t3_53495 - t2_53494);
(void)({ const double t119068 = ({ const double t119067 = 0.0; put(w_53489, Value(3.0), Value(t119067)); t119067; }); put(w_53489, Value(0.0), Value(t119068)); t119068; });
(void)({ const double t119069 = a2_53496; put(w_53489, Value(1.0), Value(t119069)); t119069; });
(void)({ const double t119070 = c2_53498; put(w_53489, Value(2.0), Value(t119070)); t119070; });
double p_53500 = ((i_53491 > 0.0) ? (h4_53492 / ({ Value t119071 = element(X_53487, (i_53491 + 1.0)); (num(t119071) - num(element(X_53487, (i_53491 - 1.0)))); })) : 0.0); double q2_53501 = (({ double t119073 = i_53491; (t119073 < (num(n3_53490) - 2.0)); }) ? (h4_53492 / ({ Value t119072 = element(X_53487, (i_53491 + 2.0)); (num(t119072) - num(element(X_53487, i_53491))); })) : 0.0);
if (truthy(p_53500)) {
{
(void)({ const Value t119074 = w_53489; const Value t119075 = Value(0.0); const Value t119076 = element(t119074, t119075); const double t119077 = (num(t119076) - (b_53497 * p_53500)); put(t119074, t119075, Value(t119077)); t119077; });
(void)({ const Value t119078 = w_53489; const Value t119079 = Value(2.0); const Value t119080 = element(t119078, t119079); const Value t119081 = add(t119080, Value((b_53497 * p_53500))); put(t119078, t119079, t119081); t119081; });
}
} else {
{
(void)({ const Value t119082 = w_53489; const Value t119083 = Value(1.0); const Value t119084 = element(t119082, t119083); const double t119085 = (num(t119084) - b_53497); put(t119082, t119083, Value(t119085)); t119085; });
(void)({ const Value t119086 = w_53489; const Value t119087 = Value(2.0); const Value t119088 = element(t119086, t119087); const Value t119089 = add(t119088, Value(b_53497)); put(t119086, t119087, t119089); t119089; });
}
}
if (truthy(q2_53501)) {
{
(void)({ const Value t119090 = w_53489; const Value t119091 = Value(1.0); const Value t119092 = element(t119090, t119091); const double t119093 = (num(t119092) - (d_53499 * q2_53501)); put(t119090, t119091, Value(t119093)); t119093; });
(void)({ const Value t119094 = w_53489; const Value t119095 = Value(3.0); const Value t119096 = element(t119094, t119095); const Value t119097 = add(t119096, Value((d_53499 * q2_53501))); put(t119094, t119095, t119097); t119097; });
}
} else {
{
(void)({ const Value t119098 = w_53489; const Value t119099 = Value(1.0); const Value t119100 = element(t119098, t119099); const double t119101 = (num(t119100) - d_53499); put(t119098, t119099, Value(t119101)); t119101; });
(void)({ const Value t119102 = w_53489; const Value t119103 = Value(2.0); const Value t119104 = element(t119102, t119103); const Value t119105 = add(t119104, Value(d_53499)); put(t119102, t119103, t119105); t119105; });
}
}
return Value(i_53491);
}
// function 55098
Value w8653(const Call& c) { (void)c;   const Value K_54865 = c.fn->held_()[0]; const Value mat5_54871 = c.fn->held_()[1]; const Value css11_54867 = c.fn->held_()[2]; const Value mixc12_54868 = c.fn->held_()[3]; const Value z_54866 = c.fn->held_()[4]; const Value L2_54869 = c.fn->held_()[5]; const double dark4_54870 = num(c.fn->held_()[6]);  Value q2_54874 = c[0]; 
return (less(get(K_54865, NM(300), SITE(82809)), Value(0.3), 1) ? f8652(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_54867, mixc12_54868, K_54865, z_54866, L2_54869, dark4_54870) : ({ const Value t122435[] = {({ const Value t122436[] = {({ const Value t122437 = K_54865; ({ const Value t122438[] = {z_54866, ({ const Value t122439 = L2_54869; ({ const Value t122440[] = {q2_54874}; invoke(t122439, NM(350), SITE(82806), t122440, uint32_t(1)); }); })}; invoke(t122437, NM(248), SITE(82807), t122438, uint32_t(2)); }); }), get(L2_54869, NM(62), SITE(82808)), Value(dark4_54870)}; call(mixc12_54868, undefined, t122436, uint32_t(3)); })}; call(css11_54867, undefined, t122435, uint32_t(1)); }));
}
// day2 55400
Value w8686(const Call& c) { (void)c;     Value e_55025 = c[0]; 
return Value(less(get(e_55025, NM(179), SITE(83029)), Value(0.6), 0));
}
// scooters 55743
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value K_55127 = c[0]; Value q2_55128 = c[1]; Value T4_55129 = c[2]; 
Value P14_55130 = f89(K_55127, T4_55129, undefined);
{ double e_55131 = 0.0;
for (; (e_55131 < 4.0); (e_55131 = (e_55131 + 1.0))) {
{
double a2_55132 = ((-4.0) + (e_55131 * 1.9)); Value c2_55133 = ({ Value t122887 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t122887, double(i32(num(({ double t122886 = e_55131; add(Value(t122886), get(q2_55128, NM(78), SITE(83136))); }))) & i32(3.0))); });
for (Walk t122888(listed({Value((-0.55)), Value(0.6)})); t122888.next();) { Value b_55134 = t122888.now();
(void)({ const Value t122889 = P14_55130; ({ const Value t122890[] = {add(Value(a2_55132), b_55134), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t122889, NM(207), SITE(83137), t122890, uint32_t(4)); }); });
}
(void)({ const Value t122891 = P14_55130; ({ const Value t122892[] = {listed({listed({Value((a2_55132 - 0.9)), Value(0.4)}), listed({Value((a2_55132 - 0.75)), Value(0.85)}), listed({Value((a2_55132 - 0.1)), Value(0.8)}), listed({Value((a2_55132 + 0.05)), Value(0.38)}), listed({Value((a2_55132 + 0.35)), Value(0.36)}), listed({Value((a2_55132 + 0.5)), Value(1.02)}), listed({Value((a2_55132 + 0.64)), Value(0.98)}), listed({Value((a2_55132 + 0.55)), Value(0.24)}), listed({Value((a2_55132 - 0.3)), Value(0.22)})}), c2_55133}; invoke(t122891, NM(203), SITE(83138), t122892, uint32_t(2)); }); });
(void)({ const Value t122893 = P14_55130; ({ const Value t122894[] = {listed({listed({Value((a2_55132 - 0.75)), Value(0.85)}), listed({Value((a2_55132 - 0.7)), Value(0.98)}), listed({Value((a2_55132 - 0.05)), Value(0.95)}), listed({Value((a2_55132 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t122893, NM(203), SITE(83139), t122894, uint32_t(2)); }); });
(void)({ const Value t122895 = P14_55130; ({ const Value t122896[] = {listed({listed({listed({Value((a2_55132 + 0.5)), Value(1.02)}), listed({Value((a2_55132 + 0.36)), Value(1.12)})})}), get(P14_55130, NM(196), SITE(83140)), Value(1.1)}; invoke(t122895, NM(205), SITE(83141), t122896, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t122897[] = {K_55127}; call(G.out3_1533, undefined, t122897, uint32_t(1)); }))) {
{
(void)({ const Value t122898[] = {K_55127, q2_55128, Value(4.0), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one3_1536, undefined, t122898, uint32_t(4)); });
(void)({ const Value t122899[] = {K_55127, q2_55128, Value(4.9), made(SHAPE(1163), {Value((-1.0)), TX(940)}), Value(1.0)}; call(G.one3_1536, undefined, t122899, uint32_t(5)); });
}
}
return undefined;
}
// function 56541
Value w8796(const Call& c) { (void)c;   const Value k_55450 = c.fn->held_()[0]; const Value dx_55448 = c.fn->held_()[1]; const Value n3_55452 = c.fn->held_()[2];  Value v_55453 = c[0]; Value i_55454 = c[1]; 
if (((equal(k_55450, TX(1748)) || (equal(k_55450, TX(6199)) && (Jmod(num(i_55454), 7.0) == 5.0))) || (((equal(k_55450, TX(2295)) || equal(k_55450, TX(1751))) || equal(k_55450, TX(1501))) && !truthy(double(i32(num(i_55454)) & i32(1.0)))))) {
(void)({ const double t123663 = num(({ const Value t123661 = add(v_55453, dx_55448); ({ const Value t123662[] = {Value(3.0)}; invoke(t123661, NM(145), SITE(83598), t123662, uint32_t(1)); }); })); put(n3_55452, i_55454, Value(t123663)); t123663; });
}
return undefined;
}
// P23 56580
Value w8800(const Call& c) { (void)c;     Value t_55459 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_55459 : ({ const Value t123672[] = {t_55459}; construct(global(NM(342), SITE(83602)), t123672, uint32_t(1)); }));
}
// tortoise 57874
Value w8915(const Call& c) { (void)c;     Value K_56112 = c[0]; Value q2_56113 = c[1]; Value T4_56114 = c[2]; 
Value X_56115 = ({ Value t125555 = get(q2_56113, NM(81), SITE(84770)); add(t125555, Value((2.4 * std::sin(({ double t125554 = (num(get(K_56112, NM(94), SITE(84771))) * 0.02); (t125554 + (num(({ const Value t125552 = T4_56114; ({ const Value t125553[] = {Value(1.0)}; invoke(t125552, NM(97), SITE(84772), t125553, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t125556 = K_56112; ({ const Value t125557[] = {TX(1002), X_56115, get(q2_56113, NM(74), SITE(84773)), made(SHAPE(1459), {Value(((std::cos(({ double t125560 = (num(get(K_56112, NM(94), SITE(84774))) * 0.02); (t125560 + (num(({ const Value t125558 = T4_56114; ({ const Value t125559[] = {Value(1.0)}; invoke(t125558, NM(97), SITE(84775), t125559, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_56112, NM(94), SITE(84776))) * 1.4)), TX(6711)})}; invoke(t125556, NM(914), SITE(84777), t125557, uint32_t(4)); }); });
return undefined;
}
// vultures 57878
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value K_56116 = c[0]; Value q2_56117 = c[1]; Value T4_56118 = c[2]; 
Value P14_56119 = ({ const Value t125561[] = {K_56116, q2_56117, T4_56118}; call(G.straight_1605, undefined, t125561, uint32_t(3)); });
(void)({ const Value t125562 = P14_56119; ({ const Value t125563[] = {({ const Value t125564 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t125565[] = {Value(function(w8917, "", 1, {}, 2))}; invoke(t125564, NM(41), SITE(84778), t125565, uint32_t(1)); }); }), ({ const Value t125566 = T4_56118; ({ const Value t125567[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t125566, NM(134), SITE(84779), t125567, uint32_t(1)); }); }), Value(1.3)}; invoke(t125562, NM(205), SITE(84780), t125563, uint32_t(3)); }); });
(void)({ const Value t125568 = P14_56119; ({ const Value t125569[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t125570 = T4_56118; ({ const Value t125571[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t125570, NM(134), SITE(84781), t125571, uint32_t(1)); }); })}; invoke(t125568, NM(203), SITE(84782), t125569, uint32_t(2)); }); });
bool near__56120 = ((std::fabs(({ Value t125572 = get(q2_56117, NM(81), SITE(84783)); (num(t125572) - num(get(K_56116, NM(81), SITE(84784)))); })) < 45.0) && less(get(K_56116, NM(141), SITE(84785)), Value(9.0), 1)); double n3_56121 = (3.0 + double(i32((num(({ const Value t125573 = T4_56118; ({ const Value t125574[] = {Value(1.0)}; invoke(t125573, NM(97), SITE(84786), t125574, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_56123 = 0.0;
for (; (j_56123 < n3_56121); (j_56123 = (j_56123 + 1.0))) {
{
double a2_56124 = ({ double t125578 = ((-2.2) + (j_56123 * 1.5)); (t125578 + (0.6 * num(({ const Value t125576 = T4_56118; ({ const Value t125577[] = {Value((10.0 + j_56123))}; invoke(t125576, NM(97), SITE(84787), t125577, uint32_t(1)); }); })))); }); double fly3_56125 = (near__56120 ? 1.0 : 0.0);
if (truthy(fly3_56125)) {
{
double u_56126 = Jmod(({ double t125579 = (num(get(K_56116, NM(94), SITE(84788))) * 0.5); (t125579 + (j_56123 * 0.3)); }), 1.0);
(void)({ const Value t125580 = get(K_56116, NM(99), SITE(84789)); invoke(t125580, NM(132), SITE(84790), nullptr, uint32_t(0)); });
(void)({ const Value t125581 = K_56116; ({ const Value t125582[] = {get(K_56116, NM(99), SITE(84791)), ({ const Value t125583 = P14_56119; ({ const Value t125584[] = {Value((a2_56124 * 1.6))}; invoke(t125583, NM(76), SITE(84792), t125584, uint32_t(1)); }); }), ({ const Value t125585 = P14_56119; ({ const Value t125586[] = {Value(((2.2 + j_56123) + (2.0 * u_56126)))}; invoke(t125585, NM(198), SITE(84793), t125586, uint32_t(1)); }); }), Value((0.95 * num(get(T4_56118, NM(191), SITE(84794))))), Value(({ double t125587 = (num(get(K_56116, NM(94), SITE(84795))) * 15.0); (t125587 + j_56123); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t125581, NM(1450), SITE(84796), t125582, uint32_t(8)); }); });
(void)({ Value t125591 = get(K_56116, NM(99), SITE(84798)); ({ const Value t125590 = ({ const Value t125588 = K_56116; ({ const Value t125589[] = {G.BLACK7_1564, Value(0.9)}; invoke(t125588, NM(188), SITE(84797), t125589, uint32_t(2)); }); }); set(t125591, NM(131), t125590, SITE(84799)); t125590; }); });
(void)({ Value t125593 = get(K_56116, NM(99), SITE(84801)); ({ const double t125592 = Jmax(1.6, (0.16 * num(get(T4_56118, NM(191), SITE(84800))))); set(t125593, NM(135), Value(t125592), SITE(84802)); t125592; }); });
(void)({ const Value t125594 = get(K_56116, NM(99), SITE(84803)); invoke(t125594, NM(136), SITE(84804), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t125595 = K_56116; ({ const Value t125596[] = {TX(863), add(get(q2_56117, NM(81), SITE(84805)), Value(a2_56124)), Value((num(get(q2_56117, NM(74), SITE(84806))) - 0.5)), made(SHAPE(1477), {Value((truthy(double(i32(j_56123) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t125597 = (num(get(K_56116, NM(94), SITE(84807))) * 1.2); (t125597 + (j_56123 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(6712), ({ const Value t125598 = K_56116; ({ const Value t125599[] = {({ const Value t125600 = get(K_56116, NM(190), SITE(84808)); ({ const Value t125601[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t125600, NM(229), SITE(84809), t125601, uint32_t(1)); }); })}; invoke(t125598, NM(188), SITE(84810), t125599, uint32_t(1)); }); })})}; invoke(t125595, NM(914), SITE(84811), t125596, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// r 59010
Value f9025(Value n3_56635, Value sd_56621, Value key7_56618, Box* i_56626) { Globals& G = *now_; 
return ({ const Value t126644[] = {sd_56621, add(key7_56618, n3_56635), i_56626->v}; call(G.hash_29, undefined, t126644, uint32_t(3)); });
}
Value w9025(const Call& c) { (void)c; const Value sd_56621 = c.fn->held_()[0]; const Value key7_56618 = c.fn->held_()[1]; Box* i_56626 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f9025(c[0], sd_56621, key7_56618, i_56626)); }
// species 59251
Value w9045(const Call& c) { (void)c;     Value r_56673 = c[0]; 
return (less(r_56673, Value(0.7), 0) ? listed({TX(1665), Value(0.3), Value(0.8)}) : listed({TX(1684), Value(0.3), Value(0.7)}));
}
// balanced 60552
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value K_57076 = c[0]; Value i_57077 = c[1]; Value T4_57078 = c[2]; 
Value P14_57079 = ({ const Value t127536[] = {K_57076, T4_57078, made(SHAPE(171), {Value((less(({ const Value t127537 = T4_57078; ({ const Value t127538[] = {Value(1.0)}; invoke(t127537, NM(97), SITE(85937), t127538, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127536, uint32_t(3)); }); Value R__57080 = ({ const Value t127545 = ({ Value t127540; t127540 = ({ const Value t127544 = ({ Value t127543 = get(K_57076, NM(344), SITE(85938)); element(t127543, get(({ const Value t127541 = get(K_57076, NM(90), SITE(85939)); ({ const Value t127542[] = {get(i_57077, NM(81), SITE(85940)), Value(12.0)}; invoke(t127541, NM(6), SITE(85941), t127542, uint32_t(2)); }); }), NM(348), SITE(85942))); }); if (t127544.none()) goto L127539; get(t127544, NM(308), SITE(85943)); }); L127539: t127540; }); truthy(t127545) ? t127545 : G.RED6_1719; }); Value q0_57081 = ({ const Value t127546 = K_57076; ({ const Value t127547[] = {R__57080, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t127546, NM(189), SITE(85944), t127547, uint32_t(3)); }); }); Value q1_57082 = ({ const Value t127548 = q0_57081; ({ const Value t127549[] = {Value(function(w9133, "", 1, {}, 2))}; invoke(t127548, NM(41), SITE(85945), t127549, uint32_t(1)); }); });
(void)({ const Value t127550[] = {K_57076, P14_57079, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_57081, Value(6.0), Value(0.3)}; call(G.beds_1729, undefined, t127550, uint32_t(6)); });
(void)({ const Value t127551 = P14_57079; ({ const Value t127552[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t127551, NM(210), SITE(85946), t127552, uint32_t(2)); }); });
(void)({ const Value t127553[] = {K_57076, P14_57079, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_57077, NM(72), SITE(85947)), q1_57082}; call(G.block2_1728, undefined, t127553, uint32_t(8)); });
{ double e_57084 = 0.0;
for (; (e_57084 < 3.0); (e_57084 = (e_57084 + 1.0))) {
(void)({ const Value t127555[] = {K_57076, P14_57079, ({ Value t127556 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t127556, e_57084); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t127557 = get(i_57077, NM(72), SITE(85948)); add(t127557, Value(e_57084)); }), q1_57082}; call(G.block2_1728, undefined, t127555, uint32_t(8)); });
} }
(void)({ const Value t127558[] = {K_57076, i_57077, Value((num(get(i_57077, NM(74), SITE(85949))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value(9.0), made(SHAPE(2), {TX(940), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127558, uint32_t(4)); });
return undefined;
}
// function 60564
Value w9135(const Call& c) { (void)c;     Value __57091 = c[0]; Value e_57092 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_57092) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_57092) * 0.62)))})});
}
// rockOf 61731
Value w9252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57815 = c[0]; Value a2_57816 = c[1]; Value b_57817 = c[2]; Value w_57818 = c[3]; Value h4_57819 = c[4]; Value s2_57820 = c[5]; Value t129630 = c[6]; if (t129630.undef()) t129630 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_57821 = t129630; 
Value l_57822 = Value(array());
{ double e_57823 = 0.0;
for (; (e_57823 < 26.0); (e_57823 = (e_57823 + 1.0))) {
{
double t_57824 = ({ double t129632 = (e_57823 / 26.0); (t129632 * G.TAU6_260); }); double u_57825 = std::cos(t_57824); double v_57826 = std::sin(t_57824); double k_57827 = (({ double t129634 = ({ double t129633 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_57824)), s2_57820))))); (t129633 + (0.04 * std::sin(((3.0 * t_57824) + (num(s2_57820) * 1.7))))); }); (t129634 + (0.02 * std::sin(((5.0 * t_57824) + (num(s2_57820) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_57825), 1.4) + Jpow(std::fabs(v_57826), 1.4)), 0.55));
(void)({ const Value t129635 = l_57822; ({ const Value t129636[] = {listed({add(a2_57816, Value((((u_57825 * num(w_57818)) / 2.0) * k_57827))), Value(({ Value t129638 = add(b_57817, Value((num(h4_57819) * 0.08))); Jmax(num(t129638), num(({ Value t129637 = add(b_57817, Value((num(h4_57819) / 2.0))); add(t129637, Value((((v_57826 * num(h4_57819)) / 2.0) * k_57827))); }))); }))})}; invoke(t129635, NM(5), SITE(87257), t129636, uint32_t(1)); }); });
}
} }
(void)({ const Value t129639 = P14_57815; ({ const Value t129640[] = {l_57822, q2_57821}; invoke(t129639, NM(203), SITE(87258), t129640, uint32_t(2)); }); });
(void)({ const Value t129641 = get(P14_57815, NM(99), SITE(87259)); invoke(t129641, NM(54), SITE(87260), nullptr, uint32_t(0)); });
(void)({ const Value t129642 = P14_57815; ({ const Value t129643[] = {l_57822}; invoke(t129642, NM(202), SITE(87261), t129643, uint32_t(1)); }); });
(void)({ const Value t129644 = get(P14_57815, NM(99), SITE(87262)); invoke(t129644, NM(254), SITE(87263), nullptr, uint32_t(0)); });
(void)({ const Value t129645 = P14_57815; ({ const Value t129646[] = {listed({listed({add(a2_57816, Value((num(w_57818) * 0.06))), add(b_57817, Value((num(h4_57819) * 1.02)))}), listed({add(a2_57816, Value((num(w_57818) * 0.6))), add(b_57817, Value((num(h4_57819) * 1.02)))}), listed({add(a2_57816, Value((num(w_57818) * 0.6))), b_57817}), listed({add(a2_57816, Value((num(w_57818) * 0.1))), b_57817}), listed({add(a2_57816, Value((num(w_57818) * 0.26))), add(b_57817, Value((num(h4_57819) * 0.45)))})}), Value(0.16)}; invoke(t129645, NM(210), SITE(87264), t129646, uint32_t(2)); }); });
(void)({ const Value t129647 = get(P14_57815, NM(99), SITE(87265)); invoke(t129647, NM(61), SITE(87266), nullptr, uint32_t(0)); });
return undefined;
}
// convoy 62530
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value K_58292 = c[0]; Value q2_58293 = c[1]; Value T4_58294 = c[2]; 
Value g_58295 = ({ const Value t130802[] = {K_58292, Value(360.0), Value(11.0), ({ const Value t130803 = T4_58294; ({ const Value t130804[] = {Value(1.0)}; invoke(t130803, NM(97), SITE(87978), t130804, uint32_t(1)); }); }), Value((less(({ const Value t130805 = T4_58294; ({ const Value t130806[] = {Value(2.0)}; invoke(t130805, NM(97), SITE(87979), t130806, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t130802, uint32_t(5)); }); double d_58296 = (less(({ const Value t130807 = T4_58294; ({ const Value t130808[] = {Value(2.0)}; invoke(t130807, NM(97), SITE(87980), t130808, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_58297 = 0.0;
for (; (e_58297 < 4.0); (e_58297 = (e_58297 + 1.0))) {
(void)({ const Value t130810 = K_58292; ({ const Value t130811[] = {made(SHAPE(378), {(truthy(Jmod(e_58297, 3.0)) ? TX(7093) : TX(1267)), Value(({ Value t130812 = add(get(q2_58293, NM(81), SITE(87981)), g_58295); (num(t130812) - ((d_58296 * e_58297) * 22.0)); })), Value(d_58296), Value(11.0), Value((truthy(Jmod(e_58297, 3.0)) ? 7.0 : 5.4)), TX(7094), Value((num(g_58295) * d_58296))}), get(q2_58293, NM(74), SITE(87982)), Value(function(w9341, "", 1, {K_58292, q2_58293}, 2))}; invoke(t130810, NM(1442), SITE(87983), t130811, uint32_t(3)); }); });
} }
if (less(get(get(K_58292, NM(91), SITE(87984)), NM(463), SITE(87985)), Value(0.3), 0)) {
(void)({ const Value t130813 = K_58292; ({ const Value t130814[] = {Value((num(add(get(q2_58293, NM(81), SITE(87986)), g_58295)) - (d_58296 * 70.0))), Value(function(w9342, "", 1, {K_58292, q2_58293}, 2)), get(q2_58293, NM(74), SITE(87987)), Value(d_58296), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t130813, NM(634), SITE(87988), t130814, uint32_t(9)); }); });
}
return undefined;
}
// bulbs 62931
Value w9390(const Call& c) { Globals& G = *now_; (void)c;     Value K_58567 = c[0]; Value P14_58568 = c[1]; Value a2_58569 = c[2]; Value b_58570 = c[3]; Value d_58571 = c[4]; Value e_58572 = c[5]; Value n3_58573 = c[6]; Value t131488 = c[7]; if (t131488.undef()) t131488 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_58574 = t131488; Value t131489 = c[8]; if (t131489.undef()) t131489 = Value(1.6); Value r_58575 = t131489; Value t131490 = c[9]; if (t131490.undef()) t131490 = Value(2.4); Value v_58576 = t131490; 
if (less(get(get(K_58567, NM(190), SITE(88434)), NM(179), SITE(88435)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t131491[] = {K_58567, P14_58568, Value(function(w9391, "", 2, {n3_58573, a2_58569, d_58571, b_58570, e_58572, v_58576, r_58575, q2_58574}, 2))}; call(G.alive_1366, undefined, t131491, uint32_t(3)); });
return undefined;
}
// function 66586
Value w9755(const Call& c) { (void)c;   const Value K_60445 = c.fn->held_()[0]; const Value c2_60451 = c.fn->held_()[1]; const Value i_60446 = c.fn->held_()[2];  Value X_60464 = c[0]; Value z_60465 = c[1]; Value o_60466 = c[2]; 
return f9754(X_60464, z_60465, Value(function(w9756, "", 0, {K_60445, X_60464, z_60465, o_60466}, 2)), c2_60451, K_60445, i_60446);
}
// grain 66790
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60550 = c[0]; 
const Value t136512 = S37_60550; needObject(t136512); Value P14_60551 = get(t136512, NM(601), SITE(91503)); Value mat5_60552 = get(t136512, NM(197), SITE(91504));
(void)({ const Value t136513[] = {S37_60550, Value(0.0), Value(4.0), Value(2.1), ({ const Value t136514 = S37_60550; ({ const Value t136515[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136514, NM(887), SITE(91505), t136515, uint32_t(2)); }); })}; call(G.tarp_5546, undefined, t136513, uint32_t(5)); });
(void)({ const Value t136516 = S37_60550; ({ const Value t136517[] = {Value(function(w9789, "", 0, {S37_60550, P14_60551, mat5_60552}, 2))}; invoke(t136516, NM(1003), SITE(91506), t136517, uint32_t(1)); }); });
(void)({ const Value t136518[] = {S37_60550, Value((-0.4))}; call(G.seller_1893, undefined, t136518, uint32_t(2)); });
(void)({ const Value t136519[] = {S37_60550, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_1894, undefined, t136519, uint32_t(2)); });
(void)({ const Value t136520 = S37_60550; ({ const Value t136521[] = {Value(0.2), Value(1.95)}; invoke(t136520, NM(1509), SITE(91507), t136521, uint32_t(2)); }); });
return undefined;
}
// function 67191
Value w9839(const Call& c) { (void)c;   const Value K_60704 = c.fn->held_()[0]; const Value i_60705 = c.fn->held_()[1]; const Value z_60708 = c.fn->held_()[2]; const Value P14_60710 = c.fn->held_()[3]; const Value mat5_60709 = c.fn->held_()[4];   
{ Box* e_60716 = box(Value(0.0));
for (bool t137063 = false;; t137063 = true) { if (t137063) { e_60716 = box(e_60716->v); (e_60716->v = Value((num(e_60716->v) + 1.0)));
 } if (!less(e_60716->v, Value(4.0), 0)) break;
(void)({ const Value t137064 = K_60704; ({ const Value t137065[] = {made(SHAPE(1616), {Value(({ double t137066 = (num(get(i_60705, NM(81), SITE(91830))) - 17.0); (t137066 + (num(e_60716->v) * 11.0)); })), Value(({ double t137067 = (num(z_60708) - 1.2); (t137067 - (0.5 * double(i32(num(e_60716->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t137068 = get(i_60705, NM(72), SITE(91831)); add(t137068, Value((num(e_60716->v) * 13.0))); }))) & i32(4095.0))), Value(function(w9840, "r", 1, {i_60705, Value(reinterpret_cast<uint64_t>(e_60716), 0)}, 2))}), (equal(e_60716->v, Value(2.0)) ? TX(1218) : TX(677)), made(SHAPE(1128), {Value(5.0), Value(9.0)})}; invoke(t137064, NM(1419), SITE(91832), t137065, uint32_t(3)); }); });
} }
{ double e_60718 = 0.0;
for (; (e_60718 < 13.0); (e_60718 = (e_60718 + 1.0))) {
{
bool w_60719 = (Jmod(e_60718, 4.0) == 0.0); double u_60720 = ({ double t137070 = (num(get(K_60704, NM(94), SITE(91833))) * 0.12); (t137070 + (e_60718 * 1.7)); });
(void)({ const Value t137071 = K_60704; ({ const Value t137072[] = {Value((({ double t137073 = (num(get(i_60705, NM(81), SITE(91834))) - 22.0); (t137073 + (e_60718 * 3.6)); }) + (w_60719 ? (1.5 * std::sin(u_60720)) : 0.0))), Value(({ double t137074 = (num(z_60708) - 2.4); (t137074 - (0.4 * Jmod(e_60718, 3.0))); })), ({ Obj* t137075 = object(7); copyInto(t137075, ({ const Value t137076 = K_60704; ({ const Value t137077[] = {Value(double(i32(num(({ Value t137078 = get(i_60705, NM(72), SITE(91835)); add(t137078, Value(e_60718)); }))) & i32(1023.0)))}; invoke(t137076, NM(323), SITE(91836), t137077, uint32_t(1)); }); })); t137075->put(NM(85), Value(((std::cos(u_60720) > 0.0) ? 1.0 : (-1.0)))); t137075->put(NM(79), (w_60719 ? Value(((1.5 * std::sin(u_60720)) / 0.23)) : ({ 0.0; undefined; }))); t137075->put(NM(10), ((Jmod(e_60718, 3.0) == 1.0) ? TX(915) : ({ 0.0; undefined; }))); t137075->put(NM(115), Value((truthy(Jmod(e_60718, 3.0)) ? 2.0 : 0.0))); t137075->put(NM(116), ({ Value t137079 = listed({TX(1834), TX(397), TX(7271)}); element(t137079, Jmod(e_60718, 3.0)); })); t137075->put(NM(84), ((Jmod(e_60718, 5.0) == 2.0) ? TX(46) : TX(48))); Value{t137075}; })}; invoke(t137071, NM(96), SITE(91837), t137072, uint32_t(3)); }); });
}
} }
(void)({ const Value t137080 = P14_60710; ({ const Value t137081[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t137082[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_60709, undefined, t137082, uint32_t(1)); })}; invoke(t137080, NM(203), SITE(91838), t137081, uint32_t(2)); }); });
(void)({ const Value t137083 = P14_60710; ({ const Value t137084[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t137085[] = {listed({Value(122.0), Value(148.0), Value(74.0)})}; call(mat5_60709, undefined, t137085, uint32_t(1)); })}; invoke(t137083, NM(203), SITE(91839), t137084, uint32_t(2)); }); });
return undefined;
}
// function 67370
Value w9867(const Call& c) { (void)c;   const Value f3_60826 = c.fn->held_()[0];  Value __60827 = c[0]; Value i_60828 = c[1]; 
return ({ const Value t137317[] = {add(i_60828, Value(1.0))}; call(f3_60826, undefined, t137317, uint32_t(1)); });
}
// X 67414
double f9875(double u_60890, double bend3_60883) { 
return ((bend3_60883 * u_60890) * u_60890);
}
// ring5 71074
Value f10090(double k_62577, Value c2_62552, Value sd_62561, Value i_62550, double zn_62559, double zf_62558, Value K_62549, Value X_62557, Value H5_62560) { Globals& G = *now_; 
(void)({ const Value t142294 = c2_62552; invoke(t142294, NM(132), SITE(95133), nullptr, uint32_t(0)); });
{ double e_62578 = 0.0;
for (; (e_62578 <= 48.0); (e_62578 = (e_62578 + 1.0))) {
{
double g2_62579 = ({ double t142296 = (e_62578 / 48.0); (t142296 * G.TAU37_1981); }); double q2_62580 = (k_62577 * (1.0 + (0.1 * num(({ const Value t142297[] = {sd_62561, Value(double(i32(num(get(i_62550, NM(81), SITE(95134)))) | i32(0.0))), Value((((std::cos(g2_62579) * 1.7) + 9.0) + std::sin(g2_62579)))}; call(G.noise_30, undefined, t142297, uint32_t(3)); }))))); const Value t142300 = listOf(f10089(((std::cos(g2_62579) * 58.0) * q2_62580), ({ const Value t142298[] = {Value(zn_62559), Value(zf_62558), ({ const Value t142299[] = {Value((0.5 + ((0.5 * std::sin(g2_62579)) * q2_62580))), Value((-0.04)), Value(1.06)}; call(G.clamp_25, undefined, t142299, uint32_t(3)); })}; call(G.mix_26, undefined, t142298, uint32_t(3)); }), K_62549, X_62557, H5_62560)); Value x_62581 = element(t142300, 0.0); Value y_62582 = element(t142300, 1.0);
(void)({ const Value t142301 = c2_62552; const Value t142302 = element(t142301, (truthy(e_62578) ? TX(87) : TX(88))); ({ const Value t142303[] = {x_62581, y_62582}; call(t142302, t142301, t142303, uint32_t(2)); }); });
}
} }
(void)({ const Value t142304 = c2_62552; invoke(t142304, NM(137), SITE(95135), nullptr, uint32_t(0)); });
return undefined;
}
// function 71511
Value w10121(const Call& c) { (void)c;     Value e_62871 = c[0]; 
return listed({listed({Value((0.5 + (num(e_62871) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_62871) * 0.12))), Value(2.1)})});
}
// function 72273
Value w10170(const Call& c) { (void)c;     Value __63185 = c[0]; Value e_63186 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_63186) * 2.0)))}), listed({Value((134.0 - (num(e_63186) * 13.0))), Value(15.0)})});
}
// stream2 73081
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value X_63821 = c[0]; Value z_63822 = c[1]; Value base9_63823 = c[2]; Value k_63824 = c[3]; Value sd_63825 = c[4]; Value w_63826 = c[5]; Value land_63827 = c[6]; 
if (less(z_63822, Value(45.0), 0)) {
return base9_63823;
}
double T4_63828 = 0.0;
if (less(z_63822, Value(200.0), 0)) {
{
(void)({ const Value t145722 = land_63827; ({ const Value t145723[] = {X_63821, Value(1000000000.0), Value(0.0)}; invoke(t145722, NM(311), SITE(97194), t145723, uint32_t(3)); }); });
for (Walk t145724(get(land_63827, NM(149), SITE(97195))); t145724.next();) { Value i_63834 = t145724.now();
if (truthy(({ const Value t145725 = G.DRY2_2072; ({ const Value t145726[] = {get(i_63834, NM(140), SITE(97196))}; invoke(t145725, NM(10), SITE(97197), t145726, uint32_t(1)); }); }))) {
(void)(T4_63828 = ({ double t145728 = T4_63828; Jmax(t145728, (1.0 - num(({ const Value t145727[] = {Value(std::fabs((num(X_63821) - num(get(i_63834, NM(81), SITE(97198)))))), Value(70.0), Value(170.0)}; call(G.ease_28, undefined, t145727, uint32_t(3)); })))); }));
}
}
}
}
double bend3_63829 = (34.0 * num(({ const Value t145729[] = {sd_63825, Value(615.0), Value((num(X_63821) / 1500.0))}; call(G.noise_30, undefined, t145729, uint32_t(3)); }))); Value n3_63830 = ({ const Value t145730[] = {sd_63825, k_63824, X_63821, z_63822}; call(G.roll2_2067, undefined, t145730, uint32_t(4)); }); double a2_63831 = (84.0 + (bend3_63829 * 0.4)); double b_63832 = (330.0 + (bend3_63829 * 2.4)); Value bank6_63833 = ({ const Value t145731[] = {({ const Value t145732[] = {base9_63823, Value((G.RIVER3_2071 - 3.0)), Value(Jpow(num(({ const Value t145733[] = {z_63822, Value(45.0), Value(a2_63831)}; call(G.ease_28, undefined, t145733, uint32_t(3)); })), 0.55))}; call(G.mix_26, undefined, t145732, uint32_t(3)); }), ({ const Value t145734[] = {Value((num(base9_63823) - (1.2 * num(({ const Value t145735[] = {z_63822, Value(45.0), Value(60.0)}; call(G.ease_28, undefined, t145735, uint32_t(3)); }))))), Value((G.RIVER3_2071 - 3.0)), ({ const Value t145736[] = {z_63822, Value(86.0), Value(126.0)}; call(G.ease_28, undefined, t145736, uint32_t(3)); })}; call(G.mix_26, undefined, t145734, uint32_t(3)); }), Value(T4_63828)}; call(G.mix_26, undefined, t145731, uint32_t(3)); });
if (less(z_63822, Value(b_63832), 0)) {
return bank6_63833;
}
return Value(({ double t145744 = (G.RIVER3_2071 + 1.2); Jmax(t145744, ({ double t145743 = ({ double t145740 = ({ double t145737 = (G.RIVER3_2071 + 2.6); (t145737 + (1.4 * num(n3_63830))); }); (t145740 + ({ Value t145739 = ({ const Value t145738[] = {z_63822, Value(420.0), Value(2600.0)}; call(G.ease_28, undefined, t145738, uint32_t(3)); }); (num(t145739) * (24.0 + (40.0 * num(n3_63830)))); })); }); (t145743 + ({ Value t145742 = ({ const Value t145741[] = {z_63822, Value(3000.0), Value(16000.0)}; call(G.ease_28, undefined, t145741, uint32_t(3)); }); (num(t145742) * (150.0 + (260.0 * num(n3_63830)))); })); })); }));
}
// species 73570
Value w10294(const Call& c) { (void)c;     Value r_63900 = c[0]; 
return (less(r_63900, Value(0.4), 0) ? listed({TX(1894), Value(4.0), Value(7.0)}) : (less(r_63900, Value(0.64), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63900, Value(0.84), 0) ? listed({TX(7340), Value(7.0), Value(12.0)}) : listed({TX(1665), Value(0.8), Value(1.8)}))));
}
// function 74363
Value w10319(const Call& c) { (void)c;     Value p_63934 = c[0]; 
return ({ const Value t145820 = Value((num(p_63934) * 15.7)); ({ const Value t145821[] = {Value(2.0)}; invoke(t145820, NM(145), SITE(97212), t145821, uint32_t(1)); }); });
}
// r 74823
Value f10388(double n3_64184, Value sd_64166, Box* e_64181) { Globals& G = *now_; 
return ({ const Value t146606[] = {sd_64166, add(Value(300.0), e_64181->v), Value(n3_64184)}; call(G.hash_29, undefined, t146606, uint32_t(3)); });
}
// function 75685
Value w10435(const Call& c) { (void)c;   const Value K_64300 = c.fn->held_()[0];  Value q2_64303 = c[0]; 
return Value(((equal(get(q2_64303, NM(9), SITE(97691)), TX(97)) && ({ double t146708 = (num(get(q2_64303, NM(81), SITE(97692))) - 700.0); less(Value(t146708), get(K_64300, NM(81), SITE(97693)), 0); })) && ({ Value t146709 = add(get(q2_64303, NM(82), SITE(97694)), Value(700.0)); less(t146709, get(K_64300, NM(81), SITE(97695)), 1); })));
}
// conchbar 77095
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_65069 = c[0]; Value i_65070 = c[1]; Value T4_65071 = c[2]; 
Value P14_65072 = ({ const Value t149028[] = {K_65069, i_65070, T4_65071}; call(G.begin_2153, undefined, t149028, uint32_t(3)); }); Value mat5_65073 = ({ const Value t149029[] = {K_65069}; call(G.near6_1913, undefined, t149029, uint32_t(1)); }); const Value t149030 = T4_65071; needObject(t149030); Value r_65074 = get(t149030, NM(97), SITE(99049)); const Value t149031 = K_65069; needObject(t149031); Value L2_65075 = get(t149031, NM(190), SITE(99050)); Value col_65076 = ({ Value t149033 = G.NEON3_1911; element(t149033, ({ Value t149032 = G.TUBES_2148; element(t149032, Jmod(num(get(i_65070, NM(72), SITE(99051))), 7.0)); })); });
(void)({ const Value t149034 = P14_65072; ({ const Value t149035[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t149036[] = {({ Value t149037 = G.CONCH_2152; element(t149037, Jmod(num(get(i_65070, NM(72), SITE(99052))), 6.0)); })}; call(mat5_65073, undefined, t149036, uint32_t(1)); })}; invoke(t149034, NM(204), SITE(99053), t149035, uint32_t(5)); }); });
(void)({ const Value t149038 = P14_65072; ({ const Value t149039[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t149040[] = {element(G.TIN3_2151, 0.0)}; call(mat5_65073, undefined, t149040, uint32_t(1)); })}; invoke(t149038, NM(203), SITE(99054), t149039, uint32_t(2)); }); });
(void)({ const Value t149041 = P14_65072; ({ const Value t149042[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t149043 = K_65069; ({ const Value t149044[] = {({ const Value t149045 = K_65069; ({ const Value t149046[] = {({ const Value t149047 = L2_65075; ({ const Value t149048[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t149047, NM(229), SITE(99055), t149048, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L2_65075, NM(179), SITE(99056)))))}; invoke(t149045, NM(189), SITE(99057), t149046, uint32_t(3)); }); })}; invoke(t149043, NM(188), SITE(99058), t149044, uint32_t(1)); }); })}; invoke(t149041, NM(204), SITE(99059), t149042, uint32_t(5)); }); });
(void)({ const Value t149049 = P14_65072; ({ const Value t149050[] = {({ const Value t149051 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t149052[] = {Value(function(w10547, "", 1, {}, 2))}; invoke(t149051, NM(41), SITE(99060), t149052, uint32_t(1)); }); }), ({ const Value t149053[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65073, undefined, t149053, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_65072, NM(191), SITE(99061))))))}; invoke(t149049, NM(205), SITE(99062), t149050, uint32_t(3)); }); });
(void)({ const Value t149054 = P14_65072; ({ const Value t149055[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t149056[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65073, undefined, t149056, uint32_t(1)); })}; invoke(t149054, NM(204), SITE(99063), t149055, uint32_t(5)); }); });
(void)({ const Value t149057 = P14_65072; ({ const Value t149058[] = {({ Arr* t149059 = array(2); t149059->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t149059, ({ const Value t149060 = global(NM(126), SITE(99064)); ({ const Value t149061[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w10548, "", 2, {}, 2))}; invoke(t149060, NM(127), SITE(99065), t149061, uint32_t(2)); }); })); Value{t149059}; }), ({ const Value t149062[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65073, undefined, t149062, uint32_t(1)); }), Value(0.9)}; invoke(t149057, NM(205), SITE(99066), t149058, uint32_t(3)); }); });
{ double e_65080 = 0.0;
for (; (e_65080 < 4.0); (e_65080 = (e_65080 + 1.0))) {
(void)({ const Value t149064 = P14_65072; ({ const Value t149065[] = {Value(((-8.0) + (e_65080 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t149066[] = {K_65069, ({ const Value t149067[] = {Value(e_65080)}; call(r_65074, undefined, t149067, uint32_t(1)); })}; call(G.pane3_1915, undefined, t149066, uint32_t(2)); })}; invoke(t149064, NM(204), SITE(99067), t149065, uint32_t(5)); }); });
} }
(void)({ const Value t149068 = P14_65072; ({ const Value t149069[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t149070[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_65073, undefined, t149070, uint32_t(1)); })}; invoke(t149068, NM(204), SITE(99068), t149069, uint32_t(5)); }); });
(void)({ const Value t149071[] = {K_65069, P14_65072, ({ Value t149072 = listed({TX(7515), TX(7516), TX(7517)}); element(t149072, Jmod(num(get(i_65070, NM(72), SITE(99069))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_65076}; call(G.neonText2_1919, undefined, t149071, uint32_t(7)); });
(void)({ const Value t149073[] = {K_65069, P14_65072, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_1911, NM(864), SITE(99070)), Value(1.2)}; call(G.tube4_1918, undefined, t149073, uint32_t(5)); });
{ double e_65081 = 0.0;
for (; (e_65081 < 5.0); (e_65081 = (e_65081 + 1.0))) {
if (less(({ const Value t149075[] = {Value((20.0 + e_65081))}; call(r_65074, undefined, t149075, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t149076 = K_65069; ({ const Value t149077[] = {Value(({ double t149078 = (num(get(i_65070, NM(81), SITE(99071))) - 7.0); (t149078 + (e_65081 * 3.2)); })), Value((num(get(i_65070, NM(74), SITE(99072))) - 1.4)), ({ Obj* t149079 = object(4); copyInto(t149079, ({ const Value t149080 = K_65069; ({ const Value t149081[] = {Value(({ double t149082 = Jmod(num(get(i_65070, NM(72), SITE(99073))), 90.0); (t149082 + e_65081); }))}; invoke(t149080, NM(323), SITE(99074), t149081, uint32_t(1)); }); })); t149079->put(NM(84), (truthy(double(i32(e_65081) & i32(1.0))) ? TX(847) : TX(48))); t149079->put(NM(10), TX(606)); t149079->put(NM(85), Value((less(({ const Value t149083[] = {Value((30.0 + e_65081))}; call(r_65074, undefined, t149083, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t149079}; })}; invoke(t149076, NM(96), SITE(99075), t149077, uint32_t(3)); }); });
}
} }
(void)({ const Value t149084[] = {K_65069, P14_65072, ({ const Value t149085 = global(NM(126), SITE(99076)); ({ const Value t149086[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10549, "", 2, {}, 2))}; invoke(t149085, NM(127), SITE(99077), t149086, uint32_t(2)); }); }), G.WARM14_2143, Value(1.0), Value(0.6)}; call(G.lampRow_1966, undefined, t149084, uint32_t(6)); });
{ double e_65084 = 0.0;
for (; (e_65084 < 3.0); (e_65084 = (e_65084 + 1.0))) {
(void)({ const Value t149088[] = {K_65069, made(SHAPE(415), {TX(1271), ({ Value t149089 = add(get(i_65070, NM(81), SITE(99078)), Value(12.4)); add(t149089, Value((e_65084 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t149091 = G.COATS4_2158; element(t149091, Jmod(num(({ Value t149090 = get(i_65070, NM(72), SITE(99079)); add(t149090, Value(e_65084)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65070, NM(74), SITE(99080))) - 3.0)), Value(function(w10550, "", 1, {K_65069, i_65070}, 2))}; call(G.park_2157, undefined, t149088, uint32_t(4)); });
} }
return undefined;
}
// function 77556
Value w10596(const Call& c) { (void)c;   const Value T4_65414 = c.fn->held_()[0];  Value q22_65422 = c[0]; 
return ({ const Value t150009 = T4_65414; ({ const Value t150010[] = {q22_65422}; invoke(t150009, NM(134), SITE(99709), t150010, uint32_t(1)); }); });
}
// function 78904
Value w10677(const Call& c) { (void)c;   const double W6_65890 = num(c.fn->held_()[0]);  Value __65895 = c[0]; Value e_65896 = c[1]; 
double x_65897 = (((-W6_65890) + 8.0) + ((num(e_65896) * ((W6_65890 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_65897), Value(2.0)}), listed({Value((x_65897 * 1.02)), Value((26.0 - (Jpow((x_65897 / W6_65890), 2.0) * 7.0)))})});
}
// function 79465
Value w10733(const Call& c) { (void)c;     const Value t152566 = listOf(c[0]); Value x_66289 = element(t152566, 0.0); Value y_66290 = element(t152566, 1.0); 
return listed({x_66289, add(y_66290, Value(2.0))});
}
// function 80872
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value e_67043 = c[0]; 
return ({ const Value t154718 = ({ const Value t154717 = ({ const Value t154716[] = {e_67043}; call(G.night6_2293, undefined, t154716, uint32_t(1)); }); !truthy(t154717) ? t154717 : Value(less(get(e_67043, NM(301), SITE(102347)), Value(80.0), 1)); }); !truthy(t154718) ? t154718 : Value(less(get(e_67043, NM(301), SITE(102348)), Value(170.0), 0)); });
}
// twin 82235
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67416 = c[0]; Value w_67417 = c[1]; Value h4_67418 = c[2]; Value sd_67419 = c[3]; 
Value st4_67421 = ({ Value t155302 = G.STONE3_2364; element(t155302, Jmod(num(add(sd_67419, Value(1.0))), 5.0)); }); double W6_67422 = (num(w_67417) * 0.36); double k_67423 = (0.78 + (0.18 * num(f10990(1.0, sd_67419))));
for (Walk t155303(listed({listed({Value(((-num(w_67417)) * 0.32)), h4_67418, st4_67421}), listed({Value((num(w_67417) * 0.32)), Value((num(h4_67418) * k_67423)), ({ const Value t155305[] = {st4_67421, element(G.METAL2_2365, 0.0), Value(0.4)}; call(G.mixc2_2356, undefined, t155305, uint32_t(3)); })})})); t155303.next();) { const Value t155304 = listOf(t155303.now()); Value x_67425 = element(t155304, 0.0); Value hh_67426 = element(t155304, 1.0); Value q2_67427 = element(t155304, 2.0);
{
(void)({ const Value t155306 = B8_67416; ({ const Value t155307[] = {Value((num(x_67425) - (W6_67422 / 2.0))), Value(0.0), Value(W6_67422), hh_67426, q2_67427}; invoke(t155306, NM(204), SITE(102767), t155307, uint32_t(5)); }); });
(void)({ const Value t155308 = B8_67416; ({ const Value t155309[] = {Value(((num(x_67425) - (W6_67422 / 2.0)) + 0.8)), Value((num(add(x_67425, Value((W6_67422 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_67426) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_67419, Value(double(i32(num(x_67425)) | i32(0.0))))}; invoke(t155308, NM(1568), SITE(102768), t155309, uint32_t(9)); }); });
(void)({ const Value t155310 = B8_67416; ({ const Value t155311[] = {Value((num(x_67425) - (W6_67422 / 2.0))), Value(0.0), Value(W6_67422), hh_67426, Value(0.26)}; invoke(t155310, NM(40), SITE(102769), t155311, uint32_t(5)); }); });
(void)({ const Value t155312 = B8_67416; ({ const Value t155313[] = {Value((num(x_67425) - (W6_67422 / 2.0))), hh_67426, Value(W6_67422), Value(2.0), add(sd_67419, Value(4.0))}; invoke(t155312, NM(25), SITE(102770), t155313, uint32_t(5)); }); });
}
}
{ double y_67428 = (22.0 + (12.0 * num(f10990(2.0, sd_67419))));
for (; ({ double t155316 = y_67428; (t155316 < ((num(h4_67418) * k_67423) - 8.0)); }); (void)(y_67428 = ({ double t155314 = y_67428; (t155314 + (30.0 + (14.0 * num(f10990(double(i32(y_67428) | i32(0.0)), sd_67419))))); }))) {
{
(void)({ const Value t155317 = B8_67416; ({ const Value t155318[] = {Value(((-num(w_67417)) * 0.16)), Value(y_67428), Value((num(w_67417) * 0.32)), Value(4.0), element(G.STONE3_2364, 2.0)}; invoke(t155317, NM(204), SITE(102771), t155318, uint32_t(5)); }); });
(void)({ const Value t155319 = B8_67416; ({ const Value t155320[] = {Value(((-num(w_67417)) * 0.16)), Value((y_67428 + 1.0)), Value((num(w_67417) * 0.32)), Value(1.7), ({ const Value t155321 = B8_67416; ({ const Value t155322[] = {G.WARM17_2357, Value(0.95), Value(0.35)}; invoke(t155321, NM(171), SITE(102772), t155322, uint32_t(3)); }); }), Value(0.0)}; invoke(t155319, NM(204), SITE(102773), t155320, uint32_t(6)); }); });
(void)({ const Value t155323 = B8_67416; ({ const Value t155324[] = {Value(((-num(w_67417)) * 0.15)), Value((y_67428 + 4.0)), Value((num(w_67417) * 0.3)), Value(1.4), sd_67419}; invoke(t155323, NM(25), SITE(102774), t155324, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 82464
Value w11019(const Call& c) { (void)c;     Value p_67610 = c[0]; 
return element(p_67610, 0.0);
}
// lampPost 83742
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value K_68095 = c[0]; Value X_68096 = c[1]; Value z_68097 = c[2]; Value o_68098 = c[3]; 
const Value t156796 = K_68095; needObject(t156796); Value c2_68099 = get(t156796, NM(99), SITE(103562)); Value f3_68100 = get(t156796, NM(154), SITE(103563)); Value dz_68101 = get(t156796, NM(249), SITE(103564)); Value L2_68102 = get(t156796, NM(190), SITE(103565)); double m3_68103 = (num(f3_68100) / num(add(z_68097, dz_68101))); Value x_68104 = ({ const Value t156797 = K_68095; ({ const Value t156798[] = {X_68096, z_68097}; invoke(t156797, NM(260), SITE(103566), t156798, uint32_t(2)); }); }); Value y_68105 = ({ const Value t156799 = K_68095; ({ const Value t156800[] = {({ const Value t156801 = get(K_68095, NM(90), SITE(103567)); ({ const Value t156802[] = {X_68096}; invoke(t156801, NM(338), SITE(103568), t156802, uint32_t(1)); }); }), z_68097}; invoke(t156799, NM(261), SITE(103569), t156800, uint32_t(2)); }); }); Value n3_68106 = ({ const Value t156803[] = {Value((num(get(L2_68102, NM(179), SITE(103570))) * 1.1))}; call(G.clamp_25, undefined, t156803, uint32_t(1)); }); Value st4_68107 = ({ const Value t156804 = K_68095; ({ const Value t156805[] = {({ const Value t156806 = K_68095; ({ const Value t156807[] = {({ const Value t156808 = L2_68102; ({ const Value t156809[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t156808, NM(229), SITE(103571), t156809, uint32_t(1)); }); }), get(L2_68102, NM(62), SITE(103572)), Value(0.2)}; invoke(t156806, NM(189), SITE(103573), t156807, uint32_t(3)); }); })}; invoke(t156804, NM(188), SITE(103574), t156805, uint32_t(1)); }); });
if ((less(x_68104, Value((num(get(get(K_68095, NM(204), SITE(103575)), NM(0), SITE(103576))) - 90.0)), 0) || less(x_68104, add(get(K_68095, NM(264), SITE(103577)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t156810 = st4_68107; set(c2_68099, NM(131), t156810, SITE(103578)); t156810; });
(void)({ const double t156811 = Jmax(1.2, (0.14 * m3_68103)); set(c2_68099, NM(135), Value(t156811), SITE(103579)); t156811; });
(void)({ const Value t156812 = c2_68099; invoke(t156812, NM(132), SITE(103580), nullptr, uint32_t(0)); });
(void)({ const Value t156813 = c2_68099; ({ const Value t156814[] = {x_68104, y_68105}; invoke(t156813, NM(139), SITE(103581), t156814, uint32_t(2)); }); });
(void)({ const Value t156815 = c2_68099; ({ const Value t156816[] = {x_68104, Value((num(y_68105) - (5.4 * m3_68103)))}; invoke(t156815, NM(138), SITE(103582), t156816, uint32_t(2)); }); });
(void)({ const Value t156817 = c2_68099; ({ const Value t156818[] = {x_68104, Value((num(y_68105) - (6.6 * m3_68103))), add(x_68104, Value((1.7 * m3_68103))), Value((num(y_68105) - (6.6 * m3_68103)))}; invoke(t156817, NM(322), SITE(103583), t156818, uint32_t(4)); }); });
(void)({ const Value t156819 = c2_68099; invoke(t156819, NM(136), SITE(103584), nullptr, uint32_t(0)); });
(void)({ const Value t156826 = ({ const Value t156820 = K_68095; ({ const Value t156821[] = {({ const Value t156822 = K_68095; ({ const Value t156823[] = {({ const Value t156824 = L2_68102; ({ const Value t156825[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t156824, NM(229), SITE(103585), t156825, uint32_t(1)); }); }), get(o_68098, NM(199), SITE(103586)), Value((0.3 + (0.7 * num(n3_68106))))}; invoke(t156822, NM(189), SITE(103587), t156823, uint32_t(3)); }); })}; invoke(t156820, NM(188), SITE(103588), t156821, uint32_t(1)); }); }); set(c2_68099, NM(49), t156826, SITE(103589)); t156826; });
(void)({ const Value t156827 = c2_68099; ({ const Value t156828[] = {add(x_68104, Value((0.5 * m3_68103))), Value((num(y_68105) - (6.7 * m3_68103))), Value((1.5 * m3_68103)), Value(Jmax(1.6, (0.18 * m3_68103)))}; invoke(t156827, NM(235), SITE(103590), t156828, uint32_t(4)); }); });
if (less(n3_68106, Value(0.02), 1)) {
{
(void)({ const Value t156829[] = {K_68095, add(x_68104, Value((1.2 * m3_68103))), Value((num(y_68105) - (6.5 * m3_68103))), Value((4.2 * m3_68103)), get(o_68098, NM(199), SITE(103591)), Value((0.6 * num(n3_68106)))}; call(G.glow2_1917, undefined, t156829, uint32_t(6)); });
(void)({ const Value t156830 = c2_68099; invoke(t156830, NM(54), SITE(103592), nullptr, uint32_t(0)); });
(void)({ const Value t156831 = c2_68099; ({ const Value t156832[] = {Value(0.0), y_68105}; invoke(t156831, NM(153), SITE(103593), t156832, uint32_t(2)); }); });
(void)({ const Value t156833 = c2_68099; ({ const Value t156834[] = {Value(1.0), Value(0.2)}; invoke(t156833, NM(128), SITE(103594), t156834, uint32_t(2)); }); });
(void)({ const Value t156835 = c2_68099; ({ const Value t156836[] = {Value(0.0), Value((-num(y_68105)))}; invoke(t156835, NM(153), SITE(103595), t156836, uint32_t(2)); }); });
(void)({ const Value t156837[] = {K_68095, add(x_68104, Value((1.2 * m3_68103))), y_68105, Value((8.0 * m3_68103)), get(o_68098, NM(199), SITE(103596)), Value((0.34 * num(n3_68106)))}; call(G.glow2_1917, undefined, t156837, uint32_t(6)); });
(void)({ const Value t156838 = c2_68099; invoke(t156838, NM(61), SITE(103597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// role 85424
Value w11191(const Call& c) { (void)c;     Value q2_68218 = c[0]; Value i_68219 = c[1]; 
return (less(get(q2_68218, NM(77), SITE(103714)), Value(0.0), 1) ? i_68219 : Value((less(get(q2_68218, NM(77), SITE(103713)), Value(0.0), 0) ? ((num(get(q2_68218, NM(1548), SITE(103712))) - 1.0) - num(i_68219)) : 4.0)));
}
// pipe 85441
Value w11197(const Call& c) { (void)c;     Value B8_68233 = c[0]; Value y_68234 = c[1]; Value q2_68235 = c[2]; Value w_68236 = c[3]; 
(void)({ const Value t157018 = B8_68233; ({ const Value t157019[] = {listed({listed({Value((-6.0)), y_68234}), listed({Value(6.0), y_68234})}), q2_68235, w_68236}; invoke(t157018, NM(195), SITE(103737), t157019, uint32_t(3)); }); });
(void)({ const Value t157020 = B8_68233; ({ const Value t157021[] = {listed({listed({Value((-6.0)), add(y_68234, Value((num(w_68236) * 0.24)))}), listed({Value(6.0), add(y_68234, Value((num(w_68236) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_68236) * 0.16)), Value(0.7)}; invoke(t157020, NM(195), SITE(103738), t157021, uint32_t(4)); }); });
{ double x_68237 = (-5.0);
for (; (x_68237 < 6.0); (void)(x_68237 = (x_68237 + 3.4))) {
(void)({ const Value t157023 = B8_68233; ({ const Value t157024[] = {Value(x_68237), Value((num(y_68234) - (num(w_68236) * 0.7))), Value(0.16), Value((num(w_68236) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t157023, NM(204), SITE(103739), t157024, uint32_t(6)); }); });
} }
return undefined;
}
// hazard 85446
Value w11198(const Call& c) { (void)c;     Value B8_68238 = c[0]; Value x_68239 = c[1]; Value y_68240 = c[2]; Value w_68241 = c[3]; Value h4_68242 = c[4]; 
const Value t157025 = B8_68238; needObject(t157025); Value c2_68243 = get(t157025, NM(99), SITE(103740));
(void)({ const Value t157026 = c2_68243; invoke(t157026, NM(54), SITE(103741), nullptr, uint32_t(0)); });
(void)({ const Value t157027 = c2_68243; invoke(t157027, NM(132), SITE(103742), nullptr, uint32_t(0)); });
(void)({ const Value t157028 = c2_68243; ({ const Value t157029[] = {x_68239, y_68240, w_68241, h4_68242}; invoke(t157028, NM(227), SITE(103743), t157029, uint32_t(4)); }); });
(void)({ const Value t157030 = c2_68243; invoke(t157030, NM(254), SITE(103744), nullptr, uint32_t(0)); });
(void)({ const Value t157031 = B8_68238; ({ const Value t157032[] = {x_68239, y_68240, w_68241, h4_68242, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t157031, NM(204), SITE(103745), t157032, uint32_t(6)); }); });
{ double e_68244 = (num(x_68239) - num(h4_68242));
for (; ({ double t157035 = e_68244; less(Value(t157035), add(x_68239, w_68241), 0); }); (void)(e_68244 = ({ double t157033 = e_68244; (t157033 + (num(h4_68242) * 1.4)); }))) {
(void)({ const Value t157036 = B8_68238; ({ const Value t157037[] = {listed({listed({Value(e_68244), y_68240}), listed({Value(({ double t157038 = e_68244; (t157038 + (num(h4_68242) * 0.7)); })), y_68240}), listed({Value(({ double t157039 = e_68244; (t157039 + (num(h4_68242) * 1.7)); })), add(y_68240, h4_68242)}), listed({add(Value(e_68244), h4_68242), add(y_68240, h4_68242)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t157036, NM(203), SITE(103746), t157037, uint32_t(3)); }); });
} }
(void)({ const Value t157040 = c2_68243; invoke(t157040, NM(61), SITE(103747), nullptr, uint32_t(0)); });
return undefined;
}
// FAKE 86063
Value w11221(const Call& c) { (void)c;     Value c2_68368 = c[0]; Value w_68369 = c[1]; Value t157378 = c[2]; if (t157378.undef()) t157378 = Value(3.0); Value time_68370 = t157378; Value t157379 = c[3]; if (t157379.undef()) t157379 = Value(20.0); Value S37_68371 = t157379; Value t157380 = c[4]; if (t157380.undef()) t157380 = Value(0.0); Value X_68372 = t157380; Value t157381 = c[5]; if (t157381.undef()) t157381 = Value(1.0); Value z_68373 = t157381; 
return made(SHAPE(1729), {c2_68368, Value((num(S37_68371) * num(z_68373))), Value(0.0), Value(0.0), time_68370, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w11222, "PX", 1, {X_68372, S37_68371}, 2)), Value(function(w11223, "PY", 1, {S37_68371}, 2)), made(SHAPE(70), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w11224, "F", 1, {}, 2)), Value(function(w11225, "css", 1, {}, 2)), Value(function(w11226, "mixc", 3, {}, 2)), ({ const Value t157382 = w_68369; truthy(t157382) ? t157382 : made(SHAPE(1723), {Value(function(w11227, "height", 0, {}, 2))}); }), made(SHAPE(1724), {Value(function(w11228, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// sacks 86903
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68816 = c[0]; Value P14_68817 = c[1]; Value line8_68818 = c[2]; Value h4_68819 = c[3]; Value sd_68820 = c[4]; 
Value p_68821 = line8_68818; Value up6_68822 = ({ const Value t158763 = p_68821; ({ const Value t158764[] = {Value(function(w11294, "", 2, {h4_68819, p_68821}, 2))}; invoke(t158763, NM(41), SITE(104688), t158764, uint32_t(1)); }); });
(void)({ const Value t158765 = B8_68816; ({ const Value t158766[] = {({ Arr* t158767 = array(2); spread(t158767, p_68821); spread(t158767, ({ const Value t158769 = ({ const Value t158768 = up6_68822; invoke(t158768, NM(187), SITE(104689), nullptr, uint32_t(0)); }); invoke(t158769, NM(177), SITE(104690), nullptr, uint32_t(0)); })); Value{t158767}; }), ({ const Value t158770[] = {G.GREY3_2553}; call(P14_68817, undefined, t158770, uint32_t(1)); })}; invoke(t158765, NM(242), SITE(104691), t158766, uint32_t(2)); }); });
Value l_68823 = Value(array());
for (Walk t158771(listed({Value(0.36), Value(0.68)})); t158771.next();) { Value u_68827 = t158771.now();
(void)({ const Value t158772 = l_68823; ({ const Value t158773[] = {({ const Value t158774 = p_68821; ({ const Value t158775[] = {Value(function(w11295, "", 2, {up6_68822, u_68827}, 2))}; invoke(t158774, NM(41), SITE(104692), t158775, uint32_t(1)); }); })}; invoke(t158772, NM(5), SITE(104693), t158773, uint32_t(1)); }); });
}
{ double i_68831 = 1.0;
for (; ({ double t158777 = i_68831; (t158777 < (num(lengthOf(p_68821, SITE(104694))) - 1.0)); }); (i_68831 = (i_68831 + 1.0))) {
{ double r_68832 = 0.0;
for (; (r_68832 < 3.0); (r_68832 = (r_68832 + 1.0))) {
{
double v_68833 = ({ double t158781 = ({ double t158780 = ({ double t158779 = i_68831; (t158779 + (double(i32(r_68832) & i32(1.0)) * 0.5)); }); (t158780 / (num(lengthOf(p_68821, SITE(104695))) - 1.0)); }); (t158781 * (num(lengthOf(p_68821, SITE(104696))) - 1.0)); }); double a2_68834 = Jmin((num(lengthOf(p_68821, SITE(104697))) - 2.0), std::floor(v_68833)); double f3_68835 = (v_68833 - a2_68834); Value x_68836 = ({ Value t158783 = element(element(p_68821, a2_68834), 0.0); add(t158783, Value((({ Value t158782 = element(element(p_68821, (a2_68834 + 1.0)), 0.0); (num(t158782) - num(element(element(p_68821, a2_68834), 0.0))); }) * f3_68835))); }); Value y_68837 = ({ Value t158785 = element(element(p_68821, a2_68834), 1.0); add(t158785, Value((({ Value t158784 = element(element(p_68821, (a2_68834 + 1.0)), 1.0); (num(t158784) - num(element(element(p_68821, a2_68834), 1.0))); }) * f3_68835))); }); double H5_68838 = ({ Value t158786 = element(element(up6_68822, a2_68834), 1.0); (num(t158786) - num(element(element(p_68821, a2_68834), 1.0))); });
(void)({ const Value t158787 = l_68823; ({ const Value t158788[] = {listed({listed({x_68836, add(y_68837, Value((H5_68838 * num(({ Value t158789 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t158789, r_68832); })))))}), listed({add(x_68836, Value((0.02 * (num(({ const Value t158790[] = {sd_68820, Value(i_68831)}; call(G.hash_29, undefined, t158790, uint32_t(2)); })) - 0.5)))), add(y_68837, Value((H5_68838 * num(({ Value t158791 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t158791, r_68832); })))))})})}; invoke(t158787, NM(5), SITE(104698), t158788, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t158792 = B8_68816; ({ const Value t158793[] = {l_68823, Value(0.7), Value(0.42)}; invoke(t158792, NM(205), SITE(104699), t158793, uint32_t(3)); }); });
return undefined;
}
// either2 87086
Value w11304(const Call& c) { (void)c;     Value K_68863 = c[0]; Value k_68864 = c[1]; 
return ({ const Value t158834 = element(({ Value t158832 = get(K_68863, NM(344), SITE(104747)); element(t158832, get(K_68863, NM(345), SITE(104748))); }), k_68864); truthy(t158834) ? t158834 : element(({ Value t158833 = get(K_68863, NM(344), SITE(104749)); element(t158833, get(K_68863, NM(347), SITE(104750))); }), k_68864); });
}
// laid 88071
Value w11382(const Call& c) { (void)c;     Value f3_69315 = c[0]; 
return Value(function(w11383, "", 6, {f3_69315}, 2));
}
// function 88288
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value o_69329 = c[0]; Value w_69330 = c[1]; Value s2_69331 = c[2]; 
for (Walk t159978(G.NONE_2617); t159978.next();) { Value k_69332 = t159978.now();
if (equal(Value(kindOf(element(o_69329, k_69332))), TX(1581))) {
(void)({ const double t159979 = 0.0; put(o_69329, k_69332, Value(t159979)); t159979; });
}
}
(void)({ const bool t159980 = false; set(o_69329, NM(201), Value(t159980), SITE(105429)); t159980; });
(void)({ const double t159981 = 4000000.0; set(o_69329, NM(157), Value(t159981), SITE(105430)); t159981; });
(void)({ const Value t159983 = ({ const Value t159982[] = {w_69330, s2_69331}; call(G.roofOver_2342, undefined, t159982, uint32_t(2)); }); set(o_69329, NM(209), t159983, SITE(105431)); t159983; });
(void)({ const bool t159984 = !!truthy(get(o_69329, NM(209), SITE(105432))); set(o_69329, NM(465), Value(t159984), SITE(105433)); t159984; });
return undefined;
}
// turnOf 89156
Value w11478(const Call& c) { Globals& G = *now_; (void)c;     Value l_69800 = c[0]; Value s2_69801 = c[1]; 
return element(l_69800, ({ const Value t160811[] = {Value((std::floor(num(s2_69801)) + std::floor((num(s2_69801) / 4.0)))), lengthOf(l_69800, SITE(105802))}; call(G.mod2_2693, undefined, t160811, uint32_t(2)); }));
}
// band2 92360
Value w11642(const Call& c) { (void)c;     Value K_70906 = c[0]; Value a2_70907 = c[1]; Value b_70908 = c[2]; Value z_70909 = c[3]; Value h0_70910 = c[4]; Value h1_70911 = c[5]; Value col_70912 = c[6]; 
const Value t163515 = K_70906; needObject(t163515); Value c2_70913 = get(t163515, NM(99), SITE(107200)); Value PX_70914 = get(t163515, NM(260), SITE(107201)); Value PY_70915 = get(t163515, NM(261), SITE(107202)); Value world_70916 = get(t163515, NM(90), SITE(107203));
(void)({ const Value t163516 = c2_70913; invoke(t163516, NM(132), SITE(107204), nullptr, uint32_t(0)); });
{ Value X_70917 = a2_70907;
for (; less(X_70917, b_70908, 2); (void)(X_70917 = add(X_70917, Value(10.0)))) {
(void)({ const Value t163518 = c2_70913; ({ const Value t163519[] = {({ const Value t163520[] = {X_70917, z_70909}; call(PX_70914, undefined, t163520, uint32_t(2)); }), ({ const Value t163521[] = {add(({ const Value t163522 = world_70916; ({ const Value t163523[] = {X_70917}; invoke(t163522, NM(338), SITE(107205), t163523, uint32_t(1)); }); }), h1_70911), z_70909}; call(PY_70915, undefined, t163521, uint32_t(2)); })}; invoke(t163518, NM(138), SITE(107206), t163519, uint32_t(2)); }); });
} }
(void)({ const Value t163524 = c2_70913; ({ const Value t163525[] = {({ const Value t163526[] = {b_70908, z_70909}; call(PX_70914, undefined, t163526, uint32_t(2)); }), ({ const Value t163527[] = {add(({ const Value t163528 = world_70916; ({ const Value t163529[] = {b_70908}; invoke(t163528, NM(338), SITE(107207), t163529, uint32_t(1)); }); }), h1_70911), z_70909}; call(PY_70915, undefined, t163527, uint32_t(2)); })}; invoke(t163524, NM(138), SITE(107208), t163525, uint32_t(2)); }); });
{ Value X_70918 = b_70908;
for (; less(X_70918, a2_70907, 3); (void)(X_70918 = Value((num(X_70918) - 10.0)))) {
(void)({ const Value t163531 = c2_70913; ({ const Value t163532[] = {({ const Value t163533[] = {X_70918, z_70909}; call(PX_70914, undefined, t163533, uint32_t(2)); }), ({ const Value t163534[] = {add(({ const Value t163535 = world_70916; ({ const Value t163536[] = {X_70918}; invoke(t163535, NM(338), SITE(107209), t163536, uint32_t(1)); }); }), h0_70910), z_70909}; call(PY_70915, undefined, t163534, uint32_t(2)); })}; invoke(t163531, NM(138), SITE(107210), t163532, uint32_t(2)); }); });
} }
(void)({ const Value t163537 = c2_70913; ({ const Value t163538[] = {({ const Value t163539[] = {a2_70907, z_70909}; call(PX_70914, undefined, t163539, uint32_t(2)); }), ({ const Value t163540[] = {add(({ const Value t163541 = world_70916; ({ const Value t163542[] = {a2_70907}; invoke(t163541, NM(338), SITE(107211), t163542, uint32_t(1)); }); }), h0_70910), z_70909}; call(PY_70915, undefined, t163540, uint32_t(2)); })}; invoke(t163537, NM(138), SITE(107212), t163538, uint32_t(2)); }); });
(void)({ const Value t163543 = c2_70913; invoke(t163543, NM(137), SITE(107213), nullptr, uint32_t(0)); });
(void)({ const Value t163544 = col_70912; set(c2_70913, NM(49), t163544, SITE(107214)); t163544; });
(void)({ const Value t163545 = c2_70913; invoke(t163545, NM(134), SITE(107215), nullptr, uint32_t(0)); });
return undefined;
}
// function 92514
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value v_70955 = c[0]; 
return ({ const Value t163604 = ({ const Value t163602 = Value(Jround(num(({ const Value t163601[] = {v_70955, Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t163601, uint32_t(3)); })))); ({ const Value t163603[] = {Value(16.0)}; invoke(t163602, NM(954), SITE(107261), t163603, uint32_t(1)); }); }); ({ const Value t163605[] = {Value(2.0), TX(33)}; invoke(t163604, NM(955), SITE(107262), t163605, uint32_t(2)); }); });
}
// mat5 93740
Value f11787(Value q2_71810, Value K_71798, Value T4_71801) { 
return ({ const Value t166116 = K_71798; ({ const Value t166117[] = {({ const Value t166118 = T4_71801; ({ const Value t166119[] = {q2_71810}; invoke(t166118, NM(601), SITE(108675), t166119, uint32_t(1)); }); })}; invoke(t166116, NM(188), SITE(108676), t166117, uint32_t(1)); }); });
}
// during 93981
Value w11806(const Call& c) { (void)c;     Value a2_71855 = c[0]; Value b_71856 = c[1]; Value t166158 = c[2]; if (t166158.undef()) t166158 = Value(function(w11807, "f3", 0, {}, 2)); Value f3_71857 = t166158; 
return Value(function(w11808, "", 1, {a2_71855, b_71856, f3_71857}, 2));
}
// r 96028
Value w11960(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72564 = c.fn->held_()[0]; const Value v_72571 = c.fn->held_()[1];  Value n4_72575 = c[0]; 
return ({ const Value t167266[] = {get(w_72564, NM(72), SITE(109490)), add(Value(964.0), n4_72575), get(v_72571, NM(78), SITE(109491))}; call(G.hash_29, undefined, t167266, uint32_t(3)); });
}
// plain 96623
Value w12028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_72879 = c[0]; 
if (truthy(get(t_72879, NM(1348), SITE(109886)))) {
return t_72879;
}
Value q2_72880 = ({ const Value t167780 = ({ const Value t167779 = self; Value t167778 = get(t167779, NM(112), SITE(109887)); if (!truthy(t167778)) { t167778 = construct(global(NM(2901), SITE(109889)), nullptr, uint32_t(0)); set(t167779, NM(112), t167778, SITE(109888)); } t167778; }); ({ const Value t167781[] = {t_72879}; invoke(t167780, NM(147), SITE(109890), t167781, uint32_t(1)); }); });
if (!truthy(q2_72880)) {
(void)({ const Value t167782 = get(self, NM(112), SITE(109891)); ({ const Value t167783[] = {t_72879, (q2_72880 = ({ const Value t167784 = global(NM(2), SITE(109892)); ({ const Value t167785[] = {({ const Value t167786 = global(NM(2), SITE(109893)); ({ const Value t167787[] = {t_72879}; invoke(t167786, NM(1454), SITE(109894), t167787, uint32_t(1)); }); }), made(SHAPE(1801), {Value(array()), Value(Jmod(Jround(num(get(t_72879, NM(81), SITE(109895)))), 3.0))})}; invoke(t167784, NM(400), SITE(109896), t167785, uint32_t(2)); }); }))}; invoke(t167782, NM(150), SITE(109897), t167783, uint32_t(2)); }); });
}
return q2_72880;
}
// field 96750
Value w12053(const Call& c) { (void)c; Value self = c.self;    Value f3_73019 = c[0]; 
return Value(function(w12054, "MOUTH", 1, {}, 2));
}
// function 96805
Value w12088(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_73085 = c.fn->held_()[0]; const Value F6_73090 = c.fn->held_()[1]; const Value s2_73114 = c.fn->held_()[2]; const Value side7_73111 = c.fn->held_()[3];  Value v_73115 = c[0]; 
return ({ const Value t168298 = self; ({ const Value t168299[] = {h4_73085, ({ const Value t168300[] = {s2_73114}; call(F6_73090, undefined, t168300, uint32_t(1)); }), Value((num(side7_73111) * num(({ const Value t168301 = v_73115; truthy(t168301) ? t168301 : Value(0.01); }))))}; invoke(t168298, NM(209), SITE(110171), t168299, uint32_t(3)); }); });
}
// r0 96894
Value f12104(Value f3_73261) { 
return add(get(f3_73261, NM(1630), SITE(110224)), Value(1.2));
}
Value w12104(const Call& c) { (void)c;  return Value(f12104(c[0])); }
// off3 97067
Value f12149(Value q2_73505, Value side7_73493, Value stopNear_73488) { 
return Value(function(w12150, "", 2, {side7_73493, stopNear_73488, q2_73505}, 2));
}
// function 97638
Value w12273(const Call& c) { (void)c;   const Value D9_74066 = c.fn->held_()[0];  Value __74086 = c[0]; Value i_74087 = c[1]; 
return ({ Value t169516 = add(TX(7985), i_74087); f12269(t169516, 1.5, 0.0, 0.52, 50.0, f12271(1.5, 0.52, add(TX(7986), add(i_74087, Value(1.0))), undefined), undefined, D9_74066); });
}
// inside6 97714
Value w12290(const Call& c) { (void)c;     Value p_74188 = c[0]; Value x_74189 = c[1]; Value y_74190 = c[2]; 
bool q2_74191 = false;
{ double i_74192 = 0.0; double j_74193 = (num(lengthOf(p_74188, SITE(111189))) - 1.0);
for (; ({ double t169612 = i_74192; less(Value(t169612), lengthOf(p_74188, SITE(111190)), 0); }); (void)(j_74193 = ({ const double t169610 = i_74192; i_74192 = (t169610 + 1.0); t169610; }))) {
if ((({ bool t169613 = less(element(element(p_74188, i_74192), 1.0), y_74190, 1); !(t169613 == less(element(element(p_74188, j_74193), 1.0), y_74190, 1)); }) && less(x_74189, ({ double t169618 = ({ double t169617 = ({ double t169615 = ({ Value t169614 = element(element(p_74188, j_74193), 0.0); (num(t169614) - num(element(element(p_74188, i_74192), 0.0))); }); (t169615 * (num(y_74190) - num(element(element(p_74188, i_74192), 1.0)))); }); (t169617 / ({ Value t169616 = element(element(p_74188, j_74193), 1.0); (num(t169616) - num(element(element(p_74188, i_74192), 1.0))); })); }); add(Value(t169618), element(element(p_74188, i_74192), 0.0)); }), 0))) {
(void)(q2_74191 = !q2_74191);
}
} }
return Value(q2_74191);
}
// cross2 97723
Value w12295(const Call& c) { (void)c;     Value a0_74199 = c[0]; Value a1_74200 = c[1]; Value b0_74201 = c[2]; Value b1_74202 = c[3]; 
return Value((Jmin(num(a1_74200), num(b1_74202)) - Jmax(num(a0_74199), num(b0_74201))));
}
// function 100250
Value w12419(const Call& c) { (void)c;     Value i_74698 = c[0]; 
return Value(equal(get(i_74698, NM(9), SITE(112119)), TX(42)));
}
// function 100260
Value w12431(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_74716 = c[0]; 
return ({ const Value t170911 = get(self, NM(2884), SITE(112140)); ({ const Value t170912[] = {i_74716, Value(4.6)}; invoke(t170911, NM(1459), SITE(112141), t170912, uint32_t(2)); }); });
}
// S37 100614
Value f12496(double h0_75030, double h1_75031, Value col_75032, double off3_75033, double off1_75034, Value L2_74990, Value A3_75027, Value B8_75028, Value C3_74999, Value g_75012, Value at11_74991, Value o_75015, Value side7_75011) { if (missing(off3_75033)) off3_75033 = 0.0; if (missing(off1_75034)) off1_75034 = off3_75033; 
return ({ const Value t171504 = L2_74990; ({ const Value t171505[] = {f12495(A3_75027, off3_75033, h0_75030, C3_74999, g_75012, at11_74991, o_75015, side7_75011), f12495(B8_75028, off3_75033, h0_75030, C3_74999, g_75012, at11_74991, o_75015, side7_75011), f12495(B8_75028, off1_75034, h1_75031, C3_74999, g_75012, at11_74991, o_75015, side7_75011), f12495(A3_75027, off1_75034, h1_75031, C3_74999, g_75012, at11_74991, o_75015, side7_75011), col_75032, Value(3.0)}; invoke(t171504, NM(1588), SITE(112642), t171505, uint32_t(6)); }); });
}
// paint 101264
Value w12597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75699 = c[0]; 
Value m3_75700 = ({ const Value t172750 = self; ({ const Value t172751[] = {q2_75699}; invoke(t172750, NM(2965), SITE(114013), t172751, uint32_t(1)); }); });
Value r_75701 = undefined;
do {
(void)(r_75701 = ({ const Value t172752 = m3_75700; invoke(t172752, NM(469), SITE(114014), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_75701, NM(825), SITE(114015))));
return get(r_75701, NM(470), SITE(114016));
}
// css 101642
Value w12628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75864 = c[0]; Value t173272 = c[1]; if (t173272.undef()) t173272 = Value(1.0); Value a2_75865 = t173272; 
Value v_75866 = (equal(Value(kindOf(q2_75864)), TX(86)) ? element(get(self, NM(107), SITE(114593)), q2_75864) : q2_75864);
if (!truthy(v_75866)) {
throw Thrown{({ const Value t173273[] = {add(TX(8009), q2_75864)}; call(global(NM(1457), SITE(114594)), undefined, t173273, uint32_t(1)); })};
}
return glue({TX(73), ({ const Value t173274 = v_75866; ({ const Value t173275[] = {Value(function(w12629, "", 1, {}, 2))}; invoke(t173274, NM(41), SITE(114595), t173275, uint32_t(1)); }); }), TX(25), a2_75865, TX(74)});
}
// I 102720
Value w12667(const Call& c) { (void)c;     Value a2_76012 = c[0]; Value b_76013 = c[1]; Value t_76014 = c[2]; 
return add(a2_76012, Value(((num(b_76013) - num(a2_76012)) * num(t_76014))));
}
// beam 103280
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76164 = c[0]; Value x_76165 = c[1]; Value y02_76166 = c[2]; Value y12_76167 = c[3]; Value l_76168 = c[4]; Value t173948 = c[5]; if (t173948.undef()) t173948 = l_76168; Value r_76169 = t173948; 
(void)({ const Value t173949 = P14_76164; ({ const Value t173950[] = {({ const Value t173951[] = {Value((-num(x_76165))), Value((num(y02_76166) - 3.0)), x_76165, add(y02_76166, Value(1.0)), Value(1.0)}; call(G.bx_3162, undefined, t173951, uint32_t(5)); }), TX(2304)}; invoke(t173949, NM(154), SITE(114836), t173950, uint32_t(2)); }); });
for (Walk t173952(listed({listed({Value((-1.0)), l_76168}), listed({Value(1.0), r_76169})})); t173952.next();) { const Value t173953 = listOf(t173952.now()); Value k_76170 = element(t173953, 0.0); Value col_76171 = element(t173953, 1.0);
{
Value d_76172 = (less(k_76170, Value(0.0), 0) ? ({ const Value t173954[] = {Value((-num(x_76165))), y02_76166, Value((-6.0)), y12_76167, Value(3.0)}; call(G.bx_3162, undefined, t173954, uint32_t(5)); }) : ({ const Value t173955[] = {Value(6.0), y02_76166, x_76165, y12_76167, Value(3.0)}; call(G.bx_3162, undefined, t173955, uint32_t(5)); }));
(void)({ const Value t173956 = P14_76164; ({ const Value t173957[] = {d_76172, col_76171}; invoke(t173956, NM(154), SITE(114837), t173957, uint32_t(2)); }); });
(void)({ const Value t173958 = P14_76164; ({ const Value t173959[] = {d_76172, y02_76166, y12_76167, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t173958, NM(192), SITE(114838), t173959, uint32_t(4)); }); });
(void)({ const Value t173960 = P14_76164; ({ const Value t173961[] = {d_76172, Value(0.4), TX(1408), Value(0.7)}; invoke(t173960, NM(156), SITE(114839), t173961, uint32_t(4)); }); });
}
}
(void)({ const Value t173962 = P14_76164; ({ const Value t173963[] = {({ const Value t173964[] = {Value((-6.0)), y02_76166, Value(6.0), Value((num(y12_76167) - 1.0)), Value(1.0)}; call(G.bx_3162, undefined, t173964, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t173962, NM(154), SITE(114840), t173963, uint32_t(3)); }); });
return undefined;
}
// nose 104376
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76366 = c[0]; 
Value s2_76367 = ({ const Value t175158[] = {P14_76366, made(SHAPE(594), {TX(32)})}; call(G.drv_3174, undefined, t175158, uint32_t(2)); });
(void)({ const Value t175159 = P14_76366; ({ const Value t175160[] = {({ const Value t175161[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3164, undefined, t175161, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t175159, NM(192), SITE(115175), t175160, uint32_t(4)); }); });
(void)({ const Value t175162 = P14_76366; ({ const Value t175163[] = {({ const Value t175164[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3164, undefined, t175164, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t175162, NM(156), SITE(115176), t175163, uint32_t(4)); }); });
(void)({ const Value t175165[] = {P14_76366, ({ const Value t175166[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3162, undefined, t175166, uint32_t(4)); }), Value(function(w12796, "", 0, {P14_76366, s2_76367}, 2))}; call(G.inside7_3169, undefined, t175165, uint32_t(3)); });
(void)({ const Value t175167 = P14_76366; ({ const Value t175168[] = {({ const Value t175169[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3164, undefined, t175169, uint32_t(5)); }), Value(2.4), TX(2304), Value(1.0)}; invoke(t175167, NM(156), SITE(115177), t175168, uint32_t(4)); }); });
(void)({ const Value t175170 = P14_76366; ({ const Value t175171[] = {({ const Value t175172[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3164, undefined, t175172, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t175170, NM(154), SITE(115178), t175171, uint32_t(3)); }); });
Value g_76368 = ({ const Value t175173[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3162, undefined, t175173, uint32_t(5)); });
(void)({ const Value t175174[] = {P14_76366, g_76368, Value(78.0), Value(112.0)}; call(G.hole2_3187, undefined, t175174, uint32_t(4)); });
(void)({ const Value t175175[] = {P14_76366, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t175175, uint32_t(9)); });
(void)f4035(P14_76366, TX(166), Value(54.0), 96.0, 9.4, TX(2304), undefined);
(void)({ const Value t175176[] = {P14_76366, Value(77.0), Value(4.0), listed({listed({TX(1711), Value(102.0)})})}; call(G.discs_3224, undefined, t175176, uint32_t(4)); });
(void)({ const Value t175177 = P14_76366; ({ const Value t175178[] = {({ const Value t175179[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t175179, uint32_t(5)); }), TX(2304)}; invoke(t175177, NM(154), SITE(115179), t175178, uint32_t(2)); }); });
(void)({ const Value t175180 = P14_76366; ({ const Value t175181[] = {({ const Value t175182[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t175182, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t175180, NM(192), SITE(115180), t175181, uint32_t(4)); }); });
(void)({ const Value t175183 = P14_76366; ({ const Value t175184[] = {TX(8138), Value(3.4), TX(2304), Value(1.0)}; invoke(t175183, NM(156), SITE(115181), t175184, uint32_t(4)); }); });
(void)({ const Value t175185 = P14_76366; ({ const Value t175186[] = {({ const Value t175187[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3163, undefined, t175187, uint32_t(3)); }), TX(2304)}; invoke(t175185, NM(169), SITE(115182), t175186, uint32_t(2)); }); });
(void)({ const Value t175188 = P14_76366; ({ const Value t175189[] = {({ const Value t175190[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3163, undefined, t175190, uint32_t(3)); }), TX(1591), Value(0.8)}; invoke(t175188, NM(169), SITE(115183), t175189, uint32_t(3)); }); });
(void)({ const Value t175191[] = {P14_76366, Value(58.0), TX(1685)}; call(G.plate3_5904, undefined, t175191, uint32_t(3)); });
(void)({ const Value t175192[] = {P14_76366, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304)}; call(G.ears2_3178, undefined, t175192, uint32_t(6)); });
return undefined;
}
// lamps 105692
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76594 = c[0]; 
(void)({ const Value t176525 = P15_76594; ({ const Value t176526[] = {({ const Value t176527[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3162, undefined, t176527, uint32_t(5)); }), TX(2304)}; invoke(t176525, NM(169), SITE(115576), t176526, uint32_t(2)); }); });
for (Walk t176528(listed({Value(82.0), Value(103.0)})); t176528.next();) { Value x_76595 = t176528.now();
(void)f4035(P15_76594, TX(166), x_76595, 105.0, 8.6, TX(1407), undefined);
}
(void)({ const Value t176529 = P15_76594; ({ const Value t176530[] = {TX(1711), ({ const Value t176531[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3162, undefined, t176531, uint32_t(5)); })}; invoke(t176529, NM(217), SITE(115577), t176530, uint32_t(2)); }); });
return undefined;
}
// nose 106754
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76811 = c[0]; 
Value v_76812 = ({ const Value t177833[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan_3164, undefined, t177833, uint32_t(7)); });
(void)({ const Value t177834[] = {P14_76811, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3275, undefined, t177834, uint32_t(3)); });
if (!truthy(get(get(P14_76811, NM(80), SITE(116008)), NM(514), SITE(116009)))) {
{
(void)({ Value t177835 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t177836 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4049(P14_76811, Value(0.0), Value(152.0), 0.95, t177835, t177836, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t177837 = P14_76811; ({ const Value t177838[] = {v_76812, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3172, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t177837, NM(192), SITE(116010), t177838, uint32_t(4)); }); });
(void)({ const Value t177839 = P14_76811; ({ const Value t177840[] = {v_76812, Value(2.6), TX(2304), Value(1.0)}; invoke(t177839, NM(156), SITE(116011), t177840, uint32_t(4)); }); });
(void)({ const Value t177841 = P14_76811; ({ const Value t177842[] = {v_76812, Value(0.8), TX(1407), Value(0.8)}; invoke(t177841, NM(156), SITE(116012), t177842, uint32_t(4)); }); });
(void)({ const Value t177843 = P14_76811; ({ const Value t177844[] = {TX(8298), Value(1.1), TX(1408), Value(0.95)}; invoke(t177843, NM(156), SITE(116013), t177844, uint32_t(4)); }); });
Value f3_76813 = ({ const Value t177845[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3161, undefined, t177845, uint32_t(6)); });
(void)({ const Value t177846 = P14_76811; ({ const Value t177847[] = {({ const Value t177848[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3161, undefined, t177848, uint32_t(4)); }), TX(1408), Value(0.34)}; invoke(t177846, NM(154), SITE(116014), t177847, uint32_t(3)); }); });
(void)({ const Value t177849 = P14_76811; ({ const Value t177850[] = {f3_76813, TX(1430)}; invoke(t177849, NM(154), SITE(116015), t177850, uint32_t(2)); }); });
(void)({ const Value t177851 = P14_76811; ({ const Value t177852[] = {f3_76813, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177851, NM(192), SITE(116016), t177852, uint32_t(4)); }); });
(void)({ const Value t177853 = P14_76811; ({ const Value t177854[] = {f3_76813, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.25), G.SH_3170, Value(0.0)}), listed({Value(0.75), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.3)})})}; invoke(t177853, NM(1708), SITE(116017), t177854, uint32_t(4)); }); });
(void)({ const Value t177855 = P14_76811; ({ const Value t177856[] = {f3_76813, Value(0.6), TX(2299), Value(0.7)}; invoke(t177855, NM(156), SITE(116018), t177856, uint32_t(4)); }); });
(void)({ const Value t177857 = P14_76811; ({ const Value t177858[] = {({ const Value t177859[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan_3164, undefined, t177859, uint32_t(5)); }), TX(2349)}; invoke(t177857, NM(154), SITE(116019), t177858, uint32_t(2)); }); });
(void)({ const Value t177860 = P14_76811; ({ const Value t177861[] = {TX(8299), Value(3.0), TX(2317), Value(1.0)}; invoke(t177860, NM(156), SITE(116020), t177861, uint32_t(4)); }); });
Value m3_76814 = TX(8300);
(void)({ const Value t177862 = P14_76811; ({ const Value t177863[] = {m3_76814, TX(1430)}; invoke(t177862, NM(154), SITE(116021), t177863, uint32_t(2)); }); });
(void)({ const Value t177864 = P14_76811; ({ const Value t177865[] = {m3_76814, Value(0.5), TX(2299), Value(0.7)}; invoke(t177864, NM(156), SITE(116022), t177865, uint32_t(4)); }); });
(void)({ const Value t177866 = P14_76811; ({ const Value t177867[] = {({ const Value t177868[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3163, undefined, t177868, uint32_t(3)); }), TX(1407)}; invoke(t177866, NM(154), SITE(116023), t177867, uint32_t(2)); }); });
(void)({ const Value t177869 = P14_76811; ({ const Value t177870[] = {TX(166), glue({TX(8301)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t177869, NM(217), SITE(116024), t177870, uint32_t(3)); }); });
(void)({ const Value t177871 = P14_76811; ({ const Value t177872[] = {({ const Value t177873[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3163, undefined, t177873, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t177871, NM(156), SITE(116025), t177872, uint32_t(4)); }); });
(void)({ const Value t177874 = P14_76811; ({ const Value t177875[] = {TX(1711), ({ const Value t177876[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3163, undefined, t177876, uint32_t(3)); })}; invoke(t177874, NM(217), SITE(116026), t177875, uint32_t(2)); }); });
(void)({ const Value t177877 = P14_76811; ({ const Value t177878[] = {({ const Value t177879[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3163, undefined, t177879, uint32_t(3)); }), Value(1.0), TX(1407), Value(0.9)}; invoke(t177877, NM(1709), SITE(116027), t177878, uint32_t(4)); }); });
(void)({ const Value t177880 = P14_76811; ({ const Value t177881[] = {TX(8302), Value(1.8), TX(1407), Value(1.0)}; invoke(t177880, NM(1709), SITE(116028), t177881, uint32_t(4)); }); });
(void)({ const Value t177882 = P14_76811; ({ const Value t177883[] = {({ const Value t177884[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t177884, uint32_t(5)); }), TX(2304)}; invoke(t177882, NM(169), SITE(116029), t177883, uint32_t(2)); }); });
return undefined;
}
// rear 107957
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77058 = c[0]; 
Value B8_77059 = ({ const Value t179279[] = {G.S22_3299, TX(8450)}; call(G.hull4_3293, undefined, t179279, uint32_t(2)); });
(void)({ const Value t179280 = P14_77058; ({ const Value t179281[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t179280, NM(513), SITE(116468), t179281, uint32_t(3)); }); });
(void)({ const Value t179282 = P14_77058; ({ const Value t179283[] = {({ const Value t179284[] = {TX(8451)}; call(G.m_3292, undefined, t179284, uint32_t(1)); }), TX(1408)}; invoke(t179282, NM(154), SITE(116469), t179283, uint32_t(2)); }); });
(void)({ const Value t179285 = P14_77058; ({ const Value t179286[] = {B8_77059}; invoke(t179285, NM(154), SITE(116470), t179286, uint32_t(1)); }); });
(void)({ const Value t179287[] = {P14_77058, B8_77059, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3296, undefined, t179287, uint32_t(6)); });
(void)({ const Value t179288 = P14_77058; ({ const Value t179289[] = {({ const Value t179290[] = {TX(8452)}; call(G.m_3292, undefined, t179290, uint32_t(1)); }), TX(1408)}; invoke(t179288, NM(154), SITE(116471), t179289, uint32_t(2)); }); });
(void)({ const Value t179291 = P14_77058; ({ const Value t179292[] = {({ const Value t179293[] = {TX(8453)}; call(G.m_3292, undefined, t179293, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t179291, NM(192), SITE(116472), t179292, uint32_t(4)); }); });
(void)({ const Value t179294 = P14_77058; ({ const Value t179295[] = {({ const Value t179296[] = {TX(8454)}; call(G.s_3291, undefined, t179296, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t179294, NM(1710), SITE(116473), t179295, uint32_t(4)); }); });
(void)({ const Value t179297 = P14_77058; ({ const Value t179298[] = {TX(8455), Value(0.5), TX(1408), Value(0.9)}; invoke(t179297, NM(1709), SITE(116474), t179298, uint32_t(4)); }); });
(void)({ const Value t179299 = P14_77058; ({ const Value t179300[] = {({ const Value t179301[] = {TX(8456)}; call(G.s_3291, undefined, t179301, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.45), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179299, NM(1710), SITE(116475), t179300, uint32_t(4)); }); });
(void)({ const Value t179302 = P14_77058; ({ const Value t179303[] = {({ const Value t179304[] = {TX(8457)}; call(G.s_3291, undefined, t179304, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179302, NM(1709), SITE(116476), t179303, uint32_t(4)); }); });
(void)({ const Value t179305 = P14_77058; ({ const Value t179306[] = {TX(8458), Value(0.3), TX(2299), Value(0.4)}; invoke(t179305, NM(1709), SITE(116477), t179306, uint32_t(4)); }); });
(void)({ const Value t179307 = P14_77058; ({ const Value t179308[] = {({ const Value t179309[] = {TX(8459)}; call(G.s_3291, undefined, t179309, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179307, NM(1710), SITE(116478), t179308, uint32_t(4)); }); });
Value K_77060 = ({ const Value t179310[] = {TX(8460)}; call(G.m_3292, undefined, t179310, uint32_t(1)); });
(void)({ const Value t179311 = P14_77058; ({ const Value t179312[] = {K_77060, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.7), TX(1339), Value(0.32)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179311, NM(192), SITE(116479), t179312, uint32_t(4)); }); });
(void)({ const Value t179313 = P14_77058; ({ const Value t179314[] = {({ const Value t179315[] = {TX(8461)}; call(G.s_3291, undefined, t179315, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179313, NM(156), SITE(116480), t179314, uint32_t(4)); }); });
(void)({ const Value t179316 = P14_77058; ({ const Value t179317[] = {({ const Value t179318[] = {TX(8462)}; call(G.s_3291, undefined, t179318, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t179316, NM(156), SITE(116481), t179317, uint32_t(4)); }); });
(void)({ const Value t179319 = P14_77058; ({ const Value t179320[] = {TX(1405), ({ const Value t179321[] = {TX(8463)}; call(G.m_3292, undefined, t179321, uint32_t(1)); }), TX(8035)}; invoke(t179319, NM(217), SITE(116482), t179320, uint32_t(3)); }); });
Value G14_77061 = ({ const Value t179322[] = {TX(8464)}; call(G.s_3291, undefined, t179322, uint32_t(1)); });
(void)({ const Value t179323 = P14_77058; ({ const Value t179324[] = {G14_77061, TX(1408)}; invoke(t179323, NM(169), SITE(116483), t179324, uint32_t(2)); }); });
{ double q2_77064 = 0.0;
for (; (q2_77064 < 15.0); (q2_77064 = (q2_77064 + 1.0))) {
for (Walk t179326(listed({Value(1.0), Value((-1.0))})); t179326.next();) { Value e_77065 = t179326.now();
{
double x_77066 = (34.0 + (q2_77064 * 2.1)); double y02_77067 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_77066 - 31.0)) * 0.88))); double y12_77068 = 81.6;
if (((y12_77068 - y02_77067) > 1.0)) {
(void)({ const Value t179327 = P14_77058; ({ const Value t179328[] = {glue({TX(2295), Value(x_77066), TX(25), Value((less(e_77065, Value(0.0), 1) ? y02_77067 : y12_77068)), TX(2296), Value(Jmin(66.0, (x_77066 + ((y12_77068 - y02_77067) * 0.7)))), TX(25), Value((less(e_77065, Value(0.0), 1) ? y12_77068 : y02_77067))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t179327, NM(1709), SITE(116484), t179328, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t179329 = P14_77058; ({ const Value t179330[] = {G14_77061, Value(0.35), TX(2299), Value(0.8)}; invoke(t179329, NM(1709), SITE(116485), t179330, uint32_t(4)); }); });
(void)({ const Value t179331 = P14_77058; ({ const Value t179332[] = {({ const Value t179333[] = {Value(72.4), Value(81.0), Value(7.9)}; call(G.ring3_3294, undefined, t179333, uint32_t(3)); }), TX(1408)}; invoke(t179331, NM(169), SITE(116486), t179332, uint32_t(2)); }); });
(void)({ const Value t179334 = P14_77058; ({ const Value t179335[] = {TX(23), ({ const Value t179336[] = {Value(72.4), Value(81.0), Value(7.5)}; call(G.ring3_3294, undefined, t179336, uint32_t(3)); })}; invoke(t179334, NM(217), SITE(116487), t179335, uint32_t(2)); }); });
{ double q2_77069 = 0.0;
for (; (q2_77069 < 24.0); (q2_77069 = (q2_77069 + 1.0))) {
{
double a2_77070 = ((q2_77069 * M_PI) / 12.0); double c2_77071 = std::cos(a2_77070); double t_77072 = std::sin(a2_77070);
(void)({ const Value t179338 = P14_77058; ({ const Value t179339[] = {({ const Value t179340[] = {Value((72.4 + (c2_77071 * 6.0))), Value((81.0 + (t_77072 * 6.0))), Value(0.42)}; call(G.ring3_3294, undefined, t179340, uint32_t(3)); }), listed({Value(214.0), Value(74.0), Value(62.0)}), Value(0.75)}; invoke(t179338, NM(169), SITE(116488), t179339, uint32_t(3)); }); });
}
} }
(void)({ const Value t179341 = P14_77058; ({ const Value t179342[] = {TX(1711), ({ const Value t179343[] = {Value(72.4), Value(81.0), Value(4.4)}; call(G.ring3_3294, undefined, t179343, uint32_t(3)); }), listed({Value(140.0), Value(148.0), Value(153.0)})}; invoke(t179341, NM(217), SITE(116489), t179342, uint32_t(3)); }); });
(void)({ const Value t179344 = P14_77058; ({ const Value t179345[] = {TX(2329), ({ const Value t179346[] = {Value(72.4), Value(81.0), Value(2.5)}; call(G.ring3_3294, undefined, t179346, uint32_t(3)); }), listed({Value(172.0), Value(179.0), Value(184.0)})}; invoke(t179344, NM(217), SITE(116490), t179345, uint32_t(3)); }); });
(void)({ const Value t179347 = P14_77058; ({ const Value t179348[] = {({ const Value t179349[] = {Value(72.4), Value(81.0), Value(3.5)}; call(G.ring3_3294, undefined, t179349, uint32_t(3)); }), Value(0.3), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.8)}; invoke(t179347, NM(1709), SITE(116491), t179348, uint32_t(4)); }); });
(void)({ const Value t179350[] = {P14_77058, B8_77059, Value(65.0), Value(74.0), TX(1339), Value(0.34)}; call(G.band3_3297, undefined, t179350, uint32_t(6)); });
(void)({ const Value t179351 = P14_77058; ({ const Value t179352[] = {({ const Value t179353[] = {TX(8465)}; call(G.m_3292, undefined, t179353, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t179351, NM(192), SITE(116492), t179352, uint32_t(4)); }); });
(void)({ const Value t179354 = P14_77058; ({ const Value t179355[] = {({ const Value t179356[] = {TX(8466)}; call(G.s_3291, undefined, t179356, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t179354, NM(156), SITE(116493), t179355, uint32_t(4)); }); });
(void)({ const Value t179357 = P14_77058; ({ const Value t179358[] = {({ const Value t179359[] = {TX(8467)}; call(G.s_3291, undefined, t179359, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179357, NM(1709), SITE(116494), t179358, uint32_t(4)); }); });
(void)({ const Value t179360 = P14_77058; ({ const Value t179361[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t179360, NM(542), SITE(116495), t179361, uint32_t(4)); }); });
Value U2_77062 = ({ const Value t179362[] = {TX(8468)}; call(G.m_3292, undefined, t179362, uint32_t(1)); });
(void)({ const Value t179363 = P14_77058; ({ const Value t179364[] = {U2_77062, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.6), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t179363, NM(192), SITE(116496), t179364, uint32_t(4)); }); });
(void)({ const Value t179365 = P14_77058; ({ const Value t179366[] = {({ const Value t179367[] = {TX(8469)}; call(G.s_3291, undefined, t179367, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t179365, NM(1709), SITE(116497), t179366, uint32_t(4)); }); });
(void)({ const Value t179368 = P14_77058; ({ const Value t179369[] = {({ const Value t179370[] = {TX(8470)}; call(G.s_3291, undefined, t179370, uint32_t(1)); }), TX(1408)}; invoke(t179368, NM(169), SITE(116498), t179369, uint32_t(2)); }); });
(void)({ const Value t179371 = P14_77058; ({ const Value t179372[] = {({ const Value t179373[] = {TX(8471)}; call(G.s_3291, undefined, t179373, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t179371, NM(1710), SITE(116499), t179372, uint32_t(4)); }); });
{ double x_77073 = 27.0;
for (; (x_77073 < 60.0); (void)(x_77073 = (x_77073 + 2.2))) {
(void)({ const Value t179375 = P14_77058; ({ const Value t179376[] = {glue({TX(2295), Value(x_77073), TX(25), Value(((x_77073 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_77073 - 41.0) * 1.0))))), TX(2296), Value((x_77073 + 1.0)), TX(25), Value((39.0 + ((x_77073 - 27.0) * 0.16)))}), Value(0.25), TX(1408), Value(0.7)}; invoke(t179375, NM(1709), SITE(116500), t179376, uint32_t(4)); }); });
} }
(void)({ const Value t179377 = P14_77058; ({ const Value t179378[] = {({ const Value t179379[] = {TX(8472)}; call(G.s_3291, undefined, t179379, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t179377, NM(1709), SITE(116501), t179378, uint32_t(4)); }); });
for (Walk t179380(listed({Value(20.4), Value(32.6), Value(45.0)})); t179380.next();) { Value x_77074 = t179380.now();
(void)({ const Value t179381 = P14_77058; ({ const Value t179382[] = {glue({TX(2295), x_77074, TX(25), Value((less(x_77074, Value(40.0), 1) ? 30.0 : 35.0)), TX(2296), Value((num(x_77074) * 0.98)), TX(8473)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t179381, NM(1709), SITE(116502), t179382, uint32_t(4)); }); });
}
(void)({ const Value t179383 = P14_77058; ({ const Value t179384[] = {({ const Value t179385[] = {TX(8474)}; call(G.s_3291, undefined, t179385, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t179383, NM(169), SITE(116503), t179384, uint32_t(2)); }); });
(void)({ const Value t179386 = P14_77058; ({ const Value t179387[] = {({ const Value t179388[] = {TX(8475)}; call(G.s_3291, undefined, t179388, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t179386, NM(169), SITE(116504), t179387, uint32_t(2)); }); });
(void)({ const Value t179389 = P14_77058; ({ const Value t179390[] = {({ const Value t179391[] = {TX(8475)}; call(G.s_3291, undefined, t179391, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(22), Value(0.9)}), listed({Value(0.5), TX(22), Value(0.0)}), listed({Value(1.0), TX(22), Value(0.5)})})}; invoke(t179389, NM(1710), SITE(116505), t179390, uint32_t(4)); }); });
(void)({ const Value t179392 = P14_77058; ({ const Value t179393[] = {({ const Value t179394[] = {TX(8476)}; call(G.s_3291, undefined, t179394, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179392, NM(1709), SITE(116506), t179393, uint32_t(4)); }); });
Value O2_77063 = ({ const Value t179395[] = {TX(8477)}; call(G.m_3292, undefined, t179395, uint32_t(1)); });
(void)({ const Value t179396 = P14_77058; ({ const Value t179397[] = {({ const Value t179398[] = {TX(8478)}; call(G.m_3292, undefined, t179398, uint32_t(1)); })}; invoke(t179396, NM(154), SITE(116507), t179397, uint32_t(1)); }); });
(void)({ const Value t179399 = P14_77058; ({ const Value t179400[] = {({ const Value t179401[] = {TX(8478)}; call(G.m_3292, undefined, t179401, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.35), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t179399, NM(192), SITE(116508), t179400, uint32_t(4)); }); });
(void)({ const Value t179402 = P14_77058; ({ const Value t179403[] = {O2_77063, TX(1408)}; invoke(t179402, NM(154), SITE(116509), t179403, uint32_t(2)); }); });
(void)({ const Value t179404 = P14_77058; ({ const Value t179405[] = {O2_77063, Value(0.35), TX(2299), Value(0.8)}; invoke(t179404, NM(156), SITE(116510), t179405, uint32_t(4)); }); });
for (Walk t179406(listed({Value(0.0), Value(11.6)})); t179406.next();) { Value x_77075 = t179406.now();
{
(void)({ const Value t179407 = P14_77058; ({ const Value t179408[] = {x_77075, Value(37.4), Value(5.2), Value(5.2), Value(less(x_77075, Value(0.0), 1))}; invoke(t179407, NM(709), SITE(116511), t179408, uint32_t(5)); }); });
(void)({ const Value t179409 = P14_77058; const Value t179410 = element(t179409, (truthy(x_77075) ? TX(8017) : TX(6150))); ({ const Value t179411[] = {({ const Value t179412[] = {x_77075, Value(37.4), Value(4.9)}; call(G.ring3_3294, undefined, t179412, uint32_t(3)); }), Value(0.5), TX(2317), Value(0.9)}; call(t179410, t179409, t179411, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 109112
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77326 = c[0]; 
(void)({ const Value t181739 = P14_77326; ({ const Value t181740[] = {({ const Value t181741[] = {TX(8979)}; call(G.s_3291, undefined, t181741, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181739, NM(154), SITE(117316), t181740, uint32_t(2)); }); });
(void)({ const Value t181742 = P14_77326; ({ const Value t181743[] = {({ const Value t181744[] = {TX(8980)}; call(G.s_3291, undefined, t181744, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t181742, NM(154), SITE(117317), t181743, uint32_t(2)); }); });
(void)({ const Value t181745 = P14_77326; ({ const Value t181746[] = {({ const Value t181747[] = {TX(8980)}; call(G.s_3291, undefined, t181747, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t181745, NM(192), SITE(117318), t181746, uint32_t(4)); }); });
(void)({ const Value t181748 = P14_77326; ({ const Value t181749[] = {({ const Value t181750[] = {TX(8981)}; call(G.s_3291, undefined, t181750, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t181748, NM(156), SITE(117319), t181749, uint32_t(4)); }); });
Value R3_77327 = ({ const Value t181751[] = {TX(8982)}; call(G.s_3291, undefined, t181751, uint32_t(1)); });
(void)({ const Value t181752 = P14_77326; ({ const Value t181753[] = {R3_77327, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t181752, NM(154), SITE(117320), t181753, uint32_t(2)); }); });
(void)({ const Value t181754 = P14_77326; ({ const Value t181755[] = {R3_77327, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t181754, NM(192), SITE(117321), t181755, uint32_t(4)); }); });
for (Walk t181756(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t181756.next();) { Value x_77329 = t181756.now();
(void)({ const Value t181757 = P14_77326; ({ const Value t181758[] = {glue({TX(2295), x_77329, TX(8983)}), Value(0.3), TX(1408), Value(0.6)}; invoke(t181757, NM(156), SITE(117322), t181758, uint32_t(4)); }); });
}
Value A3_77328 = ({ const Value t181759[] = {TX(8984)}; call(G.s_3291, undefined, t181759, uint32_t(1)); });
(void)({ const Value t181760 = P14_77326; ({ const Value t181761[] = {A3_77328, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t181760, NM(154), SITE(117323), t181761, uint32_t(2)); }); });
(void)({ const Value t181762 = P14_77326; ({ const Value t181763[] = {A3_77328, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t181762, NM(192), SITE(117324), t181763, uint32_t(4)); }); });
(void)({ const Value t181764 = P14_77326; ({ const Value t181765[] = {A3_77328, Value(0.4), TX(1408), Value(0.7)}; invoke(t181764, NM(156), SITE(117325), t181765, uint32_t(4)); }); });
(void)({ const Value t181766 = P14_77326; ({ const Value t181767[] = {({ const Value t181768[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box4_3295, undefined, t181768, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t181766, NM(154), SITE(117326), t181767, uint32_t(2)); }); });
(void)({ const Value t181769 = P14_77326; ({ const Value t181770[] = {({ const Value t181771[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box4_3295, undefined, t181771, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t181769, NM(192), SITE(117327), t181770, uint32_t(4)); }); });
(void)({ const Value t181772 = P14_77326; ({ const Value t181773[] = {({ const Value t181774[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3294, undefined, t181774, uint32_t(3)); }), TX(1408)}; invoke(t181772, NM(154), SITE(117328), t181773, uint32_t(2)); }); });
(void)({ const Value t181775 = P14_77326; ({ const Value t181776[] = {({ const Value t181777[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3294, undefined, t181777, uint32_t(3)); }), TX(22)}; invoke(t181775, NM(154), SITE(117329), t181776, uint32_t(2)); }); });
(void)({ const Value t181778 = P14_77326; ({ const Value t181779[] = {({ const Value t181780[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3294, undefined, t181780, uint32_t(3)); }), TX(1408)}; invoke(t181778, NM(154), SITE(117330), t181779, uint32_t(2)); }); });
(void)({ const Value t181781 = P14_77326; ({ const Value t181782[] = {TX(8985), Value(0.9), TX(1407), Value(1.0)}; invoke(t181781, NM(156), SITE(117331), t181782, uint32_t(4)); }); });
(void)({ const Value t181783 = P14_77326; ({ const Value t181784[] = {({ const Value t181785[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3294, undefined, t181785, uint32_t(3)); }), TX(1408)}; invoke(t181783, NM(154), SITE(117332), t181784, uint32_t(2)); }); });
(void)({ const Value t181786 = P14_77326; ({ const Value t181787[] = {({ const Value t181788[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3294, undefined, t181788, uint32_t(3)); }), TX(1407)}; invoke(t181786, NM(154), SITE(117333), t181787, uint32_t(2)); }); });
for (Walk t181789(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t181789.next();) { const Value t181790 = listOf(t181789.now()); Value x_77330 = element(t181790, 0.0); Value y_77331 = element(t181790, 1.0);
(void)({ const Value t181791 = P14_77326; ({ const Value t181792[] = {({ const Value t181793[] = {x_77330, y_77331, Value(0.5)}; call(G.ring3_3294, undefined, t181793, uint32_t(3)); }), TX(1408)}; invoke(t181791, NM(154), SITE(117334), t181792, uint32_t(2)); }); });
}
for (Walk t181794(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t181794.next();) { Value x_77332 = t181794.now();
{
(void)({ const Value t181795 = P14_77326; ({ const Value t181796[] = {({ const Value t181797[] = {x_77332, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181797, uint32_t(5)); }), TX(1408)}; invoke(t181795, NM(154), SITE(117335), t181796, uint32_t(2)); }); });
(void)({ const Value t181798 = P14_77326; ({ const Value t181799[] = {({ const Value t181800[] = {x_77332, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181800, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t181798, NM(156), SITE(117336), t181799, uint32_t(4)); }); });
}
}
(void)({ const Value t181801 = P14_77326; ({ const Value t181802[] = {({ const Value t181803[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3294, undefined, t181803, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t181801, NM(154), SITE(117337), t181802, uint32_t(2)); }); });
(void)({ const Value t181804 = P14_77326; ({ const Value t181805[] = {({ const Value t181806[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3294, undefined, t181806, uint32_t(3)); }), TX(1408)}; invoke(t181804, NM(154), SITE(117338), t181805, uint32_t(2)); }); });
(void)({ const Value t181807 = P14_77326; ({ const Value t181808[] = {({ const Value t181809[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3294, undefined, t181809, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t181807, NM(156), SITE(117339), t181808, uint32_t(4)); }); });
(void)({ const Value t181810 = P14_77326; ({ const Value t181811[] = {({ const Value t181812[] = {TX(8986)}; call(G.s_3291, undefined, t181812, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181810, NM(154), SITE(117340), t181811, uint32_t(2)); }); });
(void)({ const Value t181813 = P14_77326; ({ const Value t181814[] = {({ const Value t181815[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box4_3295, undefined, t181815, uint32_t(5)); }), TX(2317)}; invoke(t181813, NM(154), SITE(117341), t181814, uint32_t(2)); }); });
(void)({ const Value t181816 = P14_77326; ({ const Value t181817[] = {({ const Value t181818[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box4_3295, undefined, t181818, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t181816, NM(156), SITE(117342), t181817, uint32_t(4)); }); });
(void)({ const Value t181819 = P14_77326; ({ const Value t181820[] = {({ const Value t181821[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181821, uint32_t(3)); }), TX(1407)}; invoke(t181819, NM(154), SITE(117343), t181820, uint32_t(2)); }); });
(void)({ const Value t181822 = P14_77326; ({ const Value t181823[] = {({ const Value t181824[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181824, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.15)}), listed({Value(0.62), TX(1551), Value(0.5)}), listed({Value(0.78), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t181822, NM(192), SITE(117344), t181823, uint32_t(4)); }); });
(void)({ const Value t181825 = P14_77326; ({ const Value t181826[] = {({ const Value t181827[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181827, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181825, NM(156), SITE(117345), t181826, uint32_t(4)); }); });
(void)({ const Value t181828 = P14_77326; ({ const Value t181829[] = {({ const Value t181830[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3294, undefined, t181830, uint32_t(3)); }), TX(1408)}; invoke(t181828, NM(154), SITE(117346), t181829, uint32_t(2)); }); });
(void)({ const Value t181831 = P14_77326; ({ const Value t181832[] = {({ const Value t181833[] = {TX(8987)}; call(G.s_3291, undefined, t181833, uint32_t(1)); }), TX(1408)}; invoke(t181831, NM(154), SITE(117347), t181832, uint32_t(2)); }); });
(void)({ const Value t181834 = P14_77326; ({ const Value t181835[] = {({ const Value t181836[] = {TX(8988)}; call(G.s_3291, undefined, t181836, uint32_t(1)); }), TX(1408)}; invoke(t181834, NM(154), SITE(117348), t181835, uint32_t(2)); }); });
(void)({ const Value t181837 = P14_77326; ({ const Value t181838[] = {({ const Value t181839[] = {TX(8989)}; call(G.s_3291, undefined, t181839, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t181837, NM(154), SITE(117349), t181838, uint32_t(2)); }); });
return undefined;
}
// bonnet 110858
Value w13194(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77875 = c[0]; 
Value b_77876 = ({ const Value t185304[] = {TX(9603)}; call(G.shut_3318, undefined, t185304, uint32_t(1)); });
(void)({ const Value t185305 = P14_77875; ({ const Value t185306[] = {b_77876, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185305, NM(192), SITE(118530), t185306, uint32_t(4)); }); });
(void)({ const Value t185307 = P14_77875; ({ const Value t185308[] = {({ const Value t185309[] = {TX(9604)}; call(G.run4_3319, undefined, t185309, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185307, NM(156), SITE(118531), t185308, uint32_t(4)); }); });
(void)({ const Value t185310 = P14_77875; ({ const Value t185311[] = {({ const Value t185312[] = {TX(9605)}; call(G.run4_3319, undefined, t185312, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185310, NM(156), SITE(118532), t185311, uint32_t(4)); }); });
(void)({ const Value t185313 = P14_77875; ({ const Value t185314[] = {({ const Value t185315[] = {TX(9606)}; call(G.run4_3319, undefined, t185315, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t185313, NM(156), SITE(118533), t185314, uint32_t(4)); }); });
(void)({ const Value t185316 = P14_77875; ({ const Value t185317[] = {({ const Value t185318[] = {TX(9607)}; call(G.run4_3319, undefined, t185318, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t185316, NM(156), SITE(118534), t185317, uint32_t(4)); }); });
return undefined;
}
// dash 111445
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77955 = c[0]; 
(void)({ const Value t186564[] = {P14_77955, Value(1.0), Value((-45.0)), Value((-66.0)), Value(106.0), Value(116.0), TX(2304)}; call(G.pillars_3332, undefined, t186564, uint32_t(7)); });
(void)({ const Value t186565 = P14_77955; ({ const Value t186566[] = {({ const Value t186567[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box5_3321, undefined, t186567, uint32_t(5)); }), TX(1408)}; invoke(t186565, NM(154), SITE(118936), t186566, uint32_t(2)); }); });
(void)({ const Value t186568 = P14_77955; ({ const Value t186569[] = {({ const Value t186570[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box5_3321, undefined, t186570, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t186568, NM(192), SITE(118937), t186569, uint32_t(4)); }); });
(void)({ const Value t186571 = P14_77955; ({ const Value t186572[] = {({ const Value t186573[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box5_3321, undefined, t186573, uint32_t(4)); }), TX(1408)}; invoke(t186571, NM(154), SITE(118938), t186572, uint32_t(2)); }); });
(void)({ const Value t186574 = P14_77955; ({ const Value t186575[] = {({ const Value t186576[] = {TX(9872)}; call(G.shut_3318, undefined, t186576, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t186574, NM(192), SITE(118939), t186575, uint32_t(4)); }); });
(void)({ const Value t186577 = P14_77955; ({ const Value t186578[] = {({ const Value t186579[] = {TX(9873)}; call(G.shut_3318, undefined, t186579, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t186577, NM(192), SITE(118940), t186578, uint32_t(4)); }); });
(void)({ const Value t186580 = P14_77955; ({ const Value t186581[] = {({ const Value t186582[] = {TX(9874)}; call(G.shut_3318, undefined, t186582, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t186580, NM(192), SITE(118941), t186581, uint32_t(4)); }); });
(void)({ const Value t186583 = P14_77955; ({ const Value t186584[] = {({ const Value t186585[] = {TX(9875)}; call(G.shut_3318, undefined, t186585, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t186583, NM(192), SITE(118942), t186584, uint32_t(4)); }); });
(void)({ const Value t186586 = P14_77955; ({ const Value t186587[] = {({ const Value t186588[] = {TX(9876)}; call(G.shut_3318, undefined, t186588, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t186586, NM(192), SITE(118943), t186587, uint32_t(4)); }); });
(void)({ const Value t186589 = P14_77955; ({ const Value t186590[] = {({ const Value t186591[] = {TX(9877)}; call(G.run4_3319, undefined, t186591, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t186589, NM(156), SITE(118944), t186590, uint32_t(4)); }); });
(void)({ const Value t186592 = P14_77955; ({ const Value t186593[] = {({ const Value t186594[] = {TX(9878)}; call(G.shut_3318, undefined, t186594, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t186592, NM(192), SITE(118945), t186593, uint32_t(4)); }); });
(void)({ const Value t186595 = P14_77955; ({ const Value t186596[] = {({ const Value t186597[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3320, undefined, t186597, uint32_t(3)); }), TX(1408)}; invoke(t186595, NM(154), SITE(118946), t186596, uint32_t(2)); }); });
(void)({ const Value t186598 = P14_77955; ({ const Value t186599[] = {({ const Value t186600[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3320, undefined, t186600, uint32_t(3)); }), TX(1410)}; invoke(t186598, NM(154), SITE(118947), t186599, uint32_t(2)); }); });
for (Walk t186601(listed({Value((-28.4)), Value((-34.4))})); t186601.next();) { Value x_77956 = t186601.now();
{
(void)({ const Value t186602 = P14_77955; ({ const Value t186603[] = {({ const Value t186604[] = {x_77956, Value((-32.0)), Value(2.0)}; call(G.ov2_3320, undefined, t186604, uint32_t(3)); }), TX(1408)}; invoke(t186602, NM(154), SITE(118948), t186603, uint32_t(2)); }); });
(void)({ const Value t186605 = P14_77955; ({ const Value t186606[] = {({ const Value t186607[] = {x_77956, Value((-32.0)), Value(1.5)}; call(G.ov2_3320, undefined, t186607, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t186605, NM(154), SITE(118949), t186606, uint32_t(2)); }); });
}
}
(void)({ const Value t186608 = P14_77955; ({ const Value t186609[] = {({ const Value t186610[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3320, undefined, t186610, uint32_t(3)); }), TX(1408)}; invoke(t186608, NM(154), SITE(118950), t186609, uint32_t(2)); }); });
(void)({ const Value t186611 = P14_77955; ({ const Value t186612[] = {({ const Value t186613[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3320, undefined, t186613, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t186611, NM(154), SITE(118951), t186612, uint32_t(2)); }); });
for (Walk t186614(listed({Value((-54.0)), Value((-44.0))})); t186614.next();) { Value x_77957 = t186614.now();
{
(void)({ const Value t186615 = P14_77955; ({ const Value t186616[] = {({ const Value t186617[] = {x_77957, Value((-32.6)), Value(3.9)}; call(G.ov2_3320, undefined, t186617, uint32_t(3)); }), TX(2317)}; invoke(t186615, NM(154), SITE(118952), t186616, uint32_t(2)); }); });
(void)({ const Value t186618 = P14_77955; ({ const Value t186619[] = {({ const Value t186620[] = {x_77957, Value((-32.6)), Value(3.9)}; call(G.ov2_3320, undefined, t186620, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t186618, NM(192), SITE(118953), t186619, uint32_t(4)); }); });
(void)({ const Value t186621 = P14_77955; ({ const Value t186622[] = {({ const Value t186623[] = {x_77957, Value((-32.6)), Value(3.9)}; call(G.ov2_3320, undefined, t186623, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t186621, NM(156), SITE(118954), t186622, uint32_t(4)); }); });
(void)({ const Value t186624 = P14_77955; ({ const Value t186625[] = {({ const Value t186626[] = {x_77957, Value((-32.6)), Value(2.2)}; call(G.ov2_3320, undefined, t186626, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t186624, NM(156), SITE(118955), t186625, uint32_t(4)); }); });
}
}
(void)({ const Value t186627 = P14_77955; ({ const Value t186628[] = {({ const Value t186629[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t186629, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t186627, NM(154), SITE(118956), t186628, uint32_t(2)); }); });
(void)({ const Value t186630 = P14_77955; ({ const Value t186631[] = {({ const Value t186632[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t186632, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t186630, NM(156), SITE(118957), t186631, uint32_t(4)); }); });
for (Walk t186633(listed({Value(47.0), Value(61.0)})); t186633.next();) { Value x_77958 = t186633.now();
(void)({ const Value t186634 = P14_77955; ({ const Value t186635[] = {({ const Value t186636[] = {x_77958, Value((-40.0)), Value(1.5)}; call(G.ov2_3320, undefined, t186636, uint32_t(3)); }), TX(2336), Value(0.7)}; invoke(t186634, NM(154), SITE(118958), t186635, uint32_t(3)); }); });
}
(void)({ const Value t186637 = P14_77955; ({ const Value t186638[] = {({ const Value t186639[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box5_3321, undefined, t186639, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t186637, NM(154), SITE(118959), t186638, uint32_t(3)); }); });
return undefined;
}
// c2 111824
Value f13229(double x_78021, double y_78022, double r_78023, Value k_78024, Value l_78025, Value P14_78014) { Globals& G = *now_; 
Value m3_78026 = (truthy(x_78021) ? TX(555) : TX(1330));
(void)({ const Value t187331 = P14_78014; const Value t187332 = element(t187331, m3_78026); ({ const Value t187333[] = {({ const Value t187334[] = {Value(x_78021), Value(y_78022), Value(r_78023)}; call(G.ov2_3320, undefined, t187334, uint32_t(3)); }), TX(1407)}; call(t187332, t187331, t187333, uint32_t(2)); }); });
(void)({ const Value t187335 = P14_78014; const Value t187336 = element(t187335, (truthy(x_78021) ? TX(9989) : TX(1340))); ({ const Value t187337[] = {({ const Value t187338[] = {Value(x_78021), Value(y_78022), Value(r_78023)}; call(G.ov2_3320, undefined, t187338, uint32_t(3)); }), Value((y_78022 - r_78023)), Value((y_78022 + r_78023)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; call(t187336, t187335, t187337, uint32_t(4)); }); });
(void)({ const Value t187339 = P14_78014; const Value t187340 = element(t187339, (truthy(x_78021) ? TX(8017) : TX(6150))); ({ const Value t187341[] = {({ const Value t187342[] = {Value(x_78021), Value(y_78022), Value(r_78023)}; call(G.ov2_3320, undefined, t187342, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; call(t187340, t187339, t187341, uint32_t(4)); }); });
(void)({ const Value t187343 = P14_78014; ({ const Value t187344[] = {k_78024, ({ const Value t187345[] = {Value(x_78021), Value(y_78022), Value((r_78023 * 0.82))}; call(G.ov2_3320, undefined, t187345, uint32_t(3)); }), l_78025}; invoke(t187343, NM(217), SITE(119194), t187344, uint32_t(3)); }); });
return undefined;
}
// bars3 112398
Value w13260(const Call& c) { (void)c;     Value P14_78186 = c[0]; Value y02_78187 = c[1]; Value y12_78188 = c[2]; Value n3_78189 = c[3]; Value x_78190 = c[4]; Value t188337 = c[5]; if (t188337.undef()) t188337 = TX(2304); Value col_78191 = t188337; Value t188338 = c[6]; if (t188338.undef()) t188338 = Value(0.8); Value w_78192 = t188338; Value t188339 = c[7]; if (t188339.undef()) t188339 = Value(0.9); Value a2_78193 = t188339; 
{ double i_78194 = 0.0;
for (; less(Value(i_78194), n3_78189, 0); (i_78194 = (i_78194 + 1.0))) {
{
Value y_78195 = add(y02_78187, Value(({ double t188342 = ({ double t188341 = (num(y12_78188) - num(y02_78187)); (t188341 * i_78194); }); (t188342 / (num(n3_78189) - 1.0)); })));
(void)({ const Value t188343 = P14_78186; ({ const Value t188344[] = {glue({TX(2295), Value((-num(x_78190))), TX(25), y_78195, TX(2296), x_78190, TX(25), y_78195}), w_78192, col_78191, a2_78193}; invoke(t188343, NM(156), SITE(119529), t188344, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 113926
Value w13319(const Call& c) { (void)c;     Value n3_78535 = c[0]; 
return Value(num(({ const Value t190885 = n3_78535; ({ const Value t190886[] = {Value(2.0)}; invoke(t190885, NM(145), SITE(120558), t190886, uint32_t(1)); }); })));
}
// front 115424
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78929 = c[0]; 
(void)({ const Value t193484 = P14_78929; ({ const Value t193485[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t193484, NM(513), SITE(121556), t193485, uint32_t(3)); }); });
(void)({ const Value t193486 = P14_78929; ({ const Value t193487[] = {TX(11223), TX(1408)}; invoke(t193486, NM(154), SITE(121557), t193487, uint32_t(2)); }); });
Value w_78930 = TX(11224);
(void)({ const Value t193488 = P14_78929; ({ const Value t193489[] = {w_78930, TX(1430)}; invoke(t193488, NM(169), SITE(121558), t193489, uint32_t(2)); }); });
(void)({ const Value t193490[] = {P14_78929, w_78930, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; call(G.side4_3408, undefined, t193490, uint32_t(5)); });
(void)({ const Value t193491 = P14_78929; ({ const Value t193492[] = {w_78930, Value(0.45), TX(2299), Value(0.6)}; invoke(t193491, NM(1709), SITE(121559), t193492, uint32_t(4)); }); });
Value O2_78931 = ({ const Value t193493[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3400, undefined, t193493, uint32_t(1)); });
(void)({ const Value t193494[] = {P14_78929, O2_78931, Value(92.5), Value(115.0), made(SHAPE(1891), {Value(0.45), Value(0.25)})}; call(G.shell3_3404, undefined, t193494, uint32_t(5)); });
(void)({ const Value t193495 = P14_78929; ({ const Value t193496[] = {O2_78931, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.25), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.5)}), listed({Value(0.8), TX(1339), Value(0.7)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t193495, NM(192), SITE(121560), t193496, uint32_t(4)); }); });
(void)({ const Value t193497[] = {P14_78929, ({ const Value t193498[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3400, undefined, t193498, uint32_t(1)); }), ({ const Value t193499[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3400, undefined, t193499, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193497, uint32_t(6)); });
(void)({ const Value t193500 = P14_78929; ({ const Value t193501[] = {({ const Value t193502[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3400, undefined, t193502, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193500, NM(154), SITE(121561), t193501, uint32_t(2)); }); });
(void)({ const Value t193503 = P14_78929; ({ const Value t193504[] = {({ const Value t193505[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3400, undefined, t193505, uint32_t(1)); }), TX(1430)}; invoke(t193503, NM(154), SITE(121562), t193504, uint32_t(2)); }); });
(void)({ const Value t193506 = P14_78929; ({ const Value t193507[] = {({ const Value t193508[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3400, undefined, t193508, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t193506, NM(156), SITE(121563), t193507, uint32_t(4)); }); });
(void)({ const Value t193509 = P14_78929; ({ const Value t193510[] = {TX(11225), TX(1408)}; invoke(t193509, NM(154), SITE(121564), t193510, uint32_t(2)); }); });
(void)({ const Value t193511 = P14_78929; ({ const Value t193512[] = {TX(11226), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t193511, NM(156), SITE(121565), t193512, uint32_t(4)); }); });
(void)({ const Value t193513 = P14_78929; ({ const Value t193514[] = {TX(11227), Value(0.45), TX(2299), Value(0.7)}; invoke(t193513, NM(156), SITE(121566), t193514, uint32_t(4)); }); });
(void)({ const Value t193515 = P14_78929; ({ const Value t193516[] = {TX(11228), Value(0.5), TX(1400), Value(0.3)}; invoke(t193515, NM(1709), SITE(121567), t193516, uint32_t(4)); }); });
Value L2_78932 = TX(11229);
(void)({ const Value t193517 = P14_78929; ({ const Value t193518[] = {L2_78932, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t193517, NM(169), SITE(121568), t193518, uint32_t(2)); }); });
(void)({ const Value t193519 = P14_78929; ({ const Value t193520[] = {L2_78932, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t193519, NM(1710), SITE(121569), t193520, uint32_t(4)); }); });
(void)({ const Value t193521 = P14_78929; ({ const Value t193522[] = {TX(11230), Value(1.3), TX(1408), Value(0.9)}; invoke(t193521, NM(1709), SITE(121570), t193522, uint32_t(4)); }); });
(void)({ const Value t193523 = P14_78929; ({ const Value t193524[] = {({ const Value t193525[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3403, undefined, t193525, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t193523, NM(169), SITE(121571), t193524, uint32_t(2)); }); });
(void)({ const Value t193526 = P14_78929; ({ const Value t193527[] = {TX(166), ({ const Value t193528[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3403, undefined, t193528, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t193526, NM(217), SITE(121572), t193527, uint32_t(3)); }); });
(void)({ const Value t193529 = P14_78929; ({ const Value t193530[] = {({ const Value t193531[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3403, undefined, t193531, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t193529, NM(169), SITE(121573), t193530, uint32_t(2)); }); });
(void)({ const Value t193532 = P14_78929; ({ const Value t193533[] = {({ const Value t193534[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3402, undefined, t193534, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t193532, NM(169), SITE(121574), t193533, uint32_t(2)); }); });
for (Walk t193535(listed({Value(65.6), Value(68.0)})); t193535.next();) { Value x_78935 = t193535.now();
for (Walk t193536(listed({Value(58.0), Value(60.8)})); t193536.next();) { Value y_78936 = t193536.now();
(void)({ const Value t193537 = P14_78929; ({ const Value t193538[] = {({ const Value t193539[] = {x_78935, y_78936, Value(0.8)}; call(G.el_3403, undefined, t193539, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t193537, NM(169), SITE(121575), t193538, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t193540[] = {P14_78929, TX(166)}; call(G.on2_3406, undefined, t193540, uint32_t(2)); }))) {
{
(void)({ const Value t193541 = P14_78929; ({ const Value t193542[] = {({ const Value t193543[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3403, undefined, t193543, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t193541, NM(169), SITE(121576), t193542, uint32_t(3)); }); });
(void)({ const Value t193544 = P14_78929; ({ const Value t193545[] = {({ const Value t193546[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3403, undefined, t193546, uint32_t(3)); }), TX(1551), Value(0.7)}; invoke(t193544, NM(169), SITE(121577), t193545, uint32_t(3)); }); });
}
}
(void)({ const Value t193547 = P14_78929; ({ const Value t193548[] = {TX(8011), ({ const Value t193549[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3418, undefined, t193549, uint32_t(6)); })}; invoke(t193547, NM(217), SITE(121578), t193548, uint32_t(2)); }); });
(void)({ const Value t193550 = P14_78929; ({ const Value t193551[] = {TX(8011), ({ const Value t193552[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3418, undefined, t193552, uint32_t(6)); })}; invoke(t193550, NM(217), SITE(121579), t193551, uint32_t(2)); }); });
(void)({ const Value t193553 = P14_78929; ({ const Value t193554[] = {TX(1711), ({ const Value t193555[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3418, undefined, t193555, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t193553, NM(217), SITE(121580), t193554, uint32_t(3)); }); });
(void)({ const Value t193556 = P14_78929; ({ const Value t193557[] = {TX(1711), ({ const Value t193558[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3418, undefined, t193558, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t193556, NM(217), SITE(121581), t193557, uint32_t(3)); }); });
(void)({ const Value t193559 = P14_78929; ({ const Value t193560[] = {TX(11231), TX(1551), Value(0.2)}; invoke(t193559, NM(169), SITE(121582), t193560, uint32_t(3)); }); });
(void)({ const Value t193561 = P14_78929; ({ const Value t193562[] = {L2_78932, Value(0.45), TX(1408), Value(0.8)}; invoke(t193561, NM(1709), SITE(121583), t193562, uint32_t(4)); }); });
(void)({ const Value t193563 = P14_78929; ({ const Value t193564[] = {TX(11232), TX(1400), Value(0.7)}; invoke(t193563, NM(169), SITE(121584), t193564, uint32_t(3)); }); });
Value m3_78933 = TX(11233);
(void)({ const Value t193565 = P14_78929; ({ const Value t193566[] = {m3_78933, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193565, NM(154), SITE(121585), t193566, uint32_t(2)); }); });
(void)({ const Value t193567 = P14_78929; ({ const Value t193568[] = {m3_78933, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t193567, NM(192), SITE(121586), t193568, uint32_t(4)); }); });
Value d_78934 = TX(11234);
(void)({ const Value t193569 = P14_78929; ({ const Value t193570[] = {d_78934, TX(1408)}; invoke(t193569, NM(169), SITE(121587), t193570, uint32_t(2)); }); });
{ double x_78937 = 46.0;
for (; (x_78937 < 74.0); (void)(x_78937 = (x_78937 + 1.3))) {
(void)({ const Value t193572 = P14_78929; ({ const Value t193573[] = {glue({TX(2295), Value(x_78937), TX(11235), Value(x_78937), TX(11236)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t193572, NM(1709), SITE(121588), t193573, uint32_t(4)); }); });
} }
(void)({ const Value t193574 = P14_78929; ({ const Value t193575[] = {TX(11237), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193574, NM(1709), SITE(121589), t193575, uint32_t(4)); }); });
(void)({ const Value t193576 = P14_78929; ({ const Value t193577[] = {m3_78933, Value(0.5), TX(2299), Value(0.8)}; invoke(t193576, NM(156), SITE(121590), t193577, uint32_t(4)); }); });
(void)({ const Value t193578 = P14_78929; ({ const Value t193579[] = {TX(11238), TX(1400), Value(0.5)}; invoke(t193578, NM(169), SITE(121591), t193579, uint32_t(3)); }); });
(void)({ const Value t193580 = P14_78929; ({ const Value t193581[] = {TX(11239), Value(0.4), TX(2299), Value(0.7)}; invoke(t193580, NM(1709), SITE(121592), t193581, uint32_t(4)); }); });
return undefined;
}
// draw 118853
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79791 = c[0]; 
Value c2_79792 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t199822[] = {P14_79791, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_79792}; call(G.spoke2_3328, undefined, t199822, uint32_t(5)); });
(void)({ const Value t199823[] = {P14_79791, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_79792}; call(G.spoke2_3328, undefined, t199823, uint32_t(5)); });
(void)({ const Value t199824[] = {P14_79791, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_79792}; call(G.spoke2_3328, undefined, t199824, uint32_t(5)); });
for (Walk t199825(listed({TX(12459), TX(12460), TX(12461)})); t199825.next();) { Value s2_79793 = t199825.now();
(void)({ const Value t199826 = P14_79791; ({ const Value t199827[] = {s2_79793, Value(0.5), TX(1551), Value(0.14)}; invoke(t199826, NM(156), SITE(123888), t199827, uint32_t(4)); }); });
}
(void)({ const Value t199828[] = {P14_79791, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3327, undefined, t199828, uint32_t(4)); });
(void)({ const Value t199829 = P14_79791; ({ const Value t199830[] = {({ const Value t199831[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3320, undefined, t199831, uint32_t(3)); }), c2_79792}; invoke(t199829, NM(154), SITE(123889), t199830, uint32_t(2)); }); });
(void)({ const Value t199832 = P14_79791; ({ const Value t199833[] = {({ const Value t199834[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3320, undefined, t199834, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t199832, NM(156), SITE(123890), t199833, uint32_t(4)); }); });
{ double i_79794 = 0.0;
for (; (i_79794 < 6.0); (i_79794 = (i_79794 + 1.0))) {
{
double t_79795 = (((i_79794 * M_PI) / 3.0) + 0.52);
(void)({ const Value t199836 = P14_79791; ({ const Value t199837[] = {({ const Value t199838[] = {Value((std::cos(t_79795) * 4.3)), Value((std::sin(t_79795) * 4.3)), Value(0.5)}; call(G.ov2_3320, undefined, t199838, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199836, NM(154), SITE(123891), t199837, uint32_t(2)); }); });
}
} }
(void)({ const Value t199839 = P14_79791; ({ const Value t199840[] = {({ const Value t199841[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t199841, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t199839, NM(192), SITE(123892), t199840, uint32_t(4)); }); });
(void)({ const Value t199842 = P14_79791; ({ const Value t199843[] = {({ const Value t199844[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t199844, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t199842, NM(156), SITE(123893), t199843, uint32_t(4)); }); });
return undefined;
}
// at11 119625
Value f13572(Value l_80192, Value X_80188, Value L2_80187) { 
return add(add(TX(2295), ({ const Value t201266 = ({ const Value t201264 = l_80192; ({ const Value t201265[] = {Value(function(w13573, "", 1, {X_80188, L2_80187}, 2))}; invoke(t201264, NM(41), SITE(124268), t201265, uint32_t(1)); }); }); ({ const Value t201267[] = {TX(2296)}; invoke(t201266, NM(42), SITE(124269), t201267, uint32_t(1)); }); })), TX(2297));
}
// quad 120848
Value f13714(Value a2_80783, Value b_80784, Value c2_80785, Value d_80786, double u0_80787, double v0_80788, double u1_80789, double v1_80790, double k_80791, Box* n3_80778, Value v_80777) { 
if (({ Value t202852 = add(n3_80778->v, Value(42.0)); less(t202852, lengthOf(v_80777, SITE(125585)), 1); })) {
return undefined;
}
for (Walk t202853(listed({listed({a2_80783, Value(u0_80787), Value(v0_80788)}), listed({b_80784, Value(u1_80789), Value(v0_80788)}), listed({c2_80785, Value(u1_80789), Value(v1_80790)}), listed({a2_80783, Value(u0_80787), Value(v0_80788)}), listed({c2_80785, Value(u1_80789), Value(v1_80790)}), listed({d_80786, Value(u0_80787), Value(v1_80790)})})); t202853.next();) { const Value t202854 = listOf(t202853.now()); Value p_80792 = element(t202854, 0.0); Value x_80793 = element(t202854, 1.0); Value y_80794 = element(t202854, 2.0);
{
(void)({ double t202857 = ({ const double t202855 = num(n3_80778->v); n3_80778->v = Value((t202855 + 1.0)); t202855; }); ({ const Value t202856 = element(p_80792, 0.0); put(v_80777, Value(t202857), t202856); t202856; }); });
(void)({ double t202860 = ({ const double t202858 = num(n3_80778->v); n3_80778->v = Value((t202858 + 1.0)); t202858; }); ({ const Value t202859 = element(p_80792, 1.0); put(v_80777, Value(t202860), t202859); t202859; }); });
(void)({ double t202863 = ({ const double t202861 = num(n3_80778->v); n3_80778->v = Value((t202861 + 1.0)); t202861; }); ({ const Value t202862 = element(p_80792, 2.0); put(v_80777, Value(t202863), t202862); t202862; }); });
(void)({ const Value t202865 = x_80793; put(v_80777, Value(({ const double t202864 = num(n3_80778->v); n3_80778->v = Value((t202864 + 1.0)); t202864; })), t202865); t202865; });
(void)({ const Value t202867 = y_80794; put(v_80777, Value(({ const double t202866 = num(n3_80778->v); n3_80778->v = Value((t202866 + 1.0)); t202866; })), t202867); t202867; });
(void)({ const double t202869 = 0.0; put(v_80777, Value(({ const double t202868 = num(n3_80778->v); n3_80778->v = Value((t202868 + 1.0)); t202868; })), Value(t202869)); t202869; });
(void)({ const double t202871 = k_80791; put(v_80777, Value(({ const double t202870 = num(n3_80778->v); n3_80778->v = Value((t202870 + 1.0)); t202870; })), Value(t202871)); t202871; });
}
}
return undefined;
}
// rested 121787
Value w13770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81263 = c[0]; Value K_81264 = c[1]; Value s2_81265 = c[2]; Value H5_81266 = c[3]; 
Value w_81267 = get(A3_81263, NM(32), SITE(126680)); Value t_81268 = get(A3_81263, NM(1405), SITE(126681));
for (Walk t204142(({ const Value t204143 = get(get(A3_81263, NM(1698), SITE(126682)), NM(173), SITE(126683)); invoke(t204143, NM(1114), SITE(126684), nullptr, uint32_t(0)); })); t204142.next();) { Value e_81269 = t204142.now();
for (Walk t204144(get(e_81269, NM(413), SITE(126685))); t204144.next();) { Value i_81270 = t204144.now();
{
Value v_81271 = ({ Value t204146; t204146 = ({ const Value t204147 = i_81270; if (t204147.none()) goto L204145; get(t204147, NM(757), SITE(126686)); }); L204145: t204146; });
if (((!truthy(({ Value t204149; t204149 = ({ const Value t204150 = v_81271; if (t204150.none()) goto L204148; get(t204150, NM(1352), SITE(126687)); }); L204148: t204149; })) || ({ Value t204151 = get(i_81270, NM(76), SITE(126688)); less(t204151, Value((num(s2_81265) - 30.0)), 0); })) || ({ Value t204152 = get(i_81270, NM(76), SITE(126689)); less(t204152, add(s2_81265, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t204153 = get(v_81271, NM(1854), SITE(126690)); (num(t204153) - num(get(self, NM(94), SITE(126691)))); })) < 0.4)) {
{
(void)({ const Value t204154 = get(self, NM(94), SITE(126692)); set(v_81271, NM(1854), t204154, SITE(126693)); t204154; });
Value was_81272 = ({ const Value t204155 = get(v_81271, NM(1363), SITE(126694)); truthy(t204155) ? t204155 : Value(array()); });
(void)({ const Value t204162 = ({ const Value t204160 = ({ const Value t204158 = ({ const Value t204156 = K_81264; ({ const Value t204157[] = {made(SHAPE(1794), {get(v_81271, NM(81), SITE(126695)), get(v_81271, NM(74), SITE(126696)), get(v_81271, NM(78), SITE(126697)), get(v_81271, NM(18), SITE(126698)), get(v_81271, NM(1352), SITE(126699)), Value(function(w13771, "r", 1, {w_81267, v_81271}, 2))})}; invoke(t204156, NM(1443), SITE(126700), t204157, uint32_t(1)); }); }); ({ const Value t204159[] = {Value(function(w13772, "", 1, {}, 2))}; invoke(t204158, NM(4), SITE(126701), t204159, uint32_t(1)); }); }); ({ const Value t204161[] = {Value(function(w13773, "", 2, {was_81272, i_81270, v_81271}, 2))}; invoke(t204160, NM(41), SITE(126702), t204161, uint32_t(1)); }); }); set(v_81271, NM(1363), t204162, SITE(126703)); t204162; });
}
}
for (Walk t204163(get(v_81271, NM(1363), SITE(126704))); t204163.next();) { Value o_81277 = t204163.now();
{
double d_81278 = (num(get(o_81277, NM(81), SITE(126705))) - num(s2_81265));
if ((d_81278 < (-14.0))) {
continue;
}
const Value t204167 = listOf(({ const Value t204165 = o_81277; Value t204164 = get(t204165, NM(3063), SITE(126706)); if (!truthy(t204164)) { t204164 = ({ const Value t204166[] = {o_81277, get(get(w_81267, NM(62), SITE(126708)), NM(1), SITE(126709))}; call(G.specOf_3501, undefined, t204166, uint32_t(2)); }); set(t204165, NM(3063), t204164, SITE(126707)); } t204164; })); Value key7_81279 = element(t204167, 0.0); Value spec_81280 = element(t204167, 1.0); Value parts3_81281 = ({ const Value t204168 = get(A3_81263, NM(1698), SITE(126710)); ({ const Value t204169[] = {key7_81279, spec_81280}; invoke(t204168, NM(898), SITE(126711), t204169, uint32_t(2)); }); });
if (!truthy(parts3_81281)) {
continue;
}
Value st4_81282 = ({ const Value t204170[] = {o_81277, Value(function(w13774, "", 0, {o_81277, H5_81266}, 2))}; call(G.sure_3581, undefined, t204170, uint32_t(2)); });
if (truthy(st4_81282)) {
(void)({ const Value t204171 = parts3_81281; ({ const Value t204172[] = {Value(function(w13775, "", 2, {st4_81282, o_81277, t_81268, s2_81265, v_81271, self}, 2))}; invoke(t204171, NM(12), SITE(126712), t204172, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 122078
Value w13807(const Call& c) { (void)c;     Value v_81484 = c[0]; 
return Value((num(v_81484) / 255.0));
}
// function 123319
Value w13939(const Call& c) { (void)c;     Value c3_82180 = c[0]; 
return Value((equal(get(c3_82180, NM(107), SITE(128697)), TX(4732)) && less(get(c3_82180, NM(97), SITE(128698)), Value(7.4), 3)));
}
// function 123352
Value w13943(const Call& c) { (void)c;   const Value gone2_82194 = c.fn->held_()[0];  Value c2_82196 = c[0]; 
return Value((equal(get(c2_82196, NM(107), SITE(128755)), TX(4732)) && !equal(c2_82196, gone2_82194)));
}
// function 123634
Value w13973(const Call& c) { (void)c;   const Value e_82409 = c.fn->held_()[0]; const double wd_82407 = num(c.fn->held_()[1]); const double h4_82392 = num(c.fn->held_()[2]);  Value o_82410 = c[0]; 
return Value((({ double t206881 = std::fabs(({ Value t206880 = element(o_82410, 1.0); (num(t206880) - num(element(e_82409, 1.0))); })); (t206881 > ((num(add(element(o_82410, 3.0), Value(wd_82407))) / 2.0) + (h4_82392 * 0.42))); }) || (std::fabs(({ Value t206882 = element(o_82410, 2.0); (num(t206882) - num(element(e_82409, 2.0))); })) > (h4_82392 * 1.14))));
}
// glowOf2 123806
Value w13982(const Call& c) { (void)c;     Value hot3_82489 = c[0]; Value c2_82490 = c[1]; 
return (truthy(({ const Value t207131 = get(c2_82490, NM(86), SITE(129445)); truthy(t207131) ? t207131 : get(c2_82490, NM(3125), SITE(129446)); })) ? (truthy(({ const Value t207130 = get(c2_82490, NM(3125), SITE(129443)); !truthy(t207130) ? t207130 : Value(!truthy(get(c2_82490, NM(86), SITE(129444)))); })) ? null : TX(12752)) : null);
}
// edge 123911
Value w14008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_82604 = c[0]; 
Value q2_82605 = get(self, NM(524), SITE(129515)); const Value t207298 = listOf(get(q2_82605, NM(161), SITE(129516))); Value uf_82606 = element(t207298, 0.0); Value vf_82607 = element(t207298, 1.0); const Value t207299 = listOf(get(q2_82605, NM(38), SITE(129517))); Value ut_82608 = element(t207299, 0.0); Value vt_82609 = element(t207299, 1.0); const Value t207301 = listOf(({ const Value t207300 = get(q2_82605, NM(263), SITE(129518)); truthy(t207300) ? t207300 : listed({Value(9.0), Value(12.0)}); })); Value wf_82610 = element(t207301, 0.0); Value wt_82611 = element(t207301, 1.0); double m3_82612 = ({ double t207302 = (num(add(vt_82609, Value(4.0))) - num(vf_82607)); (t207302 / (num(vt_82609) - num(vf_82607))); }); Value up6_82613 = listed({({ Value t207306 = ({ const Value t207303[] = {add(uf_82606, Value((num(wf_82610) / 2.0))), add(ut_82608, Value((num(wt_82611) / 2.0))), Value(m3_82612)}; call(G.mix9_3644, undefined, t207303, uint32_t(3)); }); add(t207306, Value(({ double t207305 = ({ double t207304 = (90.0 - num(vt_82609)); (t207304 * (num(ut_82608) - num(uf_82606))); }); (t207305 / (num(vt_82609) - num(vf_82607))); }))); }), Value(94.0)});
return (equal(kind3_82604, TX(1090)) ? listed({up6_82613, listed({add(uf_82606, Value((num(wf_82610) / 2.0))), vf_82607}), listed({add(uf_82606, Value((num(wf_82610) / 2.0))), Value((-120.0))})}) : ({ Arr* t207307 = array(5); t207307->push(up6_82613); t207307->push(listed({add(uf_82606, Value((num(wf_82610) / 2.0))), vf_82607})); t207307->push(listed({add(uf_82606, Value((num(wf_82610) / 2.0))), ({ const Value t207308 = self; ({ const Value t207309[] = {add(uf_82606, Value((num(wf_82610) / 2.0)))}; invoke(t207308, NM(38), SITE(129519), t207309, uint32_t(1)); }); })})); spread(t207307, ({ const Value t207311 = ({ const Value t207310[] = {get(self, NM(730), SITE(129520))}; call(G.list2_3645, undefined, t207310, uint32_t(1)); }); ({ const Value t207312[] = {Value(function(w14009, "", 1, {uf_82606}, 2))}; invoke(t207311, NM(4), SITE(129521), t207312, uint32_t(1)); }); })); t207307->push(listed({element(({ const Value t207314 = ({ const Value t207313[] = {get(self, NM(730), SITE(129522))}; call(G.list2_3645, undefined, t207313, uint32_t(1)); }); ({ const Value t207315[] = {Value((-1.0))}; invoke(t207314, NM(6), SITE(129523), t207315, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t207307}; }));
}
// g 126308
Value w14275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83331 = c[0]; Value b_83332 = c[1]; Value c2_83333 = c[2]; Value d_83334 = c[3]; Value s2_83335 = restArgs(c, 4); 
Value q2_83336 = ({ const Value t210037 = get(self, NM(0), SITE(131128)); ({ const Value t210038[] = {a2_83331, b_83332, c2_83333, d_83334}; invoke(t210037, NM(225), SITE(131129), t210038, uint32_t(4)); }); });
(void)({ const Value t210039 = s2_83335; ({ const Value t210040[] = {Value(function(w14276, "", 1, {q2_83336}, 2))}; invoke(t210039, NM(12), SITE(131130), t210040, uint32_t(1)); }); });
return q2_83336;
}
// function 126381
Value w14286(const Call& c) { (void)c;   const Value col_83392 = c.fn->held_()[0];  Value p2_83393 = c[0]; 
(void)({ const Value t210109 = p2_83393; ({ const Value t210110[] = {TX(13014), col_83392}; invoke(t210109, NM(755), SITE(131178), t210110, uint32_t(2)); }); });
(void)({ const Value t210111 = p2_83393; ({ const Value t210112[] = {Value(0.0), Value(0.022), Value(0.009), TX(13015), Value(0.4)}; invoke(t210111, NM(80), SITE(131179), t210112, uint32_t(5)); }); });
(void)({ const Value t210113 = p2_83393; ({ const Value t210114[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(13015), Value(0.4)}; invoke(t210113, NM(80), SITE(131180), t210114, uint32_t(5)); }); });
return undefined;
}
// hung2 127169
Value w14373(const Call& c) { (void)c;     Value p_83653 = c[0]; Value t211007 = c[1]; if (t211007.undef()) t211007 = Value(object()); Value s2_83654 = t211007; 
(void)({ const Value t211008 = p_83653; ({ const Value t211009[] = {Value(0.5), Value(0.1), Value(function(w14374, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t211008, NM(404), SITE(131661), t211009, uint32_t(6)); }); });
if (truthy(get(s2_83654, NM(2104), SITE(131662)))) {
(void)({ const Value t211010 = p_83653; ({ const Value t211011[] = {TX(13180), Value(0.0), TX(4115), Value(0.014)}; invoke(t211010, NM(755), SITE(131663), t211011, uint32_t(4)); }); });
}
(void)({ const Value t211012 = p_83653; ({ const Value t211013[] = {Value(0.0), Value(0.0), Value(function(w14375, "", 1, {s2_83654}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t211012, NM(404), SITE(131664), t211013, uint32_t(6)); }); });
return undefined;
}
// bits 129898
Value w14588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84844 = c[0]; Value v_84845 = c[1]; Value layer_84846 = c[2]; 
Value B8_84847 = get(self, NM(766), SITE(134390)); Value k_84848 = get(v_84845, NM(107), SITE(134391)); Value y_84849 = get(v_84845, NM(33), SITE(134392));
(void)({ const double t214433 = 1.0; set(x_84844, NM(135), Value(t214433), SITE(134393)); t214433; });
(void)({ const Value t214434 = TX(70); set(x_84844, NM(129), t214434, SITE(134394)); t214434; });
{ double i_84850 = 0.0;
for (; ({ double t214436 = i_84850; less(Value(t214436), lengthOf(B8_84847, SITE(134395)), 0); }); (void)(i_84850 = (i_84850 + 11.0))) {
if (less(element(B8_84847, (i_84850 + 9.0)), Value(0.0), 1)) {
{
Value X_84851 = ({ const Value t214437 = v_84845; ({ const Value t214438[] = {element(B8_84847, i_84850)}; invoke(t214437, NM(76), SITE(134396), t214438, uint32_t(1)); }); }); Value ty_84852 = element(B8_84847, (i_84850 + 8.0));
if (((less(X_84851, Value((-20.0)), 0) || less(X_84851, add(get(v_84845, NM(32), SITE(134397)), Value(20.0)), 1)) || !equal(Value((equal(ty_84852, get(G.BIT_3059, NM(716), SITE(134398))) ? 0.0 : 1.0)), layer_84846))) {
continue;
}
double Y_84853 = (num(y_84849) - (num(element(B8_84847, (i_84850 + 1.0))) * num(k_84848))); double a2_84854 = Jmax(1.0, (num(element(B8_84847, (i_84850 + 6.0))) * num(k_84848))); double b_84855 = Jmax(0.8, (num(element(B8_84847, (i_84850 + 7.0))) * num(k_84848)));
(void)({ const Value t214439 = x_84844; invoke(t214439, NM(54), SITE(134399), nullptr, uint32_t(0)); });
(void)({ const Value t214440 = x_84844; ({ const Value t214441[] = {X_84851, Value(Y_84853)}; invoke(t214440, NM(153), SITE(134400), t214441, uint32_t(2)); }); });
Value T4_84856 = ({ const Value t214442 = get(self, NM(248), SITE(134401)); truthy(t214442) ? t214442 : Value(function(w14589, "", 1, {}, 2)); });
(void)({ const Value t214443 = G.EDGE2_3854; set(x_84844, NM(131), t214443, SITE(134402)); t214443; });
(void)({ const double t214444 = 0.8; set(x_84844, NM(135), Value(t214444), SITE(134403)); t214444; });
(void)({ const Value t214448 = ((((equal(ty_84852, get(G.BIT_3059, NM(2927), SITE(134405))) || equal(ty_84852, get(G.BIT_3059, NM(550), SITE(134406)))) || equal(ty_84852, get(G.BIT_3059, NM(645), SITE(134407)))) || equal(ty_84852, get(G.BIT_3059, NM(2932), SITE(134408)))) ? ({ const Value t214445 = get(self, NM(990), SITE(134404)); truthy(t214445) ? t214445 : TX(3724); }) : ({ const Value t214446[] = {({ const Value t214447 = element(G.BITCOL_3883, ty_84852); truthy(t214447) ? t214447 : TX(3724); })}; call(T4_84856, undefined, t214446, uint32_t(1)); })); set(x_84844, NM(49), t214448, SITE(134409)); t214448; });
(void)({ const Value t214449 = x_84844; invoke(t214449, NM(132), SITE(134410), nullptr, uint32_t(0)); });
if (((equal(ty_84852, get(G.BIT_3059, NM(565), SITE(134411))) || equal(ty_84852, get(G.BIT_3059, NM(57), SITE(134412)))) || equal(ty_84852, get(G.BIT_3059, NM(513), SITE(134413))))) {
{
Value st4_84858 = element(B8_84847, (i_84850 + 9.0)); Value left_84859 = (equal(st4_84858, Value(2.0)) ? ({ const Value t214450[] = {Value(((2.3 - num(element(B8_84847, (i_84850 + 10.0)))) / 2.3))}; call(G.clamp18_3816, undefined, t214450, uint32_t(1)); }) : Value((equal(st4_84858, Value(3.0)) ? 0.0 : 1.0))); double tilt2_84860 = (equal(st4_84858, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_84859)) * 0.9))); Value q2_84861 = element(B8_84847, (i_84850 + 4.0));
if (less(st4_84858, Value(1.0), 1)) {
{
if (equal(st4_84858, Value(2.0))) {
(void)({ const Value t214451 = x_84844; ({ const Value t214452[] = {Value(0.0), Value((a2_84854 * (1.0 - tilt2_84860)))}; invoke(t214451, NM(153), SITE(134414), t214452, uint32_t(2)); }); });
}
(void)({ const Value t214453 = x_84844; ({ const Value t214454[] = {Value((((std::cos(num(q2_84861)) * 0.5) * (1.0 - tilt2_84860)) * num(left_84859)))}; invoke(t214453, NM(526), SITE(134415), t214454, uint32_t(1)); }); });
}
}
if (equal(ty_84852, get(G.BIT_3059, NM(57), SITE(134416)))) {
{
(void)({ const Value t214455 = x_84844; ({ const Value t214456[] = {Value(1.0), Value(tilt2_84860)}; invoke(t214455, NM(128), SITE(134417), t214456, uint32_t(2)); }); });
(void)f4181(x_84844, Value(0.0), 0.0, a2_84854, (equal(st4_84858, Value(1.0)) ? (-num(q2_84861)) : (num(q2_84861) * 0.15)));
(void)({ const Value t214457 = x_84844; ({ const Value t214458[] = {TX(194)}; invoke(t214457, NM(134), SITE(134418), t214458, uint32_t(1)); }); });
(void)({ const Value t214459 = x_84844; invoke(t214459, NM(136), SITE(134419), nullptr, uint32_t(0)); });
(void)({ const Value t214460 = x_84844; invoke(t214460, NM(61), SITE(134420), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_84852, get(G.BIT_3059, NM(513), SITE(134421)))) {
{
(void)({ const Value t214461 = x_84844; ({ const Value t214462[] = {Value(0.0), Value(0.0), Value(a2_84854), Value((a2_84854 * tilt2_84860)), Value(0.0), Value(0.0), Value(G.TAU60_3810)}; invoke(t214461, NM(133), SITE(134422), t214462, uint32_t(7)); }); });
(void)({ const Value t214464 = ({ const Value t214463[] = {TX(220)}; call(T4_84856, undefined, t214463, uint32_t(1)); }); set(x_84844, NM(49), t214464, SITE(134423)); t214464; });
(void)({ const Value t214465 = x_84844; invoke(t214465, NM(134), SITE(134424), nullptr, uint32_t(0)); });
(void)({ const Value t214466 = x_84844; invoke(t214466, NM(136), SITE(134425), nullptr, uint32_t(0)); });
(void)({ const Value t214467 = x_84844; invoke(t214467, NM(132), SITE(134426), nullptr, uint32_t(0)); });
(void)({ const Value t214469 = ({ const Value t214468[] = {TX(3602)}; call(T4_84856, undefined, t214468, uint32_t(1)); }); set(x_84844, NM(49), t214469, SITE(134427)); t214469; });
(void)({ const Value t214470 = x_84844; ({ const Value t214471[] = {Value(0.66), Value(0.66)}; invoke(t214470, NM(128), SITE(134428), t214471, uint32_t(2)); }); });
}
}
(void)({ const Value t214472 = x_84844; ({ const Value t214473[] = {Value(0.0), Value(0.0), Value(a2_84854), Value((a2_84854 * tilt2_84860)), Value(0.0), Value(0.0), Value(G.TAU60_3810)}; invoke(t214472, NM(133), SITE(134429), t214473, uint32_t(7)); }); });
(void)({ const Value t214474 = x_84844; invoke(t214474, NM(134), SITE(134430), nullptr, uint32_t(0)); });
(void)({ const Value t214475 = x_84844; invoke(t214475, NM(136), SITE(134431), nullptr, uint32_t(0)); });
(void)({ const Value t214476 = x_84844; invoke(t214476, NM(132), SITE(134432), nullptr, uint32_t(0)); });
{ double n3_84862 = 0.0;
for (; (n3_84862 < 5.0); (n3_84862 = (n3_84862 + 1.0))) {
{
double e_84863 = ({ double t214479 = (equal(st4_84858, Value(1.0)) ? (-num(q2_84861)) : (num(q2_84861) * 0.15)); (t214479 + (({ double t214478 = n3_84862; (t214478 * G.TAU60_3810); }) / 5.0)); });
(void)({ const Value t214480 = x_84844; ({ const Value t214481[] = {Value(0.0), Value(0.0)}; invoke(t214480, NM(139), SITE(134433), t214481, uint32_t(2)); }); });
(void)({ const Value t214482 = x_84844; ({ const Value t214483[] = {Value(((std::cos(e_84863) * a2_84854) * 0.8)), Value((((std::sin(e_84863) * a2_84854) * 0.8) * tilt2_84860))}; invoke(t214482, NM(138), SITE(134434), t214483, uint32_t(2)); }); });
}
} }
(void)({ const double t214484 = 0.7; set(x_84844, NM(151), Value(t214484), SITE(134435)); t214484; });
(void)({ const Value t214485 = x_84844; invoke(t214485, NM(136), SITE(134436), nullptr, uint32_t(0)); });
(void)({ const Value t214486 = x_84844; invoke(t214486, NM(61), SITE(134437), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t214487 = x_84844; ({ const Value t214488[] = {Value((-num(element(B8_84847, (i_84850 + 4.0)))))}; invoke(t214487, NM(526), SITE(134438), t214488, uint32_t(1)); }); });
if (equal(ty_84852, get(G.BIT_3059, NM(716), SITE(134439)))) {
{
(void)({ const Value t214489 = x_84844; ({ const Value t214490[] = {Value(0.0), Value(0.0), Value(a2_84854), Value(0.0), Value(G.TAU60_3810)}; invoke(t214489, NM(146), SITE(134440), t214490, uint32_t(5)); }); });
(void)({ const Value t214491 = x_84844; ({ const Value t214492[] = {Value((a2_84854 * 0.55)), Value(0.0)}; invoke(t214491, NM(139), SITE(134441), t214492, uint32_t(2)); }); });
(void)({ const Value t214493 = x_84844; ({ const Value t214494[] = {Value(0.0), Value(0.0), Value((a2_84854 * 0.55)), Value(0.0), Value(G.TAU60_3810)}; invoke(t214493, NM(146), SITE(134442), t214494, uint32_t(5)); }); });
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(228), SITE(134443)))) {
{
(void)({ const Value t214495 = x_84844; ({ const Value t214496[] = {Value((-a2_84854)), Value(0.0)}; invoke(t214495, NM(139), SITE(134444), t214496, uint32_t(2)); }); });
(void)({ const Value t214497 = x_84844; ({ const Value t214498[] = {Value((a2_84854 * 0.4)), Value((-b_84855))}; invoke(t214497, NM(138), SITE(134445), t214498, uint32_t(2)); }); });
(void)({ const Value t214499 = x_84844; ({ const Value t214500[] = {Value(a2_84854), Value((b_84855 * 0.6))}; invoke(t214499, NM(138), SITE(134446), t214500, uint32_t(2)); }); });
(void)({ const Value t214501 = x_84844; invoke(t214501, NM(137), SITE(134447), nullptr, uint32_t(0)); });
(void)({ const Value t214502 = TX(13276); set(x_84844, NM(131), t214502, SITE(134448)); t214502; });
(void)({ const double t214503 = 0.5; set(x_84844, NM(135), Value(t214503), SITE(134449)); t214503; });
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(2927), SITE(134450)))) {
{
(void)({ const Value t214504 = x_84844; ({ const Value t214505[] = {Value((-a2_84854)), Value((-b_84855))}; invoke(t214504, NM(139), SITE(134451), t214505, uint32_t(2)); }); });
(void)({ const Value t214506 = x_84844; ({ const Value t214507[] = {Value((a2_84854 * 0.5)), Value(((-b_84855) * 0.7))}; invoke(t214506, NM(138), SITE(134452), t214507, uint32_t(2)); }); });
(void)({ const Value t214508 = x_84844; ({ const Value t214509[] = {Value(a2_84854), Value((b_84855 * 0.4))}; invoke(t214508, NM(138), SITE(134453), t214509, uint32_t(2)); }); });
(void)({ const Value t214510 = x_84844; ({ const Value t214511[] = {Value(((-a2_84854) * 0.4)), Value(b_84855)}; invoke(t214510, NM(138), SITE(134454), t214511, uint32_t(2)); }); });
(void)({ const Value t214512 = x_84844; invoke(t214512, NM(137), SITE(134455), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(681), SITE(134456)))) {
{
(void)({ const Value t214513 = x_84844; ({ const Value t214514[] = {Value(((-a2_84854) * 0.5)), Value(0.0), Value((a2_84854 * 0.16)), Value(0.0), Value(G.TAU60_3810)}; invoke(t214513, NM(146), SITE(134457), t214514, uint32_t(5)); }); });
(void)({ const Value t214515 = x_84844; ({ const Value t214516[] = {Value(((-a2_84854) * 0.34)), Value(0.0)}; invoke(t214515, NM(139), SITE(134458), t214516, uint32_t(2)); }); });
(void)({ const Value t214517 = x_84844; ({ const Value t214518[] = {Value((a2_84854 * 0.3)), Value(0.0)}; invoke(t214517, NM(138), SITE(134459), t214518, uint32_t(2)); }); });
(void)({ const Value t214519 = x_84844; ({ const Value t214520[] = {Value(((a2_84854 * 0.52) + ((a2_84854 * 0.24) * std::cos((-0.8))))), Value(((a2_84854 * 0.24) * std::sin((-0.8))))}; invoke(t214519, NM(139), SITE(134460), t214520, uint32_t(2)); }); });
(void)({ const Value t214521 = x_84844; ({ const Value t214522[] = {Value((a2_84854 * 0.52)), Value(0.0), Value((a2_84854 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t214521, NM(146), SITE(134461), t214522, uint32_t(6)); }); });
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(3209), SITE(134462)))) {
{
(void)({ const Value t214523 = x_84844; ({ const Value t214524[] = {Value(((-a2_84854) * 0.5)), Value(((-b_84855) * 0.5)), Value(a2_84854), Value(b_84855)}; invoke(t214523, NM(227), SITE(134463), t214524, uint32_t(4)); }); });
(void)({ const Value t214525 = x_84844; ({ const Value t214526[] = {Value(((-a2_84854) * 0.5)), Value(((-b_84855) * 0.2))}; invoke(t214525, NM(139), SITE(134464), t214526, uint32_t(2)); }); });
(void)({ const Value t214527 = x_84844; ({ const Value t214528[] = {Value((a2_84854 * 0.5)), Value(((-b_84855) * 0.2))}; invoke(t214527, NM(138), SITE(134465), t214528, uint32_t(2)); }); });
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(2932), SITE(134466)))) {
{
(void)({ const Value t214529 = x_84844; ({ const Value t214530[] = {Value(((-a2_84854) * 0.5)), Value((b_84855 * 0.5))}; invoke(t214529, NM(139), SITE(134467), t214530, uint32_t(2)); }); });
(void)({ const Value t214531 = x_84844; ({ const Value t214532[] = {Value(0.0), Value(((-b_84855) * 1.4)), Value((a2_84854 * 0.5)), Value((b_84855 * 0.5))}; invoke(t214531, NM(322), SITE(134468), t214532, uint32_t(4)); }); });
(void)({ const Value t214533 = x_84844; ({ const Value t214534[] = {Value(0.0), Value(((-b_84855) * 0.3)), Value(((-a2_84854) * 0.5)), Value((b_84855 * 0.5))}; invoke(t214533, NM(322), SITE(134469), t214534, uint32_t(4)); }); });
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(645), SITE(134470)))) {
{
(void)({ const Value t214535 = x_84844; ({ const Value t214536[] = {Value(((-a2_84854) * 0.5)), Value(((-b_84855) * 0.5))}; invoke(t214535, NM(139), SITE(134471), t214536, uint32_t(2)); }); });
(void)({ const Value t214537 = x_84844; ({ const Value t214538[] = {Value((a2_84854 * 0.5)), Value(((-b_84855) * 0.05))}; invoke(t214537, NM(138), SITE(134472), t214538, uint32_t(2)); }); });
(void)({ const Value t214539 = x_84844; ({ const Value t214540[] = {Value((a2_84854 * 0.5)), Value((b_84855 * 0.2))}; invoke(t214539, NM(138), SITE(134473), t214540, uint32_t(2)); }); });
(void)({ const Value t214541 = x_84844; ({ const Value t214542[] = {Value(((-a2_84854) * 0.5)), Value((b_84855 * 0.5))}; invoke(t214541, NM(138), SITE(134474), t214542, uint32_t(2)); }); });
(void)({ const Value t214543 = x_84844; invoke(t214543, NM(137), SITE(134475), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(1378), SITE(134476)))) {
{
(void)({ const Value t214544 = x_84844; ({ const Value t214545[] = {Value(((-a2_84854) * 0.5)), Value(0.0)}; invoke(t214544, NM(139), SITE(134477), t214545, uint32_t(2)); }); });
(void)({ const Value t214546 = x_84844; ({ const Value t214547[] = {Value(0.0), Value((-b_84855)), Value((a2_84854 * 0.5)), Value(((-b_84855) * 0.3))}; invoke(t214546, NM(322), SITE(134478), t214547, uint32_t(4)); }); });
(void)({ const Value t214548 = x_84844; ({ const Value t214549[] = {Value((a2_84854 * 0.42)), Value((b_84855 * 0.3))}; invoke(t214548, NM(138), SITE(134479), t214549, uint32_t(2)); }); });
(void)({ const Value t214550 = x_84844; ({ const Value t214551[] = {Value(0.0), Value((b_84855 * 0.5)), Value(((-a2_84854) * 0.5)), Value(0.0)}; invoke(t214550, NM(322), SITE(134480), t214551, uint32_t(4)); }); });
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(1175), SITE(134481)))) {
{
(void)({ Value t214552 = element(B8_84847, (i_84850 + 4.0)); double t214553 = i_84850; f4178(x_84844, a2_84854, b_84855, t214552, t214553, k_84848, T4_84856, get(self, NM(1203), SITE(134482))); });
(void)({ const Value t214554 = x_84844; invoke(t214554, NM(61), SITE(134483), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_84852, get(G.BIT_3059, NM(3210), SITE(134484)))) {
{
(void)({ const Value t214555 = x_84844; ({ const Value t214556[] = {Value(((-a2_84854) * 0.5)), Value(0.0)}; invoke(t214555, NM(139), SITE(134485), t214556, uint32_t(2)); }); });
(void)({ const Value t214557 = x_84844; ({ const Value t214558[] = {Value(((-a2_84854) * 0.1)), Value(((-a2_84854) * 0.3)), Value((a2_84854 * 0.1)), Value(0.0)}; invoke(t214557, NM(322), SITE(134486), t214558, uint32_t(4)); }); });
(void)({ const Value t214559 = x_84844; ({ const Value t214560[] = {Value((a2_84854 * 0.3)), Value((a2_84854 * 0.2)), Value((a2_84854 * 0.5)), Value(((-a2_84854) * 0.05))}; invoke(t214559, NM(322), SITE(134487), t214560, uint32_t(4)); }); });
(void)({ const Value t214561 = TX(70); set(x_84844, NM(130), t214561, SITE(134488)); t214561; });
(void)({ const double t214562 = 1.4; set(x_84844, NM(135), Value(t214562), SITE(134489)); t214562; });
(void)({ const Value t214564 = ({ const Value t214563[] = {TX(2404)}; call(T4_84856, undefined, t214563, uint32_t(1)); }); set(x_84844, NM(131), t214564, SITE(134490)); t214564; });
(void)({ const Value t214565 = x_84844; invoke(t214565, NM(136), SITE(134491), nullptr, uint32_t(0)); });
(void)({ const Value t214566 = x_84844; invoke(t214566, NM(61), SITE(134492), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t214567 = x_84844; ({ const Value t214568[] = {Value(((-a2_84854) * 0.5)), Value(((-b_84855) * 0.5)), Value(a2_84854), Value(b_84855)}; invoke(t214567, NM(227), SITE(134493), t214568, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t214569 = x_84844; invoke(t214569, NM(134), SITE(134494), nullptr, uint32_t(0)); });
(void)({ const Value t214570 = x_84844; invoke(t214570, NM(136), SITE(134495), nullptr, uint32_t(0)); });
(void)({ const Value t214571 = x_84844; invoke(t214571, NM(61), SITE(134496), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 130019
Value w14593(const Call& c) { (void)c;     Value h4_84876 = c[0]; 
return h4_84876;
}
// ease10 130186
Value w14602(const Call& c) { (void)c;     Value x_84957 = c[0]; 
return Value((less(x_84957, Value(0.0), 2) ? 0.0 : (less(x_84957, Value(1.0), 3) ? 1.0 : ({ double t214831 = (num(x_84957) * num(x_84957)); (t214831 * (3.0 - (2.0 * num(x_84957)))); }))));
}
// stand 130280
Value w14611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84978 = c[0]; Value u_84979 = c[1]; Value h4_84980 = c[2]; Value pitch_84981 = c[3]; Value heave_84982 = c[4]; Value lie2_84983 = c[5]; 
Value C3_84984 = get(self, NM(99), SITE(134824)); Value s2_84985 = get(self, NM(72), SITE(134825)); double big3_84986 = Jmin(1.0, num(h4_84980)); Value k_84987 = get(C3_84984, NM(9), SITE(134826)); double heavy_84988 = ((equal(k_84987, TX(1268)) || equal(k_84987, TX(3601))) ? 0.35 : 1.0); double sw_84989 = (1.0 - std::exp(((-Jmax(0.0, (num(u_84979) - 0.03))) * 5.5))); double way2_84990 = ({ const double t214947 = (less(element(s2_84985, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1204), Value(t214947), SITE(134827)); t214947; });
(void)({ const double t214948 = ((((way2_84990 * (0.06 + (0.17 * std::fabs(num(element(s2_84985, 0.0)))))) * big3_84986) * sw_84989) * heavy_84988); set(p_84978, NM(819), Value(t214948), SITE(134828)); t214948; });
(void)({ const double t214951 = ({ double t214950 = (-std::sin(num(get(p_84978, NM(819), SITE(134829))))); (t214950 * ({ double t214949 = (num(get(C3_84984, NM(11), SITE(134830))) / 2.0); (t214949 - num(get(p_84978, NM(1738), SITE(134831)))); })); }); set(p_84978, NM(77), Value(t214951), SITE(134832)); t214951; });
(void)({ const double t214954 = ({ double t214953 = ({ double t214952 = ((((way2_84990 * 0.1) * big3_84986) * heavy_84988) * std::exp(((-num(u_84979)) * 2.6))); (t214952 * std::sin(((num(u_84979) * G.TAU61_3897) * 1.35))); }); (t214953 + ((num(element(s2_84985, 1.0)) * 0.012) * big3_84986)); }); set(p_84978, NM(516), Value(t214954), SITE(134833)); t214954; });
(void)({ const Value t214955 = heave_84982; set(p_84978, NM(603), t214955, SITE(134834)); t214955; });
if (truthy(pitch_84981)) {
(void)({ const Value t214956 = self; ({ const Value t214957[] = {p_84978, pitch_84981, get(C3_84984, NM(330), SITE(134835))}; invoke(t214956, NM(607), SITE(134836), t214957, uint32_t(3)); }); });
}
if (less(lie2_84983, Value(0.0), 1)) {
{
(void)({ const double t214959 = ({ double t214958 = ((way2_84990 * num(lie2_84983)) * 82.0); (t214958 * G.D6_3898); }); set(p_84978, NM(516), Value(t214959), SITE(134837)); t214959; });
(void)({ const Value t214960 = p_84978; const Value t214962 = get(t214960, NM(603), SITE(134838)); const Value t214963 = add(t214962, Value((0.16 * num(lie2_84983)))); set(t214960, NM(603), t214963, SITE(134839)); t214963; });
(void)({ const Value t214964 = p_84978; const Value t214966 = get(t214964, NM(143), SITE(134840)); const double t214967 = (num(t214966) * (1.0 - num(lie2_84983))); set(t214964, NM(143), Value(t214967), SITE(134841)); t214967; });
}
}
return undefined;
}
// look 130491
Value w14622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_85118 = c[0]; Value e_85119 = c[1]; Value t215328 = c[2]; if (t215328.undef()) t215328 = Value(object()); Value q2_85120 = t215328; 
Value p_85121 = get(self, NM(571), SITE(135163)); Value C3_85122 = get(self, NM(99), SITE(135164)); double u_85123 = Jmax(0.0, num(get(self, NM(93), SITE(135165)))); Value o_85124 = ({ const Value t215330 = self; Value t215329 = get(t215330, NM(327), SITE(135166)); if (!truthy(t215329)) { t215329 = Value(object()); set(t215330, NM(327), t215329, SITE(135167)); } t215329; });
(void)({ const Value t215331 = global(NM(2), SITE(135168)); ({ const Value t215332[] = {o_85124, made(SHAPE(2020), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t215331, NM(400), SITE(135169), t215332, uint32_t(2)); }); });
if ((less(get(self, NM(93), SITE(135170)), Value(0.0), 0) && !truthy(get(p_85121, NM(143), SITE(135171))))) {
return null;
}
Value crash2_85125 = ({ const bool t215336 = equal(get(self, NM(9), SITE(135172)), TX(2526)); t215336 ? Value(t215336) : ({ const Value t215335 = get(self, NM(1115), SITE(135173)); !truthy(t215335) ? t215335 : ({ const Value t215333 = listed({TX(4592), TX(1059), TX(13288)}); ({ const Value t215334[] = {get(self, NM(9), SITE(135174))}; invoke(t215333, NM(241), SITE(135175), t215334, uint32_t(1)); }); }); }); });
if (equal(eye3_85118, TX(298))) {
{
if (!truthy(crash2_85125)) {
return null;
}
bool k_85143 = equal(get(self, NM(9), SITE(135176)), TX(2526)); Value s2_85144 = ({ const Value t215337[] = {Value(((u_85123 - (k_85143 ? 0.04 : 0.25)) / (k_85143 ? 1.05 : 2.2)))}; call(G.ease10_3896, undefined, t215337, uint32_t(1)); }); Value free4_85145 = ({ const Value t215338 = get(q2_85120, NM(445), SITE(135177)); truthy(t215338) ? t215338 : Value((-1.0)); }); Value deep4_85146 = (k_85143 ? ({ const Value t215339[] = {Value(((num(get(p_85121, NM(339), SITE(135178))) - 0.9) / 2.0))}; call(G.clamp19_3894, undefined, t215339, uint32_t(1)); }) : Value(0.0)); double al_85147 = (({ double t215340 = (num(s2_85144) * (k_85143 ? (64.0 - (26.0 * num(deep4_85146))) : 34.0)); (t215340 * G.D6_3898); }) * num(free4_85145)); Value far6_85148 = ({ const Value t215341[] = {Value((-num(element(e_85119, 2.0)))), Value((k_85143 ? (2.9 + (num(get(C3_85122, NM(11), SITE(135179))) * 0.5)) : (6.2 + (num(get(C3_85122, NM(11), SITE(135180))) * 0.25)))), s2_85144}; call(G.mix14_3895, undefined, t215341, uint32_t(3)); }); Value high4_85149 = ({ const Value t215342[] = {element(e_85119, 1.0), Value((k_85143 ? ({ double t215343 = (1.2 + (num(get(C3_85122, NM(155), SITE(135181))) * 0.55)); (t215343 + (1.0 * num(deep4_85146))); }) : 2.5)), s2_85144}; call(G.mix14_3895, undefined, t215342, uint32_t(3)); }); Value tz_85150 = ({ const Value t215344[] = {Value(0.0), Value((k_85143 ? (num(get(C3_85122, NM(11), SITE(135182))) * 0.2) : 0.0)), s2_85144}; call(G.mix14_3895, undefined, t215344, uint32_t(3)); });
(void)({ const double t215346 = ({ double t215345 = (num(tz_85150) - (std::cos(al_85147) * num(far6_85148))); (t215345 - num(element(e_85119, 2.0))); }); set(o_85124, NM(154), Value(t215346), SITE(135183)); t215346; });
(void)({ const double t215348 = ({ double t215347 = (std::sin(al_85147) * num(far6_85148)); (t215347 + (num(get(p_85121, NM(77), SITE(135184))) * (k_85143 ? 0.5 : 1.0))); }); set(o_85124, NM(97), Value(t215348), SITE(135185)); t215348; });
(void)({ const double t215349 = (num(high4_85149) - num(element(e_85119, 1.0))); set(o_85124, NM(818), Value(t215349), SITE(135186)); t215349; });
double df_85151 = (num(tz_85150) - num(({ Value t215350 = element(e_85119, 2.0); add(t215350, get(o_85124, NM(154), SITE(135187))); }))); double dr_85152 = ({ Value t215351 = get(p_85121, NM(77), SITE(135188)); (num(t215351) - num(get(o_85124, NM(97), SITE(135189)))); });
(void)({ const double t215352 = (num(s2_85144) * std::atan2(dr_85152, Jmax(0.5, df_85151))); set(o_85124, NM(819), Value(t215352), SITE(135190)); t215352; });
(void)({ const double t215354 = (({ double t215353 = (-num(s2_85144)); (t215353 * std::atan2((num(high4_85149) - (num(get(C3_85122, NM(155), SITE(135191))) * 0.45)), Jhypot(df_85151, dr_85152))); }) * 0.62); set(o_85124, NM(143), Value(t215354), SITE(135192)); t215354; });
return o_85124;
}
}
Value a2_85126 = get(p_85121, NM(819), SITE(135193)); double ca_85127 = std::cos(num(a2_85126)); double sa_85128 = std::sin(num(a2_85126)); double cp_85129 = std::cos(num(get(p_85121, NM(143), SITE(135194)))); double sp_85130 = std::sin(num(get(p_85121, NM(143), SITE(135195)))); double cr_85131 = std::cos(num(get(p_85121, NM(516), SITE(135196)))); double sr_85132 = std::sin(num(get(p_85121, NM(516), SITE(135197))));
const Value t215355 = listOf(e_85119); Value x_85133 = element(t215355, 0.0); Value y_85134 = element(t215355, 1.0); Value z_85135 = element(t215355, 2.0); double head5_85136 = 0.0; double hp_85137 = 0.0; double hy2_85138 = 0.0;
if (truthy(({ const Value t215356 = crash2_85125; !truthy(t215356) ? t215356 : Value(equal(eye3_85118, TX(12659))); }))) {
{
double T4_85153 = (truthy(get(self, NM(1051), SITE(135200))) ? Jmax(0.09, (num(get(get(self, NM(1051), SITE(135198)), NM(798), SITE(135199))) * 1.15)) : 0.12); double h4_85154 = Jmin(1.0, num(get(self, NM(1127), SITE(135201)))); double w_85155 = (u_85123 - T4_85153);
(void)(head5_85136 = ((u_85123 < T4_85153) ? std::sin((((u_85123 / T4_85153) * M_PI) / 2.0)) : (std::exp(((-w_85155) * 5.5)) * std::cos((w_85155 * 7.5)))));
if (!truthy(get(self, NM(1051), SITE(135202)))) {
(void)(head5_85136 = (head5_85136 * 0.25));
}
(void)(hp_85137 = (((-head5_85136) * 0.3) * h4_85154));
(void)(hy2_85138 = ((({ double t215357 = head5_85136; (t215357 * num(element(get(self, NM(72), SITE(135203)), 2.0))); }) * 0.1) * h4_85154));
(void)(head5_85136 = (head5_85136 * (0.24 * std::sqrt(h4_85154))));
(void)(z_85135 = ({ Value t215358 = z_85135; add(t215358, Value(head5_85136)); }));
(void)(y_85134 = Value(({ Value t215359 = y_85134; (num(t215359) - (std::fabs(head5_85136) * 0.25)); })));
}
}
double X_85139 = ({ double t215360 = (num(x_85133) * cr_85131); (t215360 - (num(y_85134) * sr_85132)); }); double Y_85140 = ({ double t215361 = (num(x_85133) * sr_85132); (t215361 + (num(y_85134) * cr_85131)); }); double F6_85141 = ((num(z_85135) * cp_85129) - (Y_85140 * sp_85130)); double U2_85142 = ((num(z_85135) * sp_85130) + (Y_85140 * cp_85129));
(void)({ const double t215362 = (((F6_85141 * ca_85127) - (X_85139 * sa_85128)) - num(element(e_85119, 2.0))); set(o_85124, NM(154), Value(t215362), SITE(135204)); t215362; });
(void)({ const double t215364 = ({ Value t215363 = add(Value(((F6_85141 * sa_85128) + (X_85139 * ca_85127))), get(p_85121, NM(77), SITE(135205))); (num(t215363) - num(element(e_85119, 0.0))); }); set(o_85124, NM(97), Value(t215364), SITE(135206)); t215364; });
(void)({ const double t215366 = ({ Value t215365 = add(Value(U2_85142), get(p_85121, NM(603), SITE(135207))); (num(t215365) - num(element(e_85119, 1.0))); }); set(o_85124, NM(818), Value(t215366), SITE(135208)); t215366; });
(void)({ const Value t215367 = add(a2_85126, Value(hy2_85138)); set(o_85124, NM(819), t215367, SITE(135209)); t215367; });
(void)({ const Value t215370 = ({ const Value t215368[] = {({ Value t215369 = get(p_85121, NM(143), SITE(135210)); add(t215369, Value(hp_85137)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_3894, undefined, t215368, uint32_t(3)); }); set(o_85124, NM(143), t215370, SITE(135211)); t215370; });
(void)({ const Value t215372 = ({ const Value t215371[] = {get(p_85121, NM(516), SITE(135212)), Value((-0.5)), Value(0.5)}; call(G.clamp19_3894, undefined, t215371, uint32_t(3)); }); set(o_85124, NM(516), t215372, SITE(135213)); t215372; });
if ((equal(eye3_85118, TX(12660)) && equal(get(self, NM(9), SITE(135214)), TX(2526)))) {
{
(void)({ const Value t215373 = o_85124; const Value t215375 = get(t215373, NM(818), SITE(135215)); const Value t215376 = add(t215375, Value((0.15 * num(get(p_85121, NM(1738), SITE(135216)))))); set(t215373, NM(818), t215376, SITE(135217)); t215376; });
(void)({ const Value t215377 = o_85124; const Value t215379 = get(t215377, NM(143), SITE(135218)); const double t215380 = (num(t215379) - (0.03 * num(get(p_85121, NM(1738), SITE(135219))))); set(t215377, NM(143), Value(t215380), SITE(135220)); t215380; });
}
}
(void)({ const Value t215382 = made(SHAPE(2021), {Value((-hy2_85138)), Value((-hp_85137)), Value(head5_85136), Value((truthy(crash2_85125) ? ((({ double t215381 = (num(element(get(self, NM(72), SITE(135221)), 3.0)) * 1.5); (t215381 * Jmin(1.0, num(get(self, NM(1127), SITE(135222))))); }) * (1.0 - std::exp(((-u_85123) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_85123) * 3.0))))) : 0.0))}); set(o_85124, NM(3152), t215382, SITE(135223)); t215382; });
return o_85124;
}
// function 131089
Value w14670(const Call& c) { (void)c;   const Value h4_85480 = c.fn->held_()[0];  Value n3_85482 = c[0]; 
return ({ const Value t216207[] = {({ const Value t216208 = h4_85480; ({ const Value t216209[] = {n3_85482, add(n3_85482, Value(2.0))}; invoke(t216208, NM(187), SITE(136021), t216209, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(136020)), undefined, t216207, uint32_t(2)); });
}
// function 131597
Value w14721(const Call& c) { (void)c;     Value g_85725 = c[0]; 
return ({ const Value t216926 = get(g_85725, NM(1363), SITE(136785)); ({ const Value t216927[] = {Value(function(w14722, "", 1, {}, 2))}; invoke(t216926, NM(41), SITE(136786), t216927, uint32_t(1)); }); });
}
// get 131626
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value k_85737 = c[0]; Value d_85738 = c[1]; 
return ({ const Value t216958[] = {add(({ const Value t216959[] = {get(G.D7_3940, NM(907), SITE(136804))}; call(G.pre_3936, undefined, t216959, uint32_t(1)); }), k_85737), d_85738}; call(G.read4_3933, undefined, t216958, uint32_t(2)); });
}
// function 131940
Value w14779(const Call& c) { (void)c;     const Value t217365 = listOf(c[0]); Value n3_85849 = element(t217365, 0.0); Value k_85850 = c[1]; 
return listed({k_85850, n3_85849});
}
// function 131940
Value w14780(const Call& c) { (void)c;   const Value t_85829 = c.fn->held_()[0]; const Value open10_85832 = c.fn->held_()[1];  const Value t217366 = listOf(c[0]); Value n3_85851 = element(t217366, 0.0); Value k_85852 = c[1]; 
return glue({TX(13431), k_85852, TX(4447), (equal(k_85852, ({ const Value t217367 = get(t_85829, NM(716), SITE(137220)); truthy(t217367) ? t217367 : Value(0.0); })) ? TX(2241) : TX(26)), TX(13425), (truthy(open10_85832) ? TX(26) : TX(13426)), TX(13432), n3_85851, TX(4448)});
}
// function 133371
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value e_86339 = c[0]; 
return Value((({ double t219599 = ({ Value t219596 = ({ const Value t219593[] = {e_86339, TX(13516), TX(1618), TX(7667), TX(13518), TX(3898), TX(6217)}; call(G.at9_3983, undefined, t219593, uint32_t(7)); }); (num(t219596) * num(({ const Value t219594 = e_86339; ({ const Value t219595[] = {Value(2.0), Value(8.0)}; invoke(t219594, NM(350), SITE(139207), t219595, uint32_t(2)); }); }))); }); (t219599 * num(add(Value(0.2), ({ const Value t219597 = e_86339; ({ const Value t219598[] = {Value(275.0), Value(140.0)}; invoke(t219597, NM(368), SITE(139208), t219598, uint32_t(2)); }); })))); }) * 0.5));
}
// function 133449
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value e_86411 = c[0]; 
return Value((({ Value t220073 = ({ Value t220071 = ({ const Value t220069[] = {e_86411, TX(13541), TX(1842), TX(13536), TX(13542)}; call(G.at9_3983, undefined, t220069, uint32_t(5)); }); add(t220071, Value((equal(get(e_86411, NM(62), SITE(139428)), TX(13540)) ? (0.5 * num(({ const Value t220070[] = {e_86411, TX(7391), TX(7442), TX(1842), TX(13529)}; call(G.at9_3983, undefined, t220070, uint32_t(5)); }))) : 0.0))); }); (num(t220073) * num(({ const Value t220072[] = {e_86411, Value(1.6), Value(3.5)}; call(G.airy_3988, undefined, t220072, uint32_t(3)); }))); }) * 0.8));
}
// function 133482
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value e_86443 = c[0]; 
return Value((({ Value t220367 = ({ const Value t220364[] = {e_86443, TX(7667), TX(6586)}; call(G.at9_3983, undefined, t220364, uint32_t(3)); }); (num(t220367) * num(({ const Value t220365 = e_86443; ({ const Value t220366[] = {Value(6.0), Value(14.0)}; invoke(t220365, NM(350), SITE(139547), t220366, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133847
Value w15303(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_86697 = c.fn->held_()[0]; const Value r_86698 = c.fn->held_()[1];  Value i_86699 = c[0]; 
return Value((equal(get(i_86699, NM(140), SITE(140364)), what_86697) && less(Value(({ double t221804 = ({ Value t221803 = get(i_86699, NM(81), SITE(140365)); (num(t221803) - num(get(self, NM(1680), SITE(140366)))); }); Jhypot(t221804, num(get(i_86699, NM(74), SITE(140367)))); })), r_86698, 0)));
}
// function 134144
Value w15345(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86863 = c[0]; Value b_86864 = c[1]; 
return Value(({ double t222427 = ({ double t222424 = ({ Value t222423 = get(a2_86863, NM(81), SITE(140960)); (num(t222423) - num(get(self, NM(1680), SITE(140961)))); }); Jhypot(t222424, num(get(a2_86863, NM(74), SITE(140962)))); }); (t222427 - ({ double t222426 = ({ Value t222425 = get(b_86864, NM(81), SITE(140963)); (num(t222425) - num(get(self, NM(1680), SITE(140964)))); }); Jhypot(t222426, num(get(b_86864, NM(74), SITE(140965)))); })); }));
}
// gem 134202
Value w15354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86899 = c[0]; 
Value t_86900 = get(self, NM(93), SITE(141048)); Value e_86901 = get(self, NM(586), SITE(141049));
if (truthy(({ const Value t222508 = ({ const bool t222507 = less(get(self, NM(497), SITE(141050)), Value(1.0), 0); t222507 ? Value(t222507) : get(o_86899, NM(2178), SITE(141051)); }); truthy(t222508) ? t222508 : get(e_86901, NM(427), SITE(141052)); }))) {
{
(void)({ const Value t222509 = null; set(self, NM(3426), t222509, SITE(141053)); t222509; });
return undefined;
}
}
if (equal(get(self, NM(3426), SITE(141054)), null)) {
(void)({ const Value t222513 = ({ Value t222512 = add(add(t_86900, Value(Jmax(0.0, (num(add(({ const Value t222510 = get(self, NM(3449), SITE(141055)); !t222510.none() ? t222510 : Value((-1000000000.0)); }), Value(420.0))) - num(t_86900))))), Value(280.0)); add(t222512, Value((300.0 * num(({ const Value t222511 = self; invoke(t222511, NM(1274), SITE(141056), nullptr, uint32_t(0)); }))))); }); set(self, NM(3426), t222513, SITE(141057)); t222513; });
}
if (less(t_86900, get(self, NM(3426), SITE(141058)), 0)) {
return undefined;
}
Value W6_86902 = Value(array());
Value sum5_86903 = Value(0.0);
for (Keys t222514(G.VOX_4009); t222514.next();) { Value v_86905 = t222514.now();
if (truthy(({ const Value t222518 = get(element(element(G.VOX_4009, v_86905), 7.0), NM(3438), SITE(141059)); !truthy(t222518) ? t222518 : Value(((num(t_86900) - num(({ const Value t222517 = ({ const Value t222515 = get(self, NM(37), SITE(141060)); ({ const Value t222516[] = {v_86905}; invoke(t222515, NM(147), SITE(141061), t222516, uint32_t(1)); }); }); !t222517.none() ? t222517 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_86906 = ({ const Value t222519 = self; ({ const Value t222520[] = {v_86905}; invoke(t222519, NM(1776), SITE(141062), t222520, uint32_t(1)); }); });
if (less(w_86906, Value(0.1), 1)) {
{
(void)({ const Value t222521 = W6_86902; ({ const Value t222522[] = {listed({v_86905, w_86906})}; invoke(t222521, NM(5), SITE(141063), t222522, uint32_t(1)); }); });
(void)(sum5_86903 = add(sum5_86903, w_86906));
}
}
}
}
}
(void)({ const Value t222524 = add(t_86900, Value((truthy(lengthOf(W6_86902, SITE(141065))) ? (420.0 + (480.0 * num(({ const Value t222523 = self; invoke(t222523, NM(1274), SITE(141064), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3426), t222524, SITE(141066)); t222524; });
if (!truthy(lengthOf(W6_86902, SITE(141067)))) {
return undefined;
}
double q2_86904 = ({ Value t222526 = ({ const Value t222525 = self; invoke(t222525, NM(1274), SITE(141068), nullptr, uint32_t(0)); }); (num(t222526) * num(sum5_86903)); });
for (Walk t222527(W6_86902); t222527.next();) { const Value t222528 = listOf(t222527.now()); Value v_86907 = element(t222528, 0.0); Value w_86908 = element(t222528, 1.0);
if (((q2_86904 = (q2_86904 - num(w_86908))) <= 0.0)) {
{
(void)({ const Value t222529 = get(self, NM(37), SITE(141069)); ({ const Value t222530[] = {v_86907, t_86900}; invoke(t222529, NM(150), SITE(141070), t222530, uint32_t(2)); }); });
(void)({ const Value t222531 = t_86900; set(self, NM(3449), t222531, SITE(141071)); t222531; });
(void)({ const Value t222532 = self; ({ const Value t222533[] = {v_86907, Value(1.0)}; invoke(t222532, NM(42), SITE(141072), t222533, uint32_t(2)); }); });
(void)({ Value t222535; t222535 = ({ const Value t222536 = self; const Value t222537 = get(t222536, NM(1802), SITE(141073)); if (t222537.none()) goto L222534; ({ const Value t222538[] = {made(SHAPE(2101), {t_86900, v_86907})}; call(t222537, t222536, t222538, uint32_t(1)); }); }); L222534: t222535; });
break;
}
}
}
return undefined;
}
// constructor 134444
Value w15371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86986 = c[0]; Value t222836 = c[1]; if (t222836.undef()) t222836 = Value(object()); const Value t222837 = t222836; needObject(t222837); Value t222838 = get(t222837, NM(1275), SITE(141379)); if (t222838.undef()) t222838 = get(global(NM(39), SITE(141380)), NM(1275), SITE(141381)); Value random_86987 = t222838; Value t222839 = get(t222837, NM(1802), SITE(141382)); if (t222839.undef()) t222839 = null; Value log_86988 = t222839; 
(void)({ const Value t222840 = host4_86986; set(self, NM(155), t222840, SITE(141383)); t222840; });
(void)({ const Value t222841 = random_86987; set(self, NM(1274), t222841, SITE(141384)); t222841; });
(void)({ const Value t222842 = log_86988; set(self, NM(1802), t222842, SITE(141385)); t222842; });
(void)({ const Value t222843 = Value(object()); set(self, NM(3329), t222843, SITE(141386)); t222843; });
(void)({ const Value t222844 = Value(object()); set(self, NM(3461), t222844, SITE(141387)); t222844; });
(void)({ const Value t222845 = construct(global(NM(369), SITE(141388)), nullptr, uint32_t(0)); set(self, NM(2744), t222845, SITE(141389)); t222845; });
(void)({ const Value t222846 = null; set(self, NM(62), t222846, SITE(141390)); t222846; });
(void)({ const double t222847 = 0.8; set(self, NM(2190), Value(t222847), SITE(141391)); t222847; });
(void)({ const double t222848 = 0.8; set(self, NM(90), Value(t222848), SITE(141392)); t222848; });
(void)({ const double t222849 = 1.0; set(self, NM(2188), Value(t222849), SITE(141393)); t222849; });
(void)({ const double t222850 = 0.0; set(self, NM(692), Value(t222850), SITE(141394)); t222850; });
(void)({ const double t222851 = 0.0; set(self, NM(93), Value(t222851), SITE(141395)); t222851; });
(void)({ const Value t222852 = null; set(self, NM(1276), t222852, SITE(141396)); t222852; });
(void)({ const Value t222853 = Value(array()); set(self, NM(1323), t222853, SITE(141397)); t222853; });
(void)({ const Value t222854 = Value(array()); set(self, NM(418), t222854, SITE(141398)); t222854; });
(void)({ const Value t222855 = Value(object()); set(self, NM(253), t222855, SITE(141399)); t222855; });
(void)({ const Value t222856 = Value(object()); set(self, NM(433), t222856, SITE(141400)); t222856; });
(void)({ const double t222857 = 0.0; set(self, NM(173), Value(t222857), SITE(141401)); t222857; });
(void)({ const double t222858 = 0.0; set(self, NM(1739), Value(t222858), SITE(141402)); t222858; });
(void)({ const double t222859 = 0.0; set(self, NM(69), Value(t222859), SITE(141403)); t222859; });
(void)({ const double t222860 = (-9.0); set(self, NM(2731), Value(t222860), SITE(141404)); t222860; });
(void)({ const Value t222861 = Value(array()); set(self, NM(3462), t222861, SITE(141405)); t222861; });
(void)({ const Value t222862 = construct(global(NM(369), SITE(141406)), nullptr, uint32_t(0)); set(self, NM(1363), t222862, SITE(141407)); t222862; });
(void)({ const Value t222863 = null; set(self, NM(3463), t222863, SITE(141408)); t222863; });
(void)({ const Value t222864 = null; set(self, NM(907), t222864, SITE(141409)); t222864; });
(void)({ const Value t222865 = construct(global(NM(369), SITE(141410)), nullptr, uint32_t(0)); set(self, NM(3464), t222865, SITE(141411)); t222865; });
(void)({ const Value t222868 = ({ const Value t222866[] = {made(SHAPE(2114), {Value(function(w15372, "takes", 1, {self}, 2)), Value(function(w15373, "long", 1, {self}, 2)), Value(function(w15374, "sounding", 0, {self}, 2)), Value(function(w15377, "play", 1, {self}, 2)), Value(function(w15378, "stop", 2, {self}, 2)), Value(function(w15379, "warm", 1, {self}, 2)), Value(function(w15380, "cue", 3, {self}, 2))}), made(SHAPE(2115), {random_86987, ({ const Value t222867 = log_86988; !truthy(t222867) ? t222867 : Value(function(w15381, "", 1, {log_86988}, 2)); })})}; construct(G.Surround_4014, t222866, uint32_t(2)); }); set(self, NM(3465), t222868, SITE(141412)); t222868; });
return self;
}
// load 135790
static Sleeper g15513(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t224831 = true; set(self, NM(2198), Value(t224831), SITE(143315)); t224831; });
(void)({ const bool t224832 = false; set(self, NM(1765), Value(t224832), SITE(143316)); t224832; });
Value turn4_87555 = ({ const Value t224834 = add(({ const Value t224833 = get(self, NM(335), SITE(143317)); truthy(t224833) ? t224833 : Value(0.0); }), Value(1.0)); set(self, NM(335), t224834, SITE(143318)); t224834; }); Value on13_87556 = Value(function(w15514, "on13", 0, {turn4_87555, self}, 2));
Box* first3_87558 = box(Value(true));
Value more7_87559 = Value(array());
Value take3_87560 = Value(function(w15516, "take3", 4, {on13_87556, Value(reinterpret_cast<uint64_t>(first3_87558), 0), self}, 2));
Value open10_87561 = Value(function(w15518, "open10", 2, {take3_87560, on13_87556, more7_87559}, 2));
{ bool t224837 = false; Value t224836; try {
for (Walk t224838(({ const Value t224839 = self; invoke(t224839, NM(361), SITE(143319), nullptr, uint32_t(0)); })); t224838.next();) { Value n3_87592 = t224838.now();
if (truthy(call(on13_87556, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224841 = ({ const Value t224840[] = {n3_87592, n3_87592}; call(open10_87561, undefined, t224840, uint32_t(2)); }); ({ const Value t224842[] = {Value(function(w15523, "", 1, {n3_87592}, 2))}; invoke(t224841, NM(2313), SITE(143320), t224842, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t224843 = first3_87558->v; !truthy(t224843) ? t224843 : call(on13_87556, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t224844[] = {element(({ const Value t224845 = self; invoke(t224845, NM(361), SITE(143321), nullptr, uint32_t(0)); }), 0.0), TX(13623)}; call(open10_87561, undefined, t224844, uint32_t(2)); })});
}
if (truthy(({ const bool t224846 = !truthy(call(on13_87556, undefined, nullptr, uint32_t(0))); t224846 ? Value(t224846) : first3_87558->v; }))) {
co_return undefined;
}
(void)({ const bool t224847 = true; set(self, NM(1765), Value(t224847), SITE(143322)); t224847; });
for (Walk t224848(({ const Value t224849 = self; invoke(t224849, NM(361), SITE(143323), nullptr, uint32_t(0)); })); t224848.next();) { Value w_87594 = t224848.now();
{
Value l_87595 = ({ const Value t224850 = more7_87559; ({ const Value t224851[] = {Value(function(w15524, "", 1, {w_87594}, 2))}; invoke(t224850, NM(4), SITE(143324), t224851, uint32_t(1)); }); });
double left_87596 = ({ double t224853 = G.HOLD_4049; (t224853 / num(lengthOf(({ const Value t224852 = self; invoke(t224852, NM(361), SITE(143325), nullptr, uint32_t(0)); }), SITE(143326)))); });
while (truthy(({ const Value t224854 = lengthOf(l_87595, SITE(143327)); !truthy(t224854) ? t224854 : call(on13_87556, undefined, nullptr, uint32_t(0)); }))) {
{
const Value t224859 = listOf(({ const Value t224855 = l_87595; ({ const Value t224856[] = {Value(std::floor(({ Value t224858 = ({ const Value t224857 = self; invoke(t224857, NM(1274), SITE(143328), nullptr, uint32_t(0)); }); (num(t224858) * num(lengthOf(l_87595, SITE(143329)))); }))), Value(1.0)}; invoke(t224855, NM(284), SITE(143330), t224856, uint32_t(2)); }); })); Value q2_87598 = element(t224859, 0.0); Value sec6_87599 = ({ const Value t224860 = element(q2_87598, 2.0); ({ const Value t224861[] = {Value(function(w15525, "", 2, {}, 2)), Value(0.0)}; invoke(t224860, NM(473), SITE(143331), t224861, uint32_t(2)); }); });
if (((left_87596 = (left_87596 - num(sec6_87599))) < 0.0)) {
break;
}
(void)(co_await Wait{({ Arr* t224862 = array(1); spread(t224862, q2_87598); const Value t224862r = call(take3_87560, undefined, t224862->a, uint32_t(t224862->n)); keep(t224862); t224862r; })});
}
}
}
}
}
 catch (Thrown& t224835) { t224837 = true; t224836 = t224835.v; } if (t224837) { Value e_87602 = t224836;
(void)({ const Value t224863 = global(NM(2151), SITE(143332)); ({ const Value t224864[] = {TX(13624), e_87602}; invoke(t224863, NM(58), SITE(143333), t224864, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 137051
Value w15635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88150 = c[0]; Value light4_88151 = c[1]; 
if (!truthy(get(get(self, NM(81), SITE(144706)), NM(0), SITE(144707)))) {
return undefined;
}
if (!truthy(get(G.CHIP_125, NM(1812), SITE(144708)))) {
(void)({ Value t226542; t226542 = ({ const Value t226544 = ({ const Value t226543 = get(G.CHIP_125, NM(247), SITE(144709)); if (t226543.none()) goto L226541; get(t226543, NM(2052), SITE(144710)); }); if (t226544.none()) goto L226541; ({ const Value t226545[] = {Value(false)}; invoke(t226544, NM(2277), SITE(144711), t226545, uint32_t(1)); }); }); L226541: t226542; });
}
(void)({ Value t226547; t226547 = ({ const Value t226548 = get(self, NM(81), SITE(144712)); const Value t226549 = get(t226548, NM(2277), SITE(144713)); if (t226549.none()) goto L226546; ({ const Value t226550[] = {get(G.CHIP_125, NM(1812), SITE(144714))}; call(t226549, t226548, t226550, uint32_t(1)); }); }); L226546: t226547; });
{ Finally fin_226551([&] {
(void)({ Value t226553; t226553 = ({ const Value t226554 = get(self, NM(81), SITE(144715)); const Value t226555 = get(t226554, NM(82), SITE(144716)); if (t226555.none()) goto L226552; call(t226555, t226554, nullptr, uint32_t(0)); }); L226552: t226553; });
});
{
(void)({ const Value t226556 = self; ({ const Value t226557[] = {t_88150, light4_88151}; invoke(t226556, NM(229), SITE(144717), t226557, uint32_t(2)); }); });
}
}
return undefined;
}
// paint 137077
Value w15637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88165 = c[0]; Value light4_88166 = c[1]; 
Value x_88167 = ({ const Value t226582 = get(self, NM(81), SITE(144744)); invoke(t226582, NM(1193), SITE(144745), nullptr, uint32_t(0)); });
if ((!truthy(x_88167) || ({ Value t226583 = get(self, NM(78), SITE(144746)); equal(t226583, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t226584 = get(self, NM(81), SITE(144747)); needObject(t226584); Value w_88168 = get(t226584, NM(32), SITE(144748)); Value h4_88169 = get(t226584, NM(155), SITE(144749)); Value v_88170 = get(self, NM(141), SITE(144750));
(void)({ const Value t226585 = self; ({ const Value t226586[] = {w_88168, h4_88169}; invoke(t226585, NM(418), SITE(144751), t226586, uint32_t(2)); }); });
Value s2_88171 = get(self, NM(81), SITE(144752)); Value F6_88172 = (equal(get(x_88167, NM(278), SITE(144754)), Value(true)) ? get(x_88167, NM(247), SITE(144753)) : null); double PW2_88173 = Jround(({ Value t226587 = get(s2_88171, NM(32), SITE(144755)); (num(t226587) * num(get(s2_88171, NM(755), SITE(144756)))); })); double PH2_88174 = Jround(({ Value t226588 = get(s2_88171, NM(155), SITE(144757)); (num(t226588) * num(get(s2_88171, NM(755), SITE(144758)))); })); Value fresh4_88175 = ({ const Value t226591 = ({ const Value t226590 = ({ const Value t226589 = get(s2_88171, NM(2227), SITE(144759)); truthy(t226589) ? t226589 : Value(!truthy(get(self, NM(3140), SITE(144760)))); }); truthy(t226590) ? t226590 : Value(!equal(get(get(self, NM(3140), SITE(144761)), NM(51), SITE(144762)), Value(PW2_88173))); }); truthy(t226591) ? t226591 : Value(!equal(get(get(self, NM(3140), SITE(144763)), NM(338), SITE(144764)), Value(PH2_88174))); });
if (truthy(fresh4_88175)) {
{
(void)({ const bool t226592 = false; set(s2_88171, NM(2227), Value(t226592), SITE(144765)); t226592; });
(void)({ const Value t226595 = ({ const Value t226593 = global(NM(30), SITE(144766)); ({ const Value t226594[] = {TX(303)}; invoke(t226593, NM(591), SITE(144767), t226594, uint32_t(1)); }); }); set(self, NM(3140), t226595, SITE(144768)); t226595; });
(void)({ const double t226596 = PW2_88173; set(get(self, NM(3140), SITE(144769)), NM(51), Value(t226596), SITE(144770)); t226596; });
(void)({ const double t226597 = PH2_88174; set(get(self, NM(3140), SITE(144771)), NM(338), Value(t226597), SITE(144772)); t226597; });
Value b_88181 = ({ const Value t226598 = get(self, NM(3140), SITE(144773)); ({ const Value t226599[] = {TX(304)}; invoke(t226598, NM(592), SITE(144774), t226599, uint32_t(1)); }); });
(void)({ const Value t226600 = b_88181; ({ const Value t226601[] = {get(s2_88171, NM(755), SITE(144775)), Value(0.0), Value(0.0), get(s2_88171, NM(755), SITE(144776)), Value(0.0), Value(0.0)}; invoke(t226600, NM(1008), SITE(144777), t226601, uint32_t(6)); }); });
(void)({ const Value t226602 = self; ({ const Value t226603[] = {b_88181, w_88168, h4_88169}; invoke(t226602, NM(392), SITE(144778), t226603, uint32_t(3)); }); });
(void)({ const double t226604 = 0.0; set(self, NM(2526), Value(t226604), SITE(144779)); t226604; });
}
}
if (truthy(({ const bool t226611 = (({ Value t226605 = get(self, NM(94), SITE(144780)); less(t226605, get(self, NM(2526), SITE(144781)), 3); }) || ({ Value t226606 = get(self, NM(2526), SITE(144782)); less(t226606, add(get(self, NM(94), SITE(144783)), Value(1.0)), 1); })); t226611 ? Value(t226611) : ({ const Value t226610 = F6_88172; !truthy(t226610) ? t226610 : Value(({ Value t226609 = ({ const Value t226607 = get(F6_88172, NM(1283), SITE(144784)); ({ const Value t226608[] = {get(self, NM(3140), SITE(144785))}; invoke(t226607, NM(147), SITE(144786), t226608, uint32_t(1)); }); }); !equal(t226609, get(self, NM(3521), SITE(144787))); })); }); }))) {
{
(void)({ const Value t226612 = add(get(self, NM(94), SITE(144788)), Value(0.08)); set(self, NM(2526), t226612, SITE(144789)); t226612; });
if (truthy(F6_88172)) {
(void)({ const Value t226613 = self; ({ const Value t226614[] = {F6_88172, t_88165}; invoke(t226613, NM(2493), SITE(144790), t226614, uint32_t(2)); }); });
} else {
(void)({ const Value t226615 = self; ({ Arr* t226616 = array(3); t226616->push(({ const Value t226617 = get(self, NM(3140), SITE(144791)); ({ const Value t226618[] = {TX(304)}; invoke(t226617, NM(592), SITE(144792), t226618, uint32_t(1)); }); })); t226616->push(t_88165); spread(t226616, get(self, NM(310), SITE(144793))); const Value t226616r = invoke(t226615, NM(1845), SITE(144794), t226616->a, uint32_t(t226616->n)); keep(t226616); t226616r; }); });
}
}
}
(void)({ const Value t226619 = x_88167; invoke(t226619, NM(54), SITE(144795), nullptr, uint32_t(0)); });
(void)({ const Value t226620 = x_88167; ({ const Value t226621[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t226620, NM(1008), SITE(144796), t226621, uint32_t(6)); }); });
(void)({ const Value t226622 = x_88167; ({ const Value t226623[] = {get(self, NM(3140), SITE(144797)), Value(0.0), Value(0.0)}; invoke(t226622, NM(152), SITE(144798), t226623, uint32_t(3)); }); });
(void)({ const Value t226624 = x_88167; invoke(t226624, NM(61), SITE(144799), nullptr, uint32_t(0)); });
(void)({ const Value t226625 = self; ({ const Value t226626[] = {x_88167}; invoke(t226625, NM(2459), SITE(144800), t226626, uint32_t(1)); }); });
(void)({ const Value t226627 = self; ({ const Value t226628[] = {x_88167}; invoke(t226627, NM(3522), SITE(144801), t226628, uint32_t(1)); }); });
Value A3_88176 = ({ Value t226629 = G.ART_1119; element(t226629, get(self, NM(78), SITE(144802))); }); Value X_88177 = get(v_88170, NM(76), SITE(144803)); bool bike_88178 = equal(get(get(self, NM(2108), SITE(144804)), NM(9), SITE(144805)), TX(1209)); Value whirl_88179 = ({ const Value t226630[] = {Value(((num(get(self, NM(867), SITE(144806))) - 12.0) / 20.0))}; call(G.clamp22_4052, undefined, t226630, uint32_t(1)); });
(void)({ Value t226634 = ({ const Value t226631[] = {Value((num(({ Value t226632 = get(A3_88176, NM(509), SITE(144807)); add(t226632, get(A3_88176, NM(507), SITE(144808))); })) / 2.0))}; call(X_88177, undefined, t226631, uint32_t(1)); }); double t226635 = (num(get(v_88170, NM(33), SITE(144809))) - 1.0); double t226636 = ({ double t226633 = (num(lengthOf(A3_88176, SITE(144810))) * 0.55); (t226633 * num(get(v_88170, NM(107), SITE(144811)))); }); double t226637 = (0.13 * num(get(v_88170, NM(107), SITE(144812)))); f1825(x_88167, t226634, Value(t226635), Value(t226636), Value(t226637), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t226638 = self; ({ const Value t226639[] = {x_88167}; invoke(t226638, NM(396), SITE(144813), t226639, uint32_t(1)); }); });
(void)({ const Value t226640 = self; ({ const Value t226641[] = {x_88167, t_88165}; invoke(t226640, NM(3523), SITE(144814), t226641, uint32_t(2)); }); });
(void)({ const Value t226642 = self; ({ const Value t226643[] = {x_88167, Value(true)}; invoke(t226642, NM(664), SITE(144815), t226643, uint32_t(2)); }); });
(void)({ const Value t226644 = self; ({ const Value t226645[] = {x_88167}; invoke(t226644, NM(3524), SITE(144816), t226645, uint32_t(1)); }); });
Value sc_88180 = get(self, NM(2108), SITE(144817));
(void)({ const Value t226646 = sc_88180; ({ const Value t226647[] = {x_88167, v_88170}; invoke(t226646, NM(1351), SITE(144818), t226647, uint32_t(2)); }); });
if (less(get(sc_88180, NM(395), SITE(144819)), Value(1.0), 1)) {
(void)({ const Value t226648 = sc_88180; ({ const Value t226649[] = {x_88167, ({ const Value t226650[] = {get(sc_88180, NM(297), SITE(144820))}; call(X_88177, undefined, t226650, uint32_t(1)); }), get(v_88170, NM(33), SITE(144821)), get(v_88170, NM(107), SITE(144822)), get(self, NM(3140), SITE(144823))}; invoke(t226648, NM(483), SITE(144824), t226649, uint32_t(5)); }); });
}
(void)({ const Value t226651 = sc_88180; ({ const Value t226652[] = {x_88167, v_88170, made(SHAPE(2175), {light4_88166, whirl_88179, Value(0.0)})}; invoke(t226651, NM(898), SITE(144825), t226652, uint32_t(3)); }); });
(void)({ const Value t226653 = sc_88180; ({ const Value t226654[] = {x_88167, v_88170}; invoke(t226653, NM(330), SITE(144826), t226654, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1621), SITE(144827)), NM(2410), SITE(144828)))) {
(void)({ const Value t226655 = self; ({ const Value t226656[] = {x_88167}; invoke(t226655, NM(1870), SITE(144829), t226656, uint32_t(1)); }); });
}
(void)({ const Value t226657 = self; ({ const Value t226658[] = {x_88167, Value(false)}; invoke(t226657, NM(664), SITE(144830), t226658, uint32_t(2)); }); });
if ((bike_88178 || equal(get(sc_88180, NM(9), SITE(144831)), TX(7993)))) {
for (Walk t226659(listed({({ const Value t226660 = get(A3_88176, NM(552), SITE(144832)); ({ const Value t226661[] = {Value((-1.0))}; invoke(t226660, NM(6), SITE(144833), t226661, uint32_t(1)); }); })})); t226659.next();) { Value a2_88182 = t226659.now();
for (Walk t226662(listed({Value((-1.0)), Value(1.0)})); t226662.next();) { Value d_88183 = t226662.now();
{
Value q2_88184 = ({ const Value t226663[] = {({ Value t226665 = ({ Value t226664 = get(a2_88182, NM(0), SITE(144834)); add(t226664, (bike_88178 ? Value(0.0) : get(sc_88180, NM(297), SITE(144835)))); }); add(t226665, Value(((num(d_88183) * num(get(a2_88182, NM(97), SITE(144836)))) * 0.82))); })}; call(X_88177, undefined, t226663, uint32_t(1)); }); double s3_88185 = (0.2 * num(get(v_88170, NM(107), SITE(144837))));
(void)({ const Value t226666 = (bike_88178 ? TX(3627) : TX(13657)); set(x_88167, NM(49), t226666, SITE(144838)); t226666; });
(void)({ const Value t226667 = G.INK8_4055; set(x_88167, NM(131), t226667, SITE(144839)); t226667; });
(void)({ const double t226668 = 0.9; set(x_88167, NM(135), Value(t226668), SITE(144840)); t226668; });
(void)({ const Value t226669 = x_88167; invoke(t226669, NM(132), SITE(144841), nullptr, uint32_t(0)); });
(void)({ const Value t226670 = x_88167; ({ const Value t226671[] = {Value((num(q2_88184) - ({ double t226672 = (num(d_88183) * 0.02); (t226672 * num(get(v_88170, NM(107), SITE(144842)))); }))), get(v_88170, NM(33), SITE(144843))}; invoke(t226670, NM(139), SITE(144844), t226671, uint32_t(2)); }); });
(void)({ const Value t226673 = x_88167; ({ const Value t226674[] = {add(q2_88184, Value((num(d_88183) * s3_88185))), get(v_88170, NM(33), SITE(144845))}; invoke(t226673, NM(138), SITE(144846), t226674, uint32_t(2)); }); });
(void)({ const Value t226675 = x_88167; ({ const Value t226676[] = {add(q2_88184, Value((num(d_88183) * s3_88185))), Value(({ Value t226677 = get(v_88170, NM(33), SITE(144847)); (num(t226677) - (0.05 * num(get(v_88170, NM(107), SITE(144848))))); }))}; invoke(t226675, NM(138), SITE(144849), t226676, uint32_t(2)); }); });
(void)({ const Value t226678 = x_88167; ({ const Value t226679[] = {add(q2_88184, Value(({ double t226680 = (num(d_88183) * 0.06); (t226680 * num(get(v_88170, NM(107), SITE(144850)))); }))), Value(({ Value t226681 = get(v_88170, NM(33), SITE(144851)); (num(t226681) - (0.17 * num(get(v_88170, NM(107), SITE(144852))))); }))}; invoke(t226678, NM(138), SITE(144853), t226679, uint32_t(2)); }); });
(void)({ const Value t226682 = x_88167; invoke(t226682, NM(137), SITE(144854), nullptr, uint32_t(0)); });
(void)({ const Value t226683 = x_88167; invoke(t226683, NM(134), SITE(144855), nullptr, uint32_t(0)); });
(void)({ const Value t226684 = x_88167; invoke(t226684, NM(136), SITE(144856), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t226685 = self; ({ const Value t226686[] = {x_88167}; invoke(t226685, NM(3525), SITE(144857), t226686, uint32_t(1)); }); });
(void)({ const Value t226687 = self; ({ const Value t226688[] = {x_88167, w_88168}; invoke(t226687, NM(1956), SITE(144858), t226688, uint32_t(2)); }); });
return undefined;
}
// news 138022
Value w15713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t227894 = ({ Value t227893 = get(get(self, NM(150), SITE(146077)), NM(383), SITE(146078)); equal(t227893, Value(G.LIVE2_1261)); }); !t227894 ? Value(t227894) : get(self, NM(2107), SITE(146079)); }))) {
{
Value w_88600 = get(self, NM(2107), SITE(146080));
(void)({ Value t227895 = get(w_88600, NM(897), SITE(146081)); f1813(t227895, Value(function(w15714, "", 1, {w_88600}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 140085
Value w15903(const Call& c) { (void)c;     Value o_89177 = c[0]; const Value t229671 = listOf(c[1]); Value k_89178 = element(t229671, 0.0); Value v_89179 = element(t229671, 1.0); 
return ({ ({ const Value t229673 = add(({ const Value t229672 = element(o_89177, k_89178); truthy(t229672) ? t229672 : Value(0.0); }), v_89179); put(o_89177, k_89178, t229673); t229673; }); (o_89177); });
}
// hornAt 140292
Value w15952(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89281 = c[0]; 
return ({ const Value t229832 = ({ const Value t229830 = G.HORNS2_4253; ({ const Value t229831[] = {Value(function(w15953, "", 1, {n3_89281}, 2))}; invoke(t229830, NM(326), SITE(148092), t229831, uint32_t(1)); }); }); truthy(t229832) ? t229832 : null; });
}
// title 140695
Value w16004(const Call& c) { (void)c;     Value r_89364 = c[0]; 
return glue({get(r_89364, NM(86), SITE(148230)), TX(13869)});
}
// ok 140716
Value w16068(const Call& c) { (void)c;     Value s2_89398 = c[0]; 
return ({ const bool t230077 = ((!truthy(get(s2_89398, NM(1888), SITE(148286))) && !truthy(get(s2_89398, NM(1889), SITE(148287)))) && less(get(s2_89398, NM(1849), SITE(148288)), Value(0.0), 1)); !t230077 ? Value(t230077) : ({ const Value t230075 = get(s2_89398, NM(1363), SITE(148289)); ({ const Value t230076[] = {Value(function(w16069, "", 1, {s2_89398}, 2))}; invoke(t230075, NM(8), SITE(148290), t230076, uint32_t(1)); }); }); });
}
// net3 141612
Value w16180(const Call& c) { (void)c;     Value v_89697 = c[0]; 
return (less(v_89697, Value(0.0), 0) ? made(SHAPE(2246), {Value((-num(v_89697))), Value(true)}) : made(SHAPE(2247), {v_89697}));
}
// function 142692
Value w16255(const Call& c) { Globals& G = *now_; (void)c;     Value x_89866 = c[0]; 
return ({ const Value t231827[] = {x_89866}; call(G.sec4_4152, undefined, t231827, uint32_t(1)); });
}
// road 142712
Value w16260(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89877 = c[0]; Value id_89878 = c[1]; 
Value cars6_89879 = ({ const Value t231841 = get(s2_89877, NM(1363), SITE(149872)); ({ const Value t231842[] = {Value(function(w16261, "", 1, {}, 2))}; invoke(t231841, NM(4), SITE(149873), t231842, uint32_t(1)); }); }); Value c2_89880 = ({ const Value t231850 = ({ const Value t231849 = ({ const Value t231843 = cars6_89879; ({ const Value t231844[] = {Value(function(w16262, "", 1, {id_89878}, 2))}; invoke(t231843, NM(326), SITE(149874), t231844, uint32_t(1)); }); }); truthy(t231849) ? t231849 : element(({ const Value t231847 = ({ const Value t231845 = cars6_89879; ({ const Value t231846[] = {Value(function(w16263, "", 1, {s2_89877}, 2))}; invoke(t231845, NM(4), SITE(149875), t231846, uint32_t(1)); }); }); ({ const Value t231848[] = {Value(function(w16264, "", 2, {}, 2))}; invoke(t231847, NM(21), SITE(149876), t231848, uint32_t(1)); }); }), 0.0); }); truthy(t231850) ? t231850 : element(cars6_89879, 0.0); }); Value g_89881 = Value(array()); Value no_89882 = (truthy(get(s2_89877, NM(1849), SITE(149877))) ? TX(26) : TX(2752)); Value stand7_89883 = (!truthy(c2_89880) ? TX(14310) : (({ Value t231853 = get(c2_89880, NM(892), SITE(149879)); less(t231853, ({ const Value t231852[] = {s2_89877}; call(G.stamp2_4243, undefined, t231852, uint32_t(1)); }), 1); }) ? TX(2690) : (truthy(get(c2_89880, NM(1804), SITE(149878))) ? TX(3045) : (truthy(({ const Value t231851[] = {s2_89877, c2_89880}; call(G.ready5_4241, undefined, t231851, uint32_t(2)); })) ? TX(26) : TX(2772)))));
for (Walk t231854(get(s2_89877, NM(385), SITE(149880))); t231854.next();) { Value j_89892 = t231854.now();
{
Value bulky_89893 = ({ const Value t231860 = ({ const Value t231857 = ({ const bool t231855 = equal(get(j_89892, NM(107), SITE(149881)), TX(2290)); !t231855 ? Value(t231855) : c2_89880; }); !truthy(t231857) ? t231857 : Value(equal(get(({ Value t231856 = G.CARS3_4161; element(t231856, get(c2_89880, NM(78), SITE(149882))); }), NM(9), SITE(149883)), TX(1209))); }); !truthy(t231860) ? t231860 : ({ const Value t231858 = G.LOADS2_4283; ({ const Value t231859[] = {get(j_89892, NM(140), SITE(149884))}; invoke(t231858, NM(241), SITE(149885), t231859, uint32_t(1)); }); }); });
(void)({ const Value t231861 = g_89881; ({ const Value t231862[] = {made(SHAPE(633), {TX(26), listed({made(SHAPE(2280), {({ const Value t231863[] = {j_89892}; call(G.jobName_4288, undefined, t231863, uint32_t(1)); }), (equal(get(j_89892, NM(107), SITE(149887)), TX(2311)) ? Value(0.0) : ({ Value t231865; t231865 = ({ const Value t231866 = c2_89880; if (t231866.none()) goto L231864; get(t231866, NM(1), SITE(149886)); }); L231864: t231865; })), get(j_89892, NM(1), SITE(149888)), get(j_89892, NM(828), SITE(149889)), Value(1.0), Value(false), glue({({ const Value t231867[] = {get(j_89892, NM(1927), SITE(149890))}; call(G.kms_4357, undefined, t231867, uint32_t(1)); }), TX(14311), ({ const Value t231868[] = {get(j_89892, NM(1463), SITE(149891))}; call(G.kms_4357, undefined, t231868, uint32_t(1)); }), TX(14312), (equal(get(j_89892, NM(107), SITE(149894)), TX(2311)) ? glue({TX(14313), ({ const Value t231869[] = {get(get(j_89892, NM(898), SITE(149892)), NM(1891), SITE(149893))}; call(G.money_4150, undefined, t231869, uint32_t(1)); }), TX(14314)}) : TX(14315))}), ({ const Value t231871 = no_89882; truthy(t231871) ? t231871 : (equal(get(j_89892, NM(107), SITE(149895)), TX(2311)) ? TX(26) : ({ const Value t231870 = stand7_89883; truthy(t231870) ? t231870 : (truthy(bulky_89893) ? TX(14316) : TX(26)); })); })})})})}; invoke(t231861, NM(5), SITE(149896), t231862, uint32_t(1)); }); });
}
}
Value doit_89884 = ({ const Value t231874 = ({ const Value t231872 = g_89881; ({ const Value t231873[] = {Value(function(w16265, "", 1, {}, 2))}; invoke(t231872, NM(41), SITE(149897), t231873, uint32_t(1)); }); }); ({ const Value t231875[] = {Value(function(w16266, "", 1, {}, 2))}; invoke(t231874, NM(326), SITE(149898), t231875, uint32_t(1)); }); });
if (truthy(doit_89884)) {
(void)({ const bool t231876 = true; set(doit_89884, NM(1852), Value(t231876), SITE(149899)); t231876; });
}
Value look7_89885 = (truthy(c2_89880) ? ({ const Value t231877 = get(c2_89880, NM(1801), SITE(149900)); ({ const Value t231878[] = {Value(function(w16267, "", 1, {}, 2))}; invoke(t231877, NM(4), SITE(149901), t231878, uint32_t(1)); }); }) : Value(array())); Value how_89886 = ({ const Value t231883 = ({ Arr* t231879 = array(1); spread(t231879, ({ const Value t231880[] = {({ const Value t231881 = look7_89885; ({ const Value t231882[] = {Value(function(w16268, "", 1, {}, 2))}; invoke(t231881, NM(447), SITE(149902), t231882, uint32_t(1)); }); })}; construct(global(NM(428), SITE(149903)), t231880, uint32_t(1)); })); Value{t231879}; }); ({ const Value t231884[] = {Value(function(w16269, "", 1, {}, 2))}; invoke(t231883, NM(41), SITE(149904), t231884, uint32_t(1)); }); });
if (truthy(lengthOf(look7_89885, SITE(149905)))) {
(void)({ const Value t231885 = g_89881; ({ const Value t231886[] = {made(SHAPE(636), {TX(14317), ({ Value t231893 = ({ const Value t231889 = ({ const Value t231887 = look7_89885; ({ const Value t231888[] = {Value(function(w16271, "", 1, {s2_89877, c2_89880}, 2))}; invoke(t231887, NM(41), SITE(149906), t231888, uint32_t(1)); }); }); ({ const Value t231890[] = {TX(183)}; invoke(t231889, NM(42), SITE(149907), t231890, uint32_t(1)); }); }); add(t231893, (truthy(lengthOf(how_89886, SITE(149909))) ? glue({TX(14318), ({ const Value t231891 = how_89886; ({ const Value t231892[] = {TX(2680)}; invoke(t231891, NM(42), SITE(149908), t231892, uint32_t(1)); }); }), TX(2624)}) : TX(26))); }), Value(array())})}; invoke(t231885, NM(5), SITE(149910), t231886, uint32_t(1)); }); });
}
if (truthy(({ const Value t231894 = c2_89880; !truthy(t231894) ? t231894 : Value(less(get(c2_89880, NM(1463), SITE(149911)), Value(800.0), 0)); }))) {
(void)({ const Value t231895 = g_89881; ({ const Value t231896[] = {made(SHAPE(636), {TX(14319), glue({({ const Value t231897[] = {Value((800.0 - num(get(c2_89880, NM(1463), SITE(149912)))))}; call(G.kms_4357, undefined, t231897, uint32_t(1)); }), TX(14320)}), Value(array())})}; invoke(t231895, NM(5), SITE(149913), t231896, uint32_t(1)); }); });
}
(void)({ const Value t231898 = g_89881; ({ const Value t231899[] = {made(SHAPE(633), {TX(26), ({ Arr* t231900 = array(2); t231900->push(made(SHAPE(2281), {(truthy(doit_89884) ? TX(14321) : TX(14322)), ({ Value t231902; t231902 = ({ const Value t231903 = c2_89880; if (t231903.none()) goto L231901; get(t231903, NM(1), SITE(149914)); }); L231901: t231902; }), Value(!truthy(doit_89884)), Value(1.0), (truthy(({ const Value t231907 = c2_89880; !truthy(t231907) ? t231907 : Value(!truthy(stand7_89883)); })) ? glue({TX(14323), Value(G.STAND3_4279), TX(14324), ({ const Value t231904[] = {Value(250.0)}; call(G.kms_4357, undefined, t231904, uint32_t(1)); }), TX(14325), ({ const Value t231905[] = {({ const Value t231906[] = {s2_89877, c2_89880, Value(250.0), G.here_4292}; call(G.fuelBill_4282, undefined, t231906, uint32_t(4)); })}; call(G.money_4150, undefined, t231905, uint32_t(1)); }), TX(14326)}) : TX(26)), ({ const Value t231908 = no_89882; truthy(t231908) ? t231908 : stand7_89883; })})); spread(t231900, ({ const Value t231911 = ({ const Value t231909 = cars6_89879; ({ const Value t231910[] = {Value(function(w16272, "", 1, {c2_89880}, 2))}; invoke(t231909, NM(4), SITE(149915), t231910, uint32_t(1)); }); }); ({ const Value t231912[] = {Value(function(w16273, "", 1, {}, 2))}; invoke(t231911, NM(41), SITE(149916), t231912, uint32_t(1)); }); })); Value{t231900}; })})}; invoke(t231898, NM(5), SITE(149917), t231899, uint32_t(1)); }); });
return made(SHAPE(2282), {TX(2610), ({ Value t231914; t231914 = ({ const Value t231915 = c2_89880; if (t231915.none()) goto L231913; get(t231915, NM(78), SITE(149918)); }); L231913: t231914; }), (truthy(c2_89880) ? ({ const Value t231916[] = {c2_89880}; call(G.coatOf_4230, undefined, t231916, uint32_t(1)); }) : Value(0.0)), (truthy(c2_89880) ? made(SHAPE(55), {({ const Value t231917 = get(c2_89880, NM(1863), SITE(149919)); truthy(t231917) ? t231917 : Value(0.0); })}) : null), TX(2726), (truthy(c2_89880) ? ({ const Value t231918[] = {get(c2_89880, NM(78), SITE(149920))}; call(G.ours2_4170, undefined, t231918, uint32_t(1)); }) : TX(26)), (truthy(c2_89880) ? glue({TX(14327), Value(G.STAND3_4279), TX(2624)}) : TX(14328)), ({ Arr* t231919 = array(2); t231919->push(listed({TX(14329), glue({TX(13829), ({ const Value t231921 = ({ const Value t231920[] = {s2_89877, G.here_4292}; call(G.fuelPrice_4276, undefined, t231920, uint32_t(2)); }); ({ const Value t231922[] = {Value(2.0)}; invoke(t231921, NM(145), SITE(149921), t231922, uint32_t(1)); }); }), TX(14330)})})); spread(t231919, (truthy(c2_89880) ? listed({listed({TX(14331), ({ const Value t231923[] = {({ const Value t231924 = get(c2_89880, NM(1822), SITE(149922)); truthy(t231924) ? t231924 : Value(0.0); })}; call(G.kms_4357, undefined, t231923, uint32_t(1)); })}), listed({TX(14238), add(Value(Jround(num(get(get(c2_89880, NM(1824), SITE(149923)), NM(37), SITE(149924))))), TX(4425))}), listed({TX(14332), (truthy(get(c2_89880, NM(1025), SITE(149926))) ? glue({get(c2_89880, NM(1025), SITE(149925)), TX(14333)}) : TX(14334))})}) : Value(array()))); Value{t231919}; }), g_89881, (truthy(c2_89880) ? ({ const Value t231925 = G.ROADDO_4270; ({ const Value t231926[] = {Value(function(w16274, "", 1, {look7_89885}, 2))}; invoke(t231925, NM(41), SITE(149927), t231926, uint32_t(1)); }); }) : Value(array())), listed({TX(2716)})});
}
// function 142764
Value w16315(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89935 = c.fn->held_()[0];  Value p_89974 = c[0]; 
return ({ const bool t232341 = !truthy(element(get(c2_89935, NM(506), SITE(150322)), p_89974)); !t232341 ? Value(t232341) : ({ const Value t232339 = element(G.PARTS2_4312, p_89974); ({ const Value t232340[] = {get(c2_89935, NM(78), SITE(150323))}; invoke(t232339, NM(2569), SITE(150324), t232340, uint32_t(1)); }); }); });
}
// land 142869
Value w16373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_90074 = ({ Value t232672; t232672 = ({ const Value t232674 = get(({ const Value t232673 = get(self, NM(3285), SITE(150701)); invoke(t232673, NM(3277), SITE(150702), nullptr, uint32_t(0)); }), NM(150), SITE(150703)); if (t232674.none()) goto L232671; get(t232674, NM(62), SITE(150704)); }); L232671: t232672; }); Value l_90075 = ({ const Value t232677 = element(G.LANDS5_4368, v_90074); truthy(t232677) ? t232677 : ({ const Value t232675 = G.LANDS5_4368; ({ const Value t232676[] = {Value(function(w16374, "", 1, {v_90074}, 2))}; invoke(t232675, NM(326), SITE(150705), t232676, uint32_t(1)); }); }); });
return ({ const Value t232678[] = {({ const Value t232682 = ({ Value t232680; t232680 = ({ const Value t232681 = l_90075; if (t232681.none()) goto L232679; get(t232681, NM(1), SITE(150706)); }); L232679: t232680; }); !t232682.none() ? t232682 : v_90074; })}; call(G.landOf3_4275, undefined, t232678, uint32_t(1)); });
}
// leave 142899
Value w16380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232713 = get(self, NM(3285), SITE(150749)); needObject(t232713); Value S37_90089 = get(t232713, NM(616), SITE(150750)); Value host4_90090 = get(t232713, NM(2052), SITE(150751)); Value r_90091 = get(S37_90089, NM(2158), SITE(150752)); Value t_90092 = get(host4_90090, NM(907), SITE(150753));
if (truthy(({ const bool t232714 = !truthy(r_90091); t232714 ? Value(t232714) : get(r_90091, NM(892), SITE(150754)); }))) {
return undefined;
}
if (truthy(get(r_90091, NM(385), SITE(150755)))) {
{
(void)({ const Value t232715 = self; ({ const Value t232716[] = {r_90091, t_90092}; invoke(t232715, NM(2147), SITE(150756), t232716, uint32_t(2)); }); });
Value km_90093 = ({ const Value t232717 = self; ({ const Value t232718[] = {r_90091}; invoke(t232717, NM(305), SITE(150757), t232718, uint32_t(1)); }); });
if (truthy(({ const bool t232725 = ((less(km_90093, Value(0.3), 1) || less(get(r_90091, NM(1936), SITE(150758)), Value(0.2), 1)) || (({ Value t232719 = get(r_90091, NM(3642), SITE(150759)); !equal(t232719, ({ 0.0; undefined; })); }) && ({ Value t232720 = get(t_90092, NM(1780), SITE(150760)); less(t232720, Value((num(get(get(r_90091, NM(898), SITE(150761)), NM(1780), SITE(150762))) - 1.0)), 0); }))); t232725 ? Value(t232725) : ({ const Value t232724 = ({ const Value t232723 = ({ const Value t232721[] = {get(get(r_90091, NM(898), SITE(150763)), NM(78), SITE(150764))}; call(G.doomOf_164, undefined, t232721, uint32_t(1)); }); !truthy(t232723) ? t232723 : ({ const Value t232722[] = {get(get(self, NM(3285), SITE(150765)), NM(616), SITE(150766)), r_90091}; call(G.settled_4374, undefined, t232722, uint32_t(2)); }); }); !truthy(t232724) ? t232724 : Value(less(get(t_90092, NM(1800), SITE(150767)), Value(0.0), 2)); }); }))) {
(void)({ const Value t232726 = self; ({ const Value t232727[] = {r_90091, made(SHAPE(2319), {km_90093, get(r_90091, NM(1936), SITE(150768)), get(r_90091, NM(1937), SITE(150769)), get(r_90091, NM(3642), SITE(150770)), Value((truthy(get(r_90091, NM(86), SITE(150773))) ? ({ Value t232728 = get(r_90091, NM(1127), SITE(150771)); (num(t232728) / num(get(r_90091, NM(86), SITE(150772)))); }) : 0.0)), get(t_90092, NM(1780), SITE(150774)), get(t_90092, NM(1800), SITE(150775)), get(t_90092, NM(1824), SITE(150776)), Value((less(get(t_90092, NM(1810), SITE(150777)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_90092, NM(1939), SITE(150778)), Value(0.0), 1)), ({ Arr* t232729 = array(1); spread(t232729, get(r_90091, NM(1791), SITE(150779))); Value{t232729}; }), get(self, NM(62), SITE(150780))})}; invoke(t232726, NM(390), SITE(150781), t232727, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t232733 = !truthy(get(r_90091, NM(2201), SITE(150782))); !t232733 ? Value(t232733) : ({ const bool t232732 = less(get(t_90092, NM(1681), SITE(150783)), Value(1.0), 3); t232732 ? Value(t232732) : ({ const Value t232730 = self; ({ const Value t232731[] = {r_90091, t_90092}; invoke(t232730, NM(454), SITE(150784), t232731, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t232734 = self; ({ const Value t232735[] = {r_90091, ({ const Value t232736 = self; ({ const Value t232737[] = {t_90092}; invoke(t232736, NM(2210), SITE(150785), t232737, uint32_t(1)); }); })}; invoke(t232734, NM(390), SITE(150786), t232735, uint32_t(2)); }); });
}
}
(void)({ const bool t232738 = true; set(r_90091, NM(892), Value(t232738), SITE(150787)); t232738; });
(void)({ const Value t232739 = self; invoke(t232739, NM(61), SITE(150788), nullptr, uint32_t(0)); });
return undefined;
}
// over 142945
Value w16384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90104 = c[0]; Value t_90105 = c[1]; 
return ({ const Value t232790 = ({ const bool t232789 = (!truthy(get(r_90104, NM(385), SITE(150858))) && !!truthy(({ const Value t232787[] = {get(get(r_90104, NM(898), SITE(150859)), NM(78), SITE(150860))}; call(G.doomOf_164, undefined, t232787, uint32_t(1)); }))); !t232789 ? Value(t232789) : ({ const Value t232788[] = {get(get(self, NM(3285), SITE(150861)), NM(616), SITE(150862)), r_90104}; call(G.settled_4374, undefined, t232788, uint32_t(2)); }); }); !truthy(t232790) ? t232790 : Value((less(get(t_90105, NM(1780), SITE(150863)), Value(0.0), 2) || less(get(t_90105, NM(1800), SITE(150864)), Value(0.0), 2))); });
}
// function 142962
Value w16390(const Call& c) { (void)c;   const Value k_90122 = c.fn->held_()[0];  Value x2_90124 = c[0]; 
return ({ const bool t232856 = !truthy(get(x2_90124, NM(2201), SITE(150942))); !t232856 ? Value(t232856) : ({ const Value t232854 = get(x2_90124, NM(32), SITE(150943)); ({ const Value t232855[] = {k_90122}; invoke(t232854, NM(241), SITE(150944), t232855, uint32_t(1)); }); }); });
}
// function 143670
Value w16440(const Call& c) { (void)c;   const Value c2_90226 = c.fn->held_()[0];  Value p_90227 = c[0]; 
return ({ Value t233111 = get(c2_90226, NM(81), SITE(151302)); f4617(p_90227, Value(1.3), Value(0.95), t233111, get(c2_90226, NM(93), SITE(151303)), TX(2672)); });
}
// stands 144380
Value w16575(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4482;
}
// rng4 145623
Value w16790(const Call& c) { (void)c;     Box* s2_90978 = box(c[0]); 
return Value(function(w16791, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90978), 0)}, 2));
}
// function 146078
Value w16820(const Call& c) { (void)c;   const Value n3_91055 = c.fn->held_()[0]; const double pk_91059 = num(c.fn->held_()[1]);  Value p2_91061 = c[0]; 
(void)({ const Value t235203 = p2_91061; ({ const Value t235204[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(14805), Value(0.014)}; invoke(t235203, NM(156), SITE(153048), t235204, uint32_t(3)); }); });
(void)({ const Value t235205 = p2_91061; ({ const Value t235206[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(14805), Value(0.014)}; invoke(t235205, NM(156), SITE(153049), t235206, uint32_t(3)); }); });
(void)({ const Value t235207 = p2_91061; ({ const Value t235208[] = {TX(14806), (truthy(n3_91055) ? TX(14807) : TX(14808))}; invoke(t235207, NM(755), SITE(153050), t235208, uint32_t(2)); }); });
(void)({ const Value t235209 = p2_91061; ({ const Value t235210[] = {Value(0.13), Value((0.38 - (pk_91059 * 1.6))), Value(0.035), (truthy(n3_91055) ? TX(14807) : TX(14808))}; invoke(t235209, NM(80), SITE(153051), t235210, uint32_t(4)); }); });
(void)({ const Value t235211 = p2_91061; ({ const Value t235212[] = {Value(0.11), Value((0.41 - (pk_91059 * 1.6))), Value(0.05), Value(0.025), TX(14809), Value(0.0)}; invoke(t235211, NM(97), SITE(153052), t235212, uint32_t(6)); }); });
(void)({ const Value t235213 = p2_91061; ({ const Value t235214[] = {listed({listed({Value(0.16), Value((0.39 - (pk_91059 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_91059 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_91059 * 1.6)))})}), TX(3950), Value(0.0)}; invoke(t235213, NM(571), SITE(153053), t235214, uint32_t(3)); }); });
return undefined;
}
// function 146099
Value w16825(const Call& c) { (void)c;   const Value r_91072 = c.fn->held_()[0];  Value p2_91076 = c[0]; 
return ({ const Value t235249 = p2_91076; ({ const Value t235250[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t235252 = listed({TX(14810), TX(14811), TX(14807)}); element(t235252, double(i32((num(({ const Value t235251[] = {Value(2.0)}; call(r_91072, undefined, t235251, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t235249, NM(586), SITE(153086), t235250, uint32_t(6)); }); });
}
// function 147025
Value w16937(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91356 = c[0]; 
const Value t236105 = c2_91356; needObject(t236105); Value P14_91357 = get(t236105, NM(601), SITE(153680)); Value G14_91358 = get(t236105, NM(398), SITE(153681)); Value x_91359 = add(get(P14_91357, NM(156), SITE(153682)), Value(0.16)); Value w_91360 = ({ const Value t236106[] = {TX(2704), get(P14_91357, NM(420), SITE(153683))}; construct(G.Way2_4423, t236106, uint32_t(2)); });
(void)({ const Value t236109 = ({ const Value t236107 = w_91360; ({ const Value t236108[] = {Value((num(x_91359) - 0.4)), Value(1.0)}; invoke(t236107, NM(886), SITE(153684), t236108, uint32_t(2)); }); }); ({ const Value t236110[] = {Value(1.0)}; invoke(t236109, NM(613), SITE(153685), t236110, uint32_t(1)); }); });
Value t0_91361 = get(w_91360, NM(93), SITE(153686));
(void)({ const Value t236117 = ({ const Value t236115 = ({ const Value t236113 = ({ const Value t236111 = w_91360; ({ const Value t236112[] = {TX(847), Value(9.6), made(SHAPE(795), {made(SHAPE(819), {Value(0.04)})})}; invoke(t236111, NM(890), SITE(153687), t236112, uint32_t(3)); }); }); ({ const Value t236114[] = {TX(711), Value(2.0)}; invoke(t236113, NM(890), SITE(153688), t236114, uint32_t(2)); }); }); ({ const Value t236116[] = {get(P14_91357, NM(420), SITE(153689)), Value(1.0)}; invoke(t236115, NM(886), SITE(153690), t236116, uint32_t(2)); }); }); invoke(t236117, NM(82), SITE(153691), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91360, NM(93), SITE(153692)), Value(array()), Value(array()), Value(function(w16938, "at", 1, {w_91360, t0_91361, x_91359}, 2))});
}
// cheese 147217
Value w16980(const Call& c) { (void)c;     Value p_91430 = c[0]; Value t236320 = c[1]; if (t236320.undef()) t236320 = Value(0.3); Value r_91431 = t236320; Value cut3_91432 = c[2]; 
(void)({ const Value t236321 = p_91430; ({ const Value t236322[] = {Value(0.0), Value(0.0), r_91431, TX(14936)}; invoke(t236321, NM(80), SITE(153823), t236322, uint32_t(4)); }); });
(void)({ const Value t236323 = p_91430; ({ const Value t236324[] = {Value(0.0), Value(0.0), Value((num(r_91431) * 0.9)), TX(4170), Value(0.0)}; invoke(t236323, NM(80), SITE(153824), t236324, uint32_t(5)); }); });
(void)({ const Value t236325 = p_91430; ({ const Value t236326[] = {TX(14937), Value(0.0), Value(((-num(r_91431)) * 0.16)), Value((num(r_91431) * 0.34)), TX(14938), TX(34), Value(600.0)}; invoke(t236325, NM(93), SITE(153825), t236326, uint32_t(7)); }); });
(void)({ const Value t236327 = p_91430; ({ const Value t236328[] = {Value(0.0), Value(0.0), Value((num(r_91431) * 0.72)), Value(0.2), Value(5.9), TX(14939), Value(0.008)}; invoke(t236327, NM(146), SITE(153826), t236328, uint32_t(7)); }); });
if (truthy(cut3_91432)) {
(void)({ const Value t236329 = p_91430; ({ const Value t236330[] = {Value((-num(r_91431))), Value((-num(r_91431))), Value((num(r_91431) * 2.0)), r_91431, TX(2247), Value(0.0)}; invoke(t236329, NM(97), SITE(153827), t236330, uint32_t(6)); }); });
}
return undefined;
}
// wreck2 147559
Value w17029(const Call& c) { Globals& G = *now_; (void)c;     Value p_91598 = c[0]; Value bare6_91599 = c[1]; Value t_91600 = c[2]; 

(void)({ const Value t236842 = p_91598; ({ const Value t236843[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(5860), G.INK14_4581, Value(0.04)}; invoke(t236842, NM(97), SITE(154139), t236843, uint32_t(7)); }); });
{ double a2_91606 = 4.7;
for (; (a2_91606 < 11.0); (void)(a2_91606 = (a2_91606 + 0.5))) {
(void)({ const Value t236845 = p_91598; ({ const Value t236846[] = {Value(a2_91606), Value(0.0), Value(0.06), Value(2.5), TX(15024), Value(0.0)}; invoke(t236845, NM(97), SITE(154140), t236846, uint32_t(6)); }); });
} }
(void)({ const Value t236847 = p_91598; ({ const Value t236848[] = {TX(15025), TX(15026), G.INK14_4581, Value(0.02)}; invoke(t236847, NM(755), SITE(154141), t236848, uint32_t(4)); }); });
(void)({ const Value t236849 = p_91598; ({ const Value t236850[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(2467), G.INK14_4581, Value(0.04)}; invoke(t236849, NM(97), SITE(154142), t236850, uint32_t(7)); }); });
for (Walk t236851(listed({Value(0.3), Value(1.95)})); t236851.next();) { Value y_91607 = t236851.now();
(void)({ const Value t236852 = p_91598; ({ const Value t236853[] = {Value(0.02), add(y_91607, Value(0.1)), Value(0.1), TX(15027), G.INK14_4581, Value(0.012)}; invoke(t236852, NM(80), SITE(154143), t236853, uint32_t(6)); }); });
}
for (Walk t236854(listed({Value(0.82), Value(1.6)})); t236854.next();) { Value y_91608 = t236854.now();
(void)({ const Value t236855 = p_91598; ({ const Value t236856[] = {Value(0.25), y_91608, Value(6.2), Value(0.11), TX(2433), G.INK14_4581, Value(0.01)}; invoke(t236855, NM(97), SITE(154144), t236856, uint32_t(7)); }); });
}
for (Walk t236857(listed({Value(2.5), Value(3.9), Value(5.6)})); t236857.next();) { Value a2_91609 = t236857.now();
(void)({ const Value t236858 = p_91598; ({ const Value t236859[] = {a2_91609, Value(0.9), Value(0.12), Value(0.74), TX(15028), G.INK14_4581, Value(0.008)}; invoke(t236858, NM(97), SITE(154145), t236859, uint32_t(7)); }); });
}
for (Walk t236860(listed({Value(0.02), Value(2.2)})); t236860.next();) { Value y_91610 = t236860.now();
(void)f17030(1.35, y_91610, MISSING, p_91598);
}
(void)({ const Value t236861 = p_91598; ({ const Value t236862[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(2449), G.INK14_4581, Value(0.02)}; invoke(t236861, NM(97), SITE(154146), t236862, uint32_t(7)); }); });
for (Walk t236863(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t236863.next();) { Value y_91611 = t236863.now();
(void)f17030(5.0, y_91611, MISSING, p_91598);
}
(void)({ const Value t236864 = p_91598; ({ const Value t236865[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(2449), G.INK14_4581, Value(0.02)}; invoke(t236864, NM(97), SITE(154147), t236865, uint32_t(7)); }); });
(void)({ const Value t236866 = p_91598; ({ const Value t236867[] = {Value(5.0), Value(1.26), Value(0.26), TX(2407)}; invoke(t236866, NM(80), SITE(154148), t236867, uint32_t(4)); }); });
(void)({ const Value t236868 = p_91598; ({ const Value t236869[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(2396), Value(0.09)}; invoke(t236868, NM(215), SITE(154149), t236869, uint32_t(3)); }); });
(void)({ const Value t236870 = p_91598; ({ const Value t236871[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(3877), G.INK14_4581, Value(0.1)}; invoke(t236870, NM(97), SITE(154150), t236871, uint32_t(7)); }); });
(void)({ const Value t236872 = p_91598; ({ const Value t236873[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3534), G.INK14_4581, Value(0.12)}; invoke(t236872, NM(97), SITE(154151), t236873, uint32_t(7)); }); });
(void)({ const Value t236874 = p_91598; ({ const Value t236875[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(3853), G.INK14_4581, Value(0.08)}; invoke(t236874, NM(97), SITE(154152), t236875, uint32_t(7)); }); });
if (!truthy(bare6_91599)) {
{
(void)({ const Value t236876 = p_91598; ({ const Value t236877[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(15029), G.INK14_4581, Value(0.06)}; invoke(t236876, NM(97), SITE(154153), t236877, uint32_t(7)); }); });
(void)({ const Value t236878 = p_91598; ({ const Value t236879[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(3863), G.INK14_4581, Value(0.05)}; invoke(t236878, NM(97), SITE(154154), t236879, uint32_t(7)); }); });
{ double n3_91612 = 0.0;
for (; (n3_91612 < 7.0); (n3_91612 = (n3_91612 + 1.0))) {
(void)({ const Value t236881 = p_91598; ({ const Value t236882[] = {Value((0.8 + (n3_91612 * 0.18))), Value(1.01), Value(0.014), TX(2431), Value(0.0)}; invoke(t236881, NM(80), SITE(154155), t236882, uint32_t(5)); }); });
} }
(void)({ const Value t236883 = p_91598; ({ const Value t236884[] = {Value(1.8), Value(1.26), Value(0.035), TX(2430)}; invoke(t236883, NM(80), SITE(154156), t236884, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t236885 = p_91598; ({ const Value t236886[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(4891), Value(0.0)}; invoke(t236885, NM(97), SITE(154157), t236886, uint32_t(6)); }); });
for (Walk t236887(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t236887.next();) { const Value t236888 = listOf(t236887.now()); Value a2_91613 = element(t236888, 0.0); Value b_91614 = element(t236888, 1.0);
(void)({ const Value t236889 = p_91598; ({ const Value t236890[] = {glue({TX(2295), a2_91613, TX(183), b_91614, TX(15030)}), Value(0.0), TX(2446), Value(0.02)}; invoke(t236889, NM(755), SITE(154158), t236890, uint32_t(4)); }); });
}
}
}
return undefined;
}
// play 147655
Value w17059(const Call& c) { (void)c;   const Value d_91688 = c.fn->held_()[0];  Value c2_91689 = c[0]; 
return f4987(c2_91689, d_91688);
}
// where 149152
Value f17142(Value t_91902, double hole3_91899, Value a2_91898) { Globals& G = *now_; 
return ({ const Value t237362[] = {Value(hole3_91899), a2_91898, (less(t_91902, Value(4.0), 0) ? ({ const Value t237363[] = {Value((num(t_91902) / 4.0))}; call(G.clamp40_4663, undefined, t237363, uint32_t(1)); }) : Value((less(t_91902, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t237364[] = {Value(((num(t_91902) - 7.0) / 5.0))}; call(G.clamp40_4663, undefined, t237364, uint32_t(1)); }))))))}; call(G.mix28_4664, undefined, t237362, uint32_t(3)); });
}
// function 149972
Value w17309(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92320 = c.fn->held_()[0];  Value e_92321 = c[0]; 
(void)({ const Value t238503 = get(self, NM(1690), SITE(155403)); ({ const Value t238504[] = {id_92320}; invoke(t238503, NM(471), SITE(155404), t238504, uint32_t(1)); }); });
(void)({ const Value t238506 = add(({ const Value t238505 = global(NM(486), SITE(155405)); invoke(t238505, NM(907), SITE(155406), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1520), t238506, SITE(155407)); t238506; });
(void)({ const Value t238507 = global(NM(2151), SITE(155408)); ({ const Value t238508[] = {TX(15113), e_92321}; invoke(t238507, NM(58), SITE(155409), t238508, uint32_t(2)); }); });
return undefined;
}
// h 150488
Value w17381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t239344 = ({ const Value t239343 = ({ Value t239338; t239338 = ({ const Value t239339 = get(self, NM(81), SITE(156217)); if (t239339.none()) goto L239337; get(t239339, NM(155), SITE(156218)); }); L239337: t239338; }); truthy(t239343) ? t239343 : ({ Value t239341; t239341 = ({ const Value t239342 = get(self, NM(148), SITE(156219)); if (t239342.none()) goto L239340; element(t239342, 1.0); }); L239340: t239341; }); }); truthy(t239344) ? t239344 : Value(0.0); });
}
// function 150517
Value w17390(const Call& c) { (void)c;     Value a2_92544 = c[0]; Value b_92545 = c[1]; 
return Value(({ Value t239424 = element(a2_92544, 0.0); (num(t239424) - num(element(b_92545, 0.0))); }));
}
// put 150929
Value w17467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92792 = c[0]; Value id_92793 = c[1]; Value again3_92794 = c[2]; 
Value c2_92795 = ({ const Value t240220 = get(s2_92792, NM(1363), SITE(157089)); ({ const Value t240221[] = {Value(function(w17468, "", 1, {id_92793}, 2))}; invoke(t240220, NM(326), SITE(157090), t240221, uint32_t(1)); }); }); Value now3_92796 = ({ double t240223 = ({ double t240222 = (num(get(s2_92792, NM(368), SITE(157091))) - 1.0); (t240222 * G.WEEKS_4144); }); add(Value(t240223), get(s2_92792, NM(1789), SITE(157092))); });
if (truthy(({ const bool t240227 = !truthy(c2_92795); t240227 ? Value(t240227) : ({ const Value t240226 = ({ const Value t240225 = ({ const Value t240224 = get(c2_92795, NM(2042), SITE(157093)); !truthy(t240224) ? t240224 : Value(!truthy(get(c2_92795, NM(1423), SITE(157094)))); }); !truthy(t240225) ? t240225 : Value(!truthy(get(c2_92795, NM(1463), SITE(157095)))); }); !truthy(t240226) ? t240226 : Value(less(get(c2_92795, NM(892), SITE(157096)), now3_92796, 1)); }); }))) {
return Value(false);
}
Value at11_92797 = ((less(get(c2_92795, NM(892), SITE(157098)), now3_92796, 1) && ({ Value t240231 = ({ Value t240229; t240229 = ({ const Value t240230 = get(c2_92795, NM(6), SITE(157099)); if (t240230.none()) goto L240228; element(t240230, 1.0); }); L240228: t240229; }); equal(t240231, get(c2_92795, NM(892), SITE(157100))); })) ? element(get(c2_92795, NM(6), SITE(157097)), 0.0) : TX(2710));
if (truthy(({ const bool t240233 = less(get(c2_92795, NM(892), SITE(157101)), now3_92796, 1); !t240233 ? Value(t240233) : ({ const Value t240232 = get(c2_92795, NM(1818), SITE(157102)); truthy(t240232) ? t240232 : Value(!truthy(element(G.ROOM12_4711, at11_92797))); }); }))) {
return Value(false);
}
(void)({ const Value t240234 = (less(get(c2_92795, NM(892), SITE(157103)), now3_92796, 1) ? at11_92797 : null); set(self, NM(945), t240234, SITE(157104)); t240234; });
Value m3_92798 = get(get(self, NM(331), SITE(157105)), NM(2343), SITE(157106)); Value part_92799 = (equal(({ Value t240243; t240243 = ({ const Value t240244 = get(c2_92795, NM(1804), SITE(157113)); if (t240244.none()) goto L240242; get(t240244, NM(140), SITE(157114)); }); L240242: t240243; }), TX(2565)) ? TX(2574) : ({ const Value t240241 = get(c2_92795, NM(1804), SITE(157107)); !truthy(t240241) ? t240241 : ({ Value t240236; t240236 = ({ const Value t240240 = ({ const Value t240239 = ({ Value t240237 = G.JOBS_4301; element(t240237, get(get(c2_92795, NM(1804), SITE(157108)), NM(140), SITE(157109))); }); truthy(t240239) ? t240239 : ({ Value t240238 = G.FAULTS_4177; element(t240238, get(get(c2_92795, NM(1804), SITE(157110)), NM(140), SITE(157111))); }); }); if (t240240.none()) goto L240235; get(t240240, NM(1693), SITE(157112)); }); L240235: t240236; }); }));
if ((!truthy(again3_92794) && !truthy(get(get(self, NM(331), SITE(157115)), NM(304), SITE(157116))))) {
(void)({ const Value t240245 = null; set(get(self, NM(331), SITE(157117)), NM(167), t240245, SITE(157118)); t240245; });
}
(void)({ Value t240252 = get(self, NM(331), SITE(157121)); ({ const Value t240251 = ({ const Value t240250 = ({ Value t240247; t240247 = ({ const Value t240248 = get(self, NM(3285), SITE(157119)); const Value t240249 = get(t240248, NM(2229), SITE(157120)); if (t240249.none()) goto L240246; call(t240249, t240248, nullptr, uint32_t(0)); }); L240246: t240247; }); !t240250.none() ? t240250 : Value(2.0); }); set(t240252, NM(2229), t240251, SITE(157122)); t240251; }); });
(void)({ Value t240254; t240254 = ({ const Value t240255 = get(self, NM(3285), SITE(157123)); const Value t240256 = get(t240255, NM(1323), SITE(157124)); if (t240256.none()) goto L240253; ({ const Value t240257[] = {({ const Value t240258 = get(self, NM(945), SITE(157125)); truthy(t240258) ? t240258 : get(self, NM(392), SITE(157126)); })}; call(t240256, t240255, t240257, uint32_t(1)); }); }); L240253: t240254; });
(void)({ const Value t240259 = get(self, NM(331), SITE(157127)); ({ const Value t240260[] = {made(SHAPE(2443), {({ const Value t240261 = get(self, NM(945), SITE(157128)); truthy(t240261) ? t240261 : get(self, NM(392), SITE(157129)); }), get(c2_92795, NM(1), SITE(157130)), get(c2_92795, NM(78), SITE(157131)), ({ const Value t240262[] = {c2_92795}; call(G.coatOf_4230, undefined, t240262, uint32_t(1)); }), ({ const Value t240269 = ({ const Value t240263 = get(get(self, NM(3285), SITE(157132)), NM(1363), SITE(157133)); ({ const Value t240264[] = {Value(function(w17469, "", 1, {c2_92795}, 2))}; invoke(t240263, NM(326), SITE(157134), t240264, uint32_t(1)); }); }); truthy(t240269) ? t240269 : ({ Value t240266; t240266 = ({ const Value t240267 = get(get(self, NM(3285), SITE(157135)), NM(3737), SITE(157136)); if (t240267.none()) goto L240265; ({ const Value t240268[] = {Value(function(w17470, "", 1, {c2_92795}, 2))}; invoke(t240267, NM(326), SITE(157137), t240268, uint32_t(1)); }); }); L240265: t240266; }); }), get(s2_92792, NM(1789), SITE(157138)), now3_92796, Value(!!truthy(get(self, NM(945), SITE(157139)))), part_92799, ({ const Value t240270[] = {s2_92792}; call(G.homeOf_4543, undefined, t240270, uint32_t(1)); }), (truthy(get(c2_92795, NM(2042), SITE(157141))) ? null : ({ const Value t240271[] = {get(c2_92795, NM(78), SITE(157140))}; call(G.bodyOf_158, undefined, t240271, uint32_t(1)); })), ({ const Value t240272[] = {get(c2_92795, NM(78), SITE(157142))}; call(G.doomOf_164, undefined, t240272, uint32_t(1)); }), Value((less(get(c2_92795, NM(1800), SITE(157143)), Value(0.0), 2) || less(get(c2_92795, NM(1780), SITE(157144)), Value(0.0), 2))), get(m3_92798, NM(431), SITE(157145)), get(m3_92798, NM(1276), SITE(157146))})}; invoke(t240259, NM(888), SITE(157147), t240260, uint32_t(1)); }); });
(void)({ const bool t240273 = true; set(self, NM(1313), Value(t240273), SITE(157148)); t240273; });
(void)({ const Value t240274 = self; invoke(t240274, NM(1844), SITE(157149), nullptr, uint32_t(0)); });
return Value(true);
}
// function 150977
Value w17484(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value room7_92829 = c.fn->held_()[0]; const Value next3_92827 = c.fn->held_()[1]; const Value id_92828 = c.fn->held_()[2]; const Value act5_92830 = c.fn->held_()[3]; const Value o_92831 = c.fn->held_()[4];   
(void)({ const Value t240349 = self; ({ const Value t240350[] = {room7_92829}; invoke(t240349, NM(899), SITE(157227), t240350, uint32_t(1)); }); });
(void)({ Value t240353 = get(self, NM(331), SITE(157234)); ({ const Value t240352 = (truthy(({ const Value t240351 = get(get(self, NM(331), SITE(157230)), NM(167), SITE(157231)); !truthy(t240351) ? t240351 : Value(equal(get(get(self, NM(331), SITE(157232)), NM(392), SITE(157233)), room7_92829)); })) ? get(get(self, NM(331), SITE(157228)), NM(167), SITE(157229)) : null); set(t240353, NM(167), t240352, SITE(157235)); t240352; }); });
if (!truthy(({ const Value t240354 = self; ({ const Value t240355[] = {next3_92827, id_92828, Value(true)}; invoke(t240354, NM(421), SITE(157236), t240355, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t240356 = get(self, NM(331), SITE(157237)); invoke(t240356, NM(271), SITE(157238), nullptr, uint32_t(0)); });
(void)({ const Value t240357 = get(self, NM(331), SITE(157239)); ({ const Value t240358[] = {act5_92830, ({ Obj* t240359 = object(2); copyInto(t240359, o_92831); t240359->put(NM(825), Value(function(w17485, "done", 0, {self}, 2))); Value{t240359}; })}; invoke(t240357, NM(1868), SITE(157240), t240358, uint32_t(2)); }); });
(void)({ const Value t240360 = self; invoke(t240360, NM(1844), SITE(157241), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 151841
Value w17626(const Call& c) { (void)c;   const Value p_93190 = c.fn->held_()[0]; Box* arm3_93195 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_93194 = c.fn->held_()[2];  Value a2_93196 = c[0]; Value b_93197 = c[1]; Value l_93198 = c[2]; Value d_93199 = c[3]; Value w_93200 = c[4]; 
if (less(l_93198, Value(0.16), 0)) {
return undefined;
}
Value e_93201 = listed({add(a2_93196, Value((std::cos(num(d_93199)) * num(l_93198)))), add(b_93197, Value((std::sin(num(d_93199)) * num(l_93198))))});
(void)({ const Value t241179 = p_93190; ({ const Value t241180[] = {listed({listed({a2_93196, b_93197}), e_93201}), TX(15250), w_93200}; invoke(t241179, NM(156), SITE(157898), t241180, uint32_t(3)); }); });
double n3_93202 = (less(l_93198, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_93203 = 0.0;
for (; (i_93203 < n3_93202); (i_93203 = (i_93203 + 1.0))) {
(void)({ Arr* t241182 = array(4); spread(t241182, e_93201); t241182->push(Value((num(l_93198) * (0.62 + (0.16 * num(call(R3_93194, undefined, nullptr, uint32_t(0)))))))); t241182->push(({ Value t241184 = ({ Value t241183 = add(d_93199, Value(((i_93203 - ((n3_93202 - 1.0) / 2.0)) * 0.62))); add(t241183, Value(((num(call(R3_93194, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t241184, Value((((M_PI / 2.0) - num(d_93199)) * 0.08))); })); t241182->push(Value((num(w_93200) * 0.62))); const Value t241182r = call(arm3_93195->v, undefined, t241182->a, uint32_t(t241182->n)); keep(t241182); t241182r; });
} }
return undefined;
}
// function 153296
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value p_94002 = c[0]; 
(void)({ const Value t243375 = p_94002; ({ const Value t243376[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU80_4831, G.INK18_4832, Value(0.0052)}; invoke(t243375, NM(146), SITE(159558), t243376, uint32_t(7)); }); });
(void)({ const Value t243377 = p_94002; ({ const Value t243378[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU80_4831, TX(2518), Value(0.003)}; invoke(t243377, NM(146), SITE(159559), t243378, uint32_t(7)); }); });
(void)({ const Value t243379 = p_94002; ({ const Value t243380[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(13040), Value(0.005)}; invoke(t243379, NM(156), SITE(159560), t243380, uint32_t(3)); }); });
return undefined;
}
// function 153359
Value w17805(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_94027 = num(c.fn->held_()[0]); const double mouth_94030 = num(c.fn->held_()[1]);  Value p2_94057 = c[0]; 
(void)({ const Value t243500 = p2_94057; ({ const Value t243501[] = {Value(0.002), Value((((h4_94027 / 2.0) - 0.026) + (0.012 * mouth_94030))), Value(function(w17806, "", 1, {self}, 2)), Value(0.02)}; invoke(t243500, NM(404), SITE(159608), t243501, uint32_t(4)); }); });
return undefined;
}
// function 153391
Value w17817(const Call& c) { (void)c;   const double w_94084 = num(c.fn->held_()[0]); const double h4_94085 = num(c.fn->held_()[1]); const Value col_94114 = c.fn->held_()[2]; const Value more7_94116 = c.fn->held_()[3];  Value p2_94118 = c[0]; 
(void)({ const Value t243566 = p2_94118; ({ const Value t243567[] = {Value(((-w_94084) / 2.0)), Value(((-h4_94085) / 2.0)), Value(w_94084), Value(h4_94085), col_94114, Value(1.0), Value(0.0), Value(0.001)}; invoke(t243566, NM(97), SITE(159641), t243567, uint32_t(8)); }); });
(void)({ Value t243569; t243569 = ({ const Value t243570 = more7_94116; if (t243570.none()) goto L243568; ({ const Value t243571[] = {p2_94118}; call(t243570, undefined, t243571, uint32_t(1)); }); }); L243568: t243569; });
return undefined;
}
// P14 153408
Value w17822(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_94126 = c[0]; 
return ({ const Value t243595 = self; ({ Arr* t243596 = array(2); t243596->push(Value(2.0)); spread(t243596, v_94126); const Value t243596r = invoke(t243595, NM(794), SITE(159652), t243596->a, uint32_t(t243596->n)); keep(t243596); t243596r; }); });
}
// function 153758
Value w17865(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94244 = c.fn->held_()[0];  Value p2_94245 = c[0]; 
(void)({ const Value t243944 = p2_94245; ({ const Value t243945[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243944, NM(281), SITE(159942), t243945, uint32_t(4)); }); });
(void)({ const Value t243946 = p2_94245; ({ const Value t243947[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(5826)}; invoke(t243946, NM(571), SITE(159943), t243947, uint32_t(2)); }); });
(void)({ const Value t243948 = p2_94245; ({ const Value t243949[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t243950 = p2_94245; ({ const Value t243951[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(15586)}), listed({Value(0.5), TX(15587)}), listed({Value(1.0), TX(15588)})}; invoke(t243950, NM(192), SITE(159944), t243951, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t243948, NM(97), SITE(159945), t243949, uint32_t(7)); }); });
(void)({ const Value t243952 = p2_94245; ({ const Value t243953[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(15589), G.INK19_4857, Value(0.0), Value(0.0016)}; invoke(t243952, NM(97), SITE(159946), t243953, uint32_t(8)); }); });
(void)({ const Value t243954 = p2_94245; ({ const Value t243955[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w17866, "", 1, {q2_94244}, 2))}; invoke(t243954, NM(254), SITE(159947), t243955, uint32_t(5)); }); });
(void)({ const Value t243956 = p2_94245; ({ const Value t243957[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(2477), Value(0.003)}; invoke(t243956, NM(156), SITE(159948), t243957, uint32_t(3)); }); });
(void)({ const Value t243958 = p2_94245; ({ const Value t243959[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13259), Value(0.003)}; invoke(t243958, NM(156), SITE(159949), t243959, uint32_t(3)); }); });
return undefined;
}
// function 153775
Value w17867(const Call& c) { (void)c;   const Value q2_94244 = c.fn->held_()[0];  Value o2_94251 = c[0]; 
return ({ const Value t243990 = o2_94251; ({ const Value t243991[] = {get(q2_94244, NM(78), SITE(159976)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(2485), {get(q2_94244, NM(990), SITE(159977))})}; invoke(t243990, NM(898), SITE(159978), t243991, uint32_t(5)); }); });
}
// live 154695
Value w17990(const Call& c) { Globals& G = *now_; (void)c;     Value p_94799 = c[0]; Value t_94800 = c[1]; 
double f3_94801 = ({ double t245292 = (0.05 * num(({ const Value t245291[] = {Value((num(t_94800) * 2.3))}; call(G.sin9_4909, undefined, t245291, uint32_t(1)); }))); (t245292 * (less(t_94800, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t245293 = p_94799; ({ const Value t245294[] = {Value(2.13), Value(0.96), Value(function(w17991, "", 1, {Value(f3_94801)}, 2)), Value((-0.02))}; invoke(t245293, NM(404), SITE(160685), t245294, uint32_t(4)); }); });
(void)({ const Value t245295[] = {p_94799, t_94800, TX(2704), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t245296 = object(3); t245296->put(NM(85), Value((-1.0))); t245296->put(NM(84), (less(t_94800, Value(4.0), 0) ? TX(48) : TX(452))); copyInto(t245296, (less(t_94800, Value(4.0), 1) ? made(SHAPE(795), {made(SHAPE(2346), {listed({({ const Value t245297[] = {Value(0.1), Value(0.5), ({ const Value t245298[] = {t_94800, Value(4.0), Value(4.5)}; call(G.st3_4861, undefined, t245298, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245297, uint32_t(3)); }), ({ const Value t245299[] = {Value((-0.4)), Value((-0.22)), ({ const Value t245300[] = {t_94800, Value(4.0), Value(4.5)}; call(G.st3_4861, undefined, t245300, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245299, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t245296}; })}; call(G.walk3_4915, undefined, t245295, uint32_t(5)); });
return undefined;
}
// function 154699
Value w17993(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154751
Value w18005(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94822 = c[0]; 
return ({ const Value t245359[] = {p3_94822, made(SHAPE(789), {TX(2508)})}; call(G.mug_3750, undefined, t245359, uint32_t(2)); });
}
// function 155196
Value w18081(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95015 = c[0]; 
(void)({ const Value t245878 = p2_95015; ({ const Value t245879[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(15779), G.INK21_4904, Value(0.01)}; invoke(t245878, NM(97), SITE(160918), t245879, uint32_t(7)); }); });
(void)({ const Value t245880 = p2_95015; ({ const Value t245881[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(3825), Value(0.0)}; invoke(t245880, NM(97), SITE(160919), t245881, uint32_t(6)); }); });
return undefined;
}
// function 155395
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95104 = c[0]; 
(void)({ const Value t246170 = p2_95104; ({ const Value t246171[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(13061), G.INK21_4904, Value(0.01)}; invoke(t246170, NM(97), SITE(161013), t246171, uint32_t(7)); }); });
{ Box* i_95105 = box(Value(0.0));
for (bool t246172 = false;; t246172 = true) { if (t246172) { i_95105 = box(i_95105->v); (i_95105->v = Value((num(i_95105->v) + 1.0)));
 } if (!less(i_95105->v, Value(7.0), 0)) break;
(void)({ const Value t246173 = p2_95104; ({ const Value t246174[] = {Value((0.14 + (num(i_95105->v) * 0.16))), Value(0.16), Value(function(w18115, "", 1, {Value(reinterpret_cast<uint64_t>(i_95105), 0)}, 2)), Value(0.0)}; invoke(t246173, NM(404), SITE(161014), t246174, uint32_t(4)); }); });
} }
return undefined;
}
// pick5 155575
Value w18143(const Call& c) { (void)c;     Value d_95177 = c[0]; 
return (equal(get(d_95177, NM(107), SITE(161097)), TX(2586)) ? add(TX(2586), ({ const Value t246390 = get(d_95177, NM(1204), SITE(161095)); truthy(t246390) ? t246390 : TX(190); })) : get(d_95177, NM(107), SITE(161096)));
}
// look7 156136
Value f18252(Value c2_95397) { Globals& G = *now_; 
return made(SHAPE(2444), {get(c2_95397, NM(78), SITE(162042)), ({ const Value t247247[] = {c2_95397}; call(G.coatOf_4230, undefined, t247247, uint32_t(1)); })});
}
// side7 156204
Value w18292(const Call& c) { Globals& G = *now_; (void)c;   const Value r_95469 = c.fn->held_()[0];  const Value t247548 = c[0]; needObject(t247548); Value i_95476 = get(t247548, NM(78), SITE(162345)); Value coat3_95477 = get(t247548, NM(990), SITE(162346)); Value by2_95478 = get(t247548, NM(1752), SITE(162347)); Value name_95479 = c[1]; Value dial_95480 = c[2]; Value wait_95481 = c[3]; Value note2_95482 = c[4]; 
return glue({TX(16010), ({ const Value t247549[] = {made(SHAPE(2552), {i_95476, coat3_95477, by2_95478})}; call(G.pic_4942, undefined, t247549, uint32_t(1)); }), TX(13359), ({ const Value t247550[] = {name_95479}; call(G.h3_4949, undefined, t247550, uint32_t(1)); }), TX(13794), ({ const Value t247551[] = {note2_95482}; call(G.h3_4949, undefined, t247551, uint32_t(1)); }), TX(4414), (truthy(({ const Value t247554 = dial_95480; !truthy(t247554) ? t247554 : get(r_95469, NM(1920), SITE(162349)); })) ? glue({TX(16067), ({ const Value t247552 = dial_95480; ({ const Value t247553[] = {Value(2.0)}; invoke(t247552, NM(145), SITE(162348), t247553, uint32_t(1)); }); }), TX(16068)}) : TX(26)), TX(15438), ({ const Value t247555[] = {wait_95481}; call(G.h3_4949, undefined, t247555, uint32_t(1)); }), TX(16069)});
}
// function 157135
Value w18414(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248371[] = {Value(false)}; call(G.horn2_5049, undefined, t248371, uint32_t(1)); });
}
// drive 158162
Value w18634(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95904 = c[0]; Value o_95905 = c[1]; 
return ({ const Value t249467 = G.runs3_5158; ({ const Value t249468[] = {car3_95904, o_95905}; invoke(t249467, NM(1962), SITE(164179), t249468, uint32_t(2)); }); });
}
// first2 158262
Value w18659(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95924 = call(G.things19_5164, undefined, nullptr, uint32_t(0));
return ({ const Value t249585 = ({ const Value t249583 = l_95924; ({ const Value t249584[] = {Value(function(w18660, "", 1, {}, 2))}; invoke(t249583, NM(326), SITE(164257), t249584, uint32_t(1)); }); }); truthy(t249585) ? t249585 : element(l_95924, 0.0); });
}
// lit 158288
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value l_95937 = c[0]; 
if (equal(G.sheet8_5110, TX(16272))) {
(void)({ const Value t249620 = ({ const Value t249618 = G.shEl_5112; ({ const Value t249619[] = {TX(16691)}; invoke(t249618, NM(2234), SITE(164282), t249619, uint32_t(1)); }); }); ({ const Value t249621[] = {Value(function(w18671, "", 1, {l_95937}, 2))}; invoke(t249620, NM(12), SITE(164283), t249621, uint32_t(1)); }); });
}
return undefined;
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f25, "townfolk.js:28 one"},
{(const void*)w113, "germanykit.js:31 lamps"},
{(const void*)f136, "waterface.js:8 at11"},
{(const void*)w160, "germanyview.js:107 function"},
{(const void*)f266, "road.js:89 high4"}, {(const void*)w266, "road.js:89 high4"},
{(const void*)f348, "road.js:51 owner"},
{(const void*)w570, "figure.js:199 pad"},
{(const void*)f592, "fauna.js:150 leg3"}, {(const void*)w592, "fauna.js:150 leg3"},
{(const void*)f649, "wildkin.js:31 monkey"},
{(const void*)f686, "roadyard.js:43 set7"},
{(const void*)w940, "stationlocal.js:122 function"},
{(const void*)g950, "stationlocal.js:124 function"}, {(const void*)w950, "stationlocal.js:124 function"},
{(const void*)g1003, "stationlocal.js:159 function"}, {(const void*)w1003, "stationlocal.js:159 function"},
{(const void*)g1016, "stationlocal.js:169 function"}, {(const void*)w1016, "stationlocal.js:169 function"},
{(const void*)g1027, "stationwild.js:16 function"}, {(const void*)w1027, "stationwild.js:16 function"},
{(const void*)w1065, "stationwild.js:30 function"},
{(const void*)g1135, "stationwild.js:58 function"}, {(const void*)w1135, "stationwild.js:58 function"},
{(const void*)g1261, "stationmoonrest.js:27 function"}, {(const void*)w1261, "stationmoonrest.js:27 function"},
{(const void*)g1278, "stationmoonrest.js:37 function"}, {(const void*)w1278, "stationmoonrest.js:37 function"},
{(const void*)w1285, "stationmoonrest.js:40 function"},
{(const void*)w1325, "stationmoon.js:16 function"},
{(const void*)g1341, "stationmoon.js:21 function"}, {(const void*)w1341, "stationmoon.js:21 function"},
{(const void*)f1424, "africabeasts.js:94 shift"},
{(const void*)w1557, "carart.js:1304 function"},
{(const void*)w1610, "carart.js:1445 function"},
{(const void*)f1784, "skylight.js:46 pool"},
{(const void*)f1823, "weather.js:189 pace"},
{(const void*)f1846, "light.js:120 put5"},
{(const void*)w1937, "roadview.js:389 function"},
{(const void*)f2032, "roadview.js:574 w2"},
{(const void*)f2038, "roadview.js:578 up6"},
{(const void*)f2055, "roadview.js:606 txt"},
{(const void*)f2057, "roadview.js:610 plate5"},
{(const void*)w2125, "roadview.js:172 get"},
{(const void*)w2148, "roadview.js:260 function"},
{(const void*)f2225, "alpsland.js:41 h4"},
{(const void*)w2383, "nevadaland.js:166 function"},
{(const void*)f2478, "africaview.js:87 name"},
{(const void*)f2561, "asiaview.js:96 r"},
{(const void*)f2574, "asiaview.js:117 put5"},
{(const void*)f2629, "asiaview.js:410 ok2"},
{(const void*)f2747, "floridaview.js:86 out7"},
{(const void*)f2835, "floridaplaces.js:133 fronts12"}, {(const void*)w2835, "floridaplaces.js:133 fronts12"},
{(const void*)w2864, "moonlock.js:58 function"},
{(const void*)w2930, "mooncity.js:82 function"},
{(const void*)w2998, "mooncity.js:143 function"},
{(const void*)f3008, "mooncity.js:164 gems"},
{(const void*)f3108, "moonsky.js:71 guests"},
{(const void*)f3146, "moonlockview.js:110 lockAir"},
{(const void*)w3152, "moonlockview.js:127 function"},
{(const void*)w3158, "mooncars.js:30 function"},
{(const void*)w3208, "dreamview.js:129 function"},
{(const void*)f3209, "dreamview.js:167 fronts13"}, {(const void*)w3209, "dreamview.js:167 fronts13"},
{(const void*)w3245, "japankit.js:156 function"},
{(const void*)w3254, "japankit.js:168 function"},
{(const void*)f3262, "japankit.js:182 r"},
{(const void*)w3278, "japantokyo.js:57 function"},
{(const void*)w3319, "japantokyo.js:138 function"},
{(const void*)f3415, "japansights.js:38 arcadegate"}, {(const void*)w3415, "japansights.js:38 arcadegate"},
{(const void*)f3429, "japansights.js:58 zojo"}, {(const void*)w3429, "japansights.js:58 zojo"},
{(const void*)f3434, "japansights.js:66 cardealer"}, {(const void*)w3434, "japansights.js:66 cardealer"},
{(const void*)w3492, "mould.js:14 moveTo"},
{(const void*)w3527, "gallery.js:17 function"},
{(const void*)f3549, "stop.js:17 verge5"},
{(const void*)f3694, "houses.js:13 clusters"},
{(const void*)f3713, "houses.js:31 street7"},
{(const void*)w3723, "houses.js:38 function"},
{(const void*)w3734, "fans.js:9 tone3"},
{(const void*)f3735, "fans.js:10 css11"},
{(const void*)f3829, "skin.js:18 sx"},
{(const void*)w4021, "solid.js:124 free"},
{(const void*)w4052, "traffic.js:152 rear"},
{(const void*)w4115, "moonview.js:30 function"},
{(const void*)w4151, "shopthings.js:72 function"},
{(const void*)w4184, "crash.js:129 P14"},
{(const void*)w4257, "builder.js:23 function"},
{(const void*)w4279, "builder.js:89 function"},
{(const void*)f4365, "builder.js:95 seen2"}, {(const void*)w4365, "builder.js:95 seen2"},
{(const void*)w4368, "builder.js:98 function"},
{(const void*)f4410, "career.js:269 ladderWithout"},
{(const void*)w4496, "career.js:653 function"},
{(const void*)w4597, "career.js:848 function"},
{(const void*)f4609, "shopcal.js:10 sky2"},
{(const void*)w4619, "shopyard.js:7 function"},
{(const void*)w4740, "shopunder.js:47 function"},
{(const void*)f4941, "shopshed.js:10 v10"}, {(const void*)w4941, "shopshed.js:10 v10"},
{(const void*)f5049, "shopshed.js:237 slide3"},
{(const void*)w5218, "shopacts.js:111 at"},
{(const void*)w5325, "shopbig.js:26 function"},
{(const void*)w5462, "flat.js:2 watch"},
{(const void*)w5732, "dials2.js:56 function"},
{(const void*)w5749, "dials2.js:103 live"},
{(const void*)w5806, "dials2.js:259 max"},
{(const void*)w5818, "dials2.js:294 live"},
{(const void*)w5879, "dials2.js:428 function"},
{(const void*)w5902, "dials.js:41 seg"},
{(const void*)w5930, "dials.js:94 zone"},
{(const void*)w5991, "dials.js:247 X"},
{(const void*)w6012, "dials.js:286 back"},
{(const void*)w6046, "dials.js:349 live"},
{(const void*)w6065, "dials.js:366 pos"},
{(const void*)f6280, "germanyview.js:93 at11"},
{(const void*)w6531, "germanysights.js:97 function"},
{(const void*)w6541, "germanysights.js:110 sailboats"},
{(const void*)w6542, "germanysights.js:112 boathouses"},
{(const void*)w6574, "germanyland.js:6 port"},
{(const void*)w6824, "roadhorn.js:15 constructor"},
{(const void*)w6873, "roadfast.js:49 function"},
{(const void*)w6913, "roadclose.js:34 ahead"},
{(const void*)w7027, "traffic.js:28 add"},
{(const void*)w7090, "figure.js:39 sitdrink"},
{(const void*)w7110, "figure.js:60 squeeze"},
{(const void*)w7141, "figure.js:91 binoc"},
{(const void*)w7186, "figure.js:137 sunbathe"},
{(const void*)w7190, "fauna.js:10 function"},
{(const void*)w7191, "fauna.js:11 blend2"},
{(const void*)w7210, "fauna.js:122 build"},
{(const void*)f7404, "roadstop.js:156 try_"},
{(const void*)f7411, "roadstop.js:173 on13"},
{(const void*)w7420, "roadstop.js:183 function"},
{(const void*)w7436, "stationlocal.js:9 function"},
{(const void*)w7458, "stationlocal.js:35 function"},
{(const void*)w7472, "stationrest.js:28 meal"},
{(const void*)w7474, "stationrest.js:29 function"},
{(const void*)g7651, "stationlife.js:105 into"}, {(const void*)w7651, "stationlife.js:105 into"},
{(const void*)f7695, "stationlife.js:164 n3"},
{(const void*)w7737, "stationlife.js:210 indoors"},
{(const void*)w7739, "stationlife.js:210 function"},
{(const void*)w7873, "roadherd.js:37 herd"},
{(const void*)w7923, "paint.js:81 function"},
{(const void*)w8078, "roadage.js:114 function"},
{(const void*)w8197, "clouds.js:93 function"},
{(const void*)w8262, "wild.js:20 when"},
{(const void*)w8295, "wild.js:83 P14"},
{(const void*)f8332, "wild.js:145 wide4"},
{(const void*)w8346, "weatherview.js:32 begin"},
{(const void*)w8374, "weatherview.js:83 function"},
{(const void*)f8394, "weatherview.js:144 wrap2"},
{(const void*)w8414, "light.js:25 near4"},
{(const void*)w8653, "alpsland.js:17 function"},
{(const void*)w8686, "alpsregions.js:5 day2"},
{(const void*)w8726, "alpslittles.js:21 scooters"},
{(const void*)w8796, "tow.js:6 function"},
{(const void*)w8800, "nevadaview.js:6 P23"},
{(const void*)w8915, "nevadaview.js:269 tortoise"},
{(const void*)w8916, "nevadaview.js:270 vultures"},
{(const void*)f9025, "nevadaland.js:144 r"}, {(const void*)w9025, "nevadaland.js:144 r"},
{(const void*)w9045, "nevadaregions.js:12 species"},
{(const void*)w9132, "nevadasights.js:55 balanced"},
{(const void*)w9135, "nevadasights.js:57 function"},
{(const void*)w9252, "nevadalittles.js:24 rockOf"},
{(const void*)w9340, "nevadalittles.js:138 convoy"},
{(const void*)w9390, "nevadacity.js:11 bulbs"},
{(const void*)w9755, "stalls.js:18 function"},
{(const void*)w9788, "africamarket.js:15 grain"},
{(const void*)w9839, "africamarket.js:78 function"},
{(const void*)w9867, "asiaview.js:33 function"},
{(const void*)f9875, "asiaview.js:42 X"},
{(const void*)f10090, "asiaplaces.js:203 ring5"},
{(const void*)w10121, "asiaplaces.js:247 function"},
{(const void*)w10170, "africaplaces.js:134 function"},
{(const void*)w10267, "africa.js:20 stream2"},
{(const void*)w10294, "africa.js:92 species"},
{(const void*)w10319, "africa.js:216 function"},
{(const void*)f10388, "asiabazaar.js:77 r"},
{(const void*)w10435, "asia.js:143 function"},
{(const void*)w10546, "floridaview.js:211 conchbar"},
{(const void*)w10596, "floridaview.js:265 function"},
{(const void*)w10677, "floridaplaces.js:156 function"},
{(const void*)w10733, "floridaplaces.js:209 function"},
{(const void*)w10875, "florida.js:51 function"},
{(const void*)w10989, "moonstamp.js:62 twin"},
{(const void*)w11019, "moontown.js:16 function"},
{(const void*)w11142, "mooncity.js:91 lampPost"},
{(const void*)w11191, "moonlockview.js:11 role"},
{(const void*)w11197, "moonlockview.js:17 pipe"},
{(const void*)w11198, "moonlockview.js:18 hazard"},
{(const void*)w11221, "moonlockview.js:118 FAKE"},
{(const void*)w11293, "moonrest.js:9 sacks"},
{(const void*)w11304, "dreamview.js:9 either2"},
{(const void*)w11382, "dream.js:17 laid"},
{(const void*)w11387, "dream.js:67 function"},
{(const void*)w11478, "japantokyo.js:5 turnOf"},
{(const void*)w11642, "japanroad.js:12 band2"},
{(const void*)w11653, "japanlittles.js:19 function"},
{(const void*)f11787, "japancars.js:39 mat5"},
{(const void*)w11806, "japan.js:5 during"},
{(const void*)w11960, "alive.js:11 r"},
{(const void*)w12028, "moon.js:30 plain"},
{(const void*)w12053, "moon.js:62 field"},
{(const void*)w12088, "moon.js:79 function"},
{(const void*)f12104, "moon.js:99 r0"}, {(const void*)w12104, "moon.js:99 r0"},
{(const void*)f12149, "moon.js:127 off3"},
{(const void*)w12273, "moon.js:223 function"},
{(const void*)w12290, "form3.js:10 inside6"},
{(const void*)w12295, "form3.js:12 cross2"},
{(const void*)w12419, "scene.js:70 function"},
{(const void*)w12431, "scene.js:74 function"},
{(const void*)f12496, "scene.js:130 S37"},
{(const void*)w12597, "sky.js:11 paint"},
{(const void*)w12628, "pen.js:19 css"},
{(const void*)w12667, "traffic.js:6 I"},
{(const void*)w12715, "traffic.js:115 beam"},
{(const void*)w12795, "traffic.js:269 nose"},
{(const void*)w12896, "traffic.js:436 lamps"},
{(const void*)w12971, "traffic.js:575 nose"},
{(const void*)w13075, "eight.js:104 rear"},
{(const void*)w13109, "eight.js:494 dash"},
{(const void*)w13194, "young.js:315 bonnet"},
{(const void*)w13218, "young.js:529 dash"},
{(const void*)f13229, "young.js:637 c2"},
{(const void*)w13260, "street.js:18 bars3"},
{(const void*)w13319, "icons.js:3 function"},
{(const void*)w13389, "icons.js:617 front"},
{(const void*)w13510, "groupc.js:75 draw"},
{(const void*)f13572, "hoods.js:80 at11"},
{(const void*)f13714, "moonview.js:72 quad"},
{(const void*)w13770, "others.js:50 rested"},
{(const void*)w13807, "view.js:10 function"},
{(const void*)w13939, "clocks.js:215 function"},
{(const void*)w13943, "clocks.js:221 function"},
{(const void*)w13973, "clocks.js:287 function"},
{(const void*)w13982, "clocks.js:325 glowOf2"},
{(const void*)w14008, "room.js:36 edge"},
{(const void*)w14275, "shopthings.js:33 g"},
{(const void*)w14286, "shopthings.js:48 function"},
{(const void*)w14373, "shopwrecks.js:62 hung2"},
{(const void*)w14588, "scene.js:612 bits"},
{(const void*)w14593, "scene.js:632 function"},
{(const void*)w14602, "crash.js:9 ease10"},
{(const void*)w14611, "crash.js:25 stand"},
{(const void*)w14622, "crash.js:68 look"},
{(const void*)w14670, "ride.js:52 function"},
{(const void*)w14721, "order.js:15 function"},
{(const void*)w14730, "profile.js:8 get"},
{(const void*)w14779, "garage.js:59 function"},
{(const void*)w14780, "garage.js:59 function"},
{(const void*)w14978, "surroundlife.js:68 function"},
{(const void*)w15050, "surroundlife.js:144 function"},
{(const void*)w15082, "surroundlife.js:177 function"},
{(const void*)w15303, "surround.js:189 function"},
{(const void*)w15345, "surround.js:252 function"},
{(const void*)w15354, "surround.js:266 gem"},
{(const void*)w15371, "station.js:35 constructor"},
{(const void*)g15513, "announcer.js:28 load"}, {(const void*)w15513, "announcer.js:28 load"},
{(const void*)w15635, "stage.js:161 draw"},
{(const void*)w15637, "stage.js:164 paint"},
{(const void*)w15713, "tour.js:38 news"},
{(const void*)w15903, "career.js:179 function"},
{(const void*)w15952, "career.js:279 hornAt"},
{(const void*)w16004, "career.js:446 title"},
{(const void*)w16068, "career.js:464 ok"},
{(const void*)w16180, "career.js:600 net3"},
{(const void*)w16255, "career.js:898 function"},
{(const void*)w16260, "career.js:907 road"},
{(const void*)w16315, "career.js:929 function"},
{(const void*)w16373, "careerrun.js:30 land"},
{(const void*)w16380, "careerrun.js:37 leave"},
{(const void*)w16384, "careerrun.js:48 over"},
{(const void*)w16390, "careerrun.js:52 function"},
{(const void*)w16440, "shoprudy.js:62 function"},
{(const void*)w16575, "shopollie.js:1 stands"},
{(const void*)w16790, "shopdrive.js:4 rng4"},
{(const void*)w16820, "shopdrive.js:64 function"},
{(const void*)w16825, "shopdrive.js:66 function"},
{(const void*)w16937, "shophome.js:135 function"},
{(const void*)w16980, "shopshed.js:34 cheese"},
{(const void*)w17029, "shopshed.js:87 wreck2"},
{(const void*)w17059, "shopshed.js:113 play"},
{(const void*)f17142, "shoplife.js:20 where"},
{(const void*)w17309, "shopsound.js:27 function"},
{(const void*)w17381, "shop.js:56 h"},
{(const void*)w17390, "shop.js:59 function"},
{(const void*)w17467, "shopview.js:24 put"},
{(const void*)w17484, "shopview.js:40 function"},
{(const void*)w17626, "firstplaces.js:18 arm3"},
{(const void*)w17789, "firstevening.js:167 function"},
{(const void*)w17805, "firstevening.js:177 function"},
{(const void*)w17817, "firstevening.js:184 function"},
{(const void*)w17822, "firstevening.js:187 P14"},
{(const void*)w17865, "tin.js:85 function"},
{(const void*)w17867, "tin.js:86 function"},
{(const void*)w17990, "weekcard.js:92 live"},
{(const void*)w17993, "weekcard.js:92 function"},
{(const void*)w18005, "weekcard.js:99 function"},
{(const void*)w18081, "weekcard.js:145 function"},
{(const void*)w18114, "weekcard.js:171 function"},
{(const void*)w18143, "weekcard.js:189 pick5"},
{(const void*)f18252, "careerview.js:165 look7"},
{(const void*)w18292, "careerview.js:198 side7"},
{(const void*)w18414, "main.js:222 function"},
{(const void*)w18634, "main.js:417 drive"},
{(const void*)w18659, "main.js:432 first2"},
{(const void*)w18670, "main.js:438 lit"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
