#include "game.hpp"
// ground 648
Value f7(Value x_8196, double l_8197, double t_8198, Value r_8199, Value b_8200, double a2_8201) { Globals& G = *now_; if (missing(a2_8201)) a2_8201 = 0.6; 
double R5_8202 = 14.0; double q2_8203 = 2.0; double s2_8204 = (((R5_8202 * 2.0) * q2_8203) + 2.0);
if ((((num(r_8199) - l_8197) < (2.0 * R5_8202)) || ((num(b_8200) - t_8198) < (2.0 * R5_8202)))) {
return undefined;
}
if (!truthy(G.pad_65)) {
{
(void)(G.pad_65 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_65; ({ const double t85 = ({ const double t84 = s2_8204; set(G.pad_65, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8207 = ({ const Value t87 = G.pad_65; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8208 = (R5_8202 * q2_8203);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8209 = element(t90, 0.0); Value Y2_8210 = element(t90, 1.0);
{
Value g_8211 = ({ const Value t91 = c2_8207; ({ const Value t92[] = {Value((m3_8208 + (num(X2_8209) * 2.0))), Value((m3_8208 + (num(Y2_8210) * 2.0))), Value(0.0), Value((m3_8208 + (num(X2_8209) * 2.0))), Value((m3_8208 + (num(Y2_8210) * 2.0))), Value(m3_8208)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8212 = element(t94, 0.0); Value v_8213 = element(t94, 1.0);
(void)({ const Value t95 = g_8211; ({ const Value t96[] = {f3_8212, glue({TX(21), v_8213, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8211; set(c2_8207, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8207; ({ const Value t99[] = {Value((num(X2_8209) * (m3_8208 + 1.0))), Value((num(Y2_8210) * (m3_8208 + 1.0))), Value((m3_8208 + 1.0)), Value((m3_8208 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8205 = listed({listed({Value(0.0), Value((R5_8202 * q2_8203)), Value(l_8197), Value(R5_8202)}), listed({Value((R5_8202 * q2_8203)), Value(2.0), Value((l_8197 + R5_8202)), Value(((num(r_8199) - l_8197) - (2.0 * R5_8202)))}), listed({Value(((R5_8202 * q2_8203) + 2.0)), Value((R5_8202 * q2_8203)), Value((num(r_8199) - R5_8202)), Value(R5_8202)})}); Value Y_8206 = listed({listed({Value(0.0), Value((R5_8202 * q2_8203)), Value(t_8198), Value(R5_8202)}), listed({Value((R5_8202 * q2_8203)), Value(2.0), Value((t_8198 + R5_8202)), Value(((num(b_8200) - t_8198) - (2.0 * R5_8202)))}), listed({Value(((R5_8202 * q2_8203) + 2.0)), Value((R5_8202 * q2_8203)), Value((num(b_8200) - R5_8202)), Value(R5_8202)})});
(void)({ const Value t100 = x_8196; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8196; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8201); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8206); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8214 = element(t106, 0.0); Value sh3_8215 = element(t106, 1.0); Value dy_8216 = element(t106, 2.0); Value dh_8217 = element(t106, 3.0);
for (Walk t107(X_8205); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8218 = element(t108, 0.0); Value sw_8219 = element(t108, 1.0); Value dx_8220 = element(t108, 2.0); Value dw_8221 = element(t108, 3.0);
(void)({ const Value t109 = x_8196; ({ const Value t110[] = {G.pad_65, sx_8218, sy_8214, sw_8219, sh3_8215, dx_8220, dy_8216, dw_8221, dh_8217}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8196; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// function 9969
Value w36(const Call& c) { (void)c;     Value p_8403 = c[0]; Value q2_8404 = c[1]; 
return Value(({ const double t451 = ({ Value t449 = get(p_8403, NM(114), SITE(349)); (num(t449) - num(get(q2_8404, NM(114), SITE(350)))); }); truthy(t451) ? t451 : ({ Value t450 = get(p_8403, NM(141), SITE(351)); (num(t450) - num(get(q2_8404, NM(141), SITE(352)))); }); }));
}
// stem2 10676
bool f89(Value l_8782, Value sh3_8764, Value all6_8768, Value name_8763, Value kind3_8766) { Globals& G = *now_; 
return (equal(l_8782, get(sh3_8764, NM(230), SITE(740))) || ((((!!truthy(get(sh3_8764, NM(229), SITE(741))) && less(lengthOf(all6_8768, SITE(742)), Value(1.0), 1)) && less(element(({ const Value t1005[] = {listed({l_8782})}; call(G.box_445, undefined, t1005, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t1006 = regex(TX(105), ""); ({ const Value t1007[] = {name_8763}; invoke(t1006, NM(231), SITE(743), t1007, uint32_t(1)); }); }))) && !equal(kind3_8766, TX(104))));
}
// wire 10983
Value w118(const Call& c) { (void)c;   Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8980 = c.fn->held_()[1]; const Value Y_8979 = c.fn->held_()[2]; const Value X_8978 = c.fn->held_()[3]; const Value out10_8981 = c.fn->held_()[4];  Value c2_9009 = c[0]; Value l_9010 = c[1]; 
(void)(M7_8983->v = null);
if (truthy(({ const Value t1176 = only2_8980; !truthy(t1176) ? t1176 : Value(!equal(c2_9009, only2_8980)); }))) {
return undefined;
}
Value H6_9011 = ({ const Value t1177 = l_9010; ({ const Value t1178[] = {Value(function(w119, "", 1, {Y_8979, c2_9009, Value(reinterpret_cast<uint64_t>(M7_8983), 0)}, 2))}; invoke(t1177, NM(16), SITE(823), t1178, uint32_t(1)); }); });
if ((({ Value t1183 = ({ const Value t1179 = global(NM(14), SITE(824)); ({ Arr* t1180 = array(1); spread(t1180, H6_9011); const Value t1180r = invoke(t1179, NM(251), SITE(825), t1180->a, uint32_t(t1180->n)); keep(t1180); t1180r; }); }); (num(t1183) - num(({ const Value t1181 = global(NM(14), SITE(826)); ({ Arr* t1182 = array(1); spread(t1182, H6_9011); const Value t1182r = invoke(t1181, NM(252), SITE(827), t1182->a, uint32_t(t1182->n)); keep(t1182); t1182r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_9013 = 1.0;
for (; ({ double t1185 = i_9013; less(Value(t1185), lengthOf(l_9010, SITE(828)), 0); }); (i_9013 = (i_9013 + 1.0))) {
{
Value p_9014 = ({ Value t1186 = element(element(l_9010, (i_9013 - 1.0)), 0.0); f115(c2_9009, t1186, element(element(l_9010, (i_9013 - 1.0)), 1.0), M7_8983); }); Value q2_9015 = ({ Value t1187 = element(element(l_9010, i_9013), 0.0); f115(c2_9009, t1187, element(element(l_9010, i_9013), 1.0), M7_8983); }); Value a2_9016 = ({ const Value t1188[] = {element(p_9014, 0.0)}; call(X_8978, undefined, t1188, uint32_t(1)); }); Value b_9017 = ({ const Value t1189[] = {element(q2_9015, 0.0)}; call(X_8978, undefined, t1189, uint32_t(1)); }); Value y_9018 = ({ const Value t1190[] = {element(p_9014, 1.0)}; call(Y_8979, undefined, t1190, uint32_t(1)); });
if (((std::fabs((num(b_9017) - num(a2_9016))) > 2.0) && (std::fabs((num(({ const Value t1191[] = {element(q2_9015, 1.0)}; call(Y_8979, undefined, t1191, uint32_t(1)); })) - num(y_9018))) < 0.05))) {
(void)({ const Value t1194 = ({ const Value t1193 = out10_8981; Value t1192 = get(t1193, NM(253), SITE(829)); if (!truthy(t1192)) { t1192 = Value(array()); set(t1193, NM(253), t1192, SITE(830)); } t1192; }); ({ const Value t1195[] = {listed({Value(Jmin(num(a2_9016), num(b_9017))), Value(Jmax(num(a2_9016), num(b_9017))), y_9018})}; invoke(t1194, NM(2), SITE(831), t1195, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// path 11153
Value w144(const Call& c) { (void)c;   const Value c2_9120 = c.fn->held_()[0]; const Value X_9131 = c.fn->held_()[1]; const Value Y_9132 = c.fn->held_()[2]; const Value x_9127 = c.fn->held_()[3]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_9125 = num(c.fn->held_()[5]); const Value dir_9126 = c.fn->held_()[6]; const double y_9128 = num(c.fn->held_()[7]);  Value l_9144 = c[0]; 
(void)({ const Value t1333 = c2_9120; invoke(t1333, NM(180), SITE(915), nullptr, uint32_t(0)); });
{ double i_9145 = 0.0;
for (; ({ double t1335 = i_9145; less(Value(t1335), lengthOf(l_9144, SITE(916)), 0); }); (i_9145 = (i_9145 + 1.0))) {
(void)({ const Value t1336 = c2_9120; const Value t1337 = element(t1336, (truthy(i_9145) ? TX(116) : TX(117))); ({ const Value t1338[] = {f140(element(element(l_9144, i_9145), 0.0), x_9127, ox_9137, m3_9125, dir_9126), Value(f141(element(element(l_9144, i_9145), 1.0), y_9128, m3_9125))}; call(t1337, t1336, t1338, uint32_t(2)); }); });
} }
(void)({ const Value t1339 = c2_9120; invoke(t1339, NM(185), SITE(917), nullptr, uint32_t(0)); });
return undefined;
}
// lone3 20857
Value f396(Value out10_11072, Value put7_11073, Box* seed2_10706) { 
const Value t5332 = listOf(get(get(out10_11072, NM(121), SITE(3373)), NM(512), SITE(3374))); Value what_11074 = element(t5332, 0.0); Value z0_11075 = element(t5332, 1.0); Value z1_11076 = element(t5332, 2.0); Value gap3_11077 = element(t5332, 3.0); Value by3_11078 = element(t5332, 4.0); Value was_11080 = Value(array());
(void)({ const Value t5335 = ({ const Value t5333 = get(out10_11072, NM(418), SITE(3375)); ({ const Value t5334[] = {Value(function(w402, "", 1, {}, 2))}; invoke(t5333, NM(53), SITE(3376), t5334, uint32_t(1)); }); }); ({ const Value t5336[] = {Value(function(w403, "", 2, {by3_11078, z0_11075, z1_11076, Value(reinterpret_cast<uint64_t>(seed2_10706), 0), out10_11072, was_11080, what_11074, put7_11073}, 2))}; invoke(t5335, NM(21), SITE(3377), t5336, uint32_t(1)); }); });
{ double i_11097 = 0.0;
for (; ({ double t5338 = ((i_11097 + 1.0) * num(gap3_11077)); less(Value(t5338), get(out10_11072, NM(192), SITE(3378)), 0); }); (i_11097 = (i_11097 + 1.0))) {
{
double x_11098 = (({ double t5339 = (i_11097 + 0.15); (t5339 + (0.7 * num(f397(5.0, Value(i_11097), seed2_10706, out10_11072)))); }) * num(gap3_11077));
if (truthy(f398(Value(x_11098), 130.0, out10_11072, was_11080, what_11074))) {
(void)({ Value t5341 = add(z0_11075, Value(({ double t5340 = (num(z1_11076) - num(z0_11075)); (t5340 * num(f397(6.0, Value(i_11097), seed2_10706, out10_11072))); }))); f401(Value(x_11098), t5341, 7.0, Value(i_11097), was_11080, put7_11073, what_11074, seed2_10706, out10_11072); });
}
}
} }
return undefined;
}
// wished 20474
Value f423(Value c2_11169, Box* seed2_10706, Box* REG_10709, Box* journeys9_10716, Box* JOURNEYS_10710) { Globals& G = *now_; 
Value p_11171 = f421(c2_11169, journeys9_10716, JOURNEYS_10710, seed2_10706); Value pt_11172 = f424(p_11171, REG_10709); Value ct_11173 = f424(c2_11169, REG_10709); Value a2_11174 = (truthy(pt_11172) ? f422(f421(p_11171, journeys9_10716, JOURNEYS_10710, seed2_10706), REG_10709, seed2_10706) : f422(p_11171, REG_10709, seed2_10706)); Value b_11175 = (truthy(ct_11173) ? f422(f420(c2_11169, journeys9_10716, JOURNEYS_10710, seed2_10706), REG_10709, seed2_10706) : f422(c2_11169, REG_10709, seed2_10706));
Value far8_11178 = (truthy(ct_11173) ? f420(c2_11169, journeys9_10716, JOURNEYS_10710, seed2_10706) : (truthy(pt_11172) ? f421(p_11171, journeys9_10716, JOURNEYS_10710, seed2_10706) : c2_11169)); Value low9_11179 = ({ const Value t5472 = ({ const Value t5467 = f426(p_11171, REG_10709); truthy(t5467) ? t5467 : f426(c2_11169, REG_10709); }); truthy(t5472) ? t5472 : ({ const Value t5471 = ({ const Value t5468 = pt_11172; truthy(t5468) ? t5468 : ct_11173; }); !truthy(t5471) ? t5471 : ({ const Value t5470 = ({ const Value t5469 = f425(p_11171, REG_10709); truthy(t5469) ? t5469 : f425(c2_11169, REG_10709); }); truthy(t5470) ? t5470 : f425(far8_11178, REG_10709); }); }); });
if (truthy(low9_11179)) {
return Value((truthy(({ const Value t5478 = listed({p_11171, c2_11169, far8_11178}); ({ const Value t5479[] = {Value(function(w427, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2))}; invoke(t5478, NM(56), SITE(3510), t5479, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5473[] = {seed2_10706->v, Value(32.0), get(c2_11169, NM(382), SITE(3503)), get(c2_11169, NM(141), SITE(3504))}; call(G.hash_264, undefined, t5473, uint32_t(4)); })))) : (truthy(({ const Value t5476 = listed({p_11171, c2_11169, far8_11178}); ({ const Value t5477[] = {Value(function(w428, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2))}; invoke(t5476, NM(56), SITE(3509), t5477, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5474[] = {seed2_10706->v, Value(32.0), get(c2_11169, NM(382), SITE(3505)), get(c2_11169, NM(141), SITE(3506))}; call(G.hash_264, undefined, t5474, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5475[] = {seed2_10706->v, Value(32.0), get(c2_11169, NM(382), SITE(3507)), get(c2_11169, NM(141), SITE(3508))}; call(G.hash_264, undefined, t5475, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5480 = pt_11172; truthy(t5480) ? t5480 : ct_11173; }))) {
return ({ const Value t5481[] = {a2_11174, b_11175, Value((truthy(pt_11172) ? 0.53 : 0.47))}; call(G.mix3_261, undefined, t5481, uint32_t(3)); });
}
return Value((({ Value t5484 = get(p_11171, NM(120), SITE(3514)); equal(t5484, get(c2_11169, NM(120), SITE(3515))); }) ? (num(add(a2_11174, b_11175)) / 2.0) : (Jmin(num(a2_11174), num(b_11175)) + ({ double t5483 = std::fabs((num(a2_11174) - num(b_11175))); (t5483 * num(({ const Value t5482 = get((less(a2_11174, b_11175, 1) ? element(REG_10709->v, get(p_11171, NM(120), SITE(3511))) : element(REG_10709->v, get(c2_11169, NM(120), SITE(3512)))), NM(539), SITE(3513)); !t5482.none() ? t5482 : Value(0.42); }))); }))));
}
Value w423(const Call& c) { (void)c; Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f423(c[0], seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710)); }
// card5 21564
Value f518(Value n3_11654, double x_11655, Value y_11656, double z_11657, double w_11658, double h4_11659, Value put7_11545, Value uv_11552) { 
(void)({ Value t6025 = listed({listed({Value((x_11655 - w_11658)), Value((num(y_11656) - h4_11659)), Value(z_11657)}), listed({Value((x_11655 + w_11658)), Value((num(y_11656) - h4_11659)), Value(z_11657)}), listed({Value((x_11655 + w_11658)), add(y_11656, Value(h4_11659)), Value(z_11657)}), listed({Value((x_11655 - w_11658)), add(y_11656, Value(h4_11659)), Value(z_11657)})}); f509(n3_11654, t6025, listed({f517((-1.0), 0.72), f517((-1.0), 0.78)}), 6.0, MISSING, put7_11545, uv_11552); });
(void)({ Value t6026 = listed({listed({Value((x_11655 + w_11658)), Value((num(y_11656) - h4_11659)), Value(z_11657)}), listed({Value((x_11655 - w_11658)), Value((num(y_11656) - h4_11659)), Value(z_11657)}), listed({Value((x_11655 - w_11658)), add(y_11656, Value(h4_11659)), Value(z_11657)}), listed({Value((x_11655 + w_11658)), add(y_11656, Value(h4_11659)), Value(z_11657)})}); f509(n3_11654, t6026, listed({f517(1.0, 0.72), f517(1.0, 0.78)}), 6.0, MISSING, put7_11545, uv_11552); });
return undefined;
}
// put7 26886
Value f678(Value q2_12906, Value f3_12907, Value w_12908, Value al_12909, Value base11_12860, Value ctx_12832, Value P15_12849, Value grey2_12871, Value edge7_12865, Value ink2_12851, double u_12858) { Globals& G = *now_; 
if (!truthy(q2_12906)) {
return undefined;
}
if (truthy(f3_12907)) {
{
(void)({ const Value t8398 = base11_12860; set(ctx_12832, NM(30), t8398, SITE(5427)); t8398; });
(void)({ const Value t8399 = f3_12907; set(ctx_12832, NM(27), t8399, SITE(5428)); t8399; });
(void)({ const Value t8400 = ctx_12832; ({ const Value t8401[] = {q2_12906}; invoke(t8400, NM(182), SITE(5429), t8401, uint32_t(1)); }); });
}
}
if (truthy(w_12908)) {
{
(void)f677(w_12908, al_12909, u_12858, ctx_12832, base11_12860);
(void)({ const Value t8402 = (truthy(P15_12849) ? (((equal(q2_12906, G.hat_1015) || equal(q2_12906, G.visor_1016)) || equal(q2_12906, G.peak_1017)) ? grey2_12871 : edge7_12865) : ink2_12851); set(ctx_12832, NM(179), t8402, SITE(5430)); t8402; });
(void)({ const Value t8403 = ctx_12832; ({ const Value t8404[] = {q2_12906}; invoke(t8403, NM(184), SITE(5431), t8404, uint32_t(1)); }); });
}
}
return undefined;
}
// function 26977
Value w691(const Call& c) { (void)c;   const Value p_12840 = c.fn->held_()[0]; const Value tone3_12850 = c.fn->held_()[1]; const Value ctx_12832 = c.fn->held_()[2];  Value c2_12957 = c[0]; Value n3_12958 = c[1]; 
return ({ const Value t8622 = element(p_12840, add(TX(209), n3_12958)); !truthy(t8622) ? t8622 : ({ ({ const Value t8618 = ({ const Value t8617[] = {c2_12957}; call(tone3_12850, undefined, t8617, uint32_t(1)); }); set(ctx_12832, NM(179), t8618, SITE(5595)); t8618; }); ({ const double t8619 = 1.5; set(ctx_12832, NM(183), Value(t8619), SITE(5596)); t8619; }); (({ const Value t8620 = ctx_12832; ({ const Value t8621[] = {element(p_12840, add(TX(209), n3_12958))}; invoke(t8620, NM(184), SITE(5597), t8621, uint32_t(1)); }); })); }); });
}
// function 27924
Value w728(const Call& c) { Globals& G = *now_; (void)c;   const Value o_12837 = c.fn->held_()[0]; const Value ctx_12832 = c.fn->held_()[1]; const Value base11_12860 = c.fn->held_()[2]; const double fin_12846 = num(c.fn->held_()[3]);  Value w_13197 = c[0]; Value n3_13198 = c[1]; 
if (truthy(({ const bool t9714 = (less(n3_13198, Value(0.0), 1) && equal(n3_13198, get(o_12837, NM(741), SITE(6406)))); t9714 ? Value(t9714) : ({ Value t9711; t9711 = ({ const Value t9712 = get(o_12837, NM(742), SITE(6407)); if (t9712.none()) goto L9710; ({ const Value t9713[] = {n3_13198}; invoke(t9712, NM(306), SITE(6408), t9713, uint32_t(1)); }); }); L9710: t9711; }); }))) {
return undefined;
}
double R5_13199 = (num(get(w_13197, NM(158), SITE(6409))) * 100.0); Value g_13200 = ({ const Value t9715 = ctx_12832; ({ const Value t9716[] = {Value(0.0), Value((2.0 * R5_13199)), Value(0.0), Value((R5_13199 * 0.55))}; invoke(t9715, NM(295), SITE(6410), t9716, uint32_t(4)); }); });
(void)({ const Value t9717 = g_13200; ({ const Value t9718[] = {Value(0.0), TX(546)}; invoke(t9717, NM(45), SITE(6411), t9718, uint32_t(2)); }); });
(void)({ const Value t9719 = g_13200; ({ const Value t9720[] = {Value(0.3), TX(547)}; invoke(t9719, NM(45), SITE(6412), t9720, uint32_t(2)); }); });
(void)({ const Value t9721 = g_13200; ({ const Value t9722[] = {Value(0.6), TX(548)}; invoke(t9721, NM(45), SITE(6413), t9722, uint32_t(2)); }); });
(void)({ const Value t9723 = g_13200; ({ const Value t9724[] = {Value(1.0), TX(549)}; invoke(t9723, NM(45), SITE(6414), t9724, uint32_t(2)); }); });
(void)({ const Value t9725 = ctx_12832; invoke(t9725, NM(180), SITE(6415), nullptr, uint32_t(0)); });
(void)({ const Value t9726 = ctx_12832; ({ const Value t9727[] = {Value((num(get(w_13197, NM(7), SITE(6416))) * 100.0)), Value(R5_13199), Value(R5_13199), Value(0.0), Value(G.TAU12_997)}; invoke(t9726, NM(196), SITE(6417), t9727, uint32_t(5)); }); });
(void)({ const double t9728 = (num(base11_12860) * fin_12846); set(ctx_12832, NM(30), Value(t9728), SITE(6418)); t9728; });
(void)({ const Value t9729 = g_13200; set(ctx_12832, NM(27), t9729, SITE(6419)); t9729; });
(void)({ const double t9731 = ({ double t9730 = (num(base11_12860) * fin_12846); (t9730 * (truthy(get(o_12837, NM(594), SITE(6420))) ? 0.5 : 1.0)); }); set(ctx_12832, NM(30), Value(t9731), SITE(6421)); t9731; });
(void)({ const Value t9732 = ctx_12832; invoke(t9732, NM(182), SITE(6422), nullptr, uint32_t(0)); });
return undefined;
}
// manners 29572
Value f776(Value land2_13638) { Globals& G = *now_; 
Value T6_13639 = get(land2_13638, NM(785), SITE(7216)); Value D10_13640 = ({ const Value t10728 = ({ Value t10727 = G.PLACES2_1149; element(t10727, get(T6_13639, NM(786), SITE(7217))); }); truthy(t10728) ? t10728 : get(G.PLACES2_1149, NM(753), SITE(7218)); }); Value out10_13641 = ({ Obj* t10729 = object(2); copyInto(t10729, D10_13640); copyInto(t10729, T6_13639); Value{t10729}; });
for (Walk t10730(listed({TX(651), TX(652), TX(653), TX(654), TX(655), TX(656)})); t10730.next();) { Value k_13642 = t10730.now();
if (truthy(({ const Value t10731 = element(D10_13640, k_13642); !truthy(t10731) ? t10731 : Value(!equal(element(T6_13639, k_13642), null)); }))) {
(void)({ const Value t10733 = ({ Obj* t10732 = object(2); copyInto(t10732, element(D10_13640, k_13642)); copyInto(t10732, element(T6_13639, k_13642)); Value{t10732}; }); put(out10_13641, k_13642, t10733); t10733; });
}
}
if (truthy(({ const Value t10734 = get(out10_13641, NM(787), SITE(7219)); !truthy(t10734) ? t10734 : get(out10_13641, NM(788), SITE(7220)); }))) {
{
Value C7_13643 = get(out10_13641, NM(788), SITE(7221)); Value mix41_13644 = Value(object());
for (Keys t10735(get(out10_13641, NM(787), SITE(7222))); t10735.next();) { Value k_13645 = t10735.now();
{
Value l_13646 = ({ const Value t10736 = element(get(out10_13641, NM(787), SITE(7223)), k_13645); ({ const Value t10737[] = {Value(function(w777, "", 1, {}, 2))}; invoke(t10736, NM(53), SITE(7224), t10737, uint32_t(1)); }); }); Value all6_13647 = ({ const Value t10738 = l_13646; ({ const Value t10739[] = {Value(function(w778, "", 2, {}, 2)), Value(0.0)}; invoke(t10738, NM(429), SITE(7225), t10739, uint32_t(2)); }); }); Value q2_13648 = (equal(k_13645, TX(211)) ? get(C7_13643, NM(461), SITE(7226)) : (equal(k_13645, TX(61)) ? Value((num(get(C7_13643, NM(61), SITE(7227))) * 0.5)) : get(C7_13643, NM(61), SITE(7228))));
(void)({ const Value t10742 = ({ Arr* t10740 = array(2); spread(t10740, l_13646); t10740->push(listed({TX(657), Value(({ double t10741 = (num(all6_13647) * num(q2_13648)); (t10741 / (1.0 - num(q2_13648))); })), Value((equal(k_13645, TX(211)) ? 0.82 : 0.93))})); Value{t10740}; }); put(mix41_13644, k_13645, t10742); t10742; });
}
}
(void)({ const Value t10743 = mix41_13644; set(out10_13641, NM(787), t10743, SITE(7229)); t10743; });
}
}
if (!truthy(get(land2_13638, NM(508), SITE(7230)))) {
{
(void)({ const Value t10745 = ({ const Value t10744 = get(T6_13639, NM(789), SITE(7231)); truthy(t10744) ? t10744 : null; }); set(out10_13641, NM(789), t10745, SITE(7232)); t10745; });
(void)({ const Value t10746 = null; set(out10_13641, NM(790), t10746, SITE(7233)); t10746; });
}
}
return out10_13641;
}
// ln 35189
Value f848(Value p_14224, double W9_14225, Value col_14226, Value line10_14204, Value c2_14200, Value w_14201) { Globals& G = *now_; if (missing(col_14226)) col_14226 = line10_14204; 
(void)({ const Value t12179 = col_14226; set(c2_14200, NM(179), t12179, SITE(8289)); t12179; });
(void)({ const Value t12181 = ({ const Value t12180[] = {Value(W9_14225), w_14201}; call(G.max2_1302, undefined, t12180, uint32_t(2)); }); set(c2_14200, NM(183), t12181, SITE(8290)); t12181; });
(void)({ const Value t12182 = c2_14200; invoke(t12182, NM(180), SITE(8291), nullptr, uint32_t(0)); });
(void)({ const Value t12183 = p_14224; ({ const Value t12184[] = {Value(function(w849, "", 2, {c2_14200}, 2))}; invoke(t12183, NM(21), SITE(8292), t12184, uint32_t(1)); }); });
(void)({ const Value t12185 = c2_14200; invoke(t12185, NM(184), SITE(8293), nullptr, uint32_t(0)); });
return undefined;
}
// paper 35360
Value w885(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12379 = (num(x_14211) - 0.02); double t12380 = (num(y_14212) - 0.04); f847(Value(t12379), Value(t12380), 0.2, 0.26, ({ const Value t12378[] = {TX(736)}; call(tint4_14203, undefined, t12378, uint32_t(1)); }), undefined, area5_14206); });
}
// hare 38105
Value f1022(Value c2_15034, Value x_15035, Value y_15036, Value m0_15037, Value o_15038) { Globals& G = *now_; 
Value K2_15039 = f997(c2_15034, x_15035, y_15036, m0_15037, o_15038); const Value t15683 = K2_15039; needObject(t15683); Value id_15040 = get(t15683, NM(50), SITE(10168)); Value T6_15041 = get(t15683, NM(571), SITE(10169)); Value base11_15042 = get(t15683, NM(119), SITE(10170)); Value near14_15043 = get(t15683, NM(218), SITE(10171)); Value fine2_15044 = get(t15683, NM(631), SITE(10172)); Value close3_15045 = get(t15683, NM(1010), SITE(10173)); Value al_15046 = get(t15683, NM(301), SITE(10174)); Value eat_15047 = get(t15683, NM(950), SITE(10175)); Value far8_15048 = get(t15683, NM(363), SITE(10176)); bool go4_15049 = ({ Value t15684 = get(o_15038, NM(142), SITE(10177)); !equal(t15684, ({ 0.0; undefined; })); }); double f3_15050 = (go4_15049 ? Jmod((Jmod(({ Value t15685 = get(o_15038, NM(142), SITE(10178)); (num(t15685) / G.TAU18_1372); }), 1.0) + 1.0), 1.0) : 0.0); double big4_15051 = (truthy(get(o_15038, NM(362), SITE(10179))) ? 1.0 : 0.62); Value tall2_15052 = (truthy(({ const Value t15687 = get(K2_15039, NM(949), SITE(10181)); truthy(t15687) ? t15687 : eat_15047; })) ? Value(0.0) : (truthy(get(o_15038, NM(122), SITE(10180))) ? Value(0.0) : ({ const Value t15686[] = {T6_15041, id_15040, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1360, undefined, t15686, uint32_t(8)); }))); Value belly_15053 = ({ const Value t15688[] = {base11_15042, TX(959), Value(0.7)}; call(G.blend3_1335, undefined, t15688, uint32_t(3)); }); Value tip2_15054 = ({ const Value t15689[] = {base11_15042, TX(960), Value(0.86)}; call(G.blend3_1335, undefined, t15689, uint32_t(3)); });
Value s2_15055 = (go4_15049 ? ({ const Value t15690[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t15691[] = {Value((f3_15050 * G.TAU18_1372))}; call(G.cos4_1374, undefined, t15691, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_15051)))}; call(G.mix3_261, undefined, t15690, uint32_t(3)); }) : Value(0.0)); double E2_15056 = (go4_15049 ? (0.5 - (0.5 * num(({ const Value t15692[] = {Value((f3_15050 * G.TAU18_1372))}; call(G.cos4_1374, undefined, t15692, uint32_t(1)); })))) : 0.0); double air_15057 = (go4_15049 ? (big4_15051 * (0.05 + (0.034 * num(({ const Value t15693[] = {Value(((f3_15050 * G.TAU18_1372) * 2.0))}; call(G.cos4_1374, undefined, t15693, uint32_t(1)); }))))) : 0.0); Value B13_15058 = ({ const Value t15697 = (go4_15049 ? ({ const Value t15694[] = {get(G.H__1399, NM(621), SITE(10182)), get(G.H__1399, NM(96), SITE(10183)), Value((E2_15056 * (0.45 + (0.55 * big4_15051))))}; call(G.between_1383, undefined, t15694, uint32_t(3)); }) : (truthy(eat_15047) ? ({ const Value t15695[] = {get(G.H__1399, NM(603), SITE(10184)), get(G.H__1399, NM(488), SITE(10185)), eat_15047}; call(G.between_1383, undefined, t15695, uint32_t(3)); }) : ({ const Value t15696[] = {get(G.H__1399, NM(603), SITE(10186)), get(G.H__1399, NM(614), SITE(10187)), tall2_15052}; call(G.between_1383, undefined, t15696, uint32_t(3)); }))); ({ const Value t15698[] = {Value(function(w1023, "", 1, {Value(air_15057)}, 2))}; invoke(t15697, NM(16), SITE(10188), t15698, uint32_t(1)); }); }); Value st6_15059 = element(B13_15058, 3.0); Value fr_15060 = element(B13_15058, 7.0);


(void)f1025(1.0, c2_15034, go4_15049, B13_15058, fr_15060, tall2_15052, eat_15047, f3_15050, big4_15051);
(void)({ const Value t15699 = K2_15039; invoke(t15699, NM(48), SITE(10189), nullptr, uint32_t(0)); });
(void)({ const Value t15700 = K2_15039; ({ const Value t15701[] = {far8_15048}; invoke(t15700, NM(182), SITE(10190), t15701, uint32_t(1)); }); });
Value t_15063 = listed({Value((num(({ const Value t15702[] = {element(element(B13_15058, 1.0), 0.0), element(element(B13_15058, 2.0), 0.0), Value(0.3)}; call(G.mix3_261, undefined, t15702, uint32_t(3)); })) - 0.012)), ({ const Value t15703[] = {element(element(B13_15058, 1.0), 1.0), element(element(B13_15058, 2.0), 1.0), Value(0.3)}; call(G.mix3_261, undefined, t15703, uint32_t(3)); })});
(void)({ const Value t15704 = c2_15034; invoke(t15704, NM(180), SITE(10191), nullptr, uint32_t(0)); });
(void)({ const Value t15705 = c2_15034; ({ const Value t15706[] = {element(t_15063, 0.0), element(t_15063, 1.0), Value(0.04), Value(0.024), Value((go4_15049 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1372)}; invoke(t15705, NM(181), SITE(10192), t15706, uint32_t(7)); }); });
(void)({ const Value t15707 = K2_15039; invoke(t15707, NM(48), SITE(10193), nullptr, uint32_t(0)); });
(void)({ const Value t15708 = K2_15039; ({ const Value t15709[] = {belly_15053}; invoke(t15708, NM(182), SITE(10194), t15709, uint32_t(1)); }); });
(void)({ const Value t15710 = c2_15034; invoke(t15710, NM(180), SITE(10195), nullptr, uint32_t(0)); });
(void)({ const Value t15711 = c2_15034; ({ const Value t15712[] = {Value((num(element(t_15063, 0.0)) - 0.002)), add(element(t_15063, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_15049 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1372)}; invoke(t15711, NM(181), SITE(10196), t15712, uint32_t(7)); }); });
(void)({ const Value t15713 = K2_15039; ({ const Value t15714[] = {tip2_15054}; invoke(t15713, NM(182), SITE(10197), t15714, uint32_t(1)); }); });
Value N9_15064 = (go4_15049 ? listed({Value((num(element(fr_15060, 0.0)) - 0.012)), add(element(fr_15060, 1.0), Value(0.015))}) : listed({({ const Value t15715[] = {({ const Value t15716[] = {Value(0.128), Value(0.178), eat_15047}; call(G.mix3_261, undefined, t15716, uint32_t(3)); }), Value(0.042), tall2_15052}; call(G.mix3_261, undefined, t15715, uint32_t(3)); }), ({ const Value t15717[] = {({ const Value t15718[] = {Value(0.275), Value(0.165), eat_15047}; call(G.mix3_261, undefined, t15718, uint32_t(3)); }), Value(0.405), tall2_15052}; call(G.mix3_261, undefined, t15717, uint32_t(3)); })})); Value turn7_15065 = (go4_15049 ? Value(((-0.12) + (0.1 * E2_15056))) : ({ Value t15720 = ({ const Value t15719[] = {Value((-0.12)), Value((-0.72)), eat_15047}; call(G.mix3_261, undefined, t15719, uint32_t(3)); }); add(t15720, Value((0.06 * num(tall2_15052)))); }));
if ((go4_15049 || less(tall2_15052, Value(0.3), 0))) {
{
(void)f1025((go4_15049 ? 0.0 : 2.0), c2_15034, go4_15049, B13_15058, fr_15060, tall2_15052, eat_15047, f3_15050, big4_15051);
(void)({ const Value t15721 = K2_15039; invoke(t15721, NM(48), SITE(10198), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15722 = c2_15034; invoke(t15722, NM(180), SITE(10199), nullptr, uint32_t(0)); });
(void)({ const Value t15723[] = {c2_15034, B13_15058}; call(G.trace2_1382, undefined, t15723, uint32_t(2)); });
(void)({ const Value t15724 = K2_15039; invoke(t15724, NM(48), SITE(10200), nullptr, uint32_t(0)); });
(void)({ const Value t15725 = K2_15039; ({ const Value t15726[] = {base11_15042}; invoke(t15725, NM(182), SITE(10201), t15726, uint32_t(1)); }); });
(void)({ const Value t15727 = K2_15039; ({ const Value t15728[] = {Value(((0.3 + air_15057) + (num(tall2_15052) * 0.1))), Value(0.2), Value(0.13)}; invoke(t15727, NM(1013), SITE(10202), t15728, uint32_t(3)); }); });
if (truthy(fine2_15044)) {
{
(void)({ const Value t15729 = c2_15034; invoke(t15729, NM(180), SITE(10203), nullptr, uint32_t(0)); });
(void)({ const Value t15730[] = {c2_15034, listed({element(B13_15058, 9.0), listed({Value((num(({ const Value t15731[] = {element(element(B13_15058, 9.0), 0.0), element(element(B13_15058, 8.0), 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15731, uint32_t(3)); })) - 0.012)), add(({ const Value t15732[] = {element(element(B13_15058, 9.0), 1.0), element(element(B13_15058, 8.0), 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15732, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t15733[] = {element(element(B13_15058, 9.0), 0.0), element(element(B13_15058, 10.0), 0.0), Value(0.4)}; call(G.mix3_261, undefined, t15733, uint32_t(3)); }), add(({ const Value t15734[] = {element(element(B13_15058, 9.0), 1.0), element(element(B13_15058, 10.0), 1.0), Value(0.4)}; call(G.mix3_261, undefined, t15734, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t15735[] = {element(element(B13_15058, 10.0), 0.0), element(element(B13_15058, 11.0), 0.0), Value(0.4)}; call(G.mix3_261, undefined, t15735, uint32_t(3)); }), add(({ const Value t15736[] = {element(element(B13_15058, 10.0), 1.0), element(element(B13_15058, 11.0), 1.0), Value(0.4)}; call(G.mix3_261, undefined, t15736, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B13_15058, 11.0), 0.0)) - 0.05)), add(element(element(B13_15058, 11.0), 1.0), Value(0.012))}), element(B13_15058, 11.0), element(B13_15058, 10.0)})}; call(G.trace2_1382, undefined, t15730, uint32_t(2)); });
(void)({ const Value t15737 = K2_15039; ({ const Value t15738[] = {({ const Value t15739[] = {base11_15042, TX(959), Value(0.55)}; call(G.blend3_1335, undefined, t15739, uint32_t(3)); })}; invoke(t15737, NM(182), SITE(10204), t15738, uint32_t(1)); }); });
}
}
if (!go4_15049) {
{
(void)({ const Value t15740 = c2_15034; invoke(t15740, NM(180), SITE(10205), nullptr, uint32_t(0)); });
(void)({ const Value t15741[] = {c2_15034, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace2_1382, undefined, t15741, uint32_t(2)); });
(void)({ const Value t15742 = K2_15039; ({ const Value t15743[] = {base11_15042}; invoke(t15742, NM(182), SITE(10206), t15743, uint32_t(1)); }); });
(void)({ const Value t15744 = K2_15039; ({ const Value t15745[] = {Value(0.24), Value(0.22)}; invoke(t15744, NM(1013), SITE(10207), t15745, uint32_t(2)); }); });
if (truthy(near14_15043)) {
{
(void)({ const Value t15746 = c2_15034; invoke(t15746, NM(180), SITE(10208), nullptr, uint32_t(0)); });
(void)({ const Value t15747 = c2_15034; ({ const Value t15748[] = {Value((-0.2)), Value(0.195)}; invoke(t15747, NM(187), SITE(10209), t15748, uint32_t(2)); }); });
(void)({ const Value t15749 = c2_15034; ({ const Value t15750[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t15749, NM(244), SITE(10210), t15750, uint32_t(6)); }); });
(void)({ const Value t15751 = c2_15034; ({ const Value t15752[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t15751, NM(243), SITE(10211), t15752, uint32_t(4)); }); });
(void)({ const Value t15753 = K2_15039; ({ const Value t15754[] = {TX(961), Value(0.006)}; invoke(t15753, NM(334), SITE(10212), t15754, uint32_t(2)); }); });
}
}
}
}
if (!go4_15049) {
{
(void)f1025(2.0, c2_15034, go4_15049, B13_15058, fr_15060, tall2_15052, eat_15047, f3_15050, big4_15051);
if (less(tall2_15052, Value(0.3), 3)) {
(void)({ const Value t15755 = K2_15039; invoke(t15755, NM(48), SITE(10213), nullptr, uint32_t(0)); });
}
(void)({ const Value t15756 = K2_15039; ({ const Value t15757[] = {base11_15042}; invoke(t15756, NM(182), SITE(10214), t15757, uint32_t(1)); }); });
(void)({ const Value t15758 = K2_15039; ({ const Value t15759[] = {Value((0.24 + (num(tall2_15052) * 0.16))), Value(0.16)}; invoke(t15758, NM(1013), SITE(10215), t15759, uint32_t(2)); }); });
(void)f1025(0.0, c2_15034, go4_15049, B13_15058, fr_15060, tall2_15052, eat_15047, f3_15050, big4_15051);
(void)({ const Value t15760 = K2_15039; invoke(t15760, NM(48), SITE(10216), nullptr, uint32_t(0)); });
(void)({ const Value t15761 = K2_15039; ({ const Value t15762[] = {({ const Value t15763[] = {base11_15042, TX(959), Value(0.12)}; call(G.blend3_1335, undefined, t15763, uint32_t(3)); })}; invoke(t15761, NM(182), SITE(10217), t15762, uint32_t(1)); }); });
if (truthy(({ const Value t15764 = near14_15043; !truthy(t15764) ? t15764 : Value(less(tall2_15052, Value(0.3), 0)); }))) {
{
(void)({ const Value t15765 = c2_15034; invoke(t15765, NM(180), SITE(10218), nullptr, uint32_t(0)); });
(void)({ const Value t15766 = c2_15034; ({ const Value t15767[] = {Value(0.085), Value(0.1)}; invoke(t15766, NM(187), SITE(10219), t15767, uint32_t(2)); }); });
(void)({ const Value t15768 = c2_15034; ({ const Value t15769[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t15768, NM(243), SITE(10220), t15769, uint32_t(4)); }); });
(void)({ const Value t15770 = K2_15039; ({ const Value t15771[] = {TX(962), Value(0.006)}; invoke(t15770, NM(334), SITE(10221), t15771, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1025(0.0, c2_15034, go4_15049, B13_15058, fr_15060, tall2_15052, eat_15047, f3_15050, big4_15051);
(void)({ const Value t15772 = K2_15039; ({ const Value t15773[] = {base11_15042}; invoke(t15772, NM(182), SITE(10222), t15773, uint32_t(1)); }); });
(void)({ const Value t15774 = K2_15039; ({ const Value t15775[] = {Value((0.24 + air_15057)), Value(0.16)}; invoke(t15774, NM(1013), SITE(10223), t15775, uint32_t(2)); }); });
}
}
(void)({ const Value t15776 = c2_15034; invoke(t15776, NM(180), SITE(10224), nullptr, uint32_t(0)); });
(void)({ Value t15781 = listed({listed({({ const Value t15777[] = {element(element(B13_15058, 5.0), 0.0), element(element(B13_15058, 7.0), 0.0), Value(0.55)}; call(G.mix3_261, undefined, t15777, uint32_t(3)); }), ({ const Value t15778[] = {element(element(B13_15058, 5.0), 1.0), element(element(B13_15058, 8.0), 1.0), Value(0.4)}; call(G.mix3_261, undefined, t15778, uint32_t(3)); })}), listed({Value((num(({ const Value t15779[] = {element(fr_15060, 0.0), element(N9_15064, 0.0), Value(0.55)}; call(G.mix3_261, undefined, t15779, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t15780[] = {element(fr_15060, 1.0), element(N9_15064, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15780, uint32_t(3)); })) - 0.012))}), listed({add(element(N9_15064, 0.0), Value(0.004)), add(element(N9_15064, 1.0), Value(0.018))})}); f944(c2_15034, t15781, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t15782 = K2_15039; ({ const Value t15783[] = {base11_15042}; invoke(t15782, NM(182), SITE(10225), t15783, uint32_t(1)); }); });
(void)({ const Value t15784 = c2_15034; invoke(t15784, NM(35), SITE(10226), nullptr, uint32_t(0)); });
(void)({ const Value t15785 = c2_15034; ({ const Value t15786[] = {element(N9_15064, 0.0), element(N9_15064, 1.0)}; invoke(t15785, NM(201), SITE(10227), t15786, uint32_t(2)); }); });
(void)({ const Value t15787 = c2_15034; ({ const Value t15788[] = {turn7_15065}; invoke(t15787, NM(629), SITE(10228), t15788, uint32_t(1)); }); });
double hs_15066 = (truthy(get(K2_15039, NM(1011), SITE(10229))) ? 1.2 : 1.0);
(void)({ const Value t15789 = c2_15034; ({ const Value t15790[] = {Value(hs_15066), Value(hs_15066)}; invoke(t15789, NM(176), SITE(10230), t15790, uint32_t(2)); }); });
double fl_15067 = (truthy(near14_15043) ? (({ Value t15793 = ({ const Value t15791[] = {T6_15041, id_15040, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1360, undefined, t15791, uint32_t(8)); }); (num(t15793) * num(({ const Value t15792[] = {Value((num(T6_15041) * 30.0))}; call(G.sin4_1373, undefined, t15792, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_15069 = (go4_15049 ? (2.62 - (0.25 * E2_15056)) : ({ double t15796 = ({ Value t15795 = ({ const Value t15794[] = {Value(1.92), Value(2.15), eat_15047}; call(G.mix3_261, undefined, t15794, uint32_t(3)); }); (num(t15795) - (0.14 * num(tall2_15052))); }); (t15796 - (num(turn7_15065) * 0.8)); }));
(void)f1026(((A3_15069 - 0.26) - fl_15067), 0.016, K2_15039, o_15038, c2_15034, base11_15042, fine2_15044, tip2_15054, near14_15043);
if (truthy(fine2_15044)) {
{
(void)({ const double t15797 = (num(al_15046) * num(get(K2_15039, NM(208), SITE(10231)))); set(c2_15034, NM(30), Value(t15797), SITE(10232)); t15797; });
(void)({ const Value t15798 = get(K2_15039, NM(49), SITE(10233)); set(c2_15034, NM(179), t15798, SITE(10234)); t15798; });
(void)({ const double t15799 = (num(get(K2_15039, NM(1009), SITE(10235))) * 2.0); set(c2_15034, NM(183), Value(t15799), SITE(10236)); t15799; });
(void)({ const Value t15800 = c2_15034; ({ const Value t15801[] = {G.HH_1400}; invoke(t15800, NM(184), SITE(10237), t15801, uint32_t(1)); }); });
(void)({ const Value t15802 = al_15046; set(c2_15034, NM(30), t15802, SITE(10238)); t15802; });
}
}
(void)({ const Value t15803 = base11_15042; set(c2_15034, NM(27), t15803, SITE(10239)); t15803; });
(void)({ const Value t15804 = c2_15034; ({ const Value t15805[] = {G.HH_1400}; invoke(t15804, NM(182), SITE(10240), t15805, uint32_t(1)); }); });
if (truthy(fine2_15044)) {
{
(void)({ const Value t15806 = c2_15034; invoke(t15806, NM(180), SITE(10241), nullptr, uint32_t(0)); });
(void)({ const Value t15807[] = {c2_15034, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace2_1382, undefined, t15807, uint32_t(2)); });
(void)({ const Value t15808 = K2_15039; ({ const Value t15809[] = {belly_15053}; invoke(t15808, NM(182), SITE(10242), t15809, uint32_t(1)); }); });
(void)({ const Value t15810 = c2_15034; invoke(t15810, NM(180), SITE(10243), nullptr, uint32_t(0)); });
(void)({ const Value t15811 = c2_15034; ({ const Value t15812[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1372)}; invoke(t15811, NM(181), SITE(10244), t15812, uint32_t(7)); }); });
(void)({ const Value t15813 = K2_15039; ({ const Value t15814[] = {({ const Value t15815[] = {base11_15042, TX(959), Value(0.42)}; call(G.blend3_1335, undefined, t15815, uint32_t(3)); })}; invoke(t15813, NM(182), SITE(10245), t15814, uint32_t(1)); }); });
}
}
(void)f1026((A3_15069 + fl_15067), 0.0, K2_15039, o_15038, c2_15034, base11_15042, fine2_15044, tip2_15054, near14_15043);
(void)({ const Value t15816 = K2_15039; ({ const Value t15817[] = {Value(0.052), Value(0.036), Value(0.0132), TX(963)}; invoke(t15816, NM(633), SITE(10246), t15817, uint32_t(4)); }); });
if (truthy(near14_15043)) {
{
(void)({ const Value t15818 = c2_15034; invoke(t15818, NM(180), SITE(10247), nullptr, uint32_t(0)); });
(void)({ const Value t15819 = c2_15034; ({ const Value t15820[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1372)}; invoke(t15819, NM(181), SITE(10248), t15820, uint32_t(7)); }); });
(void)({ const Value t15821 = K2_15039; ({ const Value t15822[] = {TX(964)}; invoke(t15821, NM(182), SITE(10249), t15822, uint32_t(1)); }); });
(void)({ const Value t15823 = c2_15034; invoke(t15823, NM(180), SITE(10250), nullptr, uint32_t(0)); });
(void)({ const Value t15824 = c2_15034; ({ const Value t15825[] = {Value(0.119), Value(0.004)}; invoke(t15824, NM(187), SITE(10251), t15825, uint32_t(2)); }); });
(void)({ const Value t15826 = c2_15034; ({ const Value t15827[] = {Value(0.112), Value(((-0.008) - (truthy(eat_15047) ? (0.004 * num(({ const Value t15828[] = {Value((num(T6_15041) * 22.0))}; call(G.sin4_1373, undefined, t15828, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t15826, NM(243), SITE(10252), t15827, uint32_t(4)); }); });
(void)({ const Value t15829 = K2_15039; ({ const Value t15830[] = {TX(965), Value(0.004)}; invoke(t15829, NM(334), SITE(10253), t15830, uint32_t(2)); }); });
if (truthy(close3_15045)) {
{
(void)({ const Value t15831 = c2_15034; invoke(t15831, NM(180), SITE(10254), nullptr, uint32_t(0)); });
for (Walk t15832(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t15832.next();) { Value e_15112 = t15832.now();
{
(void)({ const Value t15833 = c2_15034; ({ const Value t15834[] = {Value(0.1), Value((0.0 + (num(e_15112) * 0.3)))}; invoke(t15833, NM(187), SITE(10255), t15834, uint32_t(2)); }); });
(void)({ const Value t15835 = c2_15034; ({ const Value t15836[] = {Value(0.12), add(Value((-0.012)), e_15112), Value(0.15), Value(((-0.016) + (num(e_15112) * 1.8)))}; invoke(t15835, NM(243), SITE(10256), t15836, uint32_t(4)); }); });
}
}
(void)({ const Value t15837 = K2_15039; ({ const Value t15838[] = {TX(966), Value(0.0025)}; invoke(t15837, NM(334), SITE(10257), t15838, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t15839 = c2_15034; invoke(t15839, NM(40), SITE(10258), nullptr, uint32_t(0)); });
(void)({ const Value t15840 = c2_15034; invoke(t15840, NM(40), SITE(10259), nullptr, uint32_t(0)); });
return undefined;
}
Value w1022(const Call& c) { (void)c;  return Value(f1022(c[0], c[1], c[2], c[3], c[4])); }
// function 38671
Value w1040(const Call& c) { (void)c;     Value q2_15231 = c[0]; 
return (less(lengthOf(q2_15231, SITE(10584)), Value(4.0), 1) ? ({ Arr* t16262 = array(3); spread(t16262, ({ const Value t16263 = q2_15231; ({ const Value t16264[] = {Value(0.0), Value(4.0)}; invoke(t16263, NM(232), SITE(10582), t16264, uint32_t(2)); }); })); t16262->push(f1035(element(q2_15231, 4.0), true)); spread(t16262, ({ const Value t16265 = q2_15231; ({ const Value t16266[] = {Value(5.0)}; invoke(t16265, NM(232), SITE(10583), t16266, uint32_t(1)); }); })); Value{t16262}; }) : q2_15231);
}
// function 41909
Value w1236(const Call& c) { (void)c;   const Value v_16275 = c.fn->held_()[0]; const Value S37_16274 = c.fn->held_()[1];  Value a2_16277 = c[0]; Value i_16278 = c[1]; 
return ({ const Value t19116 = a2_16277; ({ const Value t19117[] = {({ Value t19118 = add(get(v_16275, NM(7), SITE(12340)), Value(1.0)); add(t19118, Value((num(i_16278) * 0.75))); }), Value(({ Value t19119 = get(v_16275, NM(115), SITE(12341)); (num(t19119) - (equal(get(get(S37_16274, NM(1098), SITE(12342)), NM(57), SITE(12343)), TX(42)) ? 0.95 : 0.35)); })), made(SHAPE(269), {Value(less(get(a2_16277, NM(164), SITE(12344)), Value(0.8), 0))})}; invoke(t19116, NM(1089), SITE(12345), t19117, uint32_t(3)); }); });
}
// function 41994
Value w1259(const Call& c) { (void)c;   const Value L5_16311 = c.fn->held_()[0];  Value a2_16316 = c[0]; Value i_16317 = c[1]; 
return ({ const Value t19320 = element(element(L5_16311, i_16317), 0.0); set(a2_16316, NM(58), t19320, SITE(12471)); t19320; });
}
// function 42154
static Sleeper g1289(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16370 = c[0]; 
Value s2_16371 = ({ const Value t19652 = S37_16370; ({ const Value t19653[] = {Value((-1.0)), Value(1.0)}; invoke(t19652, NM(1090), SITE(12692), t19653, uint32_t(2)); }); }); Value g_16372 = ({ const Value t19654 = S37_16370; ({ const Value t19655[] = {TX(1354), null, made(SHAPE(277), {(less(s2_16371, Value(0.0), 1) ? Value((num(element(get(S37_16370, NM(348), SITE(12693)), 0.0)) - 3.0)) : add(element(get(S37_16370, NM(348), SITE(12694)), 1.0), Value(3.0))), get(S37_16370, NM(139), SITE(12695)), ({ const Value t19656 = S37_16370; ({ const Value t19657[] = {Value(0.8), Value(1.1)}; invoke(t19656, NM(146), SITE(12696), t19657, uint32_t(2)); }); }), Value(3.0)})}; invoke(t19654, NM(1092), SITE(12697), t19655, uint32_t(3)); }); });
(void)({ const Value t19658 = s2_16371; set(g_16372, NM(145), t19658, SITE(12698)); t19658; });
(void)(co_await Each{({ const Value t19659 = g_16372; ({ const Value t19660[] = {Value(({ Value t19661 = get(S37_16370, NM(7), SITE(12699)); (num(t19661) - (num(s2_16371) * 0.8)); })), get(S37_16370, NM(139), SITE(12700)), made(SHAPE(258), {Value(0.45)})}; invoke(t19659, NM(1089), SITE(12701), t19660, uint32_t(3)); }); })});
Value a2_16373 = ({ const Value t19662 = S37_16370; ({ const Value t19663[] = {TX(1035), (less(s2_16371, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19662, NM(1091), SITE(12702), t19663, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19664 = a2_16373; ({ const Value t19665[] = {({ Value t19666 = get(S37_16370, NM(7), SITE(12703)); add(t19666, Value((num(s2_16371) * 3.4))); }), get(S37_16370, NM(139), SITE(12704))}; invoke(t19664, NM(1089), SITE(12705), t19665, uint32_t(2)); }); })});
(void)({ const Value t19667 = S37_16370; ({ const Value t19668[] = {TX(1344), Value((-12.0)), a2_16373}; invoke(t19667, NM(1075), SITE(12706), t19668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19669 = a2_16373; ({ const Value t19670[] = {TX(1286), Value(1.6), made(SHAPE(260), {Value((-num(s2_16371)))})}; invoke(t19669, NM(1093), SITE(12707), t19670, uint32_t(3)); }); })});
(void)({ const double t19671 = (-num(s2_16371)); set(a2_16373, NM(145), Value(t19671), SITE(12708)); t19671; });
(void)(co_await Each{({ const Value t19672 = a2_16373; ({ const Value t19673[] = {TX(974), Value(4.0), made(SHAPE(169), {TX(68)})}; invoke(t19672, NM(1093), SITE(12709), t19673, uint32_t(3)); }); })});
if (truthy(({ const Value t19674 = S37_16370; ({ const Value t19675[] = {Value(0.5)}; invoke(t19674, NM(254), SITE(12710), t19675, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t19676 = g_16372; ({ const Value t19677[] = {({ Value t19678 = get(g_16372, NM(7), SITE(12711)); add(t19678, Value((num(s2_16371) * 0.9))); }), get(S37_16370, NM(139), SITE(12712)), made(SHAPE(258), {Value(2.4)})}; invoke(t19676, NM(1089), SITE(12713), t19677, uint32_t(3)); }); })});
(void)({ const Value t19679 = S37_16370; ({ const Value t19680[] = {TX(1354), Value((-10.0)), g_16372}; invoke(t19679, NM(1075), SITE(12714), t19680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19681 = a2_16373; ({ const Value t19682[] = {s2_16371, made(SHAPE(269), {Value(true)})}; invoke(t19681, NM(590), SITE(12715), t19682, uint32_t(2)); }); })});
}
} else {
{
Value b_16374 = ({ const Value t19683 = S37_16370; ({ const Value t19684[] = {({ Obj* t19685 = object(3); copyInto(t19685, ({ const Value t19686 = S37_16370; ({ const Value t19687[] = {TX(1267)}; invoke(t19686, NM(731), SITE(12716), t19687, uint32_t(1)); }); })); t19685->put(NM(104), Value(2.0)); t19685->put(NM(105), TX(1284)); Value{t19685}; }), (less(s2_16371, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19683, NM(1091), SITE(12717), t19684, uint32_t(2)); }); });
(void)({ const Value t19688 = TX(980); set(b_16374, NM(58), t19688, SITE(12718)); t19688; });
(void)(co_await Each{({ const Value t19689 = b_16374; ({ const Value t19690[] = {({ Value t19691 = get(g_16372, NM(7), SITE(12719)); add(t19691, Value((num(s2_16371) * 1.9))); }), get(S37_16370, NM(139), SITE(12720))}; invoke(t19689, NM(1089), SITE(12721), t19690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19692 = b_16374; ({ const Value t19693[] = {TX(205), Value(5.0), made(SHAPE(260), {Value((-num(s2_16371)))})}; invoke(t19692, NM(1093), SITE(12722), t19693, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19694 = a2_16373; ({ const Value t19695[] = {TX(1165), Value(1.5)}; invoke(t19694, NM(1093), SITE(12723), t19695, uint32_t(2)); }); })});
(void)({ const Value t19696 = S37_16370; ({ const Value t19697[] = {({ const Value t19698 = a2_16373; ({ const Value t19699[] = {s2_16371}; invoke(t19698, NM(590), SITE(12724), t19699, uint32_t(1)); }); })}; invoke(t19696, NM(343), SITE(12725), t19697, uint32_t(1)); }); });
(void)({ const Value t19700 = S37_16370; ({ const Value t19701[] = {({ const Value t19702 = b_16374; ({ const Value t19703[] = {s2_16371}; invoke(t19702, NM(590), SITE(12726), t19703, uint32_t(1)); }); })}; invoke(t19700, NM(343), SITE(12727), t19701, uint32_t(1)); }); });
}
}
(void)({ const double t19704 = (-num(s2_16371)); set(g_16372, NM(145), Value(t19704), SITE(12728)); t19704; });
(void)(co_await Each{({ const Value t19705 = g_16372; ({ const Value t19706[] = {(less(s2_16371, Value(0.0), 1) ? Value((num(element(get(S37_16370, NM(348), SITE(12729)), 0.0)) - 3.0)) : add(element(get(S37_16370, NM(348), SITE(12730)), 1.0), Value(3.0))), get(S37_16370, NM(139), SITE(12731)), made(SHAPE(258), {Value(0.6)})}; invoke(t19705, NM(1089), SITE(12732), t19706, uint32_t(3)); }); })});
(void)({ const bool t19707 = true; set(g_16372, NM(1097), Value(t19707), SITE(12733)); t19707; });
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42750
Value w1385(const Call& c) { (void)c;   const Value S37_16575 = c.fn->held_()[0];   
return ({ const Value t20948 = S37_16575; ({ const Value t20949[] = {({ const Value t20950 = S37_16575; ({ const Value t20951[] = {TX(1039), TX(1030), TX(40), TX(1022)}; invoke(t20950, NM(1090), SITE(13606), t20951, uint32_t(4)); }); }), TX(13)}; invoke(t20948, NM(1091), SITE(13607), t20949, uint32_t(2)); }); });
}
// function 43305
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16741 = c.fn->held_()[0]; const Value l_16744 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22203 = S37_16741; ({ const Value t22204[] = {Value(1.4)}; invoke(t22203, NM(1030), SITE(14431), t22204, uint32_t(1)); }); })});
(void)({ const Value t22205 = l_16744; ({ const Value t22206[] = {Value(function(w1461, "", 1, {}, 2))}; invoke(t22205, NM(21), SITE(14432), t22206, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22207 = S37_16741; ({ Arr* t22208 = array(1); spread(t22208, ({ const Value t22209 = l_16744; ({ const Value t22210[] = {Value(function(w1462, "", 1, {S37_16741}, 2))}; invoke(t22209, NM(16), SITE(14433), t22210, uint32_t(1)); }); })); const Value t22208r = invoke(t22207, NM(300), SITE(14434), t22208->a, uint32_t(t22208->n)); keep(t22208); t22208r; }); })});
(void)({ const Value t22211 = l_16744; ({ const Value t22212[] = {Value(function(w1463, "", 1, {}, 2))}; invoke(t22211, NM(21), SITE(14435), t22212, uint32_t(1)); }); });
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43345
Value w1471(const Call& c) { (void)c;   const Value R5_16762 = c.fn->held_()[0];  Value a2_16774 = c[0]; Value i_16775 = c[1]; 
(void)({ const Value t22414 = (truthy(i_16775) ? Value((-num(get(get(R5_16762, NM(254), SITE(14568)), NM(78), SITE(14569))))) : get(get(R5_16762, NM(254), SITE(14570)), NM(78), SITE(14571))); set(a2_16774, NM(145), t22414, SITE(14572)); t22414; });
(void)({ const Value t22416 = ({ const Value t22415 = (truthy(i_16775) ? TX(828) : TX(1497)); set(a2_16774, NM(496), t22415, SITE(14573)); t22415; }); set(a2_16774, NM(144), t22416, SITE(14574)); t22416; });
return undefined;
}
// function 43539
static Sleeper g1488(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16808 = c[0]; 
Value v_16809 = (co_await Each{({ const Value t22635 = S37_16808; ({ const Value t22636[] = {made(SHAPE(306), {TX(1465)})}; invoke(t22635, NM(1099), SITE(14737), t22636, uint32_t(1)); }); })});
if (!truthy(v_16809)) {
co_return undefined;
}
Value a2_16810 = ({ const Value t22637 = v_16809; ({ const Value t22638[] = {({ const Value t22639 = S37_16808; ({ const Value t22640[] = {TX(1069), TX(1023), TX(1494)}; invoke(t22639, NM(1090), SITE(14738), t22640, uint32_t(3)); }); })}; invoke(t22637, NM(590), SITE(14739), t22638, uint32_t(1)); }); });
(void)({ const double t22641 = 0.0; set(a2_16810, NM(854), Value(t22641), SITE(14740)); t22641; });
(void)(co_await Each{({ const Value t22642 = a2_16810; ({ const Value t22643[] = {add(get(v_16809, NM(694), SITE(14741)), Value(0.5)), get(v_16809, NM(115), SITE(14742))}; invoke(t22642, NM(1089), SITE(14743), t22643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22644 = a2_16810; ({ const Value t22645[] = {TX(107), Value(13.0), made(SHAPE(286), {TX(1439), Value((-1.0))})}; invoke(t22644, NM(1093), SITE(14744), t22645, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22646 = a2_16810; ({ const Value t22647[] = {TX(69), Value(1.6), made(SHAPE(260), {Value(1.0)})}; invoke(t22646, NM(1093), SITE(14745), t22647, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22648 = a2_16810; ({ const Value t22649[] = {TX(69), Value(1.4), made(SHAPE(260), {Value((-1.0))})}; invoke(t22648, NM(1093), SITE(14746), t22649, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22650 = v_16809; ({ const Value t22651[] = {a2_16810}; invoke(t22650, NM(1100), SITE(14747), t22651, uint32_t(1)); }); })});
(void)({ const Value t22652 = v_16809; invoke(t22652, NM(1101), SITE(14748), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22653 = S37_16808; ({ const Value t22654[] = {Value(1.0)}; invoke(t22653, NM(1030), SITE(14749), t22654, uint32_t(1)); }); })});
(void)({ const Value t22655 = v_16809; invoke(t22655, NM(1123), SITE(14750), nullptr, uint32_t(0)); });
Value b_16811 = ({ const Value t22656 = S37_16808; ({ const Value t22657[] = {TX(1267), TX(254)}; invoke(t22656, NM(1091), SITE(14751), t22657, uint32_t(2)); }); });
(void)({ const Value t22658 = S37_16808; ({ const Value t22659[] = {TX(1410), Value((-8.0)), b_16811}; invoke(t22658, NM(1075), SITE(14752), t22659, uint32_t(3)); }); });
(void)({ const Value t22660 = TX(980); set(b_16811, NM(58), t22660, SITE(14753)); t22660; });
(void)(co_await Each{({ const Value t22661 = b_16811; ({ const Value t22662[] = {add(({ const Value t22663[] = {S37_16808}; call(G.door_1591, undefined, t22663, uint32_t(1)); }), Value(6.0)), get(G.Z_1607, NM(1124), SITE(14754)), made(SHAPE(269), {Value(true)})}; invoke(t22661, NM(1089), SITE(14755), t22662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22664 = b_16811; ({ const Value t22665[] = {TX(1283), Value(3.4)}; invoke(t22664, NM(1093), SITE(14756), t22665, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22666 = b_16811; ({ const Value t22667[] = {TX(1398), Value(3.0)}; invoke(t22666, NM(1093), SITE(14757), t22667, uint32_t(2)); }); })});
if (truthy(({ const Value t22668 = S37_16808; ({ const Value t22669[] = {Value(0.5)}; invoke(t22668, NM(254), SITE(14758), t22669, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22670 = b_16811; ({ const Value t22671[] = {TX(1280), Value(4.0), made(SHAPE(169), {TX(1043)})}; invoke(t22670, NM(1093), SITE(14759), t22671, uint32_t(3)); }); })});
Value c2_16812 = (co_await Each{({ const Value t22672[] = {S37_16808, Value((num(({ const Value t22673[] = {S37_16808}; call(G.door_1591, undefined, t22673, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7119, undefined, t22672, uint32_t(3)); })});
if (truthy(c2_16812)) {
{
(void)({ const double t22674 = (-1.0); set(b_16811, NM(145), Value(t22674), SITE(14760)); t22674; });
(void)(co_await Each{({ const Value t22675 = b_16811; ({ const Value t22676[] = {TX(828), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t22675, NM(1093), SITE(14761), t22676, uint32_t(3)); }); })});
(void)({ const Value t22677 = S37_16808; ({ const Value t22678[] = {TX(1089), Value((-10.0)), c2_16812}; invoke(t22677, NM(1075), SITE(14762), t22678, uint32_t(3)); }); });
(void)({ const Value t22679 = c2_16812; invoke(t22679, NM(1123), SITE(14763), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22680 = b_16811; ({ const Value t22681[] = {TX(1165), Value(2.0)}; invoke(t22680, NM(1093), SITE(14764), t22681, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t22682 = b_16811; invoke(t22682, NM(485), SITE(14765), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43731
static Sleeper g1498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_16839 = c.fn->held_()[0]; const Value s2_16837 = c.fn->held_()[1]; const Value S37_16836 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t23086 = h4_16839; ({ const Value t23087[] = {(less(s2_16837, Value(0.0), 1) ? Value((num(element(get(S37_16836, NM(348), SITE(15033)), 0.0)) - 4.0)) : add(element(get(S37_16836, NM(348), SITE(15034)), 1.0), Value(4.0))), get(S37_16836, NM(139), SITE(15035)), made(SHAPE(258), {Value(4.4)})}; invoke(t23086, NM(1089), SITE(15036), t23087, uint32_t(3)); }); })});
(void)({ const bool t23088 = true; set(h4_16839, NM(1097), Value(t23088), SITE(15037)); t23088; });
co_return undefined;
}
Value w1498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43795
Value w1509(const Call& c) { (void)c;   const Value S37_16859 = c.fn->held_()[0];  Value a2_16863 = c[0]; Value i_16864 = c[1]; 
return ({ const Value t23234 = Value(function(w1510, "", 0, {a2_16863, S37_16859, i_16864}, 0)); call(t23234, undefined, nullptr, uint32_t(0)); });
}
// function 44532
Value w1601(const Call& c) { (void)c;   const Value S37_17081 = c.fn->held_()[0];  Value a2_17087 = c[0]; Value i_17088 = c[1]; 
return ({ const Value t24702 = S37_17081; ({ const Value t24703[] = {TX(675), get(a2_17087, NM(7), SITE(16094)), Value((num(get(S37_17081, NM(139), SITE(16095))) - 0.04)), made(SHAPE(333), {(truthy(i_17088) ? TX(1181) : TX(1299)), ({ const Value t24704 = S37_17081; ({ const Value t24705[] = {Value(0.6)}; invoke(t24704, NM(254), SITE(16096), t24705, uint32_t(1)); }); })})}; invoke(t24702, NM(719), SITE(16097), t24703, uint32_t(4)); }); });
}
// function 45167
Value w1674(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17306 = c.fn->held_()[0];  Value a2_17308 = c[0]; Value i_17309 = c[1]; 
return ({ const Value t26118 = a2_17308; ({ const Value t26119[] = {Value(({ double t26120 = (num(get(S37_17306, NM(7), SITE(17004))) - 1.5); (t26120 + (num(i_17309) * 1.5)); })), get(S37_17306, NM(139), SITE(17005)), G.slow2_1601}; invoke(t26118, NM(1089), SITE(17006), t26119, uint32_t(3)); }); });
}
// function 46874
static Sleeper g1740(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17534 = c[0]; 
Value r_17535 = ({ const Value t27475 = S37_17534; ({ const Value t27476[] = {TX(1631), Value((num(element(get(S37_17534, NM(348), SITE(17906)), 0.0)) - 2.0)), get(S37_17534, NM(139), SITE(17907)), made(SHAPE(260), {Value(1.0)})}; invoke(t27475, NM(719), SITE(17908), t27476, uint32_t(4)); }); }); Value a2_17536 = ({ const Value t27477 = S37_17534; ({ const Value t27478[] = {TX(1035), TX(9)}; invoke(t27477, NM(1091), SITE(17909), t27478, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27479 = S37_17534; ({ const Value t27480[] = {({ const Value t27481 = S37_17534; ({ const Value t27482[] = {r_17535, Value((num(get(S37_17534, NM(7), SITE(17910))) - 0.6)), Value(1.4)}; invoke(t27481, NM(1137), SITE(17911), t27482, uint32_t(3)); }); }), ({ const Value t27483 = a2_17536; ({ const Value t27484[] = {add(get(S37_17534, NM(7), SITE(17912)), Value(0.4)), get(S37_17534, NM(139), SITE(17913))}; invoke(t27483, NM(1089), SITE(17914), t27484, uint32_t(2)); }); })}; invoke(t27479, NM(300), SITE(17915), t27480, uint32_t(2)); }); })});
(void)({ const double t27485 = (-1.0); set(a2_17536, NM(145), Value(t27485), SITE(17916)); t27485; });
(void)(co_await Each{({ const Value t27486 = a2_17536; ({ const Value t27487[] = {TX(1138), Value(1.6)}; invoke(t27486, NM(1093), SITE(17917), t27487, uint32_t(2)); }); })});
(void)({ const Value t27488 = TX(60); set(a2_17536, NM(58), t27488, SITE(17918)); t27488; });
(void)(co_await Each{({ const Value t27489 = a2_17536; ({ const Value t27490[] = {TX(216), Value(2.4)}; invoke(t27489, NM(1093), SITE(17919), t27490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27491 = a2_17536; ({ const Value t27492[] = {({ const Value t27493 = S37_17534; ({ const Value t27494[] = {TX(1165), TX(1317), TX(1268)}; invoke(t27493, NM(1090), SITE(17920), t27494, uint32_t(3)); }); }), Value(1.6)}; invoke(t27491, NM(1093), SITE(17921), t27492, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27495 = S37_17534; ({ const Value t27496[] = {({ const Value t27497 = S37_17534; ({ const Value t27498[] = {r_17535, Value((num(element(get(S37_17534, NM(348), SITE(17922)), 0.0)) - 3.0)), Value(1.4)}; invoke(t27497, NM(1137), SITE(17923), t27498, uint32_t(3)); }); }), ({ const Value t27499 = a2_17536; ({ const Value t27500[] = {Value(1.0), made(SHAPE(265), {Value(true)})}; invoke(t27499, NM(590), SITE(17924), t27500, uint32_t(2)); }); })}; invoke(t27495, NM(300), SITE(17925), t27496, uint32_t(2)); }); })});
(void)({ const bool t27501 = true; set(r_17535, NM(1097), Value(t27501), SITE(17926)); t27501; });
co_return undefined;
}
Value w1740(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1740(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46935
Value w1746(const Call& c) { (void)c;     Value a2_17558 = c[0]; 
return Value(({ const double t27640 = 1.0; set(a2_17558, NM(145), Value(t27640), SITE(18026)); t27640; }));
}
// function 51169
Value w1845(const Call& c) { Globals& G = *now_; (void)c;   Box* row8_18155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near14_18154 = c.fn->held_()[1]; const Value o_18137 = c.fn->held_()[2]; const Value flat12_18141 = c.fn->held_()[3]; const Value ox_18152 = c.fn->held_()[4]; const Value oy_18153 = c.fn->held_()[5]; const Value knit_18151 = c.fn->held_()[6]; const Value melt_18148 = c.fn->held_()[7]; const Value foot8_18140 = c.fn->held_()[8]; const Value fine2_18144 = c.fn->held_()[9]; const Value rough_18142 = c.fn->held_()[10]; const Value wisp_18145 = c.fn->held_()[11]; const Value fray_18149 = c.fn->held_()[12]; const Value soft9_18143 = c.fn->held_()[13]; const Value bump3_18150 = c.fn->held_()[14]; const Value dark5_18146 = c.fn->held_()[15]; const Value high4_18147 = c.fn->held_()[16];  Value x_18156 = c[0]; Value y_18157 = c[1]; 
if (!equal(y_18157, row8_18155->v)) {
{
(void)(row8_18155->v = y_18157);
(void)({ const double t29185 = 0.0; set(near14_18154, NM(55), Value(t29185), SITE(19346)); t29185; });
for (Walk t29186(o_18137); t29186.next();) { Value q3_18170 = t29186.now();
if (({ double t29187 = std::fabs((num(y_18157) - num(element(q3_18170, 1.0)))); (t29187 < ((num(element(q3_18170, 2.0)) / num(flat12_18141)) * 1.5)); })) {
(void)({ const Value t29188 = near14_18154; ({ const Value t29189[] = {q3_18170}; invoke(t29188, NM(2), SITE(19347), t29189, uint32_t(1)); }); });
}
}
}
}
Value s1_18158 = ({ const Value t29190[] = {add(Value((num(x_18156) * 0.55)), ox_18152), add(Value((num(y_18157) * 0.55)), oy_18153)}; call(G.fb_1746, undefined, t29190, uint32_t(2)); }); Value s2_18159 = ({ const Value t29191[] = {add(Value((num(x_18156) * 1.7)), oy_18153), add(Value((num(y_18157) * 1.7)), ox_18152)}; call(G.fb_1746, undefined, t29191, uint32_t(2)); }); Value xx_18160 = ({ Value t29192 = add(x_18156, Value((0.06 * num(s1_18158)))); add(t29192, Value((0.025 * num(s2_18159)))); }); Value yy_18161 = ({ Value t29193 = add(y_18157, Value((0.045 * num(s1_18158)))); add(t29193, Value((0.015 * num(s2_18159)))); });
Value q2_18162 = Value((-3.0)); Value z_18163 = Value((less(knit_18151, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t29194(near14_18154); t29194.next();) { const Value t29195 = listOf(t29194.now()); Value cx_18171 = element(t29195, 0.0); Value cy_18172 = element(t29195, 1.0); Value r_18173 = element(t29195, 2.0); Value f3_18174 = element(t29195, 3.0);
{
double dx_18175 = ((num(xx_18160) - num(cx_18171)) / num(r_18173)); double dy_18176 = (((num(yy_18161) - num(cy_18172)) * num(flat12_18141)) / num(r_18173)); double d_18177 = ((1.0 - (dx_18175 * dx_18175)) - (dy_18176 * dy_18176));
if ((d_18177 < (-1.6))) {
continue;
}
(void)(q2_18162 = ({ const Value t29196[] = {q2_18162, Value(d_18177), melt_18148}; call(G.join_1753, undefined, t29196, uint32_t(3)); }));
if (less(knit_18151, Value(0.06), 1)) {
(void)(z_18163 = ({ const Value t29197[] = {z_18163, Value(({ double t29198 = (0.7 * num(f3_18174)); (t29198 + (num(r_18173) * ((1.05 * d_18177) - 0.55))); })), knit_18151}; call(G.join_1753, undefined, t29197, uint32_t(3)); }));
} else {
if ((d_18177 > 0.0)) {
(void)(z_18163 = ({ const Value t29199[] = {z_18163, add(f3_18174, Value((num(r_18173) * std::sqrt(d_18177)))), knit_18151}; call(G.join_1753, undefined, t29199, uint32_t(3)); }));
}
}
}
}
if (less(q2_18162, Value((-0.95)), 0)) {
{
(void)(G.A_1748 = (G.H2_1749 = (G.O_1750 = Value(0.0))));
return undefined;
}
}
Value up6_18164 = ({ const Value t29200[] = {Value(((num(y_18157) - num(foot8_18140)) / 0.14))}; call(G.clamp4_260, undefined, t29200, uint32_t(1)); }); Value g_18165 = ({ const Value t29201[] = {add(Value(((num(x_18156) * num(fine2_18144)) * 0.42)), ox_18152), add(Value(((num(y_18157) * num(fine2_18144)) * 0.42)), oy_18153)}; call(G.wo_1747, undefined, t29201, uint32_t(2)); }); Value g2_18166 = ({ const Value t29202[] = {add(Value((num(x_18156) * num(fine2_18144))), oy_18153), add(Value((num(y_18157) * num(fine2_18144))), ox_18152)}; call(G.wo_1747, undefined, t29202, uint32_t(2)); }); Value s3_18167 = ({ const Value t29203[] = {add(Value((num(x_18156) * 4.1)), ox_18152), add(Value((num(y_18157) * 4.1)), oy_18153)}; call(G.fb_1746, undefined, t29203, uint32_t(2)); });
(void)(q2_18162 = ({ Value t29208 = q2_18162; add(t29208, Value(({ double t29207 = ({ double t29206 = ({ double t29205 = (num(rough_18142) * ({ double t29204 = ((num(g_18165) - 0.52) * 0.95); (t29204 + ((num(g2_18166) - 0.5) * 0.5)); })); (t29205 * (0.35 + (0.65 * num(up6_18164)))); }); (t29206 + (num(wisp_18145) * num(s2_18159))); }); (t29207 + (num(fray_18149) * num(s3_18167))); }))); }));
Value base11_18168 = ({ Value t29209 = add(foot8_18140, Value((0.016 * num(s1_18158)))); add(t29209, Value((0.014 * num(s2_18159)))); }); Value body3_18169 = ({ const Value t29210[] = {q2_18162, Value(0.1), Value(0.9)}; call(G.ease_263, undefined, t29210, uint32_t(3)); });
(void)(G.A_1748 = Value(({ Value t29214 = ({ const Value t29211[] = {q2_18162, Value((-0.08)), add(soft9_18143, Value((0.2 * (1.0 - num(up6_18164)))))}; call(G.ease_263, undefined, t29211, uint32_t(3)); }); (num(t29214) * num(({ const Value t29212[] = {y_18157, Value((num(base11_18168) - 0.03)), ({ Value t29213 = add(base11_18168, Value(0.045)); add(t29213, Value((0.03 * num(wisp_18145)))); })}; call(G.ease_263, undefined, t29212, uint32_t(3)); }))); })));
(void)(G.H2_1749 = ({ Value t29217 = z_18163; add(t29217, Value(({ double t29216 = ((({ double t29215 = (0.07 * num(g_18165)); (t29215 + (0.026 * num(g2_18166))); }) * num(bump3_18150)) * num(rough_18142)); (t29216 * (0.4 + (0.6 * num(body3_18169)))); }))); }));
(void)(G.O_1750 = Value(({ double t29221 = ({ double t29220 = ({ double t29219 = (num(dark5_18146) * (1.0 - num(({ const Value t29218[] = {y_18157, foot8_18140, add(foot8_18140, Value((0.42 * num(high4_18147))))}; call(G.ease_263, undefined, t29218, uint32_t(3)); })))); (t29219 * (0.55 + (0.45 * num(body3_18169)))); }); (t29220 + ((0.2 * (1.0 - num(g_18165))) * num(body3_18169))); }); (t29221 + (0.05 * num(s2_18159))); })));
return undefined;
}
// deep4 53138
Value f1892(double i_19113, Value z_19082, Value H6_19079, Value land2_19095, double G21_19100, double zz_19098) { 
Value id_19114 = glue({TX(1716), z_19082, TX(129), Value(i_19113)});
Value q2_19115 = ({ const Value t30824 = get(H6_19079, NM(1283), SITE(20246)); ({ const Value t30825[] = {id_19114}; invoke(t30824, NM(197), SITE(20247), t30825, uint32_t(1)); }); });
if (({ Value t30826 = q2_19115; equal(t30826, ({ 0.0; undefined; })); })) {
{
(void)(q2_19115 = Value(1000000000.0));
{ double e_19116 = (-2.0);
for (; (e_19116 <= 2.0); (e_19116 = (e_19116 + 1.0))) {
(void)(q2_19115 = Value(({ Value t30830 = q2_19115; Jmin(num(t30830), num(({ const Value t30828 = land2_19095; ({ const Value t30829[] = {Value(((i_19113 + (e_19116 * 0.22)) * G21_19100)), Value(zz_19098)}; invoke(t30828, NM(54), SITE(20248), t30829, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t30831 = get(H6_19079, NM(1283), SITE(20249)); ({ const Value t30832[] = {id_19114, q2_19115}; invoke(t30831, NM(200), SITE(20250), t30832, uint32_t(2)); }); });
}
}
return q2_19115;
}
// function 56865
Value w1927(const Call& c) { (void)c;     Value p2_19319 = c[0]; 
(void)({ const Value t31283 = p2_19319; ({ const Value t31284[] = {Value(0.0), Value(0.0), Value(0.06), TX(1767)}; invoke(t31283, NM(143), SITE(20496), t31284, uint32_t(4)); }); });
(void)({ const Value t31285 = p2_19319; ({ const Value t31286[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1771)}; invoke(t31285, NM(254), SITE(20497), t31286, uint32_t(2)); }); });
{ double e_19320 = 0.0;
for (; (e_19320 < 4.0); (e_19320 = (e_19320 + 1.0))) {
(void)({ const Value t31288 = p2_19319; ({ const Value t31289[] = {listed({listed({Value(((-0.01) + (e_19320 * 0.014))), Value(0.02)}), listed({Value((e_19320 * 0.014)), Value(0.1)})}), TX(1788), Value(0.004)}; invoke(t31288, NM(204), SITE(20498), t31289, uint32_t(3)); }); });
} }
return undefined;
}
// function 56872
Value w1929(const Call& c) { Globals& G = *now_; (void)c;     Value p2_19322 = c[0]; 
return ({ const Value t31291[] = {p2_19322, Value(0.052)}; call(G.spud_1961, undefined, t31291, uint32_t(2)); });
}
// dirt 58162
Value f2017(Value K2_19929, Value R5_19930, Value t_19931, double a2_19932, double b_19933) { Globals& G = *now_; 
const Value t32423 = K2_19929; needObject(t32423); Value c2_19934 = get(t32423, NM(160), SITE(21193)); Value PX_19935 = get(t32423, NM(323), SITE(21194)); Value PY_19936 = get(t32423, NM(324), SITE(21195)); Value world_19937 = get(t32423, NM(150), SITE(21196)); Value css12_19938 = get(t32423, NM(263), SITE(21197)); Value mixc17_19939 = get(t32423, NM(264), SITE(21198)); Value L5_19940 = get(t32423, NM(192), SITE(21199)); Value frost_19941 = get(t32423, NM(310), SITE(21200)); Value smear_19942 = get(t32423, NM(398), SITE(21201)); Value WHITE36_19943 = get(t32423, NM(1187), SITE(21202)); Value BLACK23_19944 = get(t32423, NM(1188), SITE(21203)); Value hash3_19945 = get(t32423, NM(1375), SITE(21204)); Value noise4_19946 = get(t32423, NM(1378), SITE(21205)); Value here3_19947 = get(t32423, NM(151), SITE(21206)); Value white2_19948 = get(t32423, NM(358), SITE(21207)); Value H6_19949 = get(world_19937, NM(42), SITE(21208)); Value sd_19950 = get(world_19937, NM(137), SITE(21209)); Value RR_19951 = ({ const Value t32424 = world_19937; ({ const Value t32425[] = {Value(a2_19932)}; invoke(t32424, NM(450), SITE(21210), t32425, uint32_t(1)); }); }); Value q2_19952 = ({ const Value t32426[] = {get(world_19937, NM(79), SITE(21211)), RR_19951}; call(G.soilOf_292, undefined, t32426, uint32_t(2)); }); Value soil_19953 = ({ const Value t32427[] = {({ const Value t32428[] = {({ const Value t32429 = L5_19940; ({ const Value t32430[] = {q2_19952}; invoke(t32429, NM(297), SITE(21212), t32430, uint32_t(1)); }); }), Value(0.7)}; call(frost_19941, undefined, t32428, uint32_t(2)); }), get(L5_19940, NM(79), SITE(21213)), Value((0.18 * num(get(L5_19940, NM(224), SITE(21214)))))}; call(mixc17_19939, undefined, t32427, uint32_t(3)); }); Value wet7_19954 = ({ const Value t32431[] = {({ const Value t32432 = get(here3_19947, NM(529), SITE(21215)); truthy(t32432) ? t32432 : Value(0.0); })}; call(G.clamp11_2004, undefined, t32431, uint32_t(1)); }); Value body3_19955 = ({ const Value t32433[] = {soil_19953, ({ const Value t32434[] = {({ const Value t32435[] = {soil_19953, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc17_19939, undefined, t32435, uint32_t(3)); }), BLACK23_19944, Value(0.3)}; call(mixc17_19939, undefined, t32434, uint32_t(3)); }), Value((0.75 * num(wet7_19954)))}; call(mixc17_19939, undefined, t32433, uint32_t(3)); }); Value calm2_19956 = ({ const Value t32436[] = {Value((1.0 - (num(smear_19942) / 2.0)))}; call(G.clamp11_2004, undefined, t32436, uint32_t(1)); }); Value e0_19957 = Value(function(w2018, "e0", 1, {world_19937, noise4_19946, sd_19950, calm2_19956}, 2)); Value e1_19958 = Value(function(w2019, "e1", 1, {world_19937, noise4_19946, sd_19950, calm2_19956}, 2));
Value g_19960 = Value(function(w2021, "g", 1, {t_19931}, 2));
(void)({ g_19960; undefined; });
(void)({ const Value t32437[] = {K2_19929, R5_19930, e0_19957, e1_19958, Value(a2_19932), Value(b_19933)}; call(G.band2_2006, undefined, t32437, uint32_t(6)); });
(void)({ const Value t32439 = ({ const Value t32438[] = {body3_19955}; call(css12_19938, undefined, t32438, uint32_t(1)); }); set(c2_19934, NM(27), t32439, SITE(21216)); t32439; });
(void)({ const Value t32440 = c2_19934; invoke(t32440, NM(182), SITE(21217), nullptr, uint32_t(0)); });
if ((({ Value t32441 = get(t_19931, NM(126), SITE(21218)); less(t32441, get(R5_19930, NM(148), SITE(21219)), 1); }) || ({ Value t32442 = get(t_19931, NM(127), SITE(21220)); less(t32442, get(R5_19930, NM(149), SITE(21221)), 0); }))) {
{
for (Walk t32443(listed({get(t_19931, NM(126), SITE(21222)), get(t_19931, NM(127), SITE(21223))})); t32443.next();) { Value e_19966 = t32443.now();
if ((less(e_19966, get(R5_19930, NM(148), SITE(21224)), 1) && less(e_19966, get(R5_19930, NM(149), SITE(21225)), 0))) {
{
double d_19967 = (equal(e_19966, get(t_19931, NM(126), SITE(21226))) ? (-1.0) : 1.0);
(void)({ const Value t32444 = c2_19934; invoke(t32444, NM(180), SITE(21227), nullptr, uint32_t(0)); });
Value l_19968 = Value(array());
{ double k_19969 = 0.0;
for (; (k_19969 <= 9.0); (k_19969 = (k_19969 + 1.0))) {
{
double z_19970 = (28.0 + ((8.0 * k_19969) / 9.0));
(void)({ const Value t32446 = l_19968; ({ const Value t32447[] = {listed({add(e_19966, Value((d_19967 * (1.2 + (3.4 * num(({ const Value t32448[] = {sd_19950, Value(1745.0), Value(Jround(num(e_19966))), Value(k_19969)}; call(hash3_19945, undefined, t32448, uint32_t(4)); }))))))), Value(z_19970)})}; invoke(t32446, NM(2), SITE(21228), t32447, uint32_t(1)); }); });
}
} }
(void)({ const Value t32449 = c2_19934; ({ const Value t32450[] = {({ const Value t32451[] = {Value((num(e_19966) - (d_19967 * 0.1))), Value(28.0)}; call(PX_19935, undefined, t32451, uint32_t(2)); }), ({ const Value t32452[] = {({ const Value t32453[] = {e_19966}; call(H6_19949, undefined, t32453, uint32_t(1)); }), Value(28.0)}; call(PY_19936, undefined, t32452, uint32_t(2)); })}; invoke(t32449, NM(187), SITE(21229), t32450, uint32_t(2)); }); });
for (Walk t32454(l_19968); t32454.next();) { const Value t32455 = listOf(t32454.now()); Value X_19971 = element(t32455, 0.0); Value z_19972 = element(t32455, 1.0);
(void)({ const Value t32456 = c2_19934; ({ const Value t32457[] = {({ const Value t32458[] = {X_19971, z_19972}; call(PX_19935, undefined, t32458, uint32_t(2)); }), ({ const Value t32459[] = {({ const Value t32460[] = {X_19971}; call(H6_19949, undefined, t32460, uint32_t(1)); }), z_19972}; call(PY_19936, undefined, t32459, uint32_t(2)); })}; invoke(t32456, NM(186), SITE(21230), t32457, uint32_t(2)); }); });
}
(void)({ const Value t32461 = c2_19934; ({ const Value t32462[] = {({ const Value t32463[] = {Value((num(e_19966) - (d_19967 * 0.1))), Value(36.0)}; call(PX_19935, undefined, t32463, uint32_t(2)); }), ({ const Value t32464[] = {({ const Value t32465[] = {e_19966}; call(H6_19949, undefined, t32465, uint32_t(1)); }), Value(36.0)}; call(PY_19936, undefined, t32464, uint32_t(2)); })}; invoke(t32461, NM(186), SITE(21231), t32462, uint32_t(2)); }); });
(void)({ const Value t32466 = c2_19934; invoke(t32466, NM(185), SITE(21232), nullptr, uint32_t(0)); });
(void)({ const Value t32468 = ({ const Value t32467[] = {body3_19955, Value(0.75)}; call(css12_19938, undefined, t32467, uint32_t(2)); }); set(c2_19934, NM(27), t32468, SITE(21233)); t32468; });
(void)({ const Value t32469 = c2_19934; invoke(t32469, NM(182), SITE(21234), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32470(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t32470.next();) { const Value t32471 = listOf(t32470.now()); Value z_19973 = element(t32471, 0.0); Value w_19974 = element(t32471, 1.0); Value k_19975 = element(t32471, 2.0);
{
(void)({ const Value t32472[] = {K2_19929, R5_19930, Value(function(w2022, "", 1, {z_19973, w_19974, noise4_19946, sd_19950}, 2)), Value(function(w2023, "", 1, {z_19973, w_19974, noise4_19946, sd_19950}, 2)), Value(a2_19932), Value(b_19933)}; call(G.band2_2006, undefined, t32472, uint32_t(6)); });
(void)({ const Value t32475 = ({ const Value t32473[] = {({ const Value t32474[] = {body3_19955, BLACK23_19944, Value(0.5)}; call(mixc17_19939, undefined, t32474, uint32_t(3)); }), add(k_19975, Value((0.12 * num(wet7_19954))))}; call(css12_19938, undefined, t32473, uint32_t(2)); }); set(c2_19934, NM(27), t32475, SITE(21235)); t32475; });
(void)({ const Value t32476 = c2_19934; invoke(t32476, NM(182), SITE(21236), nullptr, uint32_t(0)); });
}
}
for (Walk t32477(listed({Value(30.0), Value(31.9), Value(33.7)})); t32477.next();) { Value z_19978 = t32477.now();
{
(void)({ const Value t32478[] = {K2_19929, R5_19930, Value(function(w2024, "", 1, {z_19978, noise4_19946, sd_19950}, 2)), Value(function(w2025, "", 1, {z_19978}, 2)), Value(a2_19932), Value(b_19933)}; call(G.band2_2006, undefined, t32478, uint32_t(6)); });
(void)({ const Value t32481 = ({ const Value t32479[] = {({ const Value t32480[] = {body3_19955, WHITE36_19943, Value(0.35)}; call(mixc17_19939, undefined, t32480, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_19954))))}; call(css12_19938, undefined, t32479, uint32_t(2)); }); set(c2_19934, NM(27), t32481, SITE(21237)); t32481; });
(void)({ const Value t32482 = c2_19934; invoke(t32482, NM(182), SITE(21238), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32483 = c2_19934; invoke(t32483, NM(180), SITE(21239), nullptr, uint32_t(0)); });
{ double i_19981 = std::floor((a2_19932 / 0.8));
for (; ((i_19981 * 0.8) < b_19933); (i_19981 = (i_19981 + 1.0))) {
{
Value h4_19982 = ({ const Value t32485[] = {sd_19950, Value(1759.0), Value(i_19981)}; call(hash3_19945, undefined, t32485, uint32_t(3)); });
if (less(h4_19982, Value(0.62), 1)) {
continue;
}
double X_19983 = (({ double t32486 = i_19981; (t32486 + (num(h4_19982) / 0.62)); }) * 0.8); Value z_19984 = ({ Value t32491 = ({ const Value t32487[] = {({ const Value t32488 = world_19937; ({ const Value t32489[] = {Value(X_19983)}; invoke(t32488, NM(147), SITE(21240), t32489, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t32487, uint32_t(1)); }); add(t32491, Value((7.6 * num(({ const Value t32490[] = {sd_19950, Value(1760.0), Value(i_19981)}; call(hash3_19945, undefined, t32490, uint32_t(3)); }))))); }); double w_19985 = ({ double t32493 = (0.05 + ((0.12 * Jpow(num(({ const Value t32492[] = {sd_19950, Value(1761.0), Value(i_19981)}; call(hash3_19945, undefined, t32492, uint32_t(3)); })), 3.0)) * 2.0)); (t32493 + (num(smear_19942) * 0.16)); }); double m3_19986 = ({ Value t32494 = get(K2_19929, NM(202), SITE(21241)); (num(t32494) / num(add(z_19984, get(K2_19929, NM(314), SITE(21242))))); });
if (((X_19983 > a2_19932) && (X_19983 < b_19933))) {
(void)({ const Value t32495 = c2_19934; ({ const Value t32496[] = {Value((num(({ const Value t32497[] = {Value(X_19983), z_19984}; call(PX_19935, undefined, t32497, uint32_t(2)); })) - (w_19985 * m3_19986))), Value((num(({ const Value t32498[] = {({ const Value t32499[] = {Value(X_19983)}; call(H6_19949, undefined, t32499, uint32_t(1)); }), z_19984}; call(PY_19936, undefined, t32498, uint32_t(2)); })) - (0.05 * m3_19986))), Value(((2.0 * w_19985) * m3_19986)), Value(Jmax(0.7, (0.05 * m3_19986)))}; invoke(t32495, NM(245), SITE(21243), t32496, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t32502 = ({ const Value t32500[] = {({ const Value t32501[] = {body3_19955, (less(white2_19948, Value(0.3), 1) ? WHITE36_19943 : BLACK23_19944), Value(0.42)}; call(mixc17_19939, undefined, t32501, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_19956)))))}; call(css12_19938, undefined, t32500, uint32_t(2)); }); set(c2_19934, NM(27), t32502, SITE(21244)); t32502; });
(void)({ const Value t32503 = c2_19934; invoke(t32503, NM(182), SITE(21245), nullptr, uint32_t(0)); });
if (truthy(({ const bool t32505 = less(wet7_19954, Value(0.25), 1); t32505 ? Value(t32505) : ({ const Value t32504[] = {world_19937}; call(G.soilWet_2013, undefined, t32504, uint32_t(1)); }); }))) {
{
double W9_19987 = Jmax(num(wet7_19954), 0.3);
(void)({ const Value t32506 = c2_19934; invoke(t32506, NM(180), SITE(21246), nullptr, uint32_t(0)); });
{ Box* i_19988 = box(Value(std::floor((a2_19932 / 21.0))));
for (bool t32507 = false;; t32507 = true) { if (t32507) { i_19988 = box(i_19988->v); (i_19988->v = Value((num(i_19988->v) + 1.0)));
 } if (!((num(i_19988->v) * 21.0) < b_19933)) break;
{

if (less(f2026(0.0, hash3_19945, sd_19950, i_19988), Value((0.25 + (0.6 * W9_19987))), 1)) {
continue;
}
double X_19990 = (num(({ Value t32508 = i_19988->v; add(t32508, f2026(1.0, hash3_19945, sd_19950, i_19988)); })) * 21.0); Value z_19991 = ({ Value t32509 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t32509, double(i32((num(f2026(2.0, hash3_19945, sd_19950, i_19988)) * 4.0)) | i32(0.0))); }); double m3_19992 = ({ Value t32510 = get(K2_19929, NM(202), SITE(21247)); (num(t32510) / num(add(z_19991, get(K2_19929, NM(314), SITE(21248))))); }); double r_19993 = ((0.7 + (1.5 * num(f2026(3.0, hash3_19945, sd_19950, i_19988)))) * m3_19992);
if (((X_19990 < (a2_19932 + 2.0)) || (X_19990 > (b_19933 - 2.0)))) {
continue;
}
(void)({ const Value t32511 = c2_19934; ({ const Value t32512[] = {add(({ const Value t32513[] = {Value(X_19990), z_19991}; call(PX_19935, undefined, t32513, uint32_t(2)); }), Value(r_19993)), ({ const Value t32514[] = {({ const Value t32515[] = {Value(X_19990)}; call(H6_19949, undefined, t32515, uint32_t(1)); }), z_19991}; call(PY_19936, undefined, t32514, uint32_t(2)); })}; invoke(t32511, NM(187), SITE(21249), t32512, uint32_t(2)); }); });
(void)({ const Value t32516 = c2_19934; ({ const Value t32517[] = {({ const Value t32518[] = {Value(X_19990), z_19991}; call(PX_19935, undefined, t32518, uint32_t(2)); }), ({ const Value t32519[] = {({ const Value t32520[] = {Value(X_19990)}; call(H6_19949, undefined, t32520, uint32_t(1)); }), z_19991}; call(PY_19936, undefined, t32519, uint32_t(2)); }), Value((r_19993 + ((num(smear_19942) * m3_19992) * 0.3))), Value(Jmax(0.9, (r_19993 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t32516, NM(181), SITE(21250), t32517, uint32_t(7)); }); });
}
} }
(void)({ const Value t32523 = ({ const Value t32521[] = {({ const Value t32522[] = {get(L5_19940, NM(303), SITE(21251)), body3_19955, Value(0.35)}; call(mixc17_19939, undefined, t32522, uint32_t(3)); }), Value(0.5)}; call(css12_19938, undefined, t32521, uint32_t(2)); }); set(c2_19934, NM(27), t32523, SITE(21252)); t32523; });
(void)({ const Value t32524 = c2_19934; invoke(t32524, NM(182), SITE(21253), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lit8 58488
bool f2094(Value k_20276, Value now4_20273) { 
return (equal(k_20276, now4_20273) || (equal(now4_20273, TX(47)) && !equal(k_20276, TX(44))));
}
// function 58963
Value w2110(const Call& c) { Globals& G = *now_; (void)c;   const double b_20566 = num(c.fn->held_()[0]);  Value u_20570 = c[0]; 
double o_20571 = (({ double t33623 = Jround(({ Value t33622 = ({ const Value t33621[] = {u_20570}; call(G.clamp4_260, undefined, t33621, uint32_t(1)); }); (num(t33622) * (G.TX_2054 - 1.0)); })); (t33623 * num(G.NV_2028)); }) * 3.0);
return ({ Value t33624 = f2105(o_20571, Value(0.8), undefined); f2109(t33624, f2105(o_20571, Value(13.0), undefined), b_20566); });
}
// function 61832
Value w2194(const Call& c) { (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value R5_21057 = c.fn->held_()[1]; const Value out10_21055 = c.fn->held_()[2];  Value i_21254 = c[0]; Value X_21255 = c[1]; Value h4_21256 = c[2]; 
(void)f2165(X_21255, 0.74, 0.035, out10_21055, L5_21056, R5_21057);
for (Walk t34623(({ const Value t34626 = listed({listed({L5_21056, Value((-1.85))}), listed({Value((-1.85)), R5_21057})}); invoke(t34626, NM(52), SITE(22189), nullptr, uint32_t(0)); })); t34623.next();) { const Value t34624 = listOf(t34623.now()); Value j_21257 = element(t34624, 0.0); const Value t34625 = listOf(element(t34624, 1.0)); Value o0_21258 = element(t34625, 0.0); Value o1_21259 = element(t34625, 1.0);
{
double v_21260 = (0.965 + (0.07 * num(({ const Value t34627[] = {j_21257}; call(h4_21256, undefined, t34627, uint32_t(1)); }))));
(void)({ const Value t34628 = out10_21055; ({ const Value t34629[] = {made(SHAPE(411), {listed({listed({X_21255, o0_21258}), listed({add(X_21255, Value(8.0)), o0_21258}), listed({add(X_21255, Value(8.0)), o1_21259}), listed({X_21255, o1_21259})}), listed({Value(v_21260), Value(v_21260), Value(v_21260)})})}; invoke(t34628, NM(2), SITE(22190), t34629, uint32_t(1)); }); });
if (less(({ const Value t34630[] = {j_21257, Value(1.0)}; call(h4_21256, undefined, t34630, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t34635 = add(X_21255, Value((6.0 * num(({ const Value t34631[] = {j_21257, Value(2.0)}; call(h4_21256, undefined, t34631, uint32_t(2)); }))))); Value t34636 = add(o0_21258, Value((3.6 * num(({ const Value t34632[] = {j_21257, Value(3.0)}; call(h4_21256, undefined, t34632, uint32_t(2)); }))))); double t34637 = (0.5 + (1.4 * num(({ const Value t34633[] = {j_21257, Value(4.0)}; call(h4_21256, undefined, t34633, uint32_t(2)); })))); double t34638 = (0.3 + (0.8 * num(({ const Value t34634[] = {j_21257, Value(5.0)}; call(h4_21256, undefined, t34634, uint32_t(2)); })))); f2162(t34635, t34636, t34637, t34638, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_21055); });
}
}
}
return undefined;
}
// function 64484
Value w2330(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37958 = c2_21661->v; invoke(t37958, NM(182), SITE(24186), nullptr, uint32_t(0)); });
}
// function 66991
Value w2510(const Call& c) { Globals& G = *now_; (void)c;   Box* X_23867 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_23876 = c[0]; 
return Value(((((equal(get(i_23876, NM(57), SITE(26388)), TX(48)) || equal(get(i_23876, NM(57), SITE(26389)), TX(65))) && ({ Value t41631 = X_23867->v; less(t41631, Value((num(get(i_23876, NM(78), SITE(26390))) - 5.0)), 1); })) && ({ Value t41632 = X_23867->v; less(t41632, add(get(i_23876, NM(76), SITE(26391)), Value(5.0)), 0); })) || (equal(get(i_23876, NM(57), SITE(26392)), TX(41)) && ({ double t41634 = std::fabs(({ Value t41633 = X_23867->v; (num(t41633) - num(get(i_23876, NM(78), SITE(26393)))); })); less(Value(t41634), add(get(G.STOP_824, NM(131), SITE(26394)), Value(8.0)), 0); }))));
}
// top3 67244
double f2522(Value X_24046, Value world_21663, Value q2_23879, Value A4_24030, Value B14_24031) { Globals& G = *now_; 
Value k2_24047 = f2521(X_24046, A4_24030, B14_24031, world_21663); double i_24048 = std::floor((num(X_24046) / 0.62));
return (less(k2_24047, Value(0.04), 0) ? 0.0 : ({ double t42090 = (num(k2_24047) * (0.66 + (0.12 * num(({ const Value t42086[] = {get(world_21663, NM(137), SITE(26642)), Value(743.0), Value((num(X_24046) / 5.0))}; call(G.noise_265, undefined, t42086, uint32_t(3)); }))))); (t42090 + ({ double t42089 = (0.03 + ({ double t42088 = (0.1 * (1.0 - num(q2_23879))); (t42088 * num(({ const Value t42087[] = {get(world_21663, NM(137), SITE(26643)), Value(746.0), Value(i_24048)}; call(G.hash_264, undefined, t42087, uint32_t(3)); }))); })); (t42089 * Jmin(1.0, (num(k2_24047) * 4.0))); })); }));
}
// farAt 63527
Value f2572(Value X_24246, Value world_21663) { Globals& G = *now_; 
return ({ const Value t42362[] = {({ const Value t42363 = world_21663; ({ const Value t42364[] = {X_24246}; invoke(t42363, NM(147), SITE(26787), t42364, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t42362, uint32_t(1)); });
}
// function 63574
Value w2584(const Call& c) { (void)c;   Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_21662 = c.fn->held_()[2]; Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_24273 = c[0]; Value i_24274 = c[1]; Value l_24275 = c[2]; 
return Value(((equal(({ const Value t42385 = l_24275; ({ const Value t42386[] = {b_24273}; invoke(t42385, NM(383), SITE(26822), t42386, uint32_t(1)); }); }), i_24274) && ({ Value t42389 = ({ Value t42387 = get(b_24273, NM(78), SITE(26823)); add(t42387, get(b_24273, NM(371), SITE(26824))); }); less(t42389, Value((num(s2_21684->v) - (({ double t42388 = ((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(26825)))) + 60.0); (t42388 * num(add(get(b_24273, NM(363), SITE(26826)), dz_21674->v))); }) / num(f3_21682->v)))), 1); })) && ({ double t42392 = ({ Value t42390 = get(b_24273, NM(78), SITE(26827)); (num(t42390) - num(get(b_24273, NM(371), SITE(26828)))); }); less(Value(t42392), add(s2_21684->v, Value((({ double t42391 = ((num(right2_21696->v) - num(carX_21692->v)) + 60.0); (t42391 * num(add(get(b_24273, NM(363), SITE(26829)), dz_21674->v))); }) / num(f3_21682->v)))), 0); })));
}
// function 65962
Value w2617(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_21795 = num(c.fn->held_()[2]); const Value A3_21801 = c.fn->held_()[3]; Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_21663 = c.fn->held_()[5]; Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_21799 = c.fn->held_()[8]; const Value V5_21800 = c.fn->held_()[9]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_24433 = c[0]; Value k2_24434 = c[1]; 
return ({ const Value t42505 = c2_21661->v; const Value t42506 = element(t42505, (truthy(k2_24434) ? TX(116) : TX(117))); ({ Arr* t42507 = array(1); spread(t42507, f2615(i_24433, X02_21796, dX_21795, A3_21801, seaNow_21786, world_21663, PX_21697, PY_21698, P15_21799, V5_21800, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); const Value t42507r = call(t42506, t42505, t42507->a, uint32_t(t42507->n)); keep(t42507); t42507r; }); });
}
// function 66895
Value w2635(const Call& c) { (void)c;   const Value world_21663 = c.fn->held_()[0]; const Value g_24521 = c.fn->held_()[1]; const Value st6_21664 = c.fn->held_()[2]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_21662 = c.fn->held_()[11]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t42556; t42556 = ({ const Value t42557 = get(world_21663, NM(79), SITE(26910)); const Value t42558 = get(t42557, NM(1493), SITE(26911)); if (t42558.none()) goto L42555; ({ const Value t42559[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), g_24521, Value(true)}; call(t42558, t42557, t42559, uint32_t(3)); }); }); L42555: t42556; });
}
// hut3 69069
Value f2685(Value K2_24810, Value x_24811, Value y_24812, Value m3_24813, Value o_24814) { Globals& G = *now_; 
const Value t43209 = K2_24810; needObject(t43209); Value c2_24815 = get(t43209, NM(160), SITE(27435)); Value css12_24816 = get(t43209, NM(263), SITE(27436)); Value mixc17_24817 = get(t43209, NM(264), SITE(27437)); Value L5_24818 = get(t43209, NM(192), SITE(27438)); Value type_24820 = get(({ const Value t43210 = get(K2_24810, NM(150), SITE(27439)); ({ const Value t43211[] = {get(o_24814, NM(114), SITE(27440)), Value(12.0)}; invoke(t43210, NM(54), SITE(27441), t43211, uint32_t(2)); }); }), NM(404), SITE(27442)); Value k_24821 = ({ const Value t43212 = element(G.HOUSE_2295, type_24820); !t43212.none() ? t43212 : Value(5.0); }); Value dim15_24822 = Value(function(w2687, "dim15", 1, {css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818}, 2)); Value X_24824 = Value(function(w2689, "X", 1, {x_24811, m3_24813}, 2)); Value Yb_24825 = Value(function(w2690, "Yb", 1, {y_24812, m3_24813}, 2));
(void)({ const Value t43217 = ({ const Value t43213[] = {({ const Value t43214[] = {get(K2_24810, NM(49), SITE(27443)), get(L5_24818, NM(303), SITE(27444)), ({ const Value t43215 = K2_24810; ({ const Value t43216[] = {get(o_24814, NM(139), SITE(27445))}; invoke(t43215, NM(319), SITE(27446), t43216, uint32_t(1)); }); })}; call(mixc17_24817, undefined, t43214, uint32_t(3)); }), Value((less(get(o_24814, NM(139), SITE(27447)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_24816, undefined, t43213, uint32_t(2)); }); set(c2_24815, NM(179), t43217, SITE(27448)); t43217; });
(void)({ const double t43218 = 0.7; set(c2_24815, NM(183), Value(t43218), SITE(27449)); t43218; });
Value walls2_24827 = Value(array()); Value WOOD7_24830 = ({ Value t43219 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t43219, double(i32((num(f2686(3.0, K2_24810, o_24814)) * 4.0)) | i32(0.0))); }); double w_24831 = (9.0 + (4.0 * num(f2686(2.0, K2_24810, o_24814))));
double W9_24832 = w_24831;
if (equal(k_24821, Value(0.0))) {
{
Value q2_24854 = ({ Value t43220 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t43220, double(i32((num(f2686(4.0, K2_24810, o_24814)) * 5.0)) | i32(0.0))); });
(void)({ double t43221 = (W9_24832 = w_24831); double t43222 = (6.0 + (3.0 * double(less(f2686(5.0, K2_24810, o_24814), Value(0.4), 0)))); f2693(0.0, t43221, t43222, 1.8, q2_24854, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
if (truthy(get(o_24814, NM(34), SITE(27450)))) {
{
(void)({ Value t43223 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2693((w_24831 + 0.4), 7.0, 5.0, 1.4, t43223, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
(void)(W9_24832 = (W9_24832 + 7.0));
}
}
if ((less(f2686(6.0, K2_24810, o_24814), Value(0.5), 0) && less(m3_24813, Value(0.5), 1))) {
(void)({ Value t43224 = listed({listed({Value((W9_24832 + 2.0)), Value(0.0)}), listed({Value((W9_24832 + 1.2)), Value(4.0)}), listed({Value((W9_24832 + 2.4)), Value(13.0)}), listed({Value((W9_24832 + 3.6)), Value(4.0)}), listed({Value((W9_24832 + 2.8)), Value(0.0)})}); f2691(t43224, f2687(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818), c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
}
}
} else {
if (equal(k_24821, Value(1.0))) {
{
(void)({ double t43226 = (W9_24832 = (w_24831 + 3.0)); Value t43227 = ({ Value t43225 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t43225, double(i32((num(f2686(4.0, K2_24810, o_24814)) * 3.0)) | i32(0.0))); }); f2692(0.0, t43226, 7.4, 2.8, t43227, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
if (truthy(get(o_24814, NM(34), SITE(27451)))) {
(void)({ double t43228 = W9_24832; f2693(t43228, 12.0, 6.0, 2.4, WOOD7_24830, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
}
}
} else {
if (equal(k_24821, Value(2.0))) {
{
(void)({ double t43229 = (W9_24832 = (w_24831 * 0.7)); Value t43230 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2692(0.0, t43229, 2.6, 2.0, t43230, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
}
} else {
if (equal(k_24821, Value(3.0))) {
{
(void)({ double t43231 = (W9_24832 = (w_24831 * 0.85)); Value t43232 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2692(0.0, t43231, 5.0, 2.4, t43232, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_24830, walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
if (truthy(get(o_24814, NM(34), SITE(27452)))) {
(void)({ double t43233 = (W9_24832 + 3.0); f2693(t43233, 11.0, 3.6, 2.6, WOOD7_24830, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
}
}
} else {
if (equal(k_24821, Value(4.0))) {
{
if (less(f2686(4.0, K2_24810, o_24814), Value(0.5), 0)) {
(void)({ double t43234 = (W9_24832 = (w_24831 * 0.8)); Value t43235 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2692(0.0, t43234, 7.0, 2.8, t43235, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
} else {
(void)({ double t43236 = (W9_24832 = (w_24831 * 0.8)); Value t43237 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t43238 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2692(0.0, t43236, 6.4, 2.8, t43237, t43238, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
}
if (truthy(get(o_24814, NM(34), SITE(27453)))) {
(void)({ double t43239 = (W9_24832 + 1.0); Value t43240 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2692(t43239, 6.0, 5.0, 2.4, t43240, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
}
}
} else {
{
(void)({ double t43241 = (W9_24832 = (w_24831 + 1.0)); Value t43242 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2692(0.0, t43241, 6.0, 3.2, t43242, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_24830, walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
if (truthy(get(o_24814, NM(34), SITE(27454)))) {
(void)({ double t43243 = W9_24832; f2693(t43243, 13.0, 4.8, 3.2, WOOD7_24830, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_24827, dim15_24822, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818, c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
}
}
}
}
}
}
}
if (less(m3_24813, Value(0.6), 1)) {
(void)({ const Value t43244[] = {c2_24815, walls2_24827, X_24824, Yb_24825, m3_24813, dim15_24822}; call(G.panes_750, undefined, t43244, uint32_t(6)); });
}
if (less(get(o_24814, NM(225), SITE(27455)), Value(0.01), 1)) {
{
Value s2_24855 = ({ const Value t43245[] = {Value((1.5 * num(m3_24813))), Value(1.0), Value(2.2)}; call(G.clamp4_260, undefined, t43245, uint32_t(3)); });
(void)({ const Value t43247 = ({ const Value t43246[] = {G.WARM4_466, get(o_24814, NM(225), SITE(27456))}; call(css12_24816, undefined, t43246, uint32_t(2)); }); set(c2_24815, NM(27), t43247, SITE(27457)); t43247; });
(void)({ const Value t43248 = c2_24815; ({ const Value t43249[] = {f2689(Value((W9_24832 * 0.2)), x_24811, m3_24813), Value(f2690(Value(2.6), y_24812, m3_24813)), s2_24855, Value((num(s2_24855) * 1.1))}; invoke(t43248, NM(46), SITE(27458), t43249, uint32_t(4)); }); });
if (less(f2686(8.0, K2_24810, o_24814), Value(0.6), 0)) {
(void)({ const Value t43250 = c2_24815; ({ const Value t43251[] = {f2689(Value((W9_24832 * 0.62)), x_24811, m3_24813), Value(f2690(Value(2.6), y_24812, m3_24813)), s2_24855, Value((num(s2_24855) * 1.1))}; invoke(t43250, NM(46), SITE(27459), t43251, uint32_t(4)); }); });
}
if (less(f2686(9.0, K2_24810, o_24814), Value(0.4), 0)) {
(void)({ const Value t43252 = c2_24815; ({ const Value t43253[] = {f2689(Value((W9_24832 * 0.4)), x_24811, m3_24813), Value(f2690(Value(5.0), y_24812, m3_24813)), s2_24855, s2_24855}; invoke(t43252, NM(46), SITE(27460), t43253, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2685(const Call& c) { (void)c;  return Value(f2685(c[0], c[1], c[2], c[3], c[4])); }
// function 70812
Value w2724(const Call& c) { (void)c;     Value q2_25032 = c[0]; 
return ({ const Value t43658 = get(q2_25032, NM(1620), SITE(27749)); truthy(t43658) ? t43658 : Value(0.0); });
}
// ok2 70927
bool f2734(double X_25130, Value K2_25093) { 
return less(({ const Value t43861 = get(K2_25093, NM(150), SITE(27889)); ({ const Value t43862[] = {Value(X_25130), Value(function(w2735, "", 1, {}, 2))}; invoke(t43861, NM(329), SITE(27890), t43862, uint32_t(2)); }); }), Value(0.5), 1);
}
// side8 73795
double f2863(double i_25989, Value i0_25920, Value dx_25923, Value w_25981, Value sun_25953, Value k_25982, Value sd_25933, Value n3_25918) { 
return ({ double t45676 = (({ Value t45675 = f2862(({ double t45673 = (num(add(i0_25920, Value(i_25989))) * num(dx_25923)); (t45673 + (num(w_25981) * 0.2)); }), sd_25933, n3_25918, w_25981); (num(t45675) - num(f2862(({ double t45674 = (num(add(i0_25920, Value(i_25989))) * num(dx_25923)); (t45674 - (num(w_25981) * 0.2)); }), sd_25933, n3_25918, w_25981))); }) * num(sun_25953)); (t45676 * (truthy(k_25982) ? 1.0 : (-1.0))); });
}
// carpet 77664
Value f2887(Value K2_26174) { Globals& G = *now_; 
Value v_26175 = get(get(K2_26174, NM(192), SITE(29188)), NM(224), SITE(29189));
if (less(v_26175, Value(0.05), 0)) {
return undefined;
}
const Value t46112 = K2_26174; needObject(t46112); Value c2_26176 = get(t46112, NM(160), SITE(29190)); double z_26177 = 47.0; double m3_26178 = ({ Value t46113 = get(K2_26174, NM(202), SITE(29191)); (num(t46113) / num(add(Value(z_26177), get(K2_26174, NM(314), SITE(29192))))); }); Value xl_26179 = ({ const Value t46114 = K2_26174; ({ const Value t46115[] = {get(K2_26174, NM(78), SITE(29193)), Value(z_26177)}; invoke(t46114, NM(323), SITE(29194), t46115, uint32_t(2)); }); }); double G21_26180 = 19.0; double a2_26181 = (std::floor((({ Value t46116 = get(K2_26174, NM(78), SITE(29195)); (num(t46116) - ((num(xl_26179) - num(get(get(K2_26174, NM(113), SITE(29196)), NM(7), SITE(29197)))) / m3_26178)); }) / G21_26180)) - 1.0); double b_26182 = (std::ceil((num(({ Value t46117 = get(K2_26174, NM(78), SITE(29198)); add(t46117, Value(((num(get(K2_26174, NM(327), SITE(29199))) - num(xl_26179)) / m3_26178))); })) / G21_26180)) + 1.0); double wet7_26183 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t46118 = get(get(K2_26174, NM(151), SITE(29200)), NM(529), SITE(29201)); truthy(t46118) ? t46118 : Value(0.0); })))));
(void)({ const Value t46119 = c2_26176; invoke(t46119, NM(35), SITE(29202), nullptr, uint32_t(0)); });
(void)({ const Value t46120 = TX(642); set(c2_26176, NM(238), t46120, SITE(29203)); t46120; });
{ double i_26184 = a2_26181;
for (; (i_26184 <= b_26182); (i_26184 = (i_26184 + 1.0))) {
{
double X_26185 = (({ double t46123 = i_26184; (t46123 + (0.5 * num(({ const Value t46122[] = {get(get(K2_26174, NM(150), SITE(29204)), NM(137), SITE(29205)), Value(1935.0), Value(i_26184)}; call(G.hash_264, undefined, t46122, uint32_t(3)); })))); }) * G21_26180); Value on13_26186 = ({ const Value t46124 = get(K2_26174, NM(150), SITE(29206)); ({ const Value t46125[] = {Value(X_26185), call(G.LIGHTS_2572, undefined, nullptr, uint32_t(0))}; invoke(t46124, NM(329), SITE(29207), t46125, uint32_t(2)); }); });
if (less(on13_26186, Value(0.1), 0)) {
continue;
}
Value x_26187 = ({ const Value t46126 = K2_26174; ({ const Value t46127[] = {Value(X_26185), Value(z_26177)}; invoke(t46126, NM(323), SITE(29208), t46127, uint32_t(2)); }); }); Value y_26188 = add(({ const Value t46128 = K2_26174; ({ const Value t46129[] = {({ const Value t46130 = get(K2_26174, NM(150), SITE(29209)); ({ const Value t46131[] = {Value(X_26185)}; invoke(t46130, NM(42), SITE(29210), t46131, uint32_t(1)); }); }), Value(z_26177)}; invoke(t46128, NM(324), SITE(29211), t46129, uint32_t(2)); }); }), Value(2.0)); double R5_26189 = ((9.0 + (7.0 * num(({ const Value t46132[] = {get(get(K2_26174, NM(150), SITE(29212)), NM(137), SITE(29213)), Value(1936.0), Value(i_26184)}; call(G.hash_264, undefined, t46132, uint32_t(3)); })))) * m3_26178); Value q2_26190 = (truthy(double(i32(i_26184) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t46133[] = {K2_26174, Value(double(i32(i_26184) & i32(31.0))), Value(24.0)}; call(G.hue2_2445, undefined, t46133, uint32_t(3)); })); Value g_26191 = ({ const Value t46134 = c2_26176; ({ const Value t46135[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R5_26189)}; invoke(t46134, NM(44), SITE(29214), t46135, uint32_t(6)); }); });
(void)({ const Value t46136 = g_26191; ({ const Value t46137[] = {Value(0.0), ({ const Value t46138 = K2_26174; ({ const Value t46139[] = {q2_26190, Value((((0.3 * num(v_26175)) * num(on13_26186)) * wet7_26183))}; invoke(t46138, NM(263), SITE(29215), t46139, uint32_t(2)); }); })}; invoke(t46136, NM(45), SITE(29216), t46137, uint32_t(2)); }); });
(void)({ const Value t46140 = g_26191; ({ const Value t46141[] = {Value(1.0), ({ const Value t46142 = K2_26174; ({ const Value t46143[] = {q2_26190, Value(0.0)}; invoke(t46142, NM(263), SITE(29217), t46143, uint32_t(2)); }); })}; invoke(t46140, NM(45), SITE(29218), t46141, uint32_t(2)); }); });
(void)({ const Value t46144 = c2_26176; invoke(t46144, NM(35), SITE(29219), nullptr, uint32_t(0)); });
(void)({ const Value t46145 = c2_26176; ({ const Value t46146[] = {x_26187, y_26188}; invoke(t46145, NM(201), SITE(29220), t46146, uint32_t(2)); }); });
(void)({ const Value t46147 = c2_26176; ({ const Value t46148[] = {Value(1.0), Value(0.17)}; invoke(t46147, NM(176), SITE(29221), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = g_26191; set(c2_26176, NM(27), t46149, SITE(29222)); t46149; });
(void)({ const Value t46150 = c2_26176; ({ const Value t46151[] = {Value((-R5_26189)), Value((-R5_26189)), Value((2.0 * R5_26189)), Value((2.0 * R5_26189))}; invoke(t46150, NM(46), SITE(29223), t46151, uint32_t(4)); }); });
(void)({ const Value t46152 = c2_26176; invoke(t46152, NM(40), SITE(29224), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46153 = c2_26176; invoke(t46153, NM(40), SITE(29225), nullptr, uint32_t(0)); });
return undefined;
}
// Q6 79290
Value f2936(Value a2_26514, Value K2_26504, Value X_26505, Value z_26506) { Globals& G = *now_; 
return ({ const Value t46825[] = {K2_26504, add(X_26505, a2_26514), z_26506}; call(G.spot_2624, undefined, t46825, uint32_t(3)); });
}
Value w2936(const Call& c) { (void)c; const Value K2_26504 = c.fn->held_()[0]; const Value X_26505 = c.fn->held_()[1]; const Value z_26506 = c.fn->held_()[2]; return Value(f2936(c[0], K2_26504, X_26505, z_26506)); }
// function 81678
Value w3025(const Call& c) { (void)c;   const Value c2_27080 = c.fn->held_()[0];   
return ({ const Value t48109 = c2_27080; invoke(t48109, NM(182), SITE(30448), nullptr, uint32_t(0)); });
}
// sells 84275
Value f3123(double a2_28007, double b_28008, double h4_28009, Value P15_27992, bool open11_28002, Value K2_27991, Value L5_27998, Value wood5_28004, double i_27995, Value mat5_27994, bool big4_27999, Value r_27993, double X_27997, double w_28000) { Globals& G = *now_; 
(void)({ const Value t50052 = P15_27992; ({ const Value t50053[] = {Value(a2_28007), Value(0.1), Value((b_28008 - a2_28007)), Value(h4_28009), (open11_28002 ? ({ const Value t50054 = K2_27991; ({ const Value t50055[] = {({ const Value t50056 = K2_27991; ({ const Value t50057[] = {({ const Value t50058 = L5_27998; ({ const Value t50059[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t50058, NM(297), SITE(31548), t50059, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_27998, NM(224), SITE(31549)))))}; invoke(t50056, NM(264), SITE(31550), t50057, uint32_t(3)); }); })}; invoke(t50054, NM(263), SITE(31551), t50055, uint32_t(1)); }); }) : wood5_28004)}; invoke(t50052, NM(113), SITE(31552), t50053, uint32_t(5)); }); });
if (open11_28002) {
{ double e_28010 = 0.0;
for (; (e_28010 < ((b_28008 - a2_28007) / 0.8)); (e_28010 = (e_28010 + 1.0))) {
{
double x_28011 = ((a2_28007 + 0.2) + (e_28010 * 0.78)); Value k_28012 = ({ const Value t50061[] = {Value(i_27995), Value(e_28010)}; call(G.hash_264, undefined, t50061, uint32_t(2)); });
if (less(k_28012, Value(0.55), 0)) {
(void)({ const Value t50062 = P15_27992; ({ const Value t50063[] = {Value(x_28011), Value((h4_28009 - 1.1)), Value(0.5), Value(1.0), ({ const Value t50064[] = {({ Value t50065 = G.FRUIT3_2765; element(t50065, Jmod(double(i32((i_27995 + e_28010)) & i32(255.0)), 5.0)); })}; call(mat5_27994, undefined, t50064, uint32_t(1)); }), Value(false)}; invoke(t50062, NM(113), SITE(31553), t50063, uint32_t(6)); }); });
} else {
(void)({ const Value t50066 = P15_27992; ({ const Value t50067[] = {Value(x_28011), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28012)))), ({ const Value t50068[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_27994, undefined, t50068, uint32_t(1)); }), Value(false)}; invoke(t50066, NM(113), SITE(31554), t50067, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_27999) {
(void)({ const Value t50069 = P15_27992; ({ const Value t50070[] = {({ const Value t50071 = global(NM(175), SITE(31555)); ({ const Value t50072[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w3124, "", 2, {Value(a2_28007), Value(b_28008), Value(h4_28009)}, 2))}; invoke(t50071, NM(131), SITE(31556), t50072, uint32_t(2)); }); }), ({ const Value t50073[] = {K2_27991, Value(0.3)}; call(G.shade6_2784, undefined, t50073, uint32_t(2)); }), Value(0.6)}; invoke(t50069, NM(276), SITE(31557), t50070, uint32_t(3)); }); });
}
}
if ((open11_28002 && less(({ const Value t50074[] = {Value(11.0)}; call(r_27993, undefined, t50074, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t50075 = K2_27991; ({ const Value t50076[] = {Value((X_27997 + (w_28000 * (0.25 + (0.5 * num(({ const Value t50077[] = {Value(12.0)}; call(r_27993, undefined, t50077, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t50078 = object(3); copyInto(t50078, ({ const Value t50079 = K2_27991; ({ const Value t50080[] = {Value(i_27995)}; invoke(t50079, NM(379), SITE(31558), t50080, uint32_t(1)); }); })); t50078->put(NM(144), (less(({ const Value t50081[] = {Value(13.0)}; call(r_27993, undefined, t50081, uint32_t(1)); }), Value(0.5), 0) ? TX(1224) : TX(70))); t50078->put(NM(145), Value((less(({ const Value t50082[] = {Value(14.0)}; call(r_27993, undefined, t50082, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50078}; })}; invoke(t50075, NM(157), SITE(31559), t50076, uint32_t(3)); }); });
}
return undefined;
}
// mat5 85979
Value f3171(Value q2_28474, Value K2_28461, Value z_28469) { 
return ({ const Value t50924 = K2_28461; ({ const Value t50925[] = {({ const Value t50926 = K2_28461; ({ const Value t50927[] = {({ const Value t50928 = K2_28461; ({ const Value t50929[] = {z_28469, ({ const Value t50930 = get(K2_28461, NM(192), SITE(32032)); ({ const Value t50931[] = {q2_28474}; invoke(t50930, NM(297), SITE(32033), t50931, uint32_t(1)); }); })}; invoke(t50928, NM(313), SITE(32034), t50929, uint32_t(2)); }); }), get(get(K2_28461, NM(192), SITE(32035)), NM(79), SITE(32036)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_28461, NM(192), SITE(32037)), NM(293), SITE(32038)))))))}; invoke(t50926, NM(264), SITE(32039), t50927, uint32_t(3)); }); })}; invoke(t50924, NM(263), SITE(32040), t50925, uint32_t(1)); }); });
}
Value w3171(const Call& c) { (void)c; const Value K2_28461 = c.fn->held_()[0]; const Value z_28469 = c.fn->held_()[1]; return Value(f3171(c[0], K2_28461, z_28469)); }
// function 92011
Value w3253(const Call& c) { (void)c;     Value x_29234 = c[0]; 
return listed({listed({x_29234, Value(0.0)}), listed({x_29234, Value(0.8)})});
}
// y 97610
Value f3377(double X_30294, double h4_30295, Value K2_30276, Value Q6_30277, double H6_30279, double z_30278) { 
return ({ const Value t55057 = K2_30276; ({ const Value t55058[] = {add(add(({ const Value t55059 = Q6_30277; ({ const Value t55060[] = {Value(X_30294)}; invoke(t55059, NM(392), SITE(34448), t55060, uint32_t(1)); }); }), Value(H6_30279)), Value(h4_30295)), Value(z_30278)}; invoke(t55057, NM(324), SITE(34449), t55058, uint32_t(2)); }); });
}
// r 98475
Value f3478(double n3_30851, Value Q6_30831, double z_30844, Box* i_30847) { Globals& G = *now_; 
return ({ const Value t56451[] = {get(Q6_30831, NM(137), SITE(35242)), Value((7120.0 + n3_30851)), Value(z_30844), i_30847->v}; call(G.hash_264, undefined, t56451, uint32_t(4)); });
}
// P15 98768
Value f3509(Value q2_31079, Value K2_31059) { 
return ({ const Value t57073 = K2_31059; ({ const Value t57074[] = {({ const Value t57075 = K2_31059; ({ const Value t57076[] = {q2_31079, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t57075, NM(264), SITE(35627), t57076, uint32_t(3)); }); })}; invoke(t57073, NM(263), SITE(35628), t57074, uint32_t(1)); }); });
}
// bend2 99071
Value f3548(Value a2_31296, Value b_31297, Value t_31298, Value s2_31299, Value world_31300, Value hour_31301) { Globals& G = *now_; if (missing(hour_31301)) hour_31301 = Value(12.0); 
double v_31302 = (truthy(world_31300) ? Jround((num(({ const Value t57488[] = {world_31300, s2_31299}; call(G.depthAt_3147, undefined, t57488, uint32_t(2)); })) * 40.0)) : 0.0); double d_31303 = (truthy(v_31302) ? Jround((num(({ const Value t57489[] = {Value(Jmod((Jmod(num(hour_31301), 24.0) + 24.0), 24.0))}; call(G.lampDay_3214, undefined, t57489, uint32_t(1)); })) * 30.0)) : 0.0); double g_31304 = (truthy(d_31303) ? Jround((num(({ const Value t57490[] = {world_31300, s2_31299}; call(G.lampOf_3146, undefined, t57490, uint32_t(2)); })) * 24.0)) : 0.0); double k_31305 = ((((v_31302 * 100.0) + d_31303) * 100.0) + g_31304);
Value q2_31306 = ({ const Value t57491 = G.bends_3262; ({ const Value t57492[] = {Value(k_31305)}; invoke(t57491, NM(197), SITE(35941), t57492, uint32_t(1)); }); });
if (!truthy(q2_31306)) {
{
if (less(get(G.bends_3262, NM(198), SITE(35942)), Value(400.0), 1)) {
(void)({ const Value t57493 = G.bends_3262; invoke(t57493, NM(199), SITE(35943), nullptr, uint32_t(0)); });
}
(void)({ const Value t57494 = G.bends_3262; ({ const Value t57495[] = {Value(k_31305), (q2_31306 = f3549((v_31302 / 40.0), (d_31303 / 30.0), (g_31304 / 24.0)))}; invoke(t57494, NM(200), SITE(35944), t57495, uint32_t(2)); }); });
}
}
return q2_31306;
}
Value w3548(const Call& c) { (void)c;  return Value(f3548(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 101460
Value w3663(const Call& c) { (void)c;   const Value x_32255 = c.fn->held_()[0]; const Value u_32276 = c.fn->held_()[1]; const Value R5_32256 = c.fn->held_()[2]; const Value h4_32262 = c.fn->held_()[3];  Value __32277 = c[0]; Value i_32278 = c[1]; 
double a2_32279 = (((num(i_32278) / 8.0) * M_PI) / 2.0);
return listed({add(x_32255, Value(((num(u_32276) * num(R5_32256)) * std::cos(a2_32279)))), Value(((std::sin(a2_32279) * num(R5_32256)) * num(h4_32262)))});
}
// redtower 103557
Value f3749(Value K2_32944, double X_32945, double D10_32946) { Globals& G = *now_; if (missing(D10_32946)) D10_32946 = 820.0; 
const Value t60876 = K2_32944; needObject(t60876); Value L5_32947 = get(t60876, NM(192), SITE(38029)); Value mixc17_32948 = get(t60876, NM(264), SITE(38030)); Value css12_32949 = get(t60876, NM(263), SITE(38031)); Value tone3_32950 = get(t60876, NM(313), SITE(38032)); Value c2_32951 = get(t60876, NM(160), SITE(38033)); double m3_32952 = ({ Value t60877 = get(K2_32944, NM(202), SITE(38034)); (num(t60877) / num(add(Value(D10_32946), get(K2_32944, NM(314), SITE(38035))))); }); Value x_32953 = ({ const Value t60878 = K2_32944; ({ const Value t60879[] = {Value(X_32945), Value(D10_32946)}; invoke(t60878, NM(323), SITE(38036), t60879, uint32_t(2)); }); });
if ((less(x_32953, Value((num(get(get(K2_32944, NM(113), SITE(38037)), NM(7), SITE(38038))) - (70.0 * m3_32952))), 0) || less(x_32953, add(get(K2_32944, NM(327), SITE(38039)), Value((70.0 * m3_32952))), 1))) {
return undefined;
}
Value P15_32954 = ({ const Value t60880[] = {K2_32944, x_32953, ({ const Value t60881 = K2_32944; ({ const Value t60882[] = {Value((num(({ const Value t60883 = get(K2_32944, NM(150), SITE(38040)); ({ const Value t60884[] = {Value(X_32945)}; invoke(t60883, NM(42), SITE(38041), t60884, uint32_t(1)); }); })) - 4.0)), Value(D10_32946)}; invoke(t60881, NM(324), SITE(38042), t60882, uint32_t(2)); }); }), Value(m3_32952), TX(397)}; call(G.pen6_3427, undefined, t60880, uint32_t(5)); }); Value n3_32955 = ({ const Value t60885[] = {K2_32944}; call(G.eve3_3436, undefined, t60885, uint32_t(1)); }); Value o_32956 = ({ const Value t60886[] = {({ const Value t60887[] = {({ const Value t60888[] = {({ const Value t60889[] = {Value(D10_32946), ({ const Value t60890 = L5_32947; ({ const Value t60891[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t60890, NM(297), SITE(38043), t60891, uint32_t(1)); }); })}; call(tone3_32950, undefined, t60889, uint32_t(2)); }), get(L5_32947, NM(79), SITE(38044)), Value((0.3 * (1.0 - num(get(L5_32947, NM(293), SITE(38045))))))}; call(mixc17_32948, undefined, t60888, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_32955)))}; call(mixc17_32948, undefined, t60887, uint32_t(3)); })}; call(css12_32949, undefined, t60886, uint32_t(1)); }); Value w_32957 = ({ const Value t60892[] = {({ const Value t60893[] = {({ const Value t60894[] = {({ const Value t60895[] = {Value(D10_32946), ({ const Value t60896 = L5_32947; ({ const Value t60897[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t60896, NM(297), SITE(38046), t60897, uint32_t(1)); }); })}; call(tone3_32950, undefined, t60895, uint32_t(2)); }), get(L5_32947, NM(79), SITE(38047)), Value((0.3 * (1.0 - num(get(L5_32947, NM(293), SITE(38048))))))}; call(mixc17_32948, undefined, t60894, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_32955)))}; call(mixc17_32948, undefined, t60893, uint32_t(3)); })}; call(css12_32949, undefined, t60892, uint32_t(1)); });
if (less(n3_32955, Value(0.05), 1)) {
(void)({ const Value t60898[] = {K2_32944, x_32953, ({ const Value t60899 = P15_32954; ({ const Value t60900[] = {Value(150.0)}; invoke(t60899, NM(271), SITE(38049), t60900, uint32_t(1)); }); }), Value((190.0 * m3_32952)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_32955)))}; call(G.glow3_2708, undefined, t60898, uint32_t(6)); });
}
double lw_32959 = Jmax(1.0, (2.6 * m3_32952));
(void)f3751(0.0, 145.0, o_32956, (lw_32959 * 1.7), lw_32959, P15_32954);
Value X12_32961 = Value(array());
{ double h4_32969 = 0.0; double i_32970 = 0.0;
for (; (h4_32969 < 250.0); (i_32970 = (i_32970 + 1.0))) {
{
double s2_32971 = ((h4_32969 < 145.0) ? Jmax(9.0, (num(f3750(h4_32969)) * 0.75)) : 9.0); double q2_32972 = Jmin(250.0, (h4_32969 + s2_32971));
(void)({ const Value t60902 = X12_32961; ({ const Value t60903[] = {listed({listed({Value((-num(f3750(h4_32969)))), Value(h4_32969)}), listed({f3750(q2_32972), Value(q2_32972)})}), listed({listed({f3750(h4_32969), Value(h4_32969)}), listed({Value((-num(f3750(q2_32972)))), Value(q2_32972)})}), listed({listed({Value((-num(f3750(q2_32972)))), Value(q2_32972)}), listed({f3750(q2_32972), Value(q2_32972)})})}; invoke(t60902, NM(2), SITE(38050), t60903, uint32_t(3)); }); });
(void)(h4_32969 = q2_32972);
}
} }
(void)({ const Value t60904 = P15_32954; ({ const Value t60905[] = {X12_32961, o_32956, Value(Jmax(0.55, (lw_32959 * 0.42)))}; invoke(t60904, NM(276), SITE(38051), t60905, uint32_t(3)); }); });
(void)({ const Value t60906 = P15_32954; ({ const Value t60907[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_32956}; invoke(t60906, NM(522), SITE(38052), t60907, uint32_t(3)); }); });
(void)f3751(145.0, 170.0, o_32956, (lw_32959 * 1.4), lw_32959, P15_32954);
(void)f3751(170.0, 198.0, w_32957, (lw_32959 * 1.4), lw_32959, P15_32954);
(void)f3751(198.0, 226.0, o_32956, (lw_32959 * 1.3), lw_32959, P15_32954);
(void)f3751(226.0, 250.0, w_32957, (lw_32959 * 1.2), lw_32959, P15_32954);
(void)({ const Value t60908 = P15_32954; ({ const Value t60909[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_32956, Value(false)}; invoke(t60908, NM(275), SITE(38053), t60909, uint32_t(3)); }); });
(void)({ const Value t60910 = P15_32954; ({ const Value t60911[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_32957, Value(false)}; invoke(t60910, NM(113), SITE(38054), t60911, uint32_t(6)); }); });
(void)({ const Value t60912 = P15_32954; ({ const Value t60913[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_32957, Value(false)}; invoke(t60912, NM(113), SITE(38055), t60913, uint32_t(6)); }); });
(void)({ const Value t60914 = P15_32954; ({ const Value t60915[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_32957, Value(false)}; invoke(t60914, NM(113), SITE(38056), t60915, uint32_t(6)); }); });
(void)({ const Value t60916 = P15_32954; ({ const Value t60917[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t60918[] = {({ const Value t60919[] = {({ const Value t60920[] = {({ const Value t60921 = L5_32947; ({ const Value t60922[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t60921, NM(297), SITE(38057), t60922, uint32_t(1)); }); }), get(L5_32947, NM(303), SITE(38058)), Value(0.3)}; call(mixc17_32948, undefined, t60920, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_32955}; call(mixc17_32948, undefined, t60919, uint32_t(3)); })}; call(css12_32949, undefined, t60918, uint32_t(1)); }), Value(false)}; invoke(t60916, NM(113), SITE(38059), t60917, uint32_t(6)); }); });
(void)({ const Value t60923 = P15_32954; ({ const Value t60924[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_32957, Value(false)}; invoke(t60923, NM(113), SITE(38060), t60924, uint32_t(6)); }); });
if (less(n3_32955, Value(0.05), 1)) {
{
(void)({ const Value t60926 = ({ const Value t60925[] = {G.RED16_3420, n3_32955}; call(css12_32949, undefined, t60925, uint32_t(2)); }); set(c2_32951, NM(27), t60926, SITE(38061)); t60926; });
(void)({ const Value t60927 = c2_32951; ({ const Value t60928[] = {Value((num(x_32953) - 1.0)), Value((num(({ const Value t60929 = P15_32954; ({ const Value t60930[] = {Value(334.0)}; invoke(t60929, NM(271), SITE(38062), t60930, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t60927, NM(46), SITE(38063), t60928, uint32_t(4)); }); });
}
}
return undefined;
}
// wall6 104074
double f3809(Value X_33353, double H6_33313, Value a0_33336, Value b0_33337) { 
return ((f3806(X_33353, H6_33313, a0_33336, b0_33337) < 5.2) ? 0.0 : (f3806(X_33353, H6_33313, a0_33336, b0_33337) - 1.6));
}
Value w3809(const Call& c) { (void)c; const double H6_33313 = num(c.fn->held_()[0]); const Value a0_33336 = c.fn->held_()[1]; const Value b0_33337 = c.fn->held_()[2]; return Value(f3809(c[0], H6_33313, a0_33336, b0_33337)); }
// free4 104355
Value f3833(double p_33548, Value q2_33549, Value K2_33529) { Globals& G = *now_; 
return ({ const Value t62557 = ({ const Value t62554 = ({ const Value t62547 = listed({TX(2052), TX(676), TX(2340), TX(2341), TX(2342), TX(2047)}); ({ const Value t62548[] = {({ Value t62550; t62550 = ({ const Value t62552 = ({ const Value t62551[] = {K2_33529, Value(p_33548)}; call(G.lookAt2_3493, undefined, t62551, uint32_t(2)); }); if (t62552.none()) goto L62549; get(t62552, NM(122), SITE(38755)); }); L62549: t62550; })}; invoke(t62547, NM(306), SITE(38756), t62548, uint32_t(1)); }); }); !truthy(t62554) ? t62554 : ({ const Value t62553[] = {K2_33529, q2_33549}; call(G.lookAt2_3493, undefined, t62553, uint32_t(2)); }); }); !truthy(t62557) ? t62557 : Value(!truthy(({ const Value t62555 = get(K2_33529, NM(218), SITE(38757)); ({ const Value t62556[] = {Value(function(w3834, "", 1, {Value(p_33548), q2_33549}, 2))}; invoke(t62555, NM(56), SITE(38758), t62556, uint32_t(1)); }); }))); });
}
// commuter 105259
Value f3909(Value K2_34112, Value P15_34113, double x_34114, double dir_34115, bool head6_34116, bool tail3_34117, Value k_34118) { Globals& G = *now_; 
Value f3_34119 = ({ const Value t64088[] = {K2_34112}; call(G.near6_2704, undefined, t64088, uint32_t(1)); }); Value q2_34120 = ({ Value t64089 = G.LINE2_3555; element(t64089, double(i32(num(k_34118)) & i32(3.0))); }); const Value t64090 = K2_34112; needObject(t64090); Value L5_34121 = get(t64090, NM(192), SITE(39471)); double a2_34122 = (x_34114 - 9.9);
if ((({ Value t64093 = ({ const Value t64091 = P15_34113; ({ const Value t64092[] = {Value((a2_34122 + 20.0))}; invoke(t64091, NM(114), SITE(39472), t64092, uint32_t(1)); }); }); less(t64093, Value((num(get(get(K2_34112, NM(113), SITE(39473)), NM(7), SITE(39474))) - 5.0)), 0); }) || ({ Value t64096 = ({ const Value t64094 = P15_34113; ({ const Value t64095[] = {Value(a2_34122)}; invoke(t64094, NM(114), SITE(39475), t64095, uint32_t(1)); }); }); less(t64096, add(get(K2_34112, NM(327), SITE(39476)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t64097 = P15_34113; ({ const Value t64098[] = {Value(a2_34122), Value(1.0), Value(19.8), Value(2.75), ({ const Value t64099[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34119, undefined, t64099, uint32_t(1)); })}; invoke(t64097, NM(113), SITE(39477), t64098, uint32_t(5)); }); });
(void)({ const Value t64100 = P15_34113; ({ const Value t64101[] = {Value(a2_34122), Value(3.3), Value(19.8), Value(0.3), ({ const Value t64102[] = {q2_34120}; call(f3_34119, undefined, t64102, uint32_t(1)); }), Value(false)}; invoke(t64100, NM(113), SITE(39478), t64101, uint32_t(6)); }); });
(void)({ const Value t64103 = P15_34113; ({ const Value t64104[] = {Value(a2_34122), Value(1.5), Value(19.8), Value(0.22), ({ const Value t64105[] = {q2_34120}; call(f3_34119, undefined, t64105, uint32_t(1)); }), Value(false)}; invoke(t64103, NM(113), SITE(39479), t64104, uint32_t(6)); }); });
Value l_34123 = ({ const Value t64106 = K2_34112; ({ const Value t64107[] = {({ const Value t64108 = K2_34112; ({ const Value t64109[] = {({ const Value t64110 = K2_34112; ({ const Value t64111[] = {({ const Value t64112 = L5_34121; ({ const Value t64113[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t64112, NM(297), SITE(39480), t64113, uint32_t(1)); }); }), get(L5_34121, NM(303), SITE(39481)), Value(0.25)}; invoke(t64110, NM(264), SITE(39482), t64111, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t64114[] = {K2_34112}; call(G.eve3_3436, undefined, t64114, uint32_t(1)); }))))}; invoke(t64108, NM(264), SITE(39483), t64109, uint32_t(3)); }); })}; invoke(t64106, NM(263), SITE(39484), t64107, uint32_t(1)); }); });
{ double e_34124 = 0.0;
for (; (e_34124 < 4.0); (e_34124 = (e_34124 + 1.0))) {
{
(void)({ const Value t64116 = P15_34113; ({ const Value t64117[] = {Value(((a2_34122 + 1.0) + (e_34124 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t64118[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34119, undefined, t64118, uint32_t(1)); })}; invoke(t64116, NM(113), SITE(39485), t64117, uint32_t(5)); }); });
(void)({ const Value t64119 = P15_34113; ({ const Value t64120[] = {Value(((a2_34122 + 1.15) + (e_34124 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34123, Value(false)}; invoke(t64119, NM(113), SITE(39486), t64120, uint32_t(6)); }); });
(void)({ const Value t64121 = P15_34113; ({ const Value t64122[] = {Value(((a2_34122 + 2.7) + (e_34124 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34123, Value(false)}; invoke(t64121, NM(113), SITE(39487), t64122, uint32_t(6)); }); });
}
} }
if ((head6_34116 || tail3_34117)) {
{
double e_34125 = ((((head6_34116 ? 1.0 : (-1.0)) * dir_34115) > 0.0) ? (a2_34122 + 18.9) : (a2_34122 - 0.05));
(void)({ const Value t64123 = P15_34113; ({ const Value t64124[] = {Value(e_34125), Value(2.2), Value(0.95), Value(1.2), ({ const Value t64125[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34119, undefined, t64125, uint32_t(1)); })}; invoke(t64123, NM(113), SITE(39488), t64124, uint32_t(5)); }); });
if ((less(({ const Value t64126[] = {K2_34112}; call(G.eve3_3436, undefined, t64126, uint32_t(1)); }), Value(0.05), 1) || head6_34116)) {
(void)({ const Value t64127[] = {K2_34112, ({ const Value t64128 = P15_34113; ({ const Value t64129[] = {Value(((((head6_34116 ? 1.0 : (-1.0)) * dir_34115) > 0.0) ? (a2_34122 + 19.9) : a2_34122))}; invoke(t64128, NM(114), SITE(39489), t64129, uint32_t(1)); }); }), ({ const Value t64130 = P15_34113; ({ const Value t64131[] = {Value(1.6)}; invoke(t64130, NM(271), SITE(39490), t64131, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34113, NM(265), SITE(39491))))), (head6_34116 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED16_3420), Value((0.3 + (0.5 * num(({ const Value t64132[] = {K2_34112}; call(G.eve3_3436, undefined, t64132, uint32_t(1)); })))))}; call(G.glow3_2708, undefined, t64127, uint32_t(6)); });
}
}
}
(void)({ const Value t64133 = P15_34113; ({ const Value t64134[] = {Value((a2_34122 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t64135[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34119, undefined, t64135, uint32_t(1)); })}; invoke(t64133, NM(113), SITE(39492), t64134, uint32_t(5)); }); });
(void)({ const Value t64136 = P15_34113; ({ const Value t64137[] = {Value((a2_34122 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t64138[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34119, undefined, t64138, uint32_t(1)); })}; invoke(t64136, NM(113), SITE(39493), t64137, uint32_t(5)); }); });
(void)({ const Value t64139 = P15_34113; ({ const Value t64140[] = {listed({listed({listed({Value((a2_34122 + 9.0)), Value(3.75)}), listed({Value((a2_34122 + 9.8)), Value(4.7)}), listed({Value((a2_34122 + 10.6)), Value(3.75)})})}), ({ const Value t64141[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34119, undefined, t64141, uint32_t(1)); }), Value(1.0)}; invoke(t64139, NM(276), SITE(39494), t64140, uint32_t(3)); }); });
return undefined;
}
// centre 106433
Value w3936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_34313 = c[0]; const Value t64754 = c[1]; needObject(t64754); Value P15_34314 = get(t64754, NM(832), SITE(39810)); Value M7_34315 = get(t64754, NM(1379), SITE(39811)); Value X02_34316 = get(t64754, NM(148), SITE(39812)); Value dX_34317 = get(t64754, NM(1377), SITE(39813)); 
const Value t64755 = K2_34313; needObject(t64755); Value c2_34318 = get(t64755, NM(160), SITE(39814)); Value L5_34319 = get(t64755, NM(192), SITE(39815)); Value css12_34320 = get(t64755, NM(263), SITE(39816)); Value mixc17_34321 = get(t64755, NM(264), SITE(39817)); Value PX_34322 = get(t64755, NM(323), SITE(39818)); Value PY_34323 = get(t64755, NM(324), SITE(39819)); double z_34324 = ({ double t64759 = ({ double t64756 = G.OURS_269; (t64756 + (G.LANE_268 / 2.0)); }); (t64759 + (num(get(({ const Value t64757 = get(K2_34313, NM(150), SITE(39820)); ({ const Value t64758[] = {get(K2_34313, NM(78), SITE(39821))}; invoke(t64757, NM(147), SITE(39822), t64758, uint32_t(1)); }); }), NM(1385), SITE(39823))) / 2.0)); }); Value col_34325 = ({ const Value t64760[] = {({ const Value t64761[] = {({ const Value t64762 = L5_34319; ({ const Value t64763[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t64762, NM(297), SITE(39824), t64763, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t64764[] = {K2_34313}; call(G.eve3_3436, undefined, t64764, uint32_t(1)); }))))}; call(mixc17_34321, undefined, t64761, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t64765[] = {Value(((num(get(K2_34313, NM(358), SITE(39825))) - 0.3) * 2.0))}; call(G.clamp4_260, undefined, t64765, uint32_t(1)); })))))}; call(css12_34320, undefined, t64760, uint32_t(2)); });
Value on13_34326 = Value(false); bool any2_34327 = false;
(void)({ const Value t64766 = c2_34318; invoke(t64766, NM(180), SITE(39826), nullptr, uint32_t(0)); });
{ double i_34328 = 0.0;
for (; less(Value(i_34328), M7_34315, 2); (i_34328 = (i_34328 + 1.0))) {
{
Value X_34329 = add(X02_34316, Value((i_34328 * num(dX_34317)))); Value q2_34330 = ({ const Value t64775 = ({ const Value t64772 = ({ const Value t64768[] = {K2_34313, X_34329}; call(G.solid2_3573, undefined, t64768, uint32_t(2)); }); !truthy(t64772) ? t64772 : ({ const Value t64769[] = {({ const Value t64770 = get(K2_34313, NM(150), SITE(39827)); ({ const Value t64771[] = {X_34329}; invoke(t64770, NM(147), SITE(39828), t64771, uint32_t(1)); }); })}; call(G.plain6_3571, undefined, t64769, uint32_t(1)); }); }); !truthy(t64775) ? t64775 : ({ const Value t64773 = K2_34313; ({ const Value t64774[] = {X_34329, Value(10.0)}; invoke(t64773, NM(332), SITE(39829), t64774, uint32_t(2)); }); }); });
if (truthy(q2_34330)) {
{
Value x_34331 = ({ const Value t64776[] = {X_34329, Value(z_34324)}; call(PX_34322, undefined, t64776, uint32_t(2)); }); Value y_34332 = ({ const Value t64777[] = {element(P15_34314, i_34328), Value(z_34324)}; call(PY_34323, undefined, t64777, uint32_t(2)); });
if (truthy(on13_34326)) { (void)({ const Value t64778 = c2_34318; ({ const Value t64779[] = {x_34331, y_34332}; invoke(t64778, NM(186), SITE(39830), t64779, uint32_t(2)); }); });
 } else { (void)({ const Value t64780 = c2_34318; ({ const Value t64781[] = {x_34331, y_34332}; invoke(t64780, NM(187), SITE(39831), t64781, uint32_t(2)); }); });
 }
(void)(any2_34327 = true);
}
}
(void)(on13_34326 = q2_34330);
}
} }
if (!any2_34327) {
return undefined;
}
(void)({ const Value t64786 = ({ const Value t64782[] = {(truthy(get(K2_34313, NM(392), SITE(39834))) ? ({ const Value t64783[] = {({ const Value t64784 = L5_34319; ({ const Value t64785[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t64784, NM(297), SITE(39832), t64785, uint32_t(1)); }); }), get(L5_34319, NM(79), SITE(39833)), Value(0.1)}; call(mixc17_34321, undefined, t64783, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_34320, undefined, t64782, uint32_t(1)); }); set(c2_34318, NM(179), t64786, SITE(39835)); t64786; });
(void)({ const double t64787 = 2.4; set(c2_34318, NM(183), Value(t64787), SITE(39836)); t64787; });
(void)({ const Value t64788 = c2_34318; invoke(t64788, NM(184), SITE(39837), nullptr, uint32_t(0)); });
(void)({ const Value t64789 = col_34325; set(c2_34318, NM(179), t64789, SITE(39838)); t64789; });
(void)({ const double t64790 = 2.0; set(c2_34318, NM(183), Value(t64790), SITE(39839)); t64790; });
(void)({ const Value t64791 = c2_34318; invoke(t64791, NM(184), SITE(39840), nullptr, uint32_t(0)); });
return undefined;
}
// function 109698
Value w3976(const Call& c) { (void)c;   const Value w_34661 = c.fn->held_()[0]; const double S03_34658 = num(c.fn->held_()[1]); const Value len3_34659 = c.fn->held_()[2];  Value u_34664 = c[0]; 
return Value(less(({ const Value t65477 = w_34661; ({ const Value t65478[] = {Value((S03_34658 + (num(u_34664) * num(len3_34659)))), Value(function(w3977, "", 1, {}, 2))}; invoke(t65477, NM(329), SITE(40184), t65478, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 110110
Value w4040(const Call& c) { (void)c;   Box* m3_35261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_35238 = c.fn->held_()[1]; Box* s2_35241 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35240 = c.fn->held_()[3];  Value e_35263 = c[0]; 
return f4034(({ Value t66333 = add(Value(10.0), e_35263); add(t66333, Value((50.0 * num(m3_35261->v)))); }), sd_35238, s2_35241, side8_35240);
}
// R5 110180
Value f4052(Value p_35344, Value o_35345, Value y_35346, Value at__35332) { 
return ({ const Value t66511[] = {p_35344, o_35345, add(get(p_35344, NM(221), SITE(40791)), y_35346)}; call(at__35332, undefined, t66511, uint32_t(3)); });
}
Value w4052(const Call& c) { (void)c; const Value at__35332 = c.fn->held_()[0]; return Value(f4052(c[0], c[1], c[2], at__35332)); }
// N35 110702
Value f4167(double k_35924, double x_35925, Value sd_35886) { Globals& G = *now_; 
return ({ const Value t67564[] = {sd_35886, Value(k_35924), Value(x_35925)}; call(G.noise_265, undefined, t67564, uint32_t(3)); });
}
// at18 111257
Value f4196(Value u_36187, Value y_36188, Value road7_36177, Value i_36161, Value x_36178, Value z_36181, Value o_36179, Value h4_36180, Value sc_36160, Value out10_36162) { 
return (truthy(road7_36177) ? ({ double t67884 = ({ Value t67883 = add(get(get(i_36161, NM(141), SITE(41923)), NM(78), SITE(41924)), x_36178); (num(t67883) - (num(u_36187) * num(z_36181))); }); f4194(Value(t67884), o_36179, add(h4_36180, Value((num(y_36188) * num(z_36181)))), sc_36160, out10_36162); }) : ({ Value t67885 = add(get(get(i_36161, NM(141), SITE(41925)), NM(78), SITE(41926)), x_36178); Value t67886 = add(o_36179, Value((num(u_36187) * num(z_36181)))); f4194(t67885, t67886, add(h4_36180, Value((num(y_36188) * num(z_36181)))), sc_36160, out10_36162); }));
}
// strip6 111485
Value f4209(Value o0_36313, double h0_36314, Value o1_36315, double h1_36316, Value c2_36317, double k_36318, Value L5_36281, Value p_36310, Value q2_36311, Value out10_36282) { if (missing(k_36318)) k_36318 = 3.0; 
return ({ const Value t68121 = L5_36281; ({ const Value t68122[] = {f4205(p_36310, ({ const Value t68123[] = {p_36310}; call(o0_36313, undefined, t68123, uint32_t(1)); }), h0_36314, out10_36282), f4205(q2_36311, ({ const Value t68124[] = {q2_36311}; call(o0_36313, undefined, t68124, uint32_t(1)); }), h0_36314, out10_36282), f4205(q2_36311, ({ const Value t68125[] = {q2_36311}; call(o1_36315, undefined, t68125, uint32_t(1)); }), h1_36316, out10_36282), f4205(p_36310, ({ const Value t68126[] = {p_36310}; call(o1_36315, undefined, t68126, uint32_t(1)); }), h1_36316, out10_36282), c2_36317, Value(k_36318)}; invoke(t68121, NM(1437), SITE(42029), t68122, uint32_t(6)); }); });
}
// function 114690
Value w4353(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_37605 = c.fn->held_()[0];  Value q2_37613 = c[0]; 
if (truthy(({ const Value t70267 = get(H6_37605, NM(371), SITE(43221)); !truthy(t70267) ? t70267 : Value((({ Value t70265 = get(q2_37613, NM(255), SITE(43222)); less(t70265, add(get(H6_37605, NM(371), SITE(43223)), Value(1.0)), 1); }) || ({ Value t70266 = get(q2_37613, NM(256), SITE(43224)); less(t70266, Value(((-num(get(H6_37605, NM(371), SITE(43225)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t70269 = ({ Value t70268 = get(q2_37613, NM(256), SITE(43226)); (num(t70268) - num(get(q2_37613, NM(255), SITE(43227)))); }); set(q2_37613, NM(4), Value(t70269), SITE(43228)); t70269; });
(void)({ const double t70271 = ({ Value t70270 = get(q2_37613, NM(258), SITE(43229)); (num(t70270) - num(get(q2_37613, NM(257), SITE(43230)))); }); set(q2_37613, NM(203), Value(t70271), SITE(43231)); t70271; });
(void)({ const Value t70274 = ({ const Value t70272[] = {({ const Value t70273[] = {get(q2_37613, NM(254), SITE(43232))}; call(G.area4_3953, undefined, t70273, uint32_t(1)); })}; call(G.abs10_3952, undefined, t70272, uint32_t(1)); }); set(q2_37613, NM(804), t70274, SITE(43233)); t70274; });
(void)({ const double t70277 = ({ Value t70276 = get(q2_37613, NM(804), SITE(43234)); (num(t70276) / Jmax(0.01, ({ Value t70275 = get(q2_37613, NM(4), SITE(43235)); (num(t70275) * num(get(q2_37613, NM(203), SITE(43236)))); }))); }); set(q2_37613, NM(182), Value(t70277), SITE(43237)); t70277; });
return Value((less(get(q2_37613, NM(4), SITE(43238)), Value(0.3), 1) && less(get(q2_37613, NM(203), SITE(43239)), Value(0.3), 1)));
}
// function 114775
Value w4361(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37639 = c.fn->held_()[0];  Value s3_37650 = c[0]; 
return Value(((((((!truthy(get(s3_37650, NM(279), SITE(43378))) && ({ Value t70368 = get(s3_37650, NM(13), SITE(43379)); less(t70368, Value((0.3 * num(get(s3_37650, NM(488), SITE(43380))))), 0); })) && ({ Value t70370 = ({ const Value t70369[] = {get(s3_37650, NM(255), SITE(43381)), get(s3_37650, NM(256), SITE(43382)), get(q2_37639, NM(255), SITE(43383)), get(q2_37639, NM(256), SITE(43384))}; call(G.cross4_3961, undefined, t70369, uint32_t(4)); }); less(t70370, Value((0.92 * num(get(s3_37650, NM(4), SITE(43385))))), 1); })) && ({ Value t70371 = get(q2_37639, NM(258), SITE(43386)); less(t70371, Value((num(get(s3_37650, NM(258), SITE(43387))) - 0.2)), 1); })) && ({ Value t70372 = get(q2_37639, NM(258), SITE(43388)); less(t70372, add(get(s3_37650, NM(258), SITE(43389)), Value(1.6)), 0); })) && ({ Value t70373 = get(q2_37639, NM(255), SITE(43390)); less(t70373, Value((num(get(s3_37650, NM(255), SITE(43391))) - 2.5)), 1); })) && ({ Value t70374 = get(q2_37639, NM(256), SITE(43392)); less(t70374, add(get(s3_37650, NM(256), SITE(43393)), Value(2.5)), 0); })));
}
// rest2 115014
Value f4380(Value s2_37740) { Globals& G = *now_; 
Value u_37741 = get(s2_37740, NM(1048), SITE(43650));
if ((equal(get(u_37741, NM(1825), SITE(43651)), TX(2519)) && !truthy(get(u_37741, NM(200), SITE(43652))))) {
(void)f4380(u_37741);
}
(void)({ const bool t70593 = true; set(s2_37740, NM(200), Value(t70593), SITE(43653)); t70593; });
bool small11_37742 = (less(get(s2_37740, NM(4), SITE(43654)), Value(1.7), 0) && !truthy(get(s2_37740, NM(279), SITE(43655)))); Value mid5_37743 = ({ Value t70594 = get(u_37741, NM(127), SITE(43656)); add(t70594, Value((num(get(u_37741, NM(1035), SITE(43657))) / 2.0))); });
if (small11_37742) {
{
(void)({ const double t70595 = Jmin(num(get(s2_37740, NM(4), SITE(43658))), 1.2); set(s2_37740, NM(1035), Value(t70595), SITE(43659)); t70595; });
(void)({ const Value t70601 = ({ const Value t70596[] = {({ const Value t70597[] = {u_37741, Value(({ Value t70598 = add(get(s2_37740, NM(257), SITE(43660)), Value(0.3)); Jmin(num(t70598), num((truthy(get(u_37741, NM(279), SITE(43663))) ? get(get(u_37741, NM(279), SITE(43661)), NM(258), SITE(43662)) : Value(0.0)))); }))}; call(G.lean2_3967, undefined, t70597, uint32_t(2)); }), get(u_37741, NM(127), SITE(43664)), Value(({ Value t70600 = ({ Value t70599 = get(u_37741, NM(127), SITE(43665)); add(t70599, get(u_37741, NM(1035), SITE(43666))); }); (num(t70600) - num(get(s2_37740, NM(1035), SITE(43667)))); }))}; call(G.clamp4_260, undefined, t70596, uint32_t(3)); }); set(s2_37740, NM(127), t70601, SITE(43668)); t70601; });
if (truthy(({ const Value t70603 = get(u_37741, NM(279), SITE(43669)); !truthy(t70603) ? t70603 : Value(({ Value t70602 = get(s2_37740, NM(257), SITE(43670)); less(t70602, Value((num(get(get(u_37741, NM(279), SITE(43671)), NM(258), SITE(43672))) - 0.8)), 1); })); }))) {
(void)({ const double t70604 = (num(mid5_37743) - (num(get(s2_37740, NM(1035), SITE(43673))) / 2.0)); set(s2_37740, NM(127), Value(t70604), SITE(43674)); t70604; });
}
if (!truthy(get(u_37741, NM(279), SITE(43675)))) {
(void)({ const double t70605 = (num(mid5_37743) - (num(get(s2_37740, NM(1035), SITE(43676))) / 2.0)); set(s2_37740, NM(127), Value(t70605), SITE(43677)); t70605; });
}
return undefined;
}
}
if (truthy(({ const Value t70610 = ({ const Value t70609 = ({ const Value t70607 = get(u_37741, NM(279), SITE(43678)); !truthy(t70607) ? t70607 : Value(({ Value t70606 = get(s2_37740, NM(257), SITE(43679)); less(t70606, Value((num(get(get(u_37741, NM(279), SITE(43680)), NM(258), SITE(43681))) - 0.3)), 0); })); }); !truthy(t70609) ? t70609 : Value(({ Value t70608 = get(s2_37740, NM(4), SITE(43682)); less(t70608, Value((0.7 * num(get(u_37741, NM(4), SITE(43683))))), 0); })); }); !truthy(t70610) ? t70610 : Value(!equal(get(get(u_37741, NM(279), SITE(43684)), NM(57), SITE(43685)), TX(1999))); }))) {
{
(void)({ const double t70613 = ({ Value t70612 = get(u_37741, NM(127), SITE(43686)); Jmax(num(t70612), num(({ const Value t70611[] = {u_37741, get(s2_37740, NM(257), SITE(43687))}; call(G.lean2_3967, undefined, t70611, uint32_t(2)); }))); }); set(s2_37740, NM(127), Value(t70613), SITE(43688)); t70613; });
(void)({ const double t70614 = Jmax(0.5, (num(mid5_37743) - num(get(s2_37740, NM(127), SITE(43689))))); set(s2_37740, NM(1035), Value(t70614), SITE(43690)); t70614; });
(void)({ const bool t70615 = true; set(s2_37740, NM(1832), Value(t70615), SITE(43691)); t70615; });
return undefined;
}
}
if (({ Value t70616 = get(s2_37740, NM(4), SITE(43692)); less(t70616, Value((0.82 * num(get(u_37741, NM(4), SITE(43693))))), 0); })) {
{
(void)({ const double t70619 = ({ Value t70618 = get(s2_37740, NM(1035), SITE(43694)); Jmin(num(t70618), ({ Value t70617 = get(u_37741, NM(1035), SITE(43695)); (num(t70617) * (less(get(s2_37740, NM(4), SITE(43696)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_37740, NM(1035), Value(t70619), SITE(43697)); t70619; });
(void)({ const double t70620 = (num(mid5_37743) - (num(get(s2_37740, NM(1035), SITE(43698))) / 2.0)); set(s2_37740, NM(127), Value(t70620), SITE(43699)); t70620; });
}
} else {
{
(void)({ const Value t70621 = get(u_37741, NM(1035), SITE(43700)); set(s2_37740, NM(1035), t70621, SITE(43701)); t70621; });
(void)({ const Value t70622 = get(u_37741, NM(127), SITE(43702)); set(s2_37740, NM(127), t70622, SITE(43703)); t70622; });
}
}
return undefined;
}
// function 115375
Value w4446(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37829 = c.fn->held_()[0]; Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_38066 = c[0]; 
return Value(((((((!equal(q2_38066, s2_37829) && ({ Value t71135 = get(q2_38066, NM(146), SITE(44124)); less(t71135, get(s2_37829, NM(146), SITE(44125)), 1); })) && ({ Value t71137 = ({ const Value t71136[] = {get(q2_38066, NM(255), SITE(44126)), get(q2_38066, NM(256), SITE(44127)), get(s2_37829, NM(255), SITE(44128)), get(s2_37829, NM(256), SITE(44129))}; call(G.cross4_3961, undefined, t71136, uint32_t(4)); }); less(t71137, Value((less(get(s2_37829, NM(203), SITE(44131)), Value(30.0), 1) ? (0.25 * num(get(s2_37829, NM(4), SITE(44130)))) : 0.1)), 1); })) && ({ Value t71138 = get(q2_38066, NM(258), SITE(44132)); less(t71138, add(get(s2_37829, NM(257), SITE(44133)), Value(2.0)), 1); })) && ({ Value t71139 = get(q2_38066, NM(127), SITE(44134)); less(t71139, add(B13_37841->v, Value(0.2)), 0); })) && less(get(q2_38066, NM(203), SITE(44135)), Value(2.0), 1)) && !(less(get(s2_37829, NM(203), SITE(44136)), Value(20.0), 1) && ({ Value t71141 = get(q2_38066, NM(257), SITE(44137)); less(t71141, ({ Value t71140 = get(s2_37829, NM(257), SITE(44138)); add(t71140, Value((0.8 * num(get(s2_37829, NM(203), SITE(44139)))))); }), 1); }))));
}
// mould 115770
Value f4506(Value i_38395, Value what_38396, Value ground7_38397) { Globals& G = *now_; 
Value c2_38398 = get(i_38395, NM(1794), SITE(44505)); Value H6_38399 = (truthy(ground7_38397) ? ({ Obj* t71607 = object(2); copyInto(t71607, ({ const Value t71608[] = {what_38396}; call(G.hintOf_3994, undefined, t71608, uint32_t(1)); })); t71607->put(NM(392), ground7_38397); Value{t71607}; }) : ({ const Value t71609[] = {what_38396}; call(G.hintOf_3994, undefined, t71609, uint32_t(1)); }));
if (truthy(get(H6_38399, NM(582), SITE(44506)))) {
return null;
}
if (!truthy(get(i_38395, NM(409), SITE(44507)))) {
{
Value f3_38400 = ({ const Value t71613 = get(c2_38398, NM(409), SITE(44508)); truthy(t71613) ? t71613 : ({ const Value t71611 = ({ const Value t71610[] = {what_38396, ground7_38397}; call(G.read3_3993, undefined, t71610, uint32_t(2)); }); ({ const Value t71612[] = {c2_38398}; call(t71611, undefined, t71612, uint32_t(1)); }); }); });
if (!truthy(f3_38400)) {
return null;
}
(void)({ const Value t71615 = ({ const Value t71614 = get(i_38395, NM(465), SITE(44509)); !t71614.none() ? t71614 : Value(9.0); }); set(f3_38400, NM(465), t71615, SITE(44510)); t71615; });
(void)({ const Value t71616 = f3_38400; set(i_38395, NM(409), t71616, SITE(44511)); t71616; });
if (truthy(get(i_38395, NM(305), SITE(44512)))) {
for (Walk t71617(get(f3_38400, NM(204), SITE(44513))); t71617.next();) { Value s2_38401 = t71617.now();
(void)({ const Value t71618 = Value(array()); set(s2_38401, NM(284), t71618, SITE(44514)); t71618; });
}
}
if (truthy(get(c2_38398, NM(409), SITE(44515)))) {
(void)({ const Value t71619[] = {f3_38400, c2_38398}; call(G.recolour_3992, undefined, t71619, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t71620[] = {get(i_38395, NM(409), SITE(44516)), c2_38398}; call(G.recolour_3992, undefined, t71620, uint32_t(2)); });
if (({ Value t71621 = get(i_38395, NM(465), SITE(44517)); less(t71621, get(get(i_38395, NM(409), SITE(44518)), NM(465), SITE(44519)), 1); })) {
{
(void)({ Value t71625 = get(i_38395, NM(409), SITE(44522)); ({ const Value t71624 = ({ Value t71622 = get(c2_38398, NM(1228), SITE(44520)); Value t71623 = get(i_38395, NM(409), SITE(44521)); f4492(t71622, c2_38398, t71623, G.sheet4_3990, H6_38399); }); set(t71625, NM(1521), t71624, SITE(44523)); t71624; }); });
(void)({ Value t71627 = get(i_38395, NM(409), SITE(44525)); ({ const Value t71626 = get(i_38395, NM(465), SITE(44524)); set(t71627, NM(465), t71626, SITE(44526)); t71626; }); });
}
}
}
}
return get(i_38395, NM(409), SITE(44527));
}
// body 115855
Value w4519(const Call& c) { (void)c;   const Value lots_38449 = c.fn->held_()[0]; const Value out10_38417 = c.fn->held_()[1]; const Value ex_38446 = c.fn->held_()[2]; const Value eb_38447 = c.fn->held_()[3]; const Value H6_38425 = c.fn->held_()[4]; const Value swim2_38420 = c.fn->held_()[5]; const Value sc_38415 = c.fn->held_()[6]; const Value X_38440 = c.fn->held_()[7]; const Value Z6_38441 = c.fn->held_()[8]; const Value i_38416 = c.fn->held_()[9]; const Value sg_38423 = c.fn->held_()[10]; const double cs2_38432 = num(c.fn->held_()[11]); const double sn_38433 = num(c.fn->held_()[12]);  Value s2_38486 = c[0]; 
Value e_38487 = ({ const Value t71761 = ({ const Value t71759 = lots_38449; ({ const Value t71760[] = {get(s2_38486, NM(1274), SITE(44639))}; invoke(t71759, NM(197), SITE(44640), t71760, uint32_t(1)); }); }); truthy(t71761) ? t71761 : listed({Value(0.0), Value(0.0), f4516(Value(0.0), Value(0.0), swim2_38420, sc_38415, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, i_38416, sg_38423, cs2_38432, sn_38433)}); }); double y02_38488 = ({ Value t71762 = element(e_38487, 2.0); (num(t71762) - num(get(out10_38417, NM(8), SITE(44641)))); });
return made(SHAPE(676), {Value(function(w4520, "at", 3, {Value(y02_38488), X_38440, ex_38446, eb_38447, Z6_38441}, 2)), ex_38446, eb_38447, get(H6_38425, NM(365), SITE(44642)), Value((truthy(({ const bool t71767 = !equal(swim2_38420, ({ 0.0; undefined; })); t71767 ? Value(t71767) : get(H6_38425, NM(531), SITE(44647)); })) ? 0.0 : (truthy(({ const Value t71766 = ({ const Value t71765 = get(s2_38486, NM(1048), SITE(44644)); truthy(t71765) ? t71765 : Value(equal(get(s2_38486, NM(1825), SITE(44645)), TX(2518))); }); truthy(t71766) ? t71766 : Value(equal(get(s2_38486, NM(1825), SITE(44646)), TX(2249))); })) ? 0.0 : ({ double t71764 = (({ Value t71763 = element(e_38487, 2.0); (num(t71763) - num(element(e_38487, 0.0))); }) + 0.35); (t71764 + Jmax(0.0, num(get(s2_38486, NM(257), SITE(44643))))); }))))});
}
// body 115964
Value w4541(const Call& c) { (void)c;   const Value lots_38590 = c.fn->held_()[0]; const Value out10_38579 = c.fn->held_()[1]; const Value at18_38588 = c.fn->held_()[2]; const double sg_38582 = num(c.fn->held_()[3]); const Value walk6_38584 = c.fn->held_()[4]; const Value sc_38577 = c.fn->held_()[5]; const Value off3_38581 = c.fn->held_()[6]; const Value mid5_38580 = c.fn->held_()[7]; const Value cols3_38586 = c.fn->held_()[8];  Value s2_38612 = c[0]; 
Value u_38613 = s2_38612;
while (truthy(get(u_38613, NM(1048), SITE(44753)))) {
(void)(u_38613 = get(u_38613, NM(1048), SITE(44754)));
}
Value e_38614 = ({ const Value t71880 = ({ const Value t71878 = lots_38590; ({ const Value t71879[] = {get(u_38613, NM(1274), SITE(44755))}; invoke(t71878, NM(197), SITE(44756), t71879, uint32_t(1)); }); }); truthy(t71880) ? t71880 : listed({Value(0.0), Value(0.0), f4539(Value(0.0), Value(0.0), walk6_38584, sc_38577, off3_38581, mid5_38580, sg_38582, cols3_38586, out10_38579), f4539(Value(0.0), Value(0.0), walk6_38584, sc_38577, off3_38581, mid5_38580, sg_38582, cols3_38586, out10_38579)}); }); Value p_38615 = f4537(Value((num(({ Value t71881 = get(s2_38612, NM(255), SITE(44757)); add(t71881, get(s2_38612, NM(256), SITE(44758))); })) / 2.0)), cols3_38586, sc_38577, mid5_38580, sg_38582, out10_38579); double y02_38616 = ({ Value t71882 = element(e_38614, 3.0); (num(t71882) - num(get(out10_38579, NM(8), SITE(44759)))); });
return made(SHAPE(679), {Value(function(w4542, "at", 3, {at18_38588, Value(y02_38616), off3_38581, cols3_38586, sc_38577, mid5_38580, Value(sg_38582), out10_38579}, 2)), listed({Value(((-sg_38582) * num(get(p_38615, NM(146), SITE(44760))))), Value((sg_38582 * num(get(p_38615, NM(160), SITE(44761)))))}), listed({get(p_38615, NM(160), SITE(44762)), get(p_38615, NM(146), SITE(44763))}), Value((truthy(({ const Value t71886 = ({ const Value t71885 = get(s2_38612, NM(1048), SITE(44765)); truthy(t71885) ? t71885 : Value(equal(get(s2_38612, NM(1825), SITE(44766)), TX(2518))); }); truthy(t71886) ? t71886 : Value(equal(get(s2_38612, NM(1825), SITE(44767)), TX(2249))); })) ? 0.0 : ({ double t71884 = (({ Value t71883 = element(e_38614, 3.0); (num(t71883) - num(element(e_38614, 2.0))); }) + 0.3); (t71884 + Jmax(0.0, num(get(s2_38612, NM(257), SITE(44764))))); })))});
}
// hash3 116413
double f4571(double q2_38827) { 
double s2_38828 = (std::sin(((q2_38827 * 91.7) + 3.1)) * 43758.5453);
return (s2_38828 - std::floor(s2_38828));
}
// wires 117091
Value w4610(const Call& c) { (void)c;      
return null;
}
// function 121121
Value w4761(const Call& c) { (void)c;   const Value base11_39995 = c.fn->held_()[0];  Value __40023 = c[0]; Value i_40024 = c[1]; 
return add(base11_39995, i_40024);
}
// function 121364
Value w4817(const Call& c) { (void)c;   const Value n3_40285 = c.fn->held_()[0]; const Value o_40277 = c.fn->held_()[1];  const Value t74717 = listOf(c[0]); Value J4_40312 = element(t74717, 0.0); Value z_40313 = element(t74717, 1.0); Value i_40314 = element(t74717, 2.0); Value wear6_40315 = element(t74717, 3.0); Value hat4_40316 = element(t74717, 4.0); 
Value q2_40317 = add(n3_40285, Value((num(i_40314) * 5.0))); Value sk_40318 = (truthy(({ const Value t74720 = listed({TX(579), TX(2139)}); ({ const Value t74721[] = {get(o_40277, NM(57), SITE(46596))}; invoke(t74720, NM(306), SITE(46597), t74721, uint32_t(1)); }); })) ? ({ Value t74718 = listed({TX(2615), TX(2616), TX(2617)}); element(t74718, Jmod(num(q2_40317), 3.0)); }) : ({ Value t74719 = listed({TX(2610), TX(2617), TX(2618)}); element(t74719, Jmod(num(q2_40317), 3.0)); }));
return made(SHAPE(723), {J4_40312, z_40313, ({ const Value t74722 = hat4_40316; !t74722.none() ? t74722 : Value((truthy(wear6_40315) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t74727 = wear6_40315; truthy(t74727) ? t74727 : made(SHAPE(724), {({ Value t74723 = listed({TX(2619), TX(2620), TX(2621)}); element(t74723, Jmod(num(q2_40317), 3.0)); }), TX(2597), ({ Value t74724 = listed({TX(2605), TX(2606), TX(2607), TX(2608), TX(2622), TX(2609)}); element(t74724, Jmod(num(q2_40317), 6.0)); }), ({ Value t74725 = listed({TX(2623), TX(2624), TX(2625)}); element(t74725, Jmod(num(q2_40317), 3.0)); }), TX(576), sk_40318, sk_40318, sk_40318, (truthy(Jmod(num(q2_40317), 3.0)) ? sk_40318 : TX(578)), ({ Value t74726 = listed({TX(2611), TX(2626), TX(2612)}); element(t74726, Jmod(num(q2_40317), 3.0)); })}); })});
}
// function 121898
Value w4917(const Call& c) { (void)c;   const Value skin4_40673 = c.fn->held_()[0];  Value p_40842 = c[0]; 
return Value(({ Value t76165 = ({ const Value t76163 = skin4_40673; ({ const Value t76164[] = {element(p_40842, 1.0)}; invoke(t76163, NM(387), SITE(47398), t76164, uint32_t(1)); }); }); (num(t76165) - num(element(p_40842, 2.0))); }));
}
// function 122807
Value w5025(const Call& c) { (void)c;   const Value r_41467 = c.fn->held_()[0];  Value q2_41474 = c[0]; 
return ({ Arr* t76530 = array(2); spread(t76530, q2_41474); t76530->push(add(r_41467, Value(1.0))); Value{t76530}; });
}
// rlf 123269
Value f5043(Value P15_41547, double x_41548, double y_41549, double r_41550) { Globals& G = *now_; 
(void)({ const Value t76748 = P15_41547; ({ const Value t76749[] = {({ const Value t76750[] = {Value(x_41548), Value(y_41549), Value(r_41550)}; call(G.ov3_4224, undefined, t76750, uint32_t(3)); }), TX(1705), Value(0.75)}; invoke(t76748, NM(127), SITE(47653), t76749, uint32_t(3)); }); });
(void)({ const Value t76751 = P15_41547; ({ const Value t76752[] = {({ const Value t76753[] = {Value(x_41548), Value(y_41549), Value(r_41550)}; call(G.ov3_4224, undefined, t76753, uint32_t(3)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t76751, NM(579), SITE(47654), t76752, uint32_t(4)); }); });
return undefined;
}
// line6 127662
Value f5085(Value p_41769, Value shut3_41770) { Globals& G = *now_; 
Value n3_41771 = lengthOf(p_41769, SITE(47982));

Value o_41775 = glue({TX(264), ({ const Value t77560[] = {get(element(p_41769, 0.0), NM(7), SITE(47983))}; call(G.n2_4352, undefined, t77560, uint32_t(1)); }), TX(1), ({ const Value t77561[] = {get(element(p_41769, 0.0), NM(8), SITE(47984))}; call(G.n2_4352, undefined, t77561, uint32_t(1)); })});
{ double i_41788 = 0.0;
for (; ({ double t77563 = i_41788; less(Value(t77563), (truthy(shut3_41770) ? n3_41771 : Value((num(n3_41771) - 1.0))), 0); }); (i_41788 = (i_41788 + 1.0))) {
{
Value a2_41789 = f5086(i_41788, shut3_41770, p_41769, n3_41771); Value b_41790 = f5086((i_41788 + 1.0), shut3_41770, p_41769, n3_41771); double l_41791 = (f5087(a2_41789, b_41790) / 3.0); Value g_41792 = f5088(i_41788, undefined, shut3_41770, p_41769, n3_41771); Value h4_41793 = f5088((i_41788 + 1.0), undefined, shut3_41770, p_41769, n3_41771);
(void)(o_41775 = ({ Value t77584 = o_41775; add(t77584, ((!truthy(g_41792) && !truthy(h4_41793)) ? glue({TX(245), ({ const Value t77564[] = {get(b_41790, NM(7), SITE(47985))}; call(G.n2_4352, undefined, t77564, uint32_t(1)); }), TX(1), ({ const Value t77565[] = {get(b_41790, NM(8), SITE(47986))}; call(G.n2_4352, undefined, t77565, uint32_t(1)); })}) : glue({TX(2652), ({ const Value t77566[] = {(truthy(g_41792) ? ({ Value t77567 = get(a2_41789, NM(7), SITE(47987)); add(t77567, Value((num(element(g_41792, 0.0)) * l_41791))); }) : ({ Value t77569 = get(a2_41789, NM(7), SITE(47988)); add(t77569, Value((({ Value t77568 = get(b_41790, NM(7), SITE(47989)); (num(t77568) - num(get(a2_41789, NM(7), SITE(47990)))); }) / 3.0))); }))}; call(G.n2_4352, undefined, t77566, uint32_t(1)); }), TX(1), ({ const Value t77570[] = {(truthy(g_41792) ? ({ Value t77571 = get(a2_41789, NM(8), SITE(47991)); add(t77571, Value((num(element(g_41792, 1.0)) * l_41791))); }) : ({ Value t77573 = get(a2_41789, NM(8), SITE(47992)); add(t77573, Value((({ Value t77572 = get(b_41790, NM(8), SITE(47993)); (num(t77572) - num(get(a2_41789, NM(8), SITE(47994)))); }) / 3.0))); }))}; call(G.n2_4352, undefined, t77570, uint32_t(1)); }), TX(235), ({ const Value t77574[] = {Value((truthy(h4_41793) ? ({ Value t77575 = get(b_41790, NM(7), SITE(47995)); (num(t77575) - (num(element(h4_41793, 0.0)) * l_41791)); }) : ({ Value t77577 = get(b_41790, NM(7), SITE(47996)); (num(t77577) - (({ Value t77576 = get(b_41790, NM(7), SITE(47997)); (num(t77576) - num(get(a2_41789, NM(7), SITE(47998)))); }) / 3.0)); })))}; call(G.n2_4352, undefined, t77574, uint32_t(1)); }), TX(1), ({ const Value t77578[] = {Value((truthy(h4_41793) ? ({ Value t77579 = get(b_41790, NM(8), SITE(47999)); (num(t77579) - (num(element(h4_41793, 1.0)) * l_41791)); }) : ({ Value t77581 = get(b_41790, NM(8), SITE(48000)); (num(t77581) - (({ Value t77580 = get(b_41790, NM(8), SITE(48001)); (num(t77580) - num(get(a2_41789, NM(8), SITE(48002)))); }) / 3.0)); })))}; call(G.n2_4352, undefined, t77578, uint32_t(1)); }), TX(235), ({ const Value t77582[] = {get(b_41790, NM(7), SITE(48003))}; call(G.n2_4352, undefined, t77582, uint32_t(1)); }), TX(1), ({ const Value t77583[] = {get(b_41790, NM(8), SITE(48004))}; call(G.n2_4352, undefined, t77583, uint32_t(1)); })}))); }));
}
} }
return ({ Value t77585 = o_41775; add(t77585, (truthy(shut3_41770) ? TX(266) : TX(2))); });
}
// s2 139898
Value f5094(Value q2_41845) { 
return glue({({ const Value t77718 = element(q2_41845, 0.0); ({ const Value t77719[] = {Value(2.0)}; invoke(t77718, NM(195), SITE(48065), t77719, uint32_t(1)); }); }), TX(1), ({ const Value t77720 = element(q2_41845, 1.0); ({ const Value t77721[] = {Value(2.0)}; invoke(t77720, NM(195), SITE(48066), t77721, uint32_t(1)); }); })});
}
// function 142788
Value w5147(const Call& c) { (void)c;     Value n4_42261 = c[0]; 
return Value((num(n4_42261) * 0.46));
}
// function 151958
Value w5254(const Call& c) { (void)c;   const Value g_42996 = c.fn->held_()[0];  Value v_43010 = c[0]; Value i_43011 = c[1]; 
return Value((num(element(g_42996, i_43011)) - num(v_43010)));
}
// function 151959
Value w5255(const Call& c) { (void)c;     Value a2_43012 = c[0]; Value v_43013 = c[1]; 
return add(a2_43012, Value((num(v_43013) * num(v_43013))));
}
// speed 152015
double f5260(double k_43049, Value pos_43038) { Globals& G = *now_; 
return (({ double t80112 = ({ Value t80111 = ({ const Value t80109[] = {pos_43038, Value(((k_43049 / 2.0) + 1.2))}; call(G.at14_5003, undefined, t80109, uint32_t(2)); }); (num(t80111) - num(({ const Value t80110[] = {pos_43038, Value(((k_43049 / 2.0) - 1.2))}; call(G.at14_5003, undefined, t80110, uint32_t(2)); }))); }); (t80112 / (Jmin(((k_43049 / 2.0) + 1.2), (num(lengthOf(pos_43038, SITE(49687))) - 1.0)) - Jmax(((k_43049 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 158854
Value w5322(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_43376 = c.fn->held_()[0];  Value q2_43382 = c[0]; 
return glue({TX(2928), (truthy(get(q2_43382, NM(1023), SITE(50183))) ? TX(2929) : TX(2)), TX(2930), (truthy(get(q2_43382, NM(590), SITE(50185))) ? TX(2886) : get(q2_43382, NM(1098), SITE(50184))), TX(2931), ({ const Value t80679[] = {get(q2_43382, NM(65), SITE(50186))}; call(G.esc2_5184, undefined, t80679, uint32_t(1)); }), f5320(q2_43382), TX(2932), (truthy(get(q2_43382, NM(590), SITE(50194))) ? TX(2885) : (equal(q2_43382, win3_43376) ? (truthy(get(q2_43382, NM(2014), SITE(50190))) ? glue({TX(2933), ({ const Value t80681 = ({ const Value t80680[] = {Value(Jround(num(get(q2_43382, NM(154), SITE(50187)))))}; call(G.clock3_5185, undefined, t80680, uint32_t(1)); }); ({ const Value t80682[] = {regex(TX(2934), ""), TX(2)}; invoke(t80681, NM(1642), SITE(50188), t80682, uint32_t(2)); }); })}) : ({ const Value t80683[] = {get(q2_43382, NM(154), SITE(50189))}; call(G.clock3_5185, undefined, t80683, uint32_t(1)); })) : (truthy(get(q2_43382, NM(2014), SITE(50193))) ? glue({TX(2935), Value(Jround(num(get(q2_43382, NM(330), SITE(50191)))))}) : add(TX(2936), ({ const Value t80684[] = {get(q2_43382, NM(330), SITE(50192))}; call(G.clock3_5185, undefined, t80684, uint32_t(1)); }))))), TX(2937), (truthy(get(q2_43382, NM(13), SITE(50197))) ? ({ const Value t80685 = G.U_21; ({ const Value t80686[] = {get(q2_43382, NM(13), SITE(50195))}; invoke(t80685, NM(188), SITE(50196), t80686, uint32_t(1)); }); }) : TX(2886)), TX(2828), Value(std::ceil(num(({ const Value t80687[] = {({ const Value t80688 = get(q2_43382, NM(2006), SITE(50198)); !t80688.none() ? t80688 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp24_5156, undefined, t80687, uint32_t(3)); })))), TX(2829)});
}
// best2 164290
Value f5363(Value l_43731, Value r_43721, Value has10_43722) { Globals& G = *now_; 
double o_43732 = std::floor(({ Value t81232 = call(r_43721, undefined, nullptr, uint32_t(0)); (num(t81232) * num(lengthOf(l_43731, SITE(50619)))); }));
Value b_43733 = null; double d2_43734 = (-1.0);
{ double n3_43735 = 0.0;
for (; ({ double t81234 = n3_43735; less(Value(t81234), lengthOf(l_43731, SITE(50620)), 0); }); (n3_43735 = (n3_43735 + 1.0))) {
{
Value q3_43736 = element(l_43731, ({ double t81235 = (n3_43735 + o_43732); Jmod(t81235, num(lengthOf(l_43731, SITE(50621)))); })); double f3_43737 = f5361(q3_43736, has10_43722);
if ((f3_43737 >= G.APART4_5393)) {
return listed({q3_43736, Value(f3_43737)});
}
if ((f3_43737 > d2_43734)) {
{
(void)(d2_43734 = f3_43737);
(void)(b_43733 = q3_43736);
}
}
}
} }
return listed({b_43733, Value(d2_43734)});
}
// function 164732
Value w5375(const Call& c) { (void)c;   const Value c2_43838 = c.fn->held_()[0]; Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_43842 = c.fn->held_()[2]; Box* canHave2_43781 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_43846 = c.fn->held_()[4];  Value f3_43858 = c[0]; 
return ({ const Value t81329 = f5373(f3_43858, canHave2_43781, place9_43846); !truthy(t81329) ? t81329 : Value(!truthy(({ const Value t81327 = get(c2_43838, NM(2090), SITE(50792)); ({ const Value t81328[] = {Value(function(w5376, "", 1, {f3_43858, Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0), b_43842}, 2))}; invoke(t81327, NM(56), SITE(50793), t81328, uint32_t(1)); }); }))); });
}
// dream2 164676
Value f5425(Value s2_44003, Box* die2_43759) { Globals& G = *now_; 
Value l_44004 = ({ const Value t81752 = global(NM(51), SITE(51266)); ({ const Value t81753[] = {G.DOOMED_127}; invoke(t81752, NM(479), SITE(51267), t81753, uint32_t(1)); }); }); Value gone2_44005 = ({ const Value t81754 = get(get(s2_44003, NM(2102), SITE(51268)), NM(2107), SITE(51269)); truthy(t81754) ? t81754 : Value(array()); }); double n3_44006 = std::floor(({ Value t81757 = ({ const Value t81755[] = {({ const Value t81756 = get(s2_44003, NM(137), SITE(51270)); truthy(t81756) ? t81756 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_43759->v, undefined, t81755, uint32_t(3)); }); (num(t81757) * num(lengthOf(l_44004, SITE(51271)))); })); Value d_44007 = get(get(s2_44003, NM(2102), SITE(51272)), NM(2105), SITE(51273));
if (truthy(d_44007)) {
return listed({get(d_44007, NM(164), SITE(51274))});
}
return ({ const Value t81762 = ({ const Value t81760 = ({ const Value t81758 = l_44004; ({ const Value t81759[] = {Value(function(w5426, "", 2, {l_44004, Value(n3_44006)}, 2))}; invoke(t81758, NM(16), SITE(51275), t81759, uint32_t(1)); }); }); ({ const Value t81761[] = {Value(function(w5427, "", 1, {gone2_44005}, 2))}; invoke(t81760, NM(53), SITE(51276), t81761, uint32_t(1)); }); }); ({ const Value t81763[] = {Value(0.0), Value(2.0)}; invoke(t81762, NM(232), SITE(51277), t81763, uint32_t(2)); }); });
}
// ok 164963
Value w5471(const Call& c) { (void)c;      
return Value(true);
}
// function 165054
Value w5479(const Call& c) { (void)c;   Box* GEAR2_43744 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_44138 = c[0]; 
return ({ const Value t82153 = get(element(GEAR2_43744->v, k_44138), NM(65), SITE(51613)); invoke(t82153, NM(2152), SITE(51614), nullptr, uint32_t(0)); });
}
// function 166456
Value w5560(const Call& c) { (void)c;   const Value e_44411 = c.fn->held_()[0];  Value q2_44445 = c[0]; 
return Value(({ Value t82787 = get(q2_44445, NM(50), SITE(52251)); equal(t82787, get(e_44411, NM(1866), SITE(52252))); }));
}
// function 167151
Value w5632(const Call& c) { (void)c;     Value x_44696 = c[0]; 
return element(x_44696, 0.0);
}
// without4 169425
Value f5776(Value s2_45227) { Globals& G = *now_; 
Value swap3_45228 = Value(function(w5777, "swap3", 1, {}, 2)); Value e_45229 = get(s2_45227, NM(2200), SITE(55186));
(void)({ const Value t85812 = get(s2_45227, NM(1503), SITE(55187)); ({ const Value t85813[] = {swap3_45228}; invoke(t85812, NM(21), SITE(55188), t85813, uint32_t(1)); }); });
(void)f5777(get(s2_45227, NM(2231), SITE(55189)));
(void)({ const Value t85816 = ({ const Value t85814 = get(s2_45227, NM(1274), SITE(55190)); ({ const Value t85815[] = {Value(function(w5778, "", 1, {}, 2))}; invoke(t85814, NM(53), SITE(55191), t85815, uint32_t(1)); }); }); set(s2_45227, NM(1274), t85816, SITE(55192)); t85816; });
(void)({ const Value t85820 = ({ const Value t85818 = ({ const Value t85817 = get(s2_45227, NM(2236), SITE(55193)); truthy(t85817) ? t85817 : Value(array()); }); ({ const Value t85819[] = {Value(function(w5779, "", 1, {}, 2))}; invoke(t85818, NM(53), SITE(55194), t85819, uint32_t(1)); }); }); set(s2_45227, NM(2236), t85820, SITE(55195)); t85820; });
(void)({ const Value t85824 = ({ const Value t85822 = ({ const Value t85821 = get(s2_45227, NM(456), SITE(55196)); truthy(t85821) ? t85821 : Value(array()); }); ({ const Value t85823[] = {Value(function(w5780, "", 1, {}, 2))}; invoke(t85822, NM(53), SITE(55197), t85823, uint32_t(1)); }); }); set(s2_45227, NM(456), t85824, SITE(55198)); t85824; });
if (!truthy(get(get(s2_45227, NM(2102), SITE(55199)), NM(414), SITE(55200)))) {
{
(void)({ const double t85825 = 1.0; set(get(s2_45227, NM(2102), SITE(55201)), NM(414), Value(t85825), SITE(55202)); t85825; });
for (Walk t85826(listed({TX(3896), TX(3897), TX(2987), TX(3898), TX(3468), TX(1224)})); t85826.next();) { Value k_45235 = t85826.now();
if (truthy(element(s2_45227, k_45235))) {
(void)({ const Value t85828 = ({ const Value t85827[] = {element(s2_45227, k_45235)}; call(G.renamed_5694, undefined, t85827, uint32_t(1)); }); put(s2_45227, k_45235, t85828); t85828; });
}
}
}
}
if (truthy(({ const Value t85835 = ({ const Value t85829 = e_45229; !truthy(t85829) ? t85829 : Value(equal(get(e_45229, NM(57), SITE(55203)), TX(670))); }); !truthy(t85835) ? t85835 : ({ const Value t85834 = ({ const Value t85830 = G.GONE2_4960; ({ const Value t85831[] = {get(e_45229, NM(1081), SITE(55204))}; invoke(t85830, NM(58), SITE(55205), t85831, uint32_t(1)); }); }); truthy(t85834) ? t85834 : ({ const Value t85832 = G.GONE2_4960; ({ const Value t85833[] = {get(e_45229, NM(2023), SITE(55206))}; invoke(t85832, NM(58), SITE(55207), t85833, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t85836 = 5.0; set(e_45229, NM(1081), Value(t85836), SITE(55208)); t85836; });
(void)({ const double t85837 = 23.0; set(e_45229, NM(2023), Value(t85837), SITE(55209)); t85837; });
(void)({ const Value t85840 = ({ const Value t85838 = get(e_45229, NM(2297), SITE(55210)); ({ const Value t85839[] = {Value(function(w5781, "", 1, {}, 2))}; invoke(t85838, NM(16), SITE(55211), t85839, uint32_t(1)); }); }); set(e_45229, NM(2297), t85840, SITE(55212)); t85840; });
}
}
(void)({ const Value t85841 = G.TALE_5721; ({ const Value t85842[] = {s2_45227}; invoke(t85841, NM(1249), SITE(55213), t85842, uint32_t(1)); }); });
return s2_45227;
}
// hang2 171931
Value f5982(Value id_45948, Value f3_45949, Value p_45899, Value X_45894, Value B13_45898, Value k_45893, Value P15_45891) { 
Value q3_45950 = f5981(id_45948, P15_45891);
if (truthy(q3_45950)) {
(void)({ const Value t87534 = p_45899; ({ const Value t87535[] = {({ const Value t87536[] = {get(q3_45950, NM(7), SITE(56367))}; call(X_45894, undefined, t87536, uint32_t(1)); }), Value((num(B13_45898) - (num(get(q3_45950, NM(8), SITE(56368))) * num(k_45893)))), f3_45949}; invoke(t87534, NM(54), SITE(56369), t87535, uint32_t(3)); }); });
}
return undefined;
}
// function 173021
Value w6086(const Call& c) { Globals& G = *now_; (void)c;   const double L5_46182 = num(c.fn->held_()[0]); const Value X_46170 = c.fn->held_()[1]; const Value P15_46167 = c.fn->held_()[2]; const Value k_46169 = c.fn->held_()[3]; const Value dim15_46179 = c.fn->held_()[4]; const Value D10_46177 = c.fn->held_()[5]; const bool sn_46183 = truthy(c.fn->held_()[6]); const Value d_46178 = c.fn->held_()[7];  Value p2_46291 = c[0]; 
double e_46292 = Jmax(0.4, ((L5_46182 - (num(({ const Value t88608[] = {get(P15_46167, NM(2292), SITE(56898))}; call(X_46170, undefined, t88608, uint32_t(1)); })) / num(k_46169))) + 0.3));
(void)({ const Value t88609 = p2_46291; ({ const Value t88610[] = {Value(0.0), Value(0.0), Value(e_46292), Value(2.3), ({ const Value t88611[] = {({ const Value t88612[] = {({ const Value t88613[] = {get(D10_46177, NM(367), SITE(56899))}; call(G.hex12_5875, undefined, t88613, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc16_5873, undefined, t88612, uint32_t(3)); })}; call(dim15_46179, undefined, t88611, uint32_t(1)); })}; invoke(t88609, NM(158), SITE(56900), t88610, uint32_t(5)); }); });
{ double y_46293 = 0.2;
for (; (y_46293 < 2.2); (void)(y_46293 = (y_46293 + 0.2))) {
(void)({ const Value t88615 = p2_46291; ({ const Value t88616[] = {listed({listed({Value(0.0), Value(y_46293)}), listed({Value(e_46292), Value(y_46293)})}), TX(4450), Value(0.008)}; invoke(t88615, NM(204), SITE(56901), t88616, uint32_t(3)); }); });
} }
(void)({ const Value t88617 = p2_46291; ({ const Value t88618[] = {Value((-0.12)), Value(2.28), Value((e_46292 + 0.2)), Value(0.13), ({ const Value t88619[] = {(sn_46183 ? TX(4345) : TX(4451))}; call(dim15_46179, undefined, t88619, uint32_t(1)); })}; invoke(t88617, NM(158), SITE(56902), t88618, uint32_t(5)); }); });
(void)({ const Value t88620 = p2_46291; ({ const Value t88621[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t88622[] = {get(D10_46177, NM(1034), SITE(56903))}; call(dim15_46179, undefined, t88622, uint32_t(1)); })}; invoke(t88620, NM(158), SITE(56904), t88621, uint32_t(5)); }); });
if ((e_46292 > 0.75)) {
{
(void)({ const Value t88623 = p2_46291; ({ const Value t88624[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t88625[] = {get(D10_46177, NM(652), SITE(56905))}; call(dim15_46179, undefined, t88625, uint32_t(1)); })}; invoke(t88623, NM(158), SITE(56906), t88624, uint32_t(5)); }); });
(void)({ const Value t88626 = p2_46291; ({ const Value t88627[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_46178, Value(0.4), 0) ? TX(4452) : ({ const Value t88628[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_46179, undefined, t88628, uint32_t(1)); }))}; invoke(t88626, NM(158), SITE(56907), t88627, uint32_t(5)); }); });
}
}
return undefined;
}
// function 173765
Value w6146(const Call& c) { (void)c;     Value p3_46446 = c[0]; 
(void)({ const Value t89153 = p3_46446; ({ const Value t89154[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4346), Value(0.07)}; invoke(t89153, NM(285), SITE(57199), t89154, uint32_t(3)); }); });
(void)({ const Value t89155 = p3_46446; ({ const Value t89156[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4346), Value(0.055)}; invoke(t89155, NM(285), SITE(57200), t89156, uint32_t(3)); }); });
(void)({ const Value t89157 = p3_46446; ({ const Value t89158[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4579)}; invoke(t89157, NM(158), SITE(57201), t89158, uint32_t(5)); }); });
(void)({ const Value t89159 = p3_46446; ({ const Value t89160[] = {Value(0.15), Value(0.035), Value(0.035), TX(552)}; invoke(t89159, NM(143), SITE(57202), t89160, uint32_t(4)); }); });
(void)({ const Value t89161 = p3_46446; ({ const Value t89162[] = {TX(4580), Value(0.045), Value(0.7), Value(0.05), TX(4581)}; invoke(t89161, NM(153), SITE(57203), t89162, uint32_t(5)); }); });
return undefined;
}
// leaves4 175076
Value f6262(Value c2_46799, Value d_46800) { 
const Value t89940 = c2_46799; needObject(t89940); Value P15_46801 = get(t89940, NM(832), SITE(57663)); Value G21_46802 = get(t89940, NM(468), SITE(57664)); Value X_46803 = add(get(G21_46802, NM(752), SITE(57665)), Value(0.42)); double t0_46804 = 5.0; double t1_46805 = 5.55; double len3_46806 = 15.0; double x02_46807 = (num(get(G21_46802, NM(703), SITE(57666))) - 0.3); double mid5_46808 = (num(add(add(Value((num(get(G21_46802, NM(703), SITE(57667))) - 1.2)), X_46803), Value(1.1))) / 2.0);
return made(SHAPE(1020), {Value(len3_46806), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_46806 - 0.1)), Value(function(w6263, "view", 1, {Value(mid5_46808), G21_46802}, 2)), listed({listed({Value(1.4), TX(3014), TX(4671)}), listed({Value(9.4), TX(3014), TX(4672)})}), listed({listed({Value(0.8), TX(4673), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4673), Value(0.0), Value(0.3)}), listed({Value((t0_46804 - 0.5)), TX(4674), Value(4.0), Value(0.4), Value((t0_46804 - 0.2))}), listed({Value(t0_46804), TX(359), Value(5.0), Value(0.3)}), listed({Value(t1_46805), TX(4675), Value(4.0), Value(0.7)}), listed({Value((t1_46805 + 0.02)), TX(4211), Value(2.0), Value(0.7)})}), Value(function(w6264, "at", 1, {Value(t0_46804), Value(t1_46805), X_46803, d_46800, G21_46802, Value(x02_46807)}, 0))});
}
Value w6262(const Call& c) { (void)c;  return Value(f6262(c[0], c[1])); }
// function 175224
Value w6318(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_46959 = truthy(c.fn->held_()[0]); const double s2_46960 = num(c.fn->held_()[1]); const Value t_46958 = c.fn->held_()[2];  Value p2_46972 = c[0]; 
return ({ const Value t90221[] = {p2_46972, Value((second4_46959 && (s2_46960 > 3.7))), t_46958}; call(G.wreck2_5951, undefined, t90221, uint32_t(3)); });
}
// function 175226
Value w6320(const Call& c) { (void)c;   const bool second4_46959 = truthy(c.fn->held_()[0]); const Value lx2_46963 = c.fn->held_()[1]; const Value t_46958 = c.fn->held_()[2]; const Value up6_46964 = c.fn->held_()[3]; const double s2_46960 = num(c.fn->held_()[4]); const Value P15_46948 = c.fn->held_()[5]; const Value wheels2_46962 = c.fn->held_()[6];  Value p_46974 = c[0]; 
if (second4_46959) {
(void)({ const Value t90224 = p_46974; ({ const Value t90225[] = {lx2_46963, Value(0.0), Value(function(w6321, "", 1, {t_46958, up6_46964, Value(s2_46960)}, 2))}; invoke(t90224, NM(419), SITE(57879), t90225, uint32_t(3)); }); });
}
(void)({ const Value t90226 = p_46974; ({ const Value t90227[] = {Value((num(get(P15_46948, NM(160), SITE(57880))) - 2.0)), Value(0.1), Value(function(w6322, "", 1, {}, 2))}; invoke(t90226, NM(419), SITE(57881), t90227, uint32_t(3)); }); });
for (Walk t90228(wheels2_46962); t90228.next();) { const Value t90229 = listOf(t90228.now()); Value x_46977 = element(t90229, 0.0); Value n3_46978 = element(t90229, 1.0);
(void)({ const Value t90230 = p_46974; ({ const Value t90231[] = {x_46977, Value(0.28), Value(function(w6323, "", 1, {}, 2)), Value(((-num(x_46977)) / 0.28))}; invoke(t90230, NM(419), SITE(57882), t90231, uint32_t(4)); }); });
}
{ Value a2_46980 = get(P15_46948, NM(12), SITE(57883));
for (; ({ Value t90233 = a2_46980; less(t90233, get(P15_46948, NM(327), SITE(57884)), 0); }); (void)(a2_46980 = add(a2_46980, Value(0.11)))) {
(void)({ const Value t90234 = p_46974; ({ const Value t90235[] = {listed({listed({a2_46980, Value((-0.06))}), listed({({ Value t90236 = a2_46980; add(t90236, Value((0.03 * std::sin((num(a2_46980) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_46980) * 17.0))))))})}), TX(4708), Value(0.014)}; invoke(t90234, NM(204), SITE(57885), t90235, uint32_t(3)); }); });
} }
return undefined;
}
// scene3 175417
Value f6357(Value x_47125, Value V5_47126, Value X_47127, Value w_47128, Value h4_47129, Value t_47130, Value look8_47131, Value G21_47113, double high4_47121, double wx_47120, Value host5_47123) { Globals& G = *now_; 
return ({ const Value t90506[] = {x_47125, V5_47126, X_47127, w_47128, h4_47129, made(SHAPE(1083), {G21_47113, Value(high4_47121), Value(wx_47120), host5_47123, t_47130, look8_47131})}; call(G.room6_8035, undefined, t90506, uint32_t(6)); });
}
Value w6357(const Call& c) { (void)c; const Value G21_47113 = c.fn->held_()[0]; const double high4_47121 = num(c.fn->held_()[1]); const double wx_47120 = num(c.fn->held_()[2]); const Value host5_47123 = c.fn->held_()[3]; return Value(f6357(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G21_47113, high4_47121, wx_47120, host5_47123)); }
// function 175430
Value w6360(const Call& c) { (void)c;   const Value X_47137 = c.fn->held_()[0]; const double py2_47138 = num(c.fn->held_()[1]); const Value hot3_47136 = c.fn->held_()[2]; const Value G21_47113 = c.fn->held_()[3];  Value p_47143 = c[0]; 
return f6362(p_47143, X_47137, py2_47138, hot3_47136, G21_47113);
}
// room6 175454
Value w6364(const Call& c) { Globals& G = *now_; (void)c;     Value x_47157 = c[0]; Value V5_47158 = c[1]; Value X_47159 = c[2]; Value w_47160 = c[3]; Value h4_47161 = c[4]; const Value t90571 = c[5]; needObject(t90571); Value G21_47162 = get(t90571, NM(468), SITE(58119)); Value high4_47163 = get(t90571, NM(471), SITE(58120)); Value wx_47164 = get(t90571, NM(2425), SITE(58121)); Value host5_47165 = get(t90571, NM(2378), SITE(58122)); Value t_47166 = get(t90571, NM(153), SITE(58123)); Value L5_47167 = get(t90571, NM(122), SITE(58124)); 
Value k_47168 = get(V5_47158, NM(164), SITE(58125)); Value y_47169 = get(V5_47158, NM(8), SITE(58126)); Value p_47170 = ({ const Value t90572[] = {x_47157, k_47168}; construct(G.Pen2_1887, t90572, uint32_t(2)); }); double l_47171 = (((-num(get(V5_47158, NM(654), SITE(58127)))) / num(k_47168)) - 0.1); double r_47172 = ((l_47171 + (num(w_47160) / num(k_47168))) + 0.2); double W9_47173 = (r_47172 - l_47171);
(void)({ const Value t90573 = TX(728); set(x_47157, NM(27), t90573, SITE(58128)); t90573; });
(void)({ const Value t90574 = x_47157; ({ const Value t90575[] = {Value(0.0), Value(0.0), w_47160, h4_47161}; invoke(t90574, NM(46), SITE(58129), t90575, uint32_t(4)); }); });
(void)({ const Value t90576 = p_47170; ({ const Value t90577[] = {({ const Value t90578[] = {Value(0.0)}; call(X_47159, undefined, t90578, uint32_t(1)); }), y_47169, Value(function(w6365, "", 1, {Value(l_47171), Value(W9_47173), high4_47163, Value(r_47172), V5_47158, G21_47162, k_47168, wx_47164}, 2))}; invoke(t90576, NM(54), SITE(58130), t90577, uint32_t(3)); }); });
(void)({ const Value t90579 = x_47157; invoke(t90579, NM(35), SITE(58131), nullptr, uint32_t(0)); });
(void)({ const Value t90580 = x_47157; invoke(t90580, NM(180), SITE(58132), nullptr, uint32_t(0)); });
(void)({ const Value t90581 = x_47157; ({ const Value t90582[] = {({ const Value t90583[] = {wx_47164}; call(X_47159, undefined, t90583, uint32_t(1)); }), Value((num(y_47169) - (1.94 * num(k_47168)))), Value((0.8 * num(k_47168))), Value((0.82 * num(k_47168)))}; invoke(t90581, NM(245), SITE(58133), t90582, uint32_t(4)); }); });
(void)({ const Value t90584 = x_47157; invoke(t90584, NM(317), SITE(58134), nullptr, uint32_t(0)); });
if (truthy(L5_47167)) {
(void)({ Value t90587 = ({ const Value t90585[] = {get(host5_47165, NM(7), SITE(58135))}; call(X_47159, undefined, t90585, uint32_t(1)); }); f815(x_47157, t90587, y_47169, k_47168, ({ Obj* t90586 = object(6); copyInto(t90586, L5_47167); copyInto(t90586, host5_47165); t90586->put(NM(7), ({ 0.0; undefined; })); t90586->put(NM(122), ({ 0.0; undefined; })); t90586->put(NM(154), t_47166); t90586->put(NM(153), t_47166); Value{t90586}; })); });
}
(void)({ const Value t90588 = TX(4751); set(x_47157, NM(27), t90588, SITE(58136)); t90588; });
(void)({ const Value t90589 = x_47157; invoke(t90589, NM(180), SITE(58137), nullptr, uint32_t(0)); });
(void)({ const Value t90590 = x_47157; ({ const Value t90591[] = {({ const Value t90592[] = {add(wx_47164, Value(0.1))}; call(X_47159, undefined, t90592, uint32_t(1)); }), Value((num(y_47169) - (1.12 * num(k_47168))))}; invoke(t90590, NM(187), SITE(58138), t90591, uint32_t(2)); }); });
(void)({ const Value t90593 = x_47157; ({ const Value t90594[] = {({ const Value t90595[] = {add(wx_47164, Value(0.42))}; call(X_47159, undefined, t90595, uint32_t(1)); }), Value((num(y_47169) - (1.94 * num(k_47168))))}; invoke(t90593, NM(186), SITE(58139), t90594, uint32_t(2)); }); });
(void)({ const Value t90596 = x_47157; ({ const Value t90597[] = {({ const Value t90598[] = {add(wx_47164, Value(0.6))}; call(X_47159, undefined, t90598, uint32_t(1)); }), Value((num(y_47169) - (1.94 * num(k_47168))))}; invoke(t90596, NM(186), SITE(58140), t90597, uint32_t(2)); }); });
(void)({ const Value t90599 = x_47157; ({ const Value t90600[] = {({ const Value t90601[] = {add(wx_47164, Value(0.28))}; call(X_47159, undefined, t90601, uint32_t(1)); }), Value((num(y_47169) - (1.12 * num(k_47168))))}; invoke(t90599, NM(186), SITE(58141), t90600, uint32_t(2)); }); });
(void)({ const Value t90602 = x_47157; invoke(t90602, NM(182), SITE(58142), nullptr, uint32_t(0)); });
(void)({ const Value t90603 = x_47157; invoke(t90603, NM(40), SITE(58143), nullptr, uint32_t(0)); });
(void)({ const Value t90604 = p_47170; ({ const Value t90605[] = {({ const Value t90606[] = {Value(0.0)}; call(X_47159, undefined, t90606, uint32_t(1)); }), y_47169, Value(function(w6367, "", 1, {wx_47164, h4_47161, y_47169, k_47168, Value(l_47171), Value(W9_47173), Value(r_47172), t_47166}, 2))}; invoke(t90604, NM(54), SITE(58144), t90605, uint32_t(3)); }); });
return undefined;
}
// at 178356
Value w6505(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47770 = c.fn->held_()[0]; const Value a2_47762 = c.fn->held_()[1]; const double say6_47763 = num(c.fn->held_()[2]); const Value d_47758 = c.fn->held_()[3]; const bool shut3_47764 = truthy(c.fn->held_()[4]); const Value in__47769 = c.fn->held_()[5]; const Value q2_47761 = c.fn->held_()[6]; const Value c2_47757 = c.fn->held_()[7]; const Value G21_47760 = c.fn->held_()[8]; const Value s2_47768 = c.fn->held_()[9]; const Value P15_47759 = c.fn->held_()[10];  Value t_47771 = c[0]; 
Value m3_47772 = ({ const Value t91683[] = {t_47771, TX(3117), listed({listed({Value(0.0), a2_47762, TX(1283)}), listed({Value(2.3), a2_47762, TX(70)}), listed({Value((say6_47763 + 0.8)), a2_47762, (equal(get(d_47758, NM(76), SITE(58810)), TX(4832)) ? TX(1165) : (equal(get(d_47758, NM(76), SITE(58809)), TX(3452)) ? TX(1346) : TX(1286)))}), listed({Value((say6_47763 + 2.8)), a2_47762, (shut3_47764 ? TX(1141) : TX(1113))})}), made(SHAPE(260), {Value(((less(t_47771, Value(1.0), 0) || (shut3_47764 && less(t_47771, in__47769, 1))) ? (-1.0) : 1.0))})}; call(y_47770, undefined, t91683, uint32_t(4)); }); Value o_47773 = ({ const Value t91684[] = {q2_47761, c2_47757, t_47771, Value(99.0)}; call(G.props_6091, undefined, t91684, uint32_t(4)); }); Value z_47774 = ({ const Value t91685[] = {G21_47760, get(d_47758, NM(265), SITE(58811)), t_47771}; call(G.see2_6096, undefined, t91685, uint32_t(3)); }); Value r_47775 = ({ const Value t91686 = s2_47768; ({ const Value t91687[] = {t_47771}; invoke(t91686, NM(54), SITE(58812), t91687, uint32_t(1)); }); });
if (truthy(({ const Value t91688 = r_47775; !truthy(t91688) ? t91688 : Value(less(t_47771, Value((num(in__47769) - 0.8)), 1)); }))) {
(void)({ const double t91689 = 1.0; set(r_47775, NM(139), Value(t91689), SITE(58813)); t91689; });
}
if ((less(t_47771, Value(1.1), 0) && !shut3_47764)) {
(void)({ double t91691 = (num(get(G21_47760, NM(752), SITE(58814))) - 0.1); f5931(m3_47772, Value(t91691), ({ const Value t91690 = get(G21_47760, NM(2369), SITE(58815)); truthy(t91690) ? t91690 : Value(0.8); }), undefined); });
}
double w_47776 = (shut3_47764 ? (less(t_47771, add(in__47769, Value(0.3)), 0) ? 1.0 : ({ double t91694 = (1.0 - num(({ const Value t91692[] = {t_47771, add(in__47769, Value(0.3)), add(in__47769, Value(2.0))}; call(G.S24_6082, undefined, t91692, uint32_t(3)); }))); Jmax(t91694, (0.16 * num(({ const Value t91693[] = {t_47771, add(in__47769, Value(2.6)), add(in__47769, Value(3.0))}; call(G.S24_6082, undefined, t91693, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1132), {Value(object()), ({ Arr* t91695 = array(3); spread(t91695, get(o_47773, NM(2376), SITE(58816))); spread(t91695, (truthy(r_47775) ? listed({r_47775}) : Value(array()))); t91695->push(m3_47772); Value{t91695}; }), made(SHAPE(1133), {Value(w_47776)}), ({ Arr* t91696 = array(2); spread(t91696, (shut3_47764 ? listed({Value(function(w6506, "", 1, {P15_47759, Value(w_47776)}, 2))}) : Value(array()))); spread(t91696, (shut3_47764 ? Value(array()) : get(o_47773, NM(694), SITE(58817)))); Value{t91696}; }), get(z_47774, NM(488), SITE(58818)), ({ Arr* t91697 = array(3); spread(t91697, get(z_47774, NM(520), SITE(58819))); spread(t91697, get(o_47773, NM(387), SITE(58820))); spread(t91697, ((shut3_47764 && less(t_47771, add(in__47769, Value(3.0)), 1)) ? listed({Value(function(w6508, "", 1, {P15_47759, t_47771, in__47769, d_47758}, 2))}) : Value(array()))); Value{t91697}; })});
}
// function 12
Value w6746(const Call& c) { (void)c;   const Value no_48627 = c.fn->held_()[0];   
return made(SHAPE(1217), {Value(false), no_48627, no_48627});
}
// saying 28
Value w6756(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_219;
}
// metric 514
Value w6807(const Call& c) { (void)c;     Value car3_48776 = c[0]; 
return listed({listed({TX(2786), listed({listed({TX(2836), TX(2795), TX(2796), Value(0.0), get(car3_48776, NM(2485), SITE(62514))}), listed({TX(5321), TX(2798), TX(2799), Value(0.0), get(car3_48776, NM(2486), SITE(62515)), Value(0.0), Value(0.0), Value(((-num(get(car3_48776, NM(2486), SITE(62516)))) * 0.3))}), listed({TX(5322), TX(5323), TX(5324), Value(1.0), Value((equal(get(car3_48776, NM(2047), SITE(62517)), TX(1230)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5325), TX(5326), TX(5324), Value(0.0), get(car3_48776, NM(2487), SITE(62518))}), listed({TX(5327), TX(5328), TX(5074), Value(0.0), Value((equal(get(car3_48776, NM(2047), SITE(62519)), TX(1230)) ? 130.0 : 300.0))}), listed({TX(5329), TX(5330), TX(5331), Value(1.0), Value(40.0)}), listed({TX(5332), TX(5333), TX(5074), Value(1.0), Value(50.0)}), listed({TX(4512), TX(5334), TX(4512), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5335), ({ Arr* t95330 = array(6); t95330->push((equal(get(car3_48776, NM(2047), SITE(62523)), TX(1230)) ? listed({TX(1567), TX(5336), TX(1567), Value(2.0), Value(1.1)}) : listed({TX(5173), TX(5337), TX(5173), Value(2.0), Value((num(get(car3_48776, NM(2043), SITE(62520))) * 1.8)), Value((num(get(car3_48776, NM(2043), SITE(62521))) * 1.12)), Value((num(get(car3_48776, NM(2043), SITE(62522))) * 1.35))}))); spread(t95330, (equal(get(car3_48776, NM(2047), SITE(62524)), TX(2963)) ? listed({listed({TX(5338), TX(5339), TX(5340), Value(0.0), Value(170.0)})}) : Value(array()))); t95330->push(listed({TX(2586), TX(5341), TX(5342), Value(0.0), Value((num(get(car3_48776, NM(2485), SITE(62525))) * 1.25))})); t95330->push(listed({TX(41), TX(5343), TX(5342), Value(1.0), Value((num(get(car3_48776, NM(2485), SITE(62526))) * 0.09))})); t95330->push(listed({TX(5344), TX(5345), TX(5261), Value(1.0), ({ const Value t95334 = ({ Value t95332; t95332 = ({ const Value t95333 = get(car3_48776, NM(557), SITE(62527)); if (t95333.none()) goto L95331; get(t95333, NM(251), SITE(62528)); }); L95331: t95332; }); truthy(t95334) ? t95334 : Value(60.0); })})); spread(t95330, (less(({ Value t95336; t95336 = ({ const Value t95337 = get(car3_48776, NM(2309), SITE(62529)); if (t95337.none()) goto L95335; get(t95337, NM(2251), SITE(62530)); }); L95335: t95336; }), Value(0.0), 1) ? listed({listed({TX(1163), TX(5346), TX(5074), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t95330}; })}), listed({TX(3514), ({ const Value t95338 = listed({listed({TX(5347), TX(5348), TX(5236), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5349), TX(5350), TX(5236), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5351), TX(5352), TX(5324), Value(1.0), Value(7.0)}), listed({TX(5353), TX(5354), TX(5236), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t95339[] = {Value(function(w6808, "", 1, {car3_48776}, 2))}; invoke(t95338, NM(53), SITE(62531), t95339, uint32_t(1)); }); })}), listed({TX(5355), listed({listed({TX(5356), TX(5357), TX(5358), Value(0.0), get(car3_48776, NM(2489), SITE(62532))}), listed({TX(2987), TX(5359), TX(5074), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5360), TX(5120), TX(5236), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5361), TX(5362), TX(5363), Value(0.0), get(car3_48776, NM(1973), SITE(62533))}), listed({TX(5364), TX(5365), TX(5366), Value(0.0), Value(900.0)})})}), listed({TX(5367), listed({listed({TX(294), TX(5368), TX(294), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5369), TX(5370), TX(5236), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5371), TX(5372), TX(5236), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3265), TX(5373), TX(5074), Value(0.0), Value(100.0)})})})});
}
// drums 1468
Value f6961(Value p_49458, Value s2_49459, Value x_49460, Value y_49461, double h4_49462, double n3_49463, Value ink2_49464, Value bed3_49465, Value SOFT10_49444) { if (missing(ink2_49464)) ink2_49464 = TX(5449); if (missing(bed3_49465)) bed3_49465 = TX(5450); 
if (truthy(get(p_49458, NM(2298), SITE(63763)))) {
return undefined;
}
if (truthy(get(p_49458, NM(556), SITE(63764)))) {
(void)({ const Value t96705 = p_49458; ({ const Value t96706[] = {s2_49459, x_49460, y_49461}; invoke(t96705, NM(2142), SITE(63765), t96706, uint32_t(3)); }); });
}
(void)(s2_49459 = ({ const Value t96707 = Value(toStr(s2_49459)); ({ const Value t96708[] = {Value(n3_49463), TX(235)}; invoke(t96707, NM(1156), SITE(63766), t96708, uint32_t(2)); }); }));
double w_49466 = (h4_49462 * 0.82); double W9_49467 = (n3_49463 * w_49466);
(void)({ const Value t96709 = p_49458; ({ const Value t96710[] = {Value(((num(x_49460) - (W9_49467 / 2.0)) - 2.0)), Value((num(y_49461) - (h4_49462 * 0.68))), Value((W9_49467 + 4.0)), Value((h4_49462 * 1.36)), Value(2.0), TX(5451), TX(5452)}; invoke(t96709, NM(113), SITE(63767), t96710, uint32_t(7)); }); });
{ double i_49468 = 0.0;
for (; (i_49468 < n3_49463); (i_49468 = (i_49468 + 1.0))) {
{
double l_49469 = ({ double t96712 = (num(x_49460) - (W9_49467 / 2.0)); (t96712 + (i_49468 * w_49466)); });
(void)({ const Value t96713 = p_49458; ({ const Value t96714[] = {Value((l_49469 + 0.6)), Value((num(y_49461) - (h4_49462 * 0.62))), Value((w_49466 - 1.2)), Value((h4_49462 * 1.24)), bed3_49465}; invoke(t96713, NM(245), SITE(63768), t96714, uint32_t(5)); }); });
(void)({ const Value t96715 = p_49458; ({ const Value t96716[] = {Value((l_49469 + 0.6)), Value((num(y_49461) - (h4_49462 * 0.62))), Value((w_49466 - 1.2)), Value((h4_49462 * 0.22)), TX(442)}; invoke(t96715, NM(245), SITE(63769), t96716, uint32_t(5)); }); });
(void)({ const Value t96717 = p_49458; ({ const Value t96718[] = {Value((l_49469 + 0.6)), add(y_49461, Value((h4_49462 * 0.4))), Value((w_49466 - 1.2)), Value((h4_49462 * 0.22)), TX(442)}; invoke(t96717, NM(245), SITE(63770), t96718, uint32_t(5)); }); });
if (equal(({ Value t96719 = s2_49459; element(t96719, i_49468); }), TX(235))) {
(void)({ const Value t96720 = p_49458; ({ const Value t96721[] = {Value((l_49469 + 0.6)), Value((num(y_49461) - (h4_49462 * 0.62))), Value((w_49466 - 1.2)), Value((h4_49462 * 1.24)), TX(5453)}; invoke(t96720, NM(245), SITE(63771), t96721, uint32_t(5)); }); });
} else {
(void)({ const Value t96722 = p_49458; ({ const Value t96723[] = {({ Value t96724 = s2_49459; element(t96724, i_49468); }), Value((l_49469 + (w_49466 / 2.0))), y_49461, Value((h4_49462 * 0.8)), ink2_49464, SOFT10_49444}; invoke(t96722, NM(2687), SITE(63772), t96723, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// paper2 2089
Value f7014(double x_49788, double y_49789, double r_49790, double k_49791, Value p_49782) { 
(void)({ const Value t97634 = p_49782; ({ const Value t97635[] = {Value(x_49788), Value(y_49789), Value((r_49790 + 1.6)), TX(5478)}; invoke(t97634, NM(262), SITE(64292), t97635, uint32_t(4)); }); });
(void)({ const Value t97636 = p_49782; ({ const Value t97637[] = {Value((x_49788 + k_49791)), Value((y_49789 - (k_49791 * 0.6))), Value(r_49790), ({ const Value t97638 = p_49782; ({ const Value t97639[] = {Value((x_49788 - r_49790)), Value((y_49789 - r_49790)), Value((x_49788 + r_49790)), Value((y_49789 + r_49790)), TX(5699), TX(5700)}; invoke(t97638, NM(658), SITE(64293), t97639, uint32_t(6)); }); })}; invoke(t97636, NM(262), SITE(64294), t97637, uint32_t(4)); }); });
(void)({ const Value t97640 = p_49782; ({ const Value t97641[] = {Value((x_49788 + k_49791)), Value((y_49789 - (k_49791 * 0.6))), Value((r_49790 - 1.4)), Value(0.8), TX(5693)}; invoke(t97640, NM(48), SITE(64295), t97641, uint32_t(5)); }); });
return undefined;
}
// function 2242
Value w7025(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_49862 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_49867 = c.fn->held_()[3]; const Value hub2_49868 = c.fn->held_()[4];  Value f3_49869 = c[0]; Value i_49870 = c[1]; 
const Value t97830 = listOf(element(get(self, NM(1216), SITE(64414)), i_49870)); Value X_49871 = element(t97830, 0.0); Value y_49872 = element(t97830, 1.0);
(void)({ const Value t97831 = p_49862; ({ const Value t97832[] = {X_49871, add(y_49872, Value(8.0)), ({ const Value t97833[] = {Value(((-56.0) + (112.0 * num(({ const Value t97834[] = {f3_49869, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t97834, uint32_t(3)); })))))}; call(clk2_49426, undefined, t97833, uint32_t(1)); }), TX(1293), Value(18.0), Value(2.0), N9_49867, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t97831, NM(1508), SITE(64415), t97832, uint32_t(9)); }); });
(void)({ const Value t97835 = p_49862; ({ const Value t97836[] = {X_49871, add(y_49872, Value(8.0)), Value(3.6), hub2_49868}; invoke(t97835, NM(262), SITE(64416), t97836, uint32_t(4)); }); });
return undefined;
}
// back 2590
Value w7055(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value SANS3_49440 = c.fn->held_()[1]; const Value U2_49437 = c.fn->held_()[2];  Value p_50078 = c[0]; Value S37_50079 = c[1]; Value D10_50080 = c[2]; 
Value W9_50081 = TX(5819);
(void)({ const Value t98318 = p_50078; ({ const Value t98319[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t98320 = p_50078; ({ const Value t98321[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5820), TX(5659), TX(5509)}; invoke(t98320, NM(658), SITE(64708), t98321, uint32_t(7)); }); }), TX(5821), Value(1.4)}; invoke(t98318, NM(113), SITE(64709), t98319, uint32_t(8)); }); });
for (Walk t98322(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t98322.next();) { const Value t98323 = listOf(t98322.now()); Value a2_50082 = element(t98323, 0.0); Value b_50083 = element(t98323, 1.0);
{
(void)({ const Value t98324 = p_50078; ({ const Value t98325[] = {a2_50082, b_50083, Value(4.4), TX(5822)}; invoke(t98324, NM(262), SITE(64710), t98325, uint32_t(4)); }); });
(void)({ const Value t98326 = p_50078; ({ const Value t98327[] = {Value((num(a2_50082) - 0.6)), Value((num(b_50083) - 0.8)), Value(2.6), TX(5668)}; invoke(t98326, NM(262), SITE(64711), t98327, uint32_t(4)); }); });
}
}
(void)({ const Value t98328 = p_50078; ({ const Value t98329[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t98330 = p_50078; ({ const Value t98331[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4345), TX(5823)}; invoke(t98330, NM(658), SITE(64712), t98331, uint32_t(6)); }); })}; invoke(t98328, NM(262), SITE(64713), t98329, uint32_t(4)); }); });
(void)({ const Value t98332 = p_50078; ({ const Value t98333[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5451)}; invoke(t98332, NM(262), SITE(64714), t98333, uint32_t(4)); }); });
(void)({ const Value t98334 = p_50078; ({ const Value t98335[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(576), TX(5824)}; invoke(t98334, NM(873), SITE(64715), t98335, uint32_t(5)); }); });
(void)({ const Value t98336 = p_50078; ({ const Value t98337[] = {S37_50079, Value(85.0), made(SHAPE(1287), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_50081, W9_50081, TX(5825)}), Value(5.0), TX(5729)})}; invoke(t98336, NM(2688), SITE(64716), t98337, uint32_t(3)); }); });
(void)({ const Value t98338 = p_50078; ({ const Value t98339[] = {S37_50079, Value(60.0), Value(16.0), W9_50081, made(SHAPE(1259), {made(SHAPE(1232), {Value(0.54), Value(0.13), Value(1.0)}), TX(5826)})}; invoke(t98338, NM(2689), SITE(64717), t98339, uint32_t(5)); }); });
(void)({ const Value t98340 = p_50078; ({ const Value t98341[] = {add(TX(5715), get(S37_50079, NM(2690), SITE(64718))), Value((-48.0)), Value(34.0), Value(7.4), TX(5827), made(SHAPE(1262), {Value(56.0)})}; invoke(t98340, NM(109), SITE(64719), t98341, uint32_t(6)); }); });
for (Walk t98342(listed({listed({Value((-49.0)), TX(4111), listed({TX(10), TX(5828), TX(4548)})}), listed({Value(47.0), TX(5429), listed({TX(4308), TX(5829), TX(5830)})})})); t98342.next();) { const Value t98343 = listOf(t98342.now()); Value y_50084 = element(t98343, 0.0); Value s2_50085 = element(t98343, 1.0); Value l_50086 = element(t98343, 2.0);
{
(void)({ const Value t98344 = p_50078; ({ const Value t98345[] = {Value(106.0), y_50084, Value(44.0), ({ const Value t98346 = p_50078; ({ const Value t98347[] = {Value(0.0), Value((num(y_50084) - 44.0)), Value(0.0), add(y_50084, Value(44.0)), TX(4345), TX(5823)}; invoke(t98346, NM(658), SITE(64720), t98347, uint32_t(6)); }); })}; invoke(t98344, NM(262), SITE(64721), t98345, uint32_t(4)); }); });
(void)({ const Value t98348 = p_50078; ({ const Value t98349[] = {Value(106.0), y_50084, Value(41.4), TX(5451)}; invoke(t98348, NM(262), SITE(64722), t98349, uint32_t(4)); }); });
(void)({ const Value t98350 = p_50078; ({ const Value t98351[] = {Value(106.0), y_50084, Value(40.0), TX(576), TX(5824)}; invoke(t98350, NM(873), SITE(64723), t98351, uint32_t(5)); }); });
{ double k_50087 = 0.0;
for (; (k_50087 <= 8.0); (k_50087 = (k_50087 + 1.0))) {
{
Value w_50088 = ({ const Value t98353[] = {Value(((-120.0) + (30.0 * k_50087)))}; call(clk2_49426, undefined, t98353, uint32_t(1)); }); double c2_50089 = std::cos(num(w_50088)); double q2_50090 = std::sin(num(w_50088)); bool b_50091 = (Jmod(k_50087, 4.0) == 0.0);
(void)({ const Value t98354 = p_50078; ({ const Value t98355[] = {W9_50081, Value((b_50091 ? 2.2 : 1.1)), Value((106.0 + (c2_50089 * 37.0))), add(y_50084, Value((q2_50090 * 37.0))), Value((106.0 + (c2_50089 * (b_50091 ? 30.0 : 33.0)))), add(y_50084, Value((q2_50090 * (b_50091 ? 30.0 : 33.0))))}; invoke(t98354, NM(49), SITE(64724), t98355, uint32_t(6)); }); });
if (b_50091) {
(void)({ const Value t98356 = p_50078; ({ const Value t98357[] = {Value(toStr(Value(Jround(num(element(l_50086, (k_50087 / 4.0))))))), Value((106.0 + (c2_50089 * 20.0))), ({ Value t98358 = add(y_50084, Value((q2_50090 * 20.0))); add(t98358, Value(((k_50087 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_50081, ({ Obj* t98359 = object(2); copyInto(t98359, SANS3_49440); t98359->put(NM(1912), Value(17.0)); Value{t98359}; })}; invoke(t98356, NM(2687), SITE(64725), t98357, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t98360 = p_50078; ({ const Value t98361[] = {s2_50085, Value(106.0), add(y_50084, Value(25.0)), Value(6.4), TX(5827), made(SHAPE(1272), {Value(5.0), Value(30.0)})}; invoke(t98360, NM(109), SITE(64726), t98361, uint32_t(6)); }); });
}
}
(void)({ const Value t98362 = p_50078; ({ const Value t98363[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5831), TX(5832), Value(0.7)}; invoke(t98362, NM(299), SITE(64727), t98363, uint32_t(8)); }); });
if (!truthy(get(p_50078, NM(2298), SITE(64728)))) {
(void)({ const Value t98364 = p_50078; ({ const Value t98365[] = {TX(5832), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t98364, NM(49), SITE(64729), t98365, uint32_t(6)); }); });
}
if (!truthy(get(p_50078, NM(2298), SITE(64730)))) {
(void)({ const Value t98366 = p_50078; ({ const Value t98367[] = {get(U2_49437, NM(146), SITE(64731)), Value((-23.0)), Value(61.0), Value(5.4), TX(5833), made(SHAPE(1272), {Value(5.0), Value(13.0)})}; invoke(t98366, NM(109), SITE(64732), t98367, uint32_t(6)); }); });
}
return undefined;
}
// function 3021
Value w7089(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50342 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50347 = c.fn->held_()[3]; const Value hub2_50348 = c.fn->held_()[4];  Value f3_50349 = c[0]; Value i_50350 = c[1]; 
const Value t99033 = listOf(element(get(self, NM(1216), SITE(65122)), i_50350)); Value X_50351 = element(t99033, 0.0); Value y_50352 = element(t99033, 1.0); Value r_50353 = element(t99033, 5.0); double q2_50354 = (num(r_50353) / 26.0);
(void)({ const Value t99034 = p_50342; ({ const Value t99035[] = {X_50351, y_50352, ({ const Value t99036[] = {Value(((-120.0) + (240.0 * num(({ const Value t99037[] = {f3_50349, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99037, uint32_t(3)); })))))}; call(clk2_49426, undefined, t99036, uint32_t(1)); }), TX(5471), Value((22.0 * q2_50354)), Value(1.8), N9_50347, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99034, NM(1508), SITE(65123), t99035, uint32_t(9)); }); });
(void)({ const Value t99038 = p_50342; ({ const Value t99039[] = {X_50351, y_50352, Value((5.0 * q2_50354)), hub2_50348}; invoke(t99038, NM(262), SITE(65124), t99039, uint32_t(4)); }); });
(void)({ const Value t99040 = p_50342; ({ const Value t99041[] = {X_50351, y_50352, Value((5.0 * q2_50354)), Value(0.7), TX(5952)}; invoke(t99040, NM(48), SITE(65125), t99041, uint32_t(5)); }); });
return undefined;
}
// max 3181
Value w7103(const Call& c) { (void)c;     Value r_50452 = c[0]; 
return Value((std::ceil(((num(r_50452) * 1.1) / 1000.0)) * 1000.0));
}
// crackle 4623
Value w7198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_51065 = c[0]; Value t_51066 = c[1]; Value w_51067 = c[2]; Value h4_51068 = c[3]; Value c2_51069 = c[4]; 
Value x_51070 = get(self, NM(7), SITE(65950));
Box* s2_51071 = box(Value(11.0));

(void)({ const Value t100400 = x_51070; invoke(t100400, NM(35), SITE(65951), nullptr, uint32_t(0)); });
(void)({ const Value t100401 = x_51070; invoke(t100401, NM(317), SITE(65952), nullptr, uint32_t(0)); });
(void)({ const Value t100402 = c2_51069; set(x_51070, NM(27), t100402, SITE(65953)); t100402; });
{ double i_51073 = 0.0;
for (; ({ double t100404 = i_51073; (t100404 < ((num(w_51067) * num(h4_51068)) / 9.0)); }); (i_51073 = (i_51073 + 1.0))) {
(void)({ const Value t100405 = x_51070; ({ const Value t100406[] = {add(l_51065, Value((f7199(s2_51071) * num(w_51067)))), add(t_51066, Value((f7199(s2_51071) * num(h4_51068)))), Value(0.7), Value(0.7)}; invoke(t100405, NM(46), SITE(65954), t100406, uint32_t(4)); }); });
} }
(void)({ const Value t100407 = x_51070; invoke(t100407, NM(40), SITE(65955), nullptr, uint32_t(0)); });
return undefined;
}
// screw 4878
Value w7235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 6172
Value w7346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51830 = c[0]; Value S37_51831 = c[1]; Value D10_51832 = c[2]; Value v_51833 = c[3]; 
Value t_51834 = get(v_51833, NM(153), SITE(67451)); Value q2_51835 = Value(function(w7347, "q2", 2, {p_51830, self}, 2));
(void)({ const Value t102730[] = {Value(0.0), ({ const Value t102731[] = {t_51834}; call(G.oilP_150, undefined, t102731, uint32_t(1)); })}; call(q2_51835, undefined, t102730, uint32_t(2)); });
(void)({ const Value t102732[] = {Value(1.0), ({ const Value t102733[] = {t_51834}; call(G.water_152, undefined, t102733, uint32_t(1)); })}; call(q2_51835, undefined, t102732, uint32_t(2)); });
(void)({ const Value t102734[] = {Value(5.0), ({ const Value t102735[] = {t_51834, D10_51832}; call(G.fuel_153, undefined, t102735, uint32_t(2)); })}; call(q2_51835, undefined, t102734, uint32_t(2)); });
if (truthy(get(v_51833, NM(132), SITE(67452)))) {
(void)({ const Value t102736 = p_51830; ({ const Value t102737[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_51834, NM(2498), SITE(67453))) ? TX(6459) : TX(6452))}; invoke(t102736, NM(262), SITE(67454), t102737, uint32_t(4)); }); });
}
(void)({ const Value t102738 = p_51830; ({ const Value t102739[] = {get(v_51833, NM(38), SITE(67455)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t102740 = v_51833; ({ const Value t102741[] = {TX(6450), TX(5568)}; invoke(t102740, NM(269), SITE(67456), t102741, uint32_t(2)); }); }), ({ Obj* t102742 = object(2); copyInto(t102742, G.SANS_162); t102742->put(NM(1912), Value(28.0)); Value{t102742}; })}; invoke(t102738, NM(2687), SITE(67457), t102739, uint32_t(6)); }); });
(void)({ const Value t102743 = p_51830; ({ const Value t102744[] = {get(v_51833, NM(1072), SITE(67458)), Value(102.0), Value(40.0), Value(22.0), TX(6450), ({ Obj* t102745 = object(2); copyInto(t102745, G.SANS_162); t102745->put(NM(1912), Value(54.0)); Value{t102745}; })}; invoke(t102743, NM(2687), SITE(67459), t102744, uint32_t(6)); }); });
(void)({ const Value t102746 = p_51830; ({ const Value t102747[] = {get(v_51833, NM(2695), SITE(67460)), Value(102.0), Value(61.0), Value(8.6), TX(6453), made(SHAPE(1262), {Value(44.0)})}; invoke(t102746, NM(39), SITE(67461), t102747, uint32_t(6)); }); });
(void)({ const Value t102748 = p_51830; ({ const Value t102749[] = {Value((-62.0)), Value(4.0), ({ const Value t102750 = p_51830; ({ const Value t102751[] = {S37_51831, get(v_51833, NM(0), SITE(67462))}; invoke(t102750, NM(1497), SITE(67463), t102751, uint32_t(2)); }); }), TX(5471), Value(67.0), Value(6.0), TX(5918), Value(13.0)}; invoke(t102748, NM(1508), SITE(67464), t102749, uint32_t(8)); }); });
(void)({ const Value t102752 = p_51830; ({ const Value t102753[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6460)}; invoke(t102752, NM(262), SITE(67465), t102753, uint32_t(4)); }); });
(void)({ const Value t102754 = p_51830; ({ const Value t102755[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6455)}; invoke(t102754, NM(48), SITE(67466), t102755, uint32_t(5)); }); });
return undefined;
}
// X 6466
Value w7382(const Call& c) { (void)c;     Value f3_51969 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_51969))));
}
// a2 7646
Value f7508(double f3_52602) { Globals& G = *now_; 
return ({ const Value t104653[] = {({ const Value t104654[] = {Value((-92.0)), Value(92.0), Value(f3_52602)}; call(G.mix2_185, undefined, t104654, uint32_t(3)); })}; call(G.rad_186, undefined, t104653, uint32_t(1)); });
}
// trip 8002
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_52760 = ({ Value t104956 = get(self, NM(111), SITE(69427)); (num(t104956) * num(get(G.U_21, NM(164), SITE(69428)))); });
return ((w_52760 < 1000.0) ? ({ const Value t104957 = Value(w_52760); ({ const Value t104958[] = {Value(1.0)}; invoke(t104957, NM(195), SITE(69429), t104958, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_52760)))));
}
// ink2 8028
Value f7561(Value day17_52782, Value night11_52783, Value a2_52784, Value tone3_52767, Value glow4_52768) { Globals& G = *now_; 
return ({ const Value t105096[] = {f7559(day17_52782, night11_52783, tone3_52767, glow4_52768), a2_52784}; call(G.css_189, undefined, t105096, uint32_t(2)); });
}
Value w7561(const Call& c) { (void)c; const Value tone3_52767 = c.fn->held_()[0]; const Value glow4_52768 = c.fn->held_()[1]; return Value(f7561(c[0], c[1], c[2], tone3_52767, glow4_52768)); }
// function 8678
Value w7635(const Call& c) { (void)c;   const Value G21_53123 = c.fn->held_()[0];  Value b_53138 = c[0]; Value i_53139 = c[1]; Value a2_53140 = c[2]; 
return lengthOf(({ const Value t106067 = G21_53123; ({ const Value t106068[] = {Value(function(w7636, "", 1, {b_53138, a2_53140, i_53139}, 2))}; invoke(t106067, NM(53), SITE(70506), t106068, uint32_t(1)); }); }), SITE(70507));
}
// mix3 8907
Value w7670(const Call& c) { (void)c;     Value a2_53249 = c[0]; Value b_53250 = c[1]; Value t_53251 = c[2]; 
return add(a2_53249, Value(((num(b_53250) - num(a2_53249)) * num(t_53251))));
}
// peopleOf 9665
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value land2_53721 = c[0]; Value type_53722 = c[1]; 
Value l_53723 = element(G.OF_335, land2_53721);
return ({ const Value t107212 = ({ const Value t107211 = ({ const Value t107210 = l_53723; !truthy(t107210) ? t107210 : element(l_53723, type_53722); }); truthy(t107211) ? t107211 : element(G.ALL_336, land2_53721); }); truthy(t107212) ? t107212 : TX(2); });
}
// n 10238
Value w7788(const Call& c) { (void)c;     Value r_53845 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t107394[] = {Value(4.0)}; call(r_53845, undefined, t107394, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// pick 11946
Value w7863(const Call& c) { (void)c;     Value r_54121 = c[0]; const Value t107758 = listOf(c[1]); Value a2_54122 = element(t107758, 0.0); Value b_54123 = element(t107758, 1.0); 
return add(a2_54122, Value(((num(b_54123) - num(a2_54122)) * num(r_54121))));
}
// wake 12664
Value w7916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54470 = c[0]; Value x_54471 = c[1]; Value y_54472 = c[2]; Value m3_54473 = c[3]; Value dir_54474 = c[4]; Value n3_54475 = c[5]; 
const Value t108668 = K2_54470; needObject(t108668); Value c2_54476 = get(t108668, NM(160), SITE(72448));
(void)({ const Value t108669 = c2_54476; invoke(t108669, NM(180), SITE(72449), nullptr, uint32_t(0)); });
{ double e_54477 = 0.0;
for (; (e_54477 < 3.0); (e_54477 = (e_54477 + 1.0))) {
{
(void)({ const Value t108671 = c2_54476; ({ const Value t108672[] = {x_54471, add(y_54472, Value((e_54477 * 0.9)))}; invoke(t108671, NM(187), SITE(72450), t108672, uint32_t(2)); }); });
(void)({ const Value t108673 = c2_54476; ({ const Value t108674[] = {Value((num(x_54471) - ({ double t108675 = ((num(dir_54474) * num(n3_54475)) * num(m3_54473)); (t108675 * (1.0 - (e_54477 * 0.25))); }))), ({ Value t108676 = add(y_54472, Value(0.6)); add(t108676, Value((e_54477 * 1.5))); })}; invoke(t108673, NM(186), SITE(72451), t108674, uint32_t(2)); }); });
}
} }
(void)({ const Value t108681 = ({ const Value t108677 = K2_54470; ({ const Value t108678[] = {({ const Value t108679 = K2_54470; ({ const Value t108680[] = {get(get(K2_54470, NM(192), SITE(72452)), NM(49), SITE(72453)), G.WHITE4_533, Value((0.5 * num(get(get(K2_54470, NM(192), SITE(72454)), NM(293), SITE(72455)))))}; invoke(t108679, NM(264), SITE(72456), t108680, uint32_t(3)); }); }), Value(0.4)}; invoke(t108677, NM(263), SITE(72457), t108678, uint32_t(2)); }); }); set(c2_54476, NM(179), t108681, SITE(72458)); t108681; });
(void)({ const double t108682 = 0.8; set(c2_54476, NM(183), Value(t108682), SITE(72459)); t108682; });
(void)({ const Value t108683 = c2_54476; invoke(t108683, NM(184), SITE(72460), nullptr, uint32_t(0)); });
return undefined;
}
// archbridge 13604
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54954 = c[0]; Value i_54955 = c[1]; Value T6_54956 = c[2]; 
Value R5_54957 = ({ const Value t109788[] = {K2_54954}; call(G.wet_598, undefined, t109788, uint32_t(1)); });
if ((!truthy(R5_54957) || ({ Value t109791 = ({ const Value t109789 = get(K2_54954, NM(79), SITE(73144)); ({ const Value t109790[] = {get(i_54955, NM(78), SITE(73145)), Value(150.0)}; invoke(t109789, NM(54), SITE(73146), t109790, uint32_t(2)); }); }); less(t109791, get(R5_54957, NM(465), SITE(73147)), 1); }))) {
return undefined;
}
const Value t109792 = K2_54954; needObject(t109792); Value c2_54958 = get(t109792, NM(160), SITE(73148)); Value L5_54959 = get(t109792, NM(192), SITE(73149)); Value B13_54960 = add(({ const Value t109793[] = {get(K2_54954, NM(150), SITE(73150)), get(i_54955, NM(78), SITE(73151))}; call(G.far2_549, undefined, t109793, uint32_t(2)); }), Value(6.0)); double z0_54961 = 80.0; double wide4_54962 = 24.0; Value H6_54963 = add(get(R5_54957, NM(465), SITE(73152)), Value(12.0)); Value mat5_54964 = ({ const Value t109794[] = {K2_54954, Value(130.0)}; call(G.matAt_585, undefined, t109794, uint32_t(2)); }); Value steel_54965 = ({ const Value t109795[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_54964, undefined, t109795, uint32_t(1)); }); Value dark5_54966 = ({ const Value t109796[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_54964, undefined, t109796, uint32_t(1)); }); Value stone3_54967 = ({ const Value t109797[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_54964, undefined, t109797, uint32_t(1)); }); Value deckq_54968 = ({ const Value t109798[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_54964, undefined, t109798, uint32_t(1)); }); double x02_54971 = (num(get(i_54955, NM(78), SITE(73153))) - (wide4_54962 / 2.0)); Value x12_54972 = add(get(i_54955, NM(78), SITE(73154)), Value((wide4_54962 / 2.0)));
if ((({ double t109800 = ({ Value t109799 = element(f8015(x12_54972, H6_54963, Value(z0_54961), K2_54954), 0.0); Jmax(num(t109799), num(element(f8015(x12_54972, H6_54963, B13_54960, K2_54954), 0.0))); }); (t109800 < (num(get(get(K2_54954, NM(113), SITE(73155)), NM(7), SITE(73156))) - 60.0)); }) || ({ double t109802 = ({ Value t109801 = element(f8015(Value(x02_54971), H6_54963, Value(z0_54961), K2_54954), 0.0); Jmin(num(t109801), num(element(f8015(Value(x02_54971), H6_54963, B13_54960, K2_54954), 0.0))); }); less(Value(t109802), add(get(K2_54954, NM(327), SITE(73157)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_54973 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N9_54975 = 14.0;
Value near__54977 = (({ Value t109807 = ({ const Value t109803 = K2_54954; ({ const Value t109804[] = {get(i_54955, NM(78), SITE(73158)), Value(130.0)}; invoke(t109803, NM(323), SITE(73159), t109804, uint32_t(2)); }); }); less(t109807, ({ const Value t109805 = K2_54954; ({ const Value t109806[] = {get(K2_54954, NM(78), SITE(73160)), Value(130.0)}; invoke(t109805, NM(323), SITE(73161), t109806, uint32_t(2)); }); }), 1); }) ? Value(x02_54971) : x12_54972); Value far_2_54978 = (equal(near__54977, Value(x02_54971)) ? x12_54972 : Value(x02_54971));
for (Walk t109808(listed({element(cut3_54973, 2.0), element(cut3_54973, 1.0)})); t109808.next();) { Value u_55005 = t109808.now();
{
Value z_55006 = f8018(u_55005, z0_54961, B13_54960);
(void)f8016(listed({({ double t109809 = (num(get(R5_54957, NM(465), SITE(73162))) - 1.0); f8015(Value((x02_54971 - 2.0)), Value(t109809), add(z_55006, Value(4.0)), K2_54954); }), ({ double t109810 = (num(H6_54963) - 2.0); f8015(Value((x02_54971 - 2.0)), Value(t109810), add(z_55006, Value(4.0)), K2_54954); }), ({ Value t109811 = add(x12_54972, Value(2.0)); double t109812 = (num(H6_54963) - 2.0); f8015(t109811, Value(t109812), add(z_55006, Value(4.0)), K2_54954); }), ({ Value t109813 = add(x12_54972, Value(2.0)); double t109814 = (num(get(R5_54957, NM(465), SITE(73163))) - 1.0); f8015(t109813, Value(t109814), add(z_55006, Value(4.0)), K2_54954); })}), stone3_54967, undefined, c2_54958, K2_54954);
(void)({ Value t109820 = listed({({ double t109815 = (num(get(R5_54957, NM(465), SITE(73164))) - 1.0); f8015(near__54977, Value(t109815), Value((num(z_55006) - 4.0)), K2_54954); }), ({ double t109816 = (num(H6_54963) - 2.0); f8015(near__54977, Value(t109816), Value((num(z_55006) - 4.0)), K2_54954); }), ({ double t109817 = (num(H6_54963) - 2.0); f8015(near__54977, Value(t109817), add(z_55006, Value(4.0)), K2_54954); }), ({ double t109818 = (num(get(R5_54957, NM(465), SITE(73165))) - 1.0); f8015(near__54977, Value(t109818), add(z_55006, Value(4.0)), K2_54954); })}); f8016(t109820, ({ const Value t109819[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_54964, undefined, t109819, uint32_t(1)); }), undefined, c2_54958, K2_54954); });
(void)f8016(listed({({ double t109821 = (num(get(R5_54957, NM(465), SITE(73166))) - 1.0); f8015(Value((x02_54971 - 2.0)), Value(t109821), Value((num(z_55006) - 4.0)), K2_54954); }), ({ double t109822 = (num(H6_54963) - 2.0); f8015(Value((x02_54971 - 2.0)), Value(t109822), Value((num(z_55006) - 4.0)), K2_54954); }), ({ Value t109823 = add(x12_54972, Value(2.0)); double t109824 = (num(H6_54963) - 2.0); f8015(t109823, Value(t109824), Value((num(z_55006) - 4.0)), K2_54954); }), ({ Value t109825 = add(x12_54972, Value(2.0)); double t109826 = (num(get(R5_54957, NM(465), SITE(73167))) - 1.0); f8015(t109825, Value(t109826), Value((num(z_55006) - 4.0)), K2_54954); })}), stone3_54967, undefined, c2_54958, K2_54954);
}
}
(void)f8019(far_2_54978, dark5_54966, 1.0, cut3_54973, N9_54975, H6_54963, c2_54958, z0_54961, B13_54960, K2_54954);
(void)({ Value t109829 = listed({f8015(Value(x02_54971), Value((num(H6_54963) - 2.0)), Value(z0_54961), K2_54954), f8015(Value(x02_54971), Value((num(H6_54963) - 2.0)), B13_54960, K2_54954), f8015(x12_54972, Value((num(H6_54963) - 2.0)), B13_54960, K2_54954), f8015(x12_54972, Value((num(H6_54963) - 2.0)), Value(z0_54961), K2_54954)}); f8016(t109829, ({ const Value t109827 = K2_54954; ({ const Value t109828[] = {G.BLACK2_467, Value(0.35)}; invoke(t109827, NM(263), SITE(73168), t109828, uint32_t(2)); }); }), Value(false), c2_54958, K2_54954); });
(void)f8016(listed({f8015(near__54977, Value((num(H6_54963) - 2.2)), Value(z0_54961), K2_54954), f8015(near__54977, Value((num(H6_54963) - 2.2)), B13_54960, K2_54954), f8015(near__54977, H6_54963, B13_54960, K2_54954), f8015(near__54977, H6_54963, Value(z0_54961), K2_54954)}), deckq_54968, undefined, c2_54958, K2_54954);
{
double len3_55007 = 70.0; double way4_55008 = ((num(B13_54960) - z0_54961) + (len3_55007 * 2.0)); double t_55009 = Jmod(num(({ double t109830 = (num(get(K2_54954, NM(154), SITE(73169))) * 9.0); add(Value(t109830), get(i_54955, NM(137), SITE(73170))); })), (way4_55008 * 2.0)); double dir_55010 = ((t_55009 < way4_55008) ? 1.0 : (-1.0)); double a2_55011 = ((dir_55010 > 0.0) ? ((z0_54961 - len3_55007) + t_55009) : (num(add(B13_54960, Value(len3_55007))) - (t_55009 - way4_55008))); Value za_55012 = ({ const Value t109831[] = {Value(a2_55011), Value(z0_54961), B13_54960}; call(G.clamp4_260, undefined, t109831, uint32_t(3)); }); Value zb_55013 = ({ const Value t109832[] = {Value((a2_55011 + len3_55007)), Value(z0_54961), B13_54960}; call(G.clamp4_260, undefined, t109832, uint32_t(3)); }); Value X_55014 = get(i_54955, NM(78), SITE(73171));
if (((num(zb_55013) - num(za_55012)) > 2.0)) {
{
(void)({ Value t109834 = listed({f8015(X_55014, H6_54963, za_55012, K2_54954), f8015(X_55014, add(H6_54963, Value(3.7)), za_55012, K2_54954), f8015(X_55014, add(H6_54963, Value(3.7)), zb_55013, K2_54954), f8015(X_55014, H6_54963, zb_55013, K2_54954)}); f8016(t109834, ({ const Value t109833[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_54964, undefined, t109833, uint32_t(1)); }), undefined, c2_54958, K2_54954); });
Value w_55015 = Value(array());
{ Value z_55016 = add(za_55012, Value(3.0));
for (; ({ Value t109836 = z_55016; less(t109836, Value((num(zb_55013) - 3.0)), 0); }); (void)(z_55016 = add(z_55016, Value(6.0)))) {
(void)({ const Value t109837 = w_55015; ({ const Value t109838[] = {listed({({ Value t109839 = add(H6_54963, Value(1.7)); f8015(X_55014, t109839, z_55016, K2_54954); }), ({ Value t109840 = add(H6_54963, Value(2.9)); f8015(X_55014, t109840, z_55016, K2_54954); }), ({ Value t109841 = add(H6_54963, Value(2.9)); f8015(X_55014, t109841, add(z_55016, Value(4.0)), K2_54954); }), ({ Value t109842 = add(H6_54963, Value(1.7)); f8015(X_55014, t109842, add(z_55016, Value(4.0)), K2_54954); })})}; invoke(t109837, NM(2), SITE(73172), t109838, uint32_t(1)); }); });
} }
for (Walk t109843(w_55015); t109843.next();) { Value q2_55017 = t109843.now();
(void)f8016(q2_55017, ({ const Value t109844 = K2_54954; ({ const Value t109845[] = {({ const Value t109846 = K2_54954; ({ const Value t109847[] = {({ const Value t109848 = L5_54959; ({ const Value t109849[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t109848, NM(297), SITE(73173), t109849, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t109850 = L5_54959; ({ const Value t109851[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t109850, NM(132), SITE(73174), t109851, uint32_t(4)); }); }))))}; invoke(t109846, NM(264), SITE(73175), t109847, uint32_t(3)); }); })}; invoke(t109844, NM(263), SITE(73176), t109845, uint32_t(1)); }); }), Value(false), c2_54958, K2_54954);
}
}
}
}
(void)f8019(near__54977, steel_54965, 1.4, cut3_54973, N9_54975, H6_54963, c2_54958, z0_54961, B13_54960, K2_54954);
if (less(get(L5_54959, NM(224), SITE(73177)), Value(0.02), 1)) {
{ double e_55018 = 0.0;
for (; (e_55018 <= 24.0); (e_55018 = (e_55018 + 1.0))) {
{
Value z_55019 = f8018(Value((e_55018 / 24.0)), z0_54961, B13_54960); const Value t109853 = listOf(f8015(near__54977, add(H6_54963, Value(1.4)), z_55019, K2_54954)); Value x_55020 = element(t109853, 0.0); Value y_55021 = element(t109853, 1.0); Value r_55022 = ({ const Value t109854[] = {Value(((70.0 / num(z_55019)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_260, undefined, t109854, uint32_t(3)); });
(void)({ const Value t109859 = ({ const Value t109855 = K2_54954; ({ const Value t109856[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t109857 = L5_54959; ({ const Value t109858[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t109857, NM(132), SITE(73178), t109858, uint32_t(4)); }); }))))}; invoke(t109855, NM(263), SITE(73179), t109856, uint32_t(2)); }); }); set(c2_54958, NM(27), t109859, SITE(73180)); t109859; });
(void)({ const Value t109860 = c2_54958; ({ const Value t109861[] = {Value((num(x_55020) - (num(r_55022) / 2.0))), Value((num(y_55021) - (num(r_55022) / 2.0))), r_55022, r_55022}; invoke(t109860, NM(46), SITE(73181), t109861, uint32_t(4)); }); });
}
} }
}
double zr_54979 = (z0_54961 - 3.0);
(void)({ Value t109863 = listed({f8015(Value(x02_54971), H6_54963, Value(zr_54979), K2_54954), f8015(Value((x02_54971 - 96.0)), add(get(R5_54957, NM(465), SITE(73182)), Value(4.0)), Value(zr_54979), K2_54954), f8015(Value((x02_54971 - 96.0)), Value((num(get(R5_54957, NM(465), SITE(73183))) - 1.0)), Value(zr_54979), K2_54954), f8015(Value(x02_54971), Value((num(get(R5_54957, NM(465), SITE(73184))) - 1.0)), Value(zr_54979), K2_54954)}); f8016(t109863, ({ const Value t109862[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_54964, undefined, t109862, uint32_t(1)); }), undefined, c2_54958, K2_54954); });
for (Walk t109864(listed({x12_54972, Value(x02_54971)})); t109864.next();) { Value X_55023 = t109864.now();
{
Value P15_55024 = f139(K2_54954, made(SHAPE(38), {({ const Value t109865 = K2_54954; ({ const Value t109866[] = {X_55023, Value((z0_54961 - 2.0))}; invoke(t109865, NM(323), SITE(73185), t109866, uint32_t(2)); }); }), ({ const Value t109867 = K2_54954; ({ const Value t109868[] = {H6_54963, Value((z0_54961 - 2.0))}; invoke(t109867, NM(324), SITE(73186), t109868, uint32_t(2)); }); }), Value(({ Value t109869 = get(K2_54954, NM(202), SITE(73187)); (num(t109869) / num(add(Value((z0_54961 - 2.0)), get(K2_54954, NM(314), SITE(73188))))); })), mat5_54964, ({ const Value t109870 = K2_54954; ({ const Value t109871[] = {get(K2_54954, NM(49), SITE(73189)), Value(0.6)}; invoke(t109870, NM(263), SITE(73190), t109871, uint32_t(2)); }); }), get(T6_54956, NM(158), SITE(73191))}), undefined);
(void)({ const Value t109872 = P15_55024; ({ const Value t109873[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t109872, NM(113), SITE(73192), t109873, uint32_t(5)); }); });
(void)({ const Value t109874 = P15_55024; ({ const Value t109875[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t109876 = P15_55024; ({ const Value t109877[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t109876, NM(279), SITE(73193), t109877, uint32_t(1)); }); })}; invoke(t109874, NM(275), SITE(73194), t109875, uint32_t(2)); }); });
(void)({ const Value t109878 = P15_55024; ({ const Value t109879[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_54955, NM(137), SITE(73195)))) & i32(511.0))), made(SHAPE(497), {Value(1.0), Value(0.3)})}; invoke(t109878, NM(284), SITE(73196), t109879, uint32_t(10)); }); });
}
}
{
Value l_55025 = Value(array());
{ double e_55026 = 0.0;
for (; (e_55026 < 7.0); (e_55026 = (e_55026 + 1.0))) {
{
double a2_55027 = ((x02_54971 - 12.0) - (e_55026 * 11.0)); double h4_55028 = (num(({ const Value t109881[] = {H6_54963, add(get(R5_54957, NM(465), SITE(73197)), Value(4.0)), Value((((e_55026 * 11.0) + 9.0) / 93.0))}; call(G.mix3_261, undefined, t109881, uint32_t(3)); })) - 2.4); Value f0_55029 = ({ const Value t109882 = get(K2_54954, NM(79), SITE(73198)); ({ const Value t109883[] = {Value(a2_55027), Value(zr_54979)}; invoke(t109882, NM(54), SITE(73199), t109883, uint32_t(2)); }); });
if (((h4_55028 - num(f0_55029)) > 2.6)) {
(void)({ const Value t109884 = l_55025; ({ const Value t109885[] = {listed({Value(a2_55027), f0_55029, Value(h4_55028)})}; invoke(t109884, NM(2), SITE(73200), t109885, uint32_t(1)); }); });
}
}
} }
for (Walk t109886(l_55025); t109886.next();) { const Value t109887 = listOf(t109886.now()); Value a2_55030 = element(t109887, 0.0); Value f0_55031 = element(t109887, 1.0); Value h4_55032 = element(t109887, 2.0);
{
(void)({ const Value t109888 = c2_54958; invoke(t109888, NM(180), SITE(73201), nullptr, uint32_t(0)); });
(void)({ const Value t109889 = c2_54958; ({ Arr* t109890 = array(1); spread(t109890, f8015(Value((num(a2_55030) - 3.4)), f0_55031, Value(zr_54979), K2_54954)); const Value t109890r = invoke(t109889, NM(187), SITE(73202), t109890->a, uint32_t(t109890->n)); keep(t109890); t109890r; }); });
(void)({ const Value t109891 = c2_54958; ({ Arr* t109892 = array(1); spread(t109892, ({ double t109893 = (num(a2_55030) - 3.4); f8015(Value(t109893), Value((num(add(f0_55031, h4_55032)) / 2.0)), Value(zr_54979), K2_54954); })); const Value t109892r = invoke(t109891, NM(186), SITE(73203), t109892->a, uint32_t(t109892->n)); keep(t109892); t109892r; }); });
(void)({ const Value t109894 = c2_54958; ({ Arr* t109895 = array(2); spread(t109895, f8015(Value((num(a2_55030) - 3.0)), h4_55032, Value(zr_54979), K2_54954)); spread(t109895, f8015(a2_55030, h4_55032, Value(zr_54979), K2_54954)); const Value t109895r = invoke(t109894, NM(243), SITE(73204), t109895->a, uint32_t(t109895->n)); keep(t109895); t109895r; }); });
(void)({ const Value t109896 = c2_54958; ({ Arr* t109897 = array(2); spread(t109897, f8015(add(a2_55030, Value(3.0)), h4_55032, Value(zr_54979), K2_54954)); spread(t109897, ({ Value t109898 = add(a2_55030, Value(3.4)); f8015(t109898, Value((num(add(f0_55031, h4_55032)) / 2.0)), Value(zr_54979), K2_54954); })); const Value t109897r = invoke(t109896, NM(243), SITE(73205), t109897->a, uint32_t(t109897->n)); keep(t109897); t109897r; }); });
(void)({ const Value t109899 = c2_54958; ({ Arr* t109900 = array(1); spread(t109900, f8015(add(a2_55030, Value(3.4)), f0_55031, Value(zr_54979), K2_54954)); const Value t109900r = invoke(t109899, NM(186), SITE(73206), t109900->a, uint32_t(t109900->n)); keep(t109900); t109900r; }); });
(void)({ const Value t109901 = c2_54958; invoke(t109901, NM(185), SITE(73207), nullptr, uint32_t(0)); });
(void)({ const Value t109903 = ({ const Value t109902[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_54964, undefined, t109902, uint32_t(1)); }); set(c2_54958, NM(27), t109903, SITE(73208)); t109903; });
(void)({ const Value t109904 = c2_54958; invoke(t109904, NM(182), SITE(73209), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 14056
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value x_55203 = c[0]; 
return ({ Value t110449 = get(G.PLANE_649, NM(1048), SITE(73581)); add(t110449, ({ const Value t110447 = G.PLANE_649; ({ const Value t110448[] = {x_55203}; invoke(t110447, NM(1167), SITE(73582), t110448, uint32_t(1)); }); })); });
}
// function 14056
Value w8074(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t110452 = ({ const Value t110450 = G.FLYING_632; ({ const Value t110451[] = {Value(7.2)}; invoke(t110450, NM(203), SITE(73583), t110451, uint32_t(1)); }); }); add(t110452, get(G.FLYING_632, NM(153), SITE(73584))); });
}
// rect 14143
Value w8088(const Call& c) { (void)c;   const Value B13_55219 = c.fn->held_()[0]; const Value y_55236 = c.fn->held_()[1];  Value x_55267 = c[0]; Value u_55268 = c[1]; Value w_55269 = c[2]; Value h4_55270 = c[3]; Value f3_55271 = c[4]; Value s2_55272 = c[5]; 
return ({ const Value t110605 = B13_55219; ({ const Value t110606[] = {Value((3.0 + (num(x_55267) * 1.5))), ({ Value t110607 = add(y_55236, Value(0.2)); add(t110607, Value((num(u_55268) * 1.5))); }), Value((num(w_55269) * 1.5)), Value((num(h4_55270) * 1.5)), f3_55271, s2_55272}; invoke(t110605, NM(245), SITE(73671), t110606, uint32_t(6)); }); });
}
// wedding 15853
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56138 = c[0]; Value q2_56139 = c[1]; Value T6_56140 = c[2]; 
const Value t113096 = K2_56138; needObject(t113096); Value c2_56141 = get(t113096, NM(160), SITE(75379));
double n3_56142 = 7.0;
(void)({ const Value t113097 = K2_56138; ({ const Value t113098[] = {get(q2_56139, NM(78), SITE(75380)), get(q2_56139, NM(139), SITE(75381)), made(SHAPE(1415), {TX(6859), TX(6859), TX(88), Value(1.0)})}; invoke(t113097, NM(157), SITE(75382), t113098, uint32_t(3)); }); });
const Value t113101 = listOf(({ const Value t113099 = T6_56140; ({ const Value t113100[] = {add(get(q2_56139, NM(78), SITE(75383)), Value(0.8))}; invoke(t113099, NM(54), SITE(75384), t113100, uint32_t(1)); }); })); Value x_56143 = element(t113101, 0.0); Value y_56144 = element(t113101, 1.0); Value m3_56145 = get(T6_56140, NM(265), SITE(75385));
(void)({ const Value t113104 = ({ const Value t113102 = T6_56140; ({ const Value t113103[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t113102, NM(182), SITE(75386), t113103, uint32_t(1)); }); }); set(c2_56141, NM(27), t113104, SITE(75387)); t113104; });
(void)({ const Value t113105 = get(T6_56140, NM(269), SITE(75388)); set(c2_56141, NM(179), t113105, SITE(75389)); t113105; });
(void)({ const double t113106 = 0.8; set(c2_56141, NM(183), Value(t113106), SITE(75390)); t113106; });
(void)({ const Value t113107 = c2_56141; invoke(t113107, NM(180), SITE(75391), nullptr, uint32_t(0)); });
(void)({ const Value t113108 = c2_56141; ({ const Value t113109[] = {Value((num(x_56143) - (0.14 * num(m3_56145)))), Value((num(y_56144) - (1.4 * num(m3_56145))))}; invoke(t113108, NM(187), SITE(75392), t113109, uint32_t(2)); }); });
(void)({ const Value t113110 = c2_56141; ({ const Value t113111[] = {add(x_56143, Value((0.14 * num(m3_56145)))), Value((num(y_56144) - (1.4 * num(m3_56145))))}; invoke(t113110, NM(186), SITE(75393), t113111, uint32_t(2)); }); });
(void)({ const Value t113112 = c2_56141; ({ const Value t113113[] = {add(x_56143, Value((0.55 * num(m3_56145)))), y_56144}; invoke(t113112, NM(186), SITE(75394), t113113, uint32_t(2)); }); });
(void)({ const Value t113114 = c2_56141; ({ const Value t113115[] = {Value((num(x_56143) - (0.55 * num(m3_56145)))), y_56144}; invoke(t113114, NM(186), SITE(75395), t113115, uint32_t(2)); }); });
(void)({ const Value t113116 = c2_56141; invoke(t113116, NM(185), SITE(75396), nullptr, uint32_t(0)); });
(void)({ const Value t113117 = c2_56141; invoke(t113117, NM(182), SITE(75397), nullptr, uint32_t(0)); });
(void)({ const Value t113118 = c2_56141; invoke(t113118, NM(184), SITE(75398), nullptr, uint32_t(0)); });
(void)({ const Value t113121 = ({ const Value t113119 = T6_56140; ({ const Value t113120[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t113119, NM(182), SITE(75399), t113120, uint32_t(1)); }); }); set(c2_56141, NM(27), t113121, SITE(75400)); t113121; });
(void)({ const Value t113122 = c2_56141; invoke(t113122, NM(180), SITE(75401), nullptr, uint32_t(0)); });
(void)({ const Value t113123 = c2_56141; ({ const Value t113124[] = {x_56143, Value((num(y_56144) - (1.58 * num(m3_56145)))), Value((0.13 * num(m3_56145))), Value(0.0), Value(G.TAU11_682)}; invoke(t113123, NM(196), SITE(75402), t113124, uint32_t(5)); }); });
(void)({ const Value t113125 = c2_56141; invoke(t113125, NM(182), SITE(75403), nullptr, uint32_t(0)); });
{ double j_56146 = 0.0;
for (; (j_56146 < n3_56142); (j_56146 = (j_56146 + 1.0))) {
(void)({ const Value t113127 = K2_56138; ({ const Value t113128[] = {({ Value t113129 = get(q2_56139, NM(78), SITE(75404)); add(t113129, Value(((j_56146 < 3.0) ? ((-2.0) - (j_56146 * 0.9)) : (1.0 + (j_56146 * 0.8))))); }), get(q2_56139, NM(139), SITE(75405)), ({ Obj* t113130 = object(5); copyInto(t113130, ({ const Value t113131 = K2_56138; ({ const Value t113132[] = {({ Value t113133 = get(q2_56139, NM(141), SITE(75406)); add(t113133, Value(j_56146)); })}; invoke(t113131, NM(379), SITE(75407), t113132, uint32_t(1)); }); })); t113130->put(NM(144), ((Jmod(j_56146, 3.0) == 1.0) ? TX(1317) : TX(70))); t113130->put(NM(58), ((Jmod(j_56146, 3.0) == 2.0) ? TX(978) : ({ 0.0; undefined; }))); t113130->put(NM(145), Value(((j_56146 < 3.0) ? 1.0 : (-1.0)))); t113130->put(NM(164), Value(((j_56146 == 5.0) ? 0.65 : 1.0))); Value{t113130}; })}; invoke(t113127, NM(157), SITE(75408), t113128, uint32_t(3)); }); });
} }
(void)({ const Value t113134 = K2_56138; ({ const Value t113135[] = {made(SHAPE(1416), {TX(243), Value((num(get(q2_56139, NM(78), SITE(75409))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6860), Value(0.0), Value(1.0)}), get(q2_56139, NM(139), SITE(75410)), get(T6_56140, NM(1545), SITE(75411))}; invoke(t113134, NM(1583), SITE(75412), t113135, uint32_t(3)); }); });
return undefined;
}
// market 16014
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56216 = c[0]; Value q2_56217 = c[1]; Value T6_56218 = c[2]; 
const Value t113410 = K2_56216; needObject(t113410); Value c2_56219 = get(t113410, NM(160), SITE(75624)); const Value t113411 = T6_56218; needObject(t113411); Value m3_56220 = get(t113411, NM(265), SITE(75625));
{ double j_56221 = 0.0;
for (; (j_56221 < 3.0); (j_56221 = (j_56221 + 1.0))) {
{
const Value t113416 = listOf(({ const Value t113413 = T6_56218; ({ const Value t113414[] = {({ Value t113415 = get(q2_56217, NM(78), SITE(75626)); add(t113415, Value(((j_56221 - 1.0) * 4.4))); })}; invoke(t113413, NM(54), SITE(75627), t113414, uint32_t(1)); }); })); Value x_56222 = element(t113416, 0.0); Value y_56223 = element(t113416, 1.0); Value a2_56224 = ({ Value t113417 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t113417, j_56221); });
(void)({ const Value t113418 = get(T6_56218, NM(269), SITE(75628)); set(c2_56219, NM(179), t113418, SITE(75629)); t113418; });
(void)({ const double t113419 = 0.8; set(c2_56219, NM(183), Value(t113419), SITE(75630)); t113419; });
(void)({ const Value t113422 = ({ const Value t113420 = T6_56218; ({ const Value t113421[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t113420, NM(182), SITE(75631), t113421, uint32_t(1)); }); }); set(c2_56219, NM(27), t113422, SITE(75632)); t113422; });
(void)({ const Value t113423 = c2_56219; invoke(t113423, NM(180), SITE(75633), nullptr, uint32_t(0)); });
(void)({ const Value t113424 = c2_56219; ({ const Value t113425[] = {Value((num(x_56222) - (1.5 * num(m3_56220)))), Value((num(y_56223) - (0.9 * num(m3_56220)))), Value((3.0 * num(m3_56220))), Value((0.9 * num(m3_56220)))}; invoke(t113424, NM(245), SITE(75634), t113425, uint32_t(4)); }); });
(void)({ const Value t113426 = c2_56219; invoke(t113426, NM(182), SITE(75635), nullptr, uint32_t(0)); });
(void)({ const Value t113427 = c2_56219; invoke(t113427, NM(184), SITE(75636), nullptr, uint32_t(0)); });
{ double e_56225 = 0.0;
for (; (e_56225 < 6.0); (e_56225 = (e_56225 + 1.0))) {
{
(void)({ const Value t113431 = ({ const Value t113429 = T6_56218; ({ const Value t113430[] = {(truthy(double(i32(e_56225) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_56224)}; invoke(t113429, NM(182), SITE(75637), t113430, uint32_t(1)); }); }); set(c2_56219, NM(27), t113431, SITE(75638)); t113431; });
(void)({ const Value t113432 = c2_56219; invoke(t113432, NM(180), SITE(75639), nullptr, uint32_t(0)); });
(void)({ const Value t113433 = c2_56219; ({ const Value t113434[] = {add(x_56222, Value((((-1.6) + (e_56225 * 0.535)) * num(m3_56220)))), Value((num(y_56223) - (2.6 * num(m3_56220))))}; invoke(t113433, NM(187), SITE(75640), t113434, uint32_t(2)); }); });
(void)({ const Value t113435 = c2_56219; ({ const Value t113436[] = {add(x_56222, Value((((-1.6) + ((e_56225 + 1.0) * 0.535)) * num(m3_56220)))), Value((num(y_56223) - (2.6 * num(m3_56220))))}; invoke(t113435, NM(186), SITE(75641), t113436, uint32_t(2)); }); });
(void)({ const Value t113437 = c2_56219; ({ const Value t113438[] = {add(x_56222, Value((((-1.9) + ((e_56225 + 1.0) * 0.635)) * num(m3_56220)))), Value((num(y_56223) - (2.0 * num(m3_56220))))}; invoke(t113437, NM(186), SITE(75642), t113438, uint32_t(2)); }); });
(void)({ const Value t113439 = c2_56219; ({ const Value t113440[] = {add(x_56222, Value((((-1.9) + (e_56225 * 0.635)) * num(m3_56220)))), Value((num(y_56223) - (2.0 * num(m3_56220))))}; invoke(t113439, NM(186), SITE(75643), t113440, uint32_t(2)); }); });
(void)({ const Value t113441 = c2_56219; invoke(t113441, NM(182), SITE(75644), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t113442 = c2_56219; invoke(t113442, NM(180), SITE(75645), nullptr, uint32_t(0)); });
(void)({ const Value t113443 = c2_56219; ({ const Value t113444[] = {Value((num(x_56222) - (1.5 * num(m3_56220)))), Value((num(y_56223) - (2.5 * num(m3_56220))))}; invoke(t113443, NM(187), SITE(75646), t113444, uint32_t(2)); }); });
(void)({ const Value t113445 = c2_56219; ({ const Value t113446[] = {Value((num(x_56222) - (1.5 * num(m3_56220)))), y_56223}; invoke(t113445, NM(186), SITE(75647), t113446, uint32_t(2)); }); });
(void)({ const Value t113447 = c2_56219; ({ const Value t113448[] = {add(x_56222, Value((1.5 * num(m3_56220)))), Value((num(y_56223) - (2.5 * num(m3_56220))))}; invoke(t113447, NM(187), SITE(75648), t113448, uint32_t(2)); }); });
(void)({ const Value t113449 = c2_56219; ({ const Value t113450[] = {add(x_56222, Value((1.5 * num(m3_56220)))), y_56223}; invoke(t113449, NM(186), SITE(75649), t113450, uint32_t(2)); }); });
(void)({ const Value t113451 = c2_56219; invoke(t113451, NM(184), SITE(75650), nullptr, uint32_t(0)); });
{ double e_56226 = 0.0;
for (; (e_56226 < 8.0); (e_56226 = (e_56226 + 1.0))) {
{
(void)({ const Value t113457 = ({ const Value t113453 = T6_56218; ({ const Value t113454[] = {({ Value t113456 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t113456, Jmod(({ double t113455 = e_56226; (t113455 + j_56221); }), 3.0)); })}; invoke(t113453, NM(182), SITE(75651), t113454, uint32_t(1)); }); }); set(c2_56219, NM(27), t113457, SITE(75652)); t113457; });
(void)({ const Value t113458 = c2_56219; invoke(t113458, NM(180), SITE(75653), nullptr, uint32_t(0)); });
(void)({ const Value t113459 = c2_56219; ({ const Value t113460[] = {add(x_56222, Value((((-1.2) + (e_56226 * 0.34)) * num(m3_56220)))), Value((num(y_56223) - (0.98 * num(m3_56220)))), Value((0.15 * num(m3_56220))), Value(0.0), Value(G.TAU11_682)}; invoke(t113459, NM(196), SITE(75654), t113460, uint32_t(5)); }); });
(void)({ const Value t113461 = c2_56219; invoke(t113461, NM(182), SITE(75655), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t113462 = K2_56216; ({ const Value t113463[] = {add(({ Value t113464 = get(q2_56217, NM(78), SITE(75656)); add(t113464, Value(((j_56221 - 1.0) * 4.4))); }), Value(2.2)), get(q2_56217, NM(139), SITE(75657)), ({ Obj* t113465 = object(3); copyInto(t113465, ({ const Value t113466 = K2_56216; ({ const Value t113467[] = {({ Value t113468 = get(q2_56217, NM(141), SITE(75658)); add(t113468, Value(j_56221)); })}; invoke(t113466, NM(379), SITE(75659), t113467, uint32_t(1)); }); })); t113465->put(NM(145), Value((-1.0))); t113465->put(NM(144), (truthy(double(i32(j_56221) & i32(1.0))) ? TX(70) : TX(979))); Value{t113465}; })}; invoke(t113462, NM(157), SITE(75660), t113463, uint32_t(3)); }); });
}
} }
return undefined;
}
// race 16193
Value w8255(const Call& c) { (void)c;     Value K2_56304 = c[0]; Value q2_56305 = c[1]; Value T6_56306 = c[2]; 
{ double j_56307 = 0.0;
for (; (j_56307 < 9.0); (j_56307 = (j_56307 + 1.0))) {
(void)({ const Value t113721 = K2_56304; ({ const Value t113722[] = {({ Value t113723 = get(q2_56305, NM(78), SITE(75875)); add(t113723, Value(((j_56307 - 4.0) * 1.5))); }), get(q2_56305, NM(139), SITE(75876)), ({ Obj* t113724 = object(4); copyInto(t113724, ({ const Value t113725 = K2_56304; ({ const Value t113726[] = {({ Value t113727 = get(q2_56305, NM(141), SITE(75877)); add(t113727, Value(j_56307)); })}; invoke(t113725, NM(379), SITE(75878), t113726, uint32_t(1)); }); })); t113724->put(NM(144), ((Jmod(({ double t113733 = ({ Value t113730 = get(K2_56304, NM(154), SITE(75879)); (num(t113730) * (1.0 + (0.6 * num(({ const Value t113728 = T6_56306; ({ const Value t113729[] = {Value((40.0 + j_56307))}; invoke(t113728, NM(158), SITE(75880), t113729, uint32_t(1)); }); }))))); }); (t113733 + (9.0 * num(({ const Value t113731 = T6_56306; ({ const Value t113732[] = {Value((50.0 + j_56307))}; invoke(t113731, NM(158), SITE(75881), t113732, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1317) : TX(70))); t113724->put(NM(145), Value((truthy(double(i32(j_56307) & i32(1.0))) ? 1.0 : (-1.0)))); t113724->put(NM(164), Value(((Jmod(j_56307, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t113724}; })}; invoke(t113721, NM(157), SITE(75882), t113722, uint32_t(3)); }); });
} }
(void)({ Value t113735 = ({ Value t113734 = get(T6_56306, NM(7), SITE(75883)); add(t113734, Value((7.0 * num(get(T6_56306, NM(265), SITE(75884)))))); }); Value t113736 = get(T6_56306, NM(8), SITE(75885)); f249(K2_56304, t113735, t113736, get(T6_56306, NM(265), SITE(75886)), 3.0, Value(1.0)); });
(void)({ double t113738 = ({ Value t113737 = get(T6_56306, NM(7), SITE(75887)); (num(t113737) - (8.0 * num(get(T6_56306, NM(265), SITE(75888))))); }); Value t113739 = get(T6_56306, NM(8), SITE(75889)); f249(K2_56304, Value(t113738), t113739, get(T6_56306, NM(265), SITE(75890)), 3.0, Value(2.0)); });
return undefined;
}
// heartsOf 18490
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value world_57501 = c[0]; Value t_57502 = c[1]; 
if (({ Value t116973 = get(t_57502, NM(2840), SITE(77832)); equal(t116973, ({ 0.0; undefined; })); })) {
(void)({ const Value t116975 = ({ const Value t116974[] = {world_57501, t_57502}; call(G.church2_765, undefined, t116974, uint32_t(2)); }); set(t_57502, NM(2840), t116975, SITE(77833)); t116975; });
}
return (truthy(get(t_57502, NM(2840), SITE(77835))) ? listed({get(t_57502, NM(2840), SITE(77834))}) : Value(array()));
}
// function 23763
Value w8745(const Call& c) { (void)c;     Value q2_58818 = c[0]; 
return ({ const Value t119752 = q2_58818; invoke(t119752, NM(652), SITE(79425), nullptr, uint32_t(0)); });
}
// constructor 30238
Value w8973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_59544 = c[0]; 
(void)({ const Value t121531 = T6_59544; set(self, NM(571), t121531, SITE(80904)); t121531; });
(void)({ const Value t121532 = made(SHAPE(1517), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1940), t121532, SITE(80905)); t121532; });
(void)({ const Value t121533 = self; invoke(t121533, NM(1354), SITE(80906), nullptr, uint32_t(0)); });
(void)({ const Value t121534 = null; set(self, NM(535), t121534, SITE(80907)); t121534; });
(void)({ const Value t121535 = null; set(self, NM(1542), t121535, SITE(80908)); t121535; });
return self;
}
// pay 30665
Value w9013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_59752 = c[0]; 
double i_59753 = (truthy(ahead3_59752) ? 0.0 : 1.0);
if (less(element(get(self, NM(2928), SITE(81530)), i_59753), Value(1.0), 0)) {
return Value(false);
}
({ const Value t122069 = get(self, NM(2928), SITE(81531)); const Value t122070 = Value(i_59753); const Value t122071 = element(t122069, t122070); const double t122072 = (num(t122071) - 1.0); put(t122069, t122070, Value(t122072)); t122072; });
return Value(true);
}
// meet 31060
Value w9046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59926 = c[0]; Value q2_59927 = c[1]; Value W9_59928 = c[2]; Value t122495 = c[3]; if (t122495.undef()) t122495 = Value(1.2); Value pad3_59929 = t122495; 
double d_59930 = ({ Value t122496 = get(q2_59927, NM(78), SITE(81962)); (num(t122496) - num(get(o_59926, NM(78), SITE(81963)))); }); double u_59931 = ({ double t122499 = ({ Value t122497 = get(q2_59927, NM(188), SITE(81964)); (num(t122497) * num(get(q2_59927, NM(145), SITE(81965)))); }); (t122499 - ({ Value t122498 = get(o_59926, NM(188), SITE(81966)); (num(t122498) * num(get(o_59926, NM(145), SITE(81967)))); })); }); Value L5_59932 = add(Value((num(({ Value t122500 = get(q2_59927, NM(59), SITE(81968)); add(t122500, get(o_59926, NM(59), SITE(81969))); })) / 2.0)), pad3_59929);
if ((std::fabs(u_59931) < 0.05)) {
return (less(Value(std::fabs(d_59930)), L5_59932, 0) ? listed({Value(0.0), W9_59928}) : null);
}
Value a2_59933 = Value((((-num(L5_59932)) - d_59930) / u_59931)); Value b_59934 = Value(((num(L5_59932) - d_59930) / u_59931));
if (({ Value t122501 = a2_59933; less(t122501, b_59934, 1); })) {
(void)({ const Value t122502 = listed({b_59934, a2_59933}); const Value t122503 = listOf(t122502); a2_59933 = element(t122503, 0.0); b_59934 = element(t122503, 1.0); t122502; });
}
return ((less(b_59934, Value(0.0), 0) || less(a2_59933, W9_59928, 1)) ? null : listed({Value(Jmax(0.0, num(a2_59933))), Value(Jmin(num(W9_59928), num(b_59934)))}));
}
// react 32007
Value w9128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60469 = c[0]; Value s2_60470 = c[1]; Value v_60471 = c[2]; Value N9_60472 = c[3]; Value t123842 = c[4]; if (t123842.undef()) t123842 = ({ const Value t123843 = self; ({ const Value t123844[] = {get(self, NM(558), SITE(83293))}; invoke(t123843, NM(8), SITE(83294), t123844, uint32_t(1)); }); }); Value goal_60473 = t123842; 
Value T6_60474 = get(self, NM(571), SITE(83295)); Value me_60475 = ({ const Value t123845 = self; ({ const Value t123846[] = {get(T6_60474, NM(590), SITE(83296))}; invoke(t123845, NM(8), SITE(83297), t123846, uint32_t(1)); }); });
(void)({ const double t123847 = Jmax(0.0, (num(get(self, NM(2400), SITE(83298))) - num(dt_60469))); set(self, NM(2400), Value(t123847), SITE(83299)); t123847; });
for (Walk t123848(get(T6_60474, NM(204), SITE(83300))); t123848.next();) { Value o_60478 = t123848.now();
if (((less(get(o_60478, NM(2945), SITE(83301)), Value(0.0), 1) && less(get(o_60478, NM(145), SITE(83302)), Value(0.0), 1)) && !truthy(get(o_60478, NM(562), SITE(83303))))) {
{
for (Walk t123849(get(T6_60474, NM(204), SITE(83304))); t123849.next();) { Value q2_60479 = t123849.now();
if (((((((!equal(q2_60479, o_60478) && less(get(q2_60479, NM(145), SITE(83305)), Value(0.0), 1)) && !truthy(get(q2_60479, NM(562), SITE(83306)))) && ({ Value t123850 = get(q2_60479, NM(78), SITE(83307)); less(t123850, get(o_60478, NM(78), SITE(83308)), 1); })) && (std::fabs(({ Value t123851 = get(q2_60479, NM(54), SITE(83309)); (num(t123851) - num(get(o_60478, NM(54), SITE(83310)))); })) < 0.58)) && ({ double t123856 = ({ double t123854 = ({ Value t123852 = get(q2_60479, NM(78), SITE(83311)); (num(t123852) - num(get(o_60478, NM(78), SITE(83312)))); }); (t123854 - (num(({ Value t123853 = get(q2_60479, NM(59), SITE(83313)); add(t123853, get(o_60478, NM(59), SITE(83314))); })) / 2.0)); }); (t123856 < (5.0 + (Jmax(0.0, ({ Value t123855 = get(o_60478, NM(188), SITE(83315)); (num(t123855) - num(get(q2_60479, NM(188), SITE(83316)))); })) * 2.4))); })) && !less(get(q2_60479, NM(2945), SITE(83317)), Value(0.3), 1))) {
(void)({ const Value t123857 = add(get(o_60478, NM(2945), SITE(83318)), Value(0.4)); set(q2_60479, NM(2945), t123857, SITE(83319)); t123857; });
}
}
}
}
}
bool shut3_60476 = (equal(N9_60472, Value(1.0)) && !truthy(({ const Value t123858 = self; ({ const Value t123859[] = {add(s2_60470, Value((num(v_60471) * 1.5)))}; invoke(t123858, NM(581), SITE(83320), t123859, uint32_t(1)); }); })));
bool shoved_60477 = false;
for (Walk t123860(get(T6_60474, NM(204), SITE(83321))); t123860.next();) { Value o_60480 = t123860.now();
{
if (truthy(({ const Value t123862 = get(o_60480, NM(562), SITE(83322)); truthy(t123862) ? t123862 : ({ const Value t123861 = get(o_60480, NM(780), SITE(83323)); !truthy(t123861) ? t123861 : Value(less(get(o_60480, NM(145), SITE(83324)), Value(0.0), 1)); }); }))) {
continue;
}
double d_60481 = (num(get(o_60480, NM(78), SITE(83325))) - num(s2_60470)); double half6_60482 = (num(({ Value t123863 = get(o_60480, NM(59), SITE(83326)); add(t123863, get(T6_60474, NM(59), SITE(83327))); })) / 2.0); double g_60483 = (std::fabs(d_60481) - half6_60482);
if ((g_60483 > 700.0)) {
continue;
}
Value NEAR7_60484 = ({ const Value t123864 = self; ({ const Value t123865[] = {o_60480}; invoke(t123864, NM(218), SITE(83328), t123865, uint32_t(1)); }); });
if (less(get(o_60480, NM(145), SITE(83329)), Value(0.0), 1)) {
{
double lat2_60485 = std::fabs((num(get(o_60480, NM(54), SITE(83330))) - num(me_60475))); bool path4_60486 = less(Value(Jmin(lat2_60485, std::fabs((num(get(o_60480, NM(54), SITE(83331))) - num(goal_60473))))), NEAR7_60484, 0); double rel_60487 = (num(v_60471) - num(get(o_60480, NM(188), SITE(83332))));
if (!path4_60486) {
{
(void)({ const double t123866 = 0.0; set(o_60480, NM(2945), Value(t123866), SITE(83333)); t123866; });
if (({ Value t123867 = get(o_60480, NM(2936), SITE(83334)); !equal(t123867, ({ 0.0; undefined; })); })) {
{
Value low9_60491 = ((less(get(o_60480, NM(558), SITE(83339)), Value(0.0), 1) && (d_60481 > 0.0)) ? Value(({ Value t123869 = get(o_60480, NM(2936), SITE(83335)); Jmax(num(t123869), ({ Value t123868 = get(o_60480, NM(2491), SITE(83336)); Jmin(num(t123868), num(get(o_60480, NM(188), SITE(83337)))); })); })) : get(o_60480, NM(2936), SITE(83338)));
(void)({ const double t123871 = Jmax(num(low9_60491), ({ Value t123870 = get(o_60480, NM(188), SITE(83340)); (num(t123870) - (((d_60481 < 0.0) ? 22.0 : 10.0) * num(dt_60469))); })); set(o_60480, NM(188), Value(t123871), SITE(83341)); t123871; });
if (less(get(o_60480, NM(188), SITE(83342)), low9_60491, 2)) {
(void)({ const Value t123872 = ({ 0.0; undefined; }); set(o_60480, NM(2936), t123872, SITE(83343)); t123872; });
}
}
}
}
}
if (((((({ Value t123873 = get(o_60480, NM(2912), SITE(83344)); !equal(t123873, ({ 0.0; undefined; })); }) && (d_60481 > 0.0)) && less(Value(lat2_60485), add(NEAR7_60484, Value(0.1)), 0)) && less(get(o_60480, NM(188), SITE(83345)), Value(9.0), 0)) && (rel_60487 > 3.0))) {
(void)({ const Value t123874 = o_60480; const Value t123876 = get(t123874, NM(188), SITE(83346)); const Value t123877 = add(t123876, Value(((((g_60483 > 14.0) || (lat2_60485 > 0.3)) ? 6.0 : 4.0) * num(dt_60469)))); set(t123874, NM(188), t123877, SITE(83347)); t123877; });
}
double t0_60488 = ((g_60483 < 0.0) ? 0.0 : ((rel_60487 > 0.3) ? (g_60483 / rel_60487) : 99.0));
if (less(get(o_60480, NM(2945), SITE(83348)), Value(0.0), 1)) {
{
(void)({ const Value t123878 = o_60480; const Value t123880 = get(t123878, NM(2945), SITE(83349)); const double t123881 = (num(t123880) - num(dt_60469)); set(t123878, NM(2945), Value(t123881), SITE(83350)); t123881; });
if ((({ Value t123882 = get(o_60480, NM(188), SITE(83351)); less(t123882, add(v_60471, Value(3.0)), 0); }) && !equal(get(o_60480, NM(164), SITE(83352)), TX(2110)))) {
(void)({ const Value t123883 = o_60480; const Value t123885 = get(t123883, NM(188), SITE(83353)); const Value t123886 = add(t123885, Value(((truthy(({ const Value t123889 = get(o_60480, NM(2972), SITE(83358)); !truthy(t123889) ? t123889 : Value((t0_60488 > 1.0)); })) ? (2.4 + (less(get(o_60480, NM(126), SITE(83355)), Value(0.0), 0) ? (-num(get(o_60480, NM(126), SITE(83354)))) : 0.0)) : (truthy(({ const Value t123887 = G.TRACTOR_1219; ({ const Value t123888[] = {get(o_60480, NM(164), SITE(83356))}; invoke(t123887, NM(58), SITE(83357), t123888, uint32_t(1)); }); })) ? 1.5 : (shut3_60476 ? 11.0 : 6.5))) * num(dt_60469)))); set(t123883, NM(188), t123886, SITE(83359)); t123886; });
}
}
} else {
(void)({ const bool t123890 = false; set(o_60480, NM(2972), Value(t123890), SITE(83360)); t123890; });
}
double t_60489 = ((g_60483 < 0.0) ? 0.0 : ((rel_60487 > 0.3) ? (g_60483 / rel_60487) : 99.0)); double far8_60490 = Jmin(1.5, ((2.0 * half6_60482) / Jmax(1.0, rel_60487)));
if (((({ Value t123891 = get(o_60480, NM(2912), SITE(83361)); !equal(t123891, ({ 0.0; undefined; })); }) && (d_60481 > (-half6_60482))) && (t_60489 < 2.8))) {
{
Value B13_60492 = ({ const Value t123892 = self; ({ const Value t123893[] = {Value(t_60489), Value((t_60489 + far8_60490)), o_60480}; invoke(t123892, NM(1230), SITE(83362), t123893, uint32_t(3)); }); }); Value z_60493 = ({ const Value t123894 = get(T6_60474, NM(4), SITE(83363)); ({ const Value t123895[] = {get(o_60480, NM(78), SITE(83364)), get(o_60480, NM(2912), SITE(83365)), Value(1.0)}; invoke(t123894, NM(139), SITE(83366), t123895, uint32_t(3)); }); });
if (truthy(({ const Value t123899 = ({ const Value t123896 = self; ({ const Value t123897[] = {o_60480, B13_60492, z_60493, Value(0.05)}; invoke(t123896, NM(1952), SITE(83367), t123897, uint32_t(4)); }); }); !truthy(t123899) ? t123899 : Value(!({ Value t123898 = get(o_60480, NM(1737), SITE(83368)); less(t123898, get(T6_60474, NM(154), SITE(83369)), 1); })); }))) {
{
Value r_60494 = ({ const Value t123900 = self; ({ const Value t123901[] = {o_60480, Value(t_60489), B13_60492, Value(Jmin(9.0, ((t_60489 + far8_60490) + 1.5)))}; invoke(t123900, NM(111), SITE(83370), t123901, uint32_t(4)); }); });
if (truthy(r_60494)) {
{
(void)({ const Value t123902 = add(get(T6_60474, NM(154), SITE(83371)), Value(0.25)); set(o_60480, NM(1737), t123902, SITE(83372)); t123902; });
(void)({ const Value t123903 = self; ({ const Value t123904[] = {o_60480, r_60494, Value(t_60489), (truthy(get(r_60494, NM(742), SITE(83373))) ? TX(7111) : TX(1308))}; invoke(t123903, NM(2967), SITE(83374), t123904, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t123905 = get(o_60480, NM(2912), SITE(83375)); !equal(t123905, ({ 0.0; undefined; })); }) && ({ Value t123906 = get(o_60480, NM(2912), SITE(83376)); less(t123906, Value((num(get(get(T6_60474, NM(505), SITE(83377)), NM(146), SITE(83378))) - 0.7)), 1); }))) {
(void)({ const Value t123907 = self; ({ const Value t123908[] = {o_60480, me_60475}; invoke(t123907, NM(473), SITE(83379), t123908, uint32_t(2)); }); });
}
if (({ Value t123909 = get(o_60480, NM(2912), SITE(83380)); !equal(t123909, ({ 0.0; undefined; })); })) {
{
if (((((g_60483 > 1.0) && ({ Value t123910 = get(o_60480, NM(2913), SITE(83381)); less(t123910, get(T6_60474, NM(154), SITE(83382)), 1); })) && equal(({ Value t123912; t123912 = ({ const Value t123913 = get(get(T6_60474, NM(1010), SITE(83383)), NM(1428), SITE(83384)); if (t123913.none()) goto L123911; get(t123913, NM(1379), SITE(83385)); }); L123911: t123912; }), o_60480)) && ({ Value t123914 = get(o_60480, NM(54), SITE(83386)); less(t123914, add(get(get(T6_60474, NM(505), SITE(83387)), NM(146), SITE(83388)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_60481 > ((-half6_60482) - 1.0)) && (((d_60481 < (half6_60482 + 5.0)) || ((rel_60487 > 0.0) && (t_60489 < 2.6))) || ({ Value t123915 = get(o_60480, NM(2973), SITE(83389)); less(t123915, get(T6_60474, NM(154), SITE(83390)), 1); }))) || (less(v_60471, Value((-0.3)), 0) && (d_60481 < (half6_60482 + 2.0))))) {
(void)({ const Value t123916 = get(T6_60474, NM(1010), SITE(83391)); ({ const Value t123917[] = {o_60480, get(o_60480, NM(2912), SITE(83392)), Value(0.7), Value(true)}; invoke(t123916, NM(2166), SITE(83393), t123917, uint32_t(4)); }); });
} else {
(void)({ const Value t123918 = self; ({ const Value t123919[] = {o_60480}; invoke(t123918, NM(485), SITE(83394), t123919, uint32_t(1)); }); });
}
}
}
if (((((d_60481 < 0.0) && path4_60486) && less(v_60471, Value((-0.3)), 0)) && ({ Value t123920 = get(o_60480, NM(2912), SITE(83395)); equal(t123920, ({ 0.0; undefined; })); }))) {
{
double u_60495 = (num(get(o_60480, NM(188), SITE(83396))) - num(v_60471)); double tb_60496 = (g_60483 / Jmax(0.5, u_60495));
if (less(Value(tb_60496), add(Value(4.0), ({ const Value t123921[] = {o_60480}; call(G.tailOf_1206, undefined, t123921, uint32_t(1)); })), 0)) {
(void)({ const Value t123922 = self; ({ const Value t123923[] = {o_60480, Value(tb_60496), ({ const Value t123924 = self; ({ const Value t123925[] = {Value(Jmin(tb_60496, 4.0)), Value((tb_60496 + ((2.0 * half6_60482) / Jmax(1.0, u_60495)))), o_60480}; invoke(t123924, NM(1230), SITE(83397), t123925, uint32_t(3)); }); }), Value(g_60483), Value(u_60495)}; invoke(t123922, NM(2974), SITE(83398), t123923, uint32_t(5)); }); });
}
}
}
if (((((((((d_60481 > 0.0) && path4_60486) && less(v_60471, Value(3.0), 1)) && less(v_60471, Value(24.0), 0)) && ({ Value t123926 = get(o_60480, NM(2912), SITE(83399)); equal(t123926, ({ 0.0; undefined; })); })) && !equal(get(o_60480, NM(164), SITE(83400)), TX(2110))) && (g_60483 < ((num(v_60471) * 2.3) + 3.0))) && (rel_60487 > (-1.5)))) {
{
(void)({ const Value t123929 = ({ Value t123928 = ({ const Value t123927 = get(o_60480, NM(2975), SITE(83401)); truthy(t123927) ? t123927 : Value(0.0); }); add(t123928, Value((num(dt_60469) * ((g_60483 < ((num(v_60471) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_60480, NM(2975), t123929, SITE(83402)); t123929; });
if (((({ Value t123933 = get(o_60480, NM(2975), SITE(83403)); less(t123933, ({ const Value t123931 = o_60480; Value t123930 = get(t123931, NM(2976), SITE(83404)); if (t123930.none()) { t123930 = Value((3.5 + (3.0 * num(({ const Value t123932 = T6_60474; invoke(t123932, NM(1347), SITE(83406), nullptr, uint32_t(0)); }))))); set(t123931, NM(2976), t123930, SITE(83405)); } t123930; }), 1); }) && !({ Value t123934 = get(o_60480, NM(2966), SITE(83407)); less(t123934, get(T6_60474, NM(154), SITE(83408)), 1); })) && ({ Value t123939 = get(({ const Value t123935 = T6_60474; ({ const Value t123936[] = {o_60480, get(o_60480, NM(54), SITE(83409)), ({ const Value t123938 = self; Value t123937 = get(t123938, NM(158), SITE(83410)); if (!truthy(t123937)) { t123937 = Value(object()); set(t123938, NM(158), t123937, SITE(83411)); } t123937; })}; invoke(t123935, NM(122), SITE(83412), t123936, uint32_t(3)); }); }), NM(387), SITE(83413)); less(t123939, Value((25.0 + (2.0 * num(get(o_60480, NM(188), SITE(83414)))))), 1); }))) {
{
(void)({ const Value t123940 = add(get(T6_60474, NM(154), SITE(83415)), Value(0.7)); set(o_60480, NM(2966), t123940, SITE(83416)); t123940; });
Value B13_60497 = ({ const Value t123941 = self; ({ const Value t123942[] = {Value(1.0), Value(4.0), o_60480}; invoke(t123941, NM(1230), SITE(83417), t123942, uint32_t(3)); }); });
(void)({ const double t123943 = 1.0; set(get(self, NM(804), SITE(83418)), NM(949), Value(t123943), SITE(83419)); t123943; });
Value r_60498 = ({ const Value t123944 = self; ({ const Value t123945[] = {o_60480, Value(2.4), B13_60497, Value(7.0)}; invoke(t123944, NM(111), SITE(83420), t123945, uint32_t(4)); }); });
(void)({ const double t123946 = 0.0; set(get(self, NM(804), SITE(83421)), NM(949), Value(t123946), SITE(83422)); t123946; });
if (truthy(({ const Value t123948 = ({ const Value t123947 = r_60498; !truthy(t123947) ? t123947 : Value(!less(get(r_60498, NM(1030), SITE(83423)), Value(0.0), 1)); }); !truthy(t123948) ? t123948 : Value(!truthy(get(r_60498, NM(2943), SITE(83424)))); }))) {
{
(void)({ const double t123949 = 0.0; set(o_60480, NM(2975), Value(t123949), SITE(83425)); t123949; });
(void)({ const double t123950 = 0.0; set(o_60480, NM(2945), Value(t123950), SITE(83426)); t123950; });
(void)({ const Value t123951 = add(get(T6_60474, NM(154), SITE(83427)), Value(7.0)); set(o_60480, NM(2973), t123951, SITE(83428)); t123951; });
(void)({ const double t123952 = 7.0; set(o_60480, NM(2877), Value(t123952), SITE(83429)); t123952; });
(void)({ const Value t123953 = self; ({ const Value t123954[] = {o_60480, r_60498, Value(2.4), (truthy(get(r_60498, NM(742), SITE(83430))) ? TX(7111) : TX(1308))}; invoke(t123953, NM(2967), SITE(83431), t123954, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_60480, NM(2975), SITE(83432)), Value(0.0), 1)) {
(void)({ const Value t123955 = o_60480; const Value t123957 = get(t123955, NM(2975), SITE(83433)); const double t123958 = (num(t123957) - num(dt_60469)); set(t123955, NM(2975), Value(t123958), SITE(83434)); t123958; });
}
}
if ((((d_60481 > 0.0) && path4_60486) && less(v_60471, Value(2.0), 1))) {
{
if ((t_60489 < 2.2)) {
(void)({ const bool t123959 = true; set(T6_60474, NM(1117), Value(t123959), SITE(83435)); t123959; });
}
if ((((less(N9_60472, Value(1.0), 1) && less(get(o_60480, NM(558), SITE(83436)), Value(0.0), 1)) && less(Value(t_60489), ({ const Value t123960 = self; ({ const Value t123961[] = {o_60480}; invoke(t123960, NM(1745), SITE(83437), t123961, uint32_t(1)); }); }), 0)) && ({ Value t123962 = get(o_60480, NM(2977), SITE(83438)); equal(t123962, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t123964 = less(({ const Value t123963 = T6_60474; invoke(t123963, NM(1347), SITE(83439), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_60480, NM(2977), Value(t123964), SITE(83440)); t123964; });
if (truthy(get(o_60480, NM(2977), SITE(83441)))) {
{
(void)({ const double t123965 = 4.0; set(o_60480, NM(2877), Value(t123965), SITE(83442)); t123965; });
(void)({ const double t123966 = 0.0; set(o_60480, NM(2878), Value(t123966), SITE(83443)); t123966; });
}
}
}
}
if ((((less(Value(t_60489), ({ Value t123970 = ({ double t123969 = (3.7 + (1.7 * num(({ const Value t123967 = self; invoke(t123967, NM(1278), SITE(83444), nullptr, uint32_t(0)); })))); add(Value(t123969), ({ const Value t123968[] = {o_60480}; call(G.tailOf_1206, undefined, t123968, uint32_t(1)); })); }); add(t123970, Value((less(get(o_60480, NM(59), SITE(83445)), Value(7.0), 1) ? G.SOONER_1229 : 0.0))); }), 0) || ((g_60483 < 1.6) && (rel_60487 > (-0.4)))) && ({ Value t123971 = get(o_60480, NM(2912), SITE(83446)); equal(t123971, ({ 0.0; undefined; })); })) && !(less(get(o_60480, NM(2945), SITE(83447)), Value(0.0), 1) && (rel_60487 < 9.0)))) {
{
Value B13_60499 = ({ const Value t123972 = self; ({ const Value t123973[] = {Value(Jmin(t_60489, 4.0)), Value((t_60489 + far8_60490)), o_60480}; invoke(t123972, NM(1230), SITE(83448), t123973, uint32_t(3)); }); });
if (truthy(({ const Value t123977 = ({ const Value t123974 = self; ({ const Value t123975[] = {o_60480, B13_60499}; invoke(t123974, NM(1952), SITE(83449), t123975, uint32_t(2)); }); }); !truthy(t123977) ? t123977 : Value(!truthy(({ const Value t123976 = get(T6_60474, NM(2162), SITE(83450)); !truthy(t123976) ? t123976 : Value((rel_60487 < 9.0)); }))); }))) {
(void)({ const Value t123978 = self; ({ const Value t123979[] = {o_60480, v_60471, N9_60472, Value(t_60489), B13_60499, Value(rel_60487)}; invoke(t123978, NM(2213), SITE(83451), t123979, uint32_t(6)); }); });
}
}
}
if ((((lat2_60485 < (num(NEAR7_60484) - 0.06)) && (rel_60487 < 12.0)) && (({ Value t123980 = get(o_60480, NM(2912), SITE(83452)); equal(t123980, ({ 0.0; undefined; })); }) || (g_60483 < 4.0)))) {
{
double g0_60500 = (1.2 + (0.22 * Jmin(num(v_60471), 14.0))); double b_60501 = ((rel_60487 > 0.0) ? ((rel_60487 * rel_60487) / (2.0 * Jmax(0.4, (g_60483 - g0_60500)))) : 0.0); double a2_60502 = Jmax(((b_60501 > 1.6) ? (b_60501 * 1.15) : 0.0), ((g_60483 < g0_60500) ? ((g0_60500 - g_60483) * 2.5) : 0.0));
if ((a2_60502 > 0.0)) {
{
(void)({ const Value t123982 = o_60480; Value t123981 = get(t123982, NM(2936), SITE(83453)); if (t123981.none()) { t123981 = get(o_60480, NM(188), SITE(83455)); set(t123982, NM(2936), t123981, SITE(83454)); } t123981; });
(void)({ const double t123987 = ({ Value t123986 = get(o_60480, NM(188), SITE(83456)); Jmax(num(t123986), ({ Value t123985 = add(v_60471, Value(1.5)); Jmin(num(t123985), num(({ Value t123984 = get(o_60480, NM(188), SITE(83457)); add(t123984, Value(((Jmin(6.0, a2_60502) + Jmax(0.0, (-num(({ const Value t123983 = get(o_60480, NM(126), SITE(83458)); truthy(t123983) ? t123983 : Value(0.0); }))))) * num(dt_60469)))); }))); })); }); set(o_60480, NM(188), Value(t123987), SITE(83459)); t123987; });
(void)(shoved_60477 = true);
}
}
}
}
if (((lat2_60485 < (num(NEAR7_60484) - 0.06)) && (g_60483 < ((rel_60487 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t123989 = o_60480; Value t123988 = get(t123989, NM(2936), SITE(83460)); if (t123988.none()) { t123988 = get(o_60480, NM(188), SITE(83462)); set(t123989, NM(2936), t123988, SITE(83461)); } t123988; });
(void)({ const double t123991 = ({ Value t123990 = get(o_60480, NM(188), SITE(83463)); Jmax(num(t123990), num(add(v_60471, Value(1.2)))); }); set(o_60480, NM(188), Value(t123991), SITE(83464)); t123991; });
(void)({ const double t123995 = ({ Value t123994 = get(o_60480, NM(78), SITE(83465)); Jmax(num(t123994), ({ Value t123993 = add(add(s2_60470, Value(half6_60482)), Value(0.9)); Jmin(num(t123993), num(({ Value t123992 = get(o_60480, NM(78), SITE(83466)); add(t123992, Value((9.0 * num(dt_60469)))); }))); })); }); set(o_60480, NM(78), Value(t123995), SITE(83467)); t123995; });
(void)(shoved_60477 = true);
}
}
}
} else {
if ((((((d_60481 < 0.0) && less(Value(lat2_60485), NEAR7_60484, 0)) && ({ Value t123996 = get(o_60480, NM(188), SITE(83468)); less(t123996, add(v_60471, Value(4.0)), 1); })) && ((g_60483 / (num(get(o_60480, NM(188), SITE(83469))) - num(v_60471))) < 1.1)) && !({ Value t123997 = get(o_60480, NM(505), SITE(83470)); less(t123997, get(T6_60474, NM(154), SITE(83471)), 1); }))) {
{
(void)({ const Value t123998 = add(get(T6_60474, NM(154), SITE(83472)), Value(5.0)); set(o_60480, NM(505), t123998, SITE(83473)); t123998; });
({ const Value t123999 = get(self, NM(1940), SITE(83474)); const Value t124001 = get(t123999, NM(128), SITE(83475)); const double t124002 = (num(t124001) + 1.0); set(t123999, NM(128), Value(t124002), SITE(83476)); t124002; });
(void)({ const Value t124003 = self; ({ const Value t124004[] = {o_60480, Value(((rel_60487 < (-8.0)) ? G.LONG2_1136 : G.DOUBLE_1137)), TX(7113)}; invoke(t124003, NM(2306), SITE(83477), t124004, uint32_t(3)); }); });
}
}
}
if (((((((((g_60483 < 0.6) && !truthy(({ const Value t124005 = self; ({ const Value t124006[] = {Value(d_60481), Value(half6_60482), Value(rel_60487)}; invoke(t124005, NM(1097), SITE(83478), t124006, uint32_t(3)); }); }))) && (lat2_60485 > 0.02)) && (lat2_60485 < 1.3)) && less(Value(std::fabs((num(goal_60473) - num(get(o_60480, NM(54), SITE(83479)))))), NEAR7_60484, 0)) && (std::fabs((num(goal_60473) - num(me_60475))) > 0.06)) && ({ double t124007 = Jsign((num(goal_60473) - num(me_60475))); (t124007 == Jsign((num(get(o_60480, NM(54), SITE(83480))) - num(me_60475)))); })) && !({ Value t124008 = get(o_60480, NM(2966), SITE(83481)); less(t124008, get(T6_60474, NM(154), SITE(83482)), 1); }))) {
{
(void)({ const Value t124009 = add(get(T6_60474, NM(154), SITE(83483)), Value(2.0)); set(o_60480, NM(2966), t124009, SITE(83484)); t124009; });
({ const Value t124010 = get(self, NM(1940), SITE(83485)); const Value t124012 = get(t124010, NM(2946), SITE(83486)); const double t124013 = (num(t124012) + 1.0); set(t124010, NM(2946), Value(t124013), SITE(83487)); t124013; });
(void)({ const double t124014 = 1.0; set(self, NM(2400), Value(t124014), SITE(83488)); t124014; });
(void)({ const Value t124015 = TX(1099); set(self, NM(1250), t124015, SITE(83489)); t124015; });
(void)({ const Value t124016 = self; ({ const Value t124017[] = {o_60480, Value(G.LONG2_1136), TX(7108), Value(0.05), Value(true)}; invoke(t124016, NM(2306), SITE(83490), t124017, uint32_t(5)); }); });
double up6_60503 = (less(goal_60473, me_60475, 1) ? 1.0 : (-1.0)); Value h4_60504 = ({ const Value t124018[] = {T6_60474}; call(G.halfOf_1216, undefined, t124018, uint32_t(1)); }); double z0_60505 = ({ double t124019 = G.OURS_269; (t124019 + (G.LANE_268 * num(goal_60473))); });
(void)({ const Value t124020 = o_60480; set(get(self, NM(804), SITE(83491)), NM(322), t124020, SITE(83492)); t124020; });
Value r_60506 = ({ const Value t124021 = get(self, NM(804), SITE(83493)); ({ const Value t124022[] = {o_60480, Value(0.35), made(SHAPE(1536), {Value((z0_60505 - num(h4_60504))), add(Value(z0_60505), h4_60504)}), Value(2.5)}; invoke(t124021, NM(381), SITE(83494), t124022, uint32_t(4)); }); });
(void)({ const Value t124023 = null; set(get(self, NM(804), SITE(83495)), NM(322), t124023, SITE(83496)); t124023; });
if (truthy(({ const Value t124027 = r_60506; !truthy(t124027) ? t124027 : Value(((({ Value t124026 = get(r_60506, NM(139), SITE(83497)); (num(t124026) - num(({ const Value t124024 = get(self, NM(804), SITE(83498)); ({ const Value t124025[] = {o_60480}; invoke(t124024, NM(139), SITE(83499), t124025, uint32_t(1)); }); }))); }) * up6_60503) > 0.0)); }))) {
(void)({ const Value t124028 = self; ({ const Value t124029[] = {o_60480, r_60506, Value(0.35), TX(1308)}; invoke(t124028, NM(2967), SITE(83500), t124029, uint32_t(4)); }); });
} else {
(void)({ const double t124030 = ((d_60481 > 0.0) ? 1.0 : (-1.0)); set(o_60480, NM(2978), Value(t124030), SITE(83501)); t124030; });
}
}
}
if (truthy(get(o_60480, NM(2978), SITE(83502)))) {
{
if (((g_60483 > 1.6) || ((lat2_60485 > 1.3) && (std::fabs((num(goal_60473) - num(get(o_60480, NM(54), SITE(83503))))) > 1.0)))) {
(void)({ const double t124031 = 0.0; set(o_60480, NM(2978), Value(t124031), SITE(83504)); t124031; });
} else {
if (less(get(o_60480, NM(2978), SITE(83505)), Value(0.0), 1)) {
(void)({ const Value t124032 = o_60480; const Value t124034 = get(t124032, NM(188), SITE(83506)); const Value t124035 = add(t124034, Value((Jmax(0.0, ({ double t124037 = (less(get(o_60480, NM(188), SITE(83507)), Value(6.0), 0) ? 4.5 : 8.0); (t124037 - Jmax(0.0, num(({ const Value t124036 = get(o_60480, NM(126), SITE(83508)); truthy(t124036) ? t124036 : Value(0.0); })))); })) * num(dt_60469)))); set(t124032, NM(188), t124035, SITE(83509)); t124035; });
} else {
(void)({ const double t124041 = Jmax(0.0, ({ Value t124040 = get(o_60480, NM(188), SITE(83510)); (num(t124040) - (num(({ const Value t124038[] = {Value((9.2 + Jmin(0.0, num(({ const Value t124039 = get(o_60480, NM(126), SITE(83511)); truthy(t124039) ? t124039 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_260, undefined, t124038, uint32_t(3)); })) * num(dt_60469))); })); set(o_60480, NM(188), Value(t124041), SITE(83512)); t124041; });
}
}
}
}
}
} else {
(void)({ const Value t124042 = self; ({ const Value t124043[] = {o_60480, dt_60469, s2_60470, v_60471, Value(d_60481), Value(half6_60482)}; invoke(t124042, NM(2979), SITE(83513), t124043, uint32_t(6)); }); });
}
}
}
if (shoved_60477) {
{
Value l_60507 = ({ const Value t124046 = ({ const Value t124044 = get(T6_60474, NM(204), SITE(83514)); ({ const Value t124045[] = {Value(function(w9129, "", 1, {s2_60470, me_60475}, 2))}; invoke(t124044, NM(53), SITE(83515), t124045, uint32_t(1)); }); }); ({ const Value t124047[] = {Value(function(w9130, "", 2, {}, 2))}; invoke(t124046, NM(68), SITE(83516), t124047, uint32_t(1)); }); });
{ double i_60511 = 1.0;
for (; ({ double t124049 = i_60511; less(Value(t124049), lengthOf(l_60507, SITE(83517)), 0); }); (i_60511 = (i_60511 + 1.0))) {
{
Value p_60512 = element(l_60507, (i_60511 - 1.0)); Value q2_60513 = element(l_60507, i_60511); Value need3_60514 = add(({ Value t124051 = get(p_60512, NM(78), SITE(83518)); add(t124051, Value((num(({ Value t124050 = get(p_60512, NM(59), SITE(83519)); add(t124050, get(q2_60513, NM(59), SITE(83520))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_60513, NM(78), SITE(83521)), need3_60514, 0)) {
{
(void)({ const double t124053 = Jmin(num(need3_60514), num(({ Value t124052 = get(q2_60513, NM(78), SITE(83522)); add(t124052, Value((9.0 * num(dt_60469)))); }))); set(q2_60513, NM(78), Value(t124053), SITE(83523)); t124053; });
(void)({ const Value t124055 = q2_60513; Value t124054 = get(t124055, NM(2936), SITE(83524)); if (t124054.none()) { t124054 = get(q2_60513, NM(188), SITE(83526)); set(t124055, NM(2936), t124054, SITE(83525)); } t124054; });
(void)({ const double t124057 = ({ Value t124056 = get(q2_60513, NM(188), SITE(83527)); Jmax(num(t124056), num(get(p_60512, NM(188), SITE(83528)))); }); set(q2_60513, NM(188), Value(t124057), SITE(83529)); t124057; });
(void)({ const double t124059 = Jmax(num(({ const Value t124058 = get(q2_60513, NM(2945), SITE(83530)); truthy(t124058) ? t124058 : Value(0.0); })), 1.0); set(q2_60513, NM(2945), Value(t124059), SITE(83531)); t124059; });
}
}
}
} }
}
}
return undefined;
}
// three 32435
Value w9156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60647 = c[0]; Value place9_60648 = c[1]; Value x_60649 = c[2]; 
Value T6_60650 = get(self, NM(571), SITE(83962));
return Value(({ double t124486 = ({ double t124482 = ({ double t124480 = ({ Value t124478 = ({ const Value t124474 = get(T6_60650, NM(4), SITE(83963)); ({ const Value t124475[] = {get(x_60649, NM(78), SITE(83964)), get(x_60649, NM(54), SITE(83965)), Value((-1.0))}; invoke(t124474, NM(139), SITE(83966), t124475, uint32_t(3)); }); }); (num(t124478) - num(({ const Value t124476 = get(T6_60650, NM(4), SITE(83967)); ({ const Value t124477[] = {get(o_60647, NM(78), SITE(83968)), place9_60648, Value(1.0)}; invoke(t124476, NM(139), SITE(83969), t124477, uint32_t(3)); }); }))); }); (t124480 - num(({ const Value t124479[] = {o_60647}; call(G.halfOf_1216, undefined, t124479, uint32_t(1)); }))); }); (t124482 - num(({ const Value t124481[] = {x_60649}; call(G.halfOf_1216, undefined, t124481, uint32_t(1)); }))); }); (t124486 > (0.3 + (truthy(({ const Value t124485 = ({ const Value t124483[] = {o_60647}; call(G.heavy_1245, undefined, t124483, uint32_t(1)); }); truthy(t124485) ? t124485 : ({ const Value t124484[] = {x_60649}; call(G.heavy_1245, undefined, t124484, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// function 32847
Value w9188(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_60789 = c[0]; 
return ({ const bool t124977 = !truthy(element(q2_60789, 3.0)); t124977 ? Value(t124977) : ({ const Value t124974 = q2_60789; const Value t124975 = element(t124974, Value(3.0)); ({ const Value t124976[] = {get(self, NM(586), SITE(84496))}; call(t124975, t124974, t124976, uint32_t(1)); }); }); });
}
// look 32958
Value w9203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60864 = c[0]; Value at18_60865 = c[1]; Value r_60866 = c[2]; 
(void)({ const double t125210 = ({ const double t125209 = G.FAR2_1274; set(r_60866, NM(694), Value(t125209), SITE(84703)); t125209; }); set(r_60866, NM(387), Value(t125210), SITE(84704)); t125210; });
(void)({ const double t125212 = ({ const double t125211 = 0.0; set(r_60866, NM(3001), Value(t125211), SITE(84705)); t125211; }); set(r_60866, NM(2995), Value(t125212), SITE(84706)); t125212; });
(void)({ const double t125213 = G.FAR2_1274; set(r_60866, NM(1023), Value(t125213), SITE(84707)); t125213; });
(void)({ const Value t125214 = null; set(r_60866, NM(731), t125214, SITE(84708)); t125214; });
for (Walk t125215(get(self, NM(204), SITE(84709))); t125215.next();) { Value q2_60867 = t125215.now();
{
if (truthy(({ const Value t125228 = ({ const Value t125219 = ({ const bool t125217 = (equal(q2_60867, o_60864) || ({ Value t125216 = get(q2_60867, NM(145), SITE(84710)); !equal(t125216, get(o_60864, NM(145), SITE(84711))); })); t125217 ? Value(t125217) : get(q2_60867, NM(562), SITE(84712)); }); truthy(t125219) ? t125219 : ({ const Value t125218 = get(o_60864, NM(15), SITE(84713)); !truthy(t125218) ? t125218 : Value(equal(get(q2_60867, NM(164), SITE(84714)), TX(2110))); }); }); truthy(t125228) ? t125228 : Value(((({ double t125226 = std::fabs((num(((less(get(q2_60867, NM(145), SITE(84716)), Value(0.0), 1) && less(get(q2_60867, NM(54), SITE(84717)), Value(0.0), 0)) ? Value(0.0) : get(q2_60867, NM(54), SITE(84715)))) - num(at18_60865))); (t125226 > (truthy(get(o_60864, NM(959), SITE(84719))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t125225 = (num(add(({ Value t125222 = ({ const Value t125220[] = {o_60864}; call(G.halfOf_1216, undefined, t125220, uint32_t(1)); }); add(t125222, ({ const Value t125221[] = {q2_60867}; call(G.halfOf_1216, undefined, t125221, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t125225), ({ const Value t125223 = self; ({ const Value t125224[] = {q2_60867}; invoke(t125223, NM(2399), SITE(84718), t125224, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_60867, NM(145), SITE(84721)), Value(0.0), 1) && less(get(q2_60867, NM(543), SITE(84722)), Value(0.0), 0)) ? Value(0.0) : get(q2_60867, NM(543), SITE(84720)))) - num(at18_60865))) > 0.3)) && !(((less(at18_60865, Value((-0.6)), 0) && ({ Value t125227 = get(o_60864, NM(2912), SITE(84723)); !equal(t125227, ({ 0.0; undefined; })); })) && less(get(q2_60867, NM(145), SITE(84724)), Value(0.0), 1)) && (std::fabs((num(get(q2_60867, NM(54), SITE(84725))) - num(at18_60865))) < 0.55)))); }))) {
continue;
}
double d_60868 = ({ double t125230 = ({ Value t125229 = get(q2_60867, NM(78), SITE(84726)); (num(t125229) - num(get(o_60864, NM(78), SITE(84727)))); }); (t125230 * num(get(o_60864, NM(145), SITE(84728)))); }); double g_60869 = (std::fabs(d_60868) - (num(({ Value t125231 = get(q2_60867, NM(59), SITE(84729)); add(t125231, get(o_60864, NM(59), SITE(84730))); })) / 2.0));
if (((d_60868 > 0.0) || ((d_60868 == 0.0) && ({ Value t125232 = get(q2_60867, NM(50), SITE(84731)); less(t125232, get(o_60864, NM(50), SITE(84732)), 1); })))) {
{
if (less(Value(g_60869), get(r_60866, NM(387), SITE(84733)), 0)) {
{
(void)({ const double t125233 = g_60869; set(r_60866, NM(387), Value(t125233), SITE(84734)); t125233; });
(void)({ const Value t125234 = get(q2_60867, NM(188), SITE(84735)); set(r_60866, NM(2995), t125234, SITE(84736)); t125234; });
(void)({ const Value t125235 = q2_60867; set(r_60866, NM(731), t125235, SITE(84737)); t125235; });
}
}
}
} else {
if (less(Value(g_60869), get(r_60866, NM(694), SITE(84738)), 0)) {
{
(void)({ const double t125236 = g_60869; set(r_60866, NM(694), Value(t125236), SITE(84739)); t125236; });
(void)({ const Value t125237 = get(q2_60867, NM(188), SITE(84740)); set(r_60866, NM(3001), t125237, SITE(84741)); t125237; });
}
}
}
}
}
if ((less(get(o_60864, NM(145), SITE(84742)), Value(0.0), 1) && (!equal(get(self, NM(2949), SITE(84743)), null) || less(get(get(self, NM(2940), SITE(84744)), NM(12), SITE(84745)), Value((-50.0)), 1)))) {
{
double d_60870 = ({ Value t125238 = get(self, NM(78), SITE(84746)); (num(t125238) - num(get(o_60864, NM(78), SITE(84747)))); }); double g_60871 = (std::fabs(d_60870) - (num(({ Value t125239 = get(self, NM(59), SITE(84748)); add(t125239, get(o_60864, NM(59), SITE(84749))); })) / 2.0));
if (truthy(({ const bool t125241 = (d_60870 > 0.0); !t125241 ? Value(t125241) : ({ const Value t125240 = get(get(self, NM(2940), SITE(84750)), NM(1116), SITE(84751)); truthy(t125240) ? t125240 : get(o_60864, NM(2911), SITE(84752)); }); }))) {
{
if ((((((g_60871 > (-1.0)) || (std::fabs((num(at18_60865) - num(get(o_60864, NM(54), SITE(84753))))) > 0.5)) && less(get(get(self, NM(2940), SITE(84754)), NM(12), SITE(84755)), Value((-50.0)), 1)) && (!truthy(({ const Value t125242 = get(self, NM(2940), SITE(84756)); ({ const Value t125243[] = {o_60864, at18_60865, Value(g_60871)}; invoke(t125242, NM(199), SITE(84757), t125243, uint32_t(3)); }); })) || ((less(get(self, NM(590), SITE(84758)), Value(0.3), 1) && less(get(self, NM(573), SITE(84759)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t125244 = self; ({ const Value t125245[] = {get(self, NM(573), SITE(84760))}; invoke(t125244, NM(520), SITE(84761), t125245, uint32_t(1)); }); })) - num(at18_60865))) < 0.3)))) && less(Value(g_60871), get(r_60866, NM(387), SITE(84762)), 0))) {
{
(void)({ const double t125246 = g_60871; set(r_60866, NM(387), Value(t125246), SITE(84763)); t125246; });
(void)({ const double t125247 = Jmax(0.0, num(get(self, NM(188), SITE(84764)))); set(r_60866, NM(2995), Value(t125247), SITE(84765)); t125247; });
(void)({ const Value t125248 = self; set(r_60866, NM(731), t125248, SITE(84766)); t125248; });
}
}
return r_60866;
}
}
if (equal(get(self, NM(2949), SITE(84767)), null)) {
return r_60866;
}
if (truthy(({ const Value t125251 = get(self, NM(1694), SITE(84768)); !truthy(t125251) ? t125251 : Value(((g_60871 < 3.0) || (((d_60870 > 0.0) && ({ Value t125249 = get(o_60864, NM(188), SITE(84769)); less(t125249, get(self, NM(188), SITE(84770)), 1); })) && ((g_60871 / ({ Value t125250 = get(o_60864, NM(188), SITE(84771)); (num(t125250) - num(get(self, NM(188), SITE(84772)))); })) < 3.0)))); }))) {
return r_60866;
}
double me_60872 = Jmax(0.0, num(({ const Value t125252 = self; ({ const Value t125253[] = {get(self, NM(590), SITE(84773))}; invoke(t125252, NM(520), SITE(84774), t125253, uint32_t(1)); }); })));
bool here3_60873 = (({ double t125257 = std::fabs((me_60872 - num(at18_60865))); less(Value(t125257), ((less(get(self, NM(188), SITE(84777)), Value((-0.3)), 0) && ({ Value t125256 = get(o_60864, NM(2912), SITE(84778)); !equal(t125256, ({ 0.0; undefined; })); })) ? ({ const Value t125254 = self; ({ const Value t125255[] = {o_60864}; invoke(t125254, NM(1402), SITE(84775), t125255, uint32_t(1)); }); }) : Value((truthy(get(o_60864, NM(959), SITE(84776))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t125258 = self; ({ const Value t125259[] = {get(self, NM(573), SITE(84779))}; invoke(t125258, NM(520), SITE(84780), t125259, uint32_t(1)); }); })) - num(at18_60865))) < 0.3));
if ((((!here3_60873 && less(at18_60865, Value(0.5), 1)) && less(get(self, NM(1278), SITE(84781)), Value(9.0), 0)) && (d_60870 > 0.0))) {
{
double t_60874 = (({ Value t125263 = get(o_60864, NM(188), SITE(84786)); less(t125263, add(get(self, NM(188), SITE(84787)), Value(0.3)), 1); }) ? ({ double t125262 = ((d_60870 + (num(({ Value t125260 = get(self, NM(59), SITE(84782)); add(t125260, get(o_60864, NM(59), SITE(84783))); })) / 2.0)) + 6.0); (t125262 / ({ Value t125261 = get(o_60864, NM(188), SITE(84784)); (num(t125261) - num(get(self, NM(188), SITE(84785)))); })); }) : 99.0);
(void)(here3_60873 = (t_60874 > (num(get(self, NM(1278), SITE(84788))) - 0.8)));
}
}
if (here3_60873) {
{
if ((d_60870 > 0.0)) {
{
if (less(Value(g_60871), get(r_60866, NM(387), SITE(84789)), 0)) {
{
(void)({ const double t125264 = g_60871; set(r_60866, NM(387), Value(t125264), SITE(84790)); t125264; });
(void)({ const double t125265 = Jmax(0.0, num(get(self, NM(188), SITE(84791)))); set(r_60866, NM(2995), Value(t125265), SITE(84792)); t125265; });
(void)({ const Value t125266 = self; set(r_60866, NM(731), t125266, SITE(84793)); t125266; });
}
}
}
} else {
{
(void)({ const double t125267 = g_60871; set(r_60866, NM(1023), Value(t125267), SITE(84794)); t125267; });
if (less(Value(g_60871), get(r_60866, NM(694), SITE(84795)), 0)) {
{
(void)({ const double t125268 = g_60871; set(r_60866, NM(694), Value(t125268), SITE(84796)); t125268; });
(void)({ const double t125269 = Jmax(0.0, num(get(self, NM(188), SITE(84797)))); set(r_60866, NM(3001), Value(t125269), SITE(84798)); t125269; });
}
}
}
}
}
}
}
}
return r_60866;
}
// steer 33151
Value w9225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60963 = c[0]; Value to2_60964 = c[1]; Value on13_60965 = c[2]; Value dt_60966 = c[3]; Value rate_60967 = c[4]; Value sharp_60968 = c[5]; 
if (truthy(({ const Value t125463 = ({ const Value t125460[] = {o_60963}; call(G.two2_856, undefined, t125460, uint32_t(1)); }); !truthy(t125463) ? t125463 : Value(({ Value t125462 = get(o_60963, NM(188), SITE(85008)); less(t125462, ({ const Value t125461[] = {o_60963}; call(G.walk_862, undefined, t125461, uint32_t(1)); }), 0); })); }))) {
(void)f501(o_60963, dt_60966);
} else {
if (truthy(({ const Value t125464[] = {o_60963}; call(G.two2_856, undefined, t125464, uint32_t(1)); }))) {
{
double k2_60978 = (equal(sharp_60968, Value(2.0)) ? 2.0 : (truthy(sharp_60968) ? 1.0 : 0.0));
return ({ Value t125471 = (truthy(on13_60965) ? to2_60964 : ({ 0.0; undefined; })); double t125472 = ({ double t125469 = ({ Value t125467 = ({ const Value t125465[] = {o_60963, Value(k2_60978)}; call(G.sway_1222, undefined, t125465, uint32_t(2)); }); (num(t125467) * num(({ const Value t125466 = get(get(get(self, NM(1508), SITE(85009)), NM(804), SITE(85010)), NM(620), SITE(85011)); truthy(t125466) ? t125466 : Value(1.0); }))); }); (t125469 * num(((k2_60978 == 2.0) ? ({ const Value t125468 = get(get(self, NM(1508), SITE(85012)), NM(804), SITE(85013)); invoke(t125468, NM(2938), SITE(85014), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f500(o_60963, t125471, t125472, Jmin(num(rate_60967), num(({ const Value t125470[] = {o_60963}; call(G.slide_1223, undefined, t125470, uint32_t(1)); }))), Value(k2_60978), dt_60966); });
}
}
}
double d_60969 = (truthy(on13_60965) ? (num(to2_60964) - num(get(o_60963, NM(54), SITE(85015)))) : 0.0); double k_60970 = (equal(sharp_60968, Value(2.0)) ? 2.0 : (truthy(sharp_60968) ? 1.0 : 0.0)); bool back6_60971 = ((std::fabs(num(({ const Value t125473 = get(o_60963, NM(566), SITE(85016)); truthy(t125473) ? t125473 : Value(0.0); }))) > 0.1) && ((num(get(o_60963, NM(566), SITE(85017))) * d_60969) < 0.0));
if (!back6_60971) {
(void)({ const double t125476 = ((std::fabs(num(({ const Value t125475 = get(o_60963, NM(566), SITE(85019)); truthy(t125475) ? t125475 : Value(0.0); }))) < 0.05) ? k_60970 : Jmax(k_60970, num(({ const Value t125474 = get(o_60963, NM(421), SITE(85018)); truthy(t125474) ? t125474 : Value(0.0); })))); set(o_60963, NM(421), Value(t125476), SITE(85020)); t125476; });
}
double acc_60972 = (equal(get(o_60963, NM(2994), SITE(85030)), Value(1.0)) ? 0.5 : ({ double t125483 = ({ Value t125480 = ({ const Value t125477[] = {o_60963, Value((back6_60971 ? Jmax(k_60970, num(({ const Value t125478 = get(o_60963, NM(421), SITE(85021)); truthy(t125478) ? t125478 : Value(0.0); }))) : k_60970))}; call(G.sway_1222, undefined, t125477, uint32_t(2)); }); (num(t125480) * num(({ const Value t125479 = get(get(get(self, NM(1508), SITE(85022)), NM(804), SITE(85023)), NM(620), SITE(85024)); truthy(t125479) ? t125479 : Value(1.0); }))); }); (t125483 * num((((k_60970 == 2.0) || (equal(get(o_60963, NM(421), SITE(85028)), Value(2.0)) && (std::fabs(num(({ const Value t125482 = get(o_60963, NM(566), SITE(85029)); truthy(t125482) ? t125482 : Value(0.0); }))) > 0.1))) ? ({ const Value t125481 = get(get(self, NM(1508), SITE(85025)), NM(804), SITE(85026)); invoke(t125481, NM(2938), SITE(85027), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_60973 = (equal(get(o_60963, NM(2994), SITE(85032)), Value(1.0)) ? ({ double t125484 = G.LOCK2_1278; (t125484 * num(get(o_60963, NM(188), SITE(85031)))); }) : Jmin(num(rate_60967), num(({ const Value t125485[] = {o_60963}; call(G.slide_1223, undefined, t125485, uint32_t(1)); })))); Value u_60974 = ({ const Value t125486[] = {Value((Jsign(d_60969) * Jmin((4.0 * std::fabs(d_60969)), std::sqrt(((2.1 * acc_60972) * std::fabs(d_60969)))))), Value((-top3_60973)), Value(top3_60973)}; call(G.clamp4_260, undefined, t125486, uint32_t(3)); }); Value V5_60975 = ({ const Value t125487 = get(o_60963, NM(566), SITE(85033)); truthy(t125487) ? t125487 : Value(0.0); }); double a2_60976 = ((acc_60972 * (((std::fabs(num(u_60974)) < std::fabs(num(V5_60975))) || ((num(u_60974) * num(V5_60975)) < 0.0)) ? G.FIRMER_1221 : 1.0)) * num(dt_60966));
(void)({ const Value t125489 = add(V5_60975, ({ const Value t125488[] = {Value((num(u_60974) - num(V5_60975))), Value((-a2_60976)), Value(a2_60976)}; call(G.clamp4_260, undefined, t125488, uint32_t(3)); })); set(o_60963, NM(566), t125489, SITE(85034)); t125489; });
Value n3_60977 = ({ Value t125490 = get(o_60963, NM(54), SITE(85035)); add(t125490, Value((num(get(o_60963, NM(566), SITE(85036))) * num(dt_60966)))); });
if (truthy(({ const Value t125492 = ({ const Value t125491 = on13_60965; !truthy(t125491) ? t125491 : Value((((num(to2_60964) - num(n3_60977)) * d_60969) <= 0.0)); }); !truthy(t125492) ? t125492 : Value((std::fabs(num(get(o_60963, NM(566), SITE(85037)))) < 0.06)); }))) {
{
(void)({ const Value t125493 = to2_60964; set(o_60963, NM(54), t125493, SITE(85038)); t125493; });
(void)({ const double t125494 = 0.0; set(o_60963, NM(566), Value(t125494), SITE(85039)); t125494; });
}
} else {
(void)({ const Value t125495 = n3_60977; set(o_60963, NM(54), t125495, SITE(85040)); t125495; });
}
return undefined;
}
// binoc 34603
Value w9350(const Call& c) { Globals& G = *now_; (void)c;     Value t_61461 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t127122[] = {Value((num(t_61461) * 0.8))}; call(G.sin2_1299, undefined, t127122, uint32_t(1)); })))))});
}
// at5 37911
Value w9430(const Call& c) { Globals& G = *now_; (void)c;     Value l_61699 = c[0]; Value x_61700 = c[1]; 
{ double i_61701 = 0.0;
for (; ({ double t127508 = (i_61701 + 1.0); less(Value(t127508), lengthOf(l_61699, SITE(87112)), 0); }); (i_61701 = (i_61701 + 1.0))) {
{
const Value t127509 = listOf(listed({element(l_61699, i_61701), element(l_61699, (i_61701 + 1.0))})); Value a2_61702 = element(t127509, 0.0); Value b_61703 = element(t127509, 1.0);
if (((({ double t127510 = (num(x_61700) - num(element(a2_61702, 0.0))); (t127510 * (num(x_61700) - num(element(b_61703, 0.0)))); }) <= 0.0) && ({ Value t127511 = element(a2_61702, 0.0); !equal(t127511, element(b_61703, 0.0)); }))) {
return ({ const Value t127512[] = {element(a2_61702, 1.0), element(b_61703, 1.0), Value(({ double t127514 = (num(x_61700) - num(element(a2_61702, 0.0))); (t127514 / ({ Value t127513 = element(b_61703, 0.0); (num(t127513) - num(element(a2_61702, 0.0))); })); }))}; call(G.mix3_261, undefined, t127512, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// function 38791
Value w9477(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_61870 = c.fn->held_()[0]; const Value n3_61869 = c.fn->held_()[1]; const double m3_61871 = num(c.fn->held_()[2]);  Value __61878 = c[0]; Value i_61879 = c[1]; 
return ({ const Value t127822 = self; ({ const Value t127823[] = {Value(f9476(i_61879, n3_61869, m3_61871)), side8_61870}; invoke(t127822, NM(2491), SITE(87325), t127823, uint32_t(2)); }); });
}
// function 38874
Value w9493(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_61959 = c[0]; 
return ({ const Value t127995 = element(q2_61959, 2.0); !truthy(t127995) ? t127995 : ({ const Value t127993 = self; ({ const Value t127994[] = {element(q2_61959, 0.0)}; invoke(t127993, NM(1501), SITE(87449), t127994, uint32_t(1)); }); }); });
}
// function 39235
Value w9546(const Call& c) { (void)c;   const Value v_62136 = c.fn->held_()[0];  Value i_62137 = c[0]; 
return ({ const Value t128389[] = {({ const Value t128390 = v_62136; ({ const Value t128391[] = {i_62137, add(i_62137, Value(2.0))}; invoke(t128390, NM(232), SITE(87737), t128391, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(87736)), undefined, t128389, uint32_t(2)); });
}
// function 39303
Value w9556(const Call& c) { (void)c;     const Value t128443 = listOf(c[0]); Value x_62165 = element(t128443, 0.0); Value z_62166 = element(t128443, 1.0); 
return listed({x_62165, z_62166, Value(true)});
}
// N0 39421
bool f9575(Value S37_62209) { 
return less(get(get(S37_62209, NM(586), SITE(88002)), NM(224), SITE(88003)), Value(0.6), 1);
}
// flat2 40582
Value w9635(const Call& c) { (void)c;     Value h4_62544 = c[0]; Value th2_62545 = c[1]; Value t129709 = c[2]; if (t129709.undef()) t129709 = Value(17.0); Value w_62546 = t129709; Value t129710 = c[3]; if (t129710.undef()) t129710 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_62547 = t129710; 
return Value(function(w9636, "", 5, {w_62546, th2_62545, q2_62547}, 2));
}
// shop 40674
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62593 = c[0]; Value i_62594 = c[1]; Value B13_62595 = c[2]; Value T6_62596 = c[3]; 
(void)({ const Value t129893 = B13_62595; ({ const Value t129894[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t129895 = T6_62596; ({ const Value t129896[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t129895, NM(832), SITE(88624), t129896, uint32_t(1)); }); })}; invoke(t129893, NM(245), SITE(88625), t129894, uint32_t(5)); }); });
(void)({ const Value t129897 = B13_62595; ({ const Value t129898[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t129899 = T6_62596; ({ const Value t129900[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t129899, NM(832), SITE(88626), t129900, uint32_t(1)); }); })}; invoke(t129897, NM(307), SITE(88627), t129898, uint32_t(2)); }); });
(void)({ const Value t129901 = T6_62596; ({ const Value t129902[] = {B13_62595}; invoke(t129901, NM(430), SITE(88628), t129902, uint32_t(1)); }); });
(void)({ const Value t129903 = B13_62595; ({ const Value t129904[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t129905 = T6_62596; ({ const Value t129906[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t129905, NM(832), SITE(88629), t129906, uint32_t(1)); }); })}; invoke(t129903, NM(245), SITE(88630), t129904, uint32_t(5)); }); });
(void)({ const Value t129907 = B13_62595; ({ const Value t129908[] = {TX(2120), Value(3.15), Value(3.5), Value(0.6), ({ const Value t129909 = K2_62593; ({ const Value t129910[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t129909, NM(263), SITE(88631), t129910, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t129907, NM(39), SITE(88632), t129908, uint32_t(7)); }); });
(void)({ const Value t129911[] = {B13_62595, T6_62596, listed({listed({TX(5076), Value((-7.0))}), listed({TX(7177), Value((-4.9))}), listed({TX(1638), Value(4.02)}), listed({TX(993), Value(8.1)})})}; call(G.front_1541, undefined, t129911, uint32_t(3)); });
return undefined;
}
// function 41492
static Sleeper g9713(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_62866 = c.fn->held_()[0]; const Value c2_62882 = c.fn->held_()[1]; const Value v_62872 = c.fn->held_()[2];  
(void)({ const double t130920 = (truthy(({ const Value t130918 = S37_62866; ({ const Value t130919[] = {Value(0.6)}; invoke(t130918, NM(254), SITE(89653), t130919, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_62882, NM(950), Value(t130920), SITE(89654)); t130920; });
(void)(co_await Each{({ const Value t130921 = S37_62866; ({ const Value t130922[] = {({ const Value t130923 = S37_62866; ({ const Value t130924[] = {Value(2.0), Value(5.0)}; invoke(t130923, NM(146), SITE(89655), t130924, uint32_t(2)); }); })}; invoke(t130921, NM(1030), SITE(89656), t130922, uint32_t(1)); }); })});
(void)({ const double t130925 = 0.0; set(c2_62882, NM(950), Value(t130925), SITE(89657)); t130925; });
if (truthy(({ const Value t130926 = S37_62866; ({ const Value t130927[] = {Value(0.5)}; invoke(t130926, NM(254), SITE(89658), t130927, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t130928 = c2_62882; ({ const Value t130929[] = {({ Value t130932 = get(c2_62882, NM(7), SITE(89659)); add(t130932, ({ const Value t130930 = S37_62866; ({ const Value t130931[] = {Value((-0.8)), Value(0.8)}; invoke(t130930, NM(146), SITE(89660), t130931, uint32_t(2)); }); })); }), get(c2_62882, NM(139), SITE(89661)), made(SHAPE(258), {Value((num(v_62872) * 0.6))})}; invoke(t130928, NM(1089), SITE(89662), t130929, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9713(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9713(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41674
Value w9737(const Call& c) { (void)c;     Value q2_62947 = c[0]; 
return Value(({ const bool t131341 = true; set(q2_62947, NM(1097), Value(t131341), SITE(89955)); t131341; }));
}
// function 46171
static Sleeper g9812(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63155 = c[0]; 
Value a2_63156 = ({ const Value t132637 = S37_63155; ({ const Value t132638[] = {TX(1023), TX(13)}; invoke(t132637, NM(1091), SITE(90891), t132638, uint32_t(2)); }); }); Value b_63157 = ({ const Value t132639 = S37_63155; ({ const Value t132640[] = {TX(1246), TX(13)}; invoke(t132639, NM(1091), SITE(90892), t132640, uint32_t(2)); }); });
(void)({ const Value t132641 = b_63157; const Value t132643 = get(t132641, NM(7), SITE(90893)); const double t132644 = (num(t132643) - 1.0); set(t132641, NM(7), Value(t132644), SITE(90894)); t132644; });
(void)(co_await Each{({ const Value t132645 = S37_63155; ({ const Value t132646[] = {({ const Value t132647 = a2_63156; ({ const Value t132648[] = {Value((num(get(S37_63155, NM(7), SITE(90895))) - 0.6)), get(S37_63155, NM(139), SITE(90896))}; invoke(t132647, NM(1089), SITE(90897), t132648, uint32_t(2)); }); }), ({ const Value t132649 = b_63157; ({ const Value t132650[] = {add(get(S37_63155, NM(7), SITE(90898)), Value(0.6)), get(S37_63155, NM(139), SITE(90899))}; invoke(t132649, NM(1089), SITE(90900), t132650, uint32_t(2)); }); })}; invoke(t132645, NM(300), SITE(90901), t132646, uint32_t(2)); }); })});
(void)({ const double t132651 = 1.0; set(a2_63156, NM(145), Value(t132651), SITE(90902)); t132651; });
(void)({ const double t132652 = (-1.0); set(b_63157, NM(145), Value(t132652), SITE(90903)); t132652; });
(void)({ const Value t132653 = S37_63155; ({ const Value t132654[] = {TX(1283), Value((-20.0)), a2_63156}; invoke(t132653, NM(1075), SITE(90904), t132654, uint32_t(3)); }); });
{ double i_63158 = 0.0;
for (; (i_63158 < 4.0); (i_63158 = (i_63158 + 1.0))) {
(void)(co_await Each{({ const Value t132656 = S37_63155; ({ const Value t132657[] = {({ const Value t132658 = a2_63156; ({ const Value t132659[] = {(truthy(double(i32(i_63158) & i32(1.0))) ? TX(1283) : TX(1300)), ({ const Value t132660 = S37_63155; ({ const Value t132661[] = {Value(2.0), Value(4.0)}; invoke(t132660, NM(146), SITE(90905), t132661, uint32_t(2)); }); })}; invoke(t132658, NM(1093), SITE(90906), t132659, uint32_t(2)); }); }), ({ const Value t132662 = b_63157; ({ const Value t132663[] = {(truthy(double(i32(i_63158) & i32(1.0))) ? TX(1113) : TX(1283)), ({ const Value t132664 = S37_63155; ({ const Value t132665[] = {Value(2.0), Value(4.0)}; invoke(t132664, NM(146), SITE(90907), t132665, uint32_t(2)); }); })}; invoke(t132662, NM(1093), SITE(90908), t132663, uint32_t(2)); }); })}; invoke(t132656, NM(300), SITE(90909), t132657, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t132666 = S37_63155; ({ const Value t132667[] = {Value(0.6)}; invoke(t132666, NM(254), SITE(90910), t132667, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t132668 = S37_63155; ({ const Value t132669[] = {({ const Value t132670 = a2_63156; ({ const Value t132671[] = {TX(1141), Value(2.4)}; invoke(t132670, NM(1093), SITE(90911), t132671, uint32_t(2)); }); }), ({ const Value t132672 = b_63157; ({ const Value t132673[] = {TX(1300), Value(2.4), made(SHAPE(260), {Value(1.0)})}; invoke(t132672, NM(1093), SITE(90912), t132673, uint32_t(3)); }); })}; invoke(t132668, NM(300), SITE(90913), t132669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132674 = a2_63156; ({ const Value t132675[] = {Value((num(get(b_63157, NM(7), SITE(90914))) - 0.45)), get(S37_63155, NM(139), SITE(90915))}; invoke(t132674, NM(1089), SITE(90916), t132675, uint32_t(2)); }); })});
(void)({ const double t132676 = (-1.0); set(b_63157, NM(145), Value(t132676), SITE(90917)); t132676; });
(void)(co_await Each{({ const Value t132677 = S37_63155; ({ const Value t132678[] = {({ const Value t132679 = a2_63156; ({ const Value t132680[] = {TX(1473), Value(3.5)}; invoke(t132679, NM(1093), SITE(90918), t132680, uint32_t(2)); }); }), ({ const Value t132681 = b_63157; ({ const Value t132682[] = {TX(1473), Value(3.5)}; invoke(t132681, NM(1093), SITE(90919), t132682, uint32_t(2)); }); })}; invoke(t132677, NM(300), SITE(90920), t132678, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132683 = S37_63155; ({ const Value t132684[] = {({ const Value t132685 = a2_63156; ({ const Value t132686[] = {Value(1.0)}; invoke(t132685, NM(590), SITE(90921), t132686, uint32_t(1)); }); }), ({ const Value t132687 = b_63157; ({ const Value t132688[] = {Value(1.0)}; invoke(t132687, NM(590), SITE(90922), t132688, uint32_t(1)); }); })}; invoke(t132683, NM(300), SITE(90923), t132684, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t132689 = S37_63155; ({ const Value t132690[] = {({ const Value t132691 = b_63157; ({ const Value t132692[] = {Value(1.0), made(SHAPE(258), {Value(1.9)})}; invoke(t132691, NM(590), SITE(90924), t132692, uint32_t(2)); }); })}; invoke(t132689, NM(343), SITE(90925), t132690, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132693 = a2_63156; ({ const Value t132694[] = {TX(1286), Value(2.0)}; invoke(t132693, NM(1093), SITE(90926), t132694, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132695 = a2_63156; ({ const Value t132696[] = {TX(1113), Value(3.0)}; invoke(t132695, NM(1093), SITE(90927), t132696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132697 = a2_63156; ({ const Value t132698[] = {Value(1.0), made(SHAPE(258), {Value(1.8)})}; invoke(t132697, NM(590), SITE(90928), t132698, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w9812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dash 47798
Value w9933(const Call& c) { (void)c; Value self = c.self;  const Value g_63516 = c.fn->held_()[0]; const Value L5_63517 = c.fn->held_()[1];   
(void)({ const bool t134306 = false; set(g_63516, NM(539), Value(t134306), SITE(92163)); t134306; });
(void)({ const Value t134307 = get(g_63516, NM(153), SITE(92164)); set(g_63516, NM(76), t134307, SITE(92165)); t134307; });
(void)({ const bool t134308 = true; set(g_63516, NM(1117), Value(t134308), SITE(92166)); t134308; });
(void)({ const Value t134309 = L5_63517; ({ const Value t134310[] = {TX(4995), Value((-10.0)), self}; invoke(t134309, NM(1075), SITE(92167), t134310, uint32_t(3)); }); });
return undefined;
}
// function 48164
Value w9989(const Call& c) { (void)c;     Value a2_63699 = c[0]; Value b_63700 = c[1]; 
return Value(({ Value t134958 = element(get(b_63700, NM(203), SITE(92820)), 1.0); (num(t134958) - num(element(get(a2_63699, NM(203), SITE(92821)), 1.0))); }));
}
// stream 48551
Value w10059(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64003 = c[0]; Value a2_64004 = c[1]; Value x_64005 = c[2]; Value y_64006 = c[3]; Value m3_64007 = c[4]; Value t_64008 = c[5]; 
Value P15_64009 = ({ const Value t135549[] = {K2_64003, a2_64004, x_64005, y_64006, m3_64007}; call(G.pen2_1668, undefined, t135549, uint32_t(5)); });
(void)({ const Value t135550 = P15_64009; ({ const Value t135551[] = {listed({listed({Value(0.0), ({ const Value t135552 = get(a2_64004, NM(203), SITE(93277)); truthy(t135552) ? t135552 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t135553 = get(a2_64004, NM(203), SITE(93278)); truthy(t135553) ? t135553 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t135554 = K2_64003; ({ const Value t135555[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t135554, NM(263), SITE(93279), t135555, uint32_t(2)); }); }), Value(0.012)}; invoke(t135550, NM(49), SITE(93280), t135551, uint32_t(3)); }); });
return undefined;
}
// field 50440
Value w10170(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1968;
}
// function 50694
Value w10274(const Call& c) { (void)c;      
return Value(1.8);
}
// h4 50903
Value w10320(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X02_65081 = c.fn->held_()[0]; Box* e_65084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_65083 = c.fn->held_()[2]; const Value d_65082 = c.fn->held_()[3];  Value q2_65092 = c[0]; 
return ({ const Value t137764 = self; ({ const Value t137765[] = {add(Value(240.0), q2_65092), ({ const Value t137766[] = {X02_65081}; call(G.round5_1714, undefined, t137766, uint32_t(1)); }), Value(({ double t137768 = ({ double t137767 = (num(e_65084->v) * 4.0); (t137767 + (less(u_65083, Value(0.0), 1) ? 1.0 : 0.0)); }); (t137768 + (less(d_65082, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t137764, NM(203), SITE(94730), t137765, uint32_t(3)); }); });
}
// function 51043
Value w10348(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_65243 = c.fn->held_()[0]; const Value G21_65244 = c.fn->held_()[1];  Value v_65252 = c[0]; Value i_65253 = c[1]; 
return ({ const Value t138043[] = {Value((({ double t138045 = ({ double t138044 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_65253)) * 0.5); (t138044 + (num(element(S37_65243, i_65253)) * 0.2)); }); (t138045 + (num(element(G21_65244, i_65253)) * 0.3)); }) / num(v_65252))), Value(0.6), Value(1.65)}; call(G.clamp4_260, undefined, t138043, uint32_t(3)); });
}
// hole 51051
Value w10350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_65259 = c[0]; Value s1_65260 = c[1]; Value t138060 = c[2]; if (t138060.undef()) t138060 = Value(0.0); Value side8_65261 = t138060; 
Value hard_65262 = Value(0.0);
for (Walk t138061(({ const Value t138062 = self; ({ const Value t138063[] = {Value((num(s0_65259) - 1.0)), add(s1_65260, Value(1.0))}; invoke(t138062, NM(1942), SITE(94833), t138063, uint32_t(2)); }); })); t138061.next();) { Value q2_65263 = t138061.now();
if ((equal(get(q2_65263, NM(164), SITE(94834)), Value(0.0)) && !truthy(get(q2_65263, NM(208), SITE(94835))))) {
{
for (Walk t138064(listed({Value((-G.WHEEL_1710)), Value(G.WHEEL_1710)})); t138064.next();) { Value e_65264 = t138064.now();
for (Walk t138065(listed({Value((-0.06)), Value(0.06)})); t138065.next();) { Value t_65265 = t138065.now();
if (({ Value t138068 = ({ const Value t138066[] = {Value(({ Value t138067 = add(add(side8_65261, e_65264), t_65265); (num(t138067) - num(get(q2_65263, NM(7), SITE(94836)))); }))}; call(G.abs8_1717, undefined, t138066, uint32_t(1)); }); less(t138068, get(q2_65263, NM(4), SITE(94837)), 0); })) {
{
{ Value s2_65266 = s0_65259;
for (; less(s2_65266, s1_65260, 0); (void)(s2_65266 = add(s2_65266, Value(0.12)))) {
if ((({ Value t138072 = ({ const Value t138070[] = {Value(({ Value t138071 = s2_65266; (num(t138071) - num(get(q2_65263, NM(78), SITE(94838)))); }))}; call(G.abs8_1717, undefined, t138070, uint32_t(1)); }); less(t138072, get(q2_65263, NM(59), SITE(94839)), 0); }) && ({ double t138075 = ({ Value t138073 = add(add(side8_65261, e_65264), t_65265); (num(t138073) - num(get(q2_65263, NM(7), SITE(94840)))); }); double t138076 = ({ Value t138074 = s2_65266; (num(t138074) - num(get(q2_65263, NM(78), SITE(94841)))); }); f1838(q2_65263, t138075, t138076, get(q2_65263, NM(684), SITE(94842))); }))) {
{
(void)(hard_65262 = ({ const Value t138077[] = {hard_65262, ({ const Value t138078[] = {Value((0.35 + (12.0 * (num(get(q2_65263, NM(159), SITE(94843))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_260, undefined, t138078, uint32_t(3)); })}; call(G.max9_1716, undefined, t138077, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_65262;
}
// bank2 51326
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value l_65374 = c[0]; Value r_65375 = c[1]; Value x02_65376 = c[2]; Value x12_65377 = c[3]; Value foot8_65378 = c[4]; Value tall2_65379 = c[5]; Value n3_65380 = c[6]; 
{ double i_65381 = 0.0;
for (; less(Value(i_65381), n3_65380, 0); (i_65381 = (i_65381 + 1.0))) {
{
double u_65382 = (num(({ double t138203 = i_65381; add(Value(t138203), ({ const Value t138202[] = {Value(0.1), Value(0.9)}; call(r_65375, undefined, t138202, uint32_t(2)); })); })) / num(n3_65380)); double e_65383 = Jpow(std::sin((M_PI * num(({ const Value t138204[] = {Value(u_65382)}; call(G.clamp4_260, undefined, t138204, uint32_t(1)); })))), 0.55); double R5_65384 = ((num(tall2_65379) * (0.25 + (0.75 * Jpow(num(call(r_65375, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_65383)));
(void)({ const Value t138205 = l_65374; ({ const Value t138206[] = {listed({({ const Value t138207[] = {x02_65376, x12_65377, Value(u_65382)}; call(G.mix3_261, undefined, t138207, uint32_t(3)); }), add(foot8_65378, Value((R5_65384 * num(({ const Value t138208[] = {Value(0.15), Value(0.55)}; call(r_65375, undefined, t138208, uint32_t(2)); }))))), ({ const Value t138209[] = {Value((-0.05)), Value(0.12)}; call(r_65375, undefined, t138209, uint32_t(2)); }), Value(R5_65384)})}; invoke(t138205, NM(2), SITE(94874), t138206, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 53307
Value w10474(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_66178 = c[0]; Value s2_66179 = c[1]; Value t_66180 = c[2]; 
return ({ const Value t139776 = self; ({ const Value t139777[] = {o_66178, s2_66179, t_66180}; invoke(t139776, NM(531), SITE(95775), t139777, uint32_t(3)); }); });
}
// when 54023
Value w10522(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66440 = c[0]; 
return ({ const Value t140756[] = {get(q2_66440, NM(152), SITE(96639)), Value(0.7), Value(0.95)}; call(G.ease_263, undefined, t140756, uint32_t(3)); });
}
// at 55691
Value w10669(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_67456 = c.fn->held_()[0]; const Value dz_67457 = c.fn->held_()[1]; const Value o_67468 = c.fn->held_()[2]; const Value PX_67458 = c.fn->held_()[3]; const Value box11_67455 = c.fn->held_()[4]; const Value PY_67459 = c.fn->held_()[5]; const Value here3_67460 = c.fn->held_()[6]; const Value g_67463 = c.fn->held_()[7]; const Value own9_67462 = c.fn->held_()[8]; const double E2_67461 = num(c.fn->held_()[9]); const Value K2_67454 = c.fn->held_()[10]; const Value c0_67464 = c.fn->held_()[11];  Value z_67477 = c[0]; Value a2_67478 = c[1]; Value id_67479 = c[2]; Value k_67480 = c[3]; Value sx_67481 = c[4]; Value sy_67482 = c[5]; 
double m3_67483 = ({ const double t143337 = (num(f3_67456) / num(add(z_67477, dz_67457))); set(o_67468, NM(265), Value(t143337), SITE(98813)); t143337; }); double W9_67484 = f10664(z_67477, box11_67455, E2_67461, f3_67456); double HH2_67485 = f10665(z_67477, box11_67455, E2_67461, f3_67456); double x02_67486 = f10667(z_67477, K2_67454, box11_67455, c0_67464, dz_67457, f3_67456); double g0_67487 = ((num(add(Value(({ double t143338 = (num(a2_67478) * W9_67484); (t143338 - num(get(self, NM(1264), SITE(98814)))); })), sx_67481)) - x02_67486) / W9_67484); double j_67488 = std::floor(g0_67487); double X_67489 = (x02_67486 + ((g0_67487 - j_67488) * W9_67484)); Value b_67490 = ({ const Value t143339[] = {id_67479, Value(31.0), Value(j_67488)}; call(G.hash_264, undefined, t143339, uint32_t(3)); });
(void)({ const Value t143341 = ({ const Value t143340[] = {Value(X_67489), z_67477}; call(PX_67458, undefined, t143340, uint32_t(2)); }); set(o_67468, NM(7), t143341, SITE(98815)); t143341; });
if (({ Value t143343 = get(o_67468, NM(7), SITE(98816)); less(t143343, add(({ Value t143342 = get(box11_67455, NM(7), SITE(98817)); add(t143342, get(box11_67455, NM(4), SITE(98818))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_67491 = ({ const Value t143344[] = {Value(0.0), z_67477}; call(PY_67459, undefined, t143344, uint32_t(2)); }); double Y_67492 = ({ double t143347 = (({ double t143345 = (num(b_67490) * HH2_67485); (t143345 - (num(get(self, NM(1786), SITE(98819))) * num(k_67480))); }) - num(sy_67482)); f10666(t143347, ((({ double t143346 = (num(y02_67491) - num(get(box11_67455, NM(8), SITE(98820)))); (t143346 - num(get(box11_67455, NM(203), SITE(98821)))); }) / m3_67483) - 1.0), HH2_67485); });
if (less(Value(Y_67492), ({ Value t143348 = get(here3_67460, NM(42), SITE(98822)); add(t143348, Value((num(g_67463) * (X_67489 - num(own9_67462))))); }), 0)) {
return null;
}
(void)({ const Value t143350 = ({ const Value t143349[] = {Value(Y_67492), z_67477}; call(PY_67459, undefined, t143349, uint32_t(2)); }); set(o_67468, NM(8), t143350, SITE(98823)); t143350; });
return (({ Value t143351 = get(o_67468, NM(8), SITE(98824)); less(t143351, Value((num(get(box11_67455, NM(8), SITE(98825))) - 20.0)), 0); }) ? null : o_67468);
}
// function 56493
Value w10736(const Call& c) { Globals& G = *now_; (void)c;   const double L5_68016 = num(c.fn->held_()[0]); const Value n3_68013 = c.fn->held_()[1];  Value p2_68017 = c[0]; 
return ({ const Value t144361[] = {p2_68017, Value(L5_68016), (equal(n3_68013, Value(10.0)) ? TX(4351) : TX(4318))}; call(G.spanner_1921, undefined, t144361, uint32_t(3)); });
}
// can 56518
Value w10738(const Call& c) { (void)c;     Value p_68021 = c[0]; Value t144381 = c[1]; if (t144381.undef()) t144381 = TX(7398); Value c2_68022 = t144381; 
(void)({ const Value t144382 = p_68021; ({ const Value t144383[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_68022, Value(1.0), Value(0.01)}; invoke(t144382, NM(158), SITE(99484), t144383, uint32_t(7)); }); });
(void)({ const Value t144384 = p_68021; ({ const Value t144385[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1771), Value(0.0)}; invoke(t144384, NM(158), SITE(99485), t144385, uint32_t(6)); }); });
return undefined;
}
// lettersWide 59759
Value w10951(const Call& c) { (void)c;     Value t_68890 = c[0]; Value h4_68891 = c[1]; 
return Value(((num(({ const Value t146295 = ({ Arr* t146294 = array(1); spread(t146294, t_68890); Value{t146294}; }); ({ const Value t146296[] = {Value(function(w10952, "", 2, {}, 2)), Value((-1.4))}; invoke(t146295, NM(429), SITE(100697), t146296, uint32_t(2)); }); })) * num(h4_68891)) / 6.0));
}
// each4 60560
Value f11038(Value A3_69536, Value B13_69537, double w_69538, Value fn_69539, Value a2_69525, Value b_69526, Value g_69527, Value S37_69530) { 
{ double i_69540 = Jmax(0.0, std::ceil((((num(a2_69525) - num(A3_69536)) / w_69538) - 0.000001)));
for (; (less(add(A3_69536, Value((i_69540 * w_69538))), Value((Jmin(num(b_69526), num(B13_69537)) - 0.000001)), 0) && less(add(add(A3_69536, Value((i_69540 * w_69538))), Value((w_69538 * 0.7))), B13_69537, 0)); (i_69540 = (i_69540 + 1.0))) {
{
Value X_69541 = add(A3_69536, Value((i_69540 * w_69538)));
if (truthy(({ const Value t147560 = ({ const Value t147559 = g_69527; !truthy(t147559) ? t147559 : Value(({ Value t147558 = add(X_69541, Value(w_69538)); less(t147558, add(element(g_69527, 0.0), Value(0.2)), 1); })); }); !truthy(t147560) ? t147560 : Value(less(X_69541, Value((num(element(g_69527, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t147561[] = {X_69541, Value(i_69540), Value(function(w11039, "", 0, {X_69541, S37_69530}, 2))}; call(fn_69539, undefined, t147561, uint32_t(3)); });
}
} }
return undefined;
}
// seen2 62632
bool f11149(Value q2_70214, Value tall3_70215, Value tan_70210) { 
double top3_70216 = (-9.0);
{ double p_70217 = 50.0;
for (; ({ double t149589 = p_70217; (t149589 < (num(q2_70214) - 1.0)); }); (void)(p_70217 = (p_70217 * 1.05))) {
(void)(top3_70216 = ({ double t149591 = top3_70216; Jmax(t149591, num(({ const Value t149590[] = {Value(p_70217)}; call(tan_70210, undefined, t149590, uint32_t(1)); }))); }));
} }
return ({ Value t149594 = ({ const Value t149592[] = {q2_70214}; call(tan_70210, undefined, t149592, uint32_t(1)); }); less(t149594, Value(({ double t149593 = top3_70216; (t149593 - ((0.06 * num(tall3_70215)) / num(q2_70214))); })), 3); });
}
// boulder 62753
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70296 = c[0]; 
Value l_70297 = Value(array()); Value c2_70298 = Value(array());
{ double i_70299 = 0.0;
for (; (i_70299 <= 7.0); (i_70299 = (i_70299 + 1.0))) {
{
double a2_70300 = (M_PI * (1.0 - (i_70299 / 7.0))); double r_70301 = (0.84 + (0.22 * num(({ const Value t149717[] = {s2_70296, Value(i_70299)}; call(G.hash_264, undefined, t149717, uint32_t(2)); })))); Value p_70302 = listed({Value(((std::cos(a2_70300) * r_70301) * (1.0 + (0.3 * num(({ const Value t149718[] = {s2_70296, Value(20.0)}; call(G.hash_264, undefined, t149718, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_70300), 0.72) * r_70301) * (0.7 + (0.2 * num(({ const Value t149719[] = {s2_70296, Value(21.0)}; call(G.hash_264, undefined, t149719, uint32_t(2)); })))))))});
(void)({ const Value t149720 = l_70297; ({ const Value t149721[] = {p_70302}; invoke(t149720, NM(2), SITE(102480), t149721, uint32_t(1)); }); });
if (((i_70299 > 1.0) && (i_70299 < 7.0))) {
(void)({ const Value t149722 = c2_70298; ({ const Value t149723[] = {p_70302}; invoke(t149722, NM(2), SITE(102481), t149723, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149729 = listed({({ Arr* t149724 = array(2); spread(t149724, c2_70298); spread(t149724, ({ const Value t149727 = ({ const Value t149726 = ({ const Value t149725 = c2_70298; invoke(t149725, NM(232), SITE(102482), nullptr, uint32_t(0)); }); invoke(t149726, NM(222), SITE(102483), nullptr, uint32_t(0)); }); ({ const Value t149728[] = {Value(function(w11160, "", 2, {s2_70296}, 2))}; invoke(t149727, NM(16), SITE(102484), t149728, uint32_t(1)); }); })); Value{t149724}; })}); set(l_70297, NM(273), t149729, SITE(102485)); t149729; });
return l_70297;
}
// threepeaks 68022
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70737 = c[0]; Value i_70738 = c[1]; Value T6_70739 = c[2]; 
Value g_70740 = ({ const Value t150741 = K2_70737; ({ const Value t150742[] = {Value(0.3), get(T6_70739, NM(265), SITE(103033)), Value(2.6)}; invoke(t150741, NM(34), SITE(103034), t150742, uint32_t(3)); }); }); Value P15_70741 = f139(K2_70737, T6_70739, made(SHAPE(1428), {g_70740, Value((less(({ const Value t150743 = T6_70739; ({ const Value t150744[] = {Value(1.0)}; invoke(t150743, NM(158), SITE(103035), t150744, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150745[] = {K2_70737, P15_70741, Value(330.0), Value(64.0), get(i_70738, NM(137), SITE(103036))}; call(G.scree_2242, undefined, t150745, uint32_t(5)); });
(void)({ const Value t150746[] = {K2_70737, P15_70741, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_70738, NM(137), SITE(103037)), Value(1.0))}; call(G.tower2_2241, undefined, t150746, uint32_t(6)); });
(void)({ const Value t150747[] = {K2_70737, P15_70741, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_70738, NM(137), SITE(103038)), Value(2.0))}; call(G.tower2_2241, undefined, t150747, uint32_t(6)); });
(void)({ const Value t150748[] = {K2_70737, P15_70741, Value(150.0), Value(150.0), Value(214.0), add(get(i_70738, NM(137), SITE(103039)), Value(3.0))}; call(G.tower2_2241, undefined, t150748, uint32_t(6)); });
(void)({ const Value t150749[] = {K2_70737, P15_70741, Value(40.0), Value(110.0), Value(252.0), add(get(i_70738, NM(137), SITE(103040)), Value(4.0))}; call(G.tower2_2241, undefined, t150749, uint32_t(6)); });
(void)({ const Value t150750[] = {K2_70737, P15_70741, Value(300.0), Value(34.0), add(get(i_70738, NM(137), SITE(103041)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2242, undefined, t150750, uint32_t(6)); });
return undefined;
}
// function 68709
Value w11297(const Call& c) { (void)c;     Value e_71171 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_71171) * 5.2))), Value((0.4 + (num(e_71171) * 0.42)))}), listed({Value(((-20.0) + (num(e_71171) * 5.2))), Value((1.4 + (num(e_71171) * 0.42)))})});
}
// function 69526
Value w11397(const Call& c) { (void)c;     Value e_71564 = c[0]; 
return Value(less(get(e_71564, NM(358), SITE(104297)), Value(0.5), 1));
}
// function 71361
Value w11556(const Call& c) { (void)c;     Value a2_72357 = c[0]; 
return listed({listed({a2_72357, Value(0.0)}), listed({a2_72357, Value(2.6)})});
}
// cutColor 72170
Value w11636(const Call& c) { (void)c;     Value col_72827 = c[0]; 
Value q2_72828 = ({ const Value t156114 = col_72827; ({ const Value t156115[] = {regex(TX(7914), "g")}; invoke(t156114, NM(641), SITE(106410), t156115, uint32_t(1)); }); });
return ({ const Value t156118 = q2_72828; !truthy(t156118) ? t156118 : Value((({ double t156117 = ({ double t156116 = num(element(q2_72828, 0.0)); (t156116 + num(element(q2_72828, 1.0))); }); (t156117 + num(element(q2_72828, 2.0))); }) > 330.0)); });
}
// function 72319
Value w11668(const Call& c) { (void)c;   const Value k_72970 = c.fn->held_()[0];  Value R5_72972 = c[0]; 
return Value((truthy(element(R5_72972, k_72970)) ? 1.0 : 0.0));
}
// function 72953
Value w11712(const Call& c) { (void)c;   const double X_73154 = num(c.fn->held_()[0]); const Value G21_73144 = c.fn->held_()[1];  Value q2_73160 = c[0]; 
return Value((((equal(get(q2_73160, NM(57), SITE(106707)), TX(204)) && less(get(q2_73160, NM(139), SITE(106708)), Value(135.0), 0)) && ({ Value t156678 = add(Value(X_73154), G21_73144); less(t156678, Value((num(get(q2_73160, NM(78), SITE(106709))) - 34.0)), 1); })) && less(Value(X_73154), add(get(q2_73160, NM(78), SITE(106710)), Value(40.0)), 0)));
}
// strat 73668
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value u_73217 = c[0]; 
if (less(u_73217, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_73218 = 1.0;
for (; ({ double t156761 = i_73218; less(Value(t156761), lengthOf(G.WAY2_2485, SITE(106782)), 0); }); (i_73218 = (i_73218 + 1.0))) {
if (less(u_73217, element(({ Value t156762 = G.WAY2_2485; element(t156762, i_73218); }), 0.0), 3)) {
{
const Value t156764 = listOf(({ Value t156763 = G.WAY2_2485; element(t156763, (i_73218 - 1.0)); })); Value a2_73219 = element(t156764, 0.0); Value h4_73220 = element(t156764, 1.0); const Value t156766 = listOf(({ Value t156765 = G.WAY2_2485; element(t156765, i_73218); })); Value b_73221 = element(t156766, 0.0); Value g_73222 = element(t156766, 1.0);
return ({ const Value t156767[] = {g_73222, h4_73220, Value(({ double t156768 = (num(u_73217) - num(b_73221)); (t156768 / (num(a2_73219) - num(b_73221))); }))}; call(G.mix3_261, undefined, t156767, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// rim 73683
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value X_73230 = c[0]; Value z_73231 = c[1]; Value base11_73232 = c[2]; Value k_73233 = c[3]; Value sd_73234 = c[4]; 
if (less(z_73231, Value(55.0), 0)) {
return base11_73232;
}
Value e_73235 = ({ const Value t156777[] = {sd_73234, X_73230}; call(G.edge5_2489, undefined, t156777, uint32_t(2)); }); Value top3_73236 = (less(z_73231, Value(300.0), 0) ? base11_73232 : Value((num(base11_73232) - 3.0))); double low9_73237 = (G.RIM2_2482 - num(top3_73236));
if (less(z_73231, e_73235, 0)) {
return Value(({ Value t156782 = add(base11_73232, Value(({ double t156779 = (0.4 + (0.012 * (num(z_73231) - 53.0))); (t156779 * num(({ const Value t156778[] = {sd_73234, k_73233, Value((num(X_73230) / 60.0))}; call(G.noise_265, undefined, t156778, uint32_t(3)); }))); }))); (num(t156782) - ({ double t156781 = (num(z_73231) * 0.055); (t156781 * num(({ const Value t156780[] = {Value((num(z_73231) - num(e_73235))), Value((-34.0)), Value(0.0)}; call(G.ease_263, undefined, t156780, uint32_t(3)); }))); })); }));
}
if (less(z_73231, Value(5000.0), 0)) {
{
double at18_73238 = (less(z_73231, Value(100.0), 0) ? 0.0 : (less(z_73231, Value(1000.0), 0) ? 1.0 : 2.0)); double w_73239 = ((num(z_73231) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at18_73238))) + 220.0); double q2_73240 = ({ double t156787 = ({ double t156785 = (Jpow(num(({ const Value t156783[] = {sd_73234, add(Value(1964.0), k_73233), Value((num(X_73230) / w_73239))}; call(G.ridge3_2487, undefined, t156783, uint32_t(3)); })), 1.5) * 0.8); (t156785 + (0.24 * num(({ const Value t156784[] = {sd_73234, add(Value(1970.0), k_73233), Value((num(X_73230) / (w_73239 * 0.3)))}; call(G.ridge3_2487, undefined, t156784, uint32_t(3)); })))); }); (t156787 + (0.05 * num(({ const Value t156786[] = {sd_73234, add(Value(1975.0), k_73233), Value((num(X_73230) / (w_73239 * 0.08)))}; call(G.noise_265, undefined, t156786, uint32_t(3)); })))); }); double u_73241 = (less(z_73231, Value(100.0), 0) ? (-0.4) : (less(z_73231, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_73240)) : (less(z_73231, Value(2000.0), 0) ? (0.1 + (0.95 * q2_73240)) : (0.28 + (0.72 * q2_73240)))));
return Value(((num(({ const Value t156788[] = {Value(u_73241)}; call(G.strat_2486, undefined, t156788, uint32_t(1)); })) - low9_73237) - ((u_73241 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_73231, Value(9000.0), 0)) {
{
double q2_73242 = ({ double t156793 = ({ double t156791 = (Jpow(num(({ const Value t156789[] = {sd_73234, Value(1980.0), Value((num(X_73230) / 3300.0))}; call(G.ridge3_2487, undefined, t156789, uint32_t(3)); })), 1.4) * 0.62); (t156791 + (0.34 * num(({ const Value t156790[] = {sd_73234, Value(1981.0), Value((num(X_73230) / 1250.0))}; call(G.ridge3_2487, undefined, t156790, uint32_t(3)); })))); }); (t156793 + (0.1 * num(({ const Value t156792[] = {sd_73234, Value(1982.0), Value((num(X_73230) / 420.0))}; call(G.ridge3_2487, undefined, t156792, uint32_t(3)); })))); });
return ({ const Value t156794[] = {Value((0.12 + (0.82 * q2_73242)))}; call(G.strat_2486, undefined, t156794, uint32_t(1)); });
}
}
if (less(z_73231, Value(20000.0), 0)) {
{
double q2_73243 = (0.5 + (0.5 * num(({ const Value t156795[] = {sd_73234, Value(1983.0), Value((num(X_73230) / 5200.0))}; call(G.noise_265, undefined, t156795, uint32_t(3)); })))); double g_73244 = ({ double t156798 = (num(({ const Value t156796[] = {sd_73234, Value(1984.0), Value((num(X_73230) / 1700.0))}; call(G.ridge3_2487, undefined, t156796, uint32_t(3)); })) * 0.5); (t156798 + (0.5 * num(({ const Value t156797[] = {sd_73234, Value(1985.0), Value((num(X_73230) / 620.0))}; call(G.ridge3_2487, undefined, t156797, uint32_t(3)); })))); });
return ({ Value t156801 = ({ const Value t156799[] = {Value(((0.74 + (0.42 * q2_73243)) - (0.3 * (1.0 - g_73244))))}; call(G.strat_2486, undefined, t156799, uint32_t(1)); }); add(t156801, ({ const Value t156800[] = {z_73231}; call(G.dip_2488, undefined, t156800, uint32_t(1)); })); });
}
}
return Value(({ double t156805 = ({ double t156803 = (G.RIM2_2482 + 262.0); (t156803 + (40.0 * num(({ const Value t156802[] = {sd_73234, Value(1986.0), Value((num(X_73230) / 16000.0))}; call(G.noise_265, undefined, t156802, uint32_t(3)); })))); }); (t156805 + (12.0 * num(({ const Value t156804[] = {sd_73234, Value(1987.0), Value((num(X_73230) / 3000.0))}; call(G.noise_265, undefined, t156804, uint32_t(3)); })))); }));
}
// BANK4 73719
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73257 = c[0]; Value X_73258 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t156828[] = {sd_73257, Value(1988.0), Value((num(X_73258) / 700.0))}; call(G.noise_265, undefined, t156828, uint32_t(3)); })))));
}
// function 75310
Value w11894(const Call& c) { (void)c;     Value v_74079 = c[0]; 
return Value((num(v_74079) * 0.86));
}
// shore3 75629
Value w11927(const Call& c) { (void)c;     Value K2_74272 = c[0]; Value X_74273 = c[1]; Value T6_74274 = c[2]; Value P15_74275 = c[3]; 
Value R5_74276 = ({ const Value t159561 = get(({ Value t159559 = get(K2_74272, NM(400), SITE(108406)); element(t159559, get(K2_74272, NM(401), SITE(108407))); }), NM(464), SITE(108408)); truthy(t159561) ? t159561 : get(({ Value t159560 = get(K2_74272, NM(400), SITE(108409)); element(t159560, get(K2_74272, NM(403), SITE(108410))); }), NM(464), SITE(108411)); });
double low9_74277 = 1000000000.0;
if (truthy(R5_74276)) {
{ double z_74278 = 40.0;
for (; (z_74278 < 260.0); (void)(z_74278 = (z_74278 + 6.0))) {
{
Value h4_74279 = ({ const Value t159563 = get(K2_74272, NM(79), SITE(108412)); ({ const Value t159564[] = {X_74273, Value(z_74278)}; invoke(t159563, NM(54), SITE(108413), t159564, uint32_t(2)); }); });
if (less(h4_74279, get(R5_74276, NM(465), SITE(108414)), 1)) {
(void)(low9_74277 = ({ double t159567 = low9_74277; Jmin(t159567, num(({ const Value t159565 = K2_74272; ({ const Value t159566[] = {h4_74279, Value(z_74278)}; invoke(t159565, NM(324), SITE(108415), t159566, uint32_t(2)); }); }))); }));
} else {
if (({ Value t159570 = ({ const Value t159568 = K2_74272; ({ const Value t159569[] = {get(R5_74276, NM(465), SITE(108416)), Value(z_74278)}; invoke(t159568, NM(324), SITE(108417), t159569, uint32_t(2)); }); }); less(t159570, Value((low9_74277 - 5.0)), 0); })) {
return listed({Value(({ double t159574 = ({ Value t159573 = ({ const Value t159571 = K2_74272; ({ const Value t159572[] = {X_74273, Value(z_74278)}; invoke(t159571, NM(323), SITE(108418), t159572, uint32_t(2)); }); }); (num(t159573) - num(get(T6_74274, NM(7), SITE(108419)))); }); (t159574 / num(get(T6_74274, NM(265), SITE(108420)))); })), Value(({ double t159578 = ({ Value t159577 = get(T6_74274, NM(8), SITE(108421)); (num(t159577) - num(({ const Value t159575 = K2_74272; ({ const Value t159576[] = {get(R5_74276, NM(465), SITE(108422)), Value(z_74278)}; invoke(t159575, NM(324), SITE(108423), t159576, uint32_t(2)); }); }))); }); (t159578 / num(get(T6_74274, NM(265), SITE(108424)))); }))});
}
}
}
} }
}
return null;
}
// roadcyclists 76396
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74787 = c[0]; Value q2_74788 = c[1]; Value T6_74789 = c[2]; 
Value P15_74790 = f139(K2_74787, T6_74789, undefined);
(void)({ const Value t160749 = P15_74790; ({ const Value t160750[] = {({ Arr* t160751 = array(2); t160751->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t160751, ({ const Value t160752 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t160753[] = {Value(function(w12022, "", 1, {}, 2))}; invoke(t160752, NM(16), SITE(109189), t160753, uint32_t(1)); }); })); Value{t160751}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_74789, NM(265), SITE(109190))))))}; invoke(t160749, NM(276), SITE(109191), t160750, uint32_t(3)); }); });
{ double e_74792 = 0.0;
for (; (e_74792 < 3.0); (e_74792 = (e_74792 + 1.0))) {
{
double a2_74793 = ((-2.4) + (e_74792 * 2.2));
(void)({ const Value t160755 = P15_74790; ({ const Value t160756[] = {Value((a2_74793 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t160755, NM(262), SITE(109192), t160756, uint32_t(4)); }); });
(void)({ const Value t160757 = P15_74790; ({ const Value t160758[] = {Value((a2_74793 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t160757, NM(262), SITE(109193), t160758, uint32_t(4)); }); });
(void)({ const Value t160759 = P15_74790; ({ const Value t160760[] = {listed({listed({listed({Value((a2_74793 - 0.5)), Value(0.34)}), listed({Value((a2_74793 - 0.15)), Value(0.85)}), listed({Value((a2_74793 + 0.38)), Value(0.85)}), listed({Value((a2_74793 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_74793 - 0.15)), Value(0.85)}), listed({Value(a2_74793), Value(0.32)}), listed({Value((a2_74793 + 0.38)), Value(0.85)})})}), ({ Value t160761 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t160761, e_74792); }), Value(1.4)}; invoke(t160759, NM(276), SITE(109194), t160760, uint32_t(3)); }); });
(void)({ const Value t160762 = P15_74790; ({ const Value t160763[] = {listed({listed({listed({Value((a2_74793 - 0.15)), Value(0.85)}), listed({Value((a2_74793 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_74793 - 0.3)), Value(0.98)}), listed({Value((a2_74793 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_74793 + 0.38)), Value(0.85)}), listed({Value((a2_74793 + 0.36)), Value(0.98)}), listed({Value((a2_74793 + 0.54)), Value(0.96)}), listed({Value((a2_74793 + 0.52)), Value(0.84)})})}), get(P15_74790, NM(269), SITE(109195)), Value(1.1)}; invoke(t160762, NM(276), SITE(109196), t160763, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t160764[] = {K2_74787}; call(G.out5_2534, undefined, t160764, uint32_t(1)); }))) {
{
(void)({ const Value t160765[] = {K2_74787, q2_74788, Value(4.0), made(SHAPE(1909), {Value((-1.0)), TX(977), Value(4.0), TX(8243), TX(7793)})}; call(G.one4_2537, undefined, t160765, uint32_t(4)); });
(void)({ const Value t160766[] = {K2_74787, q2_74788, Value(4.9), made(SHAPE(1910), {Value((-1.0)), Value(4.0), TX(8244), TX(8245)}), Value(1.0)}; call(G.one4_2537, undefined, t160766, uint32_t(5)); });
(void)({ const Value t160767[] = {K2_74787, q2_74788, Value((-4.0)), made(SHAPE(1911), {Value(1.0), TX(68), Value(4.0), TX(6939)}), Value(2.0)}; call(G.one4_2537, undefined, t160767, uint32_t(5)); });
}
}
return undefined;
}
// guardpost 76469
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74824 = c[0]; Value q2_74825 = c[1]; Value T6_74826 = c[2]; 
Value P15_74827 = f139(K2_74824, T6_74826, undefined);
(void)({ const Value t160839 = P15_74827; ({ const Value t160840[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t160839, NM(113), SITE(109236), t160840, uint32_t(5)); }); });
(void)({ const Value t160841 = P15_74827; ({ const Value t160842[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t160841, NM(113), SITE(109237), t160842, uint32_t(5)); }); });
(void)({ const Value t160843 = P15_74827; ({ const Value t160844[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_74825, NM(141), SITE(109238)), made(SHAPE(500), {Value(1.0)})}; invoke(t160843, NM(284), SITE(109239), t160844, uint32_t(10)); }); });
(void)({ const Value t160845 = P15_74827; ({ const Value t160846[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_74827, NM(269), SITE(109240)), Value(2.0)}; invoke(t160845, NM(276), SITE(109241), t160846, uint32_t(3)); }); });
{ double e_74829 = 0.0;
for (; (e_74829 < 7.0); (e_74829 = (e_74829 + 1.0))) {
(void)({ const Value t160848 = P15_74827; ({ const Value t160849[] = {Value((2.0 + (e_74829 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_74829) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t160848, NM(113), SITE(109242), t160849, uint32_t(6)); }); });
} }
Value l_74828 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_74830 = (-9.0);
for (; (a2_74830 <= (-2.0)); (void)(a2_74830 = (a2_74830 + 1.75))) {
(void)({ const Value t160851 = l_74828; ({ const Value t160852[] = {listed({listed({Value(a2_74830), Value(0.0)}), listed({Value(a2_74830), Value(2.2)}), listed({Value((a2_74830 - 0.3)), Value(2.5)})})}; invoke(t160851, NM(2), SITE(109243), t160852, uint32_t(1)); }); });
} }
(void)({ const Value t160853 = P15_74827; ({ const Value t160854[] = {l_74828, get(P15_74827, NM(269), SITE(109244)), Value(0.9)}; invoke(t160853, NM(276), SITE(109245), t160854, uint32_t(3)); }); });
(void)({ const Value t160855 = P15_74827; ({ const Value t160856[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t160855, NM(287), SITE(109246), t160856, uint32_t(4)); }); });
(void)({ const Value t160857[] = {K2_74824, q2_74825, Value(1.7), made(SHAPE(1885), {Value(1.0), TX(8256), TX(8256), Value(1.0), TX(8257)})}; call(G.one4_2537, undefined, t160857, uint32_t(4)); });
return undefined;
}
// function 76906
Value w12089(const Call& c) { (void)c;   const Value f3_75146 = c.fn->held_()[0]; const Value n3_75145 = c.fn->held_()[1];  Value __75147 = c[0]; Value e_75148 = c[1]; 
return ({ const Value t161572[] = {Value((num(e_75148) / num(n3_75145)))}; call(f3_75146, undefined, t161572, uint32_t(1)); });
}
// sh3 76974
Value f12094(Value q2_75237, double al_75238, Value K2_75184, Value i_75185, Value L5_75192, Value d_75191) { if (missing(al_75238)) al_75238 = 1.0; 
return ({ const Value t161883 = K2_75184; ({ const Value t161884[] = {({ const Value t161885 = K2_75184; ({ const Value t161886[] = {({ const Value t161887 = K2_75184; ({ const Value t161888[] = {({ const Value t161889 = K2_75184; ({ const Value t161890[] = {get(i_75185, NM(139), SITE(109897)), ({ const Value t161891 = L5_75192; ({ const Value t161892[] = {q2_75237}; invoke(t161891, NM(297), SITE(109898), t161892, uint32_t(1)); }); })}; invoke(t161889, NM(313), SITE(109899), t161890, uint32_t(2)); }); }), get(L5_75192, NM(79), SITE(109900)), Value(0.1)}; invoke(t161887, NM(264), SITE(109901), t161888, uint32_t(3)); }); }), q2_75237, Value((0.35 + (0.65 * num(d_75191))))}; invoke(t161885, NM(264), SITE(109902), t161886, uint32_t(3)); }); }), Value(al_75238)}; invoke(t161883, NM(263), SITE(109903), t161884, uint32_t(2)); }); });
}
// function 77345
Value w12120(const Call& c) { (void)c;     Value __75404 = c[0]; Value e_75405 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_75405) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_75405) * 1.8))), Value(1.05)})});
}
// show 78424
Value w12224(const Call& c) { (void)c;     Value K2_75845 = c[0]; Value a2_75846 = c[1]; Value f3_75847 = c[2]; 
if (less(a2_75846, Value(0.01), 0)) {
return undefined;
}
const Value t163080 = K2_75845; needObject(t163080); Value c2_75848 = get(t163080, NM(160), SITE(110495)); Value o_75849 = get(c2_75848, NM(30), SITE(110496));
(void)({ const double t163081 = (num(o_75849) * num(a2_75846)); set(c2_75848, NM(30), Value(t163081), SITE(110497)); t163081; });
(void)call(f3_75847, undefined, nullptr, uint32_t(0));
(void)({ const Value t163082 = o_75849; set(c2_75848, NM(30), t163082, SITE(110498)); t163082; });
return undefined;
}
// sees 78682
Value w12239(const Call& c) { (void)c;     Value K2_75933 = c[0]; Value X_75934 = c[1]; Value z_75935 = c[2]; 
Value x_75936 = ({ const Value t163219 = K2_75933; ({ const Value t163220[] = {X_75934, z_75935}; invoke(t163219, NM(323), SITE(110561), t163220, uint32_t(2)); }); });
return Value((less(x_75936, Value((num(get(get(K2_75933, NM(113), SITE(110562)), NM(7), SITE(110563))) - 60.0)), 1) && less(x_75936, add(get(K2_75933, NM(327), SITE(110564)), Value(60.0)), 0)));
}
// function 78932
Value w12297(const Call& c) { Globals& G = *now_; (void)c;   const Value k_76181 = c.fn->held_()[0]; const Value T6_76175 = c.fn->held_()[1];  Value P15_76182 = c[0]; 
if (less(k_76181, Value(0.3), 0)) {
{
(void)({ const Value t163618[] = {P15_76182, ({ const Value t163619 = T6_76175; ({ const Value t163620[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t163619, NM(182), SITE(110811), t163620, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2636, undefined, t163618, uint32_t(3)); });
(void)({ const Value t163621 = P15_76182; ({ const Value t163622[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t163623 = T6_76175; ({ const Value t163624[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t163623, NM(182), SITE(110812), t163624, uint32_t(1)); }); })}; invoke(t163621, NM(113), SITE(110813), t163622, uint32_t(5)); }); });
}
} else {
if (less(k_76181, Value(0.55), 0)) {
{
{ double e_76183 = 0.0;
for (; (e_76183 < 3.0); (e_76183 = (e_76183 + 1.0))) {
(void)({ const Value t163626 = P15_76182; ({ const Value t163627[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_76183 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_76183 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_76183 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_76183 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_76183 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_76183 * 0.2)))})}), ({ const Value t163628 = T6_76175; ({ const Value t163629[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t163628, NM(182), SITE(110814), t163629, uint32_t(1)); }); })}; invoke(t163626, NM(275), SITE(110815), t163627, uint32_t(2)); }); });
} }
}
} else {
if (less(k_76181, Value(0.75), 0)) {
(void)({ const Value t163630 = P15_76182; ({ const Value t163631[] = {({ const Value t163632 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t163633[] = {Value(function(w12298, "", 1, {}, 2))}; invoke(t163632, NM(16), SITE(110816), t163633, uint32_t(1)); }); }), ({ const Value t163634 = T6_76175; ({ const Value t163635[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t163634, NM(182), SITE(110817), t163635, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_76182, NM(265), SITE(110818))))))}; invoke(t163630, NM(276), SITE(110819), t163631, uint32_t(3)); }); });
}
}
}
return undefined;
}
// nest 79534
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76592 = c[0]; Value i_76593 = c[1]; Value T6_76594 = c[2]; 
if (!truthy(({ const Value t164929[] = {K2_76592, i_76593, Value((-9.0)), Value(9.0)}; call(G.wide2_2651, undefined, t164929, uint32_t(4)); }))) {
return undefined;
}
Value P15_76595 = ({ const Value t164930[] = {K2_76592, i_76593, T6_76594}; call(G.at8_2650, undefined, t164930, uint32_t(3)); });
(void)({ Value t164933 = get(i_76593, NM(78), SITE(111659)); Value t164934 = get(i_76593, NM(139), SITE(111660)); double t164935 = (10.0 + (2.0 * num(({ const Value t164931 = T6_76594; ({ const Value t164932[] = {Value(1.0)}; invoke(t164931, NM(158), SITE(111661), t164932, uint32_t(1)); }); })))); Value t164936 = get(i_76593, NM(137), SITE(111662)); f2923(K2_76592, TX(2113), t164933, t164934, Value(t164935), t164936, get(T6_76594, NM(270), SITE(111663)), undefined, undefined); });
(void)({ Value t164937 = get(T6_76594, NM(270), SITE(111664)); f2933(K2_76592, P15_76595, t164937, (-0.9), 4.4, 2.7, 2.0, get(i_76593, NM(137), SITE(111665))); });
if (less(({ const Value t164938 = T6_76594; ({ const Value t164939[] = {Value(2.0)}; invoke(t164938, NM(158), SITE(111666), t164939, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t164940 = get(T6_76594, NM(270), SITE(111667)); f2933(K2_76592, P15_76595, t164940, 3.0, 4.9, 1.3, 1.1, add(get(i_76593, NM(137), SITE(111668)), Value(1.0))); });
}
if (less(({ const Value t164941 = T6_76594; ({ const Value t164942[] = {Value(3.0)}; invoke(t164941, NM(158), SITE(111669), t164942, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t164943[] = {K2_76592, ({ const Value t164944[] = {K2_76592, get(i_76593, NM(137), SITE(111670)), Value(0.0)}; call(G.day10_2613, undefined, t164944, uint32_t(3)); }), Value(function(w12377, "", 0, {K2_76592, i_76593}, 2))}; call(G.show_2615, undefined, t164943, uint32_t(3)); });
}
return undefined;
}
// function 79713
Value w12395(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_76703 = c.fn->held_()[0]; const Value i_76704 = c.fn->held_()[1]; const Value T6_76705 = c.fn->held_()[2];   
return ({ const Value t165347 = G.things5_2658; ({ const Value t165348[] = {K2_76703, i_76704, T6_76705}; invoke(t165347, NM(3262), SITE(111968), t165348, uint32_t(3)); }); });
}
// shipwreck 80035
Value w12422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76904 = c[0]; Value i_76905 = c[1]; Value T03_76906 = c[2]; 
if (!truthy(({ const Value t166012[] = {K2_76904, i_76905, Value((-46.0)), Value(46.0)}; call(G.wide2_2651, undefined, t166012, uint32_t(4)); }))) {
return undefined;
}
Value T6_76907 = ({ const Value t166013[] = {K2_76904, i_76905, T03_76906, Value(12.0)}; call(G.shoreline_2662, undefined, t166013, uint32_t(4)); }); Value y_76908 = ({ Value t166016 = ({ const Value t166014 = K2_76904; ({ const Value t166015[] = {Value((-0.4)), get(T6_76907, NM(139), SITE(112412))}; invoke(t166014, NM(324), SITE(112413), t166015, uint32_t(2)); }); }); add(t166016, Value((0.6 * std::sin(num(get(K2_76904, NM(154), SITE(112414))))))); }); Value P15_76909 = ({ const Value t166017[] = {K2_76904, get(T6_76907, NM(114), SITE(112415)), y_76908, get(T6_76907, NM(265), SITE(112416)), get(T6_76907, NM(49), SITE(112417))}; call(G.pen4_2359, undefined, t166017, uint32_t(5)); }); Value rust2_76910 = ({ const Value t166018 = T6_76907; ({ const Value t166019[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t166018, NM(270), SITE(112418), t166019, uint32_t(1)); }); }); Value dark5_76911 = ({ const Value t166020 = T6_76907; ({ const Value t166021[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t166020, NM(270), SITE(112419), t166021, uint32_t(1)); }); });
(void)({ const Value t166022 = P15_76909; ({ const Value t166023[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_76910}; invoke(t166022, NM(275), SITE(112420), t166023, uint32_t(2)); }); });
(void)({ const Value t166024 = P15_76909; ({ const Value t166025[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t166026 = T6_76907; ({ const Value t166027[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t166026, NM(270), SITE(112421), t166027, uint32_t(1)); }); })}; invoke(t166024, NM(275), SITE(112422), t166025, uint32_t(2)); }); });
(void)({ const Value t166028 = P15_76909; ({ const Value t166029[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_76907, NM(49), SITE(112423)), Value(1.0)}; invoke(t166028, NM(276), SITE(112424), t166029, uint32_t(3)); }); });
(void)({ const Value t166030 = P15_76909; ({ const Value t166031[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_76910}; invoke(t166030, NM(275), SITE(112425), t166031, uint32_t(2)); }); });
(void)({ const Value t166032 = P15_76909; ({ const Value t166033[] = {({ const Value t166034 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t166035[] = {Value(function(w12423, "", 1, {}, 2))}; invoke(t166034, NM(16), SITE(112426), t166035, uint32_t(1)); }); }), dark5_76911, Value(Jmax(1.0, (0.5 * num(get(P15_76909, NM(265), SITE(112427))))))}; invoke(t166032, NM(276), SITE(112428), t166033, uint32_t(3)); }); });
for (Walk t166036(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t166036.next();) { const Value t166037 = listOf(t166036.now()); Value a2_76913 = element(t166037, 0.0); Value b_76914 = element(t166037, 1.0); Value w_76915 = element(t166037, 2.0); Value h4_76916 = element(t166037, 3.0);
(void)({ const Value t166038 = P15_76909; ({ const Value t166039[] = {listed({listed({a2_76913, b_76914}), listed({add(a2_76913, Value(0.8)), add(b_76914, h4_76916)}), listed({add(a2_76913, w_76915), add(b_76914, Value((num(h4_76916) * 0.8)))}), listed({add(a2_76913, Value((num(w_76915) * 0.9))), Value((num(b_76914) - 0.4))})}), dark5_76911, Value(false)}; invoke(t166038, NM(275), SITE(112429), t166039, uint32_t(3)); }); });
}
{ double e_76917 = 0.0;
for (; (e_76917 < 8.0); (e_76917 = (e_76917 + 1.0))) {
{
const Value t166042 = listOf(({ Value t166041 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t166041, e_76917); })); Value a2_76918 = element(t166042, 0.0); Value b_76919 = element(t166042, 1.0);
(void)({ const Value t166043 = P15_76909; ({ const Value t166044[] = {a2_76918, add(b_76919, Value(0.35)), Value(0.32), ({ const Value t166045 = T6_76907; ({ const Value t166046[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t166045, NM(270), SITE(112430), t166046, uint32_t(1)); }); })}; invoke(t166043, NM(262), SITE(112431), t166044, uint32_t(4)); }); });
}
} }
(void)({ Value t166050 = get(K2_76904, NM(160), SITE(112435)); ({ const Value t166049 = ({ const Value t166047 = K2_76904; ({ const Value t166048[] = {G.WHITE13_2618, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_76904, NM(192), SITE(112432)), NM(293), SITE(112433)))))))}; invoke(t166047, NM(263), SITE(112434), t166048, uint32_t(2)); }); }); set(t166050, NM(179), t166049, SITE(112436)); t166049; }); });
(void)({ Value t166052 = get(K2_76904, NM(160), SITE(112438)); ({ const double t166051 = Jmax(1.4, (0.5 * num(get(T6_76907, NM(265), SITE(112437))))); set(t166052, NM(183), Value(t166051), SITE(112439)); t166051; }); });
(void)({ const Value t166053 = get(K2_76904, NM(160), SITE(112440)); invoke(t166053, NM(180), SITE(112441), nullptr, uint32_t(0)); });
{ double e_76920 = 0.0;
for (; (e_76920 <= 16.0); (e_76920 = (e_76920 + 1.0))) {
{
double a2_76921 = ((-38.0) + (e_76920 * 4.6));
(void)({ const Value t166055 = get(K2_76904, NM(160), SITE(112442)); ({ const Value t166056[] = {({ const Value t166057 = P15_76909; ({ const Value t166058[] = {Value(a2_76921)}; invoke(t166057, NM(114), SITE(112443), t166058, uint32_t(1)); }); }), ({ const Value t166059 = P15_76909; ({ const Value t166060[] = {Value((0.5 + (0.7 * std::sin(({ double t166061 = (num(get(K2_76904, NM(154), SITE(112444))) * 1.2); (t166061 + (e_76920 * 1.4)); })))))}; invoke(t166059, NM(271), SITE(112445), t166060, uint32_t(1)); }); })}; invoke(t166055, NM(186), SITE(112446), t166056, uint32_t(2)); }); });
}
} }
(void)({ const Value t166062 = get(K2_76904, NM(160), SITE(112447)); invoke(t166062, NM(184), SITE(112448), nullptr, uint32_t(0)); });
return undefined;
}
// function 80574
Value w12446(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_77031 = c.fn->held_()[0]; const Value w_77029 = c.fn->held_()[1]; const Value g_77028 = c.fn->held_()[2]; const Value always_77030 = c.fn->held_()[3];  Value K2_77032 = c[0]; Value i_77033 = c[1]; Value T6_77034 = c[2]; 
Value f3_77035 = (truthy(({ const Value t166415 = heap5_77031; !truthy(t166415) ? t166415 : call(heap5_77031, undefined, nullptr, uint32_t(0)); })) ? Value(function(w12447, "", 3, {w_77029, g_77028}, 2)) : g_77028);
if ((less(get(i_77033, NM(139), SITE(112672)), Value(92.0), 1) || (!truthy(always_77030) && !truthy(({ const Value t166416 = get(K2_77032, NM(218), SITE(112673)); ({ const Value t166417[] = {Value(function(w12448, "", 1, {i_77033}, 2))}; invoke(t166416, NM(56), SITE(112674), t166417, uint32_t(1)); }); }))))) {
return ({ const Value t166418[] = {K2_77032, i_77033, T6_77034}; call(f3_77035, undefined, t166418, uint32_t(3)); });
}
Value y_77037 = ({ const Value t166419 = K2_77032; ({ const Value t166420[] = {({ const Value t166421 = get(K2_77032, NM(150), SITE(112675)); ({ const Value t166422[] = {get(i_77033, NM(78), SITE(112676))}; invoke(t166421, NM(42), SITE(112677), t166422, uint32_t(1)); }); }), get(i_77033, NM(139), SITE(112678))}; invoke(t166419, NM(324), SITE(112679), t166420, uint32_t(2)); }); });
if (less(y_77037, Value(({ Value t166423 = get(T6_77034, NM(8), SITE(112680)); (num(t166423) - (0.1 * num(get(T6_77034, NM(265), SITE(112681))))); })), 1)) {
return ({ const Value t166424[] = {K2_77032, i_77033, T6_77034}; call(f3_77035, undefined, t166424, uint32_t(3)); });
}
const Value t166425 = K2_77032; needObject(t166425); Value c2_77038 = get(t166425, NM(160), SITE(112682)); Value Q6_77040 = ({ const Value t166426 = global(NM(51), SITE(112683)); ({ const Value t166427[] = {K2_77032}; invoke(t166426, NM(1595), SITE(112684), t166427, uint32_t(1)); }); }); Value mat5_77041 = ({ const Value t166428[] = {K2_77032}; call(G.near5_2357, undefined, t166428, uint32_t(1)); });
(void)({ const Value t166429 = Value(function(w12451, "", 3, {K2_77032, c2_77038, i_77033}, 2)); set(Q6_77040, NM(157), t166429, SITE(112685)); t166429; });
(void)({ const Value t166430 = Value(function(w12453, "", 4, {K2_77032, c2_77038, i_77033}, 2)); set(Q6_77040, NM(1114), t166430, SITE(112686)); t166430; });
(void)({ const Value t166431 = Value(function(w12455, "", 3, {K2_77032, i_77033}, 2)); set(Q6_77040, NM(1583), t166431, SITE(112687)); t166431; });
(void)({ const Value t166433 = ({ const Value t166432[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_77041, undefined, t166432, uint32_t(1)); }); set(c2_77038, NM(27), t166433, SITE(112688)); t166433; });
(void)({ const Value t166434 = c2_77038; ({ const Value t166435[] = {Value(({ Value t166436 = get(T6_77034, NM(114), SITE(112689)); (num(t166436) - (num(w_77029) * num(get(T6_77034, NM(265), SITE(112690))))); })), y_77037, Value(({ double t166437 = (2.0 * num(w_77029)); (t166437 * num(get(T6_77034, NM(265), SITE(112691)))); })), Value(((num(get(T6_77034, NM(8), SITE(112692))) - num(y_77037)) + 2.0))}; invoke(t166434, NM(46), SITE(112693), t166435, uint32_t(4)); }); });
(void)({ const Value t166439 = ({ const Value t166438[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_77041, undefined, t166438, uint32_t(1)); }); set(c2_77038, NM(27), t166439, SITE(112694)); t166439; });
(void)({ const Value t166440 = c2_77038; ({ const Value t166441[] = {Value(({ Value t166442 = get(T6_77034, NM(114), SITE(112695)); (num(t166442) - (num(w_77029) * num(get(T6_77034, NM(265), SITE(112696))))); })), y_77037, Value(({ double t166443 = (2.0 * num(w_77029)); (t166443 * num(get(T6_77034, NM(265), SITE(112697)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_77034, NM(265), SITE(112698))))))}; invoke(t166440, NM(46), SITE(112699), t166441, uint32_t(4)); }); });
(void)({ const Value t166444[] = {Q6_77040, i_77033, ({ Obj* t166445 = object(2); copyInto(t166445, T6_77034); t166445->put(NM(8), y_77037); Value{t166445}; })}; call(g_77028, undefined, t166444, uint32_t(3)); });
return undefined;
}
// bikes 81103
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77276 = c[0]; 
const Value t167139 = S37_77276; needObject(t167139); Value P15_77277 = get(t167139, NM(832), SITE(113093)); Value mat5_77278 = get(t167139, NM(270), SITE(113094)); Value K2_77279 = get(t167139, NM(1157), SITE(113095));
(void)({ const Value t167140[] = {S37_77276, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7325, undefined, t167140, uint32_t(5)); });
{ double e_77280 = 0.0;
for (; (e_77280 < 4.0); (e_77280 = (e_77280 + 1.0))) {
{
(void)({ const double t167142 = 1.2; set(get(K2_77279, NM(160), SITE(113096)), NM(183), Value(t167142), SITE(113097)); t167142; });
(void)({ const Value t167143 = P15_77277; ({ const Value t167144[] = {Value(((-2.2) + (e_77280 * 0.1))), Value((0.36 + (e_77280 * 0.02))), Value(0.34), ({ const Value t167145 = K2_77279; ({ const Value t167146[] = {({ const Value t167147 = get(K2_77279, NM(192), SITE(113098)); ({ const Value t167148[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t167147, NM(297), SITE(113099), t167148, uint32_t(1)); }); }), Value((truthy(e_77280) ? 0.5 : 0.9))}; invoke(t167145, NM(263), SITE(113100), t167146, uint32_t(2)); }); }), Value(false)}; invoke(t167143, NM(262), SITE(113101), t167144, uint32_t(5)); }); });
(void)({ const Value t167149 = P15_77277; ({ const Value t167150[] = {Value(((-2.2) + (e_77280 * 0.1))), Value((0.36 + (e_77280 * 0.02))), Value(0.26), ({ const Value t167151[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_77278, undefined, t167151, uint32_t(1)); }), Value(false)}; invoke(t167149, NM(262), SITE(113102), t167150, uint32_t(5)); }); });
}
} }
(void)({ const Value t167152 = S37_77276; ({ const Value t167153[] = {Value(function(w12528, "", 0, {K2_77279, S37_77276}, 2))}; invoke(t167152, NM(594), SITE(113103), t167153, uint32_t(1)); }); });
(void)({ const Value t167154 = P15_77277; ({ const Value t167155[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t167156[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_77278, undefined, t167156, uint32_t(1)); })}; invoke(t167154, NM(113), SITE(113104), t167155, uint32_t(5)); }); });
(void)({ const Value t167157[] = {S37_77276, listed({Value(2.6)})}; call(G.buyers_2686, undefined, t167157, uint32_t(2)); });
return undefined;
}
// heads 81623
Value w12608(const Call& c) { (void)c;     Value l_77615 = c[0]; 
return ({ const Value t167789 = ({ const Value t167787 = l_77615; ({ const Value t167788[] = {Value(function(w12609, "", 1, {}, 2))}; invoke(t167787, NM(16), SITE(113389), t167788, uint32_t(1)); }); }); ({ const Value t167790[] = {TX(2)}; invoke(t167789, NM(17), SITE(113390), t167790, uint32_t(1)); }); });
}
// ruins 82502
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77865 = c[0]; Value i_77866 = c[1]; Value T6_77867 = c[2]; 
const Value t168430 = T6_77867; needObject(t168430); Value r_77868 = get(t168430, NM(158), SITE(113844)); double dir_77869 = (less(({ const Value t168431[] = {Value(1.0)}; call(r_77868, undefined, t168431, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77870 = ({ const Value t168432[] = {K2_77865, get(T6_77867, NM(114), SITE(113845)), add(get(T6_77867, NM(8), SITE(113846)), Value(1.0)), get(T6_77867, NM(265), SITE(113847)), get(T6_77867, NM(49), SITE(113848)), Value(dir_77869)}; call(G.pen5_2707, undefined, t168432, uint32_t(6)); }); Value st6_77871 = ({ const Value t168433 = T6_77867; ({ const Value t168434[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t168433, NM(270), SITE(113849), t168434, uint32_t(1)); }); }); Value dk_77872 = ({ const Value t168435 = T6_77867; ({ const Value t168436[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t168435, NM(270), SITE(113850), t168436, uint32_t(1)); }); }); Value moss_77873 = ({ const Value t168437 = T6_77867; ({ const Value t168438[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t168437, NM(270), SITE(113851), t168438, uint32_t(1)); }); }); const Value t168439 = K2_77865; needObject(t168439); Value c2_77874 = get(t168439, NM(160), SITE(113852));
(void)({ const double t168440 = 0.9; set(c2_77874, NM(183), Value(t168440), SITE(113853)); t168440; });
(void)({ const Value t168441 = P15_77870; ({ const Value t168442[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_77871}; invoke(t168441, NM(275), SITE(113854), t168442, uint32_t(2)); }); });
(void)({ const Value t168443 = P15_77870; ({ const Value t168444[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_77871}; invoke(t168443, NM(275), SITE(113855), t168444, uint32_t(2)); }); });

(void)f12640((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t168445[] = {Value(5.0)}; call(r_77868, undefined, t168445, uint32_t(1)); })))), 40.0, r_77868, P15_77870, st6_77871, K2_77865, T6_77867);
(void)f12640(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t168446[] = {Value(6.0)}; call(r_77868, undefined, t168446, uint32_t(1)); })))), 60.0, r_77868, P15_77870, st6_77871, K2_77865, T6_77867);
(void)f12640(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t168447[] = {Value(7.0)}; call(r_77868, undefined, t168447, uint32_t(1)); })))), 80.0, r_77868, P15_77870, st6_77871, K2_77865, T6_77867);
(void)({ const Value t168448 = P15_77870; ({ const Value t168449[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_77872}; invoke(t168448, NM(113), SITE(113856), t168449, uint32_t(5)); }); });
(void)({ const Value t168450 = P15_77870; ({ const Value t168451[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_77871}; invoke(t168450, NM(275), SITE(113857), t168451, uint32_t(2)); }); });
(void)({ const Value t168452 = c2_77874; invoke(t168452, NM(180), SITE(113858), nullptr, uint32_t(0)); });
for (Walk t168453(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t168453.next();) { const Value t168454 = listOf(t168453.now()); Value a2_77890 = element(t168454, 0.0); Value h4_77891 = element(t168454, 1.0);
{ double e_77892 = 0.0;
for (; (e_77892 < 6.0); (e_77892 = (e_77892 + 1.0))) {
{
Value x_77893 = add(a2_77890, Value(((e_77892 - 2.5) * 0.55)));
(void)({ const Value t168456 = c2_77874; ({ const Value t168457[] = {({ const Value t168458 = P15_77870; ({ const Value t168459[] = {a2_77890}; invoke(t168458, NM(114), SITE(113859), t168459, uint32_t(1)); }); }), ({ const Value t168460 = P15_77870; ({ const Value t168461[] = {add(h4_77891, Value(1.0))}; invoke(t168460, NM(271), SITE(113860), t168461, uint32_t(1)); }); })}; invoke(t168456, NM(187), SITE(113861), t168457, uint32_t(2)); }); });
(void)({ const Value t168462 = c2_77874; ({ const Value t168463[] = {({ const Value t168464 = P15_77870; ({ const Value t168465[] = {add(x_77893, Value(0.3))}; invoke(t168464, NM(114), SITE(113862), t168465, uint32_t(1)); }); }), ({ const Value t168466 = P15_77870; ({ const Value t168467[] = {h4_77891}; invoke(t168466, NM(271), SITE(113863), t168467, uint32_t(1)); }); }), ({ const Value t168468 = P15_77870; ({ const Value t168469[] = {Value((num(x_77893) - 0.4))}; invoke(t168468, NM(114), SITE(113864), t168469, uint32_t(1)); }); }), ({ const Value t168470 = P15_77870; ({ const Value t168471[] = {Value((num(h4_77891) * 0.5))}; invoke(t168470, NM(271), SITE(113865), t168471, uint32_t(1)); }); }), ({ const Value t168472 = P15_77870; ({ const Value t168473[] = {Value(({ double t168474 = (num(x_77893) * 1.0); (t168474 + ((e_77892 - 2.5) * 0.5)); }))}; invoke(t168472, NM(114), SITE(113866), t168473, uint32_t(1)); }); }), ({ const Value t168475 = P15_77870; ({ const Value t168476[] = {Value(0.0)}; invoke(t168475, NM(271), SITE(113867), t168476, uint32_t(1)); }); })}; invoke(t168462, NM(244), SITE(113868), t168463, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t168479 = ({ const Value t168477 = T6_77867; ({ const Value t168478[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t168477, NM(270), SITE(113869), t168478, uint32_t(1)); }); }); set(c2_77874, NM(179), t168479, SITE(113870)); t168479; });
(void)({ const double t168480 = Jmax(1.2, (0.34 * num(get(T6_77867, NM(265), SITE(113871))))); set(c2_77874, NM(183), Value(t168480), SITE(113872)); t168480; });
(void)({ const Value t168481 = c2_77874; invoke(t168481, NM(184), SITE(113873), nullptr, uint32_t(0)); });
(void)({ const double t168482 = 0.9; set(c2_77874, NM(183), Value(t168482), SITE(113874)); t168482; });
for (Walk t168483(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t168483.next();) { const Value t168484 = listOf(t168483.now()); Value a2_77894 = element(t168484, 0.0); Value h4_77895 = element(t168484, 1.0); Value w_77896 = element(t168484, 2.0);
{
(void)({ const Value t168485 = P15_77870; ({ const Value t168486[] = {listed({listed({Value((num(a2_77894) - 1.0)), Value(4.4)}), listed({Value((num(a2_77894) - 0.5)), Value(6.0)}), listed({Value((num(a2_77894) - 2.8)), h4_77895}), listed({Value((num(a2_77894) - 2.0)), h4_77895}), listed({a2_77894, Value(6.8)}), listed({add(a2_77894, Value(1.6)), add(h4_77895, Value(1.4))}), listed({add(a2_77894, Value(2.4)), add(h4_77895, Value(1.2))}), listed({add(a2_77894, Value(0.6)), Value(6.0)}), listed({add(a2_77894, Value(1.0)), Value(4.4)})}), ({ const Value t168487 = T6_77867; ({ const Value t168488[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t168487, NM(270), SITE(113875), t168488, uint32_t(1)); }); }), Value(false)}; invoke(t168485, NM(275), SITE(113876), t168486, uint32_t(3)); }); });
(void)({ const Value t168489 = P15_77870; ({ const Value t168490[] = {({ const Value t168491[] = {({ Value t168492 = get(i_77866, NM(137), SITE(113877)); add(t168492, Value(double(i32(num(a2_77894)) | i32(0.0)))); }), a2_77894, h4_77895, w_77896, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2721, undefined, t168491, uint32_t(7)); }), ({ const Value t168493 = T6_77867; ({ const Value t168494[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t168493, NM(270), SITE(113878), t168494, uint32_t(1)); }); })}; invoke(t168489, NM(275), SITE(113879), t168490, uint32_t(2)); }); });
(void)({ const Value t168495 = P15_77870; ({ const Value t168496[] = {({ const Value t168497[] = {add(get(i_77866, NM(137), SITE(113880)), Value(9.0)), add(a2_77894, Value(1.4)), add(h4_77895, Value(2.2)), Value((num(w_77896) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2721, undefined, t168497, uint32_t(7)); }), ({ const Value t168498 = T6_77867; ({ const Value t168499[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t168498, NM(270), SITE(113881), t168499, uint32_t(1)); }); })}; invoke(t168495, NM(275), SITE(113882), t168496, uint32_t(2)); }); });
}
}
(void)({ const Value t168500 = P15_77870; ({ const Value t168501[] = {({ const Value t168502[] = {get(i_77866, NM(137), SITE(113883)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t168502, uint32_t(7)); }), moss_77873, Value(false)}; invoke(t168500, NM(275), SITE(113884), t168501, uint32_t(3)); }); });
(void)({ const Value t168503 = P15_77870; ({ const Value t168504[] = {({ const Value t168505[] = {add(get(i_77866, NM(137), SITE(113885)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t168505, uint32_t(7)); }), moss_77873, Value(false)}; invoke(t168503, NM(275), SITE(113886), t168504, uint32_t(3)); }); });
if (less(({ const Value t168506[] = {Value(8.0)}; call(r_77868, undefined, t168506, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_77897 = 0.0;
for (; (e_77897 < 3.0); (e_77897 = (e_77897 + 1.0))) {
(void)({ const Value t168508 = K2_77865; ({ const Value t168509[] = {TX(935), ({ Value t168510 = get(i_77866, NM(78), SITE(113887)); add(t168510, Value((dir_77869 * ((-24.0) + (e_77897 * 1.3))))); }), Value((num(get(i_77866, NM(139), SITE(113888))) - 1.0)), made(SHAPE(1867), {Value((truthy(double(i32(e_77897) & i32(1.0))) ? (-1.0) : 1.0)), TX(8434), ({ Value t168511 = get(K2_77865, NM(154), SITE(113889)); add(t168511, Value(e_77897)); })})}; invoke(t168508, NM(1114), SITE(113890), t168509, uint32_t(4)); }); });
} }
}
return undefined;
}
// karaoke 82830
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78100 = c[0]; Value i_78101 = c[1]; Value T6_78102 = c[2]; 
const Value t169239 = T6_78102; needObject(t169239); Value r_78103 = get(t169239, NM(158), SITE(114364)); Value P15_78104 = ({ const Value t169240[] = {K2_78100, i_78101, T6_78102, Value(12.0)}; call(G.street2_2761, undefined, t169240, uint32_t(4)); }); Value mat5_78105 = ({ const Value t169241[] = {K2_78100}; call(G.near6_2704, undefined, t169241, uint32_t(1)); }); const Value t169242 = K2_78100; needObject(t169242); Value c2_78106 = get(t169242, NM(160), SITE(114365)); Value L5_78107 = get(t169242, NM(192), SITE(114366)); double a0_78108 = (num(get(K2_78100, NM(154), SITE(114367))) * 1.4);
(void)({ const double t169243 = 0.9; set(c2_78106, NM(183), Value(t169243), SITE(114368)); t169243; });
(void)({ const Value t169244 = P15_78104; ({ const Value t169245[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t169246[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_78105, undefined, t169246, uint32_t(1)); })}; invoke(t169244, NM(113), SITE(114369), t169245, uint32_t(5)); }); });
{ double y_78109 = 0.0;
for (; (y_78109 < 4.0); (y_78109 = (y_78109 + 1.0))) {
{ double e_78110 = 0.0;
for (; (e_78110 < 5.0); (e_78110 = (e_78110 + 1.0))) {
{
Value q2_78111 = ({ Value t169251 = G.NEON3_2702; element(t169251, ({ Value t169250 = G.COLS3_2703; element(t169250, Jmod((({ double t169249 = e_78110; (t169249 + y_78109); }) + std::floor(a0_78108)), 7.0)); })); });
(void)({ const Value t169252 = P15_78104; ({ const Value t169253[] = {Value(((-6.2) + (e_78110 * 2.6))), Value((3.8 + (y_78109 * 2.7))), Value(2.0), Value(1.8), ({ const Value t169254 = K2_78100; ({ const Value t169255[] = {({ const Value t169256 = K2_78100; ({ const Value t169257[] = {({ const Value t169258 = L5_78107; ({ const Value t169259[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t169258, NM(297), SITE(114370), t169259, uint32_t(1)); }); }), q2_78111, Value(({ double t169262 = (0.35 + (0.5 * num(({ const Value t169260[] = {Value(e_78110), Value(y_78109), Value(std::floor(a0_78108))}; call(G.hash_264, undefined, t169260, uint32_t(3)); })))); (t169262 * num(({ const Value t169261[] = {get(L5_78107, NM(224), SITE(114371)), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t169261, uint32_t(3)); }))); }))}; invoke(t169256, NM(264), SITE(114372), t169257, uint32_t(3)); }); })}; invoke(t169254, NM(263), SITE(114373), t169255, uint32_t(1)); }); }), Value(false)}; invoke(t169252, NM(113), SITE(114374), t169253, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t169263 = P15_78104; ({ const Value t169264[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t169265 = K2_78100; ({ const Value t169266[] = {({ const Value t169267 = K2_78100; ({ const Value t169268[] = {({ const Value t169269 = L5_78107; ({ const Value t169270[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t169269, NM(297), SITE(114375), t169270, uint32_t(1)); }); }), get(G.NEON3_2702, NM(988), SITE(114376)), Value((0.5 * num(get(L5_78107, NM(224), SITE(114377)))))}; invoke(t169267, NM(264), SITE(114378), t169268, uint32_t(3)); }); })}; invoke(t169265, NM(263), SITE(114379), t169266, uint32_t(1)); }); })}; invoke(t169263, NM(113), SITE(114380), t169264, uint32_t(5)); }); });
(void)({ const Value t169271 = P15_78104; ({ const Value t169272[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t169273[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_78105, undefined, t169273, uint32_t(1)); }), Value(0.9)}; invoke(t169271, NM(276), SITE(114381), t169272, uint32_t(3)); }); });
for (Walk t169274(listed({Value((-1.0)), Value(1.0)})); t169274.next();) { Value d_78112 = t169274.now();
(void)({ const Value t169275 = P15_78104; ({ const Value t169276[] = {Value(((num(d_78112) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t169277 = K2_78100; ({ const Value t169278[] = {({ const Value t169279 = K2_78100; ({ const Value t169280[] = {({ const Value t169281 = L5_78107; ({ const Value t169282[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t169281, NM(297), SITE(114382), t169282, uint32_t(1)); }); }), G.WARM14_2698, Value((0.6 * num(get(L5_78107, NM(224), SITE(114383)))))}; invoke(t169279, NM(264), SITE(114384), t169280, uint32_t(3)); }); })}; invoke(t169277, NM(263), SITE(114385), t169278, uint32_t(1)); }); })}; invoke(t169275, NM(113), SITE(114386), t169276, uint32_t(5)); }); });
}
(void)({ const Value t169283 = P15_78104; ({ const Value t169284[] = {({ const Value t169285 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t169286[] = {Value(function(w12659, "", 1, {}, 2))}; invoke(t169285, NM(16), SITE(114387), t169286, uint32_t(1)); }); }), ({ const Value t169287[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_78105, undefined, t169287, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_78102, NM(265), SITE(114388))))))}; invoke(t169283, NM(276), SITE(114389), t169284, uint32_t(3)); }); });
(void)({ const Value t169288[] = {K2_78100, P15_78104, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2702, NM(3267), SITE(114390)), Value(1.6)}; call(G.tube5_2709, undefined, t169288, uint32_t(5)); });
(void)({ const Value t169289[] = {K2_78100, P15_78104, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2702, NM(1643), SITE(114391)), Value(1.4)}; call(G.tube5_2709, undefined, t169289, uint32_t(5)); });
(void)({ const Value t169290 = P15_78104; ({ const Value t169291[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t169292[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_78105, undefined, t169292, uint32_t(1)); })}; invoke(t169290, NM(113), SITE(114392), t169291, uint32_t(5)); }); });
(void)({ const Value t169293[] = {K2_78100, P15_78104, TX(8435), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2702, NM(988), SITE(114393)), Value(1.0)}; call(G.neonText2_2710, undefined, t169293, uint32_t(8)); });
(void)({ const Value t169294[] = {K2_78100, ({ const Value t169295 = P15_78104; ({ const Value t169296[] = {Value(0.0)}; invoke(t169295, NM(114), SITE(114394), t169296, uint32_t(1)); }); }), ({ const Value t169297 = P15_78104; ({ const Value t169298[] = {Value(9.0)}; invoke(t169297, NM(271), SITE(114395), t169298, uint32_t(1)); }); }), Value((16.0 * num(get(T6_78102, NM(265), SITE(114396))))), get(G.NEON3_2702, NM(3267), SITE(114397)), Value((0.3 * num(get(L5_78107, NM(224), SITE(114398)))))}; call(G.glow3_2708, undefined, t169294, uint32_t(6)); });
{ double e_78114 = 0.0;
for (; (e_78114 < 6.0); (e_78114 = (e_78114 + 1.0))) {
(void)({ const Value t169300 = K2_78100; ({ const Value t169301[] = {made(SHAPE(1990), {TX(1518), Value(({ double t169303 = ({ double t169302 = (num(get(i_78101, NM(78), SITE(114399))) - 9.0); (t169302 + (e_78114 * 1.1)); }); (t169303 - ((e_78114 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t169304 = listed({TX(8380), TX(8384), TX(8436), TX(8437), TX(8438), TX(8439)}); element(t169304, e_78114); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_78101, NM(139), SITE(114400))) - 2.0)), (truthy(get(({ const Value t169305 = get(K2_78100, NM(150), SITE(114403)); ({ const Value t169306[] = {get(i_78101, NM(78), SITE(114404)), Value(12.0)}; invoke(t169305, NM(54), SITE(114405), t169306, uint32_t(2)); }); }), NM(130), SITE(114406))) ? get(get(K2_78100, NM(150), SITE(114401)), NM(42), SITE(114402)) : Value(function(w12660, "", 1, {K2_78100, i_78101}, 2)))}; invoke(t169300, NM(1583), SITE(114407), t169301, uint32_t(3)); }); });
} }
(void)({ r_78103; undefined; });
return undefined;
}
// foodcarts 85549
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79530 = c[0]; Value q2_79531 = c[1]; Value T6_79532 = c[2]; 
Value f3_79533 = get(T6_79532, NM(182), SITE(117008)); const Value t173387 = K2_79530; needObject(t173387); Value L5_79534 = get(t173387, NM(192), SITE(117009)); Value c2_79535 = get(t173387, NM(160), SITE(117010)); Value time_79536 = get(t173387, NM(154), SITE(117011));
{ double j_79537 = 0.0;
for (; (j_79537 < 2.0); (j_79537 = (j_79537 + 1.0))) {
{
Value P15_79538 = ({ const Value t173389[] = {K2_79530, ({ Value t173391 = get(T6_79532, NM(7), SITE(117012)); add(t173391, Value(({ double t173390 = (truthy(j_79537) ? 2.8 : (-2.4)); (t173390 * num(get(T6_79532, NM(265), SITE(117013)))); }))); }), get(T6_79532, NM(8), SITE(117014)), get(T6_79532, NM(265), SITE(117015)), get(T6_79532, NM(269), SITE(117016))}; call(G.pen5_2707, undefined, t173389, uint32_t(5)); });
(void)({ const double t173392 = 0.9; set(c2_79535, NM(183), Value(t173392), SITE(117017)); t173392; });
(void)({ const Value t173393 = P15_79538; ({ const Value t173394[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t173395[] = {(truthy(j_79537) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_79533, undefined, t173395, uint32_t(1)); })}; invoke(t173393, NM(113), SITE(117018), t173394, uint32_t(5)); }); });
(void)({ const Value t173396 = P15_79538; ({ const Value t173397[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t173398[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_79533, undefined, t173398, uint32_t(1)); })}; invoke(t173396, NM(262), SITE(117019), t173397, uint32_t(4)); }); });
(void)({ const Value t173399 = P15_79538; ({ const Value t173400[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t173401[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_79533, undefined, t173401, uint32_t(1)); })}; invoke(t173399, NM(262), SITE(117020), t173400, uint32_t(4)); }); });
(void)({ const Value t173402 = P15_79538; ({ const Value t173403[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t173402, NM(276), SITE(117021), t173403, uint32_t(1)); }); });
(void)({ const Value t173404 = P15_79538; ({ const Value t173405[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t173406[] = {(truthy(j_79537) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_79533, undefined, t173406, uint32_t(1)); })}; invoke(t173404, NM(275), SITE(117022), t173405, uint32_t(2)); }); });
if (truthy(j_79537)) {
{
(void)({ const Value t173407 = P15_79538; ({ const Value t173408[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t173409[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_79533, undefined, t173409, uint32_t(1)); })}; invoke(t173407, NM(262), SITE(117023), t173408, uint32_t(4)); }); });
(void)({ const Value t173410 = P15_79538; ({ const Value t173411[] = {({ const Value t173412 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t173413[] = {Value(function(w12838, "", 1, {}, 2))}; invoke(t173412, NM(16), SITE(117024), t173413, uint32_t(1)); }); }), ({ const Value t173414[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_79533, undefined, t173414, uint32_t(1)); }), Value(1.3)}; invoke(t173410, NM(276), SITE(117025), t173411, uint32_t(3)); }); });
}
} else {
{
{ double e_79540 = 0.0;
for (; (e_79540 < 6.0); (e_79540 = (e_79540 + 1.0))) {
(void)({ const Value t173416 = P15_79538; ({ const Value t173417[] = {listed({listed({listed({Value(((-0.8) + (e_79540 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_79540 * 0.28))), Value(1.42)})})}), ({ const Value t173418[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_79533, undefined, t173418, uint32_t(1)); }), Value(1.4)}; invoke(t173416, NM(276), SITE(117026), t173417, uint32_t(3)); }); });
} }
{ double e_79541 = 0.0;
for (; (e_79541 < 4.0); (e_79541 = (e_79541 + 1.0))) {
{
Value u_79542 = f61(time_79536, 0.26, e_79541, Value(4.0), undefined);
(void)({ Value t173427 = ({ const Value t173420 = P15_79538; ({ const Value t173421[] = {Value(((-0.2) + (num(u_79542) * 0.6)))}; invoke(t173420, NM(114), SITE(117027), t173421, uint32_t(1)); }); }); Value t173428 = ({ const Value t173422 = P15_79538; ({ const Value t173423[] = {Value((1.5 + (2.4 * num(u_79542))))}; invoke(t173422, NM(271), SITE(117028), t173423, uint32_t(1)); }); }); double t173429 = ({ double t173424 = (0.14 + (0.6 * num(u_79542))); (t173424 * num(get(T6_79532, NM(265), SITE(117029)))); }); Value t173430 = ({ const Value t173425 = K2_79530; ({ const Value t173426[] = {get(L5_79534, NM(303), SITE(117030)), G.WHITE16_2779, Value(0.25)}; invoke(t173425, NM(264), SITE(117031), t173426, uint32_t(3)); }); }); double t173431 = (0.36 * (1.0 - num(u_79542))); f69(c2_79535, t173427, t173428, t173429, t173430, Value(t173431), Value(e_79541)); });
}
} }
}
}
(void)({ const Value t173432 = K2_79530; ({ const Value t173433[] = {add(({ Value t173434 = get(q2_79531, NM(78), SITE(117032)); add(t173434, Value((truthy(j_79537) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_79531, NM(139), SITE(117033)), Value(0.3)), ({ Obj* t173435 = object(3); copyInto(t173435, ({ const Value t173436 = K2_79530; ({ const Value t173437[] = {({ Value t173438 = get(q2_79531, NM(141), SITE(117034)); add(t173438, Value(j_79537)); })}; invoke(t173436, NM(379), SITE(117035), t173437, uint32_t(1)); }); })); t173435->put(NM(145), Value((-1.0))); t173435->put(NM(144), TX(979)); Value{t173435}; })}; invoke(t173432, NM(157), SITE(117036), t173433, uint32_t(3)); }); });
if (less(get(L5_79534, NM(224), SITE(117037)), Value(0.01), 1)) {
(void)({ const Value t173439[] = {K2_79530, P15_79538, listed({listed({Value(0.0), Value(2.1)})}), G.WARM15_2780, Value(1.0), Value(2.0)}; call(G.lampRow_2763, undefined, t173439, uint32_t(6)); });
}
}
} }
{ double e_79543 = 0.0;
for (; (e_79543 < 3.0); (e_79543 = (e_79543 + 1.0))) {
(void)({ const Value t173441 = K2_79530; ({ const Value t173442[] = {Value(({ double t173443 = (num(get(q2_79531, NM(78), SITE(117038))) - 5.0); (t173443 - (e_79543 * 0.8)); })), get(q2_79531, NM(139), SITE(117039)), ({ Obj* t173444 = object(3); copyInto(t173444, ({ const Value t173445 = K2_79530; ({ const Value t173446[] = {({ Value t173447 = add(get(q2_79531, NM(141), SITE(117040)), Value(5.0)); add(t173447, Value(e_79543)); })}; invoke(t173445, NM(379), SITE(117041), t173446, uint32_t(1)); }); })); t173444->put(NM(145), Value(1.0)); t173444->put(NM(144), ((e_79543 == 1.0) ? TX(68) : TX(70))); Value{t173444}; })}; invoke(t173441, NM(157), SITE(117042), t173442, uint32_t(3)); }); });
} }
return undefined;
}
// strawhat 86880
Value w12938(const Call& c) { (void)c;     Value K2_80225 = c[0]; Value P15_80226 = c[1]; Value x_80227 = c[2]; Value y_80228 = c[3]; 

(void)({ const Value t175424 = P15_80226; ({ const Value t175425[] = {listed({listed({Value((num(x_80227) - 0.3)), y_80228}), listed({Value((num(x_80227) - 0.06)), add(y_80228, Value(0.26))}), listed({x_80227, add(y_80228, Value(0.4))}), listed({add(x_80227, Value(0.06)), add(y_80228, Value(0.26))}), listed({add(x_80227, Value(0.3)), y_80228})}), f12939(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_80225)}; invoke(t175424, NM(275), SITE(118171), t175425, uint32_t(2)); }); });
(void)({ const Value t175426 = P15_80226; ({ const Value t175427[] = {x_80227, add(y_80228, Value(0.42)), Value(0.05), f12939(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_80225), Value(false)}; invoke(t175426, NM(262), SITE(118172), t175427, uint32_t(5)); }); });
return undefined;
}
// function 87093
Value w12964(const Call& c) { Globals& G = *now_; (void)c;   const double n3_80390 = num(c.fn->held_()[0]); const Value q2_80388 = c.fn->held_()[1]; const double dir_80391 = num(c.fn->held_()[2]); const Value u_80393 = c.fn->held_()[3]; const Value K2_80387 = c.fn->held_()[4]; const Value T6_80389 = c.fn->held_()[5]; const bool run9_80392 = truthy(c.fn->held_()[6]); const Value f3_80395 = c.fn->held_()[7];   
{ double j_80396 = 0.0;
for (; (j_80396 < n3_80390); (j_80396 = (j_80396 + 1.0))) {
{
Value X_80397 = ({ Value t175849 = get(q2_80388, NM(78), SITE(118488)); add(t175849, Value((dir_80391 * (num(u_80393) - (j_80396 * 3.3))))); }); const Value t175851 = listOf(({ const Value t175850[] = {K2_80387, X_80397, get(q2_80388, NM(139), SITE(118489))}; call(G.foot4_2754, undefined, t175850, uint32_t(3)); })); Value x_80398 = element(t175851, 0.0); Value y_80399 = element(t175851, 1.0); Value m3_80400 = element(t175851, 2.0); Value P15_80401 = ({ const Value t175852[] = {K2_80387, x_80398, y_80399, m3_80400, get(T6_80389, NM(269), SITE(118490)), Value(dir_80391)}; call(G.pen5_2707, undefined, t175852, uint32_t(6)); }); double b_80402 = (run9_80392 ? (0.03 * std::sin(({ double t175853 = (num(u_80393) * 3.0); (t175853 + j_80396); }))) : 0.0); Value w_80403 = ({ Value t175855 = G.WOOL_2848; element(t175855, Jmod(double(i32(num(({ Value t175854 = get(q2_80388, NM(141), SITE(118491)); add(t175854, Value(j_80396)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t175856 = K2_80387; ({ const Value t175857[] = {TX(1335), X_80397, get(q2_80388, NM(139), SITE(118492)), made(SHAPE(2021), {Value(dir_80391), (run9_80392 ? Value(({ double t175858 = (num(u_80393) * 1.5); (t175858 + j_80396); })) : ({ 0.0; undefined; })), Value((run9_80392 ? 0.0 : (0.7 * double(i32(j_80396) & i32(1.0))))), ({ Value t175859 = get(K2_80387, NM(154), SITE(118493)); add(t175859, Value(j_80396)); }), ({ Value t175861 = listed({TX(8495), TX(6933), TX(8496), TX(7846)}); element(t175861, Jmod(double(i32(num(({ Value t175860 = get(q2_80388, NM(141), SITE(118494)); add(t175860, Value(j_80396)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t175856, NM(1114), SITE(118495), t175857, uint32_t(4)); }); });
(void)({ const Value t175862 = P15_80401; ({ const Value t175863[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_80402))}), listed({Value(0.26), Value((1.12 + b_80402))}), listed({Value(0.18), Value((0.74 + b_80402))})})}), ({ const Value t175864[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_80395, undefined, t175864, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_80400))))}; invoke(t175862, NM(276), SITE(118496), t175863, uint32_t(3)); }); });
(void)({ const Value t175865 = P15_80401; ({ const Value t175866[] = {Value(0.02), Value((2.12 + b_80402)), Value(0.13), ({ const Value t175867[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_80395, undefined, t175867, uint32_t(1)); })}; invoke(t175865, NM(262), SITE(118497), t175866, uint32_t(4)); }); });
(void)({ const Value t175868 = P15_80401; ({ const Value t175869[] = {listed({listed({Value((-0.4)), Value((1.04 + b_80402))}), listed({Value((-0.26)), Value((1.92 + b_80402))}), listed({Value(0.02), Value((2.02 + b_80402))}), listed({Value(0.24), Value((1.88 + b_80402))}), listed({Value(0.36), Value((1.1 + b_80402))})}), ({ const Value t175870[] = {w_80403}; call(f3_80395, undefined, t175870, uint32_t(1)); })}; invoke(t175868, NM(275), SITE(118498), t175869, uint32_t(2)); }); });
if (less(m3_80400, Value(4.0), 1)) {
(void)({ const Value t175871 = P15_80401; ({ const Value t175872[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_80402))}), listed({Value(0.34), Value((1.24 + b_80402))})}), listed({listed({Value((-0.36)), Value((1.36 + b_80402))}), listed({Value(0.32), Value((1.4 + b_80402))})})}), ({ const Value t175873[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_80395, undefined, t175873, uint32_t(1)); }), Value(1.0)}; invoke(t175871, NM(276), SITE(118499), t175872, uint32_t(3)); }); });
}
(void)({ const Value t175874[] = {K2_80387, P15_80401, Value(0.03), Value((2.18 + b_80402))}; call(G.strawhat_2847, undefined, t175874, uint32_t(4)); });
}
} }
return undefined;
}
// function 87339
Value w13000(const Call& c) { (void)c;     Value q2_80560 = c[0]; 
return Value(!equal(element(q2_80560, 0.0), TX(8526)));
}
// dry 87889
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value d_80578 = c[0]; 
return Value(((0.2 * num(({ const Value t176083[] = {d_80578}; call(G.capeGreen_2875, undefined, t176083, uint32_t(1)); }))) - 0.04));
}
// function 88785
Value w13090(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80757 = c.fn->held_()[0]; const Value sd_80759 = c.fn->held_()[1];  Value i_80760 = c[0]; Value X_80761 = c[1]; Value m3_80762 = c[2]; 
double b_80763 = std::floor((num(i_80760) / 5.0)); double j_80764 = Jmod((Jmod(num(i_80760), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t176577[] = {K2_80757, X_80761}; call(G.isTown_2896, undefined, t176577, uint32_t(2)); })) || !truthy(({ const Value t176578[] = {K2_80757, add(X_80761, Value(2.2)), Value(2.4)}; call(G.room4_2899, undefined, t176578, uint32_t(3)); }))) || ((j_80764 == 4.0) && less(({ const Value t176579[] = {sd_80759, Value(3341.0), Value(b_80763)}; call(G.hash_264, undefined, t176579, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t176582 = ({ const Value t176580[] = {K2_80757, X_80761}; call(G.isTown_2896, undefined, t176580, uint32_t(2)); }); !truthy(t176582) ? t176582 : ({ const Value t176581[] = {K2_80757, add(X_80761, Value(2.2)), Value(3.0)}; call(G.room4_2899, undefined, t176581, uint32_t(3)); }); }))) {
(void)({ const Value t176583[] = {K2_80757, add(X_80761, Value(2.0)), m3_80762, i_80760}; call(G.tree2_2906, undefined, t176583, uint32_t(4)); });
}
return undefined;
}
}
(void)f3199(K2_80757, i_80760, X_80761, m3_80762);
return undefined;
}
// ridge5 88952
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80876 = c[0]; Value k_80877 = c[1]; Value X_80878 = c[2]; Value a2_80879 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t176900[] = {sd_80876, k_80877, Value((num(X_80878) / num(a2_80879)))}; call(G.noise_265, undefined, t176900, uint32_t(3)); })), 0.16)));
}
// function 90307
Value w13204(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81150 = c.fn->held_()[0];  Value _2_81151 = c[0]; Value e_81152 = c[1]; 
double a2_81153 = ((((num(e_81152) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_81154 = ({ double t177281 = (1.0 + ((0.13 * (num(({ const Value t177280[] = {s2_81150, e_81152, Value(21.0)}; call(G.hash_264, undefined, t177280, uint32_t(3)); })) - 0.5)) * 2.0)); (t177281 - (truthy(double(i32(num(e_81152)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_81153) * 1.12) * k_81154)), Value((0.92 + ((std::sin(a2_81153) * 1.08) * k_81154)))});
}
// raceboats 90534
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81273 = c[0]; Value i_81274 = c[1]; Value T6_81275 = c[2]; 
const Value t177627 = K2_81273; needObject(t177627); Value c2_81276 = get(t177627, NM(160), SITE(119409)); Value css12_81277 = get(t177627, NM(263), SITE(119410)); Value L5_81278 = get(t177627, NM(192), SITE(119411)); Value time_81279 = get(t177627, NM(154), SITE(119412)); Value t0_81280 = add(time_81279, Value((num(({ const Value t177628 = T6_81275; ({ const Value t177629[] = {Value(1.0)}; invoke(t177628, NM(158), SITE(119413), t177629, uint32_t(1)); }); })) * 120.0)));
{ double j_81281 = 0.0;
for (; (j_81281 < 3.0); (j_81281 = (j_81281 + 1.0))) {
{
const Value t177634 = listOf(({ const Value t177631[] = {Value(({ double t177633 = (num(t0_81280) - j_81281); (t177633 - (0.4 * std::sin(({ double t177632 = (num(time_81279) * 0.21); (t177632 + (j_81281 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2505, undefined, t177631, uint32_t(4)); })); Value u_81282 = element(t177634, 0.0); Value off3_81283 = element(t177634, 1.0); Value h4_81284 = element(t177634, 2.0); Value z_81285 = add(Value(({ Value t177635 = get(i_81274, NM(139), SITE(119414)); (num(t177635) * (1.0 - (0.1 * j_81281))); })), off3_81283); double m3_81286 = ({ Value t177636 = get(K2_81273, NM(202), SITE(119415)); (num(t177636) / num(add(z_81285, get(K2_81273, NM(314), SITE(119416))))); }); Value X_81287 = add(get(i_81274, NM(78), SITE(119417)), u_81282); Value x_81288 = ({ const Value t177637 = K2_81273; ({ const Value t177638[] = {X_81287, z_81285}; invoke(t177637, NM(323), SITE(119418), t177638, uint32_t(2)); }); }); double hop2_81289 = (0.5 * std::fabs(std::sin(({ double t177639 = (num(time_81279) * 2.1); (t177639 + (j_81281 * 1.7)); })))); Value P15_81290 = ({ const Value t177640[] = {K2_81273, x_81288, Value((num(({ const Value t177641 = K2_81273; ({ const Value t177642[] = {Value(0.0), z_81285}; invoke(t177641, NM(324), SITE(119419), t177642, uint32_t(2)); }); })) - (hop2_81289 * m3_81286))), Value((m3_81286 * 1.5)), get(T6_81275, NM(49), SITE(119420)), ({ const Value t177643[] = {h4_81284, Value(0.26)}; call(G.broad_2507, undefined, t177643, uint32_t(2)); })}; call(G.pen5_2707, undefined, t177640, uint32_t(6)); });
if ((less(x_81288, Value((num(get(get(K2_81273, NM(113), SITE(119421)), NM(7), SITE(119422))) - 160.0)), 0) || less(x_81288, add(get(K2_81273, NM(327), SITE(119423)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t177644 = 0.8; set(c2_81276, NM(183), Value(t177644), SITE(119424)); t177644; });
Value g_81291 = ({ const Value t177645 = c2_81276; ({ const Value t177646[] = {({ const Value t177647 = P15_81290; ({ const Value t177648[] = {Value((-5.0))}; invoke(t177647, NM(114), SITE(119425), t177648, uint32_t(1)); }); }), Value(0.0), ({ const Value t177649 = P15_81290; ({ const Value t177650[] = {Value((-70.0))}; invoke(t177649, NM(114), SITE(119426), t177650, uint32_t(1)); }); }), Value(0.0)}; invoke(t177645, NM(295), SITE(119427), t177646, uint32_t(4)); }); });
(void)({ const Value t177651 = g_81291; ({ const Value t177652[] = {Value(0.0), ({ const Value t177653[] = {({ const Value t177654 = K2_81273; ({ const Value t177655[] = {get(L5_81278, NM(49), SITE(119428)), G.WHITE18_2941, Value((0.85 * num(get(L5_81278, NM(293), SITE(119429)))))}; invoke(t177654, NM(264), SITE(119430), t177655, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_81278, NM(293), SITE(119431))))))}; call(css12_81277, undefined, t177653, uint32_t(2)); })}; invoke(t177651, NM(45), SITE(119432), t177652, uint32_t(2)); }); });
(void)({ const Value t177656 = g_81291; ({ const Value t177657[] = {Value(1.0), ({ const Value t177658[] = {get(L5_81278, NM(49), SITE(119433)), Value(0.0)}; call(css12_81277, undefined, t177658, uint32_t(2)); })}; invoke(t177656, NM(45), SITE(119434), t177657, uint32_t(2)); }); });
(void)({ const Value t177659 = g_81291; set(c2_81276, NM(27), t177659, SITE(119435)); t177659; });
(void)({ const Value t177660 = c2_81276; invoke(t177660, NM(180), SITE(119436), nullptr, uint32_t(0)); });
(void)({ const Value t177661 = c2_81276; ({ const Value t177662[] = {({ const Value t177663 = P15_81290; ({ const Value t177664[] = {Value((-3.0))}; invoke(t177663, NM(114), SITE(119437), t177664, uint32_t(1)); }); }), ({ const Value t177665 = P15_81290; ({ const Value t177666[] = {Value((-0.4))}; invoke(t177665, NM(271), SITE(119438), t177666, uint32_t(1)); }); })}; invoke(t177661, NM(187), SITE(119439), t177662, uint32_t(2)); }); });
(void)({ const Value t177667 = c2_81276; ({ const Value t177668[] = {({ const Value t177669 = P15_81290; ({ const Value t177670[] = {Value((-12.0))}; invoke(t177669, NM(114), SITE(119440), t177670, uint32_t(1)); }); }), ({ const Value t177671 = P15_81290; ({ const Value t177672[] = {Value(4.4)}; invoke(t177671, NM(271), SITE(119441), t177672, uint32_t(1)); }); }), ({ const Value t177673 = P15_81290; ({ const Value t177674[] = {Value((-26.0))}; invoke(t177673, NM(114), SITE(119442), t177674, uint32_t(1)); }); }), ({ const Value t177675 = P15_81290; ({ const Value t177676[] = {Value(1.6)}; invoke(t177675, NM(271), SITE(119443), t177676, uint32_t(1)); }); })}; invoke(t177667, NM(243), SITE(119444), t177668, uint32_t(4)); }); });
(void)({ const Value t177677 = c2_81276; ({ const Value t177678[] = {({ const Value t177679 = P15_81290; ({ const Value t177680[] = {Value((-70.0))}; invoke(t177679, NM(114), SITE(119445), t177680, uint32_t(1)); }); }), ({ const Value t177681 = P15_81290; ({ const Value t177682[] = {Value(0.2)}; invoke(t177681, NM(271), SITE(119446), t177682, uint32_t(1)); }); })}; invoke(t177677, NM(186), SITE(119447), t177678, uint32_t(2)); }); });
(void)({ const Value t177683 = c2_81276; ({ const Value t177684[] = {({ const Value t177685 = P15_81290; ({ const Value t177686[] = {Value((-70.0))}; invoke(t177685, NM(114), SITE(119448), t177686, uint32_t(1)); }); }), ({ const Value t177687 = P15_81290; ({ const Value t177688[] = {Value((-0.5))}; invoke(t177687, NM(271), SITE(119449), t177688, uint32_t(1)); }); })}; invoke(t177683, NM(186), SITE(119450), t177684, uint32_t(2)); }); });
(void)({ const Value t177689 = c2_81276; invoke(t177689, NM(185), SITE(119451), nullptr, uint32_t(0)); });
(void)({ const Value t177690 = c2_81276; invoke(t177690, NM(182), SITE(119452), nullptr, uint32_t(0)); });
(void)({ const Value t177691 = P15_81290; ({ const Value t177692[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t177693 = T6_81275; ({ const Value t177694[] = {({ Value t177695 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t177695, j_81281); })}; invoke(t177693, NM(270), SITE(119453), t177694, uint32_t(1)); }); })}; invoke(t177691, NM(522), SITE(119454), t177692, uint32_t(2)); }); });
(void)({ const Value t177696 = P15_81290; ({ const Value t177697[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t177698 = T6_81275; ({ const Value t177699[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t177698, NM(270), SITE(119455), t177699, uint32_t(1)); }); })}; invoke(t177696, NM(275), SITE(119456), t177697, uint32_t(2)); }); });
(void)({ const Value t177700 = P15_81290; ({ const Value t177701[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t177702[] = {G.WHITE18_2941, Value(0.7)}; call(css12_81277, undefined, t177702, uint32_t(2)); }), Value(1.0)}; invoke(t177700, NM(276), SITE(119457), t177701, uint32_t(3)); }); });
if (less(get(L5_81278, NM(224), SITE(119458)), Value(0.1), 1)) {
(void)({ const Value t177703[] = {K2_81273, P15_81290, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE18_2941}; call(G.lampRow_2763, undefined, t177703, uint32_t(4)); });
}
}
} }
(void)({ const double t177704 = 1.0; set(c2_81276, NM(30), Value(t177704), SITE(119459)); t177704; });
return undefined;
}
// shrimpers 90795
Value w13240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81484 = c[0]; Value i_81485 = c[1]; Value T6_81486 = c[2]; 
const Value t178295 = K2_81484; needObject(t178295); Value time_81487 = get(t178295, NM(154), SITE(119801));
{ double j_81488 = 0.0;
for (; (j_81488 < 3.0); (j_81488 = (j_81488 + 1.0))) {
{
double z_81489 = ({ Value t178297 = get(i_81485, NM(139), SITE(119802)); (num(t178297) * (1.0 + (0.14 * j_81488))); }); Value P15_81490 = ({ const Value t178298[] = {K2_81484, i_81485, T6_81486, Value(z_81489), ({ const Value t178299 = K2_81484; ({ const Value t178300[] = {Value(({ double t178303 = (num(({ Value t178301 = get(i_81485, NM(78), SITE(119803)); add(t178301, Value((j_81488 * 34.0))); })) - 30.0); (t178303 + (6.0 * std::sin(({ double t178302 = (num(time_81487) * 0.03); (t178302 + j_81488); })))); })), Value(z_81489)}; invoke(t178299, NM(323), SITE(119804), t178300, uint32_t(2)); }); })}; call(G.float_2954, undefined, t178298, uint32_t(5)); }); double b_81491 = (0.2 * std::sin(({ double t178304 = (num(time_81487) * 0.8); (t178304 + (j_81488 * 2.0)); })));
Value Q6_81492 = ({ const Value t178305[] = {K2_81484, ({ const Value t178306 = P15_81490; ({ const Value t178307[] = {Value(0.0)}; invoke(t178306, NM(114), SITE(119805), t178307, uint32_t(1)); }); }), ({ const Value t178308 = P15_81490; ({ const Value t178309[] = {Value(b_81491)}; invoke(t178308, NM(271), SITE(119806), t178309, uint32_t(1)); }); }), get(P15_81490, NM(265), SITE(119807)), get(P15_81490, NM(269), SITE(119808))}; call(G.pen5_2707, undefined, t178305, uint32_t(5)); });
(void)({ const Value t178310 = Q6_81492; ({ const Value t178311[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t178312 = T6_81486; ({ const Value t178313[] = {({ Value t178314 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t178314, j_81488); })}; invoke(t178312, NM(270), SITE(119809), t178313, uint32_t(1)); }); })}; invoke(t178310, NM(522), SITE(119810), t178311, uint32_t(2)); }); });
(void)({ const Value t178315 = Q6_81492; ({ const Value t178316[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t178317 = T6_81486; ({ const Value t178318[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t178317, NM(270), SITE(119811), t178318, uint32_t(1)); }); })}; invoke(t178315, NM(113), SITE(119812), t178316, uint32_t(5)); }); });
(void)({ const Value t178319 = Q6_81492; ({ const Value t178320[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t178321[] = {K2_81484, ({ const Value t178322 = T6_81486; ({ const Value t178323[] = {Value(j_81488)}; invoke(t178322, NM(158), SITE(119813), t178323, uint32_t(1)); }); })}; call(G.pane3_2706, undefined, t178321, uint32_t(2)); }), Value(false)}; invoke(t178319, NM(113), SITE(119814), t178320, uint32_t(6)); }); });
(void)({ const Value t178324 = Q6_81492; ({ const Value t178325[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t178326 = K2_81484; ({ const Value t178327[] = {get(K2_81484, NM(49), SITE(119815)), Value(0.75)}; invoke(t178326, NM(263), SITE(119816), t178327, uint32_t(2)); }); }), Value(0.9)}; invoke(t178324, NM(276), SITE(119817), t178325, uint32_t(3)); }); });
(void)({ const Value t178328 = Q6_81492; ({ const Value t178329[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t178330 = T6_81486; ({ const Value t178331[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t178330, NM(270), SITE(119818), t178331, uint32_t(1)); }); }), Value(false)}; invoke(t178328, NM(275), SITE(119819), t178329, uint32_t(3)); }); });
(void)({ const Value t178332[] = {K2_81484, Q6_81492, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM17_2942}; call(G.lampRow_2763, undefined, t178332, uint32_t(4)); });
}
} }
return undefined;
}
// guardtower 91276
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81778 = c[0]; Value q2_81779 = c[1]; Value T6_81780 = c[2]; 
const Value t179406 = T6_81780; needObject(t179406); Value r_81781 = get(t179406, NM(158), SITE(120464)); Value m3_81782 = get(t179406, NM(265), SITE(120465)); Value P15_81783 = ({ const Value t179407[] = {K2_81778, T6_81780}; call(G.small6_2953, undefined, t179407, uint32_t(2)); }); Value f3_81784 = get(T6_81780, NM(182), SITE(120466)); Value a2_81785 = ({ Value t179409 = G.SHADE_2948; element(t179409, double(i32((num(({ const Value t179408[] = {Value(1.0)}; call(r_81781, undefined, t179408, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_81786 = ({ Value t179411 = G.PASTEL_2945; element(t179411, double(i32((num(({ const Value t179410[] = {Value(2.0)}; call(r_81781, undefined, t179410, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_81787 = (less(get(get(K2_81778, NM(192), SITE(120467)), NM(224), SITE(120468)), Value(0.4), 0) && less(get(get(K2_81778, NM(151), SITE(120469)), NM(134), SITE(120470)), Value(0.4), 0));
(void)({ const Value t179412 = T6_81780; ({ const Value t179413[] = {get(T6_81780, NM(7), SITE(120471)), get(T6_81780, NM(8), SITE(120472)), Value(2.4)}; invoke(t179412, NM(341), SITE(120473), t179413, uint32_t(3)); }); });
(void)({ const Value t179414 = P15_81783; ({ const Value t179415[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t179416[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_81784, undefined, t179416, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_81782))))}; invoke(t179414, NM(276), SITE(120474), t179415, uint32_t(3)); }); });
(void)({ const Value t179417 = P15_81783; ({ const Value t179418[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t179419[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_81784, undefined, t179419, uint32_t(1)); })}; invoke(t179417, NM(113), SITE(120475), t179418, uint32_t(5)); }); });
(void)({ const Value t179420 = P15_81783; ({ const Value t179421[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t179422[] = {b_81786}; call(f3_81784, undefined, t179422, uint32_t(1)); })}; invoke(t179420, NM(113), SITE(120476), t179421, uint32_t(5)); }); });
{ double e_81788 = 0.0;
for (; (e_81788 < 3.0); (e_81788 = (e_81788 + 1.0))) {
(void)({ const Value t179424 = P15_81783; ({ const Value t179425[] = {Value(((-1.3) + (e_81788 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t179426[] = {a2_81785}; call(f3_81784, undefined, t179426, uint32_t(1)); }), Value(false)}; invoke(t179424, NM(113), SITE(120477), t179425, uint32_t(6)); }); });
} }
(void)({ const Value t179427 = P15_81783; ({ const Value t179428[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t179429 = K2_81778; ({ const Value t179430[] = {({ const Value t179431 = K2_81778; ({ const Value t179432[] = {({ const Value t179433 = get(K2_81778, NM(192), SITE(120478)); ({ const Value t179434[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t179433, NM(297), SITE(120479), t179434, uint32_t(1)); }); }), get(get(K2_81778, NM(192), SITE(120480)), NM(79), SITE(120481)), Value(0.3)}; invoke(t179431, NM(264), SITE(120482), t179432, uint32_t(3)); }); })}; invoke(t179429, NM(263), SITE(120483), t179430, uint32_t(1)); }); }), Value(true)}; invoke(t179427, NM(113), SITE(120484), t179428, uint32_t(6)); }); });
if (less(({ const Value t179435[] = {Value(3.0)}; call(r_81781, undefined, t179435, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t179436 = P15_81783; ({ const Value t179437[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t179438[] = {a2_81785}; call(f3_81784, undefined, t179438, uint32_t(1)); })}; invoke(t179436, NM(275), SITE(120485), t179437, uint32_t(2)); }); });
 } else { (void)({ const Value t179439 = P15_81783; ({ const Value t179440[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t179441[] = {a2_81785}; call(f3_81784, undefined, t179441, uint32_t(1)); })}; invoke(t179439, NM(275), SITE(120486), t179440, uint32_t(2)); }); });
 }
(void)({ const Value t179442 = P15_81783; ({ const Value t179443[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_81780, NM(269), SITE(120487))}; invoke(t179442, NM(276), SITE(120488), t179443, uint32_t(2)); }); });
(void)({ const Value t179444 = P15_81783; ({ const Value t179445[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_81778, NM(154), SITE(120489))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t179446[] = {(less(({ const Value t179447[] = {Value(4.0)}; call(r_81781, undefined, t179447, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_81784, undefined, t179446, uint32_t(1)); }), Value(false)}; invoke(t179444, NM(275), SITE(120490), t179445, uint32_t(3)); }); });
if (day_2_81787) {
{
const Value t179452 = listOf(listed({({ const Value t179448 = P15_81783; ({ const Value t179449[] = {Value(1.7)}; invoke(t179448, NM(114), SITE(120491), t179449, uint32_t(1)); }); }), ({ const Value t179450 = P15_81783; ({ const Value t179451[] = {Value(1.8)}; invoke(t179450, NM(271), SITE(120492), t179451, uint32_t(1)); }); })})); Value x_81789 = element(t179452, 0.0); Value y_81790 = element(t179452, 1.0);
(void)({ x_81789; undefined; });
(void)({ y_81790; undefined; });
(void)({ const Value t179453 = P15_81783; ({ const Value t179454[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t179455[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_81784, undefined, t179455, uint32_t(1)); }), Value(false)}; invoke(t179453, NM(113), SITE(120493), t179454, uint32_t(6)); }); });
(void)({ const Value t179456 = P15_81783; ({ const Value t179457[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t179458[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_81784, undefined, t179458, uint32_t(1)); }), Value(false)}; invoke(t179456, NM(262), SITE(120494), t179457, uint32_t(5)); }); });
}
}
(void)({ const Value t179459 = P15_81783; ({ const Value t179460[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t179461[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_81784, undefined, t179461, uint32_t(1)); })}; invoke(t179459, NM(275), SITE(120495), t179460, uint32_t(2)); }); });
return undefined;
}
// gator 91627
Value w13313(const Call& c) { (void)c;     Value K2_82057 = c[0]; Value q2_82058 = c[1]; Value T6_82059 = c[2]; 
double n3_82060 = (1.0 + double(i32((num(({ const Value t180195 = T6_82059; ({ const Value t180196[] = {Value(1.0)}; invoke(t180195, NM(158), SITE(120989), t180196, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_82061 = 0.0;
for (; (j_82061 < n3_82060); (j_82061 = (j_82061 + 1.0))) {
(void)({ const Value t180198 = K2_82057; ({ const Value t180199[] = {TX(1354), ({ Value t180200 = get(q2_82058, NM(78), SITE(120990)); add(t180200, Value((j_82061 * 3.6))); }), ({ Value t180201 = get(q2_82058, NM(139), SITE(120991)); add(t180201, Value((0.5 * j_82061))); }), made(SHAPE(2037), {Value((less(({ const Value t180202 = T6_82059; ({ const Value t180203[] = {Value((3.0 + j_82061))}; invoke(t180202, NM(158), SITE(120992), t180203, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t180204 = listed({TX(8744), TX(8745), TX(8746)}); element(t180204, Jmod(j_82061, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t180205 = T6_82059; ({ const Value t180206[] = {Value((6.0 + j_82061))}; invoke(t180205, NM(158), SITE(120993), t180206, uint32_t(1)); }); })))))})}; invoke(t180198, NM(1114), SITE(120994), t180199, uint32_t(4)); }); });
} }
return undefined;
}
// ibis 91720
Value w13328(const Call& c) { (void)c;     Value K2_82151 = c[0]; Value q2_82152 = c[1]; Value T6_82153 = c[2]; 
double n3_82154 = (4.0 + double(i32((num(({ const Value t180440 = T6_82153; ({ const Value t180441[] = {Value(1.0)}; invoke(t180440, NM(158), SITE(121169), t180441, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_82155 = (less(({ const Value t180442 = T6_82153; ({ const Value t180443[] = {Value(2.0)}; invoke(t180442, NM(158), SITE(121170), t180443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_82156 = 0.0;
for (; (j_82156 < n3_82154); (j_82156 = (j_82156 + 1.0))) {
(void)({ const Value t180445 = K2_82151; ({ const Value t180446[] = {TX(918), ({ Value t180452 = ({ Value t180449 = ({ Value t180447 = get(q2_82152, NM(78), SITE(121171)); add(t180447, Value(((j_82156 - (n3_82154 / 2.0)) * 0.8))); }); add(t180449, Value(((dir_82155 * 0.3) * std::sin(({ double t180448 = (num(get(K2_82151, NM(154), SITE(121172))) * 0.4); (t180448 + j_82156); }))))); }); add(t180452, Value((0.4 * num(({ const Value t180450 = T6_82153; ({ const Value t180451[] = {Value((30.0 + j_82156))}; invoke(t180450, NM(158), SITE(121173), t180451, uint32_t(1)); }); }))))); }), ({ Value t180455 = get(q2_82152, NM(139), SITE(121174)); add(t180455, Value((1.6 * num(({ const Value t180453 = T6_82153; ({ const Value t180454[] = {Value((10.0 + j_82156))}; invoke(t180453, NM(158), SITE(121175), t180454, uint32_t(1)); }); }))))); }), made(SHAPE(1843), {Value(dir_82155), (less(({ const Value t180456 = T6_82153; ({ const Value t180457[] = {Value((20.0 + j_82156))}; invoke(t180456, NM(158), SITE(121176), t180457, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8759) : TX(8760))})}; invoke(t180445, NM(1114), SITE(121177), t180446, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 92065
Value f13350(Value q2_82278, Value K2_82268, Value T6_82271) { 
return ({ const Value t180854 = K2_82268; ({ const Value t180855[] = {({ const Value t180856 = T6_82271; ({ const Value t180857[] = {q2_82278}; invoke(t180856, NM(832), SITE(121460), t180857, uint32_t(1)); }); })}; invoke(t180854, NM(263), SITE(121461), t180855, uint32_t(1)); }); });
}
Value w13350(const Call& c) { (void)c; const Value K2_82268 = c.fn->held_()[0]; const Value T6_82271 = c.fn->held_()[1]; return Value(f13350(c[0], K2_82268, T6_82271)); }
// glass 92246
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82331 = c[0]; Value h4_82332 = c[1]; 
return ({ const Value t180983 = K2_82331; ({ const Value t180984[] = {({ const Value t180985 = K2_82331; ({ const Value t180986[] = {({ const Value t180987 = get(K2_82331, NM(192), SITE(121555)); ({ const Value t180988[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t180987, NM(297), SITE(121556), t180988, uint32_t(1)); }); }), G.WARM18_3009, Value(({ double t180989 = (0.75 * num(get(get(K2_82331, NM(192), SITE(121557)), NM(224), SITE(121558)))); (t180989 * (less(h4_82332, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t180985, NM(264), SITE(121559), t180986, uint32_t(3)); }); })}; invoke(t180983, NM(263), SITE(121560), t180984, uint32_t(1)); }); });
}
// low5 92282
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value w_82381 = c[0]; Value X_82382 = c[1]; 
if (!truthy(({ Value t181058; t181058 = ({ const Value t181059 = w_82381; if (t181059.none()) goto L181057; get(t181059, NM(75), SITE(121588)); }); L181057: t181058; }))) {
return Value(0.0);
}
Value m3_82383 = ({ const Value t181060 = G.LOW7_3032; ({ const Value t181061[] = {w_82381}; invoke(t181060, NM(197), SITE(121589), t181061, uint32_t(1)); }); });
if (!truthy(m3_82383)) {
(void)({ const Value t181062 = G.LOW7_3032; ({ const Value t181063[] = {w_82381, (m3_82383 = construct(global(NM(439), SITE(121590)), nullptr, uint32_t(0)))}; invoke(t181062, NM(200), SITE(121591), t181063, uint32_t(2)); }); });
}
double k_82384 = std::floor((num(X_82382) / 2000.0));
Value l_82385 = ({ const Value t181064 = m3_82383; ({ const Value t181065[] = {Value(k_82384)}; invoke(t181064, NM(197), SITE(121592), t181065, uint32_t(1)); }); });
if (!truthy(l_82385)) {
{
if (less(get(m3_82383, NM(198), SITE(121593)), Value(60.0), 1)) {
(void)({ const Value t181066 = m3_82383; invoke(t181066, NM(199), SITE(121594), nullptr, uint32_t(0)); });
}
(void)({ const Value t181067 = m3_82383; ({ const Value t181068[] = {Value(k_82384), (l_82385 = ({ const Value t181073 = ({ const Value t181071 = ({ const Value t181069 = w_82381; ({ const Value t181070[] = {Value(((k_82384 * 2000.0) - 300.0)), Value(((k_82384 * 2000.0) + 2300.0)), TX(204)}; invoke(t181069, NM(75), SITE(121595), t181070, uint32_t(3)); }); }); ({ const Value t181072[] = {Value(function(w13373, "", 1, {}, 2))}; invoke(t181071, NM(53), SITE(121596), t181072, uint32_t(1)); }); }); ({ const Value t181074[] = {Value(function(w13374, "", 1, {}, 2))}; invoke(t181073, NM(16), SITE(121597), t181074, uint32_t(1)); }); }))}; invoke(t181067, NM(200), SITE(121598), t181068, uint32_t(2)); }); });
}
}
double o_82386 = 0.0;
for (Walk t181075(l_82385); t181075.next();) { const Value t181076 = listOf(t181075.now()); Value s2_82389 = element(t181076, 0.0); Value W9_82390 = element(t181076, 1.0);
(void)(o_82386 = ({ double t181078 = o_82386; Jmax(t181078, (1.0 - num(({ const Value t181077[] = {Value(std::fabs((num(X_82382) - num(s2_82389)))), W9_82390, add(W9_82390, Value(55.0))}; call(G.ease_263, undefined, t181077, uint32_t(3)); })))); }));
}
return Value(o_82386);
}
// dominopark 93049
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82596 = c[0]; Value i_82597 = c[1]; Value T6_82598 = c[2]; 
Value P15_82599 = ({ const Value t181593[] = {K2_82596, i_82597, T6_82598}; call(G.PT3_3017, undefined, t181593, uint32_t(3)); }); Value mat5_82600 = ({ const Value t181594[] = {K2_82596}; call(G.near6_2704, undefined, t181594, uint32_t(1)); }); Value post2_82601 = ({ const Value t181595[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_82600, undefined, t181595, uint32_t(1)); }); Value tile2_82602 = ({ const Value t181596[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_82600, undefined, t181596, uint32_t(1)); });
(void)({ const Value t181597 = P15_82599; ({ const Value t181598[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t181599[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_82600, undefined, t181599, uint32_t(1)); })}; invoke(t181597, NM(113), SITE(121866), t181598, uint32_t(5)); }); });
(void)({ const Value t181600 = P15_82599; ({ const Value t181601[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t181602[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_82600, undefined, t181602, uint32_t(1)); })}; invoke(t181600, NM(113), SITE(121867), t181601, uint32_t(5)); }); });
(void)({ const Value t181603 = P15_82599; ({ const Value t181604[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t181605[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_82600, undefined, t181605, uint32_t(1)); }), Value(false)}; invoke(t181603, NM(262), SITE(121868), t181604, uint32_t(5)); }); });
(void)({ const Value t181606 = P15_82599; ({ const Value t181607[] = {({ const Value t181608 = global(NM(175), SITE(121869)); ({ const Value t181609[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w13406, "", 2, {}, 2))}; invoke(t181608, NM(131), SITE(121870), t181609, uint32_t(2)); }); }), ({ const Value t181610[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_82600, undefined, t181610, uint32_t(1)); }), Value(1.4)}; invoke(t181606, NM(276), SITE(121871), t181607, uint32_t(3)); }); });
(void)({ const Value t181611 = P15_82599; ({ const Value t181612[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t181613[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_82600, undefined, t181613, uint32_t(1)); })}; invoke(t181611, NM(522), SITE(121872), t181612, uint32_t(2)); }); });
(void)({ const Value t181614 = P15_82599; ({ const Value t181615[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t181616[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_82600, undefined, t181616, uint32_t(1)); }), Value(2.4)}; invoke(t181614, NM(276), SITE(121873), t181615, uint32_t(3)); }); });
{ double e_82608 = 0.0;
for (; (e_82608 < 6.0); (e_82608 = (e_82608 + 1.0))) {
(void)({ const Value t181618 = P15_82599; ({ const Value t181619[] = {listed({listed({Value((2.0 + (e_82608 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_82608 * 2.4))), Value((2.2 + double(i32(e_82608) & i32(1.0)))), Value((4.4 + (e_82608 * 2.4))), Value(0.5)})}), ({ const Value t181620[] = {({ Value t181621 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t181621, double(i32(e_82608) & i32(1.0))); })}; call(mat5_82600, undefined, t181620, uint32_t(1)); }), Value(false)}; invoke(t181618, NM(522), SITE(121874), t181619, uint32_t(3)); }); });
} }
for (Walk t181622(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t181622.next();) { Value a2_82609 = t181622.now();
(void)({ const Value t181623 = P15_82599; ({ const Value t181624[] = {listed({listed({listed({a2_82609, Value(0.3)}), listed({a2_82609, Value(4.0)})})}), post2_82601, Value(Jmax(1.6, (0.34 * num(get(P15_82599, NM(265), SITE(121875))))))}; invoke(t181623, NM(276), SITE(121876), t181624, uint32_t(3)); }); });
}
(void)({ const Value t181625 = P15_82599; ({ const Value t181626[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_82602}; invoke(t181625, NM(275), SITE(121877), t181626, uint32_t(2)); }); });
if (less(get(P15_82599, NM(265), SITE(121878)), Value(3.0), 1)) {
(void)({ const Value t181627 = P15_82599; ({ const Value t181628[] = {({ const Value t181629 = global(NM(175), SITE(121879)); ({ const Value t181630[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w13407, "", 2, {}, 2))}; invoke(t181629, NM(131), SITE(121880), t181630, uint32_t(2)); }); }), ({ const Value t181631[] = {K2_82596, Value(0.14)}; call(G.dark2_3018, undefined, t181631, uint32_t(2)); }), Value(0.8)}; invoke(t181627, NM(276), SITE(121881), t181628, uint32_t(3)); }); });
}
double H6_82603 = 58.4; bool on13_82604 = ((less(get(get(K2_82596, NM(152), SITE(121882)), NM(153), SITE(121883)), Value(8.0), 1) && less(get(get(K2_82596, NM(152), SITE(121884)), NM(153), SITE(121885)), Value(21.0), 0)) && less(get(get(K2_82596, NM(151), SITE(121886)), NM(134), SITE(121887)), Value(0.4), 0));
{ double e_82612 = 0.0;
for (; (e_82612 < 5.0); (e_82612 = (e_82612 + 1.0))) {
{
double a2_82613 = ((-16.0) + (e_82612 * 8.0));
(void)({ const Value t181633 = P15_82599; ({ const Value t181634[] = {Value((a2_82613 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t181635[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_82600, undefined, t181635, uint32_t(1)); })}; invoke(t181633, NM(113), SITE(121888), t181634, uint32_t(5)); }); });
(void)({ const Value t181636 = P15_82599; ({ const Value t181637[] = {listed({listed({listed({Value(a2_82613), Value(0.2)}), listed({Value(a2_82613), Value(0.9)})})}), post2_82601, Value(2.0)}; invoke(t181636, NM(276), SITE(121889), t181637, uint32_t(3)); }); });
if (on13_82604) {
{
(void)({ const Value t181638[] = {K2_82596, P15_82599, Value((num(add(get(i_82597, NM(78), SITE(121890)), Value(a2_82613))) - 1.15)), Value(H6_82603), ({ Obj* t181639 = object(6); copyInto(t181639, ({ const Value t181640 = K2_82596; ({ const Value t181641[] = {({ Value t181642 = get(i_82597, NM(137), SITE(121891)); add(t181642, Value((e_82612 * 4.0))); })}; invoke(t181640, NM(379), SITE(121892), t181641, uint32_t(1)); }); })); t181639->put(NM(144), TX(1224)); t181639->put(NM(756), TX(1288)); t181639->put(NM(145), Value(1.0)); t181639->put(NM(104), Value(double(i32(e_82612) & i32(1.0)))); t181639->put(NM(105), TX(8778)); Value{t181639}; })}; call(G.folkAt_3023, undefined, t181638, uint32_t(5)); });
(void)({ const Value t181643[] = {K2_82596, P15_82599, add(add(get(i_82597, NM(78), SITE(121893)), Value(a2_82613)), Value(1.15)), Value(H6_82603), ({ Obj* t181644 = object(6); copyInto(t181644, ({ const Value t181645 = K2_82596; ({ const Value t181646[] = {add(({ Value t181647 = get(i_82597, NM(137), SITE(121894)); add(t181647, Value((e_82612 * 4.0))); }), Value(1.0))}; invoke(t181645, NM(379), SITE(121895), t181646, uint32_t(1)); }); })); t181644->put(NM(144), TX(1224)); t181644->put(NM(756), TX(1288)); t181644->put(NM(145), Value((-1.0))); t181644->put(NM(104), Value(1.0)); t181644->put(NM(105), TX(8209)); Value{t181644}; })}; call(G.folkAt_3023, undefined, t181643, uint32_t(5)); });
if (truthy(Jmod(e_82612, 2.0))) {
(void)({ const Value t181648[] = {K2_82596, P15_82599, add(add(get(i_82597, NM(78), SITE(121896)), Value(a2_82613)), Value(2.6)), Value((H6_82603 + 0.4)), ({ Obj* t181649 = object(2); copyInto(t181649, ({ const Value t181650 = K2_82596; ({ const Value t181651[] = {add(({ Value t181652 = get(i_82597, NM(137), SITE(121897)); add(t181652, Value((e_82612 * 4.0))); }), Value(2.0))}; invoke(t181650, NM(379), SITE(121898), t181651, uint32_t(1)); }); })); t181649->put(NM(145), Value((-1.0))); Value{t181649}; })}; call(G.folkAt_3023, undefined, t181648, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t181653 = P15_82599; ({ const Value t181654[] = {TX(8779), Value(0.0), Value(4.5), Value(0.8), ({ const Value t181655 = K2_82596; ({ const Value t181656[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t181655, NM(263), SITE(121899), t181656, uint32_t(2)); }); })}; invoke(t181653, NM(39), SITE(121900), t181654, uint32_t(5)); }); });
(void)({ const Value t181657[] = {K2_82596, P15_82599, ({ const Value t181658 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t181659[] = {Value(function(w13408, "", 1, {}, 2))}; invoke(t181658, NM(16), SITE(121901), t181659, uint32_t(1)); }); }), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t181657, uint32_t(6)); });
return undefined;
}
// function 93416
Value w13433(const Call& c) { (void)c;   const Value d_82823 = c.fn->held_()[0];  Value __82824 = c[0]; Value e_82825 = c[1]; 
return listed({listed({Value((num(d_82823) * (1.3 + (num(e_82825) * 0.5)))), Value(0.4)}), listed({Value((num(d_82823) * (1.3 + (num(e_82825) * 0.5)))), Value((2.94 - (num(e_82825) * 0.06)))})});
}
// r 94520
Value w13553(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_83581 = c.fn->held_()[0];  Value n3_83587 = c[0]; 
return ({ const Value t184726[] = {seed2_83581, n3_83587}; call(G.hash_264, undefined, t184726, uint32_t(2)); });
}
// regions8 94671
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value base11_83652 = c[0]; Value deco_83653 = c[1]; 
return made(SHAPE(2048), {({ Obj* t184943 = object(42); copyInto(t184943, base11_83652); t184943->put(NM(65), TX(8814)); t184943->put(NM(1527), listed({Value(150.0), Value(140.0), Value(126.0)})); t184943->put(NM(465), Value(5.4)); t184943->put(NM(71), Value(4000.0)); t184943->put(NM(513), Value(0.4)); t184943->put(NM(441), listed({Value(360.0), Value(480.0)})); t184943->put(NM(514), Value(0.3)); t184943->put(NM(251), Value(3.0)); t184943->put(NM(459), Value(60.0)); t184943->put(NM(460), Value(28.0)); t184943->put(NM(158), listed({Value(900.0), Value(3400.0)})); t184943->put(NM(475), Value(0.75)); t184943->put(NM(478), Value(5.0)); t184943->put(NM(302), Value(3.0)); t184943->put(NM(456), listed({TX(61)})); t184943->put(NM(130), Value(true)); t184943->put(NM(61), Value(2.2)); t184943->put(NM(521), Value(9.0)); t184943->put(NM(787), TX(188)); t184943->put(NM(502), Value(false)); t184943->put(NM(495), listed({Value(900.0), Value(1300.0)})); t184943->put(NM(497), Value(true)); t184943->put(NM(3280), Value(true)); t184943->put(NM(464), made(SHAPE(1194), {Value(0.0)})); t184943->put(NM(466), Value(4.0)); t184943->put(NM(499), Value(false)); t184943->put(NM(500), Value(true)); t184943->put(NM(1935), G.city_3072); t184943->put(NM(487), Value(array())); t184943->put(NM(1371), Value(0.0)); t184943->put(NM(3281), Value(1.0)); t184943->put(NM(493), listed({listed({TX(8815), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8816), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8817), Value(1900.0), Value(4200.0)}), listed({TX(8818), Value(330.0), Value(520.0)}), listed({TX(7672), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8819), Value(420.0), Value(800.0)}), listed({TX(8820), Value(380.0), Value(700.0)})})); t184943->put(NM(392), listed({Value(156.0), Value(150.0), Value(118.0)})); t184943->put(NM(1027), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t184943->put(NM(79), listed({Value(0.002), Value(8.0)})); t184943->put(NM(250), Value(0.0)); t184943->put(NM(117), Value(0.0)); t184943->put(NM(1067), get(deco_83653, NM(1067), SITE(123666))); t184943->put(NM(531), listed({listed({TX(6795), Value(5.0)}), listed({TX(8821), Value(3.0)}), listed({TX(7279), Value(0.8)}), listed({TX(6796), Value(1.0)}), listed({TX(7929), Value(0.5)})})); t184943->put(NM(93), listed({listed({TX(8822), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3088}), listed({TX(1167), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3088}), listed({TX(8823), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3088}), listed({TX(8824), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w13572, "", 1, {}, 2))}), listed({TX(8825), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3087}), listed({TX(8826), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8827), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8828), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3087}), listed({TX(8829), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t184943->put(NM(1542), listed({listed({TX(8830), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8831), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t184943}; })});
}
// day15 94718
Value w13573(const Call& c) { (void)c;     Value e_83655 = c[0]; 
return Value(less(get(e_83655, NM(224), SITE(123669)), Value(0.6), 0));
}
// sport 96784
Value w13761(const Call& c) { (void)c;     Value r_84412 = c[0]; 
return Value((8.0 + (2.4 * num(r_84412))));
}
// class 97096
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84583 = c[0]; 
if ((!truthy(get(E2_84583, NM(293), SITE(124641))) || less(get(E2_84583, NM(1094), SITE(124642)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t186699 = E2_84583; ({ const Value t186700[] = {Value(1.0), Value((-2.2)), made(SHAPE(2059), {TX(828), Value(1.0), Value(0.0)})}; invoke(t186699, NM(731), SITE(124643), t186700, uint32_t(3)); }); });
{ double k_84584 = 0.0;
for (; (k_84584 < 6.0); (k_84584 = (k_84584 + 1.0))) {
(void)({ const Value t186702[] = {E2_84583, Value((2.0 + k_84584)), Value(((-0.8) + (k_84584 * 0.62))), made(SHAPE(2069), {({ Value t186703 = listed({TX(69), TX(376), TX(67), TX(69), TX(376), TX(1280)}); element(t186703, k_84584); }), Value((-1.0)), TX(1187)})}; call(G.kid2_3202, undefined, t186702, uint32_t(4)); });
} }
return undefined;
}
// still5 98124
Value w13871(const Call& c) { (void)c;     Value K2_84790 = c[0]; Value Q6_84791 = c[1]; Value name_84792 = c[2]; Value f3_84793 = c[3]; Value X_84794 = c[4]; Value z_84795 = c[5]; Value i_84796 = c[6]; Value w_84797 = c[7]; Value h4_84798 = c[8]; 
double v_84799 = Jmod(std::fabs(num(i_84796)), 3.0);
(void)({ const Value t187129 = K2_84790; ({ const Value t187130[] = {TX(2246), made(SHAPE(2087), {glue({TX(8944), name_84792, TX(348), Value(v_84799)}), w_84797, Value((-0.4)), h4_84798, X_84794, z_84795, add(({ const Value t187131 = Q6_84791; ({ const Value t187132[] = {X_84794}; invoke(t187131, NM(392), SITE(124960), t187132, uint32_t(1)); }); }), Value(0.3)), Value(function(w13872, "paint", 1, {f3_84793, z_84795, Value(v_84799), name_84792}, 2))})}; invoke(t187129, NM(1701), SITE(124961), t187130, uint32_t(2)); }); });
return undefined;
}
// lonesuit 100587
Value w13985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85281 = c[0]; Value q2_85282 = c[1]; 
(void)({ const Value t188349[] = {K2_85281, get(q2_85282, NM(78), SITE(125680)), get(q2_85282, NM(139), SITE(125681)), made(SHAPE(2100), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE3_3379, 1.0)})}; call(G.who_3380, undefined, t188349, uint32_t(4)); });
return undefined;
}
// rock 100766
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85353 = c[0]; Value i_85354 = c[1]; Value B13_85355 = c[2]; Value T6_85356 = c[3]; Value P15_85357 = c[4]; Value mat5_85358 = c[5]; 
(void)(K2_85353 = ({ Obj* t188594 = object(2); copyInto(t188594, K2_85353); t188594->put(NM(192), ({ const Value t188595[] = {get(K2_85353, NM(192), SITE(125803)), Value(0.8)}; call(G.bright2_3334, undefined, t188595, uint32_t(2)); })); Value{t188594}; }));
const Value t188596 = K2_85353; needObject(t188596); Value L5_85359 = get(t188596, NM(192), SITE(125804)); Value c2_85360 = get(t188596, NM(160), SITE(125805)); Value sd_85361 = ({ const Value t188597 = get(i_85354, NM(137), SITE(125806)); truthy(t188597) ? t188597 : Value(1.0); }); Value ROCK4_85362 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_85363 = (-13.0);
for (; (e_85363 <= 13.0); (e_85363 = (e_85363 + 1.0))) {
{
double x_85364 = ({ double t188600 = (e_85363 * 1.45); (t188600 + (0.3 * num(({ const Value t188599[] = {sd_85361, Value(e_85363), Value(1.0)}; call(G.hash_264, undefined, t188599, uint32_t(3)); })))); }); double w_85365 = 1.5; double h4_85366 = ({ double t188602 = (6.4 + (2.4 * num(({ const Value t188601[] = {sd_85361, Value(e_85363)}; call(G.hash_264, undefined, t188601, uint32_t(2)); })))); (t188602 + (2.2 * (1.0 - (std::fabs(e_85363) / 14.0)))); }); double v_85367 = (0.82 + (0.3 * num(({ const Value t188603[] = {sd_85361, Value(e_85363), Value(2.0)}; call(G.hash_264, undefined, t188603, uint32_t(3)); }))));
(void)({ const Value t188604 = P15_85357; ({ const Value t188605[] = {listed({listed({Value((x_85364 - (w_85365 / 2.0))), Value(0.0)}), listed({Value((x_85364 - (w_85365 / 2.0))), Value((h4_85366 - 0.3))}), listed({Value((x_85364 - 0.2)), Value(h4_85366)}), listed({Value((x_85364 + (w_85365 / 2.0))), Value((h4_85366 - 0.24))}), listed({Value((x_85364 + (w_85365 / 2.0))), Value(0.0)})}), ({ const Value t188606[] = {({ const Value t188607 = ROCK4_85362; ({ const Value t188608[] = {Value(function(w13997, "", 1, {Value(v_85367)}, 2))}; invoke(t188607, NM(16), SITE(125807), t188608, uint32_t(1)); }); })}; call(mat5_85358, undefined, t188606, uint32_t(1)); })}; invoke(t188604, NM(275), SITE(125808), t188605, uint32_t(2)); }); });
(void)({ const Value t188609 = P15_85357; ({ const Value t188610[] = {listed({listed({listed({Value((x_85364 + 0.22)), Value(0.0)}), listed({Value((x_85364 + 0.22)), Value((h4_85366 - 0.1))})})}), null, Value(0.4)}; invoke(t188609, NM(276), SITE(125809), t188610, uint32_t(3)); }); });
}
} }
(void)({ const Value t188611[] = {K2_85353, P15_85357, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_85361, mat5_85358, Value(40.0)}; call(G.leaves2_3340, undefined, t188611, uint32_t(9)); });
for (Walk t188612(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t188612.next();) { Value x_85369 = t188612.now();
(void)({ const Value t188613[] = {K2_85353, P15_85357, x_85369, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t188614[] = {sd_85361, Value(double(i32(num(x_85369)) | i32(0.0))), Value(5.0)}; call(G.hash_264, undefined, t188614, uint32_t(3)); }))))), add(add(sd_85361, Value(double(i32(num(x_85369)) | i32(0.0)))), Value(40.0)), mat5_85358}; call(G.vine_3341, undefined, t188613, uint32_t(7)); });
}
(void)({ const Value t188615 = P15_85357; ({ const Value t188616[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t188617[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_85358, undefined, t188617, uint32_t(1)); })}; invoke(t188615, NM(113), SITE(125810), t188616, uint32_t(5)); }); });
(void)({ const Value t188618 = P15_85357; ({ const Value t188619[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t188620[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_85358, undefined, t188620, uint32_t(1)); })}; invoke(t188618, NM(113), SITE(125811), t188619, uint32_t(5)); }); });
(void)({ const Value t188621 = T6_85356; ({ const Value t188622[] = {B13_85355}; invoke(t188621, NM(430), SITE(125812), t188622, uint32_t(1)); }); });
(void)({ const Value t188623 = P15_85357; ({ const Value t188624[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t188625[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_85358, undefined, t188625, uint32_t(1)); })}; invoke(t188623, NM(113), SITE(125813), t188624, uint32_t(5)); }); });
(void)({ const Value t188630 = ({ const Value t188626 = K2_85353; ({ const Value t188627[] = {({ const Value t188628 = get(T6_85356, NM(1040), SITE(125814)); ({ const Value t188629[] = {Value(function(w13998, "", 1, {}, 2))}; invoke(t188628, NM(16), SITE(125815), t188629, uint32_t(1)); }); }), Value(0.85)}; invoke(t188626, NM(263), SITE(125816), t188627, uint32_t(2)); }); }); set(c2_85360, NM(27), t188630, SITE(125817)); t188630; });
(void)({ const Value t188631 = c2_85360; ({ const Value t188632[] = {({ const Value t188633 = P15_85357; ({ const Value t188634[] = {Value((-9.4))}; invoke(t188633, NM(114), SITE(125818), t188634, uint32_t(1)); }); }), ({ const Value t188635 = P15_85357; ({ const Value t188636[] = {Value(3.4)}; invoke(t188635, NM(271), SITE(125819), t188636, uint32_t(1)); }); }), Value((19.2 * num(get(P15_85357, NM(265), SITE(125820))))), Value(Jmax(1.2, (0.07 * num(get(P15_85357, NM(265), SITE(125821))))))}; invoke(t188631, NM(46), SITE(125822), t188632, uint32_t(4)); }); });
(void)({ const Value t188637[] = {K2_85353, ({ const Value t188638 = P15_85357; ({ const Value t188639[] = {Value(0.0)}; invoke(t188638, NM(114), SITE(125823), t188639, uint32_t(1)); }); }), ({ const Value t188640 = P15_85357; ({ const Value t188641[] = {Value(3.3)}; invoke(t188640, NM(271), SITE(125824), t188641, uint32_t(1)); }); }), Value((7.0 * num(get(P15_85357, NM(265), SITE(125825))))), get(T6_85356, NM(1040), SITE(125826)), Value(0.12)}; call(G.glow3_2708, undefined, t188637, uint32_t(6)); });
(void)({ const Value t188642[] = {K2_85353, P15_85357, ({ const Value t188643[] = {i_85354, get(G.NAMES8_3337, NM(365), SITE(125827))}; call(G.pickOf2_3336, undefined, t188643, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t188644[] = {i_85354, listed({G.AMBER2_3329, G.ROSE2_3331, G.CYAN_3328}), Value(2.0)}; call(G.pickOf2_3336, undefined, t188644, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2710, undefined, t188642, uint32_t(8)); });
(void)({ const Value t188645[] = {K2_85353, P15_85357, TX(8974), Value(6.0), Value(3.8), Value(0.5), G.MINT_3330}; call(G.neonText2_2710, undefined, t188645, uint32_t(7)); });
(void)({ const Value t188646 = P15_85357; ({ const Value t188647[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t188648[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_85358, undefined, t188648, uint32_t(1)); }), Value((0.16 * num(get(P15_85357, NM(265), SITE(125828)))))}; invoke(t188646, NM(276), SITE(125829), t188647, uint32_t(3)); }); });
(void)({ const Value t188649 = P15_85357; ({ const Value t188650[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t188651[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_85358, undefined, t188651, uint32_t(1)); }), Value((0.1 * num(get(P15_85357, NM(265), SITE(125830)))))}; invoke(t188649, NM(276), SITE(125831), t188650, uint32_t(3)); }); });
{
double x_85371 = (-13.2);
{ double e_85372 = 0.0;
for (; (e_85372 < 3.0); (e_85372 = (e_85372 + 1.0))) {
{
Value u_85373 = ({ Value t188653 = get(K2_85353, NM(154), SITE(125832)); f61(t188653, 0.55, e_85372, Value(3.0), undefined); });
(void)({ const Value t188656 = ({ const Value t188654 = K2_85353; ({ const Value t188655[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_85373))))}; invoke(t188654, NM(263), SITE(125833), t188655, uint32_t(2)); }); }); set(c2_85360, NM(27), t188656, SITE(125834)); t188656; });
(void)({ const Value t188657 = c2_85360; ({ const Value t188658[] = {({ const Value t188659 = P15_85357; ({ const Value t188660[] = {Value(((x_85371 - 0.1) + (e_85372 * 0.1)))}; invoke(t188659, NM(114), SITE(125835), t188660, uint32_t(1)); }); }), ({ const Value t188661 = P15_85357; ({ const Value t188662[] = {Value((4.0 - (3.4 * num(u_85373))))}; invoke(t188661, NM(271), SITE(125836), t188662, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_85357, NM(265), SITE(125837)))))), Value((0.7 * num(get(P15_85357, NM(265), SITE(125838)))))}; invoke(t188657, NM(46), SITE(125839), t188658, uint32_t(4)); }); });
}
} }
(void)({ const Value t188665 = ({ const Value t188663 = K2_85353; ({ const Value t188664[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t188663, NM(263), SITE(125840), t188664, uint32_t(2)); }); }); set(c2_85360, NM(27), t188665, SITE(125841)); t188665; });
(void)({ const Value t188666 = c2_85360; ({ const Value t188667[] = {({ const Value t188668 = P15_85357; ({ const Value t188669[] = {Value((x_85371 - 0.22))}; invoke(t188668, NM(114), SITE(125842), t188669, uint32_t(1)); }); }), ({ const Value t188670 = P15_85357; ({ const Value t188671[] = {Value(4.1)}; invoke(t188670, NM(271), SITE(125843), t188671, uint32_t(1)); }); }), Value((0.44 * num(get(P15_85357, NM(265), SITE(125844))))), Value((3.5 * num(get(P15_85357, NM(265), SITE(125845)))))}; invoke(t188666, NM(46), SITE(125846), t188667, uint32_t(4)); }); });
(void)({ const Value t188672 = P15_85357; ({ const Value t188673[] = {Value((x_85371 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t188674[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_85358, undefined, t188674, uint32_t(1)); })}; invoke(t188672, NM(113), SITE(125847), t188673, uint32_t(5)); }); });
(void)({ const Value t188675 = P15_85357; ({ const Value t188676[] = {Value((x_85371 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t188677 = K2_85353; ({ const Value t188678[] = {({ const Value t188679 = K2_85353; ({ const Value t188680[] = {({ const Value t188681 = T6_85356; ({ const Value t188682[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t188681, NM(832), SITE(125848), t188682, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_85359, NM(224), SITE(125849)))))}; invoke(t188679, NM(264), SITE(125850), t188680, uint32_t(3)); }); })}; invoke(t188677, NM(263), SITE(125851), t188678, uint32_t(1)); }); }), Value(false)}; invoke(t188675, NM(113), SITE(125852), t188676, uint32_t(6)); }); });
(void)({ const Value t188683[] = {K2_85353, P15_85357, Value((x_85371 - 2.4)), Value((x_85371 - 1.3)), Value(0.1), Value(0.6), sd_85361, mat5_85358, Value(5.0)}; call(G.leaves2_3340, undefined, t188683, uint32_t(9)); });
(void)({ const Value t188684[] = {K2_85353, P15_85357, Value((x_85371 + 1.4)), Value((x_85371 + 2.2)), Value(0.1), Value(0.5), add(sd_85361, Value(1.0)), mat5_85358, Value(4.0)}; call(G.leaves2_3340, undefined, t188684, uint32_t(9)); });
}
(void)({ const Value t188685 = P15_85357; ({ const Value t188686[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t188687[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_85358, undefined, t188687, uint32_t(1)); })}; invoke(t188685, NM(113), SITE(125853), t188686, uint32_t(5)); }); });
{ double e_85374 = 1.0;
for (; (e_85374 < 7.0); (e_85374 = (e_85374 + 1.0))) {
(void)({ const Value t188689 = P15_85357; ({ const Value t188690[] = {listed({listed({listed({Value(11.4), Value((e_85374 * 0.56))}), listed({Value(14.8), Value((e_85374 * 0.56))})})}), null, Value(0.6)}; invoke(t188689, NM(276), SITE(125854), t188690, uint32_t(3)); }); });
} }
(void)({ const Value t188691 = P15_85357; ({ const Value t188692[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t188693[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_85358, undefined, t188693, uint32_t(1)); })}; invoke(t188691, NM(113), SITE(125855), t188692, uint32_t(5)); }); });
(void)({ const Value t188694 = P15_85357; ({ const Value t188695[] = {TX(8975), Value(13.1), Value(4.5), Value(0.5), ({ const Value t188696 = K2_85353; ({ const Value t188697[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t188696, NM(263), SITE(125856), t188697, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t188694, NM(39), SITE(125857), t188695, uint32_t(7)); }); });
(void)({ const Value t188698[] = {K2_85353, P15_85357, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM21_3326, Value(1.0), Value(1.8)}; call(G.lampRow_2763, undefined, t188698, uint32_t(6)); });
return undefined;
}
// golfer 101854
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85825 = c[0]; Value q2_85826 = c[1]; Value T6_85827 = c[2]; 
const Value t189849 = K2_85825; needObject(t189849); Value c2_85828 = get(t189849, NM(160), SITE(126532)); Value time_85829 = get(t189849, NM(154), SITE(126533)); double C7_85830 = 17.0; double u_85831 = Jmod(num(add(time_85829, Value((40.0 * num(({ const Value t189850 = q2_85826; ({ const Value t189851[] = {Value(1.0)}; invoke(t189850, NM(158), SITE(126534), t189851, uint32_t(1)); }); })))))), C7_85830); Value a2_85832 = ((u_85831 < 1.6) ? Value(2.6) : ((u_85831 < 1.9) ? ({ const Value t189852[] = {Value(2.6), Value((-1.0)), Value(((u_85831 - 1.6) / 0.3))}; call(G.mix3_261, undefined, t189852, uint32_t(3)); }) : ((u_85831 < 4.0) ? Value((-1.0)) : ({ const Value t189853[] = {Value((-1.0)), Value(2.6), ({ const Value t189854[] = {Value(u_85831), Value(12.0), Value(14.0)}; call(G.ease_263, undefined, t189854, uint32_t(3)); })}; call(G.mix3_261, undefined, t189853, uint32_t(3)); })))); double dir_85833 = (less(({ const Value t189855 = q2_85826; ({ const Value t189856[] = {Value(2.0)}; invoke(t189855, NM(158), SITE(126535), t189856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t189857[] = {K2_85825, get(q2_85826, NM(78), SITE(126536)), get(q2_85826, NM(139), SITE(126537)), made(SHAPE(2030), {Value(dir_85833), TX(1688), listed({Value((0.42 * std::cos((num(a2_85832) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_85832) - 1.2)))))})})}; call(G.who_3380, undefined, t189857, uint32_t(4)); });
Value P15_85834 = ({ const Value t189858[] = {K2_85825, get(T6_85827, NM(7), SITE(126538)), get(T6_85827, NM(8), SITE(126539)), get(T6_85827, NM(265), SITE(126540)), get(T6_85827, NM(269), SITE(126541)), Value(dir_85833)}; call(G.pen5_2707, undefined, t189858, uint32_t(6)); }); Value h4_85835 = listed({Value((0.42 * std::cos((num(a2_85832) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_85832) - 1.2)))))}); Value e_85836 = (less(a2_85832, Value(0.0), 1) ? listed({Value((num(element(h4_85835, 0.0)) - 1.0)), add(element(h4_85835, 1.0), Value(0.5))}) : (((u_85831 < 1.9) || (u_85831 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_85835, 0.0), Value(0.9)), add(element(h4_85835, 1.0), Value(0.6))})));
(void)({ const Value t189859 = P15_85834; ({ const Value t189860[] = {listed({listed({h4_85835, (((u_85831 > 14.0) || (u_85831 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_85836)})}), null, Value(1.0)}; invoke(t189859, NM(276), SITE(126542), t189860, uint32_t(3)); }); });
(void)({ const Value t189863 = ({ const Value t189861 = K2_85825; ({ const Value t189862[] = {G.WHITE25_3360, Value(0.95)}; invoke(t189861, NM(263), SITE(126543), t189862, uint32_t(2)); }); }); set(c2_85828, NM(27), t189863, SITE(126544)); t189863; });
if (((u_85831 < 1.8) || (u_85831 > 13.4))) {
(void)({ const Value t189864 = c2_85828; ({ const Value t189865[] = {Value((num(({ const Value t189866 = P15_85834; ({ const Value t189867[] = {Value(0.72)}; invoke(t189866, NM(114), SITE(126545), t189867, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t189868 = P15_85834; ({ const Value t189869[] = {Value(0.1)}; invoke(t189868, NM(271), SITE(126546), t189869, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t189864, NM(46), SITE(126547), t189865, uint32_t(4)); }); });
} else {
{
double t_85837 = (u_85831 - 1.8); double x_85838 = (0.7 + (11.0 * t_85837)); double y_85839 = ((9.0 * t_85837) - ((0.81 * t_85837) * t_85837));
if ((y_85839 > 0.0)) {
(void)({ const Value t189870 = c2_85828; ({ const Value t189871[] = {Value((num(({ const Value t189872 = P15_85834; ({ const Value t189873[] = {Value(x_85838)}; invoke(t189872, NM(114), SITE(126548), t189873, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t189874 = P15_85834; ({ const Value t189875[] = {Value(y_85839)}; invoke(t189874, NM(271), SITE(126549), t189875, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t189870, NM(46), SITE(126550), t189871, uint32_t(4)); }); });
}
}
}
{
double y_85840 = ({ Value t189880 = ({ const Value t189876 = get(K2_85825, NM(79), SITE(126551)); ({ const Value t189877[] = {add(get(q2_85826, NM(78), SITE(126552)), Value((24.0 * dir_85833))), get(q2_85826, NM(139), SITE(126553))}; invoke(t189876, NM(54), SITE(126554), t189877, uint32_t(2)); }); }); (num(t189880) - num(({ const Value t189878 = get(K2_85825, NM(79), SITE(126555)); ({ const Value t189879[] = {get(q2_85826, NM(78), SITE(126556)), get(q2_85826, NM(139), SITE(126557))}; invoke(t189878, NM(54), SITE(126558), t189879, uint32_t(2)); }); }))); });
(void)({ const Value t189881 = P15_85834; ({ const Value t189882[] = {listed({listed({listed({Value(24.0), Value(y_85840)}), listed({Value(24.0), Value((y_85840 + 2.6))})})}), null, Value(1.0)}; invoke(t189881, NM(276), SITE(126559), t189882, uint32_t(3)); }); });
(void)({ const Value t189883 = P15_85834; ({ const Value t189884[] = {listed({listed({Value(24.0), Value((y_85840 + 2.6))}), listed({Value(25.4), Value((y_85840 + 2.2))}), listed({Value(24.0), Value((y_85840 + 1.8))})}), ({ const Value t189885 = T6_85827; ({ const Value t189886[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t189885, NM(182), SITE(126560), t189886, uint32_t(1)); }); })}; invoke(t189883, NM(275), SITE(126561), t189884, uint32_t(2)); }); });
}
return undefined;
}
// nose2 105533
Value f14285(double x02_86935, double k_86936, Value P15_86910, double H6_86914, double N9_86930, Value w_86931) { 
return ({ const Value t191852 = P15_86910; ({ const Value t191853[] = {listed({listed({Value(x02_86935), Value((H6_86914 + 4.4))}), listed({Value((x02_86935 + ((k_86936 * N9_86930) * 0.5))), Value((H6_86914 + 4.3)), Value((x02_86935 + ((k_86936 * N9_86930) * 0.8))), Value((H6_86914 + 2.4))}), listed({Value((x02_86935 + (k_86936 * N9_86930))), Value((H6_86914 + 1.6)), Value((x02_86935 + ((k_86936 * N9_86930) * 0.97))), Value((H6_86914 + 0.9))}), listed({Value(x02_86935), Value((H6_86914 + 0.9))})}), w_86931}; invoke(t191852, NM(522), SITE(127524), t191853, uint32_t(2)); }); });
}
// function 106118
Value w14338(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87352 = c.fn->held_()[0]; const double R5_87353 = num(c.fn->held_()[1]);  Value __87354 = c[0]; Value e_87355 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_87352, Value(((num(e_87355) * G.TAU54_3415) / 10.0))))) * R5_87353) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_87352, Value(((num(e_87355) * G.TAU54_3415) / 10.0))))) * R5_87353) * 1.08)))})});
}
// fair4 108099
Value w14534(const Call& c) { Globals& G = *now_; (void)c;     Value e_88554 = c[0]; 
return ({ const Value t196485 = ({ const Value t196484[] = {e_88554}; call(G.day16_3624, undefined, t196484, uint32_t(1)); }); !truthy(t196485) ? t196485 : Value(less(get(get(e_88554, NM(151), SITE(130066)), NM(134), SITE(130067)), Value(0.15), 0)); });
}
// f3 108103
Value w14539(const Call& c) { (void)c;      
return Value(true);
}
// high3 108120
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value X_88591 = c[0]; Value z_88592 = c[1]; Value base11_88593 = c[2]; Value k_88594 = c[3]; Value sd_88595 = c[4]; 
return Value(({ double t196510 = (less(z_88592, Value(52.0), 0) ? (num(base11_88593) - 1.0) : (num(base11_88593) - 14.0)); (t196510 + (less(z_88592, Value(9000.0), 1) ? (260.0 * num(({ const Value t196509[] = {sd_88595, add(k_88594, Value(100.0)), X_88591, Value((num(z_88592) * 0.3))}; call(G.ribs2_3633, undefined, t196509, uint32_t(4)); }))) : 0.0)); }));
}
// species 108182
Value w14560(const Call& c) { (void)c;     Value r_88671 = c[0]; 
return (less(r_88671, Value(0.5), 0) ? listed({TX(2378), Value(8.0), Value(14.0)}) : (less(r_88671, Value(0.8), 0) ? listed({TX(2392), Value(8.0), Value(14.0)}) : listed({TX(2393), Value(8.0), Value(13.0)})));
}
// near 109114
Value w14607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88858 = c[0]; 
if ((less(s2_88858, add(({ Value t197068 = get(self, NM(129), SITE(130376)); add(t197068, Value(({ Value t197067 = get(self, NM(146), SITE(130377)); (num(t197067) * G.STEP9_3660); }))); }), Value(3000.0)), 1) || less(s2_88858, Value((num(({ Value t197070 = get(self, NM(129), SITE(130378)); add(t197070, Value(({ Value t197069 = get(self, NM(265), SITE(130379)); (num(t197069) * G.STEP9_3660); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t197071 = self; ({ const Value t197072[] = {Value((num(s2_88858) - 1200.0))}; invoke(t197071, NM(2603), SITE(130380), t197072, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// dryOf 109635
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value w_89139 = c[0]; Value doy_89140 = c[1]; 
return Value((truthy(({ const Value t197520 = get(get(w_89139, NM(79), SITE(130784)), NM(1456), SITE(130785)); truthy(t197520) ? t197520 : get(get(w_89139, NM(79), SITE(130786)), NM(1025), SITE(130787)); })) ? 0.0 : ({ Value t197519 = ({ const Value t197517[] = {doy_89140, Value(318.0), Value(338.0)}; call(G.ease_263, undefined, t197517, uint32_t(3)); }); Jmax(num(t197519), (1.0 - num(({ const Value t197518[] = {doy_89140, Value(78.0), Value(112.0)}; call(G.ease_263, undefined, t197518, uint32_t(3)); })))); })));
}
// ring3 110826
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89331 = c[0]; Value L5_89332 = c[1]; Value s0_89333 = c[2]; Value s1_89334 = c[3]; Value o0_89335 = c[4]; Value o1_89336 = c[5]; Value y02_89337 = c[6]; Value y12_89338 = c[7]; Value c2_89339 = c[8]; 
const Value t197750 = T6_89331; needObject(t197750); Value a2_89340 = get(t197750, NM(126), SITE(130938));
(void)({ const Value t197751 = L5_89332; ({ const Value t197752[] = {({ const Value t197753[] = {s0_89333, o0_89335, y02_89337}; call(a2_89340, undefined, t197753, uint32_t(3)); }), ({ const Value t197754[] = {s0_89333, o1_89336, y02_89337}; call(a2_89340, undefined, t197754, uint32_t(3)); }), ({ const Value t197755[] = {s0_89333, o1_89336, y12_89338}; call(a2_89340, undefined, t197755, uint32_t(3)); }), ({ const Value t197756[] = {s0_89333, o0_89335, y12_89338}; call(a2_89340, undefined, t197756, uint32_t(3)); }), ({ const Value t197757[] = {c2_89339, Value(0.86)}; call(G.dim5_3774, undefined, t197757, uint32_t(2)); }), Value(3.0)}; invoke(t197751, NM(1437), SITE(130939), t197752, uint32_t(6)); }); });
(void)({ const Value t197758 = L5_89332; ({ const Value t197759[] = {({ const Value t197760[] = {s1_89334, o0_89335, y02_89337}; call(a2_89340, undefined, t197760, uint32_t(3)); }), ({ const Value t197761[] = {s0_89333, o0_89335, y02_89337}; call(a2_89340, undefined, t197761, uint32_t(3)); }), ({ const Value t197762[] = {s0_89333, o0_89335, y12_89338}; call(a2_89340, undefined, t197762, uint32_t(3)); }), ({ const Value t197763[] = {s1_89334, o0_89335, y12_89338}; call(a2_89340, undefined, t197763, uint32_t(3)); }), ({ const Value t197764[] = {c2_89339, Value(0.76)}; call(G.dim5_3774, undefined, t197764, uint32_t(2)); }), Value(3.0)}; invoke(t197758, NM(1437), SITE(130940), t197759, uint32_t(6)); }); });
(void)({ const Value t197765 = L5_89332; ({ const Value t197766[] = {({ const Value t197767[] = {s1_89334, o1_89336, y02_89337}; call(a2_89340, undefined, t197767, uint32_t(3)); }), ({ const Value t197768[] = {s1_89334, o0_89335, y02_89337}; call(a2_89340, undefined, t197768, uint32_t(3)); }), ({ const Value t197769[] = {s1_89334, o0_89335, y12_89338}; call(a2_89340, undefined, t197769, uint32_t(3)); }), ({ const Value t197770[] = {s1_89334, o1_89336, y12_89338}; call(a2_89340, undefined, t197770, uint32_t(3)); }), ({ const Value t197771[] = {c2_89339, Value(0.7)}; call(G.dim5_3774, undefined, t197771, uint32_t(2)); }), Value(3.0)}; invoke(t197765, NM(1437), SITE(130941), t197766, uint32_t(6)); }); });
(void)({ const Value t197772 = L5_89332; ({ const Value t197773[] = {({ const Value t197774[] = {s0_89333, o1_89336, y02_89337}; call(a2_89340, undefined, t197774, uint32_t(3)); }), ({ const Value t197775[] = {s1_89334, o1_89336, y02_89337}; call(a2_89340, undefined, t197775, uint32_t(3)); }), ({ const Value t197776[] = {s1_89334, o1_89336, y12_89338}; call(a2_89340, undefined, t197776, uint32_t(3)); }), ({ const Value t197777[] = {s0_89333, o1_89336, y12_89338}; call(a2_89340, undefined, t197777, uint32_t(3)); }), ({ const Value t197778[] = {c2_89339, Value(0.92)}; call(G.dim5_3774, undefined, t197778, uint32_t(2)); }), Value(3.0)}; invoke(t197772, NM(1437), SITE(130942), t197773, uint32_t(6)); }); });
return undefined;
}
// function 111013
Value w14757(const Call& c) { (void)c;   const Value y_89603 = c.fn->held_()[0];   
return y_89603;
}
// up6 112810
double f14867(Value s2_90211, Value o_90212, Value sc_90200, Value out10_90203) { 
Value p_90213 = ({ const Value t198966 = sc_90200; ({ const Value t198967[] = {s2_90211, out10_90203}; invoke(t198966, NM(194), SITE(131665), t198967, uint32_t(2)); }); });
return (less(o_90212, add(get(p_90213, NM(1765), SITE(131668)), Value(0.05)), 1) ? ({ Value t198970 = ({ const Value t198968 = sc_90200; ({ const Value t198969[] = {p_90213, Value(1.0), o_90212, s2_90211}; invoke(t198968, NM(1228), SITE(131666), t198969, uint32_t(4)); }); }); (num(t198970) - num(get(p_90213, NM(221), SITE(131667)))); }) : 0.0);
}
Value w14867(const Call& c) { (void)c; const Value sc_90200 = c.fn->held_()[0]; const Value out10_90203 = c.fn->held_()[1]; return Value(f14867(c[0], c[1], sc_90200, out10_90203)); }
// field 113648
Value w14965(const Call& c) { (void)c; Value self = c.self;    Value P15_90662 = c[0]; Value top3_90663 = c[1]; Value put7_90664 = c[2]; 
return Value(function(w14966, "RING", 3, {}, 2));
}
// function 113757
Value w14998(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_90801 = c.fn->held_()[0]; const Value i_90806 = c.fn->held_()[1]; const Value lats_90792 = c.fn->held_()[2]; const Value l_90790 = c.fn->held_()[3]; const Value h4_90774 = c.fn->held_()[4]; const Value s2_90805 = c.fn->held_()[5]; const Value side8_90800 = c.fn->held_()[6]; const Value base11_90788 = c.fn->held_()[7];  Value v_90807 = c[0]; Value j_90808 = c[1]; 
Value p_90809 = element(R5_90801, i_90806); double up6_90810 = (truthy(j_90808) ? std::fabs(({ double t200135 = ({ Value t200132 = element(p_90809, ({ Value t200131 = add(j_90808, Value(1.0)); Jmin(num(t200131), (num(lengthOf(lats_90792, SITE(132417))) - 1.0)); })); (num(t200132) - num(element(p_90809, (num(j_90808) - 1.0)))); }); (t200135 / ({ Value t200134 = element(lats_90792, ({ Value t200133 = add(j_90808, Value(1.0)); Jmin(num(t200133), (num(lengthOf(lats_90792, SITE(132418))) - 1.0)); })); (num(t200134) - num(element(lats_90792, (num(j_90808) - 1.0)))); })); })) : 0.1); double i0_90811 = Jmax(0.0, (num(i_90806) - 1.0)); double i1_90812 = ({ double t200136 = (num(lengthOf(l_90790, SITE(132419))) - 1.0); Jmin(t200136, num(add(i_90806, Value(1.0)))); }); double al_90813 = ({ double t200139 = ({ Value t200137 = element(element(R5_90801, i1_90812), j_90808); (num(t200137) - num(element(element(R5_90801, i0_90811), j_90808))); }); (t200139 / Jmax(0.5, ({ Value t200138 = element(l_90790, i1_90812); (num(t200138) - num(element(l_90790, i0_90811))); }))); }); Value sh3_90814 = ({ const Value t200140[] = {Value((({ double t200145 = (((0.96 - (0.2 * up6_90810)) - ((0.16 * al_90813) * ((al_90813 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t200141[] = {get(h4_90774, NM(137), SITE(132420)), Value(72.0), Value((({ double t200142 = (num(s2_90805) / 70.0); (t200142 + ((num(side8_90800) * num(v_90807)) / 40.0)); }) + 90.0))}; call(G.noise_265, undefined, t200141, uint32_t(3)); })))); (t200145 + (0.1 * num(({ const Value t200143[] = {get(h4_90774, NM(137), SITE(132421)), Value(74.0), Value((({ double t200144 = (num(s2_90805) / 19.0); (t200144 + ((num(side8_90800) * num(v_90807)) / 13.0)); }) + 400.0))}; call(G.noise_265, undefined, t200143, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_260, undefined, t200140, uint32_t(3)); });
return ({ const Value t200146[] = {base11_90788, sh3_90814}; call(G.dim10_3932, undefined, t200146, uint32_t(2)); });
}
// function 114110
Value w15083(const Call& c) { (void)c;   const Value o_91305 = c.fn->held_()[0]; const double e_91309 = num(c.fn->held_()[1]);  Value f3_91317 = c[0]; 
return add(({ const Value t200705[] = {f3_91317}; call(o_91305, undefined, t200705, uint32_t(1)); }), Value(e_91309));
}
// lake 114202
Value w15126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91473 = c[0]; Value l_91474 = c[1]; Value o_91475 = c[2]; Value z0_91476 = c[3]; Value z1_91477 = c[4]; Value U2_91478 = c[5]; 
const Value t200863 = k_91473; needObject(t200863); Value band7_91479 = get(t200863, NM(725), SITE(132861)); Value fine2_91480 = get(t200863, NM(631), SITE(132862));
(void)({ const Value t200864[] = {l_91474, ({ const Value t200865[] = {z0_91476}; call(o_91475, undefined, t200865, uint32_t(1)); }), Value(0.02), ({ const Value t200866[] = {z0_91476}; call(o_91475, undefined, t200866, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_91478, Value(3.0))}; call(band7_91479, undefined, t200864, uint32_t(7)); });
Value n3_91481 = (truthy(fine2_91480) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_91482 = 0.0;
for (; ({ double t200868 = (i_91482 + 1.0); less(Value(t200868), lengthOf(n3_91481, SITE(132863)), 0); }); (i_91482 = (i_91482 + 1.0))) {
(void)({ const Value t200869[] = {l_91474, ({ const Value t200870[] = {element(n3_91481, i_91482)}; call(o_91475, undefined, t200870, uint32_t(1)); }), Value((-2.6)), ({ const Value t200871[] = {element(n3_91481, (i_91482 + 1.0))}; call(o_91475, undefined, t200871, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_91478, Value(1.0))}; call(band7_91479, undefined, t200869, uint32_t(7)); });
} }
(void)({ const Value t200872[] = {l_91474, ({ const Value t200873[] = {z1_91477}; call(o_91475, undefined, t200873, uint32_t(1)); }), Value((-2.7)), ({ const Value t200874[] = {z1_91477}; call(o_91475, undefined, t200874, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_91478, Value(3.0))}; call(band7_91479, undefined, t200872, uint32_t(7)); });
return undefined;
}
// function 114614
Value w15190(const Call& c) { (void)c;      
return Value((-8.2));
}
// rnd2 116344
Value w15281(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4018 = ({ double t201818 = G.seed_4018; double(i32(t201818) ^ i32(double(int32_t(u32(G.seed_4018) << (u32(13.0) & 31))))); }));
(void)(G.seed_4018 = ({ double t201819 = G.seed_4018; double(i32(t201819) ^ i32(double(u32(G.seed_4018) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4018 = ({ double t201820 = G.seed_4018; double(i32(t201820) ^ i32(double(int32_t(u32(G.seed_4018) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4018) >> (u32(0.0) & 31)) / 4294967296.0));
}
// keep4 118971
Value f15469(Value p_93051, Value l_93052, Value K2_93046, Value fine2_92905, Value D10_92904, Value side8_92973) { 
return ({ const Value t204260 = K2_93046; ({ const Value t204261[] = {f15468(get(p_93051, NM(78), SITE(135670)), fine2_92905, D10_92904, side8_92973), ({ const Value t204262 = l_93052; ({ const Value t204263[] = {Value(function(w15470, "", 1, {}, 2))}; invoke(t204262, NM(16), SITE(135671), t204263, uint32_t(1)); }); })}; invoke(t204260, NM(200), SITE(135672), t204261, uint32_t(2)); }); });
}
// function 119097
Value w15485(const Call& c) { (void)c;   const Value sh3_93144 = c.fn->held_()[0];  Value v_93147 = c[0]; 
return Value((num(v_93147) * num(sh3_93144)));
}
// structures 119344
Value w15538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_93327 = c[0]; Value P15_93328 = c[1]; Value at18_93329 = c[2]; Value out10_93330 = c[3]; const Value t204555 = c[4]; needObject(t204555); Value tun_93331 = get(t204555, NM(1775), SITE(135978)); Value bri_93332 = get(t204555, NM(1776), SITE(135979)); Value town2_93333 = get(t204555, NM(130), SITE(135980)); Value stops2_93334 = get(t204555, NM(1777), SITE(135981)); Value step5_93335 = get(t204555, NM(441), SITE(135982)); Value N9_93336 = get(t204555, NM(193), SITE(135983)); Value M7_93337 = get(t204555, NM(1379), SITE(135984)); 
Value w_93338 = get(self, NM(4), SITE(135985)); Value R03_93339 = Value(function(w15539, "R03", 3, {at18_93329}, 2));
if (truthy(get(w_93338, NM(123), SITE(135986)))) {
{
(void)f4613(self, L5_93327, out10_93330);
return undefined;
}
}
if (truthy(get(w_93338, NM(1435), SITE(135987)))) {
(void)f2208(self, L5_93327, out10_93330);
}
{ double i_93343 = 0.0;
for (; less(Value(i_93343), N9_93336, 0); (i_93343 = (i_93343 + 1.0))) {
{
Value a2_93344 = element(P15_93328, i_93343); Value b_93345 = element(P15_93328, (i_93343 + 1.0));
if ((less(get(get(a2_93344, NM(763), SITE(135988)), NM(544), SITE(135989)), Value(0.6), 1) && !truthy(get(a2_93344, NM(1775), SITE(135990))))) {
for (Walk t204557(listed({Value((-0.35)), Value(0.35)})); t204557.next();) { Value e_93353 = t204557.now();
{

(void)({ Value t204558 = f15541(a2_93344, e_93353); Value t204559 = f15541(b_93345, e_93353); f15540(t204558, t204559, 0.42, 0.74, G.STEEL9_4135, MISSING, L5_93327, R03_93339, a2_93344, b_93345); });
(void)({ Value t204560 = f15541(a2_93344, e_93353); Value t204561 = f15541(b_93345, e_93353); f15540(t204560, t204561, 0.74, 0.78, G.WHITE32_4137, MISSING, L5_93327, R03_93339, a2_93344, b_93345); });
if (less(e_93353, Value(0.0), 1)) {
(void)({ const Value t204562 = self; ({ const Value t204563[] = {L5_93327, a2_93344, at18_93329, f15541(a2_93344, e_93353), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4136}; invoke(t204562, NM(1059), SITE(135991), t204563, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4050(self, L5_93327, P15_93328, at18_93329, out10_93330, step5_93335);
if (!truthy(M7_93337)) {
{
for (Walk t204564(tun_93331); t204564.next();) { Value t_93356 = t204564.now();
if ((({ Value t204565 = get(t_93356, NM(76), SITE(135992)); less(t204565, get(out10_93330, NM(78), SITE(135993)), 1); }) && ({ Value t204567 = get(t_93356, NM(78), SITE(135994)); less(t204567, ({ Value t204566 = get(out10_93330, NM(78), SITE(135995)); add(t204566, get(out10_93330, NM(59), SITE(135996))); }), 0); }))) {
(void)f4239(self, L5_93327, out10_93330, t_93356);
}
}
(void)f4221(self, L5_93327, out10_93330);
}
}
if (truthy(M7_93337)) {
{
for (Walk t204568(tun_93331); t204568.next();) { Value t_93357 = t204568.now();
for (Walk t204569(listed({listed({get(t_93357, NM(78), SITE(135997)), Value(1.0)}), listed({get(t_93357, NM(76), SITE(135998)), Value((-1.0))})})); t204569.next();) { const Value t204570 = listOf(t204569.now()); Value s2_93358 = element(t204570, 0.0); Value dir_93359 = element(t204570, 1.0);
if ((less(s2_93358, get(out10_93330, NM(78), SITE(135999)), 3) && less(s2_93358, ({ Value t204571 = get(out10_93330, NM(78), SITE(136000)); add(t204571, get(out10_93330, NM(59), SITE(136001))); }), 0))) {
{
Value c2_93360 = ({ const Value t204572 = get(self, NM(153), SITE(136002)); ({ const Value t204573[] = {s2_93358, Value(object())}; invoke(t204572, NM(54), SITE(136003), t204573, uint32_t(2)); }); }); Value q2_93361 = ({ const Value t204574 = w_93338; ({ const Value t204575[] = {s2_93358}; invoke(t204574, NM(147), SITE(136004), t204575, uint32_t(1)); }); }); Value p_93362 = made(SHAPE(2215), {s2_93358, Value(({ Value t204576 = get(c2_93360, NM(7), SITE(136005)); (num(t204576) - num(get(out10_93330, NM(7), SITE(136006)))); })), Value(({ Value t204577 = get(c2_93360, NM(8), SITE(136007)); (num(t204577) - num(get(out10_93330, NM(8), SITE(136008)))); })), Value(({ Value t204578 = get(c2_93360, NM(139), SITE(136009)); (num(t204578) - num(get(out10_93330, NM(139), SITE(136010)))); })), Value(std::cos(num(get(c2_93360, NM(126), SITE(136011))))), Value(std::sin(num(get(c2_93360, NM(126), SITE(136012))))), get(c2_93360, NM(8), SITE(136013))}); double eL_93363 = (num(({ const Value t204579[] = {q2_93361}; call(G.farOf_279, undefined, t204579, uint32_t(1)); })) - 30.0); double eR_93364 = (30.0 - num(({ const Value t204580[] = {q2_93361}; call(G.nearOf_278, undefined, t204580, uint32_t(1)); }))); Value col_93365 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_93366 = 10.6;
double l_93368 = (-8.3); double r_93369 = (eR_93364 + 1.4);
(void)({ eL_93363; undefined; });
(void)({ dir_93359; undefined; });
(void)f15542((l_93368 - 0.7), l_93368, (-1.0), top3_93366, undefined, col_93365, L5_93327, R03_93339, p_93362);
(void)f15542(r_93369, (r_93369 + 0.7), (-1.0), top3_93366, undefined, col_93365, L5_93327, R03_93339, p_93362);
for (Walk t204581(listed({listed({Value((l_93368 - 0.7)), Value((-1.0))}), listed({Value((r_93369 + 0.7)), Value(1.0)})})); t204581.next();) { const Value t204582 = listOf(t204581.now()); Value o_93377 = element(t204582, 0.0); Value d_93378 = element(t204582, 1.0);
{
Value b2_93379 = ({ const Value t204583 = self; ({ const Value t204584[] = {p_93362, Value((num(dir_93359) * 5.0))}; invoke(t204583, NM(694), SITE(136014), t204584, uint32_t(2)); }); }); Value e_93380 = add(o_93377, Value((num(d_93378) * 4.6))); double y12_93381 = (top3_93366 - 0.5); double y2_93382 = (top3_93366 - 2.6); Value f3_93383 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_93384 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t204589 = ({ const Value t204585[] = {p_93362, o_93377, Value((-1.0))}; call(R03_93339, undefined, t204585, uint32_t(3)); }); Value t204590 = ({ const Value t204586[] = {p_93362, e_93380, Value((-1.0))}; call(R03_93339, undefined, t204586, uint32_t(3)); }); Value t204591 = ({ const Value t204587[] = {p_93362, e_93380, Value(y2_93382)}; call(R03_93339, undefined, t204587, uint32_t(3)); }); f15543(t204589, t204590, t204591, ({ const Value t204588[] = {p_93362, o_93377, Value(y12_93381)}; call(R03_93339, undefined, t204588, uint32_t(3)); }), f3_93383, d_93378, L5_93327); });
(void)({ Value t204596 = ({ const Value t204592[] = {p_93362, o_93377, Value(y12_93381)}; call(R03_93339, undefined, t204592, uint32_t(3)); }); Value t204597 = ({ const Value t204593[] = {p_93362, e_93380, Value(y2_93382)}; call(R03_93339, undefined, t204593, uint32_t(3)); }); Value t204598 = ({ const Value t204594[] = {b2_93379, e_93380, Value(y2_93382)}; call(R03_93339, undefined, t204594, uint32_t(3)); }); f15543(t204596, t204597, t204598, ({ const Value t204595[] = {b2_93379, o_93377, Value(y12_93381)}; call(R03_93339, undefined, t204595, uint32_t(3)); }), k_93384, d_93378, L5_93327); });
(void)({ Value t204603 = ({ const Value t204599[] = {p_93362, e_93380, Value((-1.0))}; call(R03_93339, undefined, t204599, uint32_t(3)); }); Value t204604 = ({ const Value t204600[] = {b2_93379, e_93380, Value((-1.0))}; call(R03_93339, undefined, t204600, uint32_t(3)); }); Value t204605 = ({ const Value t204601[] = {b2_93379, e_93380, Value(y2_93382)}; call(R03_93339, undefined, t204601, uint32_t(3)); }); f15543(t204603, t204604, t204605, ({ const Value t204602[] = {p_93362, e_93380, Value(y2_93382)}; call(R03_93339, undefined, t204602, uint32_t(3)); }), f3_93383, d_93378, L5_93327); });
for (Walk t204606(listed({Value(0.36), Value(0.7)})); t204606.next();) { Value u_93391 = t204606.now();
{
Value x_93392 = ({ const Value t204607[] = {o_93377, e_93380, u_93391}; call(G.mix3_261, undefined, t204607, uint32_t(3)); }); Value h4_93393 = ({ const Value t204608[] = {Value(y12_93381), Value(y2_93382), u_93391}; call(G.mix3_261, undefined, t204608, uint32_t(3)); });
Value p1_93394 = ({ const Value t204609 = self; ({ const Value t204610[] = {p_93362, Value((num(dir_93359) * 0.06))}; invoke(t204609, NM(694), SITE(136015), t204610, uint32_t(2)); }); });
(void)({ Value t204615 = ({ const Value t204611[] = {p1_93394, Value((num(x_93392) - 0.05)), Value((-1.0))}; call(R03_93339, undefined, t204611, uint32_t(3)); }); Value t204616 = ({ const Value t204612[] = {p1_93394, add(x_93392, Value(0.05)), Value((-1.0))}; call(R03_93339, undefined, t204612, uint32_t(3)); }); Value t204617 = ({ const Value t204613[] = {p1_93394, add(x_93392, Value(0.05)), Value((num(h4_93393) - 0.3))}; call(R03_93339, undefined, t204613, uint32_t(3)); }); Value t204618 = ({ const Value t204614[] = {p1_93394, Value((num(x_93392) - 0.05)), Value((num(h4_93393) - 0.3))}; call(R03_93339, undefined, t204614, uint32_t(3)); }); f15543(t204615, t204616, t204617, t204618, listed({Value(104.0), Value(101.0), Value(95.0)}), d_93378, L5_93327); });
}
}
}
}
Value m3_93370 = ({ const Value t204619 = G.Moon_3949; ({ const Value t204620[] = {made(SHAPE(2216), {Value(eR_93364)})}; invoke(t204619, NM(3362), SITE(136016), t204620, uint32_t(1)); }); }); Value b_93371 = ({ const Value t204621 = self; ({ const Value t204622[] = {p_93362, Value((num(dir_93359) * 0.5))}; invoke(t204621, NM(694), SITE(136017), t204622, uint32_t(2)); }); });
(void)({ const Value t204623 = G.Moon_3949; ({ const Value t204624[] = {m3_93370, Value(top3_93366), Value(function(w15544, "", 4, {L5_93327, R03_93339, p_93362, col_93365}, 2))}; invoke(t204623, NM(3365), SITE(136018), t204624, uint32_t(3)); }); });
{ double j_93399 = 0.0;
for (; ({ double t204626 = (j_93399 + 1.0); less(Value(t204626), lengthOf(m3_93370, SITE(136019)), 0); }); (j_93399 = (j_93399 + 1.0))) {
{
Value A3_93401 = element(m3_93370, j_93399); Value B13_93402 = element(m3_93370, (j_93399 + 1.0)); Value C7_93403 = f15545(B13_93402, (j_93399 + 1.0), m3_93370); Value D10_93404 = f15545(A3_93401, j_93399, m3_93370);
(void)({ const Value t204627 = L5_93327; ({ const Value t204628[] = {({ Arr* t204629 = array(2); t204629->push(b_93371); spread(t204629, A3_93401); const Value t204629r = call(R03_93339, undefined, t204629->a, uint32_t(t204629->n)); keep(t204629); t204629r; }), ({ Arr* t204630 = array(2); t204630->push(b_93371); spread(t204630, B13_93402); const Value t204630r = call(R03_93339, undefined, t204630->a, uint32_t(t204630->n)); keep(t204630); t204630r; }), ({ Arr* t204631 = array(2); t204631->push(b_93371); spread(t204631, C7_93403); const Value t204631r = call(R03_93339, undefined, t204631->a, uint32_t(t204631->n)); keep(t204631); t204631r; }), ({ Arr* t204632 = array(2); t204632->push(b_93371); spread(t204632, D10_93404); const Value t204632r = call(R03_93339, undefined, t204632->a, uint32_t(t204632->n)); keep(t204632); t204632r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t204627, NM(1437), SITE(136020), t204628, uint32_t(6)); }); });
(void)({ const Value t204633 = L5_93327; ({ const Value t204634[] = {({ Arr* t204635 = array(2); t204635->push(b_93371); spread(t204635, D10_93404); const Value t204635r = call(R03_93339, undefined, t204635->a, uint32_t(t204635->n)); keep(t204635); t204635r; }), ({ Arr* t204636 = array(2); t204636->push(b_93371); spread(t204636, C7_93403); const Value t204636r = call(R03_93339, undefined, t204636->a, uint32_t(t204636->n)); keep(t204636); t204636r; }), ({ Arr* t204637 = array(2); t204637->push(p_93362); spread(t204637, C7_93403); const Value t204637r = call(R03_93339, undefined, t204637->a, uint32_t(t204637->n)); keep(t204637); t204637r; }), ({ Arr* t204638 = array(2); t204638->push(p_93362); spread(t204638, D10_93404); const Value t204638r = call(R03_93339, undefined, t204638->a, uint32_t(t204638->n)); keep(t204638); t204638r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t204633, NM(1437), SITE(136021), t204634, uint32_t(6)); }); });
(void)({ const Value t204639 = L5_93327; ({ const Value t204640[] = {({ Arr* t204641 = array(2); t204641->push(p_93362); spread(t204641, A3_93401); const Value t204641r = call(R03_93339, undefined, t204641->a, uint32_t(t204641->n)); keep(t204641); t204641r; }), ({ Arr* t204642 = array(2); t204642->push(p_93362); spread(t204642, B13_93402); const Value t204642r = call(R03_93339, undefined, t204642->a, uint32_t(t204642->n)); keep(t204642); t204642r; }), ({ Arr* t204643 = array(2); t204643->push(b_93371); spread(t204643, B13_93402); const Value t204643r = call(R03_93339, undefined, t204643->a, uint32_t(t204643->n)); keep(t204643); t204643r; }), ({ Arr* t204644 = array(2); t204644->push(b_93371); spread(t204644, A3_93401); const Value t204644r = call(R03_93339, undefined, t204644->a, uint32_t(t204644->n)); keep(t204644); t204644r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t204639, NM(1437), SITE(136022), t204640, uint32_t(6)); }); });
}
} }
(void)f15542((l_93368 - 1.0), (r_93369 + 1.0), top3_93366, (top3_93366 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_93365, L5_93327, R03_93339, p_93362);
(void)({ const Value t204645 = L5_93327; ({ const Value t204646[] = {({ const Value t204647[] = {p_93362, Value((l_93368 - 1.0)), Value((top3_93366 + 0.8))}; call(R03_93339, undefined, t204647, uint32_t(3)); }), ({ const Value t204648[] = {p_93362, Value((r_93369 + 1.0)), Value((top3_93366 + 0.8))}; call(R03_93339, undefined, t204648, uint32_t(3)); }), ({ const Value t204649[] = {({ const Value t204650 = self; ({ const Value t204651[] = {p_93362, Value((num(dir_93359) * 3.0))}; invoke(t204650, NM(694), SITE(136023), t204651, uint32_t(2)); }); }), Value((r_93369 + 1.0)), Value((top3_93366 + 0.8))}; call(R03_93339, undefined, t204649, uint32_t(3)); }), ({ const Value t204652[] = {({ const Value t204653 = self; ({ const Value t204654[] = {p_93362, Value((num(dir_93359) * 3.0))}; invoke(t204653, NM(694), SITE(136024), t204654, uint32_t(2)); }); }), Value((l_93368 - 1.0)), Value((top3_93366 + 0.8))}; call(R03_93339, undefined, t204652, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t204645, NM(1437), SITE(136025), t204646, uint32_t(5)); }); });
for (Walk t204655(listed({Value((l_93368 + 0.7)), Value(((l_93368 + r_93369) / 2.0)), Value((r_93369 - 0.7))})); t204655.next();) { Value o_93408 = t204655.now();
{
Value p1_93409 = ({ const Value t204656 = self; ({ const Value t204657[] = {p_93362, Value((num(dir_93359) * 0.06))}; invoke(t204656, NM(694), SITE(136026), t204657, uint32_t(2)); }); });
(void)({ const Value t204658 = L5_93327; ({ const Value t204659[] = {({ const Value t204660[] = {p1_93409, Value((num(o_93408) - 0.12)), Value(7.7)}; call(R03_93339, undefined, t204660, uint32_t(3)); }), ({ const Value t204661[] = {p1_93409, add(o_93408, Value(0.12)), Value(7.7)}; call(R03_93339, undefined, t204661, uint32_t(3)); }), ({ const Value t204662[] = {p1_93409, add(o_93408, Value(0.12)), Value(top3_93366)}; call(R03_93339, undefined, t204662, uint32_t(3)); }), ({ const Value t204663[] = {p1_93409, Value((num(o_93408) - 0.12)), Value(top3_93366)}; call(R03_93339, undefined, t204663, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t204658, NM(1437), SITE(136027), t204659, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t204664(town2_93333); t204664.next();) { Value t_93410 = t204664.now();
{ Box* X_93411 = box(Value((std::ceil((({ Value t204667 = ({ const Value t204666[] = {t_93410, town2_93333, Value(20.0)}; call(G.begins_382, undefined, t204666, uint32_t(3)); }); Jmax(num(t204667), num(get(out10_93330, NM(78), SITE(136028)))); }) / 35.0)) * 35.0)));
for (bool t204665 = false;; t204665 = true) { if (t204665) { X_93411 = box(X_93411->v); (void)(X_93411->v = add(X_93411->v, Value(35.0)));
 } if (!({ Value t204670 = X_93411->v; less(t204670, Value(({ double t204669 = (num(get(t_93410, NM(76), SITE(136029))) - 20.0); Jmin(t204669, num(({ Value t204668 = get(out10_93330, NM(78), SITE(136030)); add(t204668, get(out10_93330, NM(59), SITE(136031))); }))); })), 0); })) break;
{
if (truthy(({ const Value t204675 = ({ const Value t204671 = tun_93331; ({ const Value t204672[] = {Value(function(w15546, "", 1, {Value(reinterpret_cast<uint64_t>(X_93411), 0)}, 2))}; invoke(t204671, NM(56), SITE(136032), t204672, uint32_t(1)); }); }); truthy(t204675) ? t204675 : ({ const Value t204673 = bri_93332; ({ const Value t204674[] = {Value(function(w15547, "", 1, {Value(reinterpret_cast<uint64_t>(X_93411), 0)}, 2))}; invoke(t204673, NM(56), SITE(136033), t204674, uint32_t(1)); }); }); }))) {
continue;
}
Value p_93412 = ({ const Value t204676 = self; ({ const Value t204677[] = {X_93411->v, out10_93330}; invoke(t204676, NM(194), SITE(136034), t204677, uint32_t(2)); }); });
for (Walk t204678(listed({Value((-1.0)), Value(1.0)})); t204678.next();) { Value side8_93415 = t204678.now();
{
double o_93416 = (num(side8_93415) * num(add(({ Value t204679 = (less(side8_93415, Value(0.0), 0) ? get(p_93412, NM(1764), SITE(136035)) : get(p_93412, NM(1765), SITE(136036))); add(t204679, Value(G.KERB_1435)); }), Value(0.08))));
if ((less(side8_93415, Value(0.0), 1) && less(get(p_93412, NM(1765), SITE(136037)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t204680 = self; ({ const Value t204681[] = {L5_93327, p_93412, at18_93329, Value(o_93416), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4136}; invoke(t204680, NM(1059), SITE(136038), t204681, uint32_t(8)); }); });
{
Value e_93417 = ({ const Value t204682[] = {Value((({ Value t204687 = ({ const Value t204683 = w_93338; ({ const Value t204684[] = {add(X_93411->v, Value(6.0))}; invoke(t204683, NM(42), SITE(136039), t204684, uint32_t(1)); }); }); (num(t204687) - num(({ const Value t204685 = w_93338; ({ const Value t204686[] = {Value((num(X_93411->v) - 6.0))}; invoke(t204685, NM(42), SITE(136040), t204686, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_260, undefined, t204682, uint32_t(3)); }); Value V5_93418 = ({ const Value t204689 = out10_93330; Value t204688 = get(t204689, NM(3392), SITE(136041)); if (!truthy(t204688)) { t204688 = Value(array()); set(t204689, NM(3392), t204688, SITE(136042)); } t204688; }); Value f3_93419 = ({ const Value t204690[] = {p_93412, Value(o_93416), get(p_93412, NM(221), SITE(136043))}; call(at18_93329, undefined, t204690, uint32_t(3)); });
for (Walk t204691(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t204691.next();) { const Value t204692 = listOf(t204691.now()); Value m3_93420 = element(t204692, 0.0); Value t2_93421 = element(t204692, 1.0);
(void)({ const Value t204693 = V5_93418; ({ Arr* t204694 = array(7); spread(t204694, f3_93419); t204694->push(Value((-1.0))); t204694->push(Value((-1.0))); t204694->push(Value((num(m3_93420) * 0.09))); t204694->push(Value((num(t2_93421) * 8.0))); t204694->push(Value((num(get(p_93412, NM(146), SITE(136044))) * num(e_93417)))); t204694->push(Value(((-num(get(p_93412, NM(160), SITE(136045)))) * num(e_93417)))); const Value t204694r = invoke(t204693, NM(2), SITE(136046), t204694->a, uint32_t(t204694->n)); keep(t204694); t204694r; }); });
}
}
(void)({ const Value t204695 = self; ({ const Value t204696[] = {L5_93327, p_93412, at18_93329, Value((o_93416 - (num(side8_93415) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4136, Value(7.95)}; invoke(t204695, NM(1059), SITE(136047), t204696, uint32_t(9)); }); });
(void)({ const Value t204697 = self; ({ const Value t204698[] = {L5_93327, p_93412, at18_93329, Value((o_93416 - (num(side8_93415) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t204697, NM(1059), SITE(136048), t204698, uint32_t(9)); }); });
(void)({ const Value t204699 = get(out10_93330, NM(288), SITE(136049)); ({ const Value t204700[] = {made(SHAPE(417), {({ const Value t204701[] = {p_93412, Value((o_93416 - (num(side8_93415) * 1.7))), add(get(p_93412, NM(221), SITE(136050)), Value(7.8))}; call(at18_93329, undefined, t204701, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t204702 = (Jround((num(X_93411->v) / 35.0)) * 2.0); (t204702 + (less(side8_93415, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t204703[] = {p_93412, Value((o_93416 - (num(side8_93415) * 1.7))), add(get(p_93412, NM(221), SITE(136051)), Value(0.05))}; call(at18_93329, undefined, t204703, uint32_t(3)); })})}; invoke(t204699, NM(2), SITE(136052), t204700, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t204704 = self; ({ const Value t204705[] = {L5_93327, at18_93329, out10_93330}; invoke(t204704, NM(1575), SITE(136053), t204705, uint32_t(3)); }); });
if (({ Value t204706 = get(out10_93330, NM(59), SITE(136054)); less(t204706, Value(G.PIECE_4115), 2); })) {
for (Walk t204707(f784(w_93338, std::floor((({ Value t204708 = get(out10_93330, NM(78), SITE(136055)); (num(t204708) / G.PIECE_4115); }) + 0.5)))); t204707.next();) { Value e_93422 = t204707.now();
{
Value X_93423 = get(e_93422, NM(114), SITE(136056));
if (truthy(({ const Value t204730 = ({ const Value t204727 = ({ const Value t204725 = ({ const Value t204722 = ({ const Value t204716 = ({ const Value t204709 = town2_93333; ({ const Value t204710[] = {Value(function(w15548, "", 1, {X_93423}, 2))}; invoke(t204709, NM(56), SITE(136057), t204710, uint32_t(1)); }); }); truthy(t204716) ? t204716 : ({ Value t204712; t204712 = ({ const Value t204714 = ({ const Value t204713 = M7_93337; if (t204713.none()) goto L204711; get(t204713, NM(3283), SITE(136058)); }); ({ const Value t204715[] = {Value(function(w15549, "", 1, {X_93423}, 2))}; invoke(t204714, NM(56), SITE(136059), t204715, uint32_t(1)); }); }); L204711: t204712; }); }); truthy(t204722) ? t204722 : ({ Value t204718; t204718 = ({ const Value t204720 = ({ const Value t204719 = M7_93337; if (t204719.none()) goto L204717; get(t204719, NM(3353), SITE(136060)); }); ({ const Value t204721[] = {Value(function(w15550, "", 1, {X_93423}, 2))}; invoke(t204720, NM(56), SITE(136061), t204721, uint32_t(1)); }); }); L204717: t204718; }); }); truthy(t204725) ? t204725 : ({ const Value t204723 = tun_93331; ({ const Value t204724[] = {Value(function(w15551, "", 1, {X_93423}, 2))}; invoke(t204723, NM(56), SITE(136062), t204724, uint32_t(1)); }); }); }); truthy(t204727) ? t204727 : ({ const Value t204726[] = {w_93338, X_93423}; call(G.roofed_3818, undefined, t204726, uint32_t(2)); }); }); truthy(t204730) ? t204730 : ({ const Value t204728 = bri_93332; ({ const Value t204729[] = {Value(function(w15552, "", 1, {X_93423}, 2))}; invoke(t204728, NM(56), SITE(136063), t204729, uint32_t(1)); }); }); }))) {
continue;
}
Value p_93424 = ({ const Value t204731 = self; ({ const Value t204732[] = {X_93423, out10_93330}; invoke(t204731, NM(194), SITE(136064), t204732, uint32_t(2)); }); }); Value Q6_93425 = ({ const Value t204733 = w_93338; ({ const Value t204734[] = {X_93423}; invoke(t204733, NM(147), SITE(136065), t204734, uint32_t(1)); }); });
for (Walk t204735(listed({Value((-1.0)), Value(1.0)})); t204735.next();) { Value side8_93431 = t204735.now();
{
if (truthy(({ const Value t204740 = ({ const bool t204737 = (less(side8_93431, Value(0.0), 1) && less(get(p_93424, NM(1765), SITE(136066)), Value(8.0), 1)); t204737 ? Value(t204737) : ({ const Value t204736 = get(e_93422, NM(115), SITE(136067)); !truthy(t204736) ? t204736 : Value(!equal(get(e_93422, NM(115), SITE(136068)), side8_93431)); }); }); truthy(t204740) ? t204740 : Value(less(({ const Value t204738 = get(self, NM(115), SITE(136069)); ({ const Value t204739[] = {X_93423, side8_93431}; invoke(t204738, NM(1495), SITE(136070), t204739, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on13_93432 = ({ const Value t204741 = get(self, NM(115), SITE(136071)); ({ const Value t204742[] = {X_93423, side8_93431}; invoke(t204741, NM(544), SITE(136072), t204742, uint32_t(2)); }); });
if (truthy(({ const Value t204744 = ({ const Value t204743 = on13_93432; !truthy(t204743) ? t204743 : Value(equal(get(e_93422, NM(57), SITE(136073)), TX(663))); }); !truthy(t204744) ? t204744 : Value(!truthy(get(e_93422, NM(34), SITE(136074)))); }))) {
continue;
}
(void)({ double t204751 = (num(side8_93431) * num(({ Value t204750 = (less(side8_93431, Value(0.0), 0) ? get(p_93424, NM(1764), SITE(136075)) : get(p_93424, NM(1765), SITE(136076))); add(t204750, (truthy(get(e_93422, NM(34), SITE(136077))) ? Value(({ Value t204747 = (truthy(on13_93432) ? add(({ const Value t204745[] = {Q6_93425, side8_93431}; call(G.railOff_1437, undefined, t204745, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t204747), num(add(({ const Value t204746[] = {Q6_93425, side8_93431}; call(G.postOff_1438, undefined, t204746, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on13_93432) ? Value((num(({ const Value t204748[] = {Q6_93425, side8_93431}; call(G.railOff_1437, undefined, t204748, uint32_t(2)); })) - 0.12)) : ({ const Value t204749[] = {Q6_93425, side8_93431}; call(G.postOff_1438, undefined, t204749, uint32_t(2)); })))); }))); f4320(self, L5_93327, p_93424, at18_93329, t204751, side8_93431, get(e_93422, NM(57), SITE(136078)), out10_93330, e_93422); });
}
}
}
}
}
for (Walk t204752(stops2_93334); t204752.next();) { Value i_93433 = t204752.now();
{
if (({ double t204756 = std::fabs(({ double t204754 = ({ Value t204753 = get(i_93433, NM(78), SITE(136079)); (num(t204753) - num(get(out10_93330, NM(78), SITE(136080)))); }); (t204754 - (num(get(out10_93330, NM(59), SITE(136081))) / 2.0)); })); less(Value(t204756), ({ Value t204755 = add(get(G.STOP_824, NM(131), SITE(136082)), Value(40.0)); add(t204755, Value((num(get(out10_93330, NM(59), SITE(136083))) / 2.0))); }), 0); })) {
(void)f4326(self, L5_93327, i_93433, at18_93329, out10_93330);
}
if ((({ Value t204757 = get(i_93433, NM(78), SITE(136084)); less(t204757, get(out10_93330, NM(78), SITE(136085)), 3); }) && ({ Value t204759 = get(i_93433, NM(78), SITE(136086)); less(t204759, ({ Value t204758 = get(out10_93330, NM(78), SITE(136087)); add(t204758, get(out10_93330, NM(59), SITE(136088))); }), 0); }))) {
(void)f4342(self, L5_93327, i_93433, at18_93329, out10_93330);
}
}
}
for (Walk t204760(({ const Value t204761 = w_93338; ({ const Value t204762[] = {get(out10_93330, NM(78), SITE(136089)), ({ Value t204763 = get(out10_93330, NM(78), SITE(136090)); add(t204763, get(out10_93330, NM(59), SITE(136091))); }), TX(234)}; invoke(t204761, NM(75), SITE(136092), t204762, uint32_t(3)); }); })); t204760.next();) { Value i_93434 = t204760.now();
(void)({ const Value t204764 = self; ({ const Value t204765[] = {L5_93327, i_93434, at18_93329, out10_93330}; invoke(t204764, NM(1288), SITE(136093), t204765, uint32_t(4)); }); });
}
return undefined;
}
// paint4 119819
Value f15625(Value at18_93892, Value draw4_93893, Value st6_93883, Value i_93874, Value opt_93881, Value f3_93878, Value old3_93880) { 
Value t_93894 = get(st6_93883, NM(154), SITE(137386));
(void)({ const Value t205989 = ({ const Value t205988 = i_93874; Value t205987 = get(t205988, NM(1079), SITE(137387)); if (t205987.none()) { t205987 = t_93894; set(t205988, NM(1079), t205987, SITE(137388)); } t205987; }); set(st6_93883, NM(154), t205989, SITE(137389)); t205989; });
Value c2_93895 = undefined;
{ Finally fin_205990([&] {
(void)({ const Value t205991 = t_93894; set(st6_93883, NM(154), t205991, SITE(137390)); t205991; });
});
{
(void)(c2_93895 = ({ const Value t205992 = st6_93883; ({ const Value t205993[] = {({ Obj* t205994 = object(5); copyInto(t205994, at18_93892); copyInto(t205994, opt_93881); t205994->put(NM(164), Value((num(get(at18_93892, NM(164), SITE(137391))) * num(f3_93878)))); t205994->put(NM(3), Value(f15624(get(at18_93892, NM(3), SITE(137392)), f3_93878))); t205994->put(NM(589), ({ const Value t205995 = get(at18_93892, NM(589), SITE(137393)); !truthy(t205995) ? t205995 : Value(f15624(get(at18_93892, NM(589), SITE(137394)), f3_93878)); })); Value{t205994}; }), draw4_93893}; invoke(t205992, NM(297), SITE(137395), t205993, uint32_t(2)); }); }));
}
}
if (truthy(c2_93895)) {
{
(void)({ const Value t205996 = get(c2_93895, NM(113), SITE(137396)); set(i_93874, NM(113), t205996, SITE(137397)); t205996; });
(void)({ Value t205998 = c2_93895; ({ const Value t205997 = get(st6_93883, NM(225), SITE(137398)); set(t205998, NM(225), t205997, SITE(137399)); t205997; }); });
}
} else {
(void)({ const bool t205999 = true; set(i_93874, NM(1844), Value(t205999), SITE(137400)); t205999; });
}
if (truthy(old3_93880)) {
(void)({ const Value t206000 = old3_93880; invoke(t206000, NM(508), SITE(137401), nullptr, uint32_t(0)); });
}
return c2_93895;
}
Value w15625(const Call& c) { (void)c; const Value st6_93883 = c.fn->held_()[0]; const Value i_93874 = c.fn->held_()[1]; const Value opt_93881 = c.fn->held_()[2]; const Value f3_93878 = c.fn->held_()[3]; const Value old3_93880 = c.fn->held_()[4]; return Value(f15625(c[0], c[1], st6_93883, i_93874, opt_93881, f3_93878, old3_93880)); }
// span6 120909
Value w15734(const Call& c) { (void)c;     Value d_94624 = c[0]; 
Value n3_94625 = ({ const Value t207456 = ({ const Value t207454 = d_94624; ({ const Value t207455[] = {regex(TX(7062), "g")}; invoke(t207454, NM(641), SITE(138963), t207455, uint32_t(1)); }); }); ({ const Value t207457[] = {global(NM(640), SITE(138964))}; invoke(t207456, NM(16), SITE(138965), t207457, uint32_t(1)); }); });
if (truthy(({ const Value t207458 = regex(TX(248), ""); ({ const Value t207459[] = {d_94624}; invoke(t207458, NM(231), SITE(138966), t207459, uint32_t(1)); }); }))) {
return listed({element(n3_94625, 0.0), ({ Value t207460 = element(n3_94625, 0.0); add(t207460, Value((2.0 * num(element(n3_94625, 2.0))))); })});
}
Value l_94626 = Value(array());
{ double i_94627 = 0.0;
for (; ({ double t207462 = (i_94627 + 1.0); less(Value(t207462), lengthOf(n3_94625, SITE(138967)), 0); }); (void)(i_94627 = (i_94627 + 2.0))) {
(void)({ const Value t207463 = l_94626; ({ const Value t207464[] = {element(n3_94625, i_94627)}; invoke(t207463, NM(2), SITE(138968), t207464, uint32_t(1)); }); });
} }
return listed({({ const Value t207465 = global(NM(14), SITE(138969)); ({ Arr* t207466 = array(1); spread(t207466, l_94626); const Value t207466r = invoke(t207465, NM(252), SITE(138970), t207466->a, uint32_t(t207466->n)); keep(t207466); t207466r; }); }), ({ const Value t207467 = global(NM(14), SITE(138971)); ({ Arr* t207468 = array(1); spread(t207468, l_94626); const Value t207468r = invoke(t207467, NM(251), SITE(138972), t207468->a, uint32_t(t207468->n)); keep(t207468); t207468r; }); })});
}
// raw 120996
Value f15751(Value c2_94696) { 
return glue({TX(1892), ({ const Value t207613 = c2_94696; ({ const Value t207614[] = {Value(function(w15752, "", 1, {}, 2))}; invoke(t207613, NM(16), SITE(139086), t207614, uint32_t(1)); }); }), TX(22)});
}
// pipe 121074
Value w15763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94745 = c[0]; Value y_94746 = c[1]; Value r_94747 = c[2]; Value t207712 = c[3]; if (t207712.undef()) t207712 = r_94747; Value ry_94748 = t207712; Value t207713 = c[4]; if (t207713.undef()) t207713 = Value(true); Value both2_94749 = t207713; 
Value F7_94751 = (truthy(both2_94749) ? TX(250) : TX(344));
(void)({ const Value t207714 = self; const Value t207715 = element(t207714, F7_94751); ({ const Value t207716[] = {f15764(r_94747, ry_94748, x_94745, y_94746), TX(2655)}; call(t207715, t207714, t207716, uint32_t(2)); }); });
(void)({ const Value t207717 = self; const Value t207718 = element(t207717, F7_94751); ({ const Value t207719[] = {({ double t207720 = (num(r_94747) * 0.82); f15764(Value(t207720), Value((num(ry_94748) * 0.82)), x_94745, y_94746); }), TX(246)}; call(t207718, t207717, t207719, uint32_t(2)); }); });
(void)({ const Value t207721 = self; const Value t207722 = element(t207721, (truthy(both2_94749) ? TX(9218) : TX(2510))); ({ const Value t207723[] = {f15764(r_94747, ry_94748, x_94745, y_94746), Value(0.4), TX(246), Value(0.8)}; call(t207722, t207721, t207723, uint32_t(4)); }); });
return undefined;
}
// function 122616
Value w15818(const Call& c) { (void)c;     const Value t208080 = listOf(c[0]); Value z_94990 = element(t208080, 0.0); Value y_94991 = element(t208080, 1.0); 
return listed({Value((-num(z_94990))), y_94991});
}
// c2 122752
Value f15842(Value a2_95060, Value b_95061, double t_95062) { Globals& G = *now_; 
return ({ const Value t208211[] = {({ const Value t208212[] = {a2_95060, b_95061, Value(t_95062)}; call(G.I_4221, undefined, t208212, uint32_t(3)); })}; call(G.N4_4220, undefined, t208211, uint32_t(1)); });
}
// nose 123212
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95160 = c[0]; 
(void)({ Value t208556 = ({ const Value t208555[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_4222, undefined, t208555, uint32_t(4)); }); f5033(P15_95160, t208556, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t208557 = P15_95160; ({ const Value t208558[] = {({ const Value t208559[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_4224, undefined, t208559, uint32_t(3)); }), Value(0.5), TX(2656), Value(0.7)}; invoke(t208557, NM(579), SITE(139411), t208558, uint32_t(4)); }); });
(void)({ const Value t208560 = P15_95160; ({ const Value t208561[] = {TX(1999), ({ const Value t208562[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_4222, undefined, t208562, uint32_t(4)); })}; invoke(t208560, NM(287), SITE(139412), t208561, uint32_t(2)); }); });
Value d_95161 = ({ const Value t208563[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_4225, undefined, t208563, uint32_t(7)); });
(void)({ const Value t208564[] = {P15_95160, d_95161, Value(55.0), Value(67.0)}; call(G.hole2_4248, undefined, t208564, uint32_t(4)); });
{ double x_95162 = 4.0;
for (; (x_95162 < 38.0); (void)(x_95162 = (x_95162 + 5.0))) {
(void)({ const Value t208566 = P15_95160; ({ const Value t208567[] = {glue({TX(264), Value(x_95162), TX(9258), Value((x_95162 + 1.2)), TX(9259)}), Value(0.7), TX(2672), Value(0.6)}; invoke(t208566, NM(579), SITE(139413), t208567, uint32_t(4)); }); });
} }
(void)({ const Value t208568 = P15_95160; ({ const Value t208569[] = {d_95161, Value(1.1), TX(2672), Value(0.85)}; invoke(t208568, NM(204), SITE(139414), t208569, uint32_t(4)); }); });
(void)({ const Value t208570[] = {P15_95160, ({ const Value t208571[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4225, undefined, t208571, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4248, undefined, t208570, uint32_t(4)); });
(void)({ const Value t208572 = P15_95160; ({ const Value t208573[] = {({ const Value t208574[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_4224, undefined, t208574, uint32_t(4)); }), TX(246)}; invoke(t208572, NM(127), SITE(139415), t208573, uint32_t(2)); }); });
(void)f5043(P15_95160, 70.0, 32.0, 3.4);
return undefined;
}
// back 125815
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95622 = c[0]; 
(void)({ const Value t211214 = P15_95622; ({ const Value t211215[] = {({ const Value t211216[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_4223, undefined, t211216, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.5)}; invoke(t211214, NM(204), SITE(140193), t211215, uint32_t(4)); }); });
(void)({ const Value t211217[] = {P15_95622, ({ const Value t211218[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_4223, undefined, t211218, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_4266, undefined, t211217, uint32_t(5)); });
for (Walk t211219(listed({Value(60.0)})); t211219.next();) { Value x_95623 = t211219.now();
(void)({ const Value t211220 = P15_95622; ({ const Value t211221[] = {glue({TX(264), x_95623, TX(9384), x_95623, TX(9423)}), Value(0.8), TX(2629), Value(0.4)}; invoke(t211220, NM(579), SITE(140194), t211221, uint32_t(4)); }); });
}
(void)({ const Value t211222[] = {P15_95622}; call(G.bare3_4315, undefined, t211222, uint32_t(1)); });
(void)({ const Value t211223[] = {P15_95622, Value(92.0), Value(390.0)}; call(G.tops_4302, undefined, t211223, uint32_t(3)); });
(void)({ const Value t211224 = P15_95622; ({ const Value t211225[] = {TX(9386), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t211224, NM(204), SITE(140195), t211225, uint32_t(4)); }); });
return undefined;
}
// function 131216
Value w16371(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_96936 = c.fn->held_()[0];   
Value b_96937 = ({ const Value t220681[] = {TX(10978)}; call(G.shut_4381, undefined, t220681, uint32_t(1)); });
(void)({ const Value t220682 = P15_96936; ({ const Value t220683[] = {b_96937, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t220682, NM(266), SITE(143418), t220683, uint32_t(4)); }); });
(void)({ const Value t220684 = P15_96936; ({ const Value t220685[] = {({ const Value t220686[] = {TX(10979)}; call(G.run4_4382, undefined, t220686, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t220684, NM(204), SITE(143419), t220685, uint32_t(4)); }); });
(void)({ const Value t220687 = P15_96936; ({ const Value t220688[] = {({ const Value t220689[] = {TX(10980)}; call(G.run4_4382, undefined, t220689, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t220687, NM(204), SITE(143420), t220688, uint32_t(4)); }); });
(void)({ const Value t220690 = P15_96936; ({ const Value t220691[] = {({ const Value t220692[] = {TX(10981)}; call(G.run4_4382, undefined, t220692, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t220690, NM(204), SITE(143421), t220691, uint32_t(4)); }); });
(void)({ const Value t220693 = P15_96936; ({ const Value t220694[] = {({ const Value t220695[] = {TX(10982)}; call(G.run4_4382, undefined, t220695, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t220693, NM(204), SITE(143422), t220694, uint32_t(4)); }); });
return undefined;
}
// front 131308
Value w16375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96947 = c[0]; 
(void)({ const Value t220870 = P15_96947; ({ const Value t220871[] = {({ const Value t220872[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box7_4384, undefined, t220872, uint32_t(4)); }), TX(246)}; invoke(t220870, NM(202), SITE(143479), t220871, uint32_t(2)); }); });
(void)({ const Value t220873 = P15_96947; ({ const Value t220874[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t220873, NM(754), SITE(143480), t220874, uint32_t(3)); }); });
Value b_96948 = ({ const Value t220875[] = {TX(11014)}; call(G.half2_4379, undefined, t220875, uint32_t(1)); });
(void)({ const Value t220876[] = {P15_96947, b_96948, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_4386, undefined, t220876, uint32_t(6)); });
(void)({ const Value t220877 = P15_96947; ({ const Value t220878[] = {({ const Value t220879[] = {TX(11015)}; call(G.half2_4379, undefined, t220879, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.25), TX(293), Value(0.08)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t220877, NM(266), SITE(143481), t220878, uint32_t(4)); }); });
(void)({ const Value t220880 = P15_96947; ({ const Value t220881[] = {({ const Value t220882[] = {TX(11016)}; call(G.arch2_4380, undefined, t220882, uint32_t(1)); }), Value(0.7), TX(378), Value(0.55)}; invoke(t220880, NM(204), SITE(143482), t220881, uint32_t(4)); }); });
(void)({ const Value t220883[] = {P15_96947, ({ const Value t220884[] = {TX(11017)}; call(G.half2_4379, undefined, t220884, uint32_t(1)); }), ({ const Value t220885[] = {TX(11018)}; call(G.half2_4379, undefined, t220885, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane6_4388, undefined, t220883, uint32_t(5)); });
(void)({ const Value t220886 = P15_96947; ({ const Value t220887[] = {({ const Value t220888[] = {TX(11019)}; call(G.run4_4382, undefined, t220888, uint32_t(1)); }), Value(0.9), TX(246), Value(0.9)}; invoke(t220886, NM(204), SITE(143483), t220887, uint32_t(4)); }); });
(void)({ const Value t220889 = P15_96947; ({ const Value t220890[] = {({ const Value t220891[] = {TX(11020)}; call(G.run4_4382, undefined, t220891, uint32_t(1)); }), Value(0.9), TX(246), Value(0.9)}; invoke(t220889, NM(204), SITE(143484), t220890, uint32_t(4)); }); });
(void)({ const Value t220892 = P15_96947; ({ const Value t220893[] = {({ const Value t220894[] = {TX(11021)}; call(G.half2_4379, undefined, t220894, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(293), Value(0.12)}), listed({Value(0.5), TX(293), Value(0.16)}), listed({Value(1.0), TX(293), Value(0.46)})})}; invoke(t220892, NM(266), SITE(143485), t220893, uint32_t(4)); }); });
(void)({ const Value t220895 = P15_96947; ({ const Value t220896[] = {({ const Value t220897[] = {TX(11022)}; call(G.arch2_4380, undefined, t220897, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t220895, NM(204), SITE(143486), t220896, uint32_t(4)); }); });
(void)({ const Value t220898 = P15_96947; ({ const Value t220899[] = {({ const Value t220900[] = {TX(11023)}; call(G.run4_4382, undefined, t220900, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.6)}; invoke(t220898, NM(579), SITE(143487), t220899, uint32_t(4)); }); });
(void)({ const Value t220901 = P15_96947; ({ const Value t220902[] = {({ const Value t220903[] = {TX(11024)}; call(G.arch2_4380, undefined, t220903, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t220901, NM(204), SITE(143488), t220902, uint32_t(4)); }); });
(void)({ const Value t220904 = P15_96947; ({ const Value t220905[] = {({ const Value t220906[] = {TX(11025)}; call(G.shut_4381, undefined, t220906, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t220904, NM(1923), SITE(143489), t220905, uint32_t(4)); }); });
(void)({ const Value t220907 = P15_96947; ({ const Value t220908[] = {({ const Value t220909[] = {TX(11026)}; call(G.half2_4379, undefined, t220909, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.06)})})}; invoke(t220907, NM(266), SITE(143490), t220908, uint32_t(4)); }); });
(void)({ const Value t220910 = P15_96947; ({ const Value t220911[] = {({ const Value t220912[] = {TX(11026)}; call(G.half2_4379, undefined, t220912, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.45)}; invoke(t220910, NM(204), SITE(143491), t220911, uint32_t(4)); }); });
(void)({ const Value t220913 = P15_96947; ({ const Value t220914[] = {({ const Value t220915[] = {TX(11027)}; call(G.half2_4379, undefined, t220915, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t220913, NM(266), SITE(143492), t220914, uint32_t(4)); }); });
(void)({ const Value t220916 = P15_96947; ({ const Value t220917[] = {({ const Value t220918[] = {TX(11028)}; call(G.half2_4379, undefined, t220918, uint32_t(1)); }), TX(246)}; invoke(t220916, NM(202), SITE(143493), t220917, uint32_t(2)); }); });
{ double y_96950 = 50.6;
for (; (y_96950 < 64.0); (void)(y_96950 = (y_96950 + 2.3))) {
(void)({ const Value t220920 = P15_96947; ({ const Value t220921[] = {glue({TX(264), ({ const Value t220922[] = {Value(((-45.6) + ((y_96950 - 50.0) * 0.2)))}; call(G.R_4375, undefined, t220922, uint32_t(1)); }), TX(1), ({ const Value t220923[] = {Value(y_96950)}; call(G.R_4375, undefined, t220923, uint32_t(1)); }), TX(9638), ({ const Value t220924[] = {Value((45.6 - ((y_96950 - 50.0) * 0.2)))}; call(G.R_4375, undefined, t220924, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t220920, NM(204), SITE(143494), t220921, uint32_t(4)); }); });
} }
{ double x_96951 = 5.6;
for (; (x_96951 < 44.0); (void)(x_96951 = (x_96951 + 5.6))) {
(void)({ const Value t220926 = P15_96947; ({ const Value t220927[] = {glue({TX(264), ({ const Value t220928[] = {Value(x_96951)}; call(G.R_4375, undefined, t220928, uint32_t(1)); }), TX(11029), ({ const Value t220929[] = {Value((x_96951 * 0.97))}; call(G.R_4375, undefined, t220929, uint32_t(1)); }), TX(11030)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t220926, NM(579), SITE(143495), t220927, uint32_t(4)); }); });
} }
(void)({ const Value t220930 = P15_96947; ({ const Value t220931[] = {({ const Value t220932[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_4383, undefined, t220932, uint32_t(3)); }), TX(293), Value(0.3)}; invoke(t220930, NM(127), SITE(143496), t220931, uint32_t(3)); }); });
(void)({ const Value t220933 = P15_96947; ({ const Value t220934[] = {({ const Value t220935[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_4383, undefined, t220935, uint32_t(3)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t220933, NM(579), SITE(143497), t220934, uint32_t(4)); }); });
(void)({ const Value t220936 = P15_96947; ({ const Value t220937[] = {({ const Value t220938[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_4383, undefined, t220938, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(378)})})}; invoke(t220936, NM(1923), SITE(143498), t220937, uint32_t(4)); }); });
(void)({ const Value t220939 = P15_96947; ({ const Value t220940[] = {({ const Value t220941[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_4383, undefined, t220941, uint32_t(3)); }), Value(0.35), TX(246), Value(0.5)}; invoke(t220939, NM(579), SITE(143499), t220940, uint32_t(4)); }); });
(void)({ const Value t220942 = P15_96947; ({ const Value t220943[] = {TX(216), ({ const Value t220944[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_4383, undefined, t220944, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t220942, NM(287), SITE(143500), t220943, uint32_t(3)); }); });
(void)({ const Value t220945 = P15_96947; ({ const Value t220946[] = {({ const Value t220947[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_4383, undefined, t220947, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(246), Value(0.26)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t220945, NM(1923), SITE(143501), t220946, uint32_t(4)); }); });
for (Walk t220948(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t220948.next();) { Value x_96952 = t220948.now();
(void)({ const Value t220949 = P15_96947; ({ const Value t220950[] = {glue({TX(264), x_96952, TX(1), ({ const Value t220951[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_96952) - 60.0), 2.0)))))}; call(G.R_4375, undefined, t220951, uint32_t(1)); }), TX(9975), ({ const Value t220952[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_96952) - 60.0), 2.0)))))}; call(G.R_4375, undefined, t220952, uint32_t(1)); })}), Value(0.22), TX(2634), Value(0.4)}; invoke(t220949, NM(579), SITE(143502), t220950, uint32_t(4)); }); });
}
(void)({ const Value t220953 = P15_96947; ({ const Value t220954[] = {({ const Value t220955[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box7_4384, undefined, t220955, uint32_t(5)); }), TX(246), Value(0.85)}; invoke(t220953, NM(127), SITE(143503), t220954, uint32_t(3)); }); });
(void)({ const Value t220956 = P15_96947; ({ const Value t220957[] = {TX(1999), ({ const Value t220958[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box7_4384, undefined, t220958, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t220956, NM(287), SITE(143504), t220957, uint32_t(3)); }); });
Value u_96949 = ({ const Value t220959[] = {TX(11011)}; call(G.half2_4379, undefined, t220959, uint32_t(1)); });
(void)({ const Value t220960 = P15_96947; ({ const Value t220961[] = {u_96949, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(246)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t220960, NM(266), SITE(143505), t220961, uint32_t(4)); }); });
(void)({ const Value t220962 = P15_96947; ({ const Value t220963[] = {u_96949, Value(0.4), TX(246), Value(0.7)}; invoke(t220962, NM(204), SITE(143506), t220963, uint32_t(4)); }); });
(void)({ const Value t220964 = P15_96947; ({ const Value t220965[] = {({ const Value t220966[] = {TX(11012)}; call(G.arch2_4380, undefined, t220966, uint32_t(1)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t220964, NM(204), SITE(143507), t220965, uint32_t(4)); }); });
(void)({ const Value t220967 = P15_96947; ({ const Value t220968[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t220967, NM(670), SITE(143508), t220968, uint32_t(4)); }); });
(void)({ const Value t220969 = P15_96947; ({ const Value t220970[] = {({ const Value t220971[] = {TX(11031)}; call(G.run4_4382, undefined, t220971, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.65)}; invoke(t220969, NM(579), SITE(143509), t220970, uint32_t(4)); }); });
return undefined;
}
// bonnet 134964
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97821 = c[0]; 
for (Walk t227274(listed({Value((-1.0)), Value(1.0)})); t227274.next();) { Value s2_97823 = t227274.now();
{
Value d_97825 = glue({TX(264), Value(f16536(9.0, s2_97823)), TX(12267), Value(f16536(12.0, s2_97823)), TX(12268), Value(f16536(18.0, s2_97823)), TX(12269), Value(f16536(24.0, s2_97823)), TX(12270), Value(f16536(31.0, s2_97823)), TX(12271), Value(f16536(36.0, s2_97823)), TX(12272), Value(f16536(38.0, s2_97823)), TX(12273), Value(f16536(10.0, s2_97823)), TX(12274)});
(void)({ const Value t227275 = P15_97821; ({ const Value t227276[] = {d_97825, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1913)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t227275, NM(266), SITE(145897), t227276, uint32_t(4)); }); });
(void)({ const Value t227277 = P15_97821; ({ const Value t227278[] = {d_97825, Value(0.35), TX(2629), Value(0.6)}; invoke(t227277, NM(204), SITE(145898), t227278, uint32_t(4)); }); });
(void)({ const Value t227279 = P15_97821; ({ const Value t227280[] = {glue({TX(264), Value(f16536(14.0, s2_97823)), TX(12275), Value(f16536(20.0, s2_97823)), TX(12276)}), Value(1.0), TX(2655), Value(1.0)}; invoke(t227279, NM(204), SITE(145899), t227280, uint32_t(4)); }); });
(void)({ const Value t227281 = P15_97821; ({ const Value t227282[] = {({ const Value t227283[] = {Value(f16536(20.4, s2_97823)), Value((-16.6)), Value(3.3)}; call(G.el_4465, undefined, t227283, uint32_t(3)); }), TX(2672)}; invoke(t227281, NM(202), SITE(145900), t227282, uint32_t(2)); }); });
(void)({ const Value t227284 = P15_97821; ({ const Value t227285[] = {({ const Value t227286[] = {Value(f16536(20.4, s2_97823)), Value((-16.6)), Value(3.3)}; call(G.el_4465, undefined, t227286, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2672), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t227284, NM(266), SITE(145901), t227285, uint32_t(4)); }); });
(void)({ const Value t227287 = P15_97821; ({ const Value t227288[] = {({ const Value t227289[] = {Value(f16536(20.4, s2_97823)), Value((-16.6)), Value(3.3)}; call(G.el_4465, undefined, t227289, uint32_t(3)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t227287, NM(204), SITE(145902), t227288, uint32_t(4)); }); });
}
}
Value b_97822 = TX(12277);
(void)({ const Value t227290 = P15_97821; ({ const Value t227291[] = {b_97822, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t227290, NM(266), SITE(145903), t227291, uint32_t(4)); }); });
(void)({ const Value t227292 = P15_97821; ({ const Value t227293[] = {b_97822, Value(0.4), TX(2629), Value(0.6)}; invoke(t227292, NM(204), SITE(145904), t227293, uint32_t(4)); }); });
for (Walk t227294(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t227294.next();) { const Value t227295 = listOf(t227294.now()); Value x02_97827 = element(t227295, 0.0); Value x12_97828 = element(t227295, 1.0);
(void)({ const Value t227296 = P15_97821; ({ const Value t227297[] = {glue({TX(264), x02_97827, TX(12278), Value((num(add(x02_97827, x12_97828)) / 2.0)), TX(12279), x12_97828, TX(12280)}), Value(0.4), ((equal(x02_97827, Value(10.0)) || equal(x02_97827, Value(56.0))) ? TX(371) : TX(293)), Value(0.7)}; invoke(t227296, NM(204), SITE(145905), t227297, uint32_t(4)); }); });
}
(void)({ const Value t227298 = P15_97821; ({ const Value t227299[] = {TX(12281), Value(0.4), TX(293), Value(0.6)}; invoke(t227298, NM(204), SITE(145906), t227299, uint32_t(4)); }); });
return undefined;
}
// rear 136565
Value w16598(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98264 = c[0]; 
Value D10_98265 = ({ const Value t229968[] = {G.B40_4507}; call(G.sym_4430, undefined, t229968, uint32_t(1)); }); Value Q6_98266 = TX(12827);
(void)({ const Value t229969 = P15_98264; ({ const Value t229970[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t229969, NM(754), SITE(146959), t229970, uint32_t(3)); }); });
(void)({ const Value t229971[] = {P15_98264, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4436, undefined, t229971, uint32_t(4)); });
(void)({ const Value t229972 = P15_98264; ({ const Value t229973[] = {({ const Value t229974[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box8_4433, undefined, t229974, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t229972, NM(202), SITE(146960), t229973, uint32_t(2)); }); });
(void)({ const Value t229975 = P15_98264; ({ const Value t229976[] = {Q6_98266, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t229975, NM(127), SITE(146961), t229976, uint32_t(2)); }); });
(void)({ const Value t229977 = P15_98264; ({ const Value t229978[] = {D10_98265}; invoke(t229977, NM(202), SITE(146962), t229978, uint32_t(1)); }); });
(void)({ const Value t229979[] = {P15_98264, D10_98265, Value(88.0), Value(27.0), Value(141.6)}; call(G.round12_4434, undefined, t229979, uint32_t(5)); });
(void)({ const Value t229980 = P15_98264; ({ const Value t229981[] = {Q6_98266, Value(0.3), TX(2629), Value(0.7)}; invoke(t229980, NM(579), SITE(146963), t229981, uint32_t(4)); }); });
Value W9_98267 = TX(12828);
(void)({ const Value t229982 = P15_98264; ({ const Value t229983[] = {W9_98267, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t229982, NM(202), SITE(146964), t229983, uint32_t(2)); }); });
(void)({ const Value t229984 = P15_98264; ({ const Value t229985[] = {TX(12829), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t229984, NM(266), SITE(146965), t229985, uint32_t(4)); }); });
{ double y_98276 = 100.0;
for (; (y_98276 < 132.0); (void)(y_98276 = (y_98276 + 2.6))) {
(void)({ const Value t229987 = P15_98264; ({ const Value t229988[] = {glue({TX(264), Value(((-55.0) + ((y_98276 - 98.0) * 0.125))), TX(1), Value(y_98276), TX(245), Value((55.0 - ((y_98276 - 98.0) * 0.125))), TX(1), Value(y_98276)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t229987, NM(204), SITE(146966), t229988, uint32_t(4)); }); });
} }
(void)({ const Value t229989 = P15_98264; ({ const Value t229990[] = {W9_98267, Value(0.5), TX(2629), Value(0.8)}; invoke(t229989, NM(204), SITE(146967), t229990, uint32_t(4)); }); });
(void)({ const Value t229991 = P15_98264; ({ const Value t229992[] = {TX(12830), Value(0.9), TX(246)}; invoke(t229991, NM(204), SITE(146968), t229992, uint32_t(3)); }); });
(void)({ const Value t229993 = P15_98264; ({ const Value t229994[] = {TX(12831), Value(0.6), TX(246), Value(0.9)}; invoke(t229993, NM(204), SITE(146969), t229994, uint32_t(4)); }); });
(void)({ const Value t229995 = P15_98264; ({ const Value t229996[] = {({ const Value t229997[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_4432, undefined, t229997, uint32_t(4)); }), TX(246)}; invoke(t229995, NM(202), SITE(146970), t229996, uint32_t(2)); }); });
Value G21_98268 = TX(12832);
(void)({ const Value t229998 = P15_98264; ({ const Value t229999[] = {G21_98268, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(371), Value(0.12)}), listed({Value(0.6), TX(371), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t229998, NM(266), SITE(146971), t229999, uint32_t(4)); }); });
(void)({ const Value t230000 = P15_98264; ({ const Value t230001[] = {TX(12833), Value(0.5), TX(2629), Value(0.8)}; invoke(t230000, NM(204), SITE(146972), t230001, uint32_t(4)); }); });
Value N9_98269 = TX(12834);
(void)({ const Value t230002 = P15_98264; ({ const Value t230003[] = {N9_98269, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(371), Value(0.02)}), listed({Value(0.8), TX(371), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t230002, NM(266), SITE(146973), t230003, uint32_t(4)); }); });
(void)({ const Value t230004 = P15_98264; ({ const Value t230005[] = {N9_98269, Value(0.35), TX(2629), Value(0.5)}; invoke(t230004, NM(204), SITE(146974), t230005, uint32_t(4)); }); });
Value Y_98270 = TX(12835);
(void)({ const Value t230006 = P15_98264; ({ const Value t230007[] = {Y_98270, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t230006, NM(266), SITE(146975), t230007, uint32_t(4)); }); });
(void)({ const Value t230008 = P15_98264; ({ const Value t230009[] = {Y_98270, Value(0.4), TX(2629), Value(0.6)}; invoke(t230008, NM(204), SITE(146976), t230009, uint32_t(4)); }); });
(void)({ const Value t230010 = P15_98264; ({ const Value t230011[] = {({ const Value t230012[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box8_4433, undefined, t230012, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t230010, NM(202), SITE(146977), t230011, uint32_t(3)); }); });
(void)({ const Value t230013 = P15_98264; ({ const Value t230014[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t230013, NM(670), SITE(146978), t230014, uint32_t(4)); }); });
(void)({ const Value t230015 = P15_98264; ({ const Value t230016[] = {({ const Value t230017[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box8_4433, undefined, t230017, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t230015, NM(202), SITE(146979), t230016, uint32_t(3)); }); });
(void)({ const Value t230018 = P15_98264; ({ const Value t230019[] = {({ const Value t230020[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box8_4433, undefined, t230020, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t230018, NM(202), SITE(146980), t230019, uint32_t(3)); }); });
(void)({ const Value t230021 = P15_98264; ({ const Value t230022[] = {({ const Value t230023[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box8_4433, undefined, t230023, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t230021, NM(202), SITE(146981), t230022, uint32_t(3)); }); });


Value L5_98273 = f16600(66.0, 136.4);
(void)({ const Value t230024 = P15_98264; ({ const Value t230025[] = {L5_98273, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t230024, NM(127), SITE(146982), t230025, uint32_t(2)); }); });
(void)({ const Value t230026 = P15_98264; ({ const Value t230027[] = {TX(47), f16600(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t230026, NM(287), SITE(146983), t230027, uint32_t(3)); }); });
(void)({ const Value t230028 = P15_98264; ({ const Value t230029[] = {TX(1999), f16600(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t230028, NM(287), SITE(146984), t230029, uint32_t(3)); }); });
(void)({ const Value t230030 = P15_98264; ({ const Value t230031[] = {TX(2648), f16600(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t230030, NM(287), SITE(146985), t230031, uint32_t(3)); }); });
(void)({ const Value t230032 = P15_98264; ({ const Value t230033[] = {TX(47), f16600(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t230032, NM(287), SITE(146986), t230033, uint32_t(3)); }); });
(void)({ const Value t230034 = P15_98264; ({ const Value t230035[] = {f16600(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t230034, NM(127), SITE(146987), t230035, uint32_t(2)); }); });
{ double y_98290 = 68.0;
for (; (y_98290 < 135.0); (void)(y_98290 = (y_98290 + 1.9))) {
(void)({ const Value t230037 = P15_98264; ({ const Value t230038[] = {glue({TX(264), add(f16599(y_98290, 0.0), Value(0.6)), TX(1), Value(y_98290), TX(245), Value((num(f16599(y_98290, 1.0)) - 0.6)), TX(1), Value(y_98290)}), Value(0.22), TX(246), Value(0.3)}; invoke(t230037, NM(579), SITE(146988), t230038, uint32_t(4)); }); });
} }
(void)({ const Value t230039 = P15_98264; ({ const Value t230040[] = {L5_98273, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(246), Value(0.22)}), listed({Value(0.4), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t230039, NM(1923), SITE(146989), t230040, uint32_t(4)); }); });
(void)({ const Value t230041 = P15_98264; ({ const Value t230042[] = {L5_98273, Value(0.5), TX(2629), Value(0.85)}; invoke(t230041, NM(579), SITE(146990), t230042, uint32_t(4)); }); });
Value U2_98274 = TX(12836);
(void)({ const Value t230043 = P15_98264; ({ const Value t230044[] = {U2_98274, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t230043, NM(202), SITE(146991), t230044, uint32_t(2)); }); });
(void)({ const Value t230045 = P15_98264; ({ const Value t230046[] = {U2_98274, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t230045, NM(266), SITE(146992), t230046, uint32_t(4)); }); });
(void)({ const Value t230047 = P15_98264; ({ const Value t230048[] = {U2_98274, Value(0.4), TX(2629), Value(0.8)}; invoke(t230047, NM(204), SITE(146993), t230048, uint32_t(4)); }); });
(void)({ const Value t230049 = P15_98264; ({ const Value t230050[] = {TX(12837), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(293), Value(0.16)}), listed({Value(1.0), TX(371), Value(0.14)})})}; invoke(t230049, NM(266), SITE(146994), t230050, uint32_t(4)); }); });
(void)({ const Value t230051 = P15_98264; ({ const Value t230052[] = {TX(12838), Value(0.35), TX(2629), Value(0.4)}; invoke(t230051, NM(204), SITE(146995), t230052, uint32_t(4)); }); });
(void)({ const Value t230053 = P15_98264; ({ const Value t230054[] = {TX(12839), Value(0.4), TX(2629), Value(0.5)}; invoke(t230053, NM(204), SITE(146996), t230054, uint32_t(4)); }); });
(void)({ const Value t230055 = P15_98264; ({ const Value t230056[] = {({ const Value t230057[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box8_4433, undefined, t230057, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t230055, NM(202), SITE(146997), t230056, uint32_t(3)); }); });
(void)({ const Value t230058 = P15_98264; ({ const Value t230059[] = {({ const Value t230060[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box8_4433, undefined, t230060, uint32_t(5)); }), TX(246), Value(0.75)}; invoke(t230058, NM(202), SITE(146998), t230059, uint32_t(3)); }); });
(void)({ const Value t230061 = P15_98264; ({ const Value t230062[] = {TX(12840), Value(0.4), TX(2629), Value(0.4)}; invoke(t230061, NM(579), SITE(146999), t230062, uint32_t(4)); }); });
(void)({ const Value t230063 = P15_98264; ({ const Value t230064[] = {TX(12841), TX(246)}; invoke(t230063, NM(202), SITE(147000), t230064, uint32_t(2)); }); });
(void)({ const Value t230065 = P15_98264; ({ const Value t230066[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t230065, NM(932), SITE(147001), t230066, uint32_t(5)); }); });
Value R5_98275 = TX(12842);
(void)({ const Value t230067 = P15_98264; ({ const Value t230068[] = {R5_98275}; invoke(t230067, NM(202), SITE(147002), t230068, uint32_t(1)); }); });
(void)({ const Value t230069 = P15_98264; ({ const Value t230070[] = {R5_98275, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t230069, NM(266), SITE(147003), t230070, uint32_t(4)); }); });
(void)({ const Value t230071 = P15_98264; ({ const Value t230072[] = {TX(12843), Value(0.5), TX(2629), Value(0.8)}; invoke(t230071, NM(204), SITE(147004), t230072, uint32_t(4)); }); });
return undefined;
}
// X 136596
Value f16599(double y_98277, double f3_98278) { 
Value o_98279 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_98280 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_98281 = (truthy(f3_98278) ? o_98279 : i_98280);
double k_98282 = 0.0;
while ((({ double t230073 = k_98282; (t230073 < (num(lengthOf(t_98281, SITE(147005))) - 2.0)); }) && less(Value(y_98277), element(element(t_98281, (k_98282 + 1.0)), 0.0), 1))) {
(k_98282 = (k_98282 + 1.0));
}
const Value t230074 = listOf(listed({element(t_98281, k_98282), element(t_98281, (k_98282 + 1.0))})); Value a2_98283 = element(t230074, 0.0); Value b_98284 = element(t230074, 1.0);
return ({ Value t230079 = element(a2_98283, 1.0); add(t230079, Value(({ double t230078 = ({ double t230076 = ({ Value t230075 = element(b_98284, 1.0); (num(t230075) - num(element(a2_98283, 1.0))); }); (t230076 * (y_98277 - num(element(a2_98283, 0.0)))); }); (t230078 / ({ Value t230077 = element(b_98284, 0.0); (num(t230077) - num(element(a2_98283, 0.0))); })); }))); });
}
// key7 139720
Value f16785(Value p_99373) { 
return ({ const Value t235808 = ({ const Value t235806 = p_99373; ({ const Value t235807[] = {Value(function(w16786, "", 1, {}, 2))}; invoke(t235806, NM(16), SITE(148904), t235807, uint32_t(1)); }); }); invoke(t235808, NM(17), SITE(148905), nullptr, uint32_t(0)); });
}
// function 139759
Value w16802(const Call& c) { Globals& G = *now_; (void)c;   Box* u_99431 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_99435 = c.fn->held_()[1];  Value v_99438 = c[0]; 
return Value((num(v_99438) * num(({ const Value t235916[] = {u_99431->v, d_99435}; call(G.dot3_4573, undefined, t235916, uint32_t(2)); }))));
}
// function 139926
Value w16832(const Call& c) { (void)c;   const Value q2_99577 = c.fn->held_()[0];  Value i_99578 = c[0]; 
return ({ const Value t236067[] = {({ const Value t236068 = element(q2_99577, 1.0); ({ const Value t236069[] = {i_99578, add(i_99578, Value(2.0))}; invoke(t236068, NM(232), SITE(149018), t236069, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(149017)), undefined, t236067, uint32_t(2)); });
}
// draw 140736
Value w16928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99889 = c[0]; Value w_99890 = c[1]; Value halls_99891 = c[2]; Value domes2_99892 = c[3]; Value s2_99893 = c[4]; Value time_99894 = c[5]; Value day17_99895 = c[6]; 
(void)({ const Value t237052 = listed({({ const Value t237049[] = {Value(255.0), Value(150.0), Value((num(day17_99895) * 0.75))}; call(G.mix3_261, undefined, t237049, uint32_t(3)); }), ({ const Value t237050[] = {Value(230.0), Value(166.0), Value((num(day17_99895) * 0.75))}; call(G.mix3_261, undefined, t237050, uint32_t(3)); }), ({ const Value t237051[] = {Value(188.0), Value(172.0), Value((num(day17_99895) * 0.75))}; call(G.mix3_261, undefined, t237051, uint32_t(3)); })}); set(self, NM(2857), t237052, SITE(150042)); t237052; });
Value L5_99896 = get(self, NM(192), SITE(150043)); Value T6_99897 = get(A3_99889, NM(1443), SITE(150044)); Value E2_99898 = get(A3_99889, NM(633), SITE(150045));
(void)({ const double t237053 = 0.0; set(L5_99896, NM(146), Value(t237053), SITE(150046)); t237053; });
(void)({ const Value t237054 = Value(array()); set(self, NM(288), t237054, SITE(150047)); t237054; });
for (Walk t237055(({ Arr* t237057 = array(2); spread(t237057, ({ const Value t237058 = halls_99891; ({ const Value t237059[] = {Value(function(w16929, "", 1, {}, 2))}; invoke(t237058, NM(16), SITE(150048), t237059, uint32_t(1)); }); })); spread(t237057, ({ const Value t237060 = domes2_99892; ({ const Value t237061[] = {Value(function(w16930, "", 1, {}, 2))}; invoke(t237060, NM(16), SITE(150049), t237061, uint32_t(1)); }); })); Value{t237057}; })); t237055.next();) { const Value t237056 = listOf(t237055.now()); Value q2_99901 = element(t237056, 0.0); Value hall5_99902 = element(t237056, 1.0);
{
Value a2_99903 = (truthy(hall5_99902) ? get(q2_99901, NM(126), SITE(150050)) : Value(({ Value t237062 = get(q2_99901, NM(654), SITE(150051)); (num(t237062) - num(get(q2_99901, NM(121), SITE(150052)))); }))); Value b_99904 = (truthy(hall5_99902) ? get(q2_99901, NM(127), SITE(150053)) : ({ Value t237063 = get(q2_99901, NM(654), SITE(150054)); add(t237063, get(q2_99901, NM(121), SITE(150055))); }));
if ((less(b_99904, Value((num(s2_99893) - 60.0)), 0) || less(a2_99903, add(s2_99893, Value(2400.0)), 1))) {
continue;
}
for (Walk t237064(listed({Value((-1.0)), Value(1.0)})); t237064.next();) { Value side8_99905 = t237064.now();
{
const Value t237066 = ({ const Value t237065[] = {w_99890, q2_99901, side8_99905}; call(G.linesOf_3946, undefined, t237065, uint32_t(3)); }); needObject(t237066); Value Q6_99906 = get(t237066, NM(1216), SITE(150056)); Value tubes2_99907 = get(t237066, NM(253), SITE(150057)); Value tram2_99908 = get(t237066, NM(1717), SITE(150058)); Value run9_99909 = Value(function(w16931, "run9", 9, {Q6_99906, s2_99893, T6_99897, side8_99905, w_99890, E2_99898, hall5_99902, self}, 2));
for (Walk t237067(tubes2_99907); t237067.next();) { const Value t237068 = t237067.now(); needObject(t237068); Value z_99929 = get(t237068, NM(139), SITE(150059)); Value H6_99930 = get(t237068, NM(221), SITE(150060)); Value many4_99931 = get(t237068, NM(229), SITE(150061));
{
double a0_99932 = ({ Value t237071 = ({ const Value t237069 = Q6_99906; ({ const Value t237070[] = {z_99929}; invoke(t237069, NM(126), SITE(150062), t237070, uint32_t(1)); }); }); Jmax(num(t237071), num((truthy(hall5_99902) ? add(get(q2_99901, NM(126), SITE(150063)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_99933 = ({ Value t237074 = ({ const Value t237072 = Q6_99906; ({ const Value t237073[] = {z_99929}; invoke(t237072, NM(127), SITE(150064), t237073, uint32_t(1)); }); }); Jmin(num(t237074), (truthy(hall5_99902) ? (num(get(q2_99901, NM(127), SITE(150065))) - 14.0) : 1000000000.0)); });
for (Walk t237075(({ const Value t237077[] = {Q6_99906, z_99929, time_99894, many4_99931}; call(G.tubesAt_3217, undefined, t237077, uint32_t(4)); })); t237075.next();) { const Value t237076 = t237075.now(); needObject(t237076); Value X_99934 = get(t237076, NM(114), SITE(150066)); Value d_99935 = get(t237076, NM(248), SITE(150067)); Value j_99936 = get(t237076, NM(382), SITE(150068));
(void)({ const Value t237078[] = {G.TUBE2_4625, z_99929, H6_99930, X_99934, d_99935, j_99936, Value(0.0), Value(a0_99932), Value(b0_99933)}; call(run9_99909, undefined, t237078, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t237079 = tram2_99908; !truthy(t237079) ? t237079 : Value(less(side8_99905, Value(0.0), 0)); }))) {
{
Value z_99937 = tram2_99908; double a0_99938 = ({ Value t237082 = ({ const Value t237080 = Q6_99906; ({ const Value t237081[] = {z_99937}; invoke(t237080, NM(126), SITE(150069), t237081, uint32_t(1)); }); }); Jmax(num(t237082), num(add(a2_99903, Value(14.0)))); }); double b0_99939 = ({ Value t237085 = ({ const Value t237083 = Q6_99906; ({ const Value t237084[] = {z_99937}; invoke(t237083, NM(127), SITE(150070), t237084, uint32_t(1)); }); }); Jmin(num(t237085), (num(b_99904) - 14.0)); });
for (Walk t237086(({ const Value t237088[] = {Q6_99906, z_99937, time_99894}; call(G.tramsAt_3216, undefined, t237088, uint32_t(3)); })); t237086.next();) { const Value t237087 = t237086.now(); needObject(t237087); Value X_99940 = get(t237087, NM(114), SITE(150071)); Value d_99941 = get(t237087, NM(248), SITE(150072)); Value j_99942 = get(t237087, NM(382), SITE(150073));
(void)({ const Value t237089[] = {G.TRAM_4626, z_99937, Value(0.15), X_99940, d_99941, j_99942, Value((truthy(j_99942) ? (-G.TRACK2_3947) : G.TRACK2_3947)), Value(a0_99938), Value(b0_99939)}; call(run9_99909, undefined, t237089, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_99896, NM(146), SITE(150074));
}
// function 140772
Value w16935(const Call& c) { (void)c;   const Value f3_99944 = c.fn->held_()[0]; const Value r_99945 = c.fn->held_()[1];  Value i_99974 = c[0]; 
return Value((num(({ Value t237167 = element(f3_99944, i_99974); add(t237167, element(r_99945, i_99974)); })) / 2.0));
}
// one8 141978
Value w17017(const Call& c) { Globals& G = *now_; (void)c;     Value f3_100554 = c[0]; 
double v_100555 = Jround((128.0 * num(f3_100554)));
(void)({ const Value t238611 = G.dv2_4669; ({ const Value t238612[] = {Value(0.0), Value(v_100555)}; invoke(t238611, NM(3345), SITE(151291), t238612, uint32_t(2)); }); });
(void)({ const Value t238613 = G.dv2_4669; ({ const Value t238614[] = {Value(1.0), Value(v_100555)}; invoke(t238613, NM(3345), SITE(151292), t238614, uint32_t(2)); }); });
(void)({ const Value t238615 = G.dv2_4669; ({ const Value t238616[] = {Value(2.0), Value(v_100555)}; invoke(t238615, NM(3345), SITE(151293), t238616, uint32_t(2)); }); });
(void)({ const Value t238617 = G.dv2_4669; ({ const Value t238618[] = {Value(3.0), Value(250.0)}; invoke(t238617, NM(3345), SITE(151294), t238618, uint32_t(2)); }); });
return ({ const Value t238619 = G.dv2_4669; ({ const Value t238620[] = {Value(0.0), Value(true)}; invoke(t238619, NM(3346), SITE(151295), t238620, uint32_t(2)); }); });
}
// function 142543
Value w17057(const Call& c) { (void)c;   const Value f3_100787 = c.fn->held_()[0]; const Value p_100789 = c.fn->held_()[1]; Box* i_100788 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t239330 = listOf(c[0]); Value u_100790 = element(t239330, 0.0); Value v_100791 = element(t239330, 1.0); Value k_100792 = c[1]; 
return ({ const Value t239331 = f3_100787; ({ const Value t239332[] = {({ Arr* t239333 = array(3); spread(t239333, p_100789); t239333->push(u_100790); t239333->push(v_100791); Value{t239333}; }), Value((num(add(Value((num(i_100788->v) * 6.0)), k_100792)) * 5.0))}; invoke(t239331, NM(200), SITE(152007), t239332, uint32_t(2)); }); });
}
// behind_ 143198
Value w17103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_101025 = c[0]; Value L5_101026 = c[1]; Value s2_101027 = c[2]; Value tar5_101028 = c[3]; Value visible_101029 = c[4]; 
if (truthy(({ const Value t239870 = get(get(K2_101025, NM(151), SITE(152422)), NM(279), SITE(152423)); truthy(t239870) ? t239870 : ({ Value t239868; t239868 = ({ const Value t239869 = get(get(self, NM(4), SITE(152424)), NM(1856), SITE(152425)); if (t239869.none()) goto L239867; get(t239869, NM(279), SITE(152426)); }); L239867: t239868; }); }))) {
return made(SHAPE(1622), {Value(1.0)});
}
Value F7_101030 = get(get(get(self, NM(339), SITE(152427)), NM(3517), SITE(152428)), NM(3565), SITE(152429)); Value snow2_101031 = listed({Value((num(element(F7_101030, 0.0)) * 255.0)), Value((num(element(F7_101030, 1.0)) * 255.0)), Value((num(element(F7_101030, 2.0)) * 255.0))}); double mist5_101032 = (0.75 * (1.0 - num(({ const Value t239871[] = {visible_101029, Value(80.0), Value(1500.0)}; call(G.ease_263, undefined, t239871, uint32_t(3)); })))); Value mixc17_101034 = get(K2_101025, NM(264), SITE(152430)); Value g_101035 = ({ const Value t239872 = self; ({ const Value t239873[] = {K2_101025, s2_101027}; invoke(t239872, NM(3566), SITE(152431), t239873, uint32_t(2)); }); });
return made(SHAPE(2357), {({ const Value t239874[] = {({ const Value t239875 = L5_101026; ({ const Value t239876[] = {Value(0.0), Value(16.0)}; invoke(t239875, NM(347), SITE(152432), t239876, uint32_t(2)); }); }), get(L5_101026, NM(303), SITE(152433)), Value((mist5_101032 * 0.6))}; call(mixc17_101034, undefined, t239874, uint32_t(3)); }), ({ const Value t239877 = get(L5_101026, NM(303), SITE(152434)); invoke(t239877, NM(232), SITE(152435), nullptr, uint32_t(0)); }), f17104(({ const Value t239878[] = {({ const Value t239879 = L5_101026; ({ const Value t239880[] = {g_101035}; invoke(t239879, NM(297), SITE(152436), t239880, uint32_t(1)); }); }), snow2_101031, Value((0.94 * num(element(F7_101030, 3.0))))}; call(mixc17_101034, undefined, t239878, uint32_t(3)); }), (0.08 + (mist5_101032 * 0.8)), K2_101025, L5_101026), f17104(({ const Value t239881[] = {({ const Value t239882 = L5_101026; ({ const Value t239883[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t239882, NM(297), SITE(152437), t239883, uint32_t(1)); }); }), snow2_101031, Value(({ double t239884 = (0.8 * num(tar5_101028)); (t239884 * (less(element(F7_101030, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc17_101034, undefined, t239881, uint32_t(3)); }), (0.05 + (mist5_101032 * 0.7)), K2_101025, L5_101026)});
}
// door 144522
Value w17264(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102001 = c[0]; 
(void)({ const Value t242465 = D10_102001; ({ const Value t242466[] = {TX(13811), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t242465, NM(204), SITE(154495), t242466, uint32_t(4)); }); });
(void)({ const Value t242467 = D10_102001; ({ const Value t242468[] = {({ const Value t242469 = D10_102001; ({ const Value t242470[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t242469, NM(113), SITE(154496), t242470, uint32_t(5)); }); }), TX(246)}; invoke(t242467, NM(202), SITE(154497), t242468, uint32_t(2)); }); });
(void)({ const Value t242471 = D10_102001; ({ const Value t242472[] = {({ const Value t242473 = D10_102001; ({ const Value t242474[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t242473, NM(113), SITE(154498), t242474, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t242471, NM(48), SITE(154499), t242472, uint32_t(4)); }); });
(void)({ const Value t242475 = D10_102001; ({ const Value t242476[] = {({ const Value t242477 = D10_102001; ({ const Value t242478[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t242477, NM(113), SITE(154500), t242478, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t242475, NM(202), SITE(154501), t242476, uint32_t(4)); }); });
{ double h4_102004 = 8.6;
for (; (h4_102004 < 17.0); (void)(h4_102004 = (h4_102004 + 1.5))) {
(void)({ const Value t242480 = D10_102001; ({ const Value t242481[] = {listed({listed({Value(2.0), Value(h4_102004)}), listed({Value(11.4), Value(h4_102004)})}), Value(0.45), TX(246), Value(0.8)}; invoke(t242480, NM(204), SITE(154502), t242481, uint32_t(4)); }); });
} }
Value I2_102002 = TX(13815);
(void)({ const Value t242482 = D10_102001; ({ const Value t242483[] = {I2_102002, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t242482, NM(202), SITE(154503), t242483, uint32_t(2)); }); });
(void)({ const Value t242484 = D10_102001; ({ const Value t242485[] = {I2_102002, listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t242484, NM(266), SITE(154504), t242485, uint32_t(2)); }); });
(void)({ const Value t242486 = D10_102001; ({ const Value t242487[] = {I2_102002, Value(0.35), TX(246), Value(0.7)}; invoke(t242486, NM(48), SITE(154505), t242487, uint32_t(4)); }); });
(void)({ const Value t242488 = D10_102001; ({ const Value t242489[] = {TX(13816), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t242488, NM(202), SITE(154506), t242489, uint32_t(4)); }); });
(void)({ const Value t242490 = D10_102001; ({ const Value t242491[] = {TX(13817), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t242490, NM(204), SITE(154507), t242491, uint32_t(5)); }); });
Value C7_102003 = TX(13818);
(void)({ const Value t242492 = D10_102001; ({ const Value t242493[] = {C7_102003, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t242492, NM(202), SITE(154508), t242493, uint32_t(2)); }); });
(void)({ const Value t242494 = D10_102001; ({ const Value t242495[] = {C7_102003, listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t242494, NM(266), SITE(154509), t242495, uint32_t(2)); }); });
(void)({ const Value t242496 = D10_102001; ({ const Value t242497[] = {TX(13819), Value(0.4), TX(246), Value(0.8)}; invoke(t242496, NM(204), SITE(154510), t242497, uint32_t(4)); }); });
(void)({ const Value t242498[] = {D10_102001, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4772, undefined, t242498, uint32_t(4)); });
return undefined;
}
// door 145436
Value w17321(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102174 = c[0]; 
(void)({ const Value t243587 = D10_102174; ({ const Value t243588[] = {({ const Value t243589 = D10_102174; ({ const Value t243590[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t243589, NM(15), SITE(155025), t243590, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t243587, NM(202), SITE(155026), t243588, uint32_t(4)); }); });
(void)({ const Value t243591 = D10_102174; ({ const Value t243592[] = {({ const Value t243593 = D10_102174; ({ const Value t243594[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t243593, NM(15), SITE(155027), t243594, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.25)})}), Value(2.0)}; invoke(t243591, NM(266), SITE(155028), t243592, uint32_t(3)); }); });
(void)({ const Value t243595 = D10_102174; ({ const Value t243596[] = {({ const Value t243597 = D10_102174; ({ const Value t243598[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t243597, NM(15), SITE(155029), t243598, uint32_t(4)); }); }), G.BLACK22_4781, Value(1.0), Value(2.0)}; invoke(t243595, NM(202), SITE(155030), t243596, uint32_t(4)); }); });
for (Walk t243599(listed({Value(8.8), Value(10.6), Value(12.4)})); t243599.next();) { Value h4_102175 = t243599.now();
(void)({ const Value t243600 = D10_102174; ({ const Value t243601[] = {listed({listed({Value(6.4), h4_102175}), listed({Value(13.6), h4_102175})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t243600, NM(204), SITE(155031), t243601, uint32_t(5)); }); });
}
(void)({ const Value t243602 = D10_102174; ({ const Value t243603[] = {({ const Value t243604 = D10_102174; ({ const Value t243605[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t243604, NM(15), SITE(155032), t243605, uint32_t(4)); }); }), TX(2672)}; invoke(t243602, NM(202), SITE(155033), t243603, uint32_t(2)); }); });
(void)({ const Value t243606 = D10_102174; ({ const Value t243607[] = {({ const Value t243608 = D10_102174; ({ const Value t243609[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t243608, NM(15), SITE(155034), t243609, uint32_t(4)); }); }), TX(246)}; invoke(t243606, NM(202), SITE(155035), t243607, uint32_t(2)); }); });
(void)({ const Value t243610 = D10_102174; ({ const Value t243611[] = {({ const Value t243612 = D10_102174; ({ const Value t243613[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t243612, NM(113), SITE(155036), t243613, uint32_t(5)); }); }), TX(378), Value(0.9), Value(1.2)}; invoke(t243610, NM(202), SITE(155037), t243611, uint32_t(4)); }); });
(void)({ const Value t243614 = D10_102174; ({ const Value t243615[] = {TX(13980), G.BLACK22_4781, Value(1.0), Value(5.0)}; invoke(t243614, NM(202), SITE(155038), t243615, uint32_t(4)); }); });
(void)({ const Value t243616 = D10_102174; ({ const Value t243617[] = {TX(13981), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t243616, NM(204), SITE(155039), t243617, uint32_t(5)); }); });
(void)({ const Value t243618 = D10_102174; ({ const Value t243619[] = {({ const Value t243620 = D10_102174; ({ const Value t243621[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t243620, NM(113), SITE(155040), t243621, uint32_t(5)); }); }), TX(246), Value(0.85), Value(5.4)}; invoke(t243618, NM(202), SITE(155041), t243619, uint32_t(4)); }); });
(void)({ const Value t243622 = D10_102174; ({ const Value t243623[] = {TX(13982), Value(0.4), TX(246), Value(0.6)}; invoke(t243622, NM(204), SITE(155042), t243623, uint32_t(4)); }); });
(void)({ const Value t243624[] = {D10_102174, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4782, undefined, t243624, uint32_t(4)); });
return undefined;
}
// css 146026
Value w17367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102315 = c[0]; Value t244263 = c[1]; if (t244263.undef()) t244263 = Value(1.0); Value a2_102316 = t244263; 
Value v_102317 = (equal(Value(kindOf(q2_102315)), TX(112)) ? element(get(self, NM(164), SITE(155378)), q2_102315) : q2_102315);
if (!truthy(v_102317)) {
throw Thrown{({ const Value t244264[] = {add(TX(9212), q2_102315)}; call(global(NM(1598), SITE(155379)), undefined, t244264, uint32_t(1)); })};
}
return glue({TX(94), ({ const Value t244267 = ({ const Value t244265 = self; ({ const Value t244266[] = {v_102317}; invoke(t244265, NM(313), SITE(155380), t244266, uint32_t(1)); }); }); ({ const Value t244268[] = {Value(function(w17368, "", 1, {}, 2))}; invoke(t244267, NM(16), SITE(155381), t244268, uint32_t(1)); }); }), TX(1), a2_102316, TX(22)});
}
// function 146931
Value w17442(const Call& c) { (void)c;     Value a2_102713 = c[0]; Value p_102714 = c[1]; 
return add(a2_102713, element(p_102714, 0.0));
}
// stroll 147673
Value w17487(const Call& c) { (void)c;     Value by3_102882 = c[0]; 
return made(SHAPE(2392), {TX(71), by3_102882});
}
// settles 147941
Value w17515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_102991 = c[0]; Value h4_102992 = c[1]; 
return Value((((less(h4_102992, Value(0.35), 1) && (std::sin(((num(kmh_102991) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t246040 = listed({TX(675), TX(4162), TX(144)}); ({ const Value t246041[] = {get(self, NM(57), SITE(156869))}; invoke(t246040, NM(306), SITE(156870), t246041, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_102991) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_102992)))) : (-1.0)));
}
// brigade 148172
Value w17542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_103135 = c[0]; Value spare4_103136 = c[1]; 
if (truthy(get(self, NM(1043), SITE(157182)))) {
return undefined;
}
double near14_103137 = ({ Value t246584 = add(X_103135, get(get(self, NM(160), SITE(157183)), NM(2093), SITE(157184))); (num(t246584) - (truthy(get(self, NM(2154), SITE(157185))) ? 1.55 : 1.9)); }); Value a2_103138 = ({ const Value t246585 = self; ({ const Value t246586[] = {Value((near14_103137 - (truthy(spare4_103136) ? 15.0 : 13.0)))}; invoke(t246585, NM(3714), SITE(157186), t246586, uint32_t(1)); }); });
(void)({ const Value t246587 = TX(2758); set(a2_103138, NM(58), t246587, SITE(157187)); t246587; });
(void)({ const Value t246588 = a2_103138; ({ const Value t246589[] = {(truthy(spare4_103136) ? listed({({ const Value t246590[] = {TX(70), Value(1.6)}; call(G.act_4902, undefined, t246590, uint32_t(2)); }), ({ const Value t246591[] = {Value((near14_103137 - 0.8)), made(SHAPE(2414), {Value(1.35)})}; call(G.walk3_4898, undefined, t246591, uint32_t(2)); }), ({ const Value t246592[] = {TX(70), Value(2.5)}; call(G.act_4902, undefined, t246592, uint32_t(2)); }), ({ const Value t246593[] = {TX(214), Value(3.0)}; call(G.act_4902, undefined, t246593, uint32_t(2)); }), ({ const Value t246594[] = {Value(180.0), Value(0.4)}; call(G.turn5_4901, undefined, t246594, uint32_t(2)); }), ({ const Value t246595[] = {Value((near14_103137 - 40.0))}; call(G.walk3_4898, undefined, t246595, uint32_t(1)); })}) : listed({({ const Value t246596[] = {TX(70), Value(0.8)}; call(G.act_4902, undefined, t246596, uint32_t(2)); }), ({ const Value t246597[] = {Value(near14_103137), Value(4.2)}; call(G.run5_4900, undefined, t246597, uint32_t(2)); }), ({ const Value t246598[] = {TX(1117), Value(9.0)}; call(G.act_4902, undefined, t246598, uint32_t(2)); }), ({ const Value t246599[] = {TX(70), Value(1.5)}; call(G.act_4902, undefined, t246599, uint32_t(2)); }), ({ const Value t246600[] = {TX(214), Value(3.0)}; call(G.act_4902, undefined, t246600, uint32_t(2)); }), ({ const Value t246601[] = {Value(180.0), Value(0.4)}; call(G.turn5_4901, undefined, t246601, uint32_t(2)); }), ({ const Value t246602[] = {Value((near14_103137 - 40.0))}; call(G.walk3_4898, undefined, t246602, uint32_t(1)); })}))}; invoke(t246588, NM(3702), SITE(157188), t246589, uint32_t(1)); }); });
if (!truthy(spare4_103136)) {
(void)({ const Value t246603 = a2_103138; set(self, NM(888), t246603, SITE(157189)); t246603; });
}
return undefined;
}
// extras 148929
Value w17572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103507 = c[0]; Value v_103508 = c[1]; Value ox_103509 = c[2]; Value y_103510 = c[3]; Value k_103511 = c[4]; 
Value g_103512 = get(self, NM(3379), SITE(158353)); Value p_103513 = get(self, NM(2027), SITE(158354)); Value c2_103514 = get(self, NM(2154), SITE(158355)); Value d_103515 = get(self, NM(1034), SITE(158356)); Value t_103516 = get(self, NM(586), SITE(158357)); Value kind3_103517 = get(self, NM(57), SITE(158358));
(void)({ const Value t247819 = ({ const Value t247818 = TX(91); set(x_103507, NM(178), t247818, SITE(158359)); t247818; }); set(x_103507, NM(177), t247819, SITE(158360)); t247819; });
if (truthy(({ const bool t247820 = less(get(self, NM(3675), SITE(158361)), Value(0.02), 1); !t247820 ? Value(t247820) : get(self, NM(1028), SITE(158362)); }))) {
(void)({ const Value t247821 = self; ({ const Value t247822[] = {x_103507, ox_103509, y_103510, k_103511}; invoke(t247821, NM(3736), SITE(158363), t247822, uint32_t(4)); }); });
}
if (truthy(({ const bool t247823 = less(get(self, NM(1359), SITE(158364)), Value(0.02), 1); !t247823 ? Value(t247823) : get(self, NM(1028), SITE(158365)); }))) {
(void)({ const Value t247824 = self; ({ const Value t247825[] = {x_103507, ox_103509, y_103510, k_103511}; invoke(t247824, NM(861), SITE(158366), t247825, uint32_t(4)); }); });
}
if (truthy(({ const Value t247829 = ({ const Value t247828 = ({ const Value t247827 = ({ const Value t247826 = c2_103514; !truthy(t247826) ? t247826 : Value(less(get(c2_103514, NM(1959), SITE(158367)), Value(45.0), 1)); }); !truthy(t247827) ? t247827 : get(c2_103514, NM(3170), SITE(158368)); }); !truthy(t247828) ? t247828 : d_103515; }); !truthy(t247829) ? t247829 : Value(!equal(kind3_103517, TX(144))); }))) {
{
Value s2_103520 = get(c2_103514, NM(137), SITE(158369)); Value X_103521 = add(ox_103509, Value(((num(element(d_103515, 1.0)) - 0.02) * num(k_103511)))); double Y_103522 = (num(y_103510) - ((num(get(g_103512, NM(471), SITE(158370))) * 0.8) * num(k_103511))); double r_103523 = (0.3 * num(k_103511));
(void)({ const Value t247830 = get(G.C_30, NM(581), SITE(158371)); set(x_103507, NM(179), t247830, SITE(158372)); t247830; });
(void)({ const double t247831 = 0.7; set(x_103507, NM(30), Value(t247831), SITE(158373)); t247831; });
(void)({ const double t247832 = 0.7; set(x_103507, NM(183), Value(t247832), SITE(158374)); t247832; });
(void)({ const Value t247833 = x_103507; invoke(t247833, NM(180), SITE(158375), nullptr, uint32_t(0)); });
{ double i_103524 = 0.0;
for (; (i_103524 < 6.0); (i_103524 = (i_103524 + 1.0))) {
{
double a2_103525 = ({ double t247835 = (i_103524 * 1.05); (t247835 + (num(element(s2_103520, i_103524)) * 0.4)); }); double q2_103526 = (r_103523 * (0.55 + (0.45 * std::fabs(num(element(s2_103520, Jmod((i_103524 + 2.0), 6.0)))))));
(void)({ const Value t247836 = x_103507; ({ const Value t247837[] = {X_103521, Value(Y_103522)}; invoke(t247836, NM(187), SITE(158376), t247837, uint32_t(2)); }); });
(void)({ const Value t247838 = x_103507; ({ const Value t247839[] = {add(X_103521, Value(((std::cos(a2_103525) * q2_103526) * 0.5))), Value((Y_103522 + ((std::sin(a2_103525) * q2_103526) * 0.32)))}; invoke(t247838, NM(186), SITE(158377), t247839, uint32_t(2)); }); });
(void)({ const Value t247840 = x_103507; ({ const Value t247841[] = {add(X_103521, Value((std::cos((a2_103525 + 0.25)) * q2_103526))), Value((Y_103522 + ((std::sin((a2_103525 + 0.25)) * q2_103526) * 0.55)))}; invoke(t247840, NM(186), SITE(158378), t247841, uint32_t(2)); }); });
}
} }
(void)({ const Value t247842 = x_103507; invoke(t247842, NM(184), SITE(158379), nullptr, uint32_t(0)); });
(void)({ const double t247843 = 1.0; set(x_103507, NM(30), Value(t247843), SITE(158380)); t247843; });
}
}
if (truthy(({ const Value t247845 = ({ const Value t247844 = get(self, NM(113), SITE(158381)); !truthy(t247844) ? t247844 : Value(equal(get(get(self, NM(113), SITE(158382)), NM(1183), SITE(158383)), Value(2.0))); }); !truthy(t247845) ? t247845 : Value(!truthy(get(get(self, NM(113), SITE(158384)), NM(3696), SITE(158385)))); }))) {
{
Value b_103527 = get(self, NM(113), SITE(158386)); Value drop4_103528 = ({ const Value t247846[] = {Value((num(get(b_103527, NM(153), SITE(158387))) / 0.15))}; call(G.clamp19_4848, undefined, t247846, uint32_t(1)); }); double a0_103529 = ({ Value t247847 = get(self, NM(737), SITE(158388)); (num(t247847) * (equal(get(self, NM(1976), SITE(158389)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_103530 = add(ox_103509, Value(((num(get(self, NM(737), SITE(158390))) * 0.12) * num(k_103511)))); double y12_103531 = (num(y_103510) - (0.28 * num(k_103511))); Value x2_103532 = add(ox_103509, Value(((a0_103529 - 0.15) * num(k_103511)))); double y2_103533 = (num(y_103510) - (num(({ const Value t247848[] = {Value(0.3), get(b_103527, NM(8), SITE(158391)), drop4_103528}; call(G.mix13_4849, undefined, t247848, uint32_t(3)); })) * num(k_103511)));
(void)({ const Value t247849 = TX(335); set(x_103507, NM(178), t247849, SITE(158392)); t247849; });
for (Walk t247850(listed({listed({TX(14092), Value(0.1)}), listed({TX(14093), Value(0.07)})})); t247850.next();) { const Value t247851 = listOf(t247850.now()); Value col_103534 = element(t247851, 0.0); Value w_103535 = element(t247851, 1.0);
{
(void)({ const Value t247852 = col_103534; set(x_103507, NM(179), t247852, SITE(158393)); t247852; });
(void)({ const double t247854 = ({ double t247853 = (less(w_103535, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t247853, (num(w_103535) * num(k_103511))); }); set(x_103507, NM(183), Value(t247854), SITE(158394)); t247854; });
(void)({ const Value t247855 = x_103507; invoke(t247855, NM(180), SITE(158395), nullptr, uint32_t(0)); });
(void)({ const Value t247856 = x_103507; ({ const Value t247857[] = {x12_103530, Value(y12_103531)}; invoke(t247856, NM(187), SITE(158396), t247857, uint32_t(2)); }); });
(void)({ const Value t247858 = x_103507; ({ const Value t247859[] = {x2_103532, Value(y2_103533)}; invoke(t247858, NM(186), SITE(158397), t247859, uint32_t(2)); }); });
(void)({ const Value t247860 = x_103507; invoke(t247860, NM(184), SITE(158398), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247861 = TX(14094); set(x_103507, NM(179), t247861, SITE(158399)); t247861; });
(void)({ const double t247862 = Jmax(1.0, (0.02 * num(k_103511))); set(x_103507, NM(183), Value(t247862), SITE(158400)); t247862; });
(void)({ const Value t247863 = x_103507; invoke(t247863, NM(180), SITE(158401), nullptr, uint32_t(0)); });
(void)({ const Value t247864 = x_103507; ({ const Value t247865[] = {x12_103530, Value((y12_103531 - (0.015 * num(k_103511))))}; invoke(t247864, NM(187), SITE(158402), t247865, uint32_t(2)); }); });
(void)({ const Value t247866 = x_103507; ({ const Value t247867[] = {x2_103532, Value((y2_103533 - (0.015 * num(k_103511))))}; invoke(t247866, NM(186), SITE(158403), t247867, uint32_t(2)); }); });
(void)({ const Value t247868 = x_103507; invoke(t247868, NM(184), SITE(158404), nullptr, uint32_t(0)); });
(void)({ const Value t247869 = TX(7202); set(x_103507, NM(27), t247869, SITE(158405)); t247869; });
(void)({ const Value t247870 = x_103507; invoke(t247870, NM(180), SITE(158406), nullptr, uint32_t(0)); });
(void)({ const Value t247871 = x_103507; ({ const Value t247872[] = {x2_103532, Value(y2_103533), Value(Jmax(1.6, (0.06 * num(k_103511)))), Value(0.0), Value(G.TAU62_4843)}; invoke(t247871, NM(196), SITE(158407), t247872, uint32_t(5)); }); });
(void)({ const Value t247873 = x_103507; invoke(t247873, NM(182), SITE(158408), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t247879 = ({ const Value t247876 = ({ const bool t247874 = ((less(get(self, NM(465), SITE(158409)), Value(1.0), 1) && !truthy(c2_103514)) && !equal(kind3_103517, TX(144))); !t247874 ? Value(t247874) : get(self, NM(76), SITE(158410)); }); !truthy(t247876) ? t247876 : Value(less(({ const Value t247875 = get(t_103516, NM(1865), SITE(158411)); truthy(t247875) ? t247875 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t247879) ? t247879 : Value(less(({ Value t247878 = get(self, NM(188), SITE(158412)); add(t247878, Value(std::fabs(num(({ const Value t247877 = get(t_103516, NM(266), SITE(158413)); truthy(t247877) ? t247877 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_103536 = ({ const Value t247880[] = {Value(({ double t247885 = ({ Value t247884 = ({ const Value t247881 = get(t_103516, NM(266), SITE(158414)); truthy(t247881) ? t247881 : Value(0.0); }); (num(t247884) * num(({ const Value t247883 = ({ const Value t247882 = get(get(self, NM(160), SITE(158415)), NM(3721), SITE(158416)); truthy(t247882) ? t247882 : element(G.CG_4917, kind3_103517); }); truthy(t247883) ? t247883 : Value(0.52); }))); }); (t247885 / num(get(self, NM(737), SITE(158417)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_4848, undefined, t247880, uint32_t(3)); }); double st6_103537 = (truthy(get(get(self, NM(160), SITE(158424)), NM(127), SITE(158425))) ? (1.0 - ({ Value t247886 = get(get(self, NM(160), SITE(158418)), NM(127), SITE(158419)); (num(t247886) / num(get(self, NM(737), SITE(158420)))); })) : (equal(kind3_103517, TX(9192)) ? 0.64 : (equal(get(self, NM(1976), SITE(158423)), Value(1.0)) ? 0.39 : (truthy(({ const Value t247887 = G.REAR_4858; ({ const Value t247888[] = {get(self, NM(141), SITE(158421))}; invoke(t247887, NM(58), SITE(158422), t247888, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R5_103538 = ({ const Value t247889[] = {add(Value(st6_103537), move3_103536)}; call(G.clamp19_4848, undefined, t247889, uint32_t(1)); });
(void)({ const double t247890 = 2.0; set(x_103507, NM(183), Value(t247890), SITE(158426)); t247890; });
(void)({ const Value t247891 = TX(335); set(x_103507, NM(178), t247891, SITE(158427)); t247891; });
{ double i_103539 = 0.0;
for (; (i_103539 < 2.0); (i_103539 = (i_103539 + 1.0))) {
{
Value q2_103540 = (truthy(i_103539) ? Value((1.0 - num(R5_103538))) : R5_103538); Value s2_103541 = ({ Value t247893 = get(self, NM(797), SITE(158428)); element(t247893, i_103539); }); Value m3_103542 = add(ox_103509, Value((num((truthy(i_103539) ? get(g_103512, NM(387), SITE(158429)) : get(g_103512, NM(758), SITE(158430)))) * num(k_103511)))); double L5_103543 = ((num(q2_103540) * 0.8) * Jmax(num(k_103511), 11.0));
if (less(q2_103540, Value(0.02), 0)) {
continue;
}
(void)({ const Value t247894 = (equal(s2_103541, Value(2.0)) ? get(G.C_30, NM(24), SITE(158431)) : (equal(s2_103541, Value(1.0)) ? get(G.C_30, NM(32), SITE(158432)) : TX(14095))); set(x_103507, NM(179), t247894, SITE(158433)); t247894; });
(void)({ const Value t247895 = x_103507; invoke(t247895, NM(180), SITE(158434), nullptr, uint32_t(0)); });
(void)({ const Value t247896 = x_103507; ({ const Value t247897[] = {Value((num(m3_103542) - (L5_103543 * 0.5))), add(y_103510, Value(1.0))}; invoke(t247896, NM(187), SITE(158435), t247897, uint32_t(2)); }); });
(void)({ const Value t247898 = x_103507; ({ const Value t247899[] = {add(m3_103542, Value((L5_103543 * 0.5))), add(y_103510, Value(1.0))}; invoke(t247898, NM(186), SITE(158436), t247899, uint32_t(2)); }); });
(void)({ const Value t247900 = x_103507; invoke(t247900, NM(184), SITE(158437), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t247901 = TX(91); set(x_103507, NM(178), t247901, SITE(158438)); t247901; });
}
}
double f3_103518 = ({ Value t247902 = get(self, NM(223), SITE(158439)); Jmax(num(t247902), num(get(self, NM(3678), SITE(158440)))); }); Value n3_103519 = (less(get(t_103516, NM(2251), SITE(158442)), Value(0.05), 1) ? get(t_103516, NM(2251), SITE(158441)) : Value(0.0));
if (truthy(({ const bool t247903 = (f3_103518 > 0.05); t247903 ? Value(t247903) : n3_103519; }))) {
{ double j_103544 = 0.0;
for (; ({ double t247905 = j_103544; less(Value(t247905), lengthOf(get(g_103512, NM(1835), SITE(158443)), SITE(158444)), 0); }); (j_103544 = (j_103544 + 1.0))) {
{
if ((less(lengthOf(get(g_103512, NM(1835), SITE(158445)), SITE(158446)), Value(4.0), 1) && less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_103545 = ({ Value t247906 = get(g_103512, NM(1835), SITE(158447)); element(t247906, j_103544); }); double L5_103546 = ({ double t247908 = (({ double t247907 = ((f3_103518 * 0.55) + (num(n3_103519) * 0.7)); (t247907 * (0.7 + (0.5 * num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_103511), 12.0)); (t247908 * (less(lengthOf(get(g_103512, NM(1835), SITE(158448)), SITE(158449)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_103547 = Jmax(1.2, (0.05 * num(k_103511)));
(void)({ const Value t247909 = x_103507; invoke(t247909, NM(35), SITE(158450), nullptr, uint32_t(0)); });
(void)({ const Value t247910 = self; ({ const Value t247911[] = {get(q2_103545, NM(7), SITE(158451)), get(q2_103545, NM(8), SITE(158452))}; invoke(t247910, NM(1098), SITE(158453), t247911, uint32_t(2)); }); });
(void)({ const Value t247912 = x_103507; ({ const Value t247913[] = {add(ox_103509, Value((num(get(self, NM(1934), SITE(158454))) * num(k_103511)))), Value((num(y_103510) - (num(get(self, NM(2028), SITE(158455))) * num(k_103511))))}; invoke(t247912, NM(201), SITE(158456), t247913, uint32_t(2)); }); });
if (equal(kind3_103517, TX(669))) {
(void)({ const Value t247914 = x_103507; ({ const Value t247915[] = {Value((M_PI / 2.0))}; invoke(t247914, NM(629), SITE(158457), t247915, uint32_t(1)); }); });
}
{ double i_103548 = 0.0;
for (; (i_103548 < 2.0); (i_103548 = (i_103548 + 1.0))) {
{
double l_103549 = (L5_103546 * (truthy(i_103548) ? 0.55 : 1.0));
(void)({ const Value t247917 = (truthy(n3_103519) ? (truthy(i_103548) ? TX(14096) : get(G.C_30, NM(1072), SITE(158458))) : (truthy(i_103548) ? TX(418) : ((f3_103518 > 0.6) ? get(G.C_30, NM(1614), SITE(158459)) : get(G.C_30, NM(32), SITE(158460))))); set(x_103507, NM(179), t247917, SITE(158461)); t247917; });
(void)({ const double t247918 = (truthy(i_103548) ? 1.0 : 1.3); set(x_103507, NM(183), Value(t247918), SITE(158462)); t247918; });
(void)({ const Value t247919 = x_103507; invoke(t247919, NM(180), SITE(158463), nullptr, uint32_t(0)); });
(void)({ const Value t247920 = x_103507; ({ const Value t247921[] = {Value((-1.0)), Value((-W9_103547))}; invoke(t247920, NM(187), SITE(158464), t247921, uint32_t(2)); }); });
(void)({ const Value t247922 = x_103507; ({ const Value t247923[] = {Value(((-l_103549) * 0.55)), Value(((-W9_103547) * 1.8)), Value((-l_103549)), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * W9_103547))}; invoke(t247922, NM(243), SITE(158465), t247923, uint32_t(4)); }); });
(void)({ const Value t247924 = x_103507; ({ const Value t247925[] = {Value(((-l_103549) * 0.55)), Value((W9_103547 * 1.8)), Value((-1.0)), Value(W9_103547)}; invoke(t247924, NM(243), SITE(158466), t247925, uint32_t(4)); }); });
(void)({ const Value t247926 = x_103507; invoke(t247926, NM(184), SITE(158467), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t247927 = x_103507; invoke(t247927, NM(40), SITE(158468), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(465), SITE(158469)), Value(1.0), 1) && !truthy(c2_103514)) && !truthy(get(self, NM(1043), SITE(158470))))) {
(void)({ const Value t247928 = self; ({ const Value t247929[] = {x_103507, ox_103509, y_103510, k_103511}; invoke(t247928, NM(547), SITE(158471), t247929, uint32_t(4)); }); });
}
return undefined;
}
// mix14 149508
Value w17609(const Call& c) { (void)c;     Value a2_103779 = c[0]; Value b_103780 = c[1]; Value f3_103781 = c[2]; 
return add(a2_103779, Value(((num(b_103780) - num(a2_103779)) * num(f3_103781))));
}
// able 150233
Value w17655(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4756, undefined, nullptr, uint32_t(0));
}
// function 150454
Value w17688(const Call& c) { (void)c;   const Value st6_104317 = c.fn->held_()[0];  Value q3_104342 = c[0]; 
return Value(((({ Value t250097 = get(q3_104342, NM(78), SITE(160463)); (num(t250097) - num(get(st6_104317, NM(78), SITE(160464)))); }) < 400.0) && (({ Value t250098 = get(q3_104342, NM(76), SITE(160465)); (num(t250098) - num(get(st6_104317, NM(78), SITE(160466)))); }) > (-40.0))));
}
// function 151069
Value w17737(const Call& c) { (void)c;   const Value FIN_104637 = c.fn->held_()[0];  Value s2_104650 = c[0]; 
return Value(({ Value t251217 = element(s2_104650, 1.0); less(t251217, add(FIN_104637, Value(3.0)), 2); }));
}
// show 152350
Value w17896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_105065 = get(self, NM(1794), SITE(162914)); Value n3_105066 = get(self, NM(1356), SITE(162915)); const Value t252432 = get(self, NM(126), SITE(162916)); needObject(t252432); Value f3_105067 = get(t252432, NM(202), SITE(162917)); Value speed_105068 = get(t252432, NM(1072), SITE(162918));
if (!truthy(c2_105065)) {
return undefined;
}
if (truthy(({ const Value t252433 = n3_105066; !truthy(t252433) ? t252433 : Value(!truthy(get(c2_105065, NM(12), SITE(162919)))); }))) {
(void)({ const Value t252434 = global(NM(51), SITE(162920)); ({ const Value t252435[] = {c2_105065, ({ const Value t252436 = self; ({ const Value t252437[] = {n3_105066}; invoke(t252436, NM(2196), SITE(162921), t252437, uint32_t(1)); }); }), made(SHAPE(2477), {get(n3_105066, NM(3846), SITE(162922)), get(n3_105066, NM(3847), SITE(162923))})}; invoke(t252434, NM(470), SITE(162924), t252435, uint32_t(3)); }); });
}
bool done2_105069 = (!equal(get(c2_105065, NM(2180), SITE(162925)), null) && ({ Value t252438 = get(c2_105065, NM(2180), SITE(162926)); !equal(t252438, ({ 0.0; undefined; })); })); const Value t252443 = listOf((done2_105069 ? ({ Value t252439 = get(c2_105065, NM(2180), SITE(162927)); Value t252440 = get(c2_105065, NM(2255), SITE(162928)); Value t252441 = get(c2_105065, NM(2256), SITE(162929)); f5265(t252439, t252440, t252441, get(c2_105065, NM(731), SITE(162930))); }) : listed({(!looseEqual(get(get(c2_105065, NM(158), SITE(162933)), NM(2252), SITE(162934)), null) ? glue({({ const Value t252442[] = {get(get(c2_105065, NM(158), SITE(162931)), NM(2252), SITE(162932))}; call(f3_105067, undefined, t252442, uint32_t(1)); })}) : TX(2911)), (truthy(get(c2_105065, NM(12), SITE(162936))) ? TX(2) : glue({TX(14391), get(c2_105065, NM(731), SITE(162935)), TX(2852)}))}))); Value title_105070 = element(t252443, 0.0); Value sub3_105071 = element(t252443, 1.0);
Value rows5_105073 = ({ const Value t252446 = ({ const Value t252444 = listed({listed({TX(14392), Value(0.0)}), listed({TX(5386), Value(1.0)}), listed({TX(5402), Value(2.0)})}); ({ const Value t252445[] = {Value(function(w17898, "", 1, {c2_105065, f3_105067, speed_105068}, 2))}; invoke(t252444, NM(16), SITE(162937), t252445, uint32_t(1)); }); }); ({ const Value t252447[] = {TX(2)}; invoke(t252446, NM(17), SITE(162938), t252447, uint32_t(1)); }); });
Value gone2_105074 = ({ const Value t252449 = ({ const bool t252448 = !looseEqual(get(get(c2_105065, NM(158), SITE(162939)), NM(2252), SITE(162940)), null); !t252448 ? Value(t252448) : get(c2_105065, NM(1845), SITE(162941)); }); !truthy(t252449) ? t252449 : Value(!truthy(element(get(c2_105065, NM(1845), SITE(162942)), 3.0))); }); Value line10_105075 = ({ const Value t252453 = ({ const Value t252451 = listed({sub3_105071, (truthy(gone2_105074) ? TX(14393) : get(c2_105065, NM(1720), SITE(162943))), (truthy(get(c2_105065, NM(12), SITE(162950))) ? glue({get(c2_105065, NM(731), SITE(162944)), TX(14394)}) : (truthy(({ const Value t252450 = get(c2_105065, NM(3860), SITE(162948)); !truthy(t252450) ? t252450 : Value(!truthy(get(c2_105065, NM(2491), SITE(162949)))); })) ? glue({get(c2_105065, NM(731), SITE(162945)), TX(14395)}) : (truthy(get(c2_105065, NM(2491), SITE(162947))) ? glue({TX(14337), get(c2_105065, NM(731), SITE(162946)), TX(2852)}) : TX(2))))}); ({ const Value t252452[] = {global(NM(540), SITE(162951))}; invoke(t252451, NM(53), SITE(162952), t252452, uint32_t(1)); }); }); ({ const Value t252454[] = {TX(235)}; invoke(t252453, NM(17), SITE(162953), t252454, uint32_t(1)); }); });
(void)({ const Value t252455 = get(self, NM(126), SITE(162954)); ({ const Value t252456[] = {glue({TX(2910), title_105070, TX(2913), line10_105075, TX(14396), get(c2_105065, NM(731), SITE(162955)), TX(14397), rows5_105073, (truthy(get(c2_105065, NM(2388), SITE(162958))) ? glue({TX(14398), element(get(c2_105065, NM(2388), SITE(162956)), 0.0), TX(2937), element(get(c2_105065, NM(2388), SITE(162957)), 1.0), TX(2829)}) : TX(2)), TX(14399), (truthy(get(c2_105065, NM(12), SITE(162959))) ? TX(2) : TX(14400)), TX(14401), (truthy(({ const Value t252457 = get(c2_105065, NM(2491), SITE(162960)); !truthy(t252457) ? t252457 : Value(!truthy(get(c2_105065, NM(12), SITE(162961)))); })) ? TX(5104) : TX(2)), TX(14402)})}; invoke(t252455, NM(3861), SITE(162962), t252456, uint32_t(1)); }); });
return undefined;
}
// quiet 153138
Value w17971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_105294 = c[0]; Value s2_105295 = c[1]; Value t253542 = c[2]; if (t253542.undef()) t253542 = Value(0.0); Value older_105296 = t253542; 
for (Walk t253543(({ Arr* t253544 = array(1); spread(t253544, get(self, NM(1470), SITE(163978))); Value{t253544}; })); t253543.next();) { Value v_105297 = t253543.now();
if (((less(get(v_105297, NM(3895), SITE(163979)), below5_105294, 2) && less(Value(({ Value t253545 = get(self, NM(153), SITE(163980)); (num(t253545) - num(get(v_105297, NM(131), SITE(163981)))); })), older_105296, 3)) && (!equal(get(v_105297, NM(2291), SITE(163982)), TX(14416)) || less(below5_105294, Value(2.0), 1)))) {
(void)({ const Value t253546 = self; ({ const Value t253547[] = {v_105297, s2_105295}; invoke(t253546, NM(1084), SITE(163983), t253547, uint32_t(2)); }); });
}
}
(void)({ const Value t253550 = ({ const Value t253548 = get(self, NM(483), SITE(163984)); ({ const Value t253549[] = {Value(function(w17972, "", 1, {below5_105294}, 2))}; invoke(t253548, NM(53), SITE(163985), t253549, uint32_t(1)); }); }); set(self, NM(483), t253550, SITE(163986)); t253550; });
return undefined;
}
// function 153575
Value w18131(const Call& c) { (void)c;     Value e_105541 = c[0]; 
return Value((({ double t254867 = ({ Value t254864 = ({ const Value t254860 = e_105541; ({ const Value t254861[] = {TX(1996), TX(61), TX(218)}; invoke(t254860, NM(54), SITE(164857), t254861, uint32_t(3)); }); }); (num(t254864) * num(({ const Value t254862 = e_105541; ({ const Value t254863[] = {Value((-1.0)), Value(3.0)}; invoke(t254862, NM(405), SITE(164858), t254863, uint32_t(2)); }); }))); }); (t254867 * num(add(Value(0.35), ({ const Value t254865 = e_105541; ({ const Value t254866[] = {Value(25.0), Value(195.0)}; invoke(t254865, NM(438), SITE(164859), t254866, uint32_t(2)); }); })))); }) * 0.8));
}
// function 153593
Value w18147(const Call& c) { Globals& G = *now_; (void)c;     Value e_105557 = c[0]; 
return Value((({ Value t255001 = ({ Value t254999 = ({ const Value t254993[] = {e_105557, TX(188), TX(131), TX(132), TX(198), TX(39), TX(14448), TX(2047), TX(14453), TX(2193), TX(6750), TX(14466), TX(2052), TX(676), TX(2223), TX(14477)}; call(G.at15_5054, undefined, t254993, uint32_t(16)); }); add(t254999, ({ const Value t254998 = ({ const Value t254994 = e_105557; ({ const Value t254995[] = {TX(14478), Value(1600.0)}; invoke(t254994, NM(2379), SITE(164911), t254995, uint32_t(2)); }); }); truthy(t254998) ? t254998 : ({ const Value t254996 = e_105557; ({ const Value t254997[] = {TX(7995), Value(1200.0)}; invoke(t254996, NM(2379), SITE(164912), t254997, uint32_t(2)); }); }); })); }); (num(t255001) * num(({ const Value t255000[] = {e_105557}; call(G.work_5057, undefined, t255000, uint32_t(1)); }))); }) * 0.7));
}
// function 153743
Value w18237(const Call& c) { (void)c;     Value e_105655 = c[0]; 
return Value(({ double t255482 = ({ double t255481 = ({ Value t255478 = ({ const Value t255474 = e_105655; ({ const Value t255475[] = {TX(1996), TX(666), TX(14443)}; invoke(t255474, NM(54), SITE(165130), t255475, uint32_t(3)); }); }); (num(t255478) * num(({ const Value t255476 = e_105655; ({ const Value t255477[] = {Value((-6.0)), Value(0.0)}; invoke(t255476, NM(405), SITE(165131), t255477, uint32_t(2)); }); }))); }); (t255481 * num(({ const Value t255479 = e_105655; ({ const Value t255480[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t255479, NM(438), SITE(165132), t255480, uint32_t(3)); }); }))); }); (t255482 * (truthy(get(e_105655, NM(1841), SITE(165133))) ? 0.5 : 1.2)); }));
}
// function 153873
Value w18376(const Call& c) { (void)c;     Value e_105794 = c[0]; 
return Value(({ double t256477 = ({ double t256476 = ({ Value t256473 = ({ Value t256470 = get(e_105794, NM(352), SITE(165673)); add(t256470, Value((0.5 * num(get(e_105794, NM(732), SITE(165674)))))); }); (num(t256473) * num(({ const Value t256471 = e_105794; ({ const Value t256472[] = {Value(80.0), Value(270.0)}; invoke(t256471, NM(438), SITE(165675), t256472, uint32_t(2)); }); }))); }); (t256476 * num(({ const Value t256474 = e_105794; ({ const Value t256475[] = {TX(14451)}; invoke(t256474, NM(54), SITE(165676), t256475, uint32_t(1)); }); }))); }); (t256477 * (truthy(get(e_105794, NM(1404), SITE(165677))) ? 1.2 : 0.6)); }));
}
// at 153967
Value w18385(const Call& c) { (void)c;   const Value tags_105812 = c.fn->held_()[0];  Value t_105823 = restArgs(c, 0); 
return Value((truthy(({ const Value t256647 = t_105823; ({ const Value t256648[] = {Value(function(w18386, "", 1, {tags_105812}, 2))}; invoke(t256647, NM(56), SITE(165815), t256648, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 154606
Value w18470(const Call& c) { (void)c;   const Value log_106126 = c.fn->held_()[0];  Value e_106138 = c[0]; 
return ({ const Value t257751[] = {({ Obj* t257752 = object(2); t257752->put(NM(3992), Value(true)); copyInto(t257752, e_106138); Value{t257752}; })}; call(log_106126, undefined, t257751, uint32_t(1)); });
}
// drop 155083
Value w18522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_106342 = c[0]; Value t258543 = c[1]; if (t258543.undef()) t258543 = Value(0.3); Value s2_106343 = t258543; 
Value i_106344 = ({ const Value t258544 = get(self, NM(1470), SITE(167627)); ({ const Value t258545[] = {v_106342}; invoke(t258544, NM(383), SITE(167628), t258545, uint32_t(1)); }); });
if (less(i_106344, Value(0.0), 3)) {
(void)({ const Value t258546 = get(self, NM(1470), SITE(167629)); ({ const Value t258547[] = {i_106344, Value(1.0)}; invoke(t258546, NM(344), SITE(167630), t258547, uint32_t(2)); }); });
}
(void)({ const bool t258548 = true; set(v_106342, NM(2323), Value(t258548), SITE(167631)); t258548; });
if (truthy(get(v_106342, NM(828), SITE(167632)))) {
{ try {
Value a2_106345 = get(get(self, NM(2164), SITE(167633)), NM(3911), SITE(167634));
(void)({ const Value t258550 = get(get(v_106342, NM(828), SITE(167635)), NM(828), SITE(167636)); ({ const Value t258551[] = {a2_106345}; invoke(t258550, NM(3912), SITE(167637), t258551, uint32_t(1)); }); });
(void)({ const Value t258552 = get(get(v_106342, NM(828), SITE(167638)), NM(828), SITE(167639)); ({ const Value t258553[] = {Value(0.0), a2_106345, Value((num(s2_106343) / 4.0))}; invoke(t258552, NM(3913), SITE(167640), t258553, uint32_t(3)); }); });
(void)({ const Value t258554 = get(v_106342, NM(1022), SITE(167641)); ({ const Value t258555[] = {add(a2_106345, Value((num(s2_106343) * 1.3)))}; invoke(t258554, NM(1112), SITE(167642), t258555, uint32_t(1)); }); });
}
 catch (Thrown& t258549) { (void)t258549; 
} }
}
return undefined;
}
// toEar 155245
Value w18539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_106386 = c[0]; Value z_106387 = c[1]; Value who3_106388 = c[2]; 
double d_106389 = Jmax(1.0, Jhypot(num(dx_106386), num(z_106387)));
return Value((!truthy(get(self, NM(387), SITE(167882))) ? (num(dx_106386) / d_106389) : ({ double t258753 = (((-num(get(self, NM(387), SITE(167878)))) * num(z_106387)) / d_106389); (t258753 * num((truthy(who3_106388) ? ({ const Value t258751 = who3_106388; Value t258750 = get(t258751, NM(635), SITE(167879)); if (!truthy(t258750)) { t258750 = Value((less(({ const Value t258752 = self; invoke(t258752, NM(1347), SITE(167881), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t258751, NM(635), t258750, SITE(167880)); } t258750; }) : Value(1.0)))); })));
}
// G21 155819
Value f18594(Value v_106667, Value c2_106659) { 
Value g_106668 = ({ const Value t259645 = c2_106659; invoke(t259645, NM(3929), SITE(168705), nullptr, uint32_t(0)); });
(void)({ const Value t259646 = v_106667; set(get(g_106668, NM(828), SITE(168706)), NM(536), t259646, SITE(168707)); t259646; });
return g_106668;
}
// local 155984
Value w18616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_106729 = c[0]; 
Value l_106730 = ({ Value t259814; t259814 = element(({ const Value t259815 = get(self, NM(832), SITE(168869)); if (t259815.none()) goto L259813; get(t259815, NM(570), SITE(168870)); }), g_106729); L259813: t259814; });
if (!truthy(l_106730)) {
return null;
}
Value t_106731 = ({ const Value t259816 = global(NM(550), SITE(168871)); invoke(t259816, NM(586), SITE(168872), nullptr, uint32_t(0)); }); Value H6_106732 = get(self, NM(2074), SITE(168873)); Value m3_106733 = ({ Value t259818; t259818 = ({ const Value t259819 = self; const Value t259820 = get(t259819, NM(2182), SITE(168874)); if (t259820.none()) goto L259817; call(t259820, t259819, nullptr, uint32_t(0)); }); L259817: t259818; }); Value lim9_106734 = ({ Value t259821 = G.LIMIT_5119; element(t259821, get(get(self, NM(200), SITE(168875)), NM(604), SITE(168876))); }); Value ok2_106735 = ({ const Value t259822 = l_106730; ({ const Value t259823[] = {Value(function(w18617, "", 1, {m3_106733}, 2))}; invoke(t259822, NM(53), SITE(168877), t259823, uint32_t(1)); }); }); Value fresh5_106736 = ({ const Value t259824 = ok2_106735; ({ const Value t259825[] = {Value(function(w18618, "", 1, {t_106731, H6_106732}, 2))}; invoke(t259824, NM(53), SITE(168878), t259825, uint32_t(1)); }); });
if (truthy(({ const bool t259828 = !truthy(lengthOf(fresh5_106736, SITE(168879))); !t259828 ? Value(t259828) : ({ const Value t259826 = G.ONCE2_5123; ({ const Value t259827[] = {g_106729}; invoke(t259826, NM(58), SITE(168880), t259827, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_106737 = ({ const Value t259829 = fresh5_106736; ({ const Value t259830[] = {Value(function(w18619, "", 1, {lim9_106734}, 2))}; invoke(t259829, NM(53), SITE(168881), t259830, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_106737, SITE(168882)))) {
(void)(pool4_106737 = (truthy(lengthOf(fresh5_106736, SITE(168887))) ? fresh5_106736 : ({ const Value t259834 = ({ const Value t259832 = ({ const Value t259831 = ok2_106735; invoke(t259831, NM(232), SITE(168883), nullptr, uint32_t(0)); }); ({ const Value t259833[] = {Value(function(w18620, "", 2, {H6_106732}, 2))}; invoke(t259832, NM(68), SITE(168884), t259833, uint32_t(1)); }); }); ({ const Value t259835[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_106735, SITE(168885)))) >> (u32(1.0) & 31))))}; invoke(t259834, NM(232), SITE(168886), t259835, uint32_t(2)); }); })));
}
Value c2_106738 = ({ Value t259838 = pool4_106737; element(t259838, std::floor(({ Value t259837 = ({ const Value t259836 = self; invoke(t259836, NM(1347), SITE(168888), nullptr, uint32_t(0)); }); (num(t259837) * num(lengthOf(pool4_106737, SITE(168889)))); }))); });
if (truthy(c2_106738)) {
{
(void)({ const Value t259839 = t_106731; put(H6_106732, get(c2_106738, NM(50), SITE(168890)), t259839); t259839; });
(void)({ const Value t259840 = self; invoke(t259840, NM(710), SITE(168891), nullptr, uint32_t(0)); });
}
}
return ({ const Value t259841 = c2_106738; truthy(t259841) ? t259841 : null; });
}
// function 156614
Value w18739(const Call& c) { (void)c;   const Value own9_107085 = c.fn->held_()[0];  Value b_107094 = c[0]; Value n3_107095 = c[1]; 
return Value((std::fabs((({ Value t260862 = element(b_107094, 1.0); (num(t260862) / num(element(element(own9_107085, n3_107095), 1.0))); }) - 1.0)) < 0.03));
}
// function 156959
Value w18754(const Call& c) { (void)c;     Value q2_107252 = c[0]; Value n3_107253 = c[1]; 
return listed({Value((num(n3_107253) * 100.0)), q2_107252});
}
// tube8 157125
Value f18765(Value way4_107337, double r4_107338, Value x_107321, Value k_107323) { Globals& G = *now_; 
(void)({ const Value t261604 = TX(91); set(x_107321, NM(178), t261604, SITE(170319)); t261604; });
(void)({ const Value t261605 = TX(91); set(x_107321, NM(177), t261605, SITE(170320)); t261605; });
for (Walk t261606(listed({listed({G.INK8_5132, Value(r4_107338)}), listed({TX(14607), Value((r4_107338 - 1.8))}), listed({TX(14608), Value((r4_107338 * 0.3))})})); t261606.next();) { const Value t261607 = listOf(t261606.now()); Value c2_107339 = element(t261607, 0.0); Value l_107340 = element(t261607, 1.0);
{
(void)({ const Value t261608 = c2_107339; set(x_107321, NM(179), t261608, SITE(170321)); t261608; });
(void)({ const Value t261609 = l_107340; set(x_107321, NM(183), t261609, SITE(170322)); t261609; });
(void)call(way4_107337, undefined, nullptr, uint32_t(0));
(void)({ const Value t261610 = x_107321; invoke(t261610, NM(184), SITE(170323), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t261611 = TX(335); set(x_107321, NM(178), t261611, SITE(170324)); t261611; });
(void)({ const Value t261612 = TX(14609); set(x_107321, NM(179), t261612, SITE(170325)); t261612; });
(void)({ const double t261613 = (r4_107338 - 2.0); set(x_107321, NM(183), Value(t261613), SITE(170326)); t261613; });
(void)({ const Value t261614 = x_107321; ({ const Value t261615[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_107323))))})}; invoke(t261614, NM(744), SITE(170327), t261615, uint32_t(1)); }); });
(void)call(way4_107337, undefined, nullptr, uint32_t(0));
(void)({ const Value t261616 = x_107321; invoke(t261616, NM(184), SITE(170328), nullptr, uint32_t(0)); });
(void)({ const Value t261617 = x_107321; ({ const Value t261618[] = {Value(array())}; invoke(t261617, NM(744), SITE(170329), t261618, uint32_t(1)); }); });
return undefined;
}
// function 157978
Value w18846(const Call& c) { (void)c;     Value f3_107775 = c[0]; Value i_107776 = c[1]; 
return ({ const Value t262897 = i_107776; set(f3_107775, NM(141), t262897, SITE(171411)); t262897; });
}
// function 159285
Value w18983(const Call& c) { (void)c;   const Value e_108455 = c.fn->held_()[0];  Value t_108456 = c[0]; 
return ({ Obj* t264377 = object(2); copyInto(t264377, t_108456); t264377->put(NM(113), ({ Obj* t264378 = object(3); copyInto(t264378, get(t_108456, NM(113), SITE(172728))); t264378->put(NM(126), add(get(get(t_108456, NM(113), SITE(172729)), NM(126), SITE(172730)), e_108455)); t264378->put(NM(127), add(get(get(t_108456, NM(113), SITE(172731)), NM(127), SITE(172732)), e_108455)); Value{t264378}; })); Value{t264377}; });
}
// knock 160090
Value w19047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_108749 = c[0]; Value side8_108750 = c[1]; 
Value k_108751 = ({ const Value t265356[] = {hard_108749}; call(G.clamp29_5241, undefined, t265356, uint32_t(1)); }); Value t_108752 = get(self, NM(3771), SITE(173692));
(void)({ const Value t265357 = get(t_108752, NM(3778), SITE(173693)); ({ const Value t265358[] = {TX(2972), made(SHAPE(1179), {Value(117.0), Value(({ double t265359 = (num(side8_108750) * (truthy(get(t_108752, NM(2584), SITE(173694))) ? (-1.0) : 1.0)); (t265359 * (3.0 + (8.0 * num(k_108751)))); }))})}; invoke(t265357, NM(2494), SITE(173695), t265358, uint32_t(2)); }); });
(void)({ const Value t265360 = get(t_108752, NM(1451), SITE(173696)); ({ const Value t265361[] = {Value((1.0 + (2.0 * num(k_108751))))}; invoke(t265360, NM(1031), SITE(173697), t265361, uint32_t(1)); }); });
if (truthy(get(t_108752, NM(2145), SITE(173698)))) {
(void)({ const double t265362 = Jmax(0.3, num(k_108751)); set(get(t_108752, NM(2145), SITE(173699)), NM(1430), Value(t265362), SITE(173700)); t265362; });
}
return undefined;
}
// function 160646
Value w19092(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_108949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at18_108946 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_108945 = c.fn->held_()[2];  Value e_108952 = c[0]; 
if (!truthy(get(self, NM(3043), SITE(174628)))) {
{
(void)(go4_108949->v = made(SHAPE(2655), {get(e_108952, NM(2531), SITE(174629)), get(e_108952, NM(2526), SITE(174630)), get(e_108952, NM(2527), SITE(174631))}));
return undefined;
}
}
if (truthy(at18_108946->v)) {
return undefined;
}
(void)(at18_108946->v = made(SHAPE(2656), {get(e_108952, NM(2531), SITE(174632)), get(e_108952, NM(2526), SITE(174633)), get(self, NM(4083), SITE(174634)), ({ const Value t266243[] = {e_108952}; call(G.fingerTime_50, undefined, t266243, uint32_t(1)); })}));
{ try {
(void)({ const Value t266245 = el2_108945; ({ const Value t266246[] = {get(e_108952, NM(2531), SITE(174635))}; invoke(t266245, NM(2532), SITE(174636), t266246, uint32_t(1)); }); });
}
 catch (Thrown& t266244) { (void)t266244; 
} }
return undefined;
}
// function 162223
Value w19256(const Call& c) { (void)c;     Value v_109702 = c[0]; 
return element(v_109702, 0.0);
}
// attempt 162284
static Sleeper g19268(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1183), SITE(177430)), TX(5091)) || equal(get(self, NM(1183), SITE(177431)), TX(14829)))) {
co_return undefined;
}
(void)({ const Value t268714 = TX(14829); set(self, NM(1183), t268714, SITE(177432)); t268714; });
(void)({ const double t268715 = 1.0; set(self, NM(558), Value(t268715), SITE(177433)); t268715; });
(void)({ const double t268716 = 0.0; set(self, NM(2732), Value(t268716), SITE(177434)); t268716; });
Value s2_109721 = (co_await Wait{({ const Value t268717 = get(get(self, NM(143), SITE(177435)), NM(1190), SITE(177436)); ({ const Value t268718[] = {Value(true)}; invoke(t268717, NM(556), SITE(177437), t268718, uint32_t(1)); }); })});
if (truthy(({ const Value t268719 = get(self, NM(520), SITE(177438)); truthy(t268719) ? t268719 : Value(!equal(get(self, NM(1183), SITE(177439)), TX(14829))); }))) {
co_return undefined;
}
if (equal(s2_109721, TX(2519))) {
{
(void)({ const Value t268720 = TX(5091); set(self, NM(1183), t268720, SITE(177440)); t268720; });
(void)({ const Value t268721 = self; ({ const Value t268722[] = {TX(5091)}; invoke(t268721, NM(2306), SITE(177441), t268722, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t268723 = TX(14822); set(self, NM(1183), t268723, SITE(177442)); t268723; });
(void)({ const Value t268724 = self; ({ const Value t268725[] = {(equal(s2_109721, TX(3021)) ? TX(3021) : TX(241))}; invoke(t268724, NM(2306), SITE(177443), t268725, uint32_t(1)); }); });
(void)({ const bool t268728 = false; set(({ const Value t268726 = get(self, NM(350), SITE(177444)); ({ const Value t268727[] = {TX(14830)}; invoke(t268726, NM(2542), SITE(177445), t268727, uint32_t(1)); }); }), NM(1120), Value(t268728), SITE(177446)); t268728; });
}
}
(void)({ const bool t268731 = true; set(({ const Value t268729 = get(self, NM(350), SITE(177447)); ({ const Value t268730[] = {TX(14812)}; invoke(t268729, NM(2542), SITE(177448), t268730, uint32_t(1)); }); }), NM(1120), Value(t268731), SITE(177449)); t268731; });
(void)({ const Value t268734 = get(({ const Value t268732 = get(self, NM(350), SITE(177450)); ({ const Value t268733[] = {TX(14831)}; invoke(t268732, NM(2542), SITE(177451), t268733, uint32_t(1)); }); }), NM(18), SITE(177452)); ({ const Value t268735[] = {TX(5091), Value(equal(s2_109721, TX(2519)))}; invoke(t268734, NM(19), SITE(177453), t268735, uint32_t(2)); }); });
(void)({ Value t268737; t268737 = ({ const Value t268738 = get(self, NM(143), SITE(177454)); const Value t268739 = get(t268738, NM(1833), SITE(177455)); if (t268739.none()) goto L268736; call(t268739, t268738, nullptr, uint32_t(0)); }); L268736: t268737; });
co_return undefined;
}
Value w19268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 164323
Value w19404(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_110468 = c.fn->held_()[0];  Value p2_110478 = c[0]; 
return ({ const Value t270781[] = {p2_110478, X_110468, get(self, NM(465), SITE(179335)), get(self, NM(158), SITE(179336))}; construct(G.Rival_5373, t270781, uint32_t(4)); });
}
// lines 165223
Value w19455(const Call& c) { Globals& G = *now_; (void)c;     Value x_110627 = c[0]; 
return ({ Arr* t271165 = array(6); t271165->push(listed({TX(2), TX(14972)})); t271165->push(listed({TX(2), TX(14973)})); t271165->push(listed({TX(342), TX(14974)})); t271165->push(listed({TX(2557), TX(14975), TX(194)})); spread(t271165, (truthy(get(x_110627, NM(2179), SITE(179867))) ? listed({listed({TX(2), glue({TX(14976), ({ const Value t271166[] = {get(x_110627, NM(2179), SITE(179865))}; call(G.sec4_5407, undefined, t271166, uint32_t(1)); }), TX(2852)})}), listed({TX(2557), TX(14977), TX(194)}), listed({TX(2), glue({({ const Value t271167[] = {add(get(x_110627, NM(2179), SITE(179866)), Value(0.04))}; call(G.sec4_5407, undefined, t271167, uint32_t(1)); }), TX(14978)})})}) : listed({listed({TX(2), TX(14979)}), listed({TX(2557), TX(14980), TX(194)}), listed({TX(2), TX(14981)})}))); t271165->push(listed({TX(2557), TX(14982), TX(194)})); Value{t271165}; });
}
// then 165252
Value w19463(const Call& c) { (void)c;     Value x_110633 = c[0]; Value k_110634 = c[1]; 
return (equal(k_110634, TX(1583)) ? listed({listed({TX(342), TX(8938)}), listed({TX(3197), TX(15016), TX(15017)}), listed({TX(2555), TX(15018), TX(4224)}), listed({TX(2), TX(15019)})}) : listed({listed({TX(342), TX(8938)}), listed({TX(2), TX(15020)}), listed({TX(3197), TX(15021), TX(15022)}), listed({TX(2555), TX(15023), TX(15007)})}));
}
// ask 165301
Value w19477(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15070), TX(15071), TX(15072)}), listed({TX(3021), TX(15073), TX(15074)})})});
}
// tease 165412
Value w19513(const Call& c) { (void)c;      
return TX(15194);
}
// ask 165646
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value x_110743 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t271235[] = {x_110743}; call(G.know_5412, undefined, t271235, uint32_t(1)); })) ? listed({TX(3194), TX(15493), glue({({ const Value t271234[] = {G.FOOT4_5406}; call(G.cap2_5408, undefined, t271234, uint32_t(1)); }), TX(2852)})}) : listed({TX(15494), TX(15495), TX(15496)})), listed({TX(2556), TX(15497), TX(15498)})})});
}
// none 165652
Value w19594(const Call& c) { (void)c;     Value x_110749 = c[0]; 
(void)({ const double t271238 = 1.0; set(get(x_110749, NM(202), SITE(179975)), NM(2177), Value(t271238), SITE(179976)); t271238; });
return TX(15515);
}
// function 166019
Value w19689(const Call& c) { (void)c;     Value x_110845 = c[0]; 
return Value(equal(get(get(x_110845, NM(202), SITE(180156)), NM(2154), SITE(180157)), TX(3196)));
}
// function 166027
Value w19695(const Call& c) { (void)c;     Value x_110851 = c[0]; 
return Value(equal(get(get(get(x_110851, NM(78), SITE(180170)), NM(2156), SITE(180171)), NM(76), SITE(180172)), TX(3201)));
}
// carName 166639
Value w19746(const Call& c) { Globals& G = *now_; (void)c;     Value i_110935 = c[0]; 
return ({ const Value t271397 = ({ Value t271395; t271395 = ({ const Value t271396 = element(G.T5_5468, i_110935); if (t271396.none()) goto L271394; get(t271396, NM(65), SITE(180251)); }); L271394: t271395; }); truthy(t271397) ? t271397 : add(TX(15906), i_110935); });
}
// faultCost 166694
Value w19763(const Call& c) { Globals& G = *now_; (void)c;     Value x_110959 = c[0]; Value b_110960 = c[1]; 
return Value(({ double t271446 = ({ Value t271442 = get(({ Value t271439 = G.FAULTS_5485; element(t271439, get(x_110959, NM(202), SITE(180262))); }), NM(564), SITE(180263)); (num(t271442) * num(({ const Value t271441 = element(b_110960, get(({ Value t271440 = G.FAULTS_5485; element(t271440, get(x_110959, NM(202), SITE(180264))); }), NM(1895), SITE(180265))); truthy(t271441) ? t271441 : Value(0.0); }))); }); (t271446 * num((truthy(({ const Value t271444 = G.ONCE4_5488; ({ const Value t271445[] = {get(x_110959, NM(202), SITE(180266))}; invoke(t271444, NM(306), SITE(180267), t271445, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t271443[] = {x_110959}; call(G.grown5_5487, undefined, t271443, uint32_t(1)); })))); }));
}
// flatK 166902
Value w19808(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111043 = c[0]; Value e_111044 = c[1]; Value i_111045 = c[2]; Value dist_111046 = c[3]; 
return (truthy(({ const Value t271594[] = {s2_111043, e_111044, dist_111046}; call(G.flat10_5557, undefined, t271594, uint32_t(3)); })) ? ({ const Value t271593[] = {i_111045}; call(G.shortK_5555, undefined, t271593, uint32_t(1)); }) : Value(1.0));
}
// weekText 168430
Value w20103(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111588 = c[0]; 
return ({ const Value t273266 = ({ const Value t273265[] = {s2_111588}; call(G.weekSum_5651, undefined, t273265, uint32_t(1)); }); ({ const Value t273267[] = {Value(function(w20104, "", 1, {s2_111588}, 2))}; invoke(t273266, NM(16), SITE(181647), t273267, uint32_t(1)); }); });
}
// clampDial 168908
Value w20134(const Call& c) { Globals& G = *now_; (void)c;     Value e_111649 = c[0]; Value v_111650 = c[1]; 
Value c2_111651 = ({ Value t273388 = G.CLASSES_5499; element(t273388, get(e_111649, NM(2258), SITE(181747))); });
return ({ const Value t273389[] = {(truthy(({ const Value t273391 = c2_111651; !truthy(t273391) ? t273391 : Value(equal(get(e_111649, NM(1431), SITE(181750)), Value(2.0))); })) ? ({ const Value t273390[] = {v_111650, get(c2_111651, NM(432), SITE(181748)), get(c2_111651, NM(431), SITE(181749))}; call(G.clamp39_5448, undefined, t273390, uint32_t(3)); }) : v_111650)}; call(G.r2_5449, undefined, t273389, uint32_t(1)); });
}
// function 169658
Value w20218(const Call& c) { Globals& G = *now_; (void)c;     Value x_111838 = c[0]; 
return ({ const Value t274142[] = {glue({TX(3295), ({ const Value t274143[] = {get(x_111838, NM(141), SITE(182545))}; call(G.the_5473, undefined, t274143, uint32_t(1)); })}), listed({TX(3025), get(x_111838, NM(50), SITE(182546))})}; call(G.go_5710, undefined, t274142, uint32_t(2)); });
}
// function 169699
Value w20259(const Call& c) { (void)c;   const Value c2_111871 = c.fn->held_()[0];  Value f3_111911 = c[0]; 
return Value(!equal(f3_111911, get(c2_111871, NM(2099), SITE(182959))));
}
// function 169700
Value w20265(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111868 = c.fn->held_()[0]; const Value c2_111871 = c.fn->held_()[1]; const Value m3_111916 = c.fn->held_()[2];  Value h4_111917 = c[0]; 
Value q2_111918 = ({ const Value t274587[] = {s2_111868, c2_111871, h4_111917}; call(G.mixJob_5647, undefined, t274587, uint32_t(3)); });
return ({ const Value t274588[] = {glue({({ const Value t274589[] = {m3_111916}; call(G.cap3_5526, undefined, t274589, uint32_t(1)); }), TX(3815), (equal(h4_111917, TX(3117)) ? TX(16580) : element(({ const Value t274590 = get(element(G.HANDS_5497, h4_111917), NM(65), SITE(182973)); ({ const Value t274591[] = {TX(235)}; invoke(t274590, NM(20), SITE(182974), t274591, uint32_t(1)); }); }), 0.0))}), listed({TX(4802), get(c2_111871, NM(50), SITE(182975)), m3_111916, h4_111917}), made(SHAPE(825), {get(q2_111918, NM(564), SITE(182976)), Value((equal(h4_111917, TX(3117)) ? 1.0 : 0.0)), ({ const Value t274593 = glue({(equal(m3_111916, TX(15131)) ? glue({TX(3064), ({ const Value t274592[] = {Value((f5594(c2_111871, undefined, undefined) * 0.006))}; call(G.sec5_5454, undefined, t274592, uint32_t(1)); }), TX(16581)}) : TX(16582)), TX(235), (equal(h4_111917, TX(3117)) ? (truthy(get(c2_111871, NM(2039), SITE(182978))) ? TX(16583) : glue({TX(16584), Value(Jround((num(get(q2_111918, NM(1087), SITE(182977))) * 100.0))), TX(16585)})) : TX(2))}); invoke(t274593, NM(652), SITE(182979), nullptr, uint32_t(0)); }), (truthy(({ const Value t274599[] = {s2_111868, c2_111871}; call(G.ready6_5564, undefined, t274599, uint32_t(2)); })) ? (truthy(({ const Value t274598 = ({ const bool t274597 = equal(({ Value t274595; t274595 = ({ const Value t274596 = get(c2_111871, NM(787), SITE(182980)); if (t274596.none()) goto L274594; get(t274596, NM(164), SITE(182981)); }); L274594: t274595; }), m3_111916); !t274597 ? Value(t274597) : get(get(c2_111871, NM(787), SITE(182982)), NM(1292), SITE(182983)); }); !truthy(t274598) ? t274598 : get(get(c2_111871, NM(787), SITE(182984)), NM(2196), SITE(182985)); })) ? TX(16080) : TX(2)) : TX(3385))})}; call(G.ch_5709, undefined, t274588, uint32_t(3)); });
}
// function 169735
Value w20280(const Call& c) { (void)c;   const Value c2_111938 = c.fn->held_()[0]; const Value now4_111939 = c.fn->held_()[1]; const Value s2_111936 = c.fn->held_()[2];  Value p_111947 = c[0]; 
return ({ Value t274666 = get(p_111947, NM(160), SITE(183056)); f20277(t274666, get(p_111947, NM(146), SITE(183057)), c2_111938, now4_111939, s2_111936); });
}
// function 169745
Value w20290(const Call& c) { (void)c;     Value h4_111967 = c[0]; 
return get(h4_111967, NM(293), SITE(183186));
}
// function 169756
Value w20301(const Call& c) { Globals& G = *now_; (void)c;     const Value t274834 = listOf(c[0]); Value k_111982 = element(t274834, 0.0); Value m3_111983 = element(t274834, 1.0); 
const Value t274837 = listOf(({ const Value t274835 = k_111982; ({ const Value t274836[] = {TX(2852)}; invoke(t274835, NM(20), SITE(183259), t274836, uint32_t(1)); }); })); Value i_111984 = element(t274837, 0.0); Value d_111985 = element(t274837, 1.0);
return glue({({ const Value t274838[] = {Value(num(i_111984))}; call(G.carName_5469, undefined, t274838, uint32_t(1)); }), TX(2807), (equal(d_111985, TX(361)) ? TX(3749) : TX(3750)), TX(2807), ({ const Value t274839[] = {get(m3_111983, NM(2252), SITE(183260)), Value(3.0)}; call(G.sec5_5454, undefined, t274839, uint32_t(2)); })});
}
// ctx 169816
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112031 = c[0]; 
return ({ const Value t274933 = G.TALE_5721; ({ const Value t274934[] = {s2_112031}; invoke(t274933, NM(2164), SITE(183344), t274934, uint32_t(1)); }); });
}
// tick 170007
Value w20366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275237 = get(self, NM(3778), SITE(183729)); needObject(t275237); Value S37_112125 = get(t275237, NM(804), SITE(183730)); Value host5_112126 = get(t275237, NM(2378), SITE(183731)); Value r_112127 = get(S37_112125, NM(440), SITE(183732)); Value t_112128 = get(host5_112126, NM(586), SITE(183733));
if ((!truthy(r_112127) || ({ Value t275238 = get(t_112128, NM(2552), SITE(183734)); equal(t275238, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t275239 = self; ({ const Value t275240[] = {r_112127, t_112128}; invoke(t275239, NM(1940), SITE(183735), t275240, uint32_t(2)); }); });
if (truthy(get(r_112127, NM(111), SITE(183736)))) {
return ({ const Value t275241 = self; ({ const Value t275242[] = {r_112127, t_112128}; invoke(t275241, NM(4232), SITE(183737), t275242, uint32_t(2)); }); });
}
if ((less(get(t_112128, NM(2498), SITE(183738)), Value(0.0), 1) && less(get(t_112128, NM(1959), SITE(183739)), Value(5.0), 1))) {
{
({ const Value t275243 = r_112127; const Value t275245 = get(t275243, NM(146), SITE(183740)); const double t275246 = (num(t275245) + 1.0); set(t275243, NM(146), Value(t275246), SITE(183741)); t275246; });
if (({ Value t275247 = get(t_112128, NM(0), SITE(183742)); less(t275247, Value((num(get(t_112128, NM(1973), SITE(183743))) * 0.82)), 1); })) {
({ const Value t275248 = r_112127; const Value t275250 = get(t275248, NM(421), SITE(183744)); const double t275251 = (num(t275250) + 1.0); set(t275248, NM(421), Value(t275251), SITE(183745)); t275251; });
}
}
}
if (truthy(({ const bool t275254 = ((!truthy(get(r_112127, NM(2568), SITE(183746))) && !truthy(get(r_112127, NM(2196), SITE(183747)))) && less(get(t_112128, NM(1865), SITE(183748)), Value(1.0), 0)); !t275254 ? Value(t275254) : ({ const Value t275252 = self; ({ const Value t275253[] = {r_112127, t_112128}; invoke(t275252, NM(520), SITE(183749), t275253, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t275255 = true; set(r_112127, NM(2568), Value(t275255), SITE(183750)); t275255; });
(void)({ const Value t275256 = get(self, NM(3778), SITE(183751)); ({ const Value t275257[] = {TX(16717), TX(5238), Value(9000.0)}; invoke(t275256, NM(1135), SITE(183752), t275257, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_112127, NM(456), SITE(183753))) && !truthy(get(r_112127, NM(3110), SITE(183754)))) && !truthy(get(r_112127, NM(2196), SITE(183755)))) && less(get(t_112128, NM(1865), SITE(183756)), Value(1.0), 3)) && (({ Value t275259 = ({ const Value t275258 = global(NM(585), SITE(183757)); invoke(t275258, NM(586), SITE(183758), nullptr, uint32_t(0)); }); (num(t275259) - num(get(S37_112125, NM(2501), SITE(183759)))); }) > 600.0))) {
{
(void)({ const bool t275260 = true; set(r_112127, NM(3110), Value(t275260), SITE(183760)); t275260; });
(void)({ Value t275262; t275262 = ({ const Value t275263 = r_112127; const Value t275264 = get(t275263, NM(2982), SITE(183761)); if (t275264.none()) goto L275261; call(t275264, t275263, nullptr, uint32_t(0)); }); L275261: t275262; });
}
}
if (truthy(({ const Value t275267 = get(r_112127, NM(2081), SITE(183762)); !truthy(t275267) ? t275267 : Value((({ Value t275266 = ({ const Value t275265 = global(NM(585), SITE(183763)); invoke(t275265, NM(586), SITE(183764), nullptr, uint32_t(0)); }); (num(t275266) - num(get(S37_112125, NM(2501), SITE(183765)))); }) > 1500.0)); }))) {
(void)({ const Value t275268 = self; ({ const Value t275269[] = {r_112127, t_112128}; invoke(t275268, NM(2145), SITE(183766), t275269, uint32_t(2)); }); });
}
return undefined;
}
// LIVE 170870
Value w20457(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_5765;
}
// function 171300
Value w20500(const Call& c) { (void)c;   const Value c2_112480 = c.fn->held_()[0];  Value p_112481 = c[0]; 
return ({ Value t276228 = get(c2_112480, NM(153), SITE(184855)); f5929(p_112481, t276228, get(c2_112480, NM(78), SITE(184856))); });
}
// HALF 172670
Value w20736(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_5897);
}
// PLACES 172702
Value w20763(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_5876;
}
// function 172762
Value w20783(const Call& c) { (void)c;   const Value lamps4_113015 = c.fn->held_()[0]; const Value d_113016 = c.fn->held_()[1]; const Value dusk5_113017 = c.fn->held_()[2];  Value q2_113021 = c[0]; Value n3_113022 = c[1]; 
return Value(double(i32((num(q2_113021) * ({ double t277545 = Jmax(num(lamps4_113015), (0.24 + (0.76 * num(d_113016)))); (t277545 + (truthy(n3_113022) ? 0.0 : (0.05 * num(dusk5_113017)))); }))) | i32(0.0)));
}
// things19 173937
Value w20894(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_113317 = c[0]; 
Value V5_113318 = get(shop2_113317, NM(570), SITE(186491)); Value P15_113319 = get(shop2_113317, NM(483), SITE(186492));
if (truthy(get(P15_113319, NM(590), SITE(186493)))) {
return Value(array());
}
return listed({(truthy(({ const Value t278429[] = {get(P15_113319, NM(221), SITE(186506)), TX(4467)}; call(G.has9_5902, undefined, t278429, uint32_t(2)); })) ? made(SHAPE(2846), {TX(1685), ({ const Value t278421 = V5_113318; ({ const Value t278422[] = {Value((num(get(P15_113319, NM(160), SITE(186494))) - 1.78))}; invoke(t278421, NM(114), SITE(186495), t278422, uint32_t(1)); }); }), Value(({ Value t278424 = get(V5_113318, NM(119), SITE(186496)); (num(t278424) - ({ double t278423 = (G.HIGH8_5894 - 0.0); (t278423 * num(get(V5_113318, NM(164), SITE(186497)))); })); })), Value((1.26 * num(get(V5_113318, NM(164), SITE(186498))))), Value((0.2 * num(get(V5_113318, NM(164), SITE(186499)))))}) : made(SHAPE(2846), {TX(1685), ({ const Value t278425 = V5_113318; ({ const Value t278426[] = {Value((num(get(P15_113319, NM(287), SITE(186500))) - 0.12))}; invoke(t278425, NM(114), SITE(186501), t278426, uint32_t(1)); }); }), Value(({ Value t278428 = get(V5_113318, NM(119), SITE(186502)); (num(t278428) - ({ double t278427 = G.HIGH8_5894; (t278427 * num(get(V5_113318, NM(164), SITE(186503)))); })); })), Value((0.28 * num(get(V5_113318, NM(164), SITE(186504))))), Value((0.6 * num(get(V5_113318, NM(164), SITE(186505)))))})), made(SHAPE(2846), {TX(982), ({ const Value t278430 = V5_113318; ({ const Value t278431[] = {Value((num(get(P15_113319, NM(160), SITE(186507))) - 1.55))}; invoke(t278430, NM(114), SITE(186508), t278431, uint32_t(1)); }); }), ({ Value t278432 = get(V5_113318, NM(8), SITE(186509)); add(t278432, Value((0.14 * num(get(V5_113318, NM(164), SITE(186510)))))); }), Value((0.9 * num(get(V5_113318, NM(164), SITE(186511))))), Value((0.34 * num(get(V5_113318, NM(164), SITE(186512)))))})});
}
// plan 174484
Value w20983(const Call& c) { (void)c;     Value i_113527 = c[0]; Value wide4_113528 = c[1]; Value G21_113529 = c[2]; Value q2_113530 = c[3]; 
Value c2_113531 = get(G21_113529, NM(160), SITE(186911));
return made(SHAPE(2877), {Value(array()), Value(object()), Value((num(c2_113531) - 1.6)), add(c2_113531, Value(1.6)), c2_113531, add(c2_113531, Value(1.2)), Value((num(c2_113531) - 1.6))});
}
// glitter 174950
Value w21072(const Call& c) { (void)c;     Value p_113770 = c[0]; Value x_113771 = c[1]; Value u_113772 = c[2]; Value t_113773 = c[3]; 
(void)({ const Value t279686 = p_113770; ({ const Value t279687[] = {glue({TX(264), Value((num(x_113771) - (0.16 * num(u_113772)))), TX(17201), x_113771, TX(235), Value(0.03), TX(235), add(x_113771, Value((0.2 * num(u_113772)))), TX(17201), add(x_113771, Value(0.05)), TX(17215), Value((num(x_113771) - (0.16 * num(u_113772)))), TX(17203)}), TX(4670), Value(0.0)}; invoke(t279686, NM(248), SITE(187256), t279687, uint32_t(3)); }); });
{ double n3_113774 = 0.0;
for (; (n3_113774 < 16.0); (n3_113774 = (n3_113774 + 1.0))) {
{
Value a2_113775 = add(x_113771, Value(((((Jmod((n3_113774 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_113772))));
if ((std::sin(({ double t279689 = (num(t_113773) * 3.0); (t279689 + (n3_113774 * 2.0)); })) > (-0.2))) {
(void)({ const Value t279690 = p_113770; ({ const Value t279691[] = {a2_113775, Value((0.012 + ((Jmod((n3_113774 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_113774) & i32(1.0))) ? TX(17216) : TX(4033)), Value(0.0)}; invoke(t279690, NM(143), SITE(187257), t279691, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 176444
Value w21186(const Call& c) { (void)c;     Value p2_114101 = c[0]; 
return ({ const Value t280309 = p2_114101; ({ const Value t280310[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t280309, NM(341), SITE(187737), t280310, uint32_t(3)); }); });
}
// say 176779
Value w21270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114281 = c[0]; Value t280770 = c[1]; if (t280770.undef()) t280770 = Value(object()); const Value t280771 = t280770; needObject(t280771); Value t280772 = get(t280771, NM(430), SITE(188121)); if (t280772.undef()) t280772 = TX(3121); Value room9_114282 = t280772; Value t280773 = get(t280771, NM(828), SITE(188122)); if (t280773.undef()) t280773 = Value(1.0); Value gain2_114283 = t280773; Value t280774 = get(t280771, NM(930), SITE(188123)); if (t280774.undef()) t280774 = Value(0.0); Value pan3_114284 = t280774; Value t280775 = get(t280771, NM(1494), SITE(188124)); if (t280775.undef()) t280775 = Value(0.0); Value behind6_114285 = t280775; Value as_114286 = get(t280771, NM(2357), SITE(188125)); Value t280776 = get(t280771, NM(1030), SITE(188126)); if (t280776.undef()) t280776 = Value(0.0); Value wait_114287 = t280776; 
Value x_114288 = get(self, NM(2164), SITE(188127)); Value k_114289 = ({ const Value t280777 = self; ({ const Value t280778[] = {id_114281, as_114286}; invoke(t280777, NM(4285), SITE(188128), t280778, uint32_t(2)); }); }); Value g_114290 = ({ const Value t280779 = self; invoke(t280779, NM(828), SITE(188129), nullptr, uint32_t(0)); });
(void)({ const Value t280780 = null; set(self, NM(1745), t280780, SITE(188130)); t280780; });
if (truthy(({ const Value t280798 = ({ const Value t280786 = ({ const Value t280785 = ({ const Value t280784 = ({ const Value t280781 = x_114288; !truthy(t280781) ? t280781 : g_114290; }); !truthy(t280784) ? t280784 : Value(!truthy(({ const Value t280782 = self; ({ const Value t280783[] = {k_114289}; invoke(t280782, NM(58), SITE(188131), t280783, uint32_t(1)); }); }))); }); !truthy(t280785) ? t280785 : get(self, NM(2873), SITE(188132)); }); !truthy(t280786) ? t280786 : Value(!truthy(get(self, NM(16), SITE(188133)))); }); truthy(t280798) ? t280798 : ({ const Value t280797 = ({ const Value t280794 = ({ const Value t280791 = ({ const Value t280790 = ({ Value t280788; t280788 = element(({ const Value t280789 = get(self, NM(16), SITE(188134)); if (t280789.none()) goto L280787; get(t280789, NM(3863), SITE(188135)); }), k_114289); L280787: t280788; }); !truthy(t280790) ? t280790 : x_114288; }); !truthy(t280791) ? t280791 : g_114290; }); !truthy(t280794) ? t280794 : Value(!truthy(({ const Value t280792 = self; ({ const Value t280793[] = {k_114289}; invoke(t280792, NM(58), SITE(188136), t280793, uint32_t(1)); }); }))); }); !truthy(t280797) ? t280797 : Value(({ Value t280796 = get(self, NM(1664), SITE(188137)); less(t280796, ({ const Value t280795 = global(NM(550), SITE(188138)); invoke(t280795, NM(586), SITE(188139), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at18_114291 = ({ Value t280800 = ({ const Value t280799 = global(NM(550), SITE(188140)); invoke(t280799, NM(586), SITE(188141), nullptr, uint32_t(0)); }); add(t280800, Value((num(wait_114287) * 1000.0))); });
(void)({ const Value t280801 = made(SHAPE(2917), {id_114281, made(SHAPE(2918), {room9_114282, gain2_114283, pan3_114284, behind6_114285, as_114286}), at18_114291, add(at18_114291, Value(2000.0))}); set(self, NM(1745), t280801, SITE(188142)); t280801; });
Value p_114292 = ({ Value t280803; t280803 = element(element(({ const Value t280804 = get(self, NM(16), SITE(188143)); if (t280804.none()) goto L280802; get(t280804, NM(3863), SITE(188144)); }), k_114289), 5.0); L280802: t280803; });
if ((!looseEqual(p_114292, null) && !truthy(element(get(self, NM(1094), SITE(188145)), p_114292)))) {
(void)({ const Value t280805 = self; ({ const Value t280806[] = {x_114288, listed({element(get(get(self, NM(16), SITE(188146)), NM(731), SITE(188147)), p_114292)})}; invoke(t280805, NM(775), SITE(188148), t280806, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_114288) || !equal(get(x_114288, NM(559), SITE(188149)), TX(14437))) || !truthy(g_114290)) || !less(gain2_114283, Value(0.0), 1)) || !truthy(({ const Value t280807 = self; ({ const Value t280808[] = {k_114289}; invoke(t280807, NM(58), SITE(188150), t280808, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t280810 = listOf(element(get(get(self, NM(16), SITE(188151)), NM(3863), SITE(188152)), k_114289)); Value at18_114293 = element(t280810, 0.0); Value len3_114294 = element(t280810, 1.0); Value t280811 = element(t280810, 5.0); if (t280811.undef()) t280811 = Value(0.0); Value part3_114295 = t280811; Value P15_114296 = element(get(self, NM(4284), SITE(188153)), part3_114295); Value b_114297 = ({ const Value t280812 = x_114288; ({ const Value t280813[] = {get(P15_114296, NM(4284), SITE(188154)), at18_114293, len3_114294}; invoke(t280812, NM(3448), SITE(188155), t280813, uint32_t(3)); }); });
if (!truthy(b_114297)) {
return Value(0.0);
}
Value who3_114298 = ({ const Value t280814 = element(element(get(get(self, NM(16), SITE(188156)), NM(3863), SITE(188157)), k_114289), 6.0); truthy(t280814) ? t280814 : element(id_114281, 0.0); });
(void)({ const Value t280815 = self; ({ const Value t280816[] = {who3_114298}; invoke(t280815, NM(2551), SITE(188158), t280816, uint32_t(1)); }); });
Value s2_114299 = ({ const Value t280817 = x_114288; invoke(t280817, NM(3934), SITE(188159), nullptr, uint32_t(0)); }); Value v_114300 = ({ const Value t280818 = x_114288; invoke(t280818, NM(3929), SITE(188160), nullptr, uint32_t(0)); });
(void)({ const Value t280819 = b_114297; set(s2_114299, NM(1761), t280819, SITE(188161)); t280819; });
(void)({ Value t280824 = get(v_114300, NM(828), SITE(188162)); ({ const double t280823 = ({ Value t280822 = ({ const Value t280820[] = {gain2_114283, Value(0.0), Value(2.0)}; call(G.lim7_6036, undefined, t280820, uint32_t(3)); }); (num(t280822) * (1.0 - (0.35 * num(({ const Value t280821[] = {behind6_114285, Value(0.0), Value(1.0)}; call(G.lim7_6036, undefined, t280821, uint32_t(3)); }))))); }); set(t280824, NM(536), Value(t280823), SITE(188163)); t280823; }); });
Value e_114301 = s2_114299;
if (less(behind6_114285, Value(0.0), 1)) {
{
Value l_114304 = ({ const Value t280825 = x_114288; invoke(t280825, NM(3930), SITE(188164), nullptr, uint32_t(0)); });
(void)({ const Value t280826 = TX(14435); set(l_114304, NM(120), t280826, SITE(188165)); t280826; });
(void)({ Value t280829 = get(l_114304, NM(3931), SITE(188166)); ({ const double t280828 = ((7000.0 * (1.0 - num(({ const Value t280827[] = {behind6_114285, Value(0.0), Value(1.0)}; call(G.lim7_6036, undefined, t280827, uint32_t(3)); })))) + 1300.0); set(t280829, NM(536), Value(t280828), SITE(188167)); t280828; }); });
(void)({ const Value t280830 = s2_114299; ({ const Value t280831[] = {l_114304}; invoke(t280830, NM(3921), SITE(188168), t280831, uint32_t(1)); }); });
(void)(e_114301 = l_114304);
}
}
for (Walk t280832(listed({listed({TX(17266), Value(220.0), element(({ const Value t280834[] = {room9_114282}; call(G.tone2_6042, undefined, t280834, uint32_t(1)); }), 0.0)}), listed({TX(17267), Value(2600.0), element(({ const Value t280835[] = {room9_114282}; call(G.tone2_6042, undefined, t280835, uint32_t(1)); }), 1.0)})})); t280832.next();) { const Value t280833 = listOf(t280832.now()); Value type_114305 = element(t280833, 0.0); Value f3_114306 = element(t280833, 1.0); Value db5_114307 = element(t280833, 2.0);
if (truthy(get(x_114288, NM(3930), SITE(188169)))) {
{
Value l_114308 = ({ const Value t280836 = x_114288; invoke(t280836, NM(3930), SITE(188170), nullptr, uint32_t(0)); });
(void)({ const Value t280837 = type_114305; set(l_114308, NM(120), t280837, SITE(188171)); t280837; });
(void)({ const Value t280838 = f3_114306; set(get(l_114308, NM(3931), SITE(188172)), NM(536), t280838, SITE(188173)); t280838; });
if (truthy(get(l_114308, NM(828), SITE(188174)))) {
{
(void)({ const Value t280839 = db5_114307; set(get(l_114308, NM(828), SITE(188175)), NM(536), t280839, SITE(188176)); t280839; });
if (equal(type_114305, TX(17267))) {
(void)({ const Value t280840 = self; ({ const Value t280841[] = {get(l_114308, NM(828), SITE(188177)), db5_114307, add(get(x_114288, NM(3911), SITE(188178)), Value(Jmax(0.0, num(wait_114287)))), len3_114294}; invoke(t280840, NM(391), SITE(188179), t280841, uint32_t(4)); }); });
}
}
}
(void)({ const Value t280842 = e_114301; ({ const Value t280843[] = {l_114308}; invoke(t280842, NM(3921), SITE(188180), t280843, uint32_t(1)); }); });
(void)(e_114301 = l_114308);
}
}
}
(void)({ const Value t280844 = e_114301; ({ const Value t280845[] = {v_114300}; invoke(t280844, NM(3921), SITE(188181), t280845, uint32_t(1)); }); });
Value to2_114302 = ({ const Value t280846 = self; ({ const Value t280847[] = {room9_114282}; invoke(t280846, NM(430), SITE(188182), t280847, uint32_t(1)); }); });
if (truthy(get(x_114288, NM(3939), SITE(188183)))) {
{
Value p_114309 = ({ const Value t280848 = x_114288; invoke(t280848, NM(3939), SITE(188184), nullptr, uint32_t(0)); });
(void)({ Value t280851 = get(p_114309, NM(930), SITE(188185)); ({ const double t280850 = (num(({ const Value t280849[] = {pan3_114284, Value((-1.0)), Value(1.0)}; call(G.lim7_6036, undefined, t280849, uint32_t(3)); })) * 0.7); set(t280851, NM(536), Value(t280850), SITE(188186)); t280850; }); });
(void)({ const Value t280852 = v_114300; ({ const Value t280853[] = {p_114309}; invoke(t280852, NM(3921), SITE(188187), t280853, uint32_t(1)); }); });
(void)({ const Value t280854 = p_114309; ({ const Value t280855[] = {get(self, NM(787), SITE(188188))}; invoke(t280854, NM(3921), SITE(188189), t280855, uint32_t(1)); }); });
}
} else {
(void)({ const Value t280856 = v_114300; ({ const Value t280857[] = {get(self, NM(787), SITE(188190))}; invoke(t280856, NM(3921), SITE(188191), t280857, uint32_t(1)); }); });
}
(void)({ const Value t280858 = v_114300; ({ const Value t280859[] = {to2_114302}; invoke(t280858, NM(3921), SITE(188192), t280859, uint32_t(1)); }); });
Value q2_114303 = made(SHAPE(2919), {s2_114299, v_114300});
(void)({ const Value t280860 = get(self, NM(132), SITE(188193)); ({ const Value t280861[] = {who3_114298, q2_114303}; invoke(t280860, NM(200), SITE(188194), t280861, uint32_t(2)); }); });
(void)({ const Value t280862 = Value(function(w21271, "", 0, {who3_114298, q2_114303, v_114300, self}, 2)); set(s2_114299, NM(3941), t280862, SITE(188195)); t280862; });
(void)({ const Value t280863 = s2_114299; ({ const Value t280864[] = {(less(wait_114287, Value(0.0), 1) ? add(get(x_114288, NM(3911), SITE(188196)), wait_114287) : Value(0.0))}; invoke(t280863, NM(1101), SITE(188197), t280864, uint32_t(1)); }); });
return len3_114294;
}
 catch (Thrown& t280809) { (void)t280809; Value e_114310 = t280809.v;
(void)({ const Value t280865 = global(NM(2462), SITE(188198)); ({ const Value t280866[] = {TX(14555), id_114281, e_114310}; invoke(t280865, NM(32), SITE(188199), t280866, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 177125
Value w21309(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_114402 = c[0]; 
return add(v_114402, get(self, NM(1096), SITE(188432)));
}
// function 177607
Value w21372(const Call& c) { (void)c;     Value a2_114569 = c[0]; Value b_114570 = c[1]; 
return Value(({ Value t281930 = element(a2_114569, 0.0); (num(t281930) - num(element(b_114570, 0.0))); }));
}
// job 178050
Value w21458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114835 = c[0]; Value was_114836 = c[1]; Value next3_114837 = c[2]; 
Value gone2_114838 = ({ const Value t282810 = get(was_114836, NM(1503), SITE(190127)); ({ const Value t282811[] = {Value(function(w21459, "", 1, {next3_114837}, 2))}; invoke(t282810, NM(381), SITE(190128), t282811, uint32_t(1)); }); }); Value m3_114839 = get(get(self, NM(388), SITE(190129)), NM(2795), SITE(190130));
if (truthy(({ const Value t282812 = gone2_114838; !truthy(t282812) ? t282812 : Value(!truthy(get(m3_114839, NM(495), SITE(190131)))); }))) {
{
(void)({ const Value t282814 = made(SHAPE(1169), {get(gone2_114838, NM(141), SITE(190132)), ({ const Value t282813[] = {gone2_114838}; call(G.coatOf2_5542, undefined, t282813, uint32_t(1)); })}); set(m3_114839, NM(495), t282814, SITE(190133)); t282814; });
(void)({ const Value t282815 = get(self, NM(388), SITE(190134)); invoke(t282815, NM(35), SITE(190135), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t282822 = ({ const Value t282817 = ({ const bool t282816 = equal(element(a2_114835, 0.0), TX(2519)); !t282816 ? Value(t282816) : get(was_114836, NM(2166), SITE(190136)); }); !truthy(t282817) ? t282817 : Value(!truthy(get(get(was_114836, NM(2166), SITE(190137)), NM(456), SITE(190138)))); }); !truthy(t282822) ? t282822 : ({ Value t282819; t282819 = ({ const Value t282820 = get(get(was_114836, NM(2166), SITE(190139)), NM(2091), SITE(190140)); if (t282820.none()) goto L282818; ({ const Value t282821[] = {Value(function(w21461, "", 1, {}, 2))}; invoke(t282820, NM(56), SITE(190141), t282821, uint32_t(1)); }); }); L282818: t282819; }); }))) {
{
(void)({ const Value t282823 = (truthy(get(get(was_114836, NM(2166), SITE(190148)), NM(2211), SITE(190149))) ? TX(17320) : (truthy(get(get(was_114836, NM(2166), SITE(190146)), NM(2180), SITE(190147))) ? glue({get(get(was_114836, NM(2166), SITE(190142)), NM(2180), SITE(190143)), TX(17321), (less(get(get(was_114836, NM(2166), SITE(190144)), NM(2180), SITE(190145)), Value(1.0), 1) ? TX(8294) : TX(2))}) : TX(17322))); set(m3_114839, NM(1250), t282823, SITE(190150)); t282823; });
(void)({ const Value t282824 = get(self, NM(388), SITE(190151)); invoke(t282824, NM(35), SITE(190152), nullptr, uint32_t(0)); });
}
}
Value own9_114840 = ({ const Value t282825 = self; ({ const Value t282826[] = {a2_114835, was_114836, next3_114837}; invoke(t282825, NM(1964), SITE(190153), t282826, uint32_t(3)); }); });
if (!equal(own9_114840, ({ 0.0; undefined; }))) {
return own9_114840;
}
Value id_114841 = (equal(element(a2_114835, 0.0), TX(2757)) ? element(a2_114835, 2.0) : element(a2_114835, 1.0)); Value b_114842 = ({ const Value t282827 = get(was_114836, NM(1503), SITE(190154)); ({ const Value t282828[] = {Value(function(w21462, "", 1, {id_114841}, 2))}; invoke(t282827, NM(381), SITE(190155), t282828, uint32_t(1)); }); }); Value c2_114843 = ({ const Value t282829 = get(next3_114837, NM(1503), SITE(190156)); ({ const Value t282830[] = {Value(function(w21463, "", 1, {id_114841}, 2))}; invoke(t282829, NM(381), SITE(190157), t282830, uint32_t(1)); }); }); Value spare4_114844 = ({ const bool t282834 = equal(element(a2_114835, 0.0), TX(3102)); !t282834 ? Value(t282834) : ({ Value t282832; t282832 = ({ const Value t282833 = b_114842; if (t282833.none()) goto L282831; get(t282833, NM(2092), SITE(190158)); }); L282831: t282832; }); }); Value act5_114845 = (truthy(spare4_114844) ? f6469(listed({TX(979), id_114841, get(get(b_114842, NM(2092), SITE(190159)), NM(116), SITE(190160))})) : f6469(a2_114835));
if ((!truthy(act5_114845) || !truthy(c2_114843))) {
return null;
}
Value who3_114846 = (truthy(spare4_114844) ? TX(3117) : ({ const Value t282836 = ({ const Value t282835[] = {a2_114835}; call(G.whoFor_6015, undefined, t282835, uint32_t(1)); }); truthy(t282836) ? t282836 : null; })); Value room9_114847 = ({ const Value t282837 = self; ({ const Value t282838[] = {who3_114846}; invoke(t282837, NM(54), SITE(190161), t282838, uint32_t(1)); }); });
return ({ const Value t282839 = self; ({ const Value t282840[] = {next3_114837, id_114841, room9_114847, act5_114845, made(SHAPE(2948), {(equal(element(a2_114835, 0.0), TX(2757)) ? element(a2_114835, 1.0) : element(a2_114835, 2.0)), (equal(element(a2_114835, 0.0), TX(1117)) ? ({ const Value t282841[] = {b_114842}; call(G.coatOf2_5542, undefined, t282841, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_114835, 0.0), TX(4803)) ? Value(num(element(a2_114835, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_114846, TX(3117)) && !equal(({ const Value t282842[] = {room9_114847}; call(G.HOST_6069, undefined, t282842, uint32_t(1)); }), who3_114846)) ? who3_114846 : null), Value((equal(who3_114846, TX(3121)) && ({ Value t282845 = ({ const Value t282843[] = {c2_114843}; call(G.loose2_6075, undefined, t282843, uint32_t(1)); }); less(t282845, ({ const Value t282844[] = {b_114842}; call(G.loose2_6075, undefined, t282844, uint32_t(1)); }), 1); }))), Value(function(w21464, "engine", 1, {next3_114837, c2_114843, self}, 2))})}; invoke(t282839, NM(1065), SITE(190162), t282840, uint32_t(5)); }); });
}
// has10 178172
Value f21481(Value f3_114902, Value car3_114899) { 
return ({ const Value t283006 = get(car3_114899, NM(2090), SITE(190321)); ({ const Value t283007[] = {Value(function(w21482, "", 1, {f3_114902}, 2))}; invoke(t283006, NM(56), SITE(190322), t283007, uint32_t(1)); }); });
}
// spot5 178495
Value w21540(const Call& c) { (void)c;     Value P15_115049 = c[0]; Value m3_115050 = c[1]; 
return Value(({ Value t283236 = add(get(P15_115049, NM(158), SITE(190505)), Value(0.3)); Jmin(num(t283236), (num(get(P15_115049, NM(327), SITE(190506))) - num(m3_115050))); }));
}
// late 178665
Value w21556(const Call& c) { (void)c;     Value d_115100 = c[0]; Value more8_115101 = c[1]; Value old3_115102 = c[2]; 
return (({ Value t283339 = get(d_115100, NM(133), SITE(190573)); equal(t283339, ({ 0.0; undefined; })); }) ? old3_115102 : Value(Jmod(num(add(get(d_115100, NM(133), SITE(190572)), more8_115101)), 24.0)));
}
// wet6 178926
Value w21607(const Call& c) { Globals& G = *now_; (void)c;     Value p_115213 = c[0]; Value b_115214 = c[1]; Value top3_115215 = c[2]; Value c0_115216 = c[3]; Value c1_115217 = c[4]; Value R5_115218 = c[5]; Value t283690 = c[6]; if (t283690.undef()) t283690 = Value(9.0); Value n3_115219 = t283690; 
(void)({ const Value t283691 = p_115213; ({ const Value t283692[] = {element(b_115214, 0.0), Value(G.DEEP6_6142), Value(({ Value t283693 = element(b_115214, 1.0); (num(t283693) - num(element(b_115214, 0.0))); })), Value((num(top3_115215) - G.DEEP6_6142)), ({ const Value t283694 = p_115213; ({ const Value t283695[] = {Value(0.0), top3_115215, Value(0.0), Value(G.DEEP6_6142), listed({Value(0.0), c0_115216}), listed({Value(1.0), c1_115217})}; invoke(t283694, NM(266), SITE(190862), t283695, uint32_t(6)); }); }), Value(0.0)}; invoke(t283691, NM(158), SITE(190863), t283692, uint32_t(6)); }); });
{ double i_115220 = 0.0;
for (; ({ double t283698 = i_115220; (t283698 < (({ Value t283697 = element(b_115214, 1.0); (num(t283697) - num(element(b_115214, 0.0))); }) * num(n3_115219))); }); (i_115220 = (i_115220 + 1.0))) {
{
double y_115221 = (num(top3_115215) - ({ Value t283699 = call(R5_115218, undefined, nullptr, uint32_t(0)); (num(t283699) * (num(top3_115215) - G.DEEP6_6142)); })); double s2_115222 = (0.5 + ((num(top3_115215) - y_115221) * 0.5));
(void)({ const Value t283700 = p_115213; ({ const Value t283701[] = {({ const Value t283702[] = {element(b_115214, 0.0), element(b_115214, 1.0), call(R5_115218, undefined, nullptr, uint32_t(0))}; call(G.mix34_6136, undefined, t283702, uint32_t(3)); }), Value(y_115221), Value(((0.03 + (0.05 * num(call(R5_115218, undefined, nullptr, uint32_t(0))))) * s2_115222)), Value((0.012 * s2_115222)), (less(call(R5_115218, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17401) : TX(17402)), Value(0.0)}; invoke(t283700, NM(247), SITE(190864), t283701, uint32_t(6)); }); });
}
} }
return undefined;
}
// cam 179477
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115560 = c[0]; 
return made(SHAPE(275), {Value((truthy(get(c2_115560, NM(488), SITE(191292))) ? 0.0 : ({ double t284514 = (1.1 * num(({ const Value t284512[] = {get(c2_115560, NM(153), SITE(191290)), Value(3.4), Value(G.STOP2_6178)}; call(G.st3_6138, undefined, t284512, uint32_t(3)); }))); (t284514 * (1.0 - num(({ const Value t284513[] = {get(c2_115560, NM(153), SITE(191291)), Value((G.GO4_6180 + 0.4)), Value((G.OFF3_6181 - 0.4))}; call(G.st3_6138, undefined, t284513, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 179662
Value w21701(const Call& c) { (void)c;   const Value f3_115652 = c.fn->held_()[0];  Value __115653 = c[0]; Value i_115654 = c[1]; 
return ({ const Value t284759[] = {Value((num(i_115654) / 69.0))}; call(f3_115652, undefined, t284759, uint32_t(1)); });
}
// grip 181025
Value w21878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116379 = c[0]; Value a2_116380 = c[1]; 
if (((({ double t286764 = (num(get(a2_116380, NM(8), SITE(193137))) - 0.156); (t286764 > G.TOP14_6226); }) || ({ Value t286765 = get(a2_116380, NM(7), SITE(193138)); less(t286765, Value((G.TIN6_6225 - 0.1)), 0); })) || ({ Value t286766 = get(a2_116380, NM(7), SITE(193139)); less(t286766, Value((G.TIN6_6225 + 0.1)), 1); }))) {
(void)({ const Value t286767 = self; ({ const Value t286768[] = {p_116379, a2_116380}; invoke(t286767, NM(1554), SITE(193140), t286768, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_116380, NM(539), SITE(193141)))), TX(1863))) {
{
(void)({ const Value t286769 = get(p_116379, NM(7), SITE(193142)); invoke(t286769, NM(35), SITE(193143), nullptr, uint32_t(0)); });
(void)({ const Value t286770 = get(p_116379, NM(7), SITE(193144)); invoke(t286770, NM(180), SITE(193145), nullptr, uint32_t(0)); });
(void)({ const Value t286771 = get(p_116379, NM(7), SITE(193146)); ({ const Value t286772[] = {Value((-1.0)), Value((G.TOP14_6226 + 0.004)), Value(4.0), Value(1.0)}; invoke(t286771, NM(245), SITE(193147), t286772, uint32_t(4)); }); });
(void)({ const Value t286773 = get(p_116379, NM(7), SITE(193148)); invoke(t286773, NM(317), SITE(193149), nullptr, uint32_t(0)); });
(void)({ const Value t286774 = self; ({ const Value t286775[] = {p_116379, a2_116380}; invoke(t286774, NM(1554), SITE(193150), t286775, uint32_t(2)); }); });
(void)({ const Value t286776 = get(p_116379, NM(7), SITE(193151)); invoke(t286776, NM(40), SITE(193152), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 182290
Value w22058(const Call& c) { (void)c;     Value p2_117055 = c[0]; 
(void)({ const Value t288386 = p2_117055; ({ const Value t288387[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(954), {Value(1.0), Value(1.0)})}; invoke(t288386, NM(1099), SITE(193914), t288387, uint32_t(5)); }); });
(void)({ const Value t288388 = p2_117055; ({ const Value t288389[] = {TX(17964), Value(0.0), Value(0.36), Value(0.1), TX(1747)}; invoke(t288388, NM(153), SITE(193915), t288389, uint32_t(5)); }); });
return undefined;
}
// function 182371
Value w22077(const Call& c) { (void)c;     Value p2_117088 = c[0]; 
(void)({ const Value t288525 = p2_117088; ({ const Value t288526[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t288525, NM(341), SITE(193956), t288526, uint32_t(3)); }); });
(void)({ const Value t288527 = p2_117088; ({ const Value t288528[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5866), Value(0.035)}; invoke(t288527, NM(204), SITE(193957), t288528, uint32_t(3)); }); });
for (Walk t288529(listed({Value((-0.3)), Value(0.3)})); t288529.next();) { Value d_117089 = t288529.now();
(void)({ const Value t288530 = p2_117088; ({ const Value t288531[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_117089, Value(0.0)})}), TX(5866), Value(0.03)}; invoke(t288530, NM(204), SITE(193958), t288531, uint32_t(3)); }); });
}
(void)({ const Value t288532 = p2_117088; ({ const Value t288533[] = {Value(0.02), Value(2.02), Value(function(w22078, "", 1, {}, 2)), Value((-0.3))}; invoke(t288532, NM(419), SITE(193959), t288533, uint32_t(4)); }); });
return undefined;
}
// function 182426
Value w22084(const Call& c) { (void)c;   Box* i_117108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_117106 = c.fn->held_()[1];  Value p2_117109 = c[0]; 
(void)({ const Value t288601 = p2_117109; ({ const Value t288602[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t288604 = listed({TX(17093), TX(4347), TX(17995), TX(17996)}); element(t288604, Jmod(double(i32(num(({ Value t288603 = i_117108->v; add(t288603, Value((num(a2_117106) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t288601, NM(254), SITE(193987), t288602, uint32_t(3)); }); });
return undefined;
}
// back 182662
Value w22122(const Call& c) { Globals& G = *now_; (void)c;     Value p_117208 = c[0]; 
(void)({ const Value t288905[] = {p_117208, Value(1.5), Value(0.42)}; call(G.board9_6295, undefined, t288905, uint32_t(3)); });
(void)({ const Value t288906 = p_117208; ({ const Value t288907[] = {Value(0.115), Value(0.3), Value(function(w22123, "", 1, {}, 2))}; invoke(t288906, NM(419), SITE(194090), t288907, uint32_t(3)); }); });
return undefined;
}
// count 182751
Value w22140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t289033 = get(self, NM(113), SITE(194154)); ({ const bool t289032 = !truthy(get(self, NM(1094), SITE(194153))); set(t289033, NM(2571), Value(t289032), SITE(194155)); t289032; }); });
return undefined;
}
// at18 183209
Value f22181(double u_117448, Value x02_117440, Value x12_117442, Value y02_117441, Value y12_117443, Value sag_117444) { Globals& G = *now_; 
return listed({({ const Value t289368[] = {x02_117440, x12_117442, Value(u_117448)}; call(G.mix39_6320, undefined, t289368, uint32_t(3)); }), Value(({ Value t289370 = ({ const Value t289369[] = {y02_117441, y12_117443, Value(u_117448)}; call(G.mix39_6320, undefined, t289369, uint32_t(3)); }); (num(t289370) - (((num(sag_117444) * 4.0) * u_117448) * (1.0 - u_117448))); }))});
}
// function 183314
Value w22199(const Call& c) { (void)c;     Value p_117526 = c[0]; 
return ({ const Value t289542 = p_117526; ({ const Value t289543[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t289542, NM(240), SITE(194460), t289543, uint32_t(5)); }); });
}
// back 184264
Value w22363(const Call& c) { Globals& G = *now_; (void)c;     Value p_117914 = c[0]; Value w_117915 = c[1]; Value h4_117916 = c[2]; 
(void)({ const Value t290837[] = {p_117914, w_117915, h4_117916, listed({TX(18129), TX(18130)}), made(SHAPE(2261), {TX(18131)})}; call(G.room7_6347, undefined, t290837, uint32_t(5)); });
(void)({ const Value t290838[] = {p_117914, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18378), TX(18379)}; call(G.window_2_6345, undefined, t290838, uint32_t(7)); });
(void)({ const Value t290839 = p_117914; ({ const Value t290840[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t290841 = p_117914; ({ const Value t290842[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18135)}), listed({Value(0.3), TX(18136)}), listed({Value(1.0), TX(18137)})}; invoke(t290841, NM(266), SITE(195039), t290842, uint32_t(7)); }); }), G.INK22_6318, Value(0.05)}; invoke(t290839, NM(158), SITE(195040), t290840, uint32_t(7)); }); });
(void)({ const Value t290843 = p_117914; ({ const Value t290844[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4385), Value(0.0)}; invoke(t290843, NM(158), SITE(195041), t290844, uint32_t(6)); }); });
(void)({ const Value t290845 = p_117914; ({ const Value t290846[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18138), G.INK22_6318, Value(0.003), Value(0.006)}; invoke(t290845, NM(158), SITE(195042), t290846, uint32_t(8)); }); });
return undefined;
}
// function 184472
Value w22396(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118027 = c[0]; 
(void)({ const Value t291072[] = {p2_118027, Value(0.35), Value(0.0)}; call(G.eye4_6332, undefined, t291072, uint32_t(3)); });
return undefined;
}
// function 184750
Value w22458(const Call& c) { (void)c;   const double spin_118223 = num(c.fn->held_()[0]);  Value p2_118224 = c[0]; 
return ({ const Value t291581 = p2_118224; ({ const Value t291582[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3107), {Value(1.0), Value(1.0), Value(false), Value(spin_118223), Value(0.0)})}; invoke(t291581, NM(1099), SITE(195386), t291582, uint32_t(5)); }); });
}
// told 185719
Value w22641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_118754 = c[0]; 
return (truthy(b_118754) ? glue({TX(18655), ({ const Value t293035 = ({ const Value t293033 = get(b_118754, NM(204), SITE(196483)); ({ const Value t293034[] = {Value(function(w22642, "", 2, {b_118754, self}, 2))}; invoke(t293033, NM(16), SITE(196484), t293034, uint32_t(1)); }); }); ({ const Value t293036[] = {TX(2)}; invoke(t293035, NM(17), SITE(196485), t293036, uint32_t(1)); }); }), TX(2821)}) : TX(2));
}
// live 185885
Value w22671(const Call& c) { Globals& G = *now_; (void)c;     Value p_118905 = c[0]; Value t_118906 = c[1]; Value E2_118907 = c[2]; 
return ({ const Value t293366 = p_118905; ({ const Value t293367[] = {Value(1.5), Value(1.38), Value(function(w22672, "", 1, {}, 2)), Value((truthy(get(E2_118907, NM(48), SITE(196758))) ? ({ double t293370 = (0.5 * num(({ const Value t293368[] = {Value((num(t_118906) * 7.0))}; call(G.sin12_6404, undefined, t293368, uint32_t(1)); }))); (t293370 * num(({ const Value t293369[] = {Value((num(get(E2_118907, NM(76), SITE(196757))) - num(t_118906)))}; call(G.clamp62_6402, undefined, t293369, uint32_t(1)); }))); }) : 0.0))}; invoke(t293366, NM(419), SITE(196759), t293367, uint32_t(4)); }); });
}
// shownCup 186007
Value w22687(const Call& c) { (void)c;     Value p_118968 = c[0]; Value land2_118969 = c[1]; Value a2_118970 = c[2]; Value y_118971 = c[3]; Value t293545 = c[4]; if (t293545.undef()) t293545 = Value(1.0); Value s2_118972 = t293545; 
return ({ const Value t293546 = p_118968; ({ const Value t293547[] = {a2_118970, y_118971, Value(function(w22688, "", 1, {land2_118969}, 2)), Value(0.0), s2_118972}; invoke(t293546, NM(419), SITE(196826), t293547, uint32_t(5)); }); });
}
// freshTune 187464
Value w23036(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119747 = c[0]; 
return made(SHAPE(3187), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_119747, NM(2518), SITE(199116))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t296069[] = {get(c2_119747, NM(1230), SITE(199117))}; call(G.tankOf_27, undefined, t296069, uint32_t(1)); }), NM(2621), SITE(199118)), ({ const Value t296070 = get(get(c2_119747, NM(1230), SITE(199119)), NM(1993), SITE(199120)); ({ const Value t296071[] = {Value(function(w23037, "", 0, {}, 2))}; invoke(t296070, NM(16), SITE(199121), t296071, uint32_t(1)); }); })});
}
// function 188652
Value w23151(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6639 = Value(0.0));
(void)({ const Value t296896[] = {Value(false)}; call(G.power_6645, undefined, t296896, uint32_t(1)); });
return undefined;
}
// function 189014
Value w23221(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_119942 = c.fn->held_()[0];  Value e_119945 = c[0]; 
if (equal(get(G.S36_6506, NM(348), SITE(200211)), TX(3025))) {
{
(void)f23220(e_119945);
{ try {
(void)({ const Value t297196 = f3_119942; ({ const Value t297197[] = {get(e_119945, NM(2531), SITE(200212))}; invoke(t297196, NM(2532), SITE(200213), t297197, uint32_t(1)); }); });
}
 catch (Thrown& t297195) { (void)t297195; 
} }
}
}
return undefined;
}
// function 189357
Value w23346(const Call& c) { Globals& G = *now_; (void)c;     Value e_120143 = c[0]; 
if ((!truthy(G.tagged_6770) || !truthy(({ const Value t297879 = G.tagged_6770; ({ const Value t297880[] = {get(e_120143, NM(3799), SITE(200777))}; invoke(t297879, NM(2520), SITE(200778), t297880, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_6770 = null);
(void)({ const Value t297881 = e_120143; invoke(t297881, NM(2530), SITE(200779), nullptr, uint32_t(0)); });
(void)({ const Value t297882 = e_120143; invoke(t297882, NM(4390), SITE(200780), nullptr, uint32_t(0)); });
return undefined;
}
// pick 190016
Value w23431(const Call& c) { Globals& G = *now_; (void)c;     Value i_120228 = c[0]; 
(void)({ const Value t298445 = i_120228; set(G.S36_6506, NM(141), t298445, SITE(201244)); t298445; });
(void)f6638(undefined);
(void)f6651();
return undefined;
}
// function 190192
Value w23485(const Call& c) { Globals& G = *now_; (void)c;   const Value i_120273 = c.fn->held_()[0];  Value q2_120279 = c[0]; 
return Value(({ Value t298591 = get(q2_120279, NM(50), SITE(201395)); equal(t298591, get(element(G.COURSES_5320, i_120273), NM(79), SITE(201396))); }));
}
// function 190285
Value w23496(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t298666 = G.held5_6831; invoke(t298666, NM(199), SITE(201456), nullptr, uint32_t(0)); });
(void)({ Value t298668; t298668 = ({ const Value t298669 = get(G.tour_6800, NM(4086), SITE(201457)); if (t298669.none()) goto L298667; invoke(t298669, NM(4076), SITE(201458), nullptr, uint32_t(0)); }); L298667: t298668; });
(void)({ const Value t298670[] = {Value(0.0)}; call(G.setGas_6568, undefined, t298670, uint32_t(1)); });
(void)({ const Value t298671[] = {Value(0.0)}; call(G.setBrake_6569, undefined, t298671, uint32_t(1)); });
(void)call(G.aUp_6649, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6670, undefined, nullptr, uint32_t(0));
(void)f6673(Value(false));
(void)({ const Value t298672[] = {Value(false)}; call(G.horn2_6626, undefined, t298672, uint32_t(1)); });
(void)call(G.lampUp_6633, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 190316
Value w23505(const Call& c) { (void)c;     Value e_120296 = c[0]; 
return ({ const Value t298725 = e_120296; ({ const Value t298726[] = {TX(19751)}; invoke(t298725, NM(2535), SITE(201484), t298726, uint32_t(1)); }); });
}
// chips 191210
Value w23582(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3210), {get(G.CHIP_47, NM(312), SITE(201726)), (equal(get(G.S36_6506, NM(1183), SITE(201729)), TX(39)) ? get(G.strip5_6498, NM(1582), SITE(201727)) : get(G.tour_6800, NM(1582), SITE(201728))), ({ Value t299002; t299002 = ({ const Value t299003 = (equal(get(G.S36_6506, NM(1183), SITE(201732)), TX(39)) ? get(G.strip5_6498, NM(1582), SITE(201730)) : get(G.tour_6800, NM(1582), SITE(201731))); if (t299003.none()) goto L299001; get(t299003, NM(1497), SITE(201733)); }); L299001: t299002; }), ({ const Value t299004 = Value(function(w23583, "", 1, {}, 2)); ({ const Value t299005[] = {(equal(get(G.S36_6506, NM(1183), SITE(201734)), TX(39)) ? G.strip5_6498 : G.tour_6800)}; call(t299004, undefined, t299005, uint32_t(1)); }); })});
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)w36, "townfolk.js:25 function"},
{(const void*)f89, "leafwork.js:17 stem2"},
{(const void*)w118, "mould.js:31 wire"},
{(const void*)w144, "germanykit.js:9 path"},
{(const void*)f396, "road.js:168 lone3"},
{(const void*)f423, "road.js:35 wished"}, {(const void*)w423, "road.js:35 wished"},
{(const void*)f518, "loads.js:51 card5"},
{(const void*)f678, "carart.js:1352 put7"},
{(const void*)w691, "carart.js:1368 function"},
{(const void*)w728, "carart.js:1468 function"},
{(const void*)f776, "roaddrivers.js:69 manners"},
{(const void*)f848, "figure.js:200 ln"},
{(const void*)w885, "figure.js:211 paper"},
{(const void*)f1022, "wildkin.js:114 hare"}, {(const void*)w1022, "wildkin.js:114 hare"},
{(const void*)w1040, "nature.js:22 function"},
{(const void*)w1236, "stationlocal.js:65 function"},
{(const void*)w1259, "stationlocal.js:81 function"},
{(const void*)g1289, "stationlocal.js:99 function"}, {(const void*)w1289, "stationlocal.js:99 function"},
{(const void*)w1385, "stationlocal.js:161 function"},
{(const void*)g1460, "stationwild.js:33 function"}, {(const void*)w1460, "stationwild.js:33 function"},
{(const void*)w1471, "stationwild.js:39 function"},
{(const void*)g1488, "stationwild.js:49 function"}, {(const void*)w1488, "stationwild.js:49 function"},
{(const void*)g1498, "stationwild.js:54 function"}, {(const void*)w1498, "stationwild.js:54 function"},
{(const void*)w1509, "stationwild.js:56 function"},
{(const void*)w1601, "stationrest.js:63 function"},
{(const void*)w1674, "stationmoonrest.js:41 function"},
{(const void*)g1740, "stationmoon.js:27 function"}, {(const void*)w1740, "stationmoon.js:27 function"},
{(const void*)w1746, "stationmoon.js:30 function"},
{(const void*)w1845, "cloudpaint.js:30 function"},
{(const void*)f1892, "clouds.js:318 deep4"},
{(const void*)w1927, "shopwrecks.js:30 function"},
{(const void*)w1929, "shopwrecks.js:31 function"},
{(const void*)f2017, "roadpaint.js:47 dirt"},
{(const void*)f2094, "roadpaint.js:110 lit8"},
{(const void*)w2110, "light.js:115 function"},
{(const void*)w2194, "sites.js:340 function"},
{(const void*)w2330, "roadview.js:444 function"},
{(const void*)w2510, "roadview.js:805 function"},
{(const void*)f2522, "roadview.js:826 top3"},
{(const void*)f2572, "roadview.js:290 farAt"},
{(const void*)w2584, "roadview.js:303 function"},
{(const void*)w2617, "roadview.js:631 function"},
{(const void*)w2635, "roadview.js:775 function"},
{(const void*)f2685, "alpsland.js:49 hut3"}, {(const void*)w2685, "alpsland.js:49 hut3"},
{(const void*)w2724, "nevadaview.js:95 function"},
{(const void*)f2734, "nevadaview.js:116 ok2"},
{(const void*)f2863, "nevadacanyon.js:43 side8"},
{(const void*)f2887, "nevadacity.js:150 carpet"},
{(const void*)f2936, "africalittles.js:106 Q6"}, {(const void*)w2936, "africalittles.js:106 Q6"},
{(const void*)w3025, "asiaview.js:100 function"},
{(const void*)f3123, "asiaplaces.js:89 sells"},
{(const void*)f3171, "africaplaces.js:76 mat5"}, {(const void*)w3171, "africaplaces.js:76 mat5"},
{(const void*)w3253, "floridaview.js:342 function"},
{(const void*)f3377, "mooncity.js:52 y"},
{(const void*)f3478, "mooncity.js:175 r"},
{(const void*)f3509, "mooncity.js:199 P15"},
{(const void*)f3548, "moonsky.js:9 bend2"}, {(const void*)w3548, "moonsky.js:9 bend2"},
{(const void*)w3663, "dreamview.js:92 function"},
{(const void*)f3749, "japantokyo.js:71 redtower"},
{(const void*)f3809, "japantokyo.js:174 wall6"}, {(const void*)w3809, "japantokyo.js:174 wall6"},
{(const void*)f3833, "japantokyo.js:216 free4"},
{(const void*)f3909, "japansights.js:75 commuter"},
{(const void*)w3936, "japanroad.js:7 centre"},
{(const void*)w3976, "coarse.js:45 function"},
{(const void*)w4040, "gorge.js:74 function"},
{(const void*)f4052, "bridges.js:12 R5"}, {(const void*)w4052, "bridges.js:12 R5"},
{(const void*)f4167, "earth.js:117 N35"},
{(const void*)f4196, "roofs.js:153 at18"},
{(const void*)f4209, "gallery.js:16 strip6"},
{(const void*)w4353, "form3.js:17 function"},
{(const void*)w4361, "form3.js:28 function"},
{(const void*)f4380, "form3.js:74 rest2"},
{(const void*)w4446, "form3.js:127 function"},
{(const void*)f4506, "houses.js:11 mould"},
{(const void*)w4519, "houses.js:23 body"},
{(const void*)w4541, "houses.js:43 body"},
{(const void*)f4571, "loose.js:32 hash3"},
{(const void*)w4610, "meet.js:10 wires"},
{(const void*)w4761, "skin.js:11 function"},
{(const void*)w4817, "solid.js:12 function"},
{(const void*)w4917, "solid.js:81 function"},
{(const void*)w5025, "traffic.js:26 function"},
{(const void*)f5043, "traffic.js:109 rlf"},
{(const void*)f5085, "eight.js:5 line6"},
{(const void*)f5094, "out.js:79 s2"},
{(const void*)w5147, "rear.js:29 function"},
{(const void*)w5254, "rival.js:13 function"},
{(const void*)w5255, "rival.js:13 function"},
{(const void*)f5260, "rival.js:29 speed"},
{(const void*)w5322, "board.js:120 function"},
{(const void*)f5363, "heat.js:23 best2"},
{(const void*)w5375, "builder.js:31 function"},
{(const void*)f5425, "builder.js:15 dream2"},
{(const void*)w5471, "builder.js:69 ok"},
{(const void*)w5479, "builder.js:99 function"},
{(const void*)w5560, "careerroad.js:56 function"},
{(const void*)w5632, "career.js:369 function"},
{(const void*)f5776, "career.js:900 without4"},
{(const void*)f5982, "shopollie.js:64 hang2"},
{(const void*)w6086, "shopdrive.js:51 function"},
{(const void*)w6146, "shophome.js:71 function"},
{(const void*)f6262, "shopshed.js:229 leaves4"}, {(const void*)w6262, "shopshed.js:229 leaves4"},
{(const void*)w6318, "shopshed.js:280 function"},
{(const void*)w6320, "shopshed.js:280 function"},
{(const void*)f6357, "shoppaint.js:43 scene3"}, {(const void*)w6357, "shoppaint.js:43 scene3"},
{(const void*)w6360, "shoppaint.js:47 function"},
{(const void*)w6364, "shoppaint.js:56 room6"},
{(const void*)w6505, "shopdeal.js:74 at"},
{(const void*)w6746, "shim.js:2 function"},
{(const void*)w6756, "clocks.js:1 saying"},
{(const void*)w6807, "draw.js:109 metric"},
{(const void*)f6961, "dials2.js:6 drums"},
{(const void*)f7014, "dials2.js:129 paper2"},
{(const void*)w7025, "dials2.js:159 function"},
{(const void*)w7055, "dials2.js:235 back"},
{(const void*)w7089, "dials2.js:328 function"},
{(const void*)w7103, "dials2.js:357 max"},
{(const void*)w7198, "dials.js:95 crackle"},
{(const void*)w7235, "dials.js:148 screw"},
{(const void*)w7346, "dials.js:390 live"},
{(const void*)w7382, "dials.js:427 X"},
{(const void*)f7508, "clocks.js:115 a2"},
{(const void*)w7556, "clocks.js:238 trip"},
{(const void*)f7561, "clocks.js:244 ink2"}, {(const void*)w7561, "clocks.js:244 ink2"},
{(const void*)w7635, "report.js:42 function"},
{(const void*)w7670, "noise.js:2 mix3"},
{(const void*)w7736, "peoples.js:10 peopleOf"},
{(const void*)w7788, "trains.js:7 n"},
{(const void*)w7863, "water.js:41 pick"},
{(const void*)w7916, "germanyview.js:82 wake"},
{(const void*)w8014, "germanydom.js:65 archbridge"},
{(const void*)w8073, "pumproofs.js:40 function"},
{(const void*)w8074, "pumproofs.js:40 function"},
{(const void*)w8088, "pumproofs.js:70 rect"},
{(const void*)w8234, "alpsview.js:149 wedding"},
{(const void*)w8244, "alpsview.js:158 market"},
{(const void*)w8255, "alpsview.js:169 race"},
{(const void*)w8414, "germanyland.js:140 heartsOf"},
{(const void*)w8745, "carpipes.js:18 function"},
{(const void*)w8973, "roadclose.js:9 constructor"},
{(const void*)w9013, "roadknown.js:11 pay"},
{(const void*)w9046, "roadroom.js:27 meet"},
{(const void*)w9128, "roadhand.js:153 react"},
{(const void*)w9156, "roadpast.js:25 three"},
{(const void*)w9188, "traffic.js:27 function"},
{(const void*)w9203, "traffic.js:55 look"},
{(const void*)w9225, "traffic.js:108 steer"},
{(const void*)w9350, "figure.js:93 binoc"},
{(const void*)w9430, "wildkin.js:89 at5"},
{(const void*)w9477, "roadside.js:51 function"},
{(const void*)w9493, "roadside.js:81 function"},
{(const void*)w9546, "moonsuit.js:18 function"},
{(const void*)w9556, "stationroom.js:22 function"},
{(const void*)f9575, "stationroom.js:46 N0"},
{(const void*)w9635, "roadstop.js:74 flat2"},
{(const void*)w9643, "roadstop.js:97 shop"},
{(const void*)g9713, "stationlocal.js:10 function"}, {(const void*)w9713, "stationlocal.js:10 function"},
{(const void*)w9737, "stationlocal.js:38 function"},
{(const void*)g9812, "stationplays.js:103 function"}, {(const void*)w9812, "stationplays.js:103 function"},
{(const void*)w9933, "stationlife.js:106 dash"},
{(const void*)w9989, "stationlife.js:178 function"},
{(const void*)w10059, "stationlife.js:259 stream"},
{(const void*)w10170, "shopwrecks.js:1 field"},
{(const void*)w10274, "roadage.js:76 function"},
{(const void*)w10320, "roadage.js:134 h4"},
{(const void*)w10348, "roadage.js:168 function"},
{(const void*)w10350, "roadage.js:171 hole"},
{(const void*)w10373, "cloudpaint.js:78 bank2"},
{(const void*)w10474, "weather.js:64 function"},
{(const void*)w10522, "wild.js:8 when"},
{(const void*)w10669, "weatherview.js:153 at"},
{(const void*)w10736, "shopthings.js:103 function"},
{(const void*)w10738, "shopthings.js:105 can"},
{(const void*)w10951, "sites.js:16 lettersWide"},
{(const void*)f11038, "sites.js:137 each4"},
{(const void*)f11149, "roadview.js:116 seen2"},
{(const void*)w11159, "roadview.js:136 boulder"},
{(const void*)w11228, "alpssights.js:51 threepeaks"},
{(const void*)w11297, "alpsvillage.js:53 function"},
{(const void*)w11397, "alpsregions.js:53 function"},
{(const void*)w11556, "nevadaview.js:204 function"},
{(const void*)w11636, "nevadaview.js:337 cutColor"},
{(const void*)w11668, "nevadaland.js:23 function"},
{(const void*)w11712, "nevadaland.js:148 function"},
{(const void*)w11749, "nevadacanyon.js:9 strat"},
{(const void*)w11753, "nevadacanyon.js:14 rim"},
{(const void*)w11755, "nevadacanyon.js:28 BANK4"},
{(const void*)w11894, "nevadasights.js:135 function"},
{(const void*)w11927, "nevadalittles.js:11 shore3"},
{(const void*)w12021, "nevadalittles.js:127 roadcyclists"},
{(const void*)w12031, "nevadalittles.js:135 guardpost"},
{(const void*)w12089, "nevadacity.js:14 function"},
{(const void*)f12094, "nevadacity.js:31 sh3"},
{(const void*)w12120, "nevadacity.js:89 function"},
{(const void*)w12224, "africahouses.js:6 show"},
{(const void*)w12239, "africalittles.js:11 sees"},
{(const void*)w12297, "africalittles.js:60 function"},
{(const void*)w12376, "africaview.js:36 nest"},
{(const void*)w12395, "africaview.js:55 function"},
{(const void*)w12422, "africaview.js:79 shipwreck"},
{(const void*)w12446, "stalls.js:14 function"},
{(const void*)w12527, "africamarket.js:47 bikes"},
{(const void*)w12608, "asiaview.js:76 heads"},
{(const void*)w12639, "asiaview.js:248 ruins"},
{(const void*)w12658, "asiaview.js:298 karaoke"},
{(const void*)w12837, "asiaplaces.js:247 foodcarts"},
{(const void*)w12938, "africaplaces.js:198 strawhat"},
{(const void*)w12964, "africaplaces.js:231 function"},
{(const void*)w13000, "africa.js:56 function"},
{(const void*)w13018, "africa.js:117 dry"},
{(const void*)w13090, "asiabazaar.js:57 function"},
{(const void*)w13116, "asia.js:7 ridge5"},
{(const void*)w13204, "floridaview.js:114 function"},
{(const void*)w13217, "floridaview.js:152 raceboats"},
{(const void*)w13240, "floridaview.js:179 shrimpers"},
{(const void*)w13276, "floridaview.js:227 guardtower"},
{(const void*)w13313, "floridaview.js:264 gator"},
{(const void*)w13328, "floridaview.js:280 ibis"},
{(const void*)f13350, "floridaview.js:353 mat5"}, {(const void*)w13350, "floridaview.js:353 mat5"},
{(const void*)w13366, "floridaplaces.js:14 glass"},
{(const void*)w13372, "floridaplaces.js:29 low5"},
{(const void*)w13405, "floridaplaces.js:161 dominopark"},
{(const void*)w13433, "floridaplaces.js:192 function"},
{(const void*)w13553, "floridacity.js:25 r"},
{(const void*)w13571, "floridacity.js:58 regions8"},
{(const void*)w13573, "florida.js:5 day15"},
{(const void*)w13761, "moontown.js:46 sport"},
{(const void*)w13805, "moontown.js:98 class"},
{(const void*)w13871, "mooncity.js:127 still5"},
{(const void*)w13985, "moonsights.js:58 lonesuit"},
{(const void*)w13996, "moonstation.js:34 rock"},
{(const void*)w14075, "dreamview.js:143 golfer"},
{(const void*)f14285, "japanplaces.js:14 nose2"},
{(const void*)w14338, "japanplaces.js:69 function"},
{(const void*)w14534, "japan.js:4 fair4"},
{(const void*)w14539, "japan.js:5 f3"},
{(const void*)w14546, "japan.js:13 high3"},
{(const void*)w14560, "japan.js:39 species"},
{(const void*)w14607, "track.js:60 near"},
{(const void*)w14676, "coarse.js:9 dryOf"},
{(const void*)w14722, "roofs.js:19 ring3"},
{(const void*)w14757, "roofs.js:75 function"},
{(const void*)f14867, "stop.js:14 up6"}, {(const void*)w14867, "stop.js:14 up6"},
{(const void*)w14965, "moon.js:67 field"},
{(const void*)w14998, "moon.js:91 function"},
{(const void*)w15083, "moon.js:155 function"},
{(const void*)w15126, "moon.js:165 lake"},
{(const void*)w15190, "moon.js:240 function"},
{(const void*)w15281, "loose.js:5 rnd2"},
{(const void*)f15469, "scene.js:201 keep4"},
{(const void*)w15485, "scene.js:211 function"},
{(const void*)w15538, "scene.js:263 structures"},
{(const void*)f15625, "scene.js:359 paint4"}, {(const void*)w15625, "scene.js:359 paint4"},
{(const void*)w15734, "pen.js:19 span6"},
{(const void*)f15751, "pen.js:37 raw"},
{(const void*)w15763, "pen.js:50 pipe"},
{(const void*)w15818, "threewheel.js:48 function"},
{(const void*)f15842, "traffic.js:13 c2"},
{(const void*)w15877, "traffic.js:102 nose"},
{(const void*)w16065, "traffic.js:464 back"},
{(const void*)w16371, "young.js:496 function"},
{(const void*)w16375, "young.js:530 front"},
{(const void*)w16535, "icons.js:494 bonnet"},
{(const void*)w16598, "cars3.js:283 rear"},
{(const void*)f16599, "cars3.js:291 X"},
{(const void*)f16785, "out.js:17 key7"},
{(const void*)w16802, "out.js:29 function"},
{(const void*)w16832, "fleet.js:6 function"},
{(const void*)w16928, "moonview.js:8 draw"},
{(const void*)w16935, "moonview.js:18 function"},
{(const void*)w17017, "marks.js:5 one8"},
{(const void*)w17057, "fall.js:8 function"},
{(const void*)w17103, "view.js:13 behind_"},
{(const void*)w17264, "young.js:21 door"},
{(const void*)w17321, "icons.js:66 door"},
{(const void*)w17367, "cab.js:28 css"},
{(const void*)w17442, "scene.js:87 function"},
{(const void*)w17487, "scene.js:250 stroll"},
{(const void*)w17515, "scene.js:331 settles"},
{(const void*)w17542, "scene.js:406 brigade"},
{(const void*)w17572, "scene.js:583 extras"},
{(const void*)w17609, "crash.js:9 mix14"},
{(const void*)w17655, "ride.js:5 able"},
{(const void*)w17688, "ride.js:67 function"},
{(const void*)w17737, "strip.js:100 function"},
{(const void*)w17896, "evening.js:98 show"},
{(const void*)w17971, "crowd.js:250 quiet"},
{(const void*)w18131, "surroundlife.js:135 function"},
{(const void*)w18147, "surroundlife.js:153 function"},
{(const void*)w18237, "surround.js:37 function"},
{(const void*)w18376, "surround.js:166 function"},
{(const void*)w18385, "surround.js:186 at"},
{(const void*)w18470, "station.js:37 function"},
{(const void*)w18522, "station.js:147 drop"},
{(const void*)w18539, "station.js:172 toEar"},
{(const void*)f18594, "radio.js:53 G21"},
{(const void*)w18616, "announcer.js:46 local"},
{(const void*)w18739, "stage.js:75 function"},
{(const void*)w18754, "stage.js:119 function"},
{(const void*)f18765, "stage.js:143 tube8"},
{(const void*)w18846, "venue.js:119 function"},
{(const void*)w18983, "roaddock.js:62 function"},
{(const void*)w19047, "reins.js:33 knock"},
{(const void*)w19092, "tour.js:57 function"},
{(const void*)w19256, "hello.js:36 function"},
{(const void*)g19268, "hello.js:47 attempt"}, {(const void*)w19268, "hello.js:47 attempt"},
{(const void*)w19404, "heat.js:29 function"},
{(const void*)w19455, "story.js:62 lines"},
{(const void*)w19463, "story.js:80 then"},
{(const void*)w19477, "story.js:106 ask"},
{(const void*)w19513, "story.js:168 tease"},
{(const void*)w19590, "story.js:304 ask"},
{(const void*)w19594, "story.js:308 none"},
{(const void*)w19689, "story.js:480 function"},
{(const void*)w19695, "story.js:488 function"},
{(const void*)w19746, "career.js:77 carName"},
{(const void*)w19763, "career.js:113 faultCost"},
{(const void*)w19808, "career.js:237 flatK"},
{(const void*)w20103, "career.js:650 weekText"},
{(const void*)w20134, "career.js:783 clampDial"},
{(const void*)w20218, "career.js:1009 function"},
{(const void*)w20259, "career.js:1026 function"},
{(const void*)w20265, "career.js:1027 function"},
{(const void*)w20280, "career.js:1042 function"},
{(const void*)w20290, "career.js:1049 function"},
{(const void*)w20301, "career.js:1053 function"},
{(const void*)w20329, "career.js:1073 ctx"},
{(const void*)w20366, "careerrun.js:68 tick"},
{(const void*)w20457, "shopmarta.js:1 LIVE"},
{(const void*)w20500, "shopmarta.js:39 function"},
{(const void*)w20736, "shophome.js:1 HALF"},
{(const void*)w20763, "shopdrive.js:1 PLACES"},
{(const void*)w20783, "shopdrive.js:27 function"},
{(const void*)w20894, "shophome.js:104 things19"},
{(const void*)w20983, "shopshed.js:55 plan"},
{(const void*)w21072, "shopshed.js:181 glitter"},
{(const void*)w21186, "shoplife.js:36 function"},
{(const void*)w21270, "shopvoice.js:54 say"},
{(const void*)w21309, "shopsound.js:37 function"},
{(const void*)w21372, "shop.js:59 function"},
{(const void*)w21458, "shopview.js:33 job"},
{(const void*)f21481, "shopdeal.js:16 has10"},
{(const void*)w21540, "shopbig.js:9 spot5"},
{(const void*)w21556, "shopbig.js:62 late"},
{(const void*)w21607, "firstplaces.js:16 wet6"},
{(const void*)w21677, "firstplaces.js:142 cam"},
{(const void*)w21701, "firstevening.js:29 function"},
{(const void*)w21878, "tin.js:116 grip"},
{(const void*)w22058, "weekcard.js:146 function"},
{(const void*)w22077, "weekcard.js:157 function"},
{(const void*)w22084, "weekcard.js:164 function"},
{(const void*)w22122, "weekcard.js:189 back"},
{(const void*)w22140, "weekcard.js:201 count"},
{(const void*)f22181, "storyart.js:37 at18"},
{(const void*)w22199, "storyart.js:58 function"},
{(const void*)w22363, "storyart.js:145 back"},
{(const void*)w22396, "storyart.js:174 function"},
{(const void*)w22458, "storyart.js:196 function"},
{(const void*)w22641, "roadpages.js:35 told"},
{(const void*)w22671, "roadcards.js:34 live"},
{(const void*)w22687, "roadcards.js:48 shownCup"},
{(const void*)w23036, "main.js:43 freshTune"},
{(const void*)w23151, "main.js:285 function"},
{(const void*)w23221, "main.js:333 function"},
{(const void*)w23346, "main.js:442 function"},
{(const void*)w23431, "main.js:531 pick"},
{(const void*)w23485, "main.js:560 function"},
{(const void*)w23496, "main.js:574 function"},
{(const void*)w23505, "main.js:580 function"},
{(const void*)w23582, "main.js:748 chips"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
