#include "game.hpp"
// at15 9033
Value f20(double x_7777, Value out10_7752) { 
Value q2_7778 = element(out10_7752, 0.0);
for (Walk t227(out10_7752); t227.next();) { Value o_7779 = t227.now();
if (less(get(o_7779, NM(7), SITE(146)), Value(x_7777), 2)) {
(void)(q2_7778 = o_7779);
}
}
return q2_7778;
}
// over23 10949
Value f109(Value k_8447, Value light5_8448, Value c2_8437, Value O2_8439, Value was_8440) { 
Value own9_8449 = (truthy(({ const Value t1141 = get(get(global(NM(51), SITE(806)), NM(240), SITE(807)), NM(241), SITE(808)); ({ const Value t1142[] = {c2_8437, k_8447}; invoke(t1141, NM(242), SITE(809), t1142, uint32_t(2)); }); })) ? element(c2_8437, k_8447) : null);
(void)f108(k_8447, Value(function(w110, "", 0, {own9_8449, O2_8439, k_8447, light5_8448}, 0)), c2_8437, was_8440);
return undefined;
}
// function 12824
Value w209(const Call& c) { (void)c;     Value R5_9272 = c[0]; 
return Value((truthy(get(R5_9272, NM(64), SITE(1758))) ? 1.0 : 0.0));
}
// function 12911
Value w221(const Call& c) { (void)c;     Value v_9350 = c[0]; Value e_9351 = c[1]; 
return Value((num(v_9350) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_9351))));
}
// Y 14722
double f260(double b_9645, Value y_9622, Value m3_9623) { 
return (num(y_9622) - (b_9645 * num(m3_9623)));
}
// function 18373
Value w305(const Call& c) { (void)c;   const Value w_9976 = c.fn->held_()[0];  const Value t4431 = listOf(c[0]); Value a2_10011 = element(t4431, 0.0); Value b_10012 = element(t4431, 1.0); 
return listed({Value((num(w_9976) - num(a2_10011))), b_10012});
}
// function 21027
Value w471(const Call& c) { (void)c;   const Value s2_10781 = c.fn->held_()[0];  Value i_10786 = c[0]; 
return Value(less(get(i_10786, NM(78), SITE(3681)), s2_10781, 1));
}
// heavens 21056
Value f480(Value year_10809, Value day0_10810, Value t_10811, double lat2_10812, double lon_10813, double zone_10814) { Globals& G = *now_; if (missing(lon_10813)) lon_10813 = 10.0; if (missing(zone_10814)) zone_10814 = 1.0; 
Value day17_10815 = add(day0_10810, Value(std::floor((num(t_10811) / 24.0)))); double hr_10816 = (num(t_10811) - (std::floor((num(t_10811) / 24.0)) * 24.0)); double y_10817 = ({ double t5670 = ((2.0 * G.PI2_817) / 365.0); (t5670 * ((num(day17_10815) - 1.0) + ((hr_10816 - 12.0) / 24.0))); });
double eq_10818 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10817))) - (0.032077 * std::sin(y_10817))) - (0.014615 * std::cos((2.0 * y_10817)))) - (0.040849 * std::sin((2.0 * y_10817)))));
double dec_10819 = ((((((0.006918 - (0.399912 * std::cos(y_10817))) + (0.070257 * std::sin(y_10817))) - (0.006758 * std::cos((2.0 * y_10817)))) + (0.000907 * std::sin((2.0 * y_10817)))) - (0.002697 * std::cos((3.0 * y_10817)))) + (0.00148 * std::sin((3.0 * y_10817))));
double ha_10820 = (((((((hr_10816 * 60.0) + eq_10818) + (4.0 * lon_10813)) - (60.0 * zone_10814)) / 4.0) - 180.0) * G.RAD2_818); Value sun_10821 = ({ const Value t5671[] = {Value(ha_10820), Value(dec_10819), Value(lat2_10812)}; call(G.altaz_830, undefined, t5671, uint32_t(3)); });
double d_10822 = ((num(add(Value(((num(({ const Value t5672 = global(NM(545), SITE(3693)); ({ const Value t5673[] = {year_10809, Value(0.0), Value(1.0)}; invoke(t5672, NM(546), SITE(3694), t5673, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10815)) - 1.0) + ((hr_10816 - zone_10814) / 24.0)); double L3_10824 = f481(Value((218.316 + (13.176396 * d_10822)))); double M7_10825 = f481(Value((134.963 + (13.064993 * d_10822)))); double F7_10826 = f481(Value((93.272 + (13.22935 * d_10822)))); double lam2_10827 = (L3_10824 + ((6.289 * G.RAD2_818) * std::sin(M7_10825))); double bet_10828 = ((5.128 * G.RAD2_818) * std::sin(F7_10826)); double e_10829 = (23.439 * G.RAD2_818);
double ra_10830 = std::atan2(((std::sin(lam2_10827) * std::cos(e_10829)) - (std::tan(bet_10828) * std::sin(e_10829))), std::cos(lam2_10827)); double md_10831 = std::asin(((std::sin(bet_10828) * std::cos(e_10829)) + ((std::cos(bet_10828) * std::sin(e_10829)) * std::sin(lam2_10827)))); double lst_10832 = f481(Value(((280.46062 + (360.98564737 * d_10822)) + lon_10813)));
double g_10833 = f481(Value((357.528 + (0.9856003 * d_10822)))); double slon_10834 = ({ double t5675 = ({ double t5674 = f481(Value((280.46 + (0.9856474 * d_10822)))); (t5674 + ((1.915 * G.RAD2_818) * std::sin(g_10833))); }); (t5675 + ((0.02 * G.RAD2_818) * std::sin((2.0 * g_10833)))); }); double el2_10835 = std::acos(num(({ const Value t5676[] = {Value((std::cos(bet_10828) * std::cos((lam2_10827 - slon_10834)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t5676, uint32_t(3)); }))); bool wax_10836 = (std::sin((lam2_10827 - slon_10834)) > 0.0);
Value orbit_10837 = Value(function(w482, "orbit", 1, {Value(d_10822)}, 2)); Value E2_10838 = ({ const Value t5677[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10837, undefined, t5677, uint32_t(1)); });
Value planets_10839 = ({ const Value t5678 = G.PLANETS_828; ({ const Value t5679[] = {Value(function(w483, "", 1, {orbit_10837, E2_10838, Value(e_10829), Value(lst_10832), Value(lat2_10812)}, 2))}; invoke(t5678, NM(16), SITE(3695), t5679, uint32_t(1)); }); });
return made(SHAPE(74), {sun_10821, ({ Obj* t5680 = object(3); copyInto(t5680, ({ const Value t5681[] = {Value((lst_10832 - ra_10830)), Value(md_10831), Value(lat2_10812)}; call(G.altaz_830, undefined, t5681, uint32_t(3)); })); t5680->put(NM(231), Value(((1.0 - std::cos(el2_10835)) / 2.0))); t5680->put(NM(549), Value(wax_10836)); Value{t5680}; }), planets_10839, Value(lst_10832), Value(lat2_10812)});
}
// function 22589
Value w532(const Call& c) { (void)c;   const Value key7_11304 = c.fn->held_()[0];  Value q2_11309 = c[0]; 
return Value(equal(get(q2_11309, NM(220), SITE(4054)), key7_11304));
}
// function 26281
Value w611(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11987 = c.fn->held_()[0];  Value t_11999 = c[0]; 
Value P16_12000 = construct(G.Points_899, nullptr, uint32_t(0));
(void)f564(P16_12000, t_11999, ax2_11987, undefined);
Value Y_12001 = ({ const Value t7695 = ({ const Value t7694 = get(P16_12000, NM(305), SITE(4841)); invoke(t7694, NM(577), SITE(4842), nullptr, uint32_t(0)); }); ({ const Value t7696[] = {Value(function(w612, "", 1, {}, 2))}; invoke(t7695, NM(16), SITE(4843), t7696, uint32_t(1)); }); });
return made(SHAPE(103), {f608(t_11999, ax2_11987), listed({({ const Value t7697 = global(NM(14), SITE(4844)); ({ Arr* t7698 = array(1); spread(t7698, Y_12001); const Value t7698r = invoke(t7697, NM(257), SITE(4845), t7698->a, uint32_t(t7698->n)); keep(t7698); t7698r; }); }), ({ const Value t7699 = global(NM(14), SITE(4846)); ({ Arr* t7700 = array(1); spread(t7700, Y_12001); const Value t7700r = invoke(t7699, NM(256), SITE(4847), t7700->a, uint32_t(t7700->n)); keep(t7700); t7700r; }); })})});
}
// function 26471
Value w634(const Call& c) { (void)c;     Value h4_12133 = c[0]; 
return ({ const Value t8060[] = {h4_12133, Value(16.0)}; call(global(NM(691), SITE(5199)), undefined, t8060, uint32_t(2)); });
}
// skis 34033
Value w840(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value tint4_13362 = c.fn->held_()[1]; const Value line9_13363 = c.fn->held_()[2]; const Value c2_13359 = c.fn->held_()[3]; const Value w_13360 = c.fn->held_()[4];   
for (Walk t11952(listed({Value(0.0), Value(1.0)})); t11952.next();) { Value e_13411 = t11952.now();
{
double u_13412 = ({ double t11953 = (num(element(S37_13367, 0.0)) - 0.55); (t11953 + (0.05 * num(e_13411))); }); double v_13413 = ({ double t11954 = (num(element(S37_13367, 1.0)) - 0.25); (t11954 - (0.07 * num(e_13411))); });
(void)({ Value t11956 = listed({listed({Value(u_13412), Value(v_13413)}), listed({Value((u_13412 + 1.24)), Value((v_13413 + 0.715))}), listed({Value((u_13412 + 1.36)), Value((v_13413 + 0.84))})}); f797(t11956, 0.05, ({ const Value t11955[] = {(truthy(e_13411) ? TX(729) : TX(730))}; call(tint4_13362, undefined, t11955, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
}
}
return undefined;
}
// cane 34040
Value w842(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t11960 = listed({listed({Value((num(x_13370) - 0.04)), add(y_13371, Value(0.03))}), listed({add(x_13370, Value(0.03)), add(y_13371, Value(0.04))}), listed({add(x_13370, Value(0.07)), Value(0.02)})}); f797(t11960, 0.028, ({ const Value t11959[] = {TX(731)}; call(tint4_13362, undefined, t11959, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// handfan 34072
Value w850(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value it_13372 = c.fn->held_()[3];   
(void)({ const Value t11991[] = {listed({listed({x_13370, y_13371}), listed({add(x_13370, Value(0.2)), add(y_13371, Value(0.14))}), listed({add(x_13370, Value(0.06)), add(y_13371, Value(0.24))}), listed({Value((num(x_13370) - 0.06)), add(y_13371, Value(0.2))})}), it_13372}; call(area5_13365, undefined, t11991, uint32_t(2)); });
return undefined;
}
// at15 35127
Value f927(double t_13745, Value crest2_13520) { 
double u_13746 = (1.0 - t_13745);
return listed({Value(({ double t13244 = ({ double t13243 = ((u_13746 * u_13746) * num(element(crest2_13520, 0.0))); (t13243 + (((2.0 * u_13746) * t_13745) * num(element(crest2_13520, 2.0)))); }); (t13244 + ((t_13745 * t_13745) * num(element(crest2_13520, 4.0)))); })), Value(({ double t13246 = ({ double t13245 = ((u_13746 * u_13746) * num(element(crest2_13520, 1.0))); (t13245 + (((2.0 * u_13746) * t_13745) * num(element(crest2_13520, 3.0)))); }); (t13246 + ((t_13745 * t_13745) * num(element(crest2_13520, 5.0)))); }))});
}
// function 36763
Value w972(const Call& c) { (void)c;   const double air_14216 = num(c.fn->held_()[0]);  Value p_14229 = c[0]; 
return listed({element(p_14229, 0.0), add(element(p_14229, 1.0), Value(air_14216))});
}
// rows4 38181
Value f1026(Value V5_14628, Value x_14629, double y_14630, double w_14631, double h4_14632, double m3_14633, Value id_14634, Value tall2_14635, Value r_14556, Value heap5_14584) { Globals& G = *now_; if (missing(tall2_14635)) tall2_14635 = Value(0.0); 
{ double e_14636 = 0.0;
for (; (e_14636 < m3_14633); (e_14636 = (e_14636 + 1.0))) {
{
double y02_14637 = (y_14630 + ((e_14636 * h4_14632) / m3_14633));
Value u_14638 = add(x_14629, Value(0.04)); double k_14639 = 0.0; double col_14640 = double(i32((num(({ const Value t16596[] = {id_14634, Value(e_14636)}; call(r_14556, undefined, t16596, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t16597 = u_14638; less(t16597, Value((num(add(x_14629, Value(w_14631))) - 0.07)), 0); })) {
{
if ((Jmod(k_14639, 4.0) == 0.0)) {
(void)(col_14640 = double(i32((num(({ const Value t16598[] = {id_14634, Value(e_14636), Value(k_14639)}; call(r_14556, undefined, t16598, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_14641 = (truthy(tall2_14635) ? 0.085 : (0.1 + (0.12 * num(({ const Value t16599[] = {id_14634, Value(e_14636), Value(double(i32(k_14639) >> (u32(2.0) & 31))), Value(3.0)}; call(r_14556, undefined, t16599, uint32_t(4)); }))))); double t_14642 = ((h4_14632 / m3_14633) * (truthy(tall2_14635) ? 0.7 : (0.42 + (0.38 * num(({ const Value t16600[] = {id_14634, Value(e_14636), Value(double(i32(k_14639) >> (u32(2.0) & 31))), Value(4.0)}; call(r_14556, undefined, t16600, uint32_t(4)); }))))));
if (less(({ const Value t16601[] = {id_14634, Value(e_14636), Value(k_14639), Value(5.0)}; call(r_14556, undefined, t16601, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t16604 = col_14640; Value t16605 = u_14638; f1022(V5_14628, t16604, t16605, (y02_14637 + 0.03), (num(({ const Value t16602[] = {Value(g_14641), Value(({ double t16603 = (num(add(x_14629, Value(w_14631))) - 0.04); (t16603 - num(u_14638)); }))}; call(G.min6_1407, undefined, t16602, uint32_t(2)); })) - 0.015), t_14642, heap5_14584); });
}
(void)(u_14638 = add(u_14638, Value((g_14641 + 0.008))));
(k_14639 = (k_14639 + 1.0));
}
}
}
} }
return undefined;
}
// function 38955
Value w1060(const Call& c) { (void)c;   const Value near13_14842 = c.fn->held_()[0]; const Value i_14826 = c.fn->held_()[1];  Value X_14863 = c[0]; 
return add(f1056(X_14863, i_14826), Value(0.25));
}
// H6 38994
Value f1067(Value X_14915, Value level2_14904, Value world_14906) { 
return ({ const Value t17029 = level2_14904; !t17029.none() ? t17029 : ({ const Value t17027 = world_14906; ({ const Value t17028[] = {X_14915}; invoke(t17027, NM(42), SITE(11112), t17028, uint32_t(1)); }); }); });
}
// function 39055
Value w1080(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14966 = c.fn->held_()[0]; const Value i_14957 = c.fn->held_()[1]; const Value K_14956 = c.fn->held_()[2]; const Value T5_14971 = c.fn->held_()[3]; const Value box10_14968 = c.fn->held_()[4]; const Value hush2_14960 = c.fn->held_()[5];  Value B13_14972 = c[0]; 
Value R5_14973 = ({ const Value t17142[] = {world_14966, i_14957}; call(G.roomOf_1448, undefined, t17142, uint32_t(2)); });
if (!truthy(R5_14973)) {
return undefined;
}
Value go4_14974 = Value(function(w1081, "go4", 0, {K_14956, B13_14972, T5_14971, R5_14973, i_14957, box10_14968}, 2));
if (!truthy(hush2_14960)) {
{
(void)f1081(K_14956, B13_14972, T5_14971, R5_14973, i_14957, box10_14968);
return undefined;
}
}
for (Walk t17143(get(R5_14973, NM(304), SITE(11182))); t17143.next();) { const Value t17144 = listOf(t17143.now()); Value x_14975 = element(t17144, 0.0); Value w_14976 = element(t17144, 2.0);
for (Walk t17145(listed({Value(0.2), Value(0.6)})); t17145.next();) { Value u_14977 = t17145.now();
(void)({ const Value t17146 = B13_14972; ({ const Value t17147[] = {add(x_14975, Value((num(w_14976) * num(u_14977)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t17148 = T5_14971; ({ const Value t17149[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t17148, NM(797), SITE(11183), t17149, uint32_t(1)); }); }), Value(false)}; invoke(t17146, NM(250), SITE(11184), t17147, uint32_t(6)); }); });
}
}
(void)({ const Value t17150[] = {go4_14974}; call(hush2_14960, undefined, t17150, uint32_t(1)); });
return undefined;
}
// function 40476
static Sleeper g1184(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15432 = c[0]; 
Value v_15433 = (co_await Each{({ const Value t18636 = S37_15432; ({ const Value t18637[] = {made(SHAPE(241), {TX(1281), TX(1295), Value((num(({ const Value t18638 = get(get(S37_15432, NM(1074), SITE(12066)), NM(1008), SITE(12067)); !t18638.none() ? t18638 : Value(0.0); })) - 5.0)), TX(1296), TX(1297)})}; invoke(t18636, NM(1075), SITE(12068), t18637, uint32_t(1)); }); })});
if (!truthy(v_15433)) {
co_return undefined;
}
(void)({ const Value t18639 = S37_15432; ({ const Value t18640[] = {TX(1298), Value((-14.0)), v_15433}; invoke(t18639, NM(1051), SITE(12069), t18640, uint32_t(3)); }); });
Value l_15434 = ({ const Value t18641[] = {S37_15432, listed({TX(1293), TX(1062), TX(1293), TX(1236)}), ({ const Value t18642 = S37_15432; ({ const Value t18643[] = {Value(3.0), Value(4.0)}; invoke(t18642, NM(1066), SITE(12070), t18643, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_1494, undefined, t18641, uint32_t(5)); });
(void)(co_await Each{({ const Value t18644 = S37_15432; ({ Arr* t18645 = array(1); spread(t18645, ({ const Value t18646 = l_15434; ({ const Value t18647[] = {Value(function(w1185, "", 2, {v_15433, S37_15432}, 2))}; invoke(t18646, NM(16), SITE(12071), t18647, uint32_t(1)); }); })); const Value t18645r = invoke(t18644, NM(305), SITE(12072), t18645->a, uint32_t(t18645->n)); keep(t18645); t18645r; }); })});
(void)({ const Value t18648 = l_15434; ({ const Value t18649[] = {Value(function(w1186, "", 1, {}, 2))}; invoke(t18648, NM(21), SITE(12073), t18649, uint32_t(1)); }); });
for (Walk t18650(l_15434); t18650.next();) { Value a2_15438 = t18650.now();
{
(void)(co_await Each{({ const Value t18651 = a2_15438; ({ const Value t18652[] = {({ const Value t18653 = S37_15432; ({ const Value t18654[] = {TX(1299), TX(817), TX(87)}; invoke(t18653, NM(1066), SITE(12074), t18654, uint32_t(3)); }); }), ({ const Value t18655 = S37_15432; ({ const Value t18656[] = {Value(2.0), Value(3.0)}; invoke(t18655, NM(153), SITE(12075), t18656, uint32_t(2)); }); })}; invoke(t18651, NM(1069), SITE(12076), t18652, uint32_t(2)); }); })});
(void)({ const Value t18657 = S37_15432; ({ const Value t18658[] = {TX(1300), Value((-24.0)), a2_15438}; invoke(t18657, NM(1051), SITE(12077), t18658, uint32_t(3)); }); });
(void)({ const Value t18659 = TX(890); set(a2_15438, NM(58), t18659, SITE(12078)); t18659; });
(void)({ const Value t18662 = ({ const Value t18660 = S37_15432; ({ const Value t18661[] = {TX(700), TX(1301), TX(1302), TX(1303)}; invoke(t18660, NM(1066), SITE(12079), t18661, uint32_t(4)); }); }); set(a2_15438, NM(177), t18662, SITE(12080)); t18662; });
(void)({ const Value t18663 = S37_15432; ({ const Value t18664[] = {({ const Value t18665 = Value(function(w1187, "", 0, {a2_15438, S37_15432}, 0)); call(t18665, undefined, nullptr, uint32_t(0)); })}; invoke(t18663, NM(348), SITE(12081), t18664, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t18666 = S37_15432; ({ const Value t18667[] = {Value(function(w1188, "", 0, {S37_15432}, 2)), Value(40.0)}; invoke(t18666, NM(1080), SITE(12082), t18667, uint32_t(2)); }); })});
(void)({ const Value t18668 = v_15433; invoke(t18668, NM(1077), SITE(12083), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18669 = S37_15432; ({ const Value t18670[] = {Value(1.0)}; invoke(t18669, NM(1004), SITE(12084), t18670, uint32_t(1)); }); })});
(void)({ const Value t18671 = v_15433; invoke(t18671, NM(1078), SITE(12085), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40725
Value w1237(const Call& c) { (void)c;     Value S37_15527 = c[0]; 
return ({ Obj* t19203 = object(4); copyInto(t19203, ({ const Value t19204 = S37_15527; ({ const Value t19205[] = {({ const Value t19206 = S37_15527; ({ const Value t19207[] = {TX(1013), TX(1236), TX(1059)}; invoke(t19206, NM(1066), SITE(12436), t19207, uint32_t(3)); }); })}; invoke(t19204, NM(700), SITE(12437), t19205, uint32_t(1)); }); })); t19203->put(NM(103), Value(1.0)); t19203->put(NM(110), Value(1.0)); t19203->put(NM(826), Value(1.0)); Value{t19203}; });
}
// function 41035
Value w1288(const Call& c) { (void)c;   const Value S37_15629 = c.fn->held_()[0]; const Value s2_15630 = c.fn->held_()[1];  Value c2_15634 = c[0]; Value i_15635 = c[1]; 
return ({ const Value t19853 = c2_15634; ({ const Value t19854[] = {Value(({ Value t19855 = get(S37_15629, NM(7), SITE(12907)); (num(t19855) - ((num(s2_15630) * num(i_15635)) * 0.3)); })), get(c2_15634, NM(146), SITE(12908)), made(SHAPE(229), {Value(0.6)})}; invoke(t19853, NM(1065), SITE(12909), t19854, uint32_t(3)); }); });
}
// function 42903
Value w1520(const Call& c) { (void)c;   const Value l_16163 = c.fn->held_()[0]; const Value S37_16161 = c.fn->held_()[1];  Value a2_16167 = c[0]; Value i_16168 = c[1]; 
return ({ const Value t23749 = Value(function(w1521, "", 0, {a2_16167, i_16168, l_16163, S37_16161}, 0)); call(t23749, undefined, nullptr, uint32_t(0)); });
}
// function 43132
Value w1557(const Call& c) { (void)c;     Value q2_16254 = c[0]; 
return Value(({ const bool t24281 = true; set(q2_16254, NM(1073), Value(t24281), SITE(15860)); t24281; }));
}
// function 43677
static Sleeper g1611(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16437 = c[0]; 
Value a2_16438 = ({ const Value t25496 = S37_16437; ({ const Value t25497[] = {({ const Value t25498 = S37_16437; ({ const Value t25499[] = {TX(1029), TX(1013), TX(1236), TX(1020)}; invoke(t25498, NM(1066), SITE(16640), t25499, uint32_t(4)); }); }), ({ const Value t25500 = S37_16437; ({ const Value t25501[] = {TX(13), TX(9)}; invoke(t25500, NM(1066), SITE(16641), t25501, uint32_t(2)); }); })}; invoke(t25496, NM(1067), SITE(16642), t25497, uint32_t(2)); }); });
(void)({ const Value t25502 = ({ 0.0; undefined; }); set(a2_16438, NM(58), t25502, SITE(16643)); t25502; });
(void)(co_await Each{({ const Value t25503 = a2_16438; ({ const Value t25504[] = {get(S37_16437, NM(7), SITE(16644)), get(S37_16437, NM(146), SITE(16645)), G.slow2_1506}; invoke(t25503, NM(1065), SITE(16646), t25504, uint32_t(3)); }); })});
for (Walk t25505(listed({TX(1072), TX(1389), ({ const Value t25506 = S37_16437; ({ const Value t25507[] = {TX(1324), TX(1402)}; invoke(t25506, NM(1066), SITE(16647), t25507, uint32_t(2)); }); }), TX(1072)})); t25505.next();) { Value p_16439 = t25505.now();
(void)(co_await Each{({ const Value t25508 = a2_16438; ({ const Value t25509[] = {p_16439, ({ const Value t25510 = S37_16437; ({ const Value t25511[] = {Value(3.0), Value(4.5)}; invoke(t25510, NM(153), SITE(16648), t25511, uint32_t(2)); }); })}; invoke(t25508, NM(1069), SITE(16649), t25509, uint32_t(2)); }); })});
}
if (truthy(({ const Value t25512 = S37_16437; ({ const Value t25513[] = {Value(0.5)}; invoke(t25512, NM(259), SITE(16650), t25513, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25514[] = {S37_16437, a2_16438, add(get(S37_16437, NM(7), SITE(16651)), Value(1.5)), Value(0.4)}; call(G.leap_6646, undefined, t25514, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t25515[] = {S37_16437, a2_16438, ({ const Value t25516 = S37_16437; ({ const Value t25517[] = {Value(6.0), Value(14.0)}; invoke(t25516, NM(153), SITE(16652), t25517, uint32_t(2)); }); })}; call(G.idle_6655, undefined, t25515, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25518 = a2_16438; ({ const Value t25519[] = {Value(0.0), G.slow2_1506}; invoke(t25518, NM(585), SITE(16653), t25519, uint32_t(2)); }); })});
co_return undefined;
}
Value w1611(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1611(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45607
Value w1720(const Call& c) { (void)c;     Value a2_16766 = c[0]; Value i_16767 = c[1]; 
return ({ const Value t27435 = a2_16766; ({ const Value t27436[] = {(truthy(i_16767) ? TX(87) : TX(817)), Value(3.0)}; invoke(t27435, NM(1069), SITE(17923), t27436, uint32_t(2)); }); });
}
// function 55620
Value w1908(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18476 = c.fn->held_()[0]; const double line9_18605 = num(c.fn->held_()[1]); const Value S37_18604 = c.fn->held_()[2];  Value X_18608 = c[0]; Value t_18609 = c[1]; Value i_18610 = c[2]; 
double r_18611 = (0.05 + (0.17 * Jpow(num(({ const Value t31211[] = {sd_18476, Value(1032.0), i_18610}; call(G.hash_260, undefined, t31211, uint32_t(3)); })), 2.2))); double v_18612 = ({ double t31214 = (line9_18605 + (0.5 * num(({ const Value t31212[] = {sd_18476, Value(1010.0), Value((num(X_18608) / 13.0))}; call(G.noise_261, undefined, t31212, uint32_t(3)); })))); (t31214 + ((num(({ const Value t31213[] = {sd_18476, Value(1033.0), i_18610}; call(G.hash_260, undefined, t31213, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_18612 < (num(t_18609) - 0.6))) {
(void)({ const Value t31215 = S37_18604; ({ const Value t31216[] = {listed({X_18608, Value(v_18612), Value(r_18611), i_18610})}; invoke(t31215, NM(2), SITE(20298), t31216, uint32_t(1)); }); });
}
return undefined;
}
// function 56132
Value w1945(const Call& c) { (void)c;   const Value q2_18893 = c.fn->held_()[0];  Value v_18896 = c[0]; Value i_18897 = c[1]; 
return Value((num(v_18896) * num(element(get(q2_18893, NM(208), SITE(20704)), i_18897))));
}
// mid5 56461
double f2001(Value q2_19196) { Globals& G = *now_; 
return ({ double t32131 = ({ double t32130 = G.OURS_265; (t32130 + ({ double t32129 = G.LANE_264; (t32129 * (num(get(q2_19196, NM(153), SITE(20941))) - 0.5)); })); }); (t32131 + (num(get(q2_19196, NM(1348), SITE(20942))) / 2.0)); });
}
Value w2001(const Call& c) { (void)c;  return Value(f2001(c[0])); }
// function 57121
Value w2061(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19441 = c.fn->held_()[0];  Value o_19651 = c[0]; 
return ({ const Value t33001[] = {({ const Value t33002 = L3_19441; ({ const Value t33003[] = {o_19651}; invoke(t33002, NM(302), SITE(21272), t33003, uint32_t(1)); }); }), ({ const Value t33004[] = {({ const Value t33005 = L3_19441; ({ const Value t33006[] = {o_19651}; invoke(t33005, NM(231), SITE(21273), t33006, uint32_t(1)); }); }), get(L3_19441, NM(267), SITE(21274)), Value(0.34)}; call(G.mixc2_1916, undefined, t33004, uint32_t(3)); }), Value((0.85 * num(get(L3_19441, NM(1366), SITE(21275)))))}; call(G.mixc2_1916, undefined, t33001, uint32_t(3)); });
}
// drawRoad 58346
Value f2083(Value c2_19935_p, Value box10_19936, Value world_19937, Value st4_19938) { Globals& G = *now_; Box* c2_19935 = box(c2_19935_p); Box* rests_19939 = box();
Box* w_19940 = box();
Box* mo_19942 = box();
Box* own9_19943 = box();
Box* vel_19944 = box();
Box* v_19945 = box();
Box* dz_19948 = box();
Box* RG_19949 = box();
Box* time_19950 = box();
Box* gone__19951 = box();
Box* turn6_19952 = box();
Box* land2_19953 = box();
Box* len2_19954 = box();
Box* k_19955 = box();
Box* f3_19956 = box();
Box* s2_19958 = box();
Box* bored_19960 = box();
Box* here3_19963 = box();
Box* eye4_19964 = box();
Box* H0_19965 = box();
Box* carX_19966 = box();
Box* yh_19968 = box();
Box* bot_19969 = box();
Box* right_19970 = box();
Box* PX_19971 = box();
Box* PY_19972 = box();
Box* view10_19973 = box();
Box* sky2_19974 = box();
Box* sunEl_19975 = box();
Box* sunD_19976 = box();
Box* sunX_19977 = box();
Box* facing_19979 = box();
Box* doy_19981 = box();
Box* autumn2_19982 = box();
Box* bare6_19983 = box();
Box* snow2_19984 = box();
Box* white2_19986 = box();
Box* ra_19987 = box();
Box* rb_19988 = box();
Box* rt_19989 = box();
Box* here__19990 = box();
Box* L3_19992 = box();
Box* WX_19993 = box();
Box* SUN2_19994 = box();
Box* SOFT9_19995 = box();
Box* CASTS_19996 = box();
Box* ROW6_19997 = box();
Box* onGround_19998 = box();
Box* bore2_19999 = box();
Box* need3_20000 = box();
Box* lampK_20002 = box();
Box* highK_20003 = box();
Box* stopK_20004 = box();
Box* lamps3_20005 = box();
Box* glare2_20009 = box();
Box* hour_20010 = box();
Box* thick_20011 = box();
Box* win3_20014 = box();
Box* now4_20017 = box();
Box* LEAFS2_20020 = box();
Box* GOLDS_20021 = box();
Box* snowy7_20024 = box();
Box* frost_20025 = box();
Box* dry6_20026 = box();
Box* ground5_20028 = box();
Box* rock3_20029 = box();
Box* pale2_20030 = box();
Box* line9_20031 = box();
Box* airy2_20033 = box();
Box* tone3_20035 = box();
Box* smear_20036 = box();
Box* SP_20037 = box();
Box* dew_20038 = box();
Box* big4_20039 = box();
Box* note2_20040 = box();
Box* kit__20042 = box();
Box* keep4_20046 = box();
Box* water5_20051 = box();
Box* inTunnel_20052 = box();
Box* seaNow_20060 = box();
Box* FARS2_20065 = box();
Box* motor_20066 = box();
Box* X02_20070 = box();
Box* X12_20071 = box();
Box* near13_20079 = box();
Box* tunnels_20081 = box();
Box* stations_20082 = box();
Box* stop2_20083 = box();
Box* blocked_20085 = box();
Box* clearOf_20086 = box();
Box* Y_20095 = box();
Box* B13_20096 = box();
Box* hot3_20173 = box();
Box* T5_20183 = box();
Box* out10_20184 = box();
Box* zMe_20185 = box();
Box* me_20186 = box();
Box* carY_20197 = box();
Box* myX_20198 = box();
Box* pitch_20199 = box();
Box* mine5_20202 = box();
Box* across3_20111 = box();
Box* lives_20142 = box();
Box* looks_20145 = box();
Box* folk3_20146 = box();
Box* stroll2_20147 = box();
Box* animal_20148 = box();
Box* herd_20150 = box();
Box* dust2_20151 = box();
Box* blinkOn_20152 = box();
Box* along3_20153 = box();
Box* board10_20177 = box();
Box* ride6_20190 = box();
Box* veh_20192 = box();
Box* headlamp_20194 = box();
across3_20111->v = Value(function(w2130, "across3", 1, {Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 0));
Value forest_20118 = Value(function(w2143, "forest", 6, {world_19937, Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(Y_20095), 0), Value(reinterpret_cast<uint64_t>(B13_20096), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(SP_20037), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(snowy7_20024), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 0));
Value fronts14_20129 = Value(function(w2177, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), world_19937, Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 0));
Value trees3_20131 = Value(function(w2182, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), world_19937, Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(blocked_20085), 0), st4_19938, Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(GOLDS_20021), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(SUN2_19994), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19995), 0), Value(reinterpret_cast<uint64_t>(onGround_19998), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(CASTS_19996), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_20020), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(sunD_19976), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(ROW6_19997), 0), Value(reinterpret_cast<uint64_t>(snowy7_20024), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(tunnels_20081), 0), Value(reinterpret_cast<uint64_t>(stations_20082), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0)}, 0));
Value rested_20140 = Value(function(w2230, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0)}, 0));
lives_20142->v = Value(function(w2235, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(rests_19939), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19995), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_20020), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), st4_19938, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(gone__19951), 0), Value(reinterpret_cast<uint64_t>(snowy7_20024), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(need3_20000), 0), Value(reinterpret_cast<uint64_t>(facing_19979), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0)}, 0));
looks_20145->v = Value(function(w2244, "looks", 1, {world_19937, Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 0));
folk3_20146->v = Value(function(w2246, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 0));
stroll2_20147->v = Value(function(w2248, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 0));
animal_20148->v = Value(function(w2249, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 0));
herd_20150->v = Value(function(w2253, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(note2_20040), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 0));
dust2_20151->v = Value(function(w2255, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938}, 0));
blinkOn_20152->v = Value(function(w2256, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_19950), 0)}, 0));
along3_20153->v = Value(function(w2257, "along3", 3, {}, 0));
Value rail3_20169 = Value(function(w2287, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 0));
Value posts3_20175 = Value(function(w2306, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), world_19937, Value(reinterpret_cast<uint64_t>(blocked_20085), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(stop2_20083), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(hot3_20173), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(tunnels_20081), 0), Value(reinterpret_cast<uint64_t>(stations_20082), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(highK_20003), 0)}, 0));
board10_20177->v = Value(function(w2310, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 0));
Value laneTxt_20178 = Value(function(w2311, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 0));
Value sign5_20179 = Value(function(w2312, "sign5", 2, {world_19937, Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(board10_20177), 0), st4_19938, Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 0));
ride6_20190->v = Value(function(w2325, "ride6", 2, {world_19937, Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(need3_20000), 0), Value(reinterpret_cast<uint64_t>(bore2_19999), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19995), 0), Value(reinterpret_cast<uint64_t>(onGround_19998), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0), Value(reinterpret_cast<uint64_t>(eye4_19964), 0), Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(rests_19939), 0), Value(reinterpret_cast<uint64_t>(facing_19979), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0)}, 0));
veh_20192->v = Value(function(w2327, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(rests_19939), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), world_19937, Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(need3_20000), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(facing_19979), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 0));
headlamp_20194->v = Value(function(w2340, "headlamp", 8, {world_19937, Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 0));
Value self2_20203 = Value(function(w2342, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(highK_20003), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(zMe_20185), 0), world_19937, Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(me_20186), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(myX_20198), 0), Value(reinterpret_cast<uint64_t>(carY_20197), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(stopK_20004), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(bored_19960), 0), st4_19938, Value(reinterpret_cast<uint64_t>(T5_20183), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(pitch_20199), 0), Value(reinterpret_cast<uint64_t>(mine5_20202), 0), Value(reinterpret_cast<uint64_t>(out10_20184), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(bore2_19999), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19995), 0), Value(reinterpret_cast<uint64_t>(onGround_19998), 0), Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0), Value(reinterpret_cast<uint64_t>(eye4_19964), 0)}, 0));
const Value t33405 = box10_19936; needObject(t33405); w_19940->v = get(t33405, NM(4), SITE(21553)); Value h4_19941 = get(t33405, NM(209), SITE(21554)); mo_19942->v = (truthy(({ Value t33407; t33407 = ({ const Value t33408 = get(st4_19938, NM(1379), SITE(21556)); if (t33408.none()) goto L33406; get(t33408, NM(81), SITE(21557)); }); L33406: t33407; })) ? get(st4_19938, NM(1379), SITE(21555)) : null); own9_19943->v = get(st4_19938, NM(78), SITE(21558)); vel_19944->v = ({ const Value t33409 = get(st4_19938, NM(194), SITE(21559)); truthy(t33409) ? t33409 : Value(0.0); }); v_19945->v = Value(std::fabs(num(vel_19944->v))); Value off3_19946 = ({ const Value t33410 = get(st4_19938, NM(710), SITE(21560)); truthy(t33410) ? t33410 : Value(0.0); }); Value nearer_19947 = ({ const Value t33411 = get(st4_19938, NM(224), SITE(21561)); truthy(t33411) ? t33411 : Value(0.0); }); dz_19948->v = Value((num(add(off3_19946, (truthy(mo_19942->v) ? get(mo_19942->v, NM(657), SITE(21562)) : Value(0.0)))) - num(nearer_19947))); RG_19949->v = get(get(world_19937, NM(79), SITE(21563)), NM(424), SITE(21564)); time_19950->v = ({ const Value t33412 = get(st4_19938, NM(161), SITE(21565)); truthy(t33412) ? t33412 : Value(0.0); }); gone__19951->v = ({ const Value t33415 = ({ const Value t33414 = world_19937; Value t33413 = get(t33414, NM(1073), SITE(21566)); if (!truthy(t33413)) { t33413 = construct(G.Gone_418, nullptr, uint32_t(0)); set(t33414, NM(1073), t33413, SITE(21567)); } t33413; }); ({ const Value t33416[] = {({ const Value t33417 = get(st4_19938, NM(161), SITE(21568)); truthy(t33417) ? t33417 : Value(0.0); })}; invoke(t33415, NM(80), SITE(21569), t33416, uint32_t(1)); }); }); turn6_19952->v = Value(function(w2364, "turn6", 2, {Value(reinterpret_cast<uint64_t>(gone__19951), 0)}, 2)); land2_19953->v = ({ const Value t33418 = global(NM(51), SITE(21570)); ({ const Value t33419[] = {({ const Value t33420[] = {world_19937}; call(G.landOf_2027, undefined, t33420, uint32_t(1)); }), made(SHAPE(376), {({ const Value t33421 = get(st4_19938, NM(161), SITE(21571)); truthy(t33421) ? t33421 : Value(0.0); })})}; invoke(t33418, NM(459), SITE(21572), t33419, uint32_t(2)); }); }); len2_19954->v = ({ const Value t33422 = get(st4_19938, NM(59), SITE(21573)); truthy(t33422) ? t33422 : Value(4.5); }); k_19955->v = Value(({ Value t33428 = ({ const Value t33426 = get(st4_19938, NM(182), SITE(21574)); truthy(t33426) ? t33426 : Value(({ Value t33424 = ({ const Value t33423[] = {Value((num(w_19940->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_256, undefined, t33423, uint32_t(3)); }); double t33425 = (num(h4_19941) / 11.5); Jmin(Jmin(num(t33424), t33425), ((num(w_19940->v) * 0.5) / num(len2_19954->v))); })); }); (num(t33428) * num(({ const Value t33427 = get(st4_19938, NM(1380), SITE(21575)); truthy(t33427) ? t33427 : Value(1.0); }))); })); f3_19956->v = Value((num(k_19955->v) * num(G.D5_1983))); double aim2_19957 = (num(({ Value t33429 = G.D5_1983; add(t33429, (truthy(mo_19942->v) ? get(mo_19942->v, NM(657), SITE(21576)) : Value(0.0))); })) - num(nearer_19947)); s2_19958->v = ({ double t33436 = ({ double t33434 = (num(own9_19943->v) - num((truthy(mo_19942->v) ? ({ Value t33432 = ({ const Value t33430 = mo_19942->v; ({ const Value t33431[] = {w_19940->v, Value((num(f3_19956->v) / aim2_19957))}; invoke(t33430, NM(1381), SITE(21577), t33431, uint32_t(2)); }); }); add(t33432, Value((num(get(mo_19942->v, NM(272), SITE(21578))) / num(k_19955->v)))); }) : Value(0.0)))); (t33434 + ((((0.5 - num(({ const Value t33433 = get(st4_19938, NM(54), SITE(21579)); truthy(t33433) ? t33433 : Value(0.34); }))) * num(w_19940->v)) * aim2_19957) / num(f3_19956->v))); }); add(Value(t33436), ({ const Value t33435 = get(st4_19938, NM(130), SITE(21580)); truthy(t33435) ? t33435 : Value(0.0); })); });
Value place9_19959 = ({ const Value t33437 = world_19937; ({ const Value t33438[] = {own9_19943->v, get(st4_19938, NM(160), SITE(21581))}; invoke(t33437, NM(54), SITE(21582), t33438, uint32_t(2)); }); }); bored_19960->v = get(place9_19959, NM(487), SITE(21583)); Value beside6_19961 = ({ const Value t33440 = bored_19960->v; !truthy(t33440) ? t33440 : (({ double t33439 = (num(own9_19943->v) - num(get(bored_19960->v, NM(78), SITE(21586)))); (t33439 < (num(get(bored_19960->v, NM(76), SITE(21587))) - num(own9_19943->v))); }) ? Value((num(get(bored_19960->v, NM(78), SITE(21584))) - 1.0)) : add(get(bored_19960->v, NM(76), SITE(21585)), Value(1.0))); }); Value deep4_19962 = ({ const Value t33444 = ({ const Value t33442 = bored_19960->v; !truthy(t33442) ? t33442 : Value((({ Value t33441 = get(st4_19938, NM(78), SITE(21588)); (num(t33441) - num(get(bored_19960->v, NM(78), SITE(21589)))); }) > 40.0)); }); !truthy(t33444) ? t33444 : Value((({ Value t33443 = get(bored_19960->v, NM(76), SITE(21590)); (num(t33443) - num(get(st4_19938, NM(78), SITE(21591)))); }) > 50.0)); }); here3_19963->v = (truthy(({ const Value t33450 = ({ const Value t33449 = ({ const Value t33448 = bored_19960->v; !truthy(t33448) ? t33448 : Value(!truthy(deep4_19962)); }); !truthy(t33449) ? t33449 : Value(!truthy(get(st4_19938, NM(1382), SITE(21594)))); }); !truthy(t33450) ? t33450 : Value(!truthy(get(bored_19960->v, NM(77), SITE(21595)))); })) ? ({ const Value t33445[] = {place9_19959, ({ const Value t33446 = world_19937; ({ const Value t33447[] = {beside6_19961, get(st4_19938, NM(160), SITE(21592))}; invoke(t33446, NM(54), SITE(21593), t33447, uint32_t(2)); }); })}; call(G.airOf_2048, undefined, t33445, uint32_t(2)); }) : place9_19959); eye4_19964->v = ({ const Value t33454 = ({ Value t33452; t33452 = ({ const Value t33453 = get(get(world_19937, NM(79), SITE(21596)), NM(1383), SITE(21597)); if (t33453.none()) goto L33451; get(t33453, NM(957), SITE(21598)); }); L33451: t33452; }); truthy(t33454) ? t33454 : get(G.CAM_1980, NM(957), SITE(21599)); }); H0_19965->v = ({ Value t33455 = add(get(here3_19963->v, NM(42), SITE(21600)), eye4_19964->v); add(t33455, Value((truthy(mo_19942->v) ? (num(get(mo_19942->v, NM(273), SITE(21601))) / num(k_19955->v)) : 0.0))); }); carX_19966->v = ({ Value t33458 = ({ Value t33456 = get(box10_19936, NM(7), SITE(21602)); add(t33456, Value((num(w_19940->v) / 2.0))); }); add(t33458, ({ const Value t33457 = get(st4_19938, NM(899), SITE(21603)); truthy(t33457) ? t33457 : Value(0.0); })); }); Value roadY_19967 = ({ Value t33464 = get(box10_19936, NM(8), SITE(21604)); add(t33464, Value((num(h4_19941) * num(({ const Value t33463 = ({ const Value t33462 = get(st4_19938, NM(484), SITE(21605)); truthy(t33462) ? t33462 : ({ Value t33460; t33460 = ({ const Value t33461 = get(get(world_19937, NM(79), SITE(21606)), NM(1383), SITE(21607)); if (t33461.none()) goto L33459; get(t33461, NM(484), SITE(21608)); }); L33459: t33460; }); }); truthy(t33463) ? t33463 : Value(0.8); }))))); }); yh_19968->v = Value((num(roadY_19967) - (num(k_19955->v) * num(eye4_19964->v)))); bot_19969->v = ({ Value t33466 = add(get(box10_19936, NM(8), SITE(21609)), h4_19941); add(t33466, ({ const Value t33465 = get(box10_19936, NM(669), SITE(21610)); truthy(t33465) ? t33465 : Value(0.0); })); }); right_19970->v = add(get(box10_19936, NM(7), SITE(21611)), w_19940->v);
PX_19971->v = Value(function(w2365, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0)}, 2)); PY_19972->v = Value(function(w2366, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0)}, 2)); view10_19973->v = ({ const Value t33469 = get(st4_19938, NM(353), SITE(21612)); !t33469.none() ? t33469 : Value((num(({ const Value t33467 = world_19937; ({ const Value t33468[] = {s2_19958->v}; invoke(t33467, NM(443), SITE(21613), t33468, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_19974->v = ({ const Value t33471 = (({ Value t33470 = get(st4_19938, NM(353), SITE(21614)); equal(t33470, ({ 0.0; undefined; })); }) ? G.swing_1966 : G.real_1967); ({ const Value t33472[] = {({ const Value t33473 = world_19937; ({ const Value t33474[] = {get(st4_19938, NM(160), SITE(21615))}; invoke(t33473, NM(352), SITE(21616), t33474, uint32_t(1)); }); }), view10_19973->v}; call(t33471, undefined, t33472, uint32_t(2)); }); }); sunEl_19975->v = Value(({ Value t33475 = get(get(sky2_19974->v, NM(297), SITE(21617)), NM(355), SITE(21618)); (num(t33475) / G.RAD7_1979); }));
sunD_19976->v = ({ const Value t33476 = Value(function(w2367, "", 1, {}, 2)); ({ const Value t33477[] = {Value((num(get(get(sky2_19974->v, NM(297), SITE(21619)), NM(358), SITE(21620))) - num(view10_19973->v)))}; call(t33476, undefined, t33477, uint32_t(1)); }); }); sunX_19977->v = ({ Value t33480 = ({ Value t33478 = get(box10_19936, NM(7), SITE(21621)); add(t33478, Value((num(w_19940->v) / 2.0))); }); add(t33480, Value((num(f3_19956->v) * num((truthy(get(st4_19938, NM(15), SITE(21622))) ? sunD_19976->v : Value(std::tan(num(({ const Value t33479[] = {sunD_19976->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_256, undefined, t33479, uint32_t(3)); }))))))))); }); facing_19979->v = Value((1.0 - num(({ const Value t33481[] = {Value(std::fabs(num(sunD_19976->v))), Value(0.9), Value(1.35)}; call(G.ease_259, undefined, t33481, uint32_t(3)); }))));
doy_19981->v = Value(Jmod(num(({ Value t33482 = get(world_19937, NM(382), SITE(21623)); add(t33482, Value((num(get(st4_19938, NM(160), SITE(21624))) / 24.0))); })), 365.0)); autumn2_19982->v = Value((truthy(get(get(world_19937, NM(79), SITE(21625)), NM(1384), SITE(21626))) ? 0.0 : ({ Value t33485 = ({ const Value t33483[] = {doy_19981->v, Value(262.0), Value(290.0)}; call(G.ease_259, undefined, t33483, uint32_t(3)); }); (num(t33485) * (1.0 - num(({ const Value t33484[] = {doy_19981->v, Value(318.0), Value(335.0)}; call(G.ease_259, undefined, t33484, uint32_t(3)); })))); }))); bare6_19983->v = Value((truthy(get(get(world_19937, NM(79), SITE(21627)), NM(1384), SITE(21628))) ? 0.0 : ({ Value t33488 = ({ const Value t33486[] = {doy_19981->v, Value(318.0), Value(338.0)}; call(G.ease_259, undefined, t33486, uint32_t(3)); }); Jmax(num(t33488), (1.0 - num(({ const Value t33487[] = {doy_19981->v, Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t33487, uint32_t(3)); })))); })));
snow2_19984->v = ({ const Value t33489[] = {get(world_19937, NM(79), SITE(21629)), doy_19981->v}; call(G.snowAt_829, undefined, t33489, uint32_t(2)); }); double cap4_19985 = Jmin(num(snow2_19984->v), num(({ const Value t33490 = get(get(world_19937, NM(79), SITE(21630)), NM(781), SITE(21631)); truthy(t33490) ? t33490 : Value(9000000000.0); }))); white2_19986->v = Value(({ double t33498 = ({ Value t33493 = ({ const Value t33491[] = {get(here3_19963->v, NM(42), SITE(21632)), Value((num(snow2_19984->v) - 160.0)), add(snow2_19984->v, Value(120.0))}; call(G.ease_259, undefined, t33491, uint32_t(3)); }); (num(t33493) * (1.0 - num(({ const Value t33492[] = {get(here3_19963->v, NM(142), SITE(21633)), Value(6.5), Value(12.0)}; call(G.ease_259, undefined, t33492, uint32_t(3)); })))); }); Jmax(t33498, num(({ const Value t33497 = get(here3_19963->v, NM(998), SITE(21634)); !t33497.none() ? t33497 : Value(({ Value t33496 = ({ const Value t33494[] = {get(here3_19963->v, NM(141), SITE(21635)), Value(0.03), Value(0.4)}; call(G.ease_259, undefined, t33494, uint32_t(3)); }); (num(t33496) * num(({ const Value t33495[] = {Value((1.6 - num(get(here3_19963->v, NM(142), SITE(21636))))), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t33495, uint32_t(3)); }))); })); }))); }));
const Value t33501 = listOf(({ const Value t33499 = world_19937; ({ const Value t33500[] = {s2_19958->v}; invoke(t33499, NM(432), SITE(21637), t33500, uint32_t(1)); }); })); ra_19987->v = element(t33501, 0.0); rb_19988->v = element(t33501, 1.0); rt_19989->v = element(t33501, 2.0); here__19990->v = (truthy(bored_19960->v) ? ({ const Value t33502 = world_19937; ({ const Value t33503[] = {beside6_19961, get(st4_19938, NM(160), SITE(21638))}; invoke(t33502, NM(54), SITE(21639), t33503, uint32_t(2)); }); }) : here3_19963->v);
L3_19992->v = ({ const Value t33504 = get(land2_19953->v, NM(292), SITE(21640)); ({ const Value t33505[] = {made(SHAPE(377), {get(st4_19938, NM(15), SITE(21641)), sunEl_19975->v, ({ const Value t33506 = Value(function(w2371, "", 1, {}, 2)); ({ const Value t33507[] = {Value((num(get(get(sky2_19974->v, NM(297), SITE(21642)), NM(358), SITE(21643))) - num(view10_19973->v)))}; call(t33506, undefined, t33507, uint32_t(1)); }); }), ({ const Value t33508[] = {sky2_19974->v}; call(G.halfOf2_1968, undefined, t33508, uint32_t(1)); }), Value((less(get(get(sky2_19974->v, NM(356), SITE(21648)), NM(355), SITE(21649)), Value(0.0), 1) ? ({ Value t33510 = get(get(sky2_19974->v, NM(356), SITE(21644)), NM(231), SITE(21645)); (num(t33510) * num(({ const Value t33509[] = {get(get(sky2_19974->v, NM(356), SITE(21646)), NM(355), SITE(21647)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t33509, uint32_t(3)); }))); }) : 0.0)), get(st4_19938, NM(160), SITE(21650)), get(world_19937, NM(144), SITE(21651)), Value(({ Value t33516 = get(here__19990->v, NM(213), SITE(21652)); (num(t33516) * (1.0 - (0.5 * num(({ const Value t33511[] = {({ Value t33513; t33513 = ({ const Value t33515 = get(({ const Value t33514[] = {world_19937}; call(G.heavenOf_1713, undefined, t33514, uint32_t(1)); }), NM(129), SITE(21653)); if (t33515.none()) goto L33512; get(t33515, NM(134), SITE(21654)); }); L33512: t33513; })}; call(G.openOf_1684, undefined, t33511, uint32_t(1)); }))))); })), get(here__19990->v, NM(398), SITE(21655)), get(here__19990->v, NM(141), SITE(21656)), get(here__19990->v, NM(216), SITE(21657)), get(here__19990->v, NM(525), SITE(21658)), get(here__19990->v, NM(211), SITE(21659)), get(here__19990->v, NM(212), SITE(21660)), get(here__19990->v, NM(335), SITE(21661)), ({ const Value t33517[] = {here__19990->v}; call(G.heavyOf_1773, undefined, t33517, uint32_t(1)); }), (({ Value t33520 = get(here__19990->v, NM(1294), SITE(21664)); equal(t33520, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t33518[] = {Value(({ double t33519 = (num(get(here__19990->v, NM(1294), SITE(21662))) * 0.8); (t33519 + (num(get(here__19990->v, NM(1385), SITE(21663))) * 0.6)); }))}; call(G.clamp4_256, undefined, t33518, uint32_t(1)); })), get(here__19990->v, NM(1039), SITE(21665)), ({ const Value t33521[] = {world_19937, s2_19958->v, get(st4_19938, NM(160), SITE(21666)), Value((num(get(get(sky2_19974->v, NM(297), SITE(21667)), NM(358), SITE(21668))) - num(view10_19973->v))), sunEl_19975->v, here__19990->v}; call(G.spotOf_2025, undefined, t33521, uint32_t(6)); }), white2_19986->v, f2370(TX(79), RG_19949, ra_19987, rt_19989, rb_19988), f2370(TX(1696), RG_19949, ra_19987, rt_19989, rb_19988), Value(((num(w_19940->v) / 2.0) / num(f3_19956->v))), Value(((num(yh_19968->v) - num(get(box10_19936, NM(8), SITE(21669)))) / num(f3_19956->v))), (truthy(get(get(world_19937, NM(79), SITE(21675)), NM(470), SITE(21676))) ? ({ const Value t33522 = get(world_19937, NM(79), SITE(21670)); ({ const Value t33523[] = {ra_19987->v, rb_19988->v, rt_19989->v, s2_19958->v, world_19937, get(st4_19938, NM(160), SITE(21671))}; invoke(t33522, NM(470), SITE(21672), t33523, uint32_t(6)); }); }) : get(get(world_19937, NM(79), SITE(21673)), NM(247), SITE(21674)))})}; invoke(t33504, NM(203), SITE(21677), t33505, uint32_t(1)); }); }); WX_19993->v = f1863(world_19937, here3_19963->v, L3_19992->v, time_19950->v, s2_19958->v);
SUN2_19994->v = ({ Value t33525 = get(L3_19992->v, NM(590), SITE(21678)); f78(t33525, ({ const Value t33524[] = {Value(4.5), Value(7.5), get(L3_19992->v, NM(1366), SITE(21679))}; call(G.mix3_257, undefined, t33524, uint32_t(3)); })); }); SOFT9_19995->v = f73(here__19990->v, Value((truthy(get(get(world_19937, NM(79), SITE(21680)), NM(999), SITE(21681))) ? 1.0 : 0.0))); CASTS_19996->v = Value(array()); ROW6_19997->v = Value(object()); onGround_19998->v = Value(function(w2372, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_19953), 0), world_19937}, 2));
bore2_19999->v = ({ const Value t33528 = ({ const Value t33526 = world_19937; ({ const Value t33527[] = {Value((num(own9_19943->v) - 40.0)), add(own9_19943->v, Value(4.0)), TX(48)}; invoke(t33526, NM(75), SITE(21682), t33527, uint32_t(3)); }); }); ({ const Value t33529[] = {Value(function(w2373, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19943), 0)}, 2)), Value(0.0)}; invoke(t33528, NM(475), SITE(21683), t33529, uint32_t(2)); }); }); need3_20000->v = Value(({ Value t33534 = ({ const Value t33530[] = {get(here3_19963->v, NM(141), SITE(21684)), Value(0.2), Value(0.38)}; call(G.ease_259, undefined, t33530, uint32_t(3)); }); Value t33535 = ({ const Value t33531[] = {get(L3_19992->v, NM(1187), SITE(21685)), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t33531, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t33534), num(t33535)), num(({ const Value t33532[] = {({ const Value t33533 = get(here3_19963->v, NM(216), SITE(21686)); truthy(t33533) ? t33533 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_259, undefined, t33532, uint32_t(3)); }))), num(bore2_19999->v)); })); double auto3_20001 = Jmax(num(({ const Value t33536[] = {get(L3_19992->v, NM(383), SITE(21687)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1951, undefined, t33536, uint32_t(5)); })), num(need3_20000->v)); lampK_20002->v = (truthy(({ const Value t33540 = get(st4_19938, NM(293), SITE(21692)); !truthy(t33540) ? t33540 : Value(({ Value t33539 = get(get(st4_19938, NM(293), SITE(21693)), NM(484), SITE(21694)); !equal(t33539, ({ 0.0; undefined; })); })); })) ? ({ const Value t33537[] = {get(get(st4_19938, NM(293), SITE(21688)), NM(484), SITE(21689))}; call(G.clamp4_256, undefined, t33537, uint32_t(1)); }) : Value((({ Value t33538 = get(st4_19938, NM(73), SITE(21691)); equal(t33538, ({ 0.0; undefined; })); }) ? auto3_20001 : num(get(st4_19938, NM(73), SITE(21690)))))); highK_20003->v = ({ const Value t33541[] = {({ const Value t33545 = ({ Value t33543; t33543 = ({ const Value t33544 = get(st4_19938, NM(293), SITE(21695)); if (t33544.none()) goto L33542; get(t33544, NM(460), SITE(21696)); }); L33542: t33543; }); truthy(t33545) ? t33545 : Value(0.0); })}; call(G.clamp4_256, undefined, t33541, uint32_t(1)); }); stopK_20004->v = ({ const Value t33546[] = {({ const Value t33550 = ({ Value t33548; t33548 = ({ const Value t33549 = get(st4_19938, NM(293), SITE(21697)); if (t33549.none()) goto L33547; get(t33549, NM(670), SITE(21698)); }); L33547: t33548; }); truthy(t33550) ? t33550 : Value(0.0); })}; call(G.clamp4_256, undefined, t33546, uint32_t(1)); }); lamps3_20005->v = Value((less(lampK_20002->v, Value(0.02), 1) || less(highK_20003->v, Value(0.02), 1))); Value dim__20006 = ({ const Value t33553 = ({ const Value t33551 = world_19937; ({ const Value t33552[] = {Value((num(own9_19943->v) - 40.0)), add(own9_19943->v, Value(4.0)), TX(48)}; invoke(t33551, NM(75), SITE(21699), t33552, uint32_t(3)); }); }); ({ const Value t33554[] = {Value(function(w2374, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19943), 0)}, 2)), Value(0.0)}; invoke(t33553, NM(475), SITE(21700), t33554, uint32_t(2)); }); }); Value ground__20007 = ({ const Value t33555 = L3_19992->v; ({ const Value t33556[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t33555, NM(302), SITE(21701), t33556, uint32_t(1)); }); }); double beam__20008 = ({ Value t33560 = get(L3_19992->v, NM(282), SITE(21702)); Jmax(num(t33560), (0.72 * (1.0 - num(({ const Value t33557[] = {Value((num(({ Value t33559 = ({ Value t33558 = element(ground__20007, 0.0); add(t33558, element(ground__20007, 1.0)); }); add(t33559, element(ground__20007, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_259, undefined, t33557, uint32_t(3)); }))))); }); glare2_20009->v = ({ const Value t33561[] = {Value(beam__20008), Value(Jmax(beam__20008, 0.4)), Value((num(bore2_19999->v) * num(dim__20006)))}; call(G.mix3_257, undefined, t33561, uint32_t(3)); }); hour_20010->v = Value(Jmod((Jmod(num(get(st4_19938, NM(160), SITE(21703))), 24.0) + 24.0), 24.0)); thick_20011->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_19963->v, NM(211), SITE(21704))))) * 55.0)))); win3_20014->v = get(L3_19992->v, NM(304), SITE(21705));
(void)({ const Value t33562 = hour_20010->v; set(L3_19992->v, NM(140), t33562, SITE(21706)); t33562; });
(void)({ const Value t33567 = ({ const Value t33563[] = {get(get(world_19937, NM(79), SITE(21707)), NM(50), SITE(21708)), doy_19981->v, sunEl_19975->v, here3_19963->v, ({ const Value t33564[] = {({ const Value t33565 = get(element(RG_19949->v, ra_19987->v), NM(454), SITE(21709)); truthy(t33565) ? t33565 : Value(0.0); }), ({ const Value t33566 = get(element(RG_19949->v, rb_19988->v), NM(454), SITE(21710)); truthy(t33566) ? t33566 : Value(0.0); }), rt_19989->v}; call(G.mix3_257, undefined, t33564, uint32_t(3)); })}; call(G.lushOf_845, undefined, t33563, uint32_t(5)); }); set(L3_19992->v, NM(1386), t33567, SITE(21711)); t33567; });

Value rill_20016 = ({ const Value t33572 = ({ Value t33569; t33569 = ({ const Value t33571 = ({ const Value t33570 = get(element(RG_19949->v, ra_19987->v), NM(453), SITE(21712)); truthy(t33570) ? t33570 : get(element(RG_19949->v, rb_19988->v), NM(453), SITE(21713)); }); if (t33571.none()) goto L33568; get(t33571, NM(454), SITE(21714)); }); L33568: t33569; }); truthy(t33572) ? t33572 : Value(0.0); }); now4_20017->v = Value(function(w2378, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_19981), 0)}, 2)); LEAFS2_20020->v = (truthy(get(get(world_19937, NM(79), SITE(21719)), NM(1387), SITE(21720))) ? ({ const Value t33573 = get(world_19937, NM(79), SITE(21715)); ({ const Value t33574[] = {get(land2_19953->v, NM(1002), SITE(21716)), doy_19981->v}; invoke(t33573, NM(1387), SITE(21717), t33574, uint32_t(2)); }); }) : get(land2_19953->v, NM(1002), SITE(21718))); GOLDS_20021->v = get(land2_19953->v, NM(1045), SITE(21721)); Value MATS_20022 = get(land2_19953->v, NM(275), SITE(21722)); Value SNOW2_20023 = ({ const Value t33575 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t33576[] = {Value(function(w2381, "", 2, {Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2))}; invoke(t33575, NM(16), SITE(21723), t33576, uint32_t(1)); }); }); snowy7_20024->v = (less(white2_19986->v, Value(0.01), 1) ? ({ const Value t33577[] = {({ const Value t33578[] = {get(L3_19992->v, NM(79), SITE(21724)), SNOW2_20023, Value(({ double t33579 = (0.22 + (0.16 * num(get(L3_19992->v, NM(356), SITE(21725))))); (t33579 + (0.62 * num(get(L3_19992->v, NM(298), SITE(21726))))); }))}; call(G.mixc2_1916, undefined, t33578, uint32_t(3)); }), ({ const Value t33580[] = {get(L3_19992->v, NM(13), SITE(21727)), get(L3_19992->v, NM(308), SITE(21728)), Value(0.6)}; call(G.mixc2_1916, undefined, t33580, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_19992->v, NM(298), SITE(21729))))))}; call(G.mixc2_1916, undefined, t33577, uint32_t(3)); }) : null); frost_20025->v = Value(function(w2382, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_20024), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0)}, 2)); dry6_20026->v = Value(function(w2383, "dry6", 1, {world_19937, Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2));
Value hill2_20027 = (truthy(({ const Value t33586 = get(element(RG_19949->v, ra_19987->v), NM(1388), SITE(21735)); truthy(t33586) ? t33586 : get(element(RG_19949->v, rb_19988->v), NM(1388), SITE(21736)); })) ? f2382(f2377(({ const Value t33581 = L3_19992->v; ({ const Value t33582[] = {({ const Value t33583[] = {f2378(({ const Value t33584 = get(element(RG_19949->v, ra_19987->v), NM(1388), SITE(21730)); truthy(t33584) ? t33584 : get(element(RG_19949->v, ra_19987->v), NM(397), SITE(21731)); }), doy_19981), f2378(({ const Value t33585 = get(element(RG_19949->v, rb_19988->v), NM(1388), SITE(21732)); truthy(t33585) ? t33585 : get(element(RG_19949->v, rb_19988->v), NM(397), SITE(21733)); }), doy_19981), rt_19989->v}; call(G.mixc2_1916, undefined, t33583, uint32_t(3)); })}; invoke(t33581, NM(302), SITE(21734), t33582, uint32_t(1)); }); }), L3_19992), Value(0.7), snowy7_20024, white2_19986) : null); ground5_20028->v = f2382(f2377(({ const Value t33587 = L3_19992->v; ({ const Value t33588[] = {f2383(f2379(TX(972), now4_20017, RG_19949, ra_19987, rb_19988, rt_19989, doy_19981), world_19937, bare6_19983, doy_19981, here3_19963)}; invoke(t33587, NM(302), SITE(21737), t33588, uint32_t(1)); }); }), L3_19992), Value(1.08), snowy7_20024, white2_19986); rock3_20029->v = f2382(({ const Value t33589 = L3_19992->v; ({ const Value t33590[] = {f2379(TX(1862), now4_20017, RG_19949, ra_19987, rb_19988, rt_19989, doy_19981)}; invoke(t33589, NM(302), SITE(21738), t33590, uint32_t(1)); }); }), Value(0.35), snowy7_20024, white2_19986); pale2_20030->v = ({ const Value t33591[] = {get(L3_19992->v, NM(49), SITE(21739)), G.WHITE9_1991, Value((0.12 * num(get(L3_19992->v, NM(298), SITE(21740)))))}; call(G.mixc2_1916, undefined, t33591, uint32_t(3)); }); line9_20031->v = ({ const Value t33592[] = {({ const Value t33593[] = {ground5_20028->v, ({ const Value t33594 = L3_19992->v; ({ const Value t33595[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t33594, NM(302), SITE(21741), t33595, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1916, undefined, t33593, uint32_t(3)); }), G.BLACK7_1994, Value(0.5)}; call(G.mixc2_1916, undefined, t33592, uint32_t(3)); }); Value line__20032 = (truthy(get(get(world_19937, NM(79), SITE(21742)), NM(999), SITE(21743))) ? ({ const Value t33596[] = {line9_20031->v, pale2_20030->v, Value(0.42)}; call(G.mixc2_1916, undefined, t33596, uint32_t(3)); }) : line9_20031->v);
airy2_20033->v = Value(function(w2384, "airy2", 1, {st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)); tone3_20035->v = Value(function(w2386, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)); smear_20036->v = Value((num(v_19945->v) * 0.03));
SP_20037->v = Value(G.STEP7_1985);
dew_20038->v = Value((truthy(get(here3_19963->v, NM(487), SITE(21745))) ? 0.0 : ({ double t33600 = (1.0 - num(f2370(TX(1863), RG_19949, ra_19987, rt_19989, rb_19988))); (t33600 * num(({ const Value t33597[] = {({ Value t33599 = f2069(made(SHAPE(378), {L3_19992->v, here3_19963->v, world_19937, st4_19938, RG_19949->v})); add(t33599, Value((0.8 * num(({ const Value t33598 = get(here3_19963->v, NM(1219), SITE(21744)); truthy(t33598) ? t33598 : Value(0.0); }))))); })}; call(G.clamp4_256, undefined, t33597, uint32_t(1)); }))); })));
if (!truthy(get(st4_19938, NM(1382), SITE(21746)))) {
(void)({ const Value t33601 = land2_19953->v; ({ const Value t33602[] = {f3_19956->v}; invoke(t33601, NM(182), SITE(21747), t33602, uint32_t(1)); }); });
}
(void)({ const Value t33603 = c2_19935->v; invoke(t33603, NM(35), SITE(21748), nullptr, uint32_t(0)); });
(void)({ const Value t33604 = c2_19935->v; invoke(t33604, NM(186), SITE(21749), nullptr, uint32_t(0)); });
(void)({ const Value t33605 = c2_19935->v; ({ const Value t33606[] = {get(box10_19936, NM(7), SITE(21750)), get(box10_19936, NM(8), SITE(21751)), w_19940->v, Value((num(bot_19969->v) - num(get(box10_19936, NM(8), SITE(21752)))))}; invoke(t33605, NM(250), SITE(21753), t33606, uint32_t(4)); }); });
(void)({ const Value t33607 = c2_19935->v; invoke(t33607, NM(322), SITE(21754), nullptr, uint32_t(0)); });
(void)({ const Value t33608 = TX(109); set(c2_19935->v, NM(183), t33608, SITE(21755)); t33608; });
(void)({ const Value t33609 = TX(338); set(c2_19935->v, NM(184), t33609, SITE(21756)); t33609; });
big4_20039->v = Value(function(w2387, "big4", 3, {st4_19938, Value(reinterpret_cast<uint64_t>(f3_19956), 0)}, 2));
note2_20040->v = null; Value CLOD2_20041 = null; kit__20042->v = null;

Value STILL2_20044 = (((!truthy(get(st4_19938, NM(1382), SITE(21759))) && (!truthy(get(st4_19938, NM(327), SITE(21760))) || equal(get(st4_19938, NM(327), SITE(21761)), TX(1864)))) && !truthy(get(st4_19938, NM(1316), SITE(21762)))) ? ({ const Value t33611 = land2_19953->v; Value t33610 = get(t33611, NM(1389), SITE(21757)); if (!truthy(t33610)) { t33610 = construct(G.Stills_1974, nullptr, uint32_t(0)); set(t33611, NM(1389), t33610, SITE(21758)); } t33610; }) : null);
if (truthy(STILL2_20044)) {
{
Value q2_22400 = ({ const Value t33612 = c2_19935->v; invoke(t33612, NM(251), SITE(21763), nullptr, uint32_t(0)); }); Value p_22401 = ({ const Value t33613 = L3_19992->v; ({ const Value t33614[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t33613, NM(302), SITE(21764), t33614, uint32_t(1)); }); });
(void)({ const Value t33615 = STILL2_20044; ({ const Value t33616[] = {(less(({ Value t33623; t33623 = ({ const Value t33624 = q2_22400; if (t33624.none()) goto L33622; get(t33624, NM(134), SITE(21768)); }); L33622: t33623; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t33617 = get(global(NM(697), SITE(21765)), NM(698), SITE(21766)); truthy(t33617) ? t33617 : Value(1.0); })))) : ({ const Value t33621 = ({ Value t33619; t33619 = ({ const Value t33620 = q2_22400; if (t33620.none()) goto L33618; get(t33620, NM(134), SITE(21767)); }); L33618: t33619; }); truthy(t33621) ? t33621 : Value(1.0); })), ({ Arr* t33625 = array(12); spread(t33625, p_22401); spread(t33625, get(L3_19992->v, NM(79), SITE(21769))); spread(t33625, get(L3_19992->v, NM(308), SITE(21770))); spread(t33625, get(L3_19992->v, NM(368), SITE(21771))); t33625->push(Value((num(get(L3_19992->v, NM(230), SITE(21772))) * 200.0))); t33625->push(Value((num(get(L3_19992->v, NM(1366), SITE(21773))) * 120.0))); t33625->push(Value((num(({ const Value t33626 = get(L3_19992->v, NM(123), SITE(21774)); truthy(t33626) ? t33626 : Value(0.0); })) * 50.0))); t33625->push(Value((num(white2_19986->v) * 200.0))); t33625->push(Value((num(hour_20010->v) * 100.0))); t33625->push(Value((num(get(L3_19992->v, NM(282), SITE(21775))) * 60.0))); t33625->push(Value((num(({ const Value t33627 = get(L3_19992->v, NM(1390), SITE(21776)); truthy(t33627) ? t33627 : Value(0.0); })) * 100.0))); t33625->push(Value((({ double t33628 = (num(sunX_19977->v) - num(carX_19966->v)); (t33628 * num(get(L3_19992->v, NM(1366), SITE(21777)))); }) * 0.1))); Value{t33625}; })}; invoke(t33615, NM(1227), SITE(21778), t33616, uint32_t(2)); }); });
}
}
Value still__20045 = Value(function(w2389, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2));
keep4_20046->v = Value(function(w2399, "keep4", 7, {STILL2_20044, Value(reinterpret_cast<uint64_t>(c2_19935), 0), still__20045, box10_19936, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2));
Value seaAt_20048 = Value(function(w2404, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_19953), 0), world_19937, Value(reinterpret_cast<uint64_t>(RG_19949), 0)}, 2));
Box* coasts_20049 = box(get(land2_19953->v, NM(1391), SITE(21779)));
if ((!truthy(coasts_20049->v) || (std::fabs((num(get(coasts_20049->v, NM(78), SITE(21780))) - num(s2_19958->v))) > 6000.0))) {
{
double S03_22448 = (std::floor((num(s2_19958->v) / 150.0)) * 150.0); Value l_22449 = Value(array()); Value gaps_22450 = Value(array()); bool first3_22451 = f2403(Value((S03_22448 - 42000.0)), world_19937, RG_19949);
bool was_22452 = first3_22451;
{ double q2_22453 = (S03_22448 - 41850.0);
for (; (q2_22453 <= (S03_22448 + 42000.0)); (void)(q2_22453 = (q2_22453 + 150.0))) {
{
bool on13_22454 = f2403(Value(q2_22453), world_19937, RG_19949);
if (!(on13_22454 == was_22452)) {
{
double a2_22455 = (q2_22453 - 150.0); double b_22456 = q2_22453;
{ double i_22457 = 0.0;
for (; (i_22457 < 8.0); (i_22457 = (i_22457 + 1.0))) {
{
double m3_22458 = (({ double t33631 = a2_22455; (t33631 + b_22456); }) / 2.0);
if (({ bool t33632 = f2403(Value(m3_22458), world_19937, RG_19949); (t33632 == was_22452); })) { (void)(a2_22455 = m3_22458);
 } else { (void)(b_22456 = m3_22458);
 }
}
} }
if (truthy(({ const Value t33635 = ({ const bool t33633 = on13_22454; !t33633 ? Value(t33633) : lengthOf(l_22449, SITE(21781)); }); !truthy(t33635) ? t33635 : Value((({ double t33634 = b_22456; (t33634 - num(element(l_22449, (num(lengthOf(l_22449, SITE(21782))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t33636 = gaps_22450; ({ const Value t33637[] = {listed({Value((num(({ const Value t33638 = l_22449; invoke(t33638, NM(229), SITE(21783), nullptr, uint32_t(0)); })) - 2.0)), Value((b_22456 + 2.0))})}; invoke(t33636, NM(2), SITE(21784), t33637, uint32_t(1)); }); });
} else {
(void)({ const Value t33639 = l_22449; ({ const Value t33640[] = {Value(b_22456)}; invoke(t33639, NM(2), SITE(21785), t33640, uint32_t(1)); }); });
}
(void)(was_22452 = on13_22454);
}
}
}
} }
(void)(coasts_20049->v = ({ const Value t33641 = made(SHAPE(379), {s2_19958->v, l_22449, gaps_22450}); set(land2_19953->v, NM(1391), t33641, SITE(21786)); t33641; }));
}
}

water5_20051->v = Value(false);
inTunnel_20052->v = ({ const bool t33642 = !equal(get(st4_19938, NM(327), SITE(21787)), TX(1614)); !t33642 ? Value(t33642) : deep4_19962; });
bool rowsOnly_20053 = equal(get(st4_19938, NM(327), SITE(21788)), TX(1865));
if (((!truthy(inTunnel_20052->v) && !truthy(get(st4_19938, NM(1382), SITE(21789)))) && !rowsOnly_20053)) {
{
Value g_22462 = undefined;
(void)({ Value t33645 = c2_19935->v; ({ const Value t33644 = ({ const Value t33643[] = {get(L3_19992->v, NM(308), SITE(21790))}; call(G.css2_1915, undefined, t33643, uint32_t(1)); }); set(t33645, NM(27), t33644, SITE(21791)); t33644; }); });
(void)({ const Value t33646 = c2_19935->v; ({ const Value t33647[] = {get(box10_19936, NM(7), SITE(21792)), Value((num(yh_19968->v) - 1.0)), w_19940->v, Value(((num(bot_19969->v) - num(yh_19968->v)) + 1.0))}; invoke(t33646, NM(46), SITE(21793), t33647, uint32_t(4)); }); });
(void)({ Value t33648 = c2_19935->v; Value t33649 = get(box10_19936, NM(7), SITE(21794)); Value t33650 = get(box10_19936, NM(8), SITE(21795)); double t33651 = (num(yh_19968->v) - num(get(box10_19936, NM(8), SITE(21796)))); f2068(t33648, L3_19992->v, t33649, t33650, w_19940->v, t33651, Value(equal(get(st4_19938, NM(327), SITE(21797)), TX(1614)))); });
Value cx_22463 = ({ Value t33652 = get(box10_19936, NM(7), SITE(21798)); add(t33652, Value((num(w_19940->v) * 0.5))); }); Value turn7_22464 = Value(function(w2406, "turn7", 2, {Value(reinterpret_cast<uint64_t>(view10_19973), 0), st4_19938, Value(reinterpret_cast<uint64_t>(w_19940), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), cx_22463, Value(reinterpret_cast<uint64_t>(yh_19968), 0)}, 2));
Value space2_22465 = ({ const Value t33653 = get(L3_19992->v, NM(1390), SITE(21799)); truthy(t33653) ? t33653 : Value(0.0); }); Value faint_22466 = ({ const Value t33654[] = {({ const Value t33655[] = {L3_19992->v}; call(G.limitMag_1958, undefined, t33655, uint32_t(1)); }), Value(7.0), space2_22465}; call(G.mix3_257, undefined, t33654, uint32_t(3)); }); double clear2_22467 = ({ double t33663 = (num(space2_22465) * num(({ const Value t33656[] = {Value(1.5), Value(0.42), get(L3_19992->v, NM(298), SITE(21800))}; call(G.mix3_257, undefined, t33656, uint32_t(3)); }))); Jmax(t33663, ({ double t33662 = ({ double t33660 = ({ double t33659 = ({ Value t33658 = get(L3_19992->v, NM(357), SITE(21801)); (num(t33658) * (1.0 - num(({ const Value t33657[] = {get(here3_19963->v, NM(213), SITE(21802)), Value(0.1), Value(0.95)}; call(G.ease_259, undefined, t33657, uint32_t(3)); })))); }); (t33659 * (1.0 - (0.6 * num(get(here3_19963->v, NM(398), SITE(21803)))))); }); (t33660 * (1.0 - (0.45 * num(get(L3_19992->v, NM(356), SITE(21804)))))); }); (t33662 * (1.0 - num(({ const Value t33661[] = {get(L3_19992->v, NM(1187), SITE(21805)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t33661, uint32_t(3)); })))); })); });
if ((clear2_22467 > 0.01)) {
{
Value q2_22473 = ({ const Value t33665 = G.drawRoad_6752; Value t33664 = get(t33665, NM(352), SITE(21806)); if (!truthy(t33664)) { t33664 = made(SHAPE(380), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t33665, NM(352), t33664, SITE(21807)); } t33664; }); Value at15_22474 = listed({get(sky2_19974->v, NM(548), SITE(21808)), view10_19973->v, w_19940->v, ({ Value t33666 = get(box10_19936, NM(7), SITE(21809)); add(t33666, Value((num(yh_19968->v) * 10000.0))); })});
if (truthy(({ const Value t33667 = at15_22474; ({ const Value t33668[] = {Value(function(w2407, "", 2, {q2_22473}, 2))}; invoke(t33667, NM(56), SITE(21810), t33668, uint32_t(1)); }); }))) {
{
(void)({ const Value t33669 = at15_22474; set(q2_22473, NM(54), t33669, SITE(21811)); t33669; });
(void)({ const double t33670 = 0.0; set(get(q2_22473, NM(210), SITE(21812)), NM(55), Value(t33670), SITE(21813)); t33670; });
for (Walk t33671(G.STARS_2000); t33671.next();) { const Value t33672 = listOf(t33671.now()); Value ra2_22477 = element(t33672, 0.0); Value de_22478 = element(t33672, 1.0); Value mag_22479 = element(t33672, 2.0);
{
Value a2_22480 = ({ const Value t33673[] = {Value(({ Value t33675 = get(sky2_19974->v, NM(548), SITE(21814)); (num(t33675) - ({ double t33674 = (num(ra2_22477) * 15.0); (t33674 * G.RAD7_1979); })); })), Value((num(de_22478) * G.RAD7_1979)), get(world_19937, NM(426), SITE(21815))}; call(G.altaz_830, undefined, t33673, uint32_t(3)); });
if (less(get(a2_22480, NM(355), SITE(21816)), Value(0.02), 0)) {
continue;
}
Value p_22481 = ({ Value t33676 = get(a2_22480, NM(358), SITE(21817)); f2406(t33676, get(a2_22480, NM(355), SITE(21818)), view10_19973, st4_19938, w_19940, f3_19956, cx_22463, yh_19968); });
if (truthy(({ const Value t33681 = ({ const Value t33679 = ({ const Value t33678 = p_22481; !truthy(t33678) ? t33678 : Value(({ Value t33677 = element(p_22481, 0.0); less(t33677, get(box10_19936, NM(7), SITE(21819)), 1); })); }); !truthy(t33679) ? t33679 : Value(less(element(p_22481, 0.0), right_19970->v, 0)); }); !truthy(t33681) ? t33681 : Value(({ Value t33680 = element(p_22481, 1.0); less(t33680, get(box10_19936, NM(8), SITE(21820)), 1); })); }))) {
(void)({ const Value t33682 = get(q2_22473, NM(210), SITE(21821)); ({ const Value t33683[] = {listed({element(p_22481, 0.0), element(p_22481, 1.0), Value(({ Value t33686 = ({ const Value t33684[] = {Value((1.06 - (num(mag_22479) * 0.155)))}; call(G.clamp4_256, undefined, t33684, uint32_t(1)); }); (num(t33686) * num(({ const Value t33685[] = {get(a2_22480, NM(355), SITE(21822)), Value(0.01), Value(0.16)}; call(G.ease_259, undefined, t33685, uint32_t(3)); }))); })), Value((less(mag_22479, Value(1.0), 0) ? 1.9 : (less(mag_22479, Value(2.3), 0) ? 1.5 : (less(mag_22479, Value(4.6), 0) ? 1.05 : 0.8)))), mag_22479})}; invoke(t33682, NM(2), SITE(21823), t33683, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t33687 = TX(1866); set(c2_19935->v, NM(27), t33687, SITE(21824)); t33687; });
for (Walk t33688(get(q2_22473, NM(210), SITE(21825))); t33688.next();) { const Value t33689 = listOf(t33688.now()); Value X_22482 = element(t33689, 0.0); Value Y2_22483 = element(t33689, 1.0); Value b_22484 = element(t33689, 2.0); Value r_22485 = element(t33689, 3.0); Value mag_22486 = element(t33689, 4.0);
{
double a2_22487 = ({ double t33691 = (num(b_22484) * clear2_22467); (t33691 * num(({ const Value t33690[] = {Value(((num(faint_22466) - num(mag_22486)) / 1.6))}; call(G.clamp4_256, undefined, t33690, uint32_t(1)); }))); });
if ((a2_22487 < 0.02)) {
continue;
}
(void)({ const double t33692 = a2_22487; set(c2_19935->v, NM(30), Value(t33692), SITE(21826)); t33692; });
Value e_22488 = (truthy(space2_22465) ? Value((num(r_22485) * 1.25)) : r_22485);
(void)({ const Value t33693 = c2_19935->v; ({ const Value t33694[] = {Value((num(X_22482) - (num(e_22488) / 2.0))), Value((num(Y2_22483) - (num(e_22488) / 2.0))), e_22488, e_22488}; invoke(t33693, NM(46), SITE(21827), t33694, uint32_t(4)); }); });
}
}
(void)({ const double t33695 = 1.0; set(c2_19935->v, NM(30), Value(t33695), SITE(21828)); t33695; });
}
}

if (truthy(({ const bool t33696 = !truthy(get(get(world_19937, NM(79), SITE(21829)), NM(999), SITE(21830))); !t33696 ? Value(t33696) : get(sky2_19974->v, NM(547), SITE(21831)); }))) {
for (Walk t33697(get(sky2_19974->v, NM(547), SITE(21832))); t33697.next();) { Value o_22508 = t33697.now();
{
if (less(get(o_22508, NM(355), SITE(21833)), Value(0.015), 0)) {
continue;
}
double a2_22509 = ({ double t33709 = ({ double t33707 = ({ double t33706 = ({ double t33704 = ({ double t33702 = (1.0 - (0.75 * num(({ const Value t33698[] = {sunEl_19975->v, Value((-4.0)), Value(6.0)}; call(G.ease_259, undefined, t33698, uint32_t(3)); })))); (t33702 * num(({ const Value t33699[] = {Value((({ Value t33701 = ({ const Value t33700[] = {L3_19992->v}; call(G.limitMag_1958, undefined, t33700, uint32_t(1)); }); (num(t33701) - num(get(o_22508, NM(550), SITE(21834)))); }) / 2.2))}; call(G.clamp4_256, undefined, t33699, uint32_t(1)); }))); }); (t33704 * (1.0 - num(({ const Value t33703[] = {get(here3_19963->v, NM(213), SITE(21835)), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t33703, uint32_t(3)); })))); }); (t33706 * (1.0 - num(({ const Value t33705[] = {get(L3_19992->v, NM(1187), SITE(21836)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t33705, uint32_t(3)); })))); }); (t33707 * (1.0 - (0.5 * num(get(here3_19963->v, NM(398), SITE(21837)))))); }); (t33709 * num(({ const Value t33708[] = {get(o_22508, NM(355), SITE(21838)), Value(0.015), Value(0.09)}; call(G.ease_259, undefined, t33708, uint32_t(3)); }))); });
if ((a2_22509 < 0.03)) {
continue;
}
Value p_22510 = ({ Value t33710 = get(o_22508, NM(358), SITE(21839)); f2406(t33710, get(o_22508, NM(355), SITE(21840)), view10_19973, st4_19938, w_19940, f3_19956, cx_22463, yh_19968); });
if ((((!truthy(p_22510) || ({ Value t33711 = element(p_22510, 0.0); less(t33711, get(box10_19936, NM(7), SITE(21841)), 0); })) || less(element(p_22510, 0.0), right_19970->v, 1)) || ({ Value t33712 = element(p_22510, 1.0); less(t33712, get(box10_19936, NM(8), SITE(21842)), 0); }))) {
continue;
}
Value r_22511 = ({ const Value t33713[] = {Value((1.5 - (0.22 * num(get(o_22508, NM(550), SITE(21843)))))), Value(0.9), Value(2.3)}; call(G.clamp4_256, undefined, t33713, uint32_t(3)); });
if (less(get(o_22508, NM(550), SITE(21844)), Value((-1.5)), 0)) {
{
Value g2_22512 = ({ const Value t33714 = c2_19935->v; ({ const Value t33715[] = {element(p_22510, 0.0), element(p_22510, 1.0), Value(0.0), element(p_22510, 0.0), element(p_22510, 1.0), Value((num(r_22511) * 5.0))}; invoke(t33714, NM(44), SITE(21845), t33715, uint32_t(6)); }); });
(void)({ const Value t33716 = g2_22512; ({ const Value t33717[] = {Value(0.0), ({ const Value t33718[] = {get(o_22508, NM(200), SITE(21846)), Value((0.34 * a2_22509))}; call(G.css2_1915, undefined, t33718, uint32_t(2)); })}; invoke(t33716, NM(45), SITE(21847), t33717, uint32_t(2)); }); });
(void)({ const Value t33719 = g2_22512; ({ const Value t33720[] = {Value(0.35), ({ const Value t33721[] = {get(o_22508, NM(200), SITE(21848)), Value((0.08 * a2_22509))}; call(G.css2_1915, undefined, t33721, uint32_t(2)); })}; invoke(t33719, NM(45), SITE(21849), t33720, uint32_t(2)); }); });
(void)({ const Value t33722 = g2_22512; ({ const Value t33723[] = {Value(1.0), ({ const Value t33724[] = {get(o_22508, NM(200), SITE(21850)), Value(0.0)}; call(G.css2_1915, undefined, t33724, uint32_t(2)); })}; invoke(t33722, NM(45), SITE(21851), t33723, uint32_t(2)); }); });
(void)({ const Value t33725 = g2_22512; set(c2_19935->v, NM(27), t33725, SITE(21852)); t33725; });
(void)({ const Value t33726 = c2_19935->v; ({ const Value t33727[] = {Value(({ Value t33728 = element(p_22510, 0.0); (num(t33728) - (num(r_22511) * 5.0)); })), Value(({ Value t33729 = element(p_22510, 1.0); (num(t33729) - (num(r_22511) * 5.0)); })), Value((num(r_22511) * 10.0)), Value((num(r_22511) * 10.0))}; invoke(t33726, NM(46), SITE(21853), t33727, uint32_t(4)); }); });
}
}
(void)({ Value t33732 = c2_19935->v; ({ const Value t33731 = ({ const Value t33730[] = {get(o_22508, NM(200), SITE(21854)), Value(a2_22509)}; call(G.css2_1915, undefined, t33730, uint32_t(2)); }); set(t33732, NM(27), t33731, SITE(21855)); t33731; }); });
(void)({ const Value t33733 = c2_19935->v; invoke(t33733, NM(186), SITE(21856), nullptr, uint32_t(0)); });
(void)({ const Value t33734 = c2_19935->v; ({ const Value t33735[] = {element(p_22510, 0.0), element(p_22510, 1.0), Value((num(r_22511) * 0.62)), Value(0.0), Value(G.TAU34_1978)}; invoke(t33734, NM(202), SITE(21857), t33735, uint32_t(5)); }); });
(void)({ const Value t33736 = c2_19935->v; invoke(t33736, NM(188), SITE(21858), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_19975->v, Value((-3.4)), 1)) {
(void)({ Value t33740 = get(sky2_19974->v, NM(297), SITE(21859)); f2408(t33740, ({ Value t33739 = ({ const Value t33737[] = {Value(5.5), Value(8.5), get(L3_19992->v, NM(786), SITE(21860))}; call(G.mix3_257, undefined, t33737, uint32_t(3)); }); (num(t33739) * num(({ const Value t33738[] = {Value(1.0), Value((num(k_19955->v) / 11.0)), Value(0.6)}; call(G.mix3_257, undefined, t33738, uint32_t(3)); }))); }), undefined, turn7_22464, box10_19936, k_19955, here3_19963, L3_19992, world_19937, sunEl_19975, c2_19935, view10_19973, st4_19938, w_19940, f3_19956, cx_22463, yh_19968, RG_19949, ra_19987, rt_19989, rb_19988); });
}
if (!truthy(get(get(world_19937, NM(79), SITE(21861)), NM(999), SITE(21862)))) {
(void)f2408(get(sky2_19974->v, NM(356), SITE(21863)), 5.2, Value(true), turn7_22464, box10_19936, k_19955, here3_19963, L3_19992, world_19937, sunEl_19975, c2_19935, view10_19973, st4_19938, w_19940, f3_19956, cx_22463, yh_19968, RG_19949, ra_19987, rt_19989, rb_19988);
}
(void)f2084(world_19937, view10_19973, c2_19935, L3_19992, box10_19936, right_19970, w_19940, yh_19968, f3_19956, dz_19948, s2_19958, st4_19938, time_19950, here__19990, sky2_19974, sunX_19977, sunEl_19975, carX_19966, here3_19963, k_19955, PX_19971, PY_19972, H0_19965);
(void)({ Value t33742 = made(SHAPE(381), {c2_19935->v, G.css2_1915, G.mixc2_1916, L3_19992->v, box10_19936, right_19970->v, yh_19968->v, f3_19956->v, here3_19963->v, world_19937, st4_19938, time_19950->v, s2_19958->v, sky2_19974->v, view10_19973->v}); f1809(t33742, ({ const Value t33741[] = {world_19937}; call(G.heavenOf_1713, undefined, t33741, uint32_t(1)); })); });
(void)({ Value t33744; t33744 = ({ const Value t33745 = WX_19993->v; if (t33745.none()) goto L33743; ({ const Value t33746[] = {made(SHAPE(382), {c2_19935->v, box10_19936, right_19970->v, f3_19956->v, s2_19958->v, st4_19938, G.css2_1915, G.mixc2_1916, L3_19992->v, yh_19968->v, here3_19963->v, PX_19971->v, line9_20031->v, G.WHITE9_1991})}; invoke(t33745, NM(352), SITE(21864), t33746, uint32_t(1)); }); }); L33743: t33744; });
(void)f2092(turn7_22464, clear2_22467, time_19950, world_19937, view10_19973, here3_19963, box10_19936, w_19940, f3_19956, st4_19938, yh_19968, L3_19992, c2_19935, h4_19941);
(void)({ Value t33748; t33748 = ({ const Value t33749 = get(world_19937, NM(79), SITE(21865)); const Value t33750 = get(t33749, NM(1392), SITE(21866)); if (t33750.none()) goto L33747; ({ const Value t33751[] = {made(SHAPE(383), {c2_19935->v, G.css2_1915, G.mixc2_1916, L3_19992->v, box10_19936, right_19970->v, yh_19968->v, turn7_22464, sky2_19974->v, Value(clear2_22467), time_19950->v, here3_19963->v, world_19937, s2_19958->v, f3_19956->v, PX_19971->v, PY_19972->v, st4_19938})}; call(t33750, t33749, t33751, uint32_t(1)); }); }); L33747: t33748; });
(void)(water5_20051->v = Value(f2096(w_19940, f3_19956, seaAt_20048, s2_19958, world_19937, L3_19992, here3_19963, c2_19935, yh_19968, bot_19969, box10_19936, sunEl_19975, right_19970, k_19955, pale2_20030, view10_19973, st4_19938, sky2_19974, PX_19971, PY_19972, dz_19948, time_19950, WX_19993, H0_19965, carX_19966)));
(void)f2094(turn7_22464, sky2_19974, here3_19963, L3_19992, sunEl_19975, world_19937, s2_19958, st4_19938, f3_19956, c2_19935);
Value bolt2_22469 = f2081(world_19937, land2_19953->v, time_19950->v, here3_19963->v);
if (truthy(bolt2_22469)) {
{
double lum2_22513 = ({ Value t33752 = get(bolt2_22469, NM(87), SITE(21867)); (num(t33752) * (1.0 - (num(get(bolt2_22469, NM(1377), SITE(21868))) / 11000.0))); });
(void)({ Value t33755 = c2_19935->v; ({ const Value t33754 = ({ const Value t33753[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_22513))}; call(G.css2_1915, undefined, t33753, uint32_t(2)); }); set(t33755, NM(27), t33754, SITE(21869)); t33754; }); });
(void)({ const Value t33756 = c2_19935->v; ({ const Value t33757[] = {get(box10_19936, NM(7), SITE(21870)), get(box10_19936, NM(8), SITE(21871)), w_19940->v, h4_19941}; invoke(t33756, NM(46), SITE(21872), t33757, uint32_t(4)); }); });
if (less(get(bolt2_22469, NM(1377), SITE(21873)), Value(5200.0), 0)) {
{
Value X_22514 = ({ Value t33758 = get(box10_19936, NM(7), SITE(21874)); add(t33758, Value(((0.08 + (0.84 * num(get(bolt2_22469, NM(54), SITE(21875))))) * num(w_19940->v)))); }); Value Y2_22515 = get(box10_19936, NM(8), SITE(21876));
double foot8_22516 = (num(yh_19968->v) - 3.0);
(void)({ const Value t33759 = c2_19935->v; invoke(t33759, NM(186), SITE(21877), nullptr, uint32_t(0)); });
(void)({ const Value t33760 = c2_19935->v; ({ const Value t33761[] = {X_22514, Y2_22515}; invoke(t33760, NM(193), SITE(21878), t33761, uint32_t(2)); }); });
{ double i_22517 = 1.0;
for (; less(Y2_22515, Value(foot8_22516), 0); (i_22517 = (i_22517 + 1.0))) {
{
(void)(X_22514 = ({ Value t33764 = X_22514; add(t33764, Value(((num(({ const Value t33763[] = {get(world_19937, NM(144), SITE(21879)), Value(1310.0), get(bolt2_22469, NM(153), SITE(21880)), Value(i_22517)}; call(G.hash_260, undefined, t33763, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_22515 = ({ Value t33766 = Y2_22515; add(t33766, Value((5.0 + (7.0 * num(({ const Value t33765[] = {get(world_19937, NM(144), SITE(21881)), Value(1311.0), get(bolt2_22469, NM(153), SITE(21882)), Value(i_22517)}; call(G.hash_260, undefined, t33765, uint32_t(4)); })))))); }));
(void)({ const Value t33767 = c2_19935->v; ({ const Value t33768[] = {X_22514, Value(Jmin(num(Y2_22515), foot8_22516))}; invoke(t33767, NM(192), SITE(21883), t33768, uint32_t(2)); }); });
if (less(({ const Value t33769[] = {get(world_19937, NM(144), SITE(21884)), Value(1312.0), get(bolt2_22469, NM(153), SITE(21885)), Value(i_22517)}; call(G.hash_260, undefined, t33769, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_22518 = (less(({ const Value t33770[] = {get(world_19937, NM(144), SITE(21886)), Value(1313.0), get(bolt2_22469, NM(153), SITE(21887)), Value(i_22517)}; call(G.hash_260, undefined, t33770, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t33771 = c2_19935->v; ({ const Value t33772[] = {add(X_22514, Value((d_22518 * 9.0))), add(Y2_22515, Value(7.0))}; invoke(t33771, NM(192), SITE(21888), t33772, uint32_t(2)); }); });
(void)({ const Value t33773 = c2_19935->v; ({ const Value t33774[] = {add(X_22514, Value((d_22518 * 13.0))), add(Y2_22515, Value(15.0))}; invoke(t33773, NM(192), SITE(21889), t33774, uint32_t(2)); }); });
(void)({ const Value t33775 = c2_19935->v; ({ const Value t33776[] = {X_22514, Y2_22515}; invoke(t33775, NM(193), SITE(21890), t33776, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33777 = TX(109); set(c2_19935->v, NM(183), t33777, SITE(21891)); t33777; });
(void)({ Value t33780 = c2_19935->v; ({ const Value t33779 = ({ const Value t33778[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_22469, NM(87), SITE(21892)))))}; call(G.css2_1915, undefined, t33778, uint32_t(2)); }); set(t33780, NM(185), t33779, SITE(21893)); t33779; }); });
(void)({ const double t33781 = 4.0; set(c2_19935->v, NM(189), Value(t33781), SITE(21894)); t33781; });
(void)({ const Value t33782 = c2_19935->v; invoke(t33782, NM(190), SITE(21895), nullptr, uint32_t(0)); });
(void)({ Value t33785 = c2_19935->v; ({ const Value t33784 = ({ const Value t33783[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_22469, NM(87), SITE(21896)))))}; call(G.css2_1915, undefined, t33783, uint32_t(2)); }); set(t33785, NM(185), t33784, SITE(21897)); t33784; }); });
(void)({ const double t33786 = 1.2; set(c2_19935->v, NM(189), Value(t33786), SITE(21898)); t33786; });
(void)({ const Value t33787 = c2_19935->v; invoke(t33787, NM(190), SITE(21899), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_19938, NM(1382), SITE(21900))) && !rowsOnly_20053)) {
{
(void)({ Value t33790 = c2_19935->v; ({ const Value t33789 = ({ const Value t33788[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1915, undefined, t33788, uint32_t(1)); }); set(t33790, NM(27), t33789, SITE(21901)); t33789; }); });
(void)({ const Value t33791 = c2_19935->v; ({ const Value t33792[] = {get(box10_19936, NM(7), SITE(21902)), get(box10_19936, NM(8), SITE(21903)), w_19940->v, h4_19941}; invoke(t33791, NM(46), SITE(21904), t33792, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_19938, NM(327), SITE(21905)), TX(1614))) {
{
(void)({ const Value t33793 = c2_19935->v; invoke(t33793, NM(40), SITE(21906), nullptr, uint32_t(0)); });
return made(SHAPE(384), {L3_19992->v, here3_19963->v, view10_19973->v, f3_19956->v, yh_19968->v});
}
}
seaNow_20060->v = Value((f2380(ra_19987->v, RG_19949) || (f2380(rb_19988->v, RG_19949) && less(rt_19989->v, Value(0.0), 1)))); Value lane3_20061 = ({ const Value t33794 = world_19937; ({ const Value t33795[] = {s2_19958->v}; invoke(t33794, NM(433), SITE(21907), t33795, uint32_t(1)); }); }); FARS2_20065->v = f2409(s2_19958->v, world_19937); motor_20066->v = Value(less(FARS2_20065->v, Value(41.0), 1));
Value DIRTY_20067 = ({ const Value t33797 = G.drawRoad_6752; Value t33796 = get(t33797, NM(1393), SITE(21908)); if (!truthy(t33796)) { t33796 = ({ const Value t33798[] = {Value(400.0)}; construct(global(NM(1177), SITE(21910)), t33798, uint32_t(1)); }); set(t33797, NM(1393), t33796, SITE(21909)); } t33796; }); Value BLIND_20068 = ({ const Value t33800 = G.drawRoad_6752; Value t33799 = get(t33800, NM(1394), SITE(21911)); if (!truthy(t33799)) { t33799 = ({ const Value t33801[] = {Value(400.0)}; construct(global(NM(1177), SITE(21913)), t33801, uint32_t(1)); }); set(t33800, NM(1394), t33799, SITE(21912)); } t33799; }); double dX_20069 = 1.6; X02_20070->v = Value((std::floor(((num(s2_19958->v) - (({ double t33802 = ((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(21914)))) + 6.0); (t33802 * num(add(Value(G.MOST10_1989), dz_19948->v))); }) / num(f3_19956->v))) / dX_20069)) * dX_20069)); X12_20071->v = add(s2_19958->v, Value((({ double t33803 = ((num(right_19970->v) - num(carX_19966->v)) + 6.0); (t33803 * num(add(Value(G.MOST10_1989), dz_19948->v))); }) / num(f3_19956->v)))); double M7_20072 = Jmin(398.0, std::ceil(((num(X12_20071->v) - num(X02_20070->v)) / dX_20069))); Value P16_20073 = ({ const Value t33805 = G.drawRoad_6752; Value t33804 = get(t33805, NM(259), SITE(21915)); if (!truthy(t33804)) { t33804 = ({ const Value t33806[] = {Value(400.0)}; construct(global(NM(544), SITE(21917)), t33806, uint32_t(1)); }); set(t33805, NM(259), t33804, SITE(21916)); } t33804; }); Value V5_20074 = ({ const Value t33808 = G.drawRoad_6752; Value t33807 = get(t33808, NM(194), SITE(21918)); if (!truthy(t33807)) { t33807 = ({ const Value t33809[] = {Value(400.0)}; construct(global(NM(544), SITE(21920)), t33809, uint32_t(1)); }); set(t33808, NM(194), t33807, SITE(21919)); } t33807; }); Value A3_20075 = ({ const Value t33811 = G.drawRoad_6752; Value t33810 = get(t33811, NM(1335), SITE(21921)); if (!truthy(t33810)) { t33810 = ({ const Value t33812[] = {Value(400.0)}; construct(global(NM(544), SITE(21923)), t33812, uint32_t(1)); }); set(t33811, NM(1335), t33810, SITE(21922)); } t33810; }); Value N__20076 = ({ const Value t33814 = G.drawRoad_6752; Value t33813 = get(t33814, NM(1395), SITE(21924)); if (!truthy(t33813)) { t33813 = ({ const Value t33815[] = {Value(400.0)}; construct(global(NM(544), SITE(21926)), t33815, uint32_t(1)); }); set(t33814, NM(1395), t33813, SITE(21925)); } t33813; });
Value Q__20077 = ({ const Value t33817 = G.drawRoad_6752; Value t33816 = get(t33817, NM(1396), SITE(21927)); if (!truthy(t33816)) { t33816 = Value(array()); set(t33817, NM(1396), t33816, SITE(21928)); } t33816; });
{ double i_22523 = 0.0;
for (; (i_22523 <= M7_20072); (i_22523 = (i_22523 + 1.0))) {
{
double X_22524 = num(add(X02_20070->v, Value((i_22523 * dX_20069)))); Value q2_22525 = ({ double t33822 = i_22523; ({ const Value t33821 = ({ const Value t33819 = world_19937; ({ const Value t33820[] = {Value(X_22524)}; invoke(t33819, NM(154), SITE(21929), t33820, uint32_t(1)); }); }); put(Q__20077, Value(t33822), t33821); t33821; }); });
(void)({ double t33826 = i_22523; ({ const Value t33825 = ({ const Value t33823 = world_19937; ({ const Value t33824[] = {Value(X_22524)}; invoke(t33823, NM(42), SITE(21930), t33824, uint32_t(1)); }); }); put(P16_20073, Value(t33826), t33825); t33825; }); });
(void)({ double t33830 = i_22523; ({ const Value t33829 = ({ const Value t33827 = land2_19953->v; ({ const Value t33828[] = {Value(X_22524), Value(30.0)}; invoke(t33827, NM(338), SITE(21931), t33828, uint32_t(2)); }); }); put(V5_20074, Value(t33830), t33829); t33829; }); });
(void)({ double t33833 = i_22523; ({ const Value t33832 = ({ const Value t33831[] = {q2_22525}; call(G.farOf_275, undefined, t33831, uint32_t(1)); }); put(A3_20075, Value(t33833), t33832); t33832; }); });
(void)({ double t33836 = i_22523; ({ const Value t33835 = ({ const Value t33834[] = {q2_22525}; call(G.nearOf_274, undefined, t33834, uint32_t(1)); }); put(N__20076, Value(t33836), t33835); t33835; }); });
}
} }
(void)({ const double t33837 = (M7_20072 + 1.0); set(Q__20077, NM(55), Value(t33837), SITE(21932)); t33837; });
Value FRONT3_20078 = add(element(A3_20075, double(i32(M7_20072) >> (u32(1.0) & 31))), Value(5.0));
{
Value t_22526 = (truthy(inTunnel_20052->v) ? Value(0.0) : get(L3_19992->v, NM(1366), SITE(21933))); Value day17_22527 = (truthy(inTunnel_20052->v) ? Value(0.0) : get(L3_19992->v, NM(298), SITE(21934)));
(void)({ Value t33844 = c2_19935->v; f181(t33844, made(SHAPE(385), {Value((truthy(inTunnel_20052->v) ? 0.0 : ({ Value t33839 = ({ const Value t33838 = get(L3_19992->v, NM(123), SITE(21935)); truthy(t33838) ? t33838 : Value(0.0); }); (num(t33839) * (0.45 + (0.9 * num(t_22526)))); }))), Value((1.0 - (0.45 * num(t_22526)))), ({ const Value t33840[] = {({ const Value t33841[] = {G.WHITE9_1991, get(L3_19992->v, NM(308), SITE(21936)), Value(0.35)}; call(G.mixc2_1916, undefined, t33841, uint32_t(3)); }), get(L3_19992->v, NM(267), SITE(21937)), Value((0.8 * num(t_22526)))}; call(G.mixc2_1916, undefined, t33840, uint32_t(3)); }), Value(({ double t33842 = (0.015 + (0.15 * num(day17_22527))); (t33842 + (0.22 * num(t_22526))); })), Value((0.1 + (0.13 * num(day17_22527)))), Value((num(({ const Value t33843 = get(st4_19938, NM(331), SITE(21938)); truthy(t33843) ? t33843 : w_19940->v; })) * 0.45)), get(L3_19992->v, NM(230), SITE(21939))})); });
}
near13_20079->v = ({ const Value t33845 = world_19937; ({ const Value t33846[] = {Value((num(X02_20070->v) - 2300.0)), add(X12_20071->v, Value(2300.0))}; invoke(t33845, NM(75), SITE(21940), t33846, uint32_t(2)); }); }); Value bridges_20080 = ({ const Value t33847 = near13_20079->v; ({ const Value t33848[] = {Value(function(w2412, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0)}, 2))}; invoke(t33847, NM(53), SITE(21941), t33848, uint32_t(1)); }); }); tunnels_20081->v = ({ const Value t33849 = near13_20079->v; ({ const Value t33850[] = {Value(function(w2413, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0)}, 2))}; invoke(t33849, NM(53), SITE(21942), t33850, uint32_t(1)); }); }); stations_20082->v = ({ const Value t33851 = near13_20079->v; ({ const Value t33852[] = {Value(function(w2414, "", 1, {}, 2))}; invoke(t33851, NM(53), SITE(21943), t33852, uint32_t(1)); }); }); stop2_20083->v = ({ const Value t33855 = ({ const Value t33853 = stations_20082->v; ({ const Value t33854[] = {Value(function(w2415, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0)}, 2))}; invoke(t33853, NM(386), SITE(21944), t33854, uint32_t(1)); }); }); truthy(t33855) ? t33855 : null; });
blocked_20085->v = Value(function(w2417, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_20081), 0), Value(reinterpret_cast<uint64_t>(stations_20082), 0)}, 2)); clearOf_20086->v = Value(function(w2418, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_20079), 0)}, 2));
Value cuts2_20087 = (truthy(inTunnel_20052->v) ? Value(array()) : ({ const Value t33856 = land2_19953->v; ({ const Value t33857[] = {Value((num(X02_20070->v) - 20.0)), add(X12_20071->v, Value(20.0))}; invoke(t33856, NM(1397), SITE(21945), t33857, uint32_t(2)); }); }));
{
Value list5_22541 = get(land2_19953->v, NM(1398), SITE(21946));
for (Walk t33858(({ const Value t33859 = get(land2_19953->v, NM(102), SITE(21947)); truthy(t33859) ? t33859 : Value(array()); })); t33858.next();) { Value q2_22542 = t33858.now();
{
Value what_22543 = ({ const Value t33864 = ({ Value t33860 = G.VOICE2_2034; element(t33860, get(q2_22542, NM(65), SITE(21948))); }); truthy(t33864) ? t33864 : ({ Value t33862; t33862 = ({ const Value t33863 = get(get(world_19937, NM(79), SITE(21949)), NM(1399), SITE(21950)); if (t33863.none()) goto L33861; element(t33863, get(q2_22542, NM(65), SITE(21951))); }); L33861: t33862; }); });
if (((!truthy(what_22543) || (std::fabs((num(get(q2_22542, NM(78), SITE(21952))) - num(s2_19958->v))) > 85.0)) || less(get(L3_19992->v, NM(230), SITE(21953)), Value(0.6), 1))) {
continue;
}
Value t_22544 = ({ const Value t33865 = list5_22541; ({ const Value t33866[] = {get(q2_22542, NM(148), SITE(21954))}; invoke(t33865, NM(203), SITE(21955), t33866, uint32_t(1)); }); });
if (equal(t_22544, ({ 0.0; undefined; }))) {
{
if (less(get(list5_22541, NM(204), SITE(21956)), Value(60.0), 1)) {
(void)({ const Value t33867 = list5_22541; invoke(t33867, NM(205), SITE(21957), nullptr, uint32_t(0)); });
}
(void)({ const Value t33868 = list5_22541; ({ const Value t33869[] = {get(q2_22542, NM(148), SITE(21958)), add(time_19950->v, Value((6.0 * num(({ const Value t33870[] = {get(q2_22542, NM(148), SITE(21959)), Value((num(time_19950->v) * 10.0))}; call(G.hash_260, undefined, t33870, uint32_t(2)); })))))}; invoke(t33868, NM(206), SITE(21960), t33869, uint32_t(2)); }); });
}
} else {
if (less(time_19950->v, t_22544, 1)) {
{
(void)({ const Value t33871 = list5_22541; ({ const Value t33872[] = {get(q2_22542, NM(148), SITE(21961)), ({ Value t33874 = add(time_19950->v, Value(3.0)); add(t33874, Value((14.0 * num(({ const Value t33873[] = {get(q2_22542, NM(148), SITE(21962)), Value((num(time_19950->v) * 10.0))}; call(G.hash_260, undefined, t33873, uint32_t(2)); }))))); })}; invoke(t33871, NM(206), SITE(21963), t33872, uint32_t(2)); }); });
if (less(lengthOf(get(land2_19953->v, NM(1376), SITE(21964)), SITE(21965)), Value(12.0), 0)) {
(void)({ const Value t33875 = get(land2_19953->v, NM(1376), SITE(21966)); ({ const Value t33876[] = {made(SHAPE(374), {what_22543, get(q2_22542, NM(146), SITE(21967)), ({ const Value t33877[] = {Value(((num(get(q2_22542, NM(78), SITE(21968))) - num(s2_19958->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t33877, uint32_t(3)); })})}; invoke(t33875, NM(2), SITE(21969), t33876, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_20089 = (truthy(({ const Value t33888 = inTunnel_20052->v; truthy(t33888) ? t33888 : get(get(world_19937, NM(79), SITE(21977)), NM(999), SITE(21978)); })) ? Value(array()) : ({ const Value t33886 = ({ const Value t33880 = ({ const Value t33878 = get(land2_19953->v, NM(365), SITE(21970)); ({ const Value t33879[] = {Value((num(X02_20070->v) - 200.0)), add(X12_20071->v, Value(200.0))}; invoke(t33878, NM(75), SITE(21971), t33879, uint32_t(2)); }); }); ({ const Value t33881[] = {({ const Value t33884 = ({ const Value t33882 = get(land2_19953->v, NM(365), SITE(21972)); ({ const Value t33883[] = {Value((num(s2_19958->v) - 14000.0)), add(s2_19958->v, Value(14000.0))}; invoke(t33882, NM(75), SITE(21973), t33883, uint32_t(2)); }); }); ({ const Value t33885[] = {Value(function(w2420, "", 1, {}, 2))}; invoke(t33884, NM(53), SITE(21974), t33885, uint32_t(1)); }); })}; invoke(t33880, NM(418), SITE(21975), t33881, uint32_t(1)); }); }); ({ const Value t33887[] = {Value(function(w2421, "", 3, {Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), box10_19936, Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(right_19970), 0)}, 2))}; invoke(t33886, NM(53), SITE(21976), t33887, uint32_t(1)); }); }));
(void)({ const double t33889 = 0.0; set(get(land2_19953->v, NM(360), SITE(21979)), NM(55), Value(t33889), SITE(21980)); t33889; });
Value held6_20090 = ({ const Value t33893 = ({ const bool t33890 = !truthy(inTunnel_20052->v); !t33890 ? Value(t33890) : water5_20051->v; }); !truthy(t33893) ? t33893 : ({ const Value t33891 = listed({ra_19987->v, rb_19988->v}); ({ const Value t33892[] = {Value(function(w2422, "", 1, {Value(reinterpret_cast<uint64_t>(RG_19949), 0)}, 2))}; invoke(t33891, NM(386), SITE(21981), t33892, uint32_t(1)); }); }); });
Value small11_20091 = ({ const Value t33894 = (truthy(inTunnel_20052->v) ? Value(array()) : f2231(s2_19958, world_19937, RG_19949, land2_19953, motor_20066, PX_19971, box10_19936, f3_19956, dz_19948, right_19970, clearOf_20086, L3_19992, white2_19986, here3_19963, bare6_19983, autumn2_19982, sunEl_19975, doy_19981, rested_20140, carX_19966, near13_20079, cuts2_20087, rill_20016, seaNow_20060)); set(land2_19953->v, NM(102), t33894, SITE(21982)); t33894; }); Value air_20092 = ({ const Value t33895 = get(land2_19953->v, NM(527), SITE(21983)); ({ const Value t33896[] = {made(SHAPE(386), {s2_19958->v, vel_19944->v, time_19950->v, get(L3_19992->v, NM(230), SITE(21984)), get(here3_19963->v, NM(141), SITE(21985)), get(here3_19963->v, NM(307), SITE(21986)), H0_19965->v, Value(((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(21987)))) / num(f3_19956->v))), Value(((num(right_19970->v) - num(carX_19966->v)) / num(f3_19956->v))), Value((1.0 - num(bare6_19983->v))), autumn2_19982->v})}; invoke(t33895, NM(429), SITE(21988), t33896, uint32_t(1)); }); }); Value things21_20093 = (truthy(({ const Value t33915 = inTunnel_20052->v; truthy(t33915) ? t33915 : Value(rowsOnly_20053); })) ? Value(array()) : ({ const Value t33913 = ({ const Value t33903 = ({ const Value t33901 = ({ const Value t33899 = ({ const Value t33897 = world_19937; ({ const Value t33898[] = {Value((num(s2_19958->v) - 9000.0)), add(s2_19958->v, Value(16000.0)), TX(222)}; invoke(t33897, NM(75), SITE(21989), t33898, uint32_t(3)); }); }); ({ const Value t33900[] = {Value(function(w2423, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(eye4_19964), 0)}, 2))}; invoke(t33899, NM(16), SITE(21990), t33900, uint32_t(1)); }); }); ({ const Value t33902[] = {Value(function(w2424, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19971), 0), world_19937, Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0)}, 2))}; invoke(t33901, NM(53), SITE(21991), t33902, uint32_t(1)); }); }); ({ const Value t33904[] = {({ const Value t33905 = small11_20091; ({ const Value t33906[] = {Value(function(w2425, "", 1, {}, 2))}; invoke(t33905, NM(53), SITE(21992), t33906, uint32_t(1)); }); }), ({ const Value t33907 = air_20092; ({ const Value t33908[] = {made(SHAPE(387), {c2_19935->v, G.css2_1915, G.mixc2_1916, L3_19992->v, PX_19971->v, PY_19972->v, f3_19956->v, dz_19948->v, time_19950->v, here3_19963->v, line9_20031->v})}; invoke(t33907, NM(1401), SITE(21993), t33908, uint32_t(1)); }); }), (truthy(WX_19993->v) ? ({ const Value t33909 = WX_19993->v; ({ const Value t33910[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t33909, NM(1402), SITE(21994), t33910, uint32_t(1)); }); }) : Value(array())), ({ const Value t33911 = lakes2_20089; ({ const Value t33912[] = {Value(function(w2426, "", 1, {st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))}; invoke(t33911, NM(16), SITE(21995), t33912, uint32_t(1)); }); }), (truthy(held6_20090) ? listed({made(SHAPE(388), {Value(1490.0), Value(function(w2428, "draw", 0, {rill_20016, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))})}) : Value(array()))}; invoke(t33903, NM(418), SITE(21996), t33904, uint32_t(5)); }); }); ({ const Value t33914[] = {Value(function(w2429, "", 2, {}, 2))}; invoke(t33913, NM(68), SITE(21997), t33914, uint32_t(1)); }); }));
double nx_20094 = 0.0;
Y_20095->v = ({ const Value t33917 = G.drawRoad_6752; Value t33916 = get(t33917, NM(8), SITE(21998)); if (!truthy(t33916)) { t33916 = ({ const Value t33918[] = {Value(600.0)}; construct(global(NM(544), SITE(22000)), t33918, uint32_t(1)); }); set(t33917, NM(8), t33916, SITE(21999)); } t33916; }); B13_20096->v = ({ const Value t33920 = G.drawRoad_6752; Value t33919 = get(t33920, NM(135), SITE(22001)); if (!truthy(t33919)) { t33919 = ({ const Value t33921[] = {Value(600.0)}; construct(global(NM(544), SITE(22003)), t33921, uint32_t(1)); }); set(t33920, NM(135), t33919, SITE(22002)); } t33919; });
Value J4_20097 = ({ const Value t33923 = G.drawRoad_6752; Value t33922 = get(t33923, NM(387), SITE(22004)); if (!truthy(t33922)) { t33922 = ({ const Value t33924[] = {Value(600.0)}; construct(global(NM(1177), SITE(22006)), t33924, uint32_t(1)); }); set(t33923, NM(387), t33922, SITE(22005)); } t33922; }); Value FAR14_20098 = ({ const Value t33926 = G.drawRoad_6752; Value t33925 = get(t33926, NM(368), SITE(22007)); if (!truthy(t33925)) { t33925 = ({ const Value t33927[] = {Value(600.0)}; construct(global(NM(544), SITE(22009)), t33927, uint32_t(1)); }); set(t33926, NM(368), t33925, SITE(22008)); } t33925; }); Value RIM3_20099 = ({ const Value t33929 = G.drawRoad_6752; Value t33928 = get(t33929, NM(233), SITE(22010)); if (!truthy(t33928)) { t33928 = ({ const Value t33930[] = {Value(600.0)}; construct(global(NM(544), SITE(22012)), t33930, uint32_t(1)); }); set(t33929, NM(233), t33928, SITE(22011)); } t33928; });


Value gone2_20102 = (truthy(get(get(world_19937, NM(79), SITE(22013)), NM(166), SITE(22014))) ? ({ const Value t33931[] = {f2370(TX(1867), RG_19949, ra_19987, rt_19989, rb_19988), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t33931, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_19938, NM(1382), SITE(22015)))) {
{
Value r_22580 = ({ const Value t33932 = st4_19938; ({ const Value t33933[] = {({ Obj* t33934 = object(32); copyInto(t33934, f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)); t33934->put(NM(79), land2_19953->v); t33934->put(NM(1402), things21_20093); t33934->put(NM(102), small11_20091); t33934->put(NM(1403), rested_20140); t33934->put(NM(1404), tunnels_20081->v); t33934->put(NM(486), bridges_20080); t33934->put(NM(1405), stations_20082->v); t33934->put(NM(1081), Value(function(w2432, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), MATS_20022, line__20032, Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), st4_19938, Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(gone__19951), 0), Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))); t33934->put(NM(1406), Value(function(w2433, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_19939), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19995), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_20020), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), st4_19938, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(gone__19951), 0), Value(reinterpret_cast<uint64_t>(snowy7_20024), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(need3_20000), 0), Value(reinterpret_cast<uint64_t>(facing_19979), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0)}, 2))); t33934->put(NM(412), sign5_20179); t33934->put(NM(1407), Value(function(w2434, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_20177), 0), laneTxt_20178, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))); t33934->put(NM(255), trees3_20131); t33934->put(NM(1408), fronts14_20129); t33934->put(NM(1024), posts3_20175); t33934->put(NM(1409), G.SLOT_2024); t33934->put(NM(790), G.Z3_1984); t33934->put(NM(1410), land2_19953->v); t33934->put(NM(1411), CASTS_19996->v); t33934->put(NM(198), L3_19992->v); t33934->put(NM(318), tone3_20035->v); t33934->put(NM(1246), need3_20000->v); t33934->put(NM(1412), Value(auto3_20001)); t33934->put(NM(1413), highK_20003->v); t33934->put(NM(1414), LEAFS2_20020->v); t33934->put(NM(1415), GOLDS_20021->v); t33934->put(NM(1388), hill2_20027); t33934->put(NM(370), rock3_20029->v); t33934->put(NM(1325), seaNow_20060->v); t33934->put(NM(1326), rill_20016); t33934->put(NM(1039), snowy7_20024->v); t33934->put(NM(1416), Value(function(w2435, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(snowy7_20024), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0)}, 2))); Value{t33934}; })}; invoke(t33932, NM(1382), SITE(22016), t33933, uint32_t(1)); }); });
(void)f183();
(void)({ const Value t33935 = c2_19935->v; invoke(t33935, NM(40), SITE(22017), nullptr, uint32_t(0)); });
return r_22580;
}
}

if ((!truthy(inTunnel_20052->v) || rowsOnly_20053)) {
{ Box* n3_22590 = box(Value(0.0));
for (bool t33936 = false;; t33936 = true) { if (t33936) { n3_22590 = box(n3_22590->v); (n3_22590->v = Value((num(n3_22590->v) + 1.0)));
 } if (!({ Value t33937 = n3_22590->v; less(t33937, lengthOf(G.Z3_1984, SITE(22018)), 0); })) break;
{
Value z_22591 = ({ Value t33938 = G.Z3_1984; element(t33938, n3_22590->v); }); double dx_22592 = ((G.STEP7_1985 * num(z_22591)) / num(f3_19956->v));
if ((rowsOnly_20053 && less(z_22591, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t33939 = WX_19993->v; !truthy(t33939) ? t33939 : n3_22590->v; }))) {
(void)({ const Value t33940 = WX_19993->v; ({ const Value t33941[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), ({ Value t33942 = G.Z3_1984; element(t33942, (num(n3_22590->v) - 1.0)); }), z_22591}; invoke(t33940, NM(1417), SITE(22019), t33941, uint32_t(3)); }); });
}
(void)(SP_20037->v = Value(({ double t33943 = (G.STEP7_1985 * num(z_22591)); (t33943 / num(add(z_22591, dz_19948->v))); })));
double i0_22593 = (std::floor(((num(s2_19958->v) - ({ double t33944 = ((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(22020)))) / num(f3_19956->v)); (t33944 * num(add(z_22591, dz_19948->v))); })) / dx_22592)) - 1.0); double N8_22594 = (std::ceil((num(w_19940->v) / num(SP_20037->v))) + 4.0); Value col_22595 = (truthy(({ const Value t33950 = hill2_20027; !truthy(t33950) ? t33950 : ({ const Value t33949 = ({ const bool t33946 = less(z_22591, Value(3000.0), 1); t33946 ? Value(t33946) : ({ const Value t33945 = get(element(RG_19949->v, ra_19987->v), NM(1418), SITE(22021)); !truthy(t33945) ? t33945 : Value(less(z_22591, Value(800.0), 1)); }); }); truthy(t33949) ? t33949 : ({ const Value t33948 = ({ const Value t33947 = get(element(RG_19949->v, ra_19987->v), NM(1333), SITE(22022)); truthy(t33947) ? t33947 : get(element(RG_19949->v, rb_19988->v), NM(1333), SITE(22023)); }); !truthy(t33948) ? t33948 : Value(less(z_22591, Value(200.0), 1)); }); }); })) ? f2386(z_22591, hill2_20027, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963) : f2386(z_22591, undefined, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963)); Value R5_22596 = ({ Value t33951 = get(land2_19953->v, NM(778), SITE(22024)); element(t33951, n3_22590->v); });
double wet7_22597 = 0.0; bool seen2_22598 = false; bool capped_22599 = false;
if (truthy(({ const Value t33952[] = {get(world_19937, NM(79), SITE(22025)), z_22591}; call(G.isMassif_1204, undefined, t33952, uint32_t(2)); }))) {
{
Value x03_22604 = f2365(Value((i0_22593 * dx_22592)), z_22591, carX_19966, s2_19958, f3_19956, dz_19948); Value r_22605 = ({ Value t33953 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); f751(t33953, num(n3_22590->v), z_22591, dx_22592, i0_22593, N8_22594, Y_20095->v); });
while ((({ double t33954 = nx_20094; less(Value(t33954), lengthOf(things21_20093, SITE(22026)), 0); }) && less(get(element(things21_20093, nx_20094), NM(146), SITE(22027)), z_22591, 3))) {
(void)f2100(element(things21_20093, ({ const double t33955 = nx_20094; nx_20094 = (t33955 + 1.0); t33955; })), f3_19956, dz_19948, PX_19971, PY_19972, world_19937, airy2_20033, tone3_20035, L3_19992, MATS_20022, line__20032, win3_20014, c2_19935, time_19950, bot_19969, big4_20039, here3_19963, land2_19953, turn6_19952, box10_19936, right_19970, hour_20010, k_19955, rests_19939, carX_19966, s2_19958, st4_19938, yh_19968, H0_19965, ground5_20028, gone__19951, keep4_20046, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, X02_20070, X12_20071, line9_20031, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042, SOFT9_19995, LEAFS2_20020, WX_19993, note2_20040, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}
(void)({ Value t33956 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t33957 = n3_22590->v; Value t33958 = SP_20037->v; f752(t33956, num(t33957), z_22591, r_22605, i0_22593, N8_22594, x03_22604, num(t33958), Y_20095->v, add(bot_19969->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_20089, SITE(22028)))) {
{
Value o_22606 = ({ const Value t33960 = ({ const Value t33963 = land2_19953->v; Value t33962 = get(t33963, NM(1419), SITE(22029)); if (!truthy(t33962)) { t33962 = Value(array()); set(t33963, NM(1419), t33962, SITE(22030)); } t33962; }); const Value t33961 = n3_22590->v; Value t33959 = element(t33960, t33961); if (!truthy(t33959)) { t33959 = made(SHAPE(389), {({ const Value t33964[] = {Value(600.0)}; construct(global(NM(544), SITE(22031)), t33964, uint32_t(1)); })}); put(t33960, t33961, t33959); } t33959; });
(void)({ const Value t33965 = z_22591; set(o_22606, NM(146), t33965, SITE(22032)); t33965; });
(void)({ const Value t33966 = x03_22604; set(o_22606, NM(260), t33966, SITE(22033)); t33966; });
(void)({ const Value t33967 = SP_20037->v; set(o_22606, NM(361), t33967, SITE(22034)); t33967; });
(void)({ const double t33968 = N8_22594; set(o_22606, NM(199), Value(t33968), SITE(22035)); t33968; });
(void)({ const double t33969 = i0_22593; set(o_22606, NM(362), Value(t33969), SITE(22036)); t33969; });
(void)({ const Value t33972 = f2386(z_22591, ({ const Value t33970 = L3_19992->v; ({ const Value t33971[] = {(less(z_22591, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t33970, NM(302), SITE(22037), t33971, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963); set(o_22606, NM(200), t33972, SITE(22038)); t33972; });
(void)({ const double t33973 = 0.0; set(o_22606, NM(296), Value(t33973), SITE(22039)); t33973; });
(void)({ const Value t33974 = get(o_22606, NM(276), SITE(22040)); ({ const Value t33975[] = {({ const Value t33976 = Y_20095->v; ({ const Value t33977[] = {Value(0.0), Value(N8_22594)}; invoke(t33976, NM(320), SITE(22041), t33977, uint32_t(2)); }); })}; invoke(t33974, NM(206), SITE(22042), t33975, uint32_t(1)); }); });
(void)({ const Value t33978 = get(land2_19953->v, NM(360), SITE(22043)); ({ const Value t33979[] = {o_22606}; invoke(t33978, NM(2), SITE(22044), t33979, uint32_t(1)); }); });
}
}
if (equal(n3_22590->v, Value(3.0))) {
{
(void)({ const Value t33980 = B13_20096->v; ({ const Value t33981[] = {add(bot_19969->v, Value(2.0)), Value(0.0), Value(N8_22594)}; invoke(t33980, NM(188), SITE(22045), t33981, uint32_t(3)); }); });
(void)f2169(num(n3_22590->v), z_22591, dx_22592, i0_22593, N8_22594, x03_22604, f3_19956, dz_19948, world_19937, land2_19953, B13_20096, Y_20095, PY_19972, water5_20051, seaAt_20048, rill_20016, win3_20014, airy2_20033, PX_19971, keep4_20046, c2_19935, tone3_20035, L3_19992, white2_19986, line9_20031, yh_19968, H0_19965, st4_19938, here3_19963, carX_19966, s2_19958, STILL2_20044, still__20045, box10_19936, ground5_20028, RG_19949, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, right_19970, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
}
}
continue;
}
}
double under14_22600 = (truthy(rill_20016) ? (1.0 - num(({ const Value t33982[] = {Value((num(({ const Value t33983 = world_19937; ({ const Value t33984[] = {s2_19958->v}; invoke(t33983, NM(42), SITE(22046), t33984, uint32_t(1)); }); })) - num(rill_20016))), Value(0.0), Value(2.5)}; call(G.ease_259, undefined, t33982, uint32_t(3)); }))) : 0.0);
{ double i_22607 = 0.0;
for (; (i_22607 < N8_22594); (i_22607 = (i_22607 + 1.0))) {
{
Value q2_22608 = ({ const Value t33986 = land2_19953->v; ({ const Value t33987[] = {n3_22590->v, f3_19956->v, Value((i0_22593 + i_22607))}; invoke(t33986, NM(1420), SITE(22047), t33987, uint32_t(3)); }); }); Value H6_22609 = element(get(R5_22596, NM(209), SITE(22048)), q2_22608);
(void)({ double t33989 = i_22607; ({ const double t33988 = f2366(H6_22609, z_22591, yh_19968, H0_19965, f3_19956, dz_19948); put(Y_20095->v, Value(t33989), Value(t33988)); t33988; }); });
(void)({ double t33991 = i_22607; ({ const Value t33990 = add(bot_19969->v, Value(2.0)); put(B13_20096->v, Value(t33991), t33990); t33990; }); });
if (truthy(({ const Value t33994 = ({ const Value t33993 = ({ const Value t33992 = water5_20051->v; !truthy(t33992) ? t33992 : Value(less(z_22591, Value(200.0), 1)); }); !truthy(t33993) ? t33993 : lengthOf(get(coasts_20049->v, NM(210), SITE(22049)), SITE(22050)); }); !truthy(t33994) ? t33994 : Value(!f2404(Value(((i0_22593 + i_22607) * dx_22592)), land2_19953, world_19937, RG_19949)); }))) {
{
double o_22610 = ((i0_22593 + i_22607) * dx_22592); Value e_22611 = f2405(o_22610, s2_19958, coasts_20049);
if (!equal(e_22611, null)) {
(void)({ double t34001 = i_22607; ({ const double t34000 = ({ Value t33999 = element(Y_20095->v, i_22607); Jmax(num(t33999), ({ Value t33998 = add(bot_19969->v, Value(2.0)); Jmin(num(t33998), ({ Value t33997 = ({ const Value t33995 = rill_20016; truthy(t33995) ? t33995 : Value(0.0); }); f2366(t33997, Value(({ double t33996 = (num(z_22591) * (num(e_22611) - num(s2_19958->v))); (t33996 / (o_22610 - num(s2_19958->v))); })), yh_19968, H0_19965, f3_19956, dz_19948); })); })); }); put(B13_20096->v, Value(t34001), Value(t34000)); t34000; }); });
}
}
}
if (truthy(({ const Value t34004 = ({ const Value t34002 = water5_20051->v; !truthy(t34002) ? t34002 : Value(less(z_22591, Value(100.0), 1)); }); !truthy(t34004) ? t34004 : ({ const bool t34003 = (less(z_22591, Value(200.0), 1) && f2404(Value(((i0_22593 + i_22607) * dx_22592)), land2_19953, world_19937, RG_19949)); t34003 ? Value(t34003) : element(get(R5_22596, NM(493), SITE(22051)), q2_22608); }); }))) {
{
(void)({ double t34008 = i_22607; ({ const double t34007 = ({ Value t34006 = add(bot_19969->v, Value(2.0)); Jmin(num(t34006), ({ double t34005 = f2366((truthy(rill_20016) ? add(rill_20016, (truthy(WX_19993->v) ? get(WX_19993->v, NM(413), SITE(22052)) : Value(0.0))) : Value(0.0)), z_22591, yh_19968, H0_19965, f3_19956, dz_19948); Jmax(t34005, num(element(Y_20095->v, i_22607))); })); }); put(B13_20096->v, Value(t34008), Value(t34007)); t34007; }); });
(wet7_22597 = (wet7_22597 + 1.0));
}
}
if (truthy(element(get(R5_22596, NM(493), SITE(22053)), q2_22608))) {
{
(void)({ double t34011 = i_22607; ({ const double t34010 = ({ Value t34009 = add(bot_19969->v, Value(2.0)); Jmin(num(t34009), f2366((less(element(get(R5_22596, NM(493), SITE(22055)), q2_22608), Value(1.0), 1) ? add(rill_20016, (truthy(WX_19993->v) ? get(WX_19993->v, NM(413), SITE(22054)) : Value(0.0))) : Value(0.0)), z_22591, yh_19968, H0_19965, f3_19956, dz_19948)); }); put(B13_20096->v, Value(t34011), Value(t34010)); t34010; }); });
Value own10_22612 = element(Y_20095->v, i_22607);
if (({ Value t34012 = element(Y_20095->v, i_22607); less(t34012, element(B13_20096->v, i_22607), 1); })) {
(void)({ double t34014 = i_22607; ({ const Value t34013 = element(B13_20096->v, i_22607); put(Y_20095->v, Value(t34014), t34013); t34013; }); });
}
if (((under14_22600 > 0.0) && less(element(get(R5_22596, NM(493), SITE(22056)), q2_22608), Value(1.0), 1))) {
{
(void)({ double t34017 = i_22607; ({ const Value t34016 = ({ const Value t34015[] = {element(Y_20095->v, i_22607), own10_22612, Value(under14_22600)}; call(G.mix3_257, undefined, t34015, uint32_t(3)); }); put(Y_20095->v, Value(t34017), t34016); t34016; }); });
(void)({ double t34020 = i_22607; ({ const Value t34019 = ({ const Value t34018[] = {element(B13_20096->v, i_22607), add(bot_19969->v, Value(2.0)), Value(under14_22600)}; call(G.mix3_257, undefined, t34018, uint32_t(3)); }); put(B13_20096->v, Value(t34020), t34019); t34019; }); });
}
}
(wet7_22597 = (wet7_22597 + 1.0));
}
}
if (less(element(Y_20095->v, i_22607), bot_19969->v, 0)) {
(void)(seen2_22598 = true);
}
if (less(H6_22609, Value(cap4_19985), 1)) {
(void)(capped_22599 = true);
}
}
} }
(void)({ const Value t34021 = J4_20097; ({ const Value t34022[] = {Value(0.0), Value(0.0), Value(N8_22594)}; invoke(t34021, NM(188), SITE(22057), t34022, uint32_t(3)); }); });
(void)({ const Value t34023 = RIM3_20099; ({ const Value t34024[] = {Value(1000.0), Value(0.0), Value(N8_22594)}; invoke(t34023, NM(188), SITE(22058), t34024, uint32_t(3)); }); });
double close3_22601 = wet7_22597;
if ((!truthy(close3_22601) && less(z_22591, Value(8000.0), 0))) {
{
{ double q2_22613 = 3.0;
for (; ((q2_22613 <= 66.0) && !truthy(close3_22601)); (void)(q2_22613 = (q2_22613 + 7.0))) {
if (truthy(({ const Value t34032 = ({ Value t34028 = get(R5_22596, NM(493), SITE(22059)); element(t34028, ({ const Value t34026 = land2_19953->v; ({ const Value t34027[] = {n3_22590->v, f3_19956->v, Value((i0_22593 - q2_22613))}; invoke(t34026, NM(1420), SITE(22060), t34027, uint32_t(3)); }); })); }); truthy(t34032) ? t34032 : ({ Value t34031 = get(R5_22596, NM(493), SITE(22061)); element(t34031, ({ const Value t34029 = land2_19953->v; ({ const Value t34030[] = {n3_22590->v, f3_19956->v, Value(((i0_22593 + N8_22594) + q2_22613))}; invoke(t34029, NM(1420), SITE(22062), t34030, uint32_t(3)); }); })); }); }))) {
(void)(close3_22601 = 1.0);
}
} }
}
}
if (truthy(close3_22601)) {
{
Value lv_22614 = ({ const Value t34033 = rill_20016; truthy(t34033) ? t34033 : Value(0.0); }); double wl_22615 = f2366(lv_22614, z_22591, yh_19968, H0_19965, f3_19956, dz_19948); Value open11_22616 = Value(function(w2438, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(n3_22590), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(i0_22593), R5_22596, lv_22614}, 2));
(void)f2431(open11_22616, N8_22594, undefined, undefined, FAR14_20098);
{ double i_22619 = 0.0;
for (; (i_22619 < N8_22594); (i_22619 = (i_22619 + 1.0))) {
{
double hi_22620 = (wl_22615 - num(element(Y_20095->v, i_22619)));
if (((hi_22620 < 2.5) || less(element(FAR14_20098, i_22619), Value(1.0), 0))) {
continue;
}
double u_22621 = ({ double t34038 = ({ Value t34035 = element(FAR14_20098, i_22619); (num(t34035) * num(SP_20037->v)); }); (t34038 / ({ double t34037 = (58.0 * num(SP_20037->v)); Jmin(t34037, ((hi_22620 * (1.3 + (0.5 * num(({ const Value t34036[] = {get(world_19937, NM(144), SITE(22063)), add(Value(1713.0), n3_22590->v), Value(((i0_22593 + i_22619) / 9.0))}; call(G.noise_261, undefined, t34036, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_22621 < 1.0)) {
(void)({ const double t34039 = (wl_22615 - (hi_22620 * std::sqrt((1.0 - ((1.0 - u_22621) * (1.0 - u_22621)))))); put(Y_20095->v, Value(i_22619), Value(t34039)); t34039; });
}
}
} }
}
}
if (truthy(({ const double t34041 = close3_22601; !truthy(t34041) ? Value(t34041) : Value(less(z_22591, Value((truthy(({ const Value t34040 = water5_20051->v; !truthy(t34040) ? t34040 : Value(!truthy(rill_20016)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_22622 = f2366(({ const Value t34042 = rill_20016; truthy(t34042) ? t34042 : Value(0.0); }), z_22591, yh_19968, H0_19965, f3_19956, dz_19948);
(void)f2431(Value(function(w2439, "", 1, {R5_22596, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(n3_22590), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(i0_22593)}, 2)), N8_22594, undefined, undefined, FAR14_20098);
{ double i_22624 = 0.0;
for (; (i_22624 < N8_22594); (i_22624 = (i_22624 + 1.0))) {
if ((less(element(FAR14_20098, i_22624), Value(0.0), 1) && less(element(FAR14_20098, i_22624), Value(100000000.0), 0))) {
(void)({ double t34054 = i_22624; ({ const double t34053 = ({ Value t34052 = element(Y_20095->v, i_22624); Jmax(num(t34052), ({ Value t34051 = element(B13_20096->v, i_22624); Jmin(num(t34051), ({ double t34050 = (sea0_22622 + ({ double t34047 = ({ double t34045 = ({ Value t34044 = element(FAR14_20098, i_22624); (num(t34044) * num(SP_20037->v)); }); (t34045 * (less(z_22591, Value(80.0), 0) ? 1.2 : (less(z_22591, Value(120.0), 0) ? 0.5 : 0.13))); }); (t34047 * (1.0 + (0.4 * num(({ const Value t34046[] = {get(world_19937, NM(144), SITE(22064)), add(Value(1711.0), n3_22590->v), Value(((i0_22593 + i_22624) / 5.0))}; call(G.noise_261, undefined, t34046, uint32_t(3)); }))))); })); (t34050 + ({ double t34049 = (num(bot_19969->v) - sea0_22622); (t34049 * Jmax(under14_22600, num(({ const Value t34048[] = {element(FAR14_20098, i_22624), Value(40.0), Value(62.0)}; call(G.ease_259, undefined, t34048, uint32_t(3)); })))); })); })); })); }); put(B13_20096->v, Value(t34054), Value(t34053)); t34053; }); });
}
} }
}
}
if (truthy(({ const Value t34057 = ({ const Value t34056 = ({ const Value t34055 = water5_20051->v; !truthy(t34055) ? t34055 : Value(!truthy(rill_20016)); }); !truthy(t34056) ? t34056 : Value(less(z_22591, Value(200.0), 1)); }); !truthy(t34057) ? t34057 : Value(close3_22601); }))) {
{
Value z2_22625 = ({ Value t34058 = G.Z3_1984; element(t34058, add(n3_22590->v, Value(1.0))); }); Value R22_22626 = ({ Value t34059 = get(land2_19953->v, NM(778), SITE(22065)); element(t34059, add(n3_22590->v, Value(1.0))); }); double X2_22627 = ((G.STEP7_1985 * num(z2_22625)) / num(f3_19956->v)); double foot8_22628 = f2366(Value(0.0), z2_22625, yh_19968, H0_19965, f3_19956, dz_19948);
double e2_22629 = ((1000.0 / ({ Value t34060 = f2365(Value(1000.0), z2_22625, carX_19966, s2_19958, f3_19956, dz_19948); (num(t34060) - num(f2365(Value(0.0), z2_22625, carX_19966, s2_19958, f3_19956, dz_19948))); })) / X2_22627); double u2_22630 = (({ Value t34061 = f2365(Value((i0_22593 * dx_22592)), z_22591, carX_19966, s2_19958, f3_19956, dz_19948); (num(t34061) - num(f2365(Value(0.0), z2_22625, carX_19966, s2_19958, f3_19956, dz_19948))); }) * e2_22629); double q2_22631 = (num(SP_20037->v) * e2_22629); Value wetter_22634 = Value(function(w2442, "wetter", 1, {R5_22596, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(n3_22590), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(i0_22593), R22_22626, Value(u2_22630), Value(q2_22631)}, 2));

(void)f2431(wetter_22634, N8_22594, FAR14_20098, Value(function(w2444, "", 2, {R22_22626, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(n3_22590), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(u2_22630), Value(q2_22631)}, 2)), FAR14_20098);
(void)f2430(wetter_22634, N8_22594, Value(function(w2445, "", 2, {R5_22596, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(n3_22590), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(i0_22593), Value(u2_22630), Value(q2_22631)}, 2)), RIM3_20099);
{ double i_22647 = 0.0;
for (; (i_22647 < N8_22594); (i_22647 = (i_22647 + 1.0))) {
if ((!truthy(({ Value t34065 = get(R5_22596, NM(493), SITE(22066)); element(t34065, ({ const Value t34063 = land2_19953->v; ({ const Value t34064[] = {n3_22590->v, f3_19956->v, Value((i0_22593 + i_22647))}; invoke(t34063, NM(1420), SITE(22067), t34064, uint32_t(3)); }); })); })) && less(element(FAR14_20098, i_22647), Value(0.0), 1))) {
{
Value own11_22648 = element(B13_20096->v, i_22647); double to2_22649 = Jmin(foot8_22628, num(({ Value t34071 = add(own11_22648, Value(({ double t34068 = ({ Value t34066 = element(FAR14_20098, i_22647); (num(t34066) * num(SP_20037->v)); }); (t34068 * (0.2 + (0.08 * num(({ const Value t34067[] = {get(world_19937, NM(144), SITE(22068)), add(Value(1712.0), n3_22590->v), Value(((i0_22593 + i_22647) / 5.0))}; call(G.noise_261, undefined, t34067, uint32_t(3)); }))))); }))); add(t34071, Value(({ double t34070 = Jmax(0.0, (foot8_22628 - num(own11_22648))); (t34070 * num(({ const Value t34069[] = {element(FAR14_20098, i_22647), Value(40.0), Value(62.0)}; call(G.ease_259, undefined, t34069, uint32_t(3)); }))); }))); })));
if (less(Value(to2_22649), add(own11_22648, Value((less(element(FAR14_20098, i_22647), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t34072 = to2_22649; put(B13_20096->v, Value(i_22647), Value(t34072)); t34072; });
(void)({ const double t34073 = 1.0; put(J4_20097, Value(i_22647), Value(t34073)); t34073; });
}
}
}
}
} }
}
}
Value x02_22602 = f2365(Value((i0_22593 * dx_22592)), z_22591, carX_19966, s2_19958, f3_19956, dz_19948);
while ((({ double t34074 = nx_20094; less(Value(t34074), lengthOf(things21_20093, SITE(22069)), 0); }) && ({ Value t34077 = get(element(things21_20093, nx_20094), NM(146), SITE(22070)); less(t34077, (truthy(({ const bool t34076 = equal(z_22591, Value(53.0)); !t34076 ? Value(t34076) : ({ const Value t34075 = get(element(RG_19949->v, ra_19987->v), NM(138), SITE(22071)); truthy(t34075) ? t34075 : get(element(RG_19949->v, rb_19988->v), NM(138), SITE(22072)); }); })) ? Value(60.5) : z_22591), 3); }))) {
(void)f2100(element(things21_20093, ({ const double t34078 = nx_20094; nx_20094 = (t34078 + 1.0); t34078; })), f3_19956, dz_19948, PX_19971, PY_19972, world_19937, airy2_20033, tone3_20035, L3_19992, MATS_20022, line__20032, win3_20014, c2_19935, time_19950, bot_19969, big4_20039, here3_19963, land2_19953, turn6_19952, box10_19936, right_19970, hour_20010, k_19955, rests_19939, carX_19966, s2_19958, st4_19938, yh_19968, H0_19965, ground5_20028, gone__19951, keep4_20046, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, X02_20070, X12_20071, line9_20031, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042, SOFT9_19995, LEAFS2_20020, WX_19993, note2_20040, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}
if (truthy(({ const Value t34080 = ({ const Value t34079 = lengthOf(lakes2_20089, SITE(22073)); truthy(t34079) ? t34079 : held6_20090; }); !truthy(t34080) ? t34080 : Value(less(z_22591, Value(160.0), 1)); }))) {
{
Value o_22650 = ({ const Value t34082 = ({ const Value t34085 = land2_19953->v; Value t34084 = get(t34085, NM(1419), SITE(22074)); if (!truthy(t34084)) { t34084 = Value(array()); set(t34085, NM(1419), t34084, SITE(22075)); } t34084; }); const Value t34083 = n3_22590->v; Value t34081 = element(t34082, t34083); if (!truthy(t34081)) { t34081 = made(SHAPE(389), {({ const Value t34086[] = {Value(600.0)}; construct(global(NM(544), SITE(22076)), t34086, uint32_t(1)); })}); put(t34082, t34083, t34081); } t34081; });
(void)({ const Value t34087 = z_22591; set(o_22650, NM(146), t34087, SITE(22077)); t34087; });
(void)({ const Value t34088 = x02_22602; set(o_22650, NM(260), t34088, SITE(22078)); t34088; });
(void)({ const Value t34089 = SP_20037->v; set(o_22650, NM(361), t34089, SITE(22079)); t34089; });
(void)({ const double t34090 = N8_22594; set(o_22650, NM(199), Value(t34090), SITE(22080)); t34090; });
(void)({ const double t34091 = i0_22593; set(o_22650, NM(362), Value(t34091), SITE(22081)); t34091; });
(void)({ const Value t34092 = f2386(z_22591, ground5_20028->v, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963); set(o_22650, NM(200), t34092, SITE(22082)); t34092; });
(void)({ const double t34097 = (less(z_22591, Value(1900.0), 0) ? (9.0 * num(({ const Value t34093[] = {Value(((num(({ const Value t34094[] = {({ const Value t34095 = get(element(RG_19949->v, ra_19987->v), NM(255), SITE(22083)); truthy(t34095) ? t34095 : Value(0.0); }), ({ const Value t34096 = get(element(RG_19949->v, rb_19988->v), NM(255), SITE(22084)); truthy(t34096) ? t34096 : Value(0.0); }), rt_19989->v}; call(G.mix3_257, undefined, t34094, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_256, undefined, t34093, uint32_t(1)); }))) : 0.0); set(o_22650, NM(296), Value(t34097), SITE(22085)); t34097; });
(void)({ const Value t34098 = get(o_22650, NM(276), SITE(22086)); ({ const Value t34099[] = {({ const Value t34100 = Y_20095->v; ({ const Value t34101[] = {Value(0.0), Value(N8_22594)}; invoke(t34100, NM(320), SITE(22087), t34101, uint32_t(2)); }); })}; invoke(t34098, NM(206), SITE(22088), t34099, uint32_t(1)); }); });
(void)({ const Value t34102 = get(land2_19953->v, NM(360), SITE(22089)); ({ const Value t34103[] = {o_22650}; invoke(t34102, NM(2), SITE(22090), t34103, uint32_t(1)); }); });
}
}
if (!seen2_22598) {
{
double low9_22651 = 1000000000.0;
{ double i_22652 = 0.0;
for (; (i_22652 < N8_22594); (i_22652 = (i_22652 + 1.0))) {
(void)(low9_22651 = ({ double t34105 = low9_22651; Jmin(t34105, num(element(Y_20095->v, i_22652))); }));
} }
if ((less(z_22591, Value(900.0), 2) && !rowsOnly_20053)) {
{
bool tall2_22653 = less(Value(({ double t34107 = low9_22651; (t34107 - ({ double t34106 = (34.0 * num(f3_19956->v)); (t34106 / num(add(z_22591, dz_19948->v))); })); })), bot_19969->v, 0);
if ((tall2_22653 && less(n3_22590->v, Value(8.0), 0))) {
(void)f2169(num(n3_22590->v), z_22591, dx_22592, i0_22593, N8_22594, x02_22602, f3_19956, dz_19948, world_19937, land2_19953, B13_20096, Y_20095, PY_19972, water5_20051, seaAt_20048, rill_20016, win3_20014, airy2_20033, PX_19971, keep4_20046, c2_19935, tone3_20035, L3_19992, white2_19986, line9_20031, yh_19968, H0_19965, st4_19938, here3_19963, carX_19966, s2_19958, STILL2_20044, still__20045, box10_19936, ground5_20028, RG_19949, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, right_19970, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
}
(void)f2436(num(n3_22590->v), z_22591, x02_22602, N8_22594, Value(!tall2_22653), c2_19935, Y_20095, SP_20037, bot_19969, ROW6_19997, st4_19938, trees3_20131, RG_19949, ra_19987, rb_19988, world_19937, fronts14_20129, f3_19956, dz_19948, s2_19958, carX_19966, box10_19936, right_19970, smear_20036, WX_19993, land2_19953, blocked_20085, PX_19971, PY_19972, bare6_19983, GOLDS_20021, L3_19992, SUN2_19994, SOFT9_19995, onGround_19998, seaNow_20060, CASTS_19996, LEAFS2_20020, autumn2_19982, tone3_20035, frost_20025, ground5_20028, mo_19942, airy2_20033, sunD_19976, white2_19986, line9_20031, yh_19968, H0_19965, snowy7_20024, here3_19963, tunnels_20081, stations_20082, sunX_19977, w_19940, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, X02_20070, X12_20071, pale2_20030, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, snow2_19984, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, FARS2_20065, motor_20066, across3_20111, dry6_20026, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
}
}
continue;
}
}
if ((less(z_22591, Value(1500.0), 1) && less(gone2_20102, Value(0.0), 1))) {
{
if (less(gone2_20102, Value(0.99), 1)) {
continue;
}
(void)({ Value t34109 = c2_19935->v; ({ const double t34108 = (1.0 - num(gone2_20102)); set(t34109, NM(30), Value(t34108), SITE(22091)); t34108; }); });
}
}
(void)({ const Value t34110 = c2_19935->v; invoke(t34110, NM(186), SITE(22092), nullptr, uint32_t(0)); });
(void)({ const Value t34111 = c2_19935->v; ({ const Value t34112[] = {x02_22602, element(Y_20095->v, 0.0)}; invoke(t34111, NM(193), SITE(22093), t34112, uint32_t(2)); }); });
{ double i_22654 = 1.0;
for (; (i_22654 < N8_22594); (i_22654 = (i_22654 + 1.0))) {
(void)({ const Value t34114 = c2_19935->v; ({ const Value t34115[] = {add(x02_22602, Value(({ double t34116 = i_22654; (t34116 * num(SP_20037->v)); }))), element(Y_20095->v, i_22654)}; invoke(t34114, NM(192), SITE(22094), t34115, uint32_t(2)); }); });
} }
if (truthy(close3_22601)) {
{ double i_22655 = (N8_22594 - 1.0);
for (; (i_22655 >= 0.0); (i_22655 = (i_22655 - 1.0))) {
(void)({ const Value t34118 = c2_19935->v; ({ const Value t34119[] = {add(x02_22602, Value(({ double t34120 = i_22655; (t34120 * num(SP_20037->v)); }))), element(B13_20096->v, i_22655)}; invoke(t34118, NM(192), SITE(22095), t34119, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t34121 = c2_19935->v; ({ const Value t34122[] = {add(x02_22602, Value((N8_22594 * num(SP_20037->v)))), add(bot_19969->v, Value(2.0))}; invoke(t34121, NM(192), SITE(22096), t34122, uint32_t(2)); }); });
(void)({ const Value t34123 = c2_19935->v; ({ const Value t34124[] = {x02_22602, add(bot_19969->v, Value(2.0))}; invoke(t34123, NM(192), SITE(22097), t34124, uint32_t(2)); }); });
}
}
(void)({ const Value t34125 = c2_19935->v; invoke(t34125, NM(191), SITE(22098), nullptr, uint32_t(0)); });
(void)({ Value t34131 = c2_19935->v; ({ const Value t34130 = ((less(z_22591, Value(400.0), 1) && (f2385(z_22591, airy2_20033, L3_19992, st4_19938, here3_19963) > 0.04)) ? f2130(z_22591, undefined, undefined, undefined, ground5_20028, c2_19935, box10_19936, right_19970, L3_19992, w_19940, sunX_19977, airy2_20033, st4_19938, here3_19963) : (less(get(L3_19992->v, NM(786), SITE(22100)), Value(0.002), 1) ? f2130(z_22591, (truthy(({ const Value t34128 = hill2_20027; !truthy(t34128) ? t34128 : ({ const bool t34127 = less(z_22591, Value(3000.0), 1); t34127 ? Value(t34127) : ({ const Value t34126 = get(element(RG_19949->v, ra_19987->v), NM(1418), SITE(22099)); !truthy(t34126) ? t34126 : Value(less(z_22591, Value(800.0), 1)); }); }); })) ? hill2_20027 : ground5_20028->v), Value(true), undefined, ground5_20028, c2_19935, box10_19936, right_19970, L3_19992, w_19940, sunX_19977, airy2_20033, st4_19938, here3_19963) : ({ const Value t34129[] = {col_22595}; call(G.css2_1915, undefined, t34129, uint32_t(1)); }))); set(t34131, NM(27), t34130, SITE(22101)); t34130; }); });
(void)({ const Value t34132 = c2_19935->v; invoke(t34132, NM(188), SITE(22102), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34136 = (less(z_22591, Value(1500.0), 0) && !truthy(get(get(world_19937, NM(79), SITE(22103)), NM(999), SITE(22104)))); !t34136 ? Value(t34136) : ({ Value t34134; t34134 = ({ const Value t34135 = get(land2_19953->v, NM(1421), SITE(22105)); if (t34135.none()) goto L34133; lengthOf(t34135, SITE(22106)); }); L34133: t34134; }); }))) {
(void)f2113(num(n3_22590->v), z_22591, dx_22592, i0_22593, N8_22594, x02_22602, Y_20095->v, world_19937, land2_19953, FRONT3_20078, f3_19956, tone3_20035, frost_20025, L3_19992, c2_19935, SP_20037, dz_19948, PX_19971, PY_19972, box10_19936, right_19970, sunX_19977, w_19940, bot_19969, ground5_20028, rock3_20029, snowy7_20024, white2_19986, carX_19966, s2_19958, yh_19968, H0_19965, airy2_20033, st4_19938, here3_19963);
}
if ((capped_22599 && less(z_22591, Value(700.0), 1))) {
{
(void)({ const Value t34137 = c2_19935->v; invoke(t34137, NM(186), SITE(22107), nullptr, uint32_t(0)); });
(void)({ const Value t34138 = c2_19935->v; ({ const Value t34139[] = {x02_22602, element(Y_20095->v, 0.0)}; invoke(t34138, NM(193), SITE(22108), t34139, uint32_t(2)); }); });
{ double i_22656 = 1.0;
for (; (i_22656 < N8_22594); (i_22656 = (i_22656 + 1.0))) {
(void)({ const Value t34141 = c2_19935->v; ({ const Value t34142[] = {add(x02_22602, Value(({ double t34143 = i_22656; (t34143 * num(SP_20037->v)); }))), element(Y_20095->v, i_22656)}; invoke(t34141, NM(192), SITE(22109), t34142, uint32_t(2)); }); });
} }
{ double i_22657 = (N8_22594 - 1.0);
for (; (i_22657 >= 0.0); (i_22657 = (i_22657 - 1.0))) {
{
double j_22658 = (i0_22593 + i_22657); double ln_22659 = ({ double t34148 = f2366(Value((cap4_19985 + ({ double t34146 = (60.0 + ((12.0 * num(add(z_22591, dz_19948->v))) / num(f3_19956->v))); (t34146 * num(({ const Value t34145[] = {get(world_19937, NM(144), SITE(22110)), add(Value(730.0), n3_22590->v), Value((j_22658 / 9.0))}; call(G.noise_261, undefined, t34145, uint32_t(3)); }))); }))), z_22591, yh_19968, H0_19965, f3_19956, dz_19948); (t34148 + ((13.0 * (num(({ const Value t34147[] = {get(world_19937, NM(144), SITE(22111)), Value(731.0), Value(j_22658), n3_22590->v}; call(G.hash_260, undefined, t34147, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_22658) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t34149 = c2_19935->v; ({ const Value t34150[] = {add(x02_22602, Value(({ double t34151 = i_22657; (t34151 * num(SP_20037->v)); }))), Value(({ Value t34152 = element(Y_20095->v, i_22657); Jmax(num(t34152), Jmin(ln_22659, num(element(B13_20096->v, i_22657)))); }))}; invoke(t34149, NM(192), SITE(22112), t34150, uint32_t(2)); }); });
}
} }
(void)({ Value t34158 = c2_19935->v; ({ const Value t34157 = ({ const Value t34153[] = {({ const Value t34154[] = {col_22595, ({ const Value t34155[] = {get(L3_19992->v, NM(49), SITE(22113)), G.WHITE9_1991, Value((0.25 + (0.5 * num(get(L3_19992->v, NM(298), SITE(22114))))))}; call(G.mixc2_1916, undefined, t34155, uint32_t(3)); }), Value(({ double t34156 = (0.26 + (0.34 * num(get(L3_19992->v, NM(298), SITE(22115))))); (t34156 * (1.0 - (f2384(z_22591, st4_19938, here3_19963) * 0.7))); }))}; call(G.mixc2_1916, undefined, t34154, uint32_t(3)); })}; call(G.css2_1915, undefined, t34153, uint32_t(1)); }); set(t34158, NM(27), t34157, SITE(22116)); t34157; }); });
(void)({ const Value t34159 = c2_19935->v; invoke(t34159, NM(188), SITE(22117), nullptr, uint32_t(0)); });
}
}
{
Value F_2_22660 = ({ const Value t34160 = get(element(RG_19949->v, ra_19987->v), NM(815), SITE(22118)); truthy(t34160) ? t34160 : get(element(RG_19949->v, rb_19988->v), NM(815), SITE(22119)); });
if (truthy(({ const Value t34161 = F_2_22660; !truthy(t34161) ? t34161 : Value(less(z_22591, Value(460.0), 1)); }))) {
(void)({ const Value t34162[] = {n3_22590->v, z_22591, Value(i0_22593), Value(N8_22594), x02_22602, (equal(Value(kindOf(element(F_2_22660, 2.0))), TX(143)) ? listed({element(F_2_22660, 0.0), element(F_2_22660, 1.0), f2378(element(F_2_22660, 2.0), doy_19981)}) : F_2_22660)}; call(forest_20118, undefined, t34162, uint32_t(6)); });
}
}
if (truthy(({ const Value t34164 = ({ const Value t34163 = get(element(RG_19949->v, ra_19987->v), NM(1422), SITE(22120)); truthy(t34163) ? t34163 : get(element(RG_19949->v, rb_19988->v), NM(1422), SITE(22121)); }); !truthy(t34164) ? t34164 : Value(less(z_22591, Value(700.0), 1)); }))) {
{
Value lim9_22661 = ({ const Value t34165 = get(element(RG_19949->v, ra_19987->v), NM(1422), SITE(22122)); truthy(t34165) ? t34165 : get(element(RG_19949->v, rb_19988->v), NM(1422), SITE(22123)); });
bool any2_22662 = false;
(void)({ const Value t34166 = c2_19935->v; invoke(t34166, NM(186), SITE(22124), nullptr, uint32_t(0)); });
(void)({ const Value t34167 = c2_19935->v; ({ const Value t34168[] = {x02_22602, element(Y_20095->v, 0.0)}; invoke(t34167, NM(193), SITE(22125), t34168, uint32_t(2)); }); });
{ double i_22663 = 1.0;
for (; (i_22663 < N8_22594); (i_22663 = (i_22663 + 1.0))) {
(void)({ const Value t34170 = c2_19935->v; ({ const Value t34171[] = {add(x02_22602, Value(({ double t34172 = i_22663; (t34172 * num(SP_20037->v)); }))), element(Y_20095->v, i_22663)}; invoke(t34170, NM(192), SITE(22126), t34171, uint32_t(2)); }); });
} }
{ double i_22664 = (N8_22594 - 1.0);
for (; (i_22664 >= 0.0); (i_22664 = (i_22664 - 1.0))) {
{
double j_22665 = (i0_22593 + i_22664); double y_22666 = f2366(({ Value t34176 = add(lim9_22661, Value((260.0 * num(({ const Value t34174[] = {get(world_19937, NM(144), SITE(22127)), add(Value(735.0), n3_22590->v), Value((j_22665 / 7.0))}; call(G.noise_261, undefined, t34174, uint32_t(3)); }))))); add(t34176, Value((60.0 * num(({ const Value t34175[] = {get(world_19937, NM(144), SITE(22128)), Value(736.0), Value(j_22665), n3_22590->v}; call(G.hash_260, undefined, t34175, uint32_t(4)); }))))); }), z_22591, yh_19968, H0_19965, f3_19956, dz_19948); double e_22667 = ({ Value t34177 = element(Y_20095->v, i_22664); Jmax(num(t34177), Jmin(y_22666, num(element(B13_20096->v, i_22664)))); });
if (less(Value(e_22667), add(element(Y_20095->v, i_22664), Value(1.0)), 1)) {
(void)(any2_22662 = true);
}
(void)({ const Value t34178 = c2_19935->v; ({ const Value t34179[] = {add(x02_22602, Value(({ double t34180 = i_22664; (t34180 * num(SP_20037->v)); }))), Value(e_22667)}; invoke(t34178, NM(192), SITE(22129), t34179, uint32_t(2)); }); });
}
} }
if (any2_22662) {
{
(void)({ Value t34185 = c2_19935->v; ({ const Value t34184 = ({ const Value t34181[] = {f2386(z_22591, ({ const Value t34182 = L3_19992->v; ({ const Value t34183[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t34182, NM(302), SITE(22130), t34183, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), Value(0.8)}; call(G.css2_1915, undefined, t34181, uint32_t(2)); }); set(t34185, NM(27), t34184, SITE(22131)); t34184; }); });
(void)({ const Value t34186 = c2_19935->v; invoke(t34186, NM(188), SITE(22132), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_22591, Value(700.0), 1) && less(z_22591, Value(20000.0), 0))) {
{
Value k2_22668 = ({ const Value t34187[] = {f2370(TX(988), RG_19949, ra_19987, rt_19989, rb_19988), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t34187, uint32_t(3)); });
if (less(k2_22668, Value(0.01), 1)) {
(void)f2145(num(n3_22590->v), z_22591, dx_22592, i0_22593, N8_22594, x02_22602, col_22595, k2_22668, c2_19935, Y_20095, SP_20037, B13_20096, world_19937, airy2_20033, L3_19992, st4_19938, here3_19963);
}
}
}
if (truthy(({ const Value t34191 = ({ const Value t34189 = ({ const double t34188 = wet7_22597; !truthy(t34188) ? Value(t34188) : Value(!truthy(rill_20016)); }); !truthy(t34189) ? t34189 : Value(less(z_22591, Value(7600.0), 0)); }); !truthy(t34191) ? t34191 : Value(!truthy(({ const Value t34190 = get(element(RG_19949->v, ra_19987->v), NM(64), SITE(22133)); truthy(t34190) ? t34190 : get(element(RG_19949->v, rb_19988->v), NM(64), SITE(22134)); }))); }))) {
(void)f2147(num(n3_22590->v), z_22591, dx_22592, i0_22593, N8_22594, x02_22602, B13_20096, Y_20095, RIM3_20099, RG_19949, ra_19987, rb_19988, world_19937, c2_19935, SP_20037, airy2_20033, time_19950, L3_19992, f3_19956, dz_19948, tone3_20035, rock3_20029, J4_20097, ground5_20028, st4_19938, here3_19963);
}
if ((less(z_22591, Value(1000.0), 0) && less(get(L3_19992->v, NM(298), SITE(22135)), Value(0.001), 1))) {
(void)f2139(num(n3_22590->v), z_22591, i0_22593, N8_22594, x02_22602, dx_22592, FARS2_20065, world_19937, f3_19956, Y_20095, land2_19953, RG_19949, PX_19971, box10_19936, right_19970, seaNow_20060, rill_20016, PY_19972, c2_19935, frost_20025, L3_19992, dry6_20026, now4_20017, doy_19981, across3_20111, tone3_20035, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965, bare6_19983, here3_19963, snowy7_20024, white2_19986, ground5_20028, w_19940, sunX_19977, airy2_20033, st4_19938);
}
if (((less(z_22591, Value(300.0), 0) && !truthy(get(get(world_19937, NM(79), SITE(22136)), NM(999), SITE(22137)))) && !truthy(inTunnel_20052->v))) {
(void)({ Value t34195 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t34196 = n3_22590->v; Value t34197 = ({ const Value t34193 = ({ Value t34192 = G.Z3_1984; element(t34192, add(n3_22590->v, Value(1.0))); }); !t34193.none() ? t34193 : add(FARS2_20065->v, Value(1.2)); }); f1917(t34195, num(t34196), z_22591, t34197, ({ Value t34194 = CLOD2_20041; if (!truthy(t34194)) { t34194 = f2131(RG_19949, rt_19989, ra_19987, rb_19988, world_19937, frost_20025, L3_19992, dry6_20026, now4_20017, bare6_19983, carX_19966, rill_20016, ground5_20028, rock3_20029, here3_19963, autumn2_19982, doy_19981, snowy7_20024, white2_19986); CLOD2_20041 = t34194; } t34194; })); });
}
if ((((less(white2_19986->v, Value(0.6), 1) && less(z_22591, Value(500.0), 0)) && less(z_22591, Value(60.0), 1)) && less(get(L3_19992->v, NM(298), SITE(22138)), Value(0.1), 1))) {
(void)f2132(num(n3_22590->v), z_22591, f3_19956, dz_19948, s2_19958, carX_19966, box10_19936, right_19970, c2_19935, world_19937, PY_19972, land2_19953, PX_19971, L3_19992, white2_19986, yh_19968, H0_19965);
}
if (truthy(get(get(world_19937, NM(79), SITE(22139)), NM(516), SITE(22140)))) {
{
if ((under14_22600 > 0.0)) {
{
double hi_22669 = (-1000000000.0);
double j0_22670 = Jround((num(s2_19958->v) / dx_22592));
{ double q2_22672 = (-140.0);
for (; (q2_22672 <= 140.0); (q2_22672 = (q2_22672 + 1.0))) {
(void)(hi_22669 = ({ double t34202 = hi_22669; Jmax(t34202, num(({ Value t34201 = get(R5_22596, NM(209), SITE(22141)); element(t34201, ({ const Value t34199 = land2_19953->v; ({ const Value t34200[] = {n3_22590->v, f3_19956->v, Value((j0_22670 + q2_22672))}; invoke(t34199, NM(1420), SITE(22142), t34200, uint32_t(3)); }); })); }))); }));
} }
double top3_22671 = ({ double t34203 = f2366(Value(hi_22669), z_22591, yh_19968, H0_19965, f3_19956, dz_19948); Jmin(t34203, f2366(rill_20016, z_22591, yh_19968, H0_19965, f3_19956, dz_19948)); });
(void)({ const Value t34204 = c2_19935->v; invoke(t34204, NM(35), SITE(22143), nullptr, uint32_t(0)); });
(void)({ const Value t34205 = c2_19935->v; invoke(t34205, NM(186), SITE(22144), nullptr, uint32_t(0)); });
(void)({ const Value t34206 = c2_19935->v; ({ const Value t34207[] = {get(box10_19936, NM(7), SITE(22145)), Value(top3_22671), w_19940->v, Value((num(add(bot_19969->v, Value(2.0))) - top3_22671))}; invoke(t34206, NM(250), SITE(22146), t34207, uint32_t(4)); }); });
(void)({ const Value t34208 = c2_19935->v; invoke(t34208, NM(322), SITE(22147), nullptr, uint32_t(0)); });
(void)({ const Value t34209 = c2_19935->v; const Value t34211 = get(t34209, NM(30), SITE(22148)); const double t34212 = (num(t34211) * (1.0 - under14_22600)); set(t34209, NM(30), Value(t34212), SITE(22149)); t34212; });
}
}
(void)({ const Value t34213 = get(world_19937, NM(79), SITE(22150)); ({ const Value t34214[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), n3_22590->v, z_22591, Value(i0_22593), Value(N8_22594), x02_22602, Value(dx_22592), SP_20037->v, Y_20095->v}; invoke(t34213, NM(516), SITE(22151), t34214, uint32_t(9)); }); });
if ((under14_22600 > 0.0)) {
(void)({ const Value t34215 = c2_19935->v; invoke(t34215, NM(40), SITE(22152), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t34216 = c2_19935->v; invoke(t34216, NM(186), SITE(22153), nullptr, uint32_t(0)); });
bool pen7_22603 = false;
{ double i_22673 = 0.0;
for (; (i_22673 < N8_22594); (i_22673 = (i_22673 + 1.0))) {
{
if ((({ Value t34218 = element(Y_20095->v, i_22673); less(t34218, Value((num(element(B13_20096->v, i_22673)) - 0.3)), 0); }) && (less(z_22591, Value(500.0), 1) || less(({ const Value t34219[] = {get(world_19937, NM(144), SITE(22154)), add(Value(740.0), n3_22590->v), Value(((i0_22593 + i_22673) / 16.0))}; call(G.noise_261, undefined, t34219, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_22603) {
(void)({ const Value t34220 = c2_19935->v; ({ const Value t34221[] = {add(x02_22602, Value(({ double t34222 = i_22673; (t34222 * num(SP_20037->v)); }))), element(Y_20095->v, i_22673)}; invoke(t34220, NM(192), SITE(22155), t34221, uint32_t(2)); }); });
} else {
(void)({ const Value t34223 = c2_19935->v; ({ const Value t34224[] = {add(x02_22602, Value(({ double t34225 = i_22673; (t34225 * num(SP_20037->v)); }))), element(Y_20095->v, i_22673)}; invoke(t34223, NM(193), SITE(22156), t34224, uint32_t(2)); }); });
}
(void)(pen7_22603 = true);
}
} else {
(void)(pen7_22603 = false);
}
}
} }
(void)({ Value t34233 = c2_19935->v; ({ const Value t34232 = ({ Value t34230 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t34231 = ({ const Value t34226[] = {line9_20031->v, get(L3_19992->v, NM(308), SITE(22157)), Value((f2384(z_22591, st4_19938, here3_19963) * 0.8))}; call(G.mixc2_1916, undefined, t34226, uint32_t(3)); }); f2078(t34230, t34231, ({ const Value t34227[] = {Value(({ double t34229 = (less(z_22591, Value(100.0), 0) ? 0.14 : 0.2); (t34229 * (1.0 - num(({ const Value t34228[] = {z_22591, Value(260.0), Value(1500.0)}; call(G.ease_259, undefined, t34228, uint32_t(3)); })))); })), Value(0.5), get(L3_19992->v, NM(233), SITE(22158))}; call(G.mix3_257, undefined, t34227, uint32_t(3)); })); }); set(t34233, NM(185), t34232, SITE(22159)); t34232; }); });
(void)({ Value t34235 = c2_19935->v; ({ const double t34234 = (less(z_22591, Value(300.0), 0) ? 0.8 : 0.9); set(t34235, NM(189), Value(t34234), SITE(22160)); t34234; }); });
(void)({ const Value t34236 = c2_19935->v; invoke(t34236, NM(190), SITE(22161), nullptr, uint32_t(0)); });
if (less(gone2_20102, Value(0.0), 1)) {
(void)({ const double t34237 = 1.0; set(c2_19935->v, NM(30), Value(t34237), SITE(22162)); t34237; });
}
if (((rowsOnly_20053 && less(z_22591, Value(9000.0), 1)) && !truthy(get(get(world_19937, NM(79), SITE(22163)), NM(999), SITE(22164))))) {
{
(void)({ const Value t34238 = c2_19935->v; invoke(t34238, NM(35), SITE(22165), nullptr, uint32_t(0)); });
(void)({ const Value t34239 = c2_19935->v; invoke(t34239, NM(186), SITE(22166), nullptr, uint32_t(0)); });
(void)({ const Value t34240 = c2_19935->v; ({ const Value t34241[] = {x02_22602, element(Y_20095->v, 0.0)}; invoke(t34240, NM(193), SITE(22167), t34241, uint32_t(2)); }); });
{ double i_22675 = 1.0;
for (; (i_22675 < N8_22594); (i_22675 = (i_22675 + 1.0))) {
(void)({ const Value t34243 = c2_19935->v; ({ const Value t34244[] = {add(x02_22602, Value(({ double t34245 = i_22675; (t34245 * num(SP_20037->v)); }))), element(Y_20095->v, i_22675)}; invoke(t34243, NM(192), SITE(22168), t34244, uint32_t(2)); }); });
} }
(void)({ const Value t34246 = c2_19935->v; ({ const Value t34247[] = {add(x02_22602, Value((N8_22594 * num(SP_20037->v)))), add(bot_19969->v, Value(2.0))}; invoke(t34246, NM(192), SITE(22169), t34247, uint32_t(2)); }); });
(void)({ const Value t34248 = c2_19935->v; ({ const Value t34249[] = {x02_22602, add(bot_19969->v, Value(2.0))}; invoke(t34248, NM(192), SITE(22170), t34249, uint32_t(2)); }); });
(void)({ const Value t34250 = c2_19935->v; invoke(t34250, NM(191), SITE(22171), nullptr, uint32_t(0)); });
(void)({ const Value t34251 = c2_19935->v; invoke(t34251, NM(322), SITE(22172), nullptr, uint32_t(0)); });
Value g_22674 = ({ const Value t34252 = c2_19935->v; ({ const Value t34253[] = {Value(0.0), Value((num(yh_19968->v) - (0.05 * num(f3_19956->v)))), Value(0.0), yh_19968->v}; invoke(t34252, NM(300), SITE(22173), t34253, uint32_t(4)); }); });
for (Walk t34254(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t34254.next();) { const Value t34255 = listOf(t34254.now()); Value u_22676 = element(t34255, 0.0); Value a2_22677 = element(t34255, 1.0);
(void)({ const Value t34256 = g_22674; ({ const Value t34257[] = {u_22676, ({ const Value t34258[] = {get(L3_19992->v, NM(368), SITE(22174)), a2_22677}; call(G.css2_1915, undefined, t34258, uint32_t(2)); })}; invoke(t34256, NM(45), SITE(22175), t34257, uint32_t(2)); }); });
}
(void)({ const Value t34259 = g_22674; set(c2_19935->v, NM(27), t34259, SITE(22176)); t34259; });
(void)({ const Value t34260 = c2_19935->v; ({ const Value t34261[] = {get(box10_19936, NM(7), SITE(22177)), Value((num(yh_19968->v) - (0.05 * num(f3_19956->v)))), w_19940->v, Value(({ double t34262 = (num(add(bot_19969->v, Value(2.0))) - num(yh_19968->v)); (t34262 + (0.05 * num(f3_19956->v))); }))}; invoke(t34260, NM(46), SITE(22178), t34261, uint32_t(4)); }); });
(void)({ const Value t34263 = c2_19935->v; invoke(t34263, NM(40), SITE(22179), nullptr, uint32_t(0)); });
}
}
if (((less(z_22591, Value(150.0), 2) && less(z_22591, Value(60.0), 1)) && !truthy(inTunnel_20052->v))) {
(void)({ Value t34265 = ({ Value t34264 = G.Z3_1984; element(t34264, add(n3_22590->v, Value(1.0))); }); Value t34266 = Value(function(w2446, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19953), 0), z_22591}, 2)); f2137(z_22591, t34265, t34266, Value(function(w2447, "", 1, {z_22591, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(n3_22590), 0), world_19937}, 2)), near13_20079, box10_19936, right_19970, c2_19935, tone3_20035, line9_20031, L3_19992, airy2_20033, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, frost_20025, snowy7_20024, white2_19986, ground5_20028, st4_19938, here3_19963); });
}
if (truthy(({ const Value t34268 = ({ const Value t34267 = get(element(RG_19949->v, ra_19987->v), NM(514), SITE(22180)); !truthy(t34267) ? t34267 : Value(less(z_22591, Value(1000.0), 1)); }); !truthy(t34268) ? t34268 : Value(less(z_22591, Value(4000.0), 0)); }))) {
(void)f2152(num(n3_22590->v), z_22591, N8_22594, x02_22602, here3_19963, sunEl_19975, L3_19992, c2_19935, s2_19958, world_19937, PX_19971, SP_20037, Y_20095, time_19950, yh_19968, carX_19966, f3_19956, dz_19948);
}
if ((less(n3_22590->v, Value(3.0), 3) && less(n3_22590->v, Value(8.0), 0))) {
(void)f2169(num(n3_22590->v), z_22591, dx_22592, i0_22593, N8_22594, x02_22602, f3_19956, dz_19948, world_19937, land2_19953, B13_20096, Y_20095, PY_19972, water5_20051, seaAt_20048, rill_20016, win3_20014, airy2_20033, PX_19971, keep4_20046, c2_19935, tone3_20035, L3_19992, white2_19986, line9_20031, yh_19968, H0_19965, st4_19938, here3_19963, carX_19966, s2_19958, STILL2_20044, still__20045, box10_19936, ground5_20028, RG_19949, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, right_19970, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
}
if ((less(n3_22590->v, Value(4.0), 3) && less(n3_22590->v, Value(11.0), 2))) {
(void)f2154(n3_22590->v, Y_20095->v, x02_22602, N8_22594, MISSING, SP_20037, world_19937, land2_19953, PX_19971, PY_19972, box10_19936, right_19970, water5_20051, seaAt_20048, f3_19956, dz_19948, WX_19993, s2_19958, carX_19966, FRONT3_20078, c2_19935, tone3_20035, frost_20025, L3_19992, yh_19968, H0_19965, snowy7_20024, white2_19986, ground5_20028, RG_19949, airy2_20033, st4_19938, here3_19963);
}
(void)({ Value t34269 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t34270 = n3_22590->v; f2070(t34269, num(t34270), z_22591, (num(dew_20038->v) * (1.0 - (wet7_22597 / N8_22594))), Y_20095->v, N8_22594); });
if (equal(z_22591, Value(260.0))) {
(void)f2128(1.0, inTunnel_20052, L3_19992, w_19940, yh_19968, here3_19963, sunX_19977, box10_19936, c2_19935, bot_19969);
}
if (equal(z_22591, Value(68.0))) {
(void)({ Value t34278 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); f2072(t34278, ({ double t34277 = ({ double t34276 = ({ double t34273 = (1.0 - (0.6 * num(f2370(TX(79), RG_19949, ra_19987, rt_19989, rb_19988)))); (t34273 * num(({ const Value t34271[] = {Value(((1.5 * num(({ const Value t34272[] = {get(element(RG_19949->v, ra_19987->v), NM(255), SITE(22181)), get(element(RG_19949->v, rb_19988->v), NM(255), SITE(22182)), rt_19989->v}; call(G.mix3_257, undefined, t34272, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_256, undefined, t34271, uint32_t(1)); }))); }); (t34276 * (1.0 - num(({ const Value t34274[] = {({ const Value t34275 = get(here3_19963->v, NM(216), SITE(22183)); truthy(t34275) ? t34275 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t34274, uint32_t(3)); })))); }); (t34277 * (1.0 - num(f2370(TX(1696), RG_19949, ra_19987, rt_19989, rb_19988)))); })); });
}
(void)f2436(num(n3_22590->v), z_22591, x02_22602, N8_22594, undefined, c2_19935, Y_20095, SP_20037, bot_19969, ROW6_19997, st4_19938, trees3_20131, RG_19949, ra_19987, rb_19988, world_19937, fronts14_20129, f3_19956, dz_19948, s2_19958, carX_19966, box10_19936, right_19970, smear_20036, WX_19993, land2_19953, blocked_20085, PX_19971, PY_19972, bare6_19983, GOLDS_20021, L3_19992, SUN2_19994, SOFT9_19995, onGround_19998, seaNow_20060, CASTS_19996, LEAFS2_20020, autumn2_19982, tone3_20035, frost_20025, ground5_20028, mo_19942, airy2_20033, sunD_19976, white2_19986, line9_20031, yh_19968, H0_19965, snowy7_20024, here3_19963, tunnels_20081, stations_20082, sunX_19977, w_19940, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, X02_20070, X12_20071, pale2_20030, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, snow2_19984, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, FARS2_20065, motor_20066, across3_20111, dry6_20026, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
}
} }
}
if (((rowsOnly_20053 && !truthy(get(get(world_19937, NM(79), SITE(22184)), NM(777), SITE(22185)))) && !truthy(get(get(world_19937, NM(79), SITE(22186)), NM(999), SITE(22187))))) {
{
Value g_22680 = ({ const Value t34279 = c2_19935->v; ({ const Value t34280[] = {Value(0.0), add(yh_19968->v, Value((0.004 * num(f3_19956->v)))), Value(0.0), add(yh_19968->v, Value((0.02 * num(f3_19956->v))))}; invoke(t34279, NM(300), SITE(22188), t34280, uint32_t(4)); }); }); Value q2_22681 = ({ const Value t34281[] = {f2386(Value(7500.0), undefined, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(368), SITE(22189)), Value(0.35)}; call(G.mixc2_1916, undefined, t34281, uint32_t(3)); });
(void)({ const Value t34282 = g_22680; ({ const Value t34283[] = {Value(0.0), ({ const Value t34284[] = {q2_22681, Value(0.0)}; call(G.css2_1915, undefined, t34284, uint32_t(2)); })}; invoke(t34282, NM(45), SITE(22190), t34283, uint32_t(2)); }); });
(void)({ const Value t34285 = g_22680; ({ const Value t34286[] = {Value(1.0), ({ const Value t34287[] = {q2_22681}; call(G.css2_1915, undefined, t34287, uint32_t(1)); })}; invoke(t34285, NM(45), SITE(22191), t34286, uint32_t(2)); }); });
(void)({ const Value t34288 = g_22680; set(c2_19935->v, NM(27), t34288, SITE(22192)); t34288; });
(void)({ const Value t34289 = c2_19935->v; ({ const Value t34290[] = {get(box10_19936, NM(7), SITE(22193)), add(yh_19968->v, Value((0.004 * num(f3_19956->v)))), w_19940->v, Value((num(add(bot_19969->v, Value(2.0))) - num(yh_19968->v)))}; invoke(t34289, NM(46), SITE(22194), t34290, uint32_t(4)); }); });
}
}
if (rowsOnly_20053) {
{
(void)f183();
(void)({ const Value t34291 = c2_19935->v; invoke(t34291, NM(40), SITE(22195), nullptr, uint32_t(0)); });
return made(SHAPE(384), {L3_19992->v, here3_19963->v, view10_19973->v, f3_19956->v, yh_19968->v});
}
}
(void)f2128(0.3, inTunnel_20052, L3_19992, w_19940, yh_19968, here3_19963, sunX_19977, box10_19936, c2_19935, bot_19969);
if (truthy(({ const Value t34292 = get(element(RG_19949->v, ra_19987->v), NM(138), SITE(22196)); truthy(t34292) ? t34292 : get(element(RG_19949->v, rb_19988->v), NM(138), SITE(22197)); }))) {
(void)f2174(near13_20079, X12_20071, X02_20070, FARS2_20065, world_19937, along3_20153, frost_20025, L3_19992, c2_19935, PX_19971, PY_19972, smear_20036, line9_20031, box10_19936, right_19970, tone3_20035, airy2_20033, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, snowy7_20024, white2_19986, ground5_20028, st4_19938, here3_19963);
}
while (({ double t34293 = nx_20094; less(Value(t34293), lengthOf(things21_20093, SITE(22198)), 0); })) {
(void)f2100(element(things21_20093, ({ const double t34294 = nx_20094; nx_20094 = (t34294 + 1.0); t34294; })), f3_19956, dz_19948, PX_19971, PY_19972, world_19937, airy2_20033, tone3_20035, L3_19992, MATS_20022, line__20032, win3_20014, c2_19935, time_19950, bot_19969, big4_20039, here3_19963, land2_19953, turn6_19952, box10_19936, right_19970, hour_20010, k_19955, rests_19939, carX_19966, s2_19958, st4_19938, yh_19968, H0_19965, ground5_20028, gone__19951, keep4_20046, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, X02_20070, X12_20071, line9_20031, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042, SOFT9_19995, LEAFS2_20020, WX_19993, note2_20040, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}

if (equal(get(st4_19938, NM(327), SITE(22199)), TX(1864))) {
{
(void)f183();
(void)({ const Value t34295 = c2_19935->v; invoke(t34295, NM(40), SITE(22200), nullptr, uint32_t(0)); });
return made(SHAPE(390), {L3_19992->v, here3_19963->v, view10_19973->v, f3_19956->v, yh_19968->v, f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)});
}
}
Value asphalt_20155 = f2134(frost_20025, L3_19992, snowy7_20024, white2_19986); Value edge5_20157 = Value(function(w2449, "edge5", 1, {Value(M7_20072), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(dX_20069), Value(reinterpret_cast<uint64_t>(PY_19972), 0), P16_20073, Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2)); Value back5_20158 = Value(function(w2450, "back5", 1, {Value(M7_20072), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(dX_20069), Value(reinterpret_cast<uint64_t>(PY_19972), 0), P16_20073, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2));
Value solid__20159 = Value(array());
{
Value l_22694 = null;

{ double i_22697 = 0.0;
for (; (i_22697 <= M7_20072); (i_22697 = (i_22697 + 1.0))) {
if (f2451(i_22697, P16_20073, V5_20074)) {
{
if (!truthy(l_22694)) {
(void)({ const Value t34297 = solid__20159; ({ const Value t34298[] = {(l_22694 = Value(array()))}; invoke(t34297, NM(2), SITE(22201), t34298, uint32_t(1)); }); });
}
(void)({ const Value t34299 = l_22694; ({ const Value t34300[] = {Value(i_22697)}; invoke(t34299, NM(2), SITE(22202), t34300, uint32_t(1)); }); });
}
} else {
(void)(l_22694 = null);
}
} }
}
if (!truthy(inTunnel_20052->v)) {
for (Walk t34301(solid__20159); t34301.next();) { Value l_22698 = t34301.now();
{

(void)({ const Value t34302 = c2_19935->v; invoke(t34302, NM(186), SITE(22203), nullptr, uint32_t(0)); });
(void)({ const Value t34303 = l_22698; ({ const Value t34304[] = {Value(function(w2454, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(dX_20069), A3_20075, Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), world_19937, Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), P16_20073, V5_20074, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t34303, NM(21), SITE(22204), t34304, uint32_t(1)); }); });
{ double k2_22708 = (num(lengthOf(l_22698, SITE(22205))) - 1.0);
for (; (k2_22708 >= 0.0); (k2_22708 = (k2_22708 - 1.0))) {
(void)({ const Value t34306 = c2_19935->v; ({ Arr* t34307 = array(1); spread(t34307, f2453(element(l_22698, k2_22708), V5_20074, N__20076, A3_20075, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); const Value t34307r = invoke(t34306, NM(192), SITE(22206), t34307->a, uint32_t(t34307->n)); keep(t34307); t34307r; }); });
} }
(void)({ const Value t34308 = c2_19935->v; invoke(t34308, NM(191), SITE(22207), nullptr, uint32_t(0)); });
(void)({ Value t34311 = c2_19935->v; ({ const Value t34310 = (less(get(L3_19992->v, NM(786), SITE(22208)), Value(0.002), 1) ? f2130(Value(53.0), ground5_20028->v, Value(true), undefined, ground5_20028, c2_19935, box10_19936, right_19970, L3_19992, w_19940, sunX_19977, airy2_20033, st4_19938, here3_19963) : ({ const Value t34309[] = {ground5_20028->v}; call(G.css2_1915, undefined, t34309, uint32_t(1)); })); set(t34311, NM(27), t34310, SITE(22209)); t34310; }); });
(void)({ const Value t34312 = c2_19935->v; invoke(t34312, NM(188), SITE(22210), nullptr, uint32_t(0)); });
if (truthy(seaNow_20060->v)) {
{
(void)({ const Value t34313 = c2_19935->v; invoke(t34313, NM(186), SITE(22211), nullptr, uint32_t(0)); });
(void)({ const Value t34314 = l_22698; ({ const Value t34315[] = {Value(function(w2455, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(dX_20069), A3_20075, Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), world_19937, Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), P16_20073, V5_20074, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t34314, NM(21), SITE(22212), t34315, uint32_t(1)); }); });
(void)({ Value t34319 = c2_19935->v; ({ const Value t34318 = ({ const Value t34316[] = {({ const Value t34317[] = {ground5_20028->v, G.BLACK7_1994, Value(0.3)}; call(G.mixc2_1916, undefined, t34317, uint32_t(3)); }), Value(0.45)}; call(G.css2_1915, undefined, t34316, uint32_t(2)); }); set(t34319, NM(185), t34318, SITE(22213)); t34318; }); });
(void)({ const double t34320 = 0.9; set(c2_19935->v, NM(189), Value(t34320), SITE(22214)); t34320; });
(void)({ const Value t34321 = c2_19935->v; invoke(t34321, NM(190), SITE(22215), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34322(cuts2_20087); t34322.next();) { Value q2_22711 = t34322.now();
(void)f2258(q2_22711, f3_19956, dz_19948, X02_20070, X12_20071, along3_20153, smear_20036, L3_19992, world_19937, RG_19949, frost_20025, PX_19971, PY_19972, c2_19935, LEAFS2_20020, ground5_20028, box10_19936, h4_19941, line9_20031, white2_19986, snowy7_20024, carX_19966, s2_19958, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, inTunnel_20052, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, pale2_20030, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, dry6_20026, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
}
if (!truthy(inTunnel_20052->v)) {
(void)({ Value t34324; t34324 = ({ const Value t34325 = mo_19942->v; if (t34325.none()) goto L34323; ({ const Value t34326[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34325, NM(1001), SITE(22216), t34326, uint32_t(1)); }); }); L34323: t34324; });
}
for (Walk t34327(tunnels_20081->v); t34327.next();) { Value t_22712 = t34327.now();
if (truthy(get(t_22712, NM(77), SITE(22217)))) {
{
if (!truthy(({ const Value t34328 = get(world_19937, NM(79), SITE(22218)); ({ const Value t34329[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), t_22712}; invoke(t34328, NM(404), SITE(22219), t34329, uint32_t(2)); }); }))) {
(void)f2295(t_22712, world_19937, X02_20070, X12_20071, L3_19992, c2_19935, PX_19971, bot_19969, ground5_20028, PY_19972, s2_19958, pale2_20030, v_19945, smear_20036, k_19955, carX_19966, f3_19956, dz_19948, yh_19968, H0_19965, now4_20017, RG_19949, ra_19987, rb_19988, rt_19989, doy_19981);
}
(void)({ const Value t34330 = get(world_19937, NM(79), SITE(22220)); ({ const Value t34331[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), t_22712}; invoke(t34330, NM(1423), SITE(22221), t34331, uint32_t(2)); }); });
}
} else {
(void)f2295(t_22712, world_19937, X02_20070, X12_20071, L3_19992, c2_19935, PX_19971, bot_19969, ground5_20028, PY_19972, s2_19958, pale2_20030, v_19945, smear_20036, k_19955, carX_19966, f3_19956, dz_19948, yh_19968, H0_19965, now4_20017, RG_19949, ra_19987, rb_19988, rt_19989, doy_19981);
}
}
for (Walk t34332(near13_20079->v); t34332.next();) { Value g_22713 = t34332.now();
if (((equal(get(g_22713, NM(57), SITE(22222)), TX(49)) && less(Value((num(get(g_22713, NM(78), SITE(22223))) - 260.0)), X12_20071->v, 0)) && less(add(get(g_22713, NM(76), SITE(22224)), Value(260.0)), X02_20070->v, 1))) {
(void)({ Value t34334; t34334 = ({ const Value t34335 = get(world_19937, NM(79), SITE(22225)); const Value t34336 = get(t34335, NM(1424), SITE(22226)); if (t34336.none()) goto L34333; ({ const Value t34337[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), g_22713, Value(false)}; call(t34336, t34335, t34337, uint32_t(3)); }); }); L34333: t34334; });
}
}
(void)({ Value t34339; t34339 = ({ const Value t34340 = get(world_19937, NM(79), SITE(22227)); const Value t34341 = get(t34340, NM(1425), SITE(22228)); if (t34341.none()) goto L34338; ({ const Value t34342[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; call(t34341, t34340, t34342, uint32_t(1)); }); }); L34338: t34339; });
for (Walk t34343(small11_20091); t34343.next();) { Value q2_22714 = t34343.now();
if (truthy(({ const bool t34346 = !truthy(get(q2_22714, NM(1426), SITE(22229))); !t34346 ? Value(t34346) : ({ const bool t34345 = less(get(q2_22714, NM(146), SITE(22230)), Value(45.0), 2); t34345 ? Value(t34345) : ({ const Value t34344 = motor_20066->v; !truthy(t34344) ? t34344 : Value(less(get(q2_22714, NM(146), SITE(22231)), Value(56.0), 0)); }); }); }))) {
(void)f2236(q2_22714, rests_19939, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, land2_19953, line9_20031, airy2_20033, tone3_20035, L3_19992, c2_19935, SOFT9_19995, herd_20150, time_19950, here3_19963, dust2_20151, veh_20192, turn6_19952, white2_19986, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, st4_19938, carX_19966, yh_19968, H0_19965, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, lives_20142, animal_20148, headlamp_20194, near13_20079, clearOf_20086, kit__20042, WX_19993, note2_20040, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}
}
for (Walk t34347(stations_20082->v); t34347.next();) { Value i_22715 = t34347.now();
if ((less(({ Value t34348 = get(i_22715, NM(78), SITE(22232)); add(t34348, get(G.STOP_832, NM(139), SITE(22233))); }), X02_20070->v, 1) && less(Value(({ Value t34349 = get(i_22715, NM(78), SITE(22234)); (num(t34349) - num(get(G.STOP_832, NM(139), SITE(22235)))); })), X12_20071->v, 0))) {
(void)({ const bool t34350 = true; set(i_22715, NM(158), Value(t34350), SITE(22236)); t34350; });
} else {
(void)({ const bool t34351 = false; set(i_22715, NM(158), Value(t34351), SITE(22237)); t34351; });
}
}
(void)({ const Value t34352 = c2_19935->v; invoke(t34352, NM(186), SITE(22238), nullptr, uint32_t(0)); });
{
double zb_22716 = (Jmax(3.0, ({ double t34353 = (num(eye4_19964->v) * num(f3_19956->v)); (t34353 / Jmax(1.0, (num(bot_19969->v) - num(yh_19968->v)))); })) - num(dz_19948->v));
for (Walk t34354(solid__20159); t34354.next();) { Value l_22717 = t34354.now();
{
(void)({ const Value t34355 = l_22717; ({ const Value t34356[] = {Value(function(w2456, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(dX_20069), N__20076, Value(reinterpret_cast<uint64_t>(PY_19972), 0), P16_20073, V5_20074, Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t34355, NM(21), SITE(22239), t34356, uint32_t(1)); }); });
Value a2_22718 = element(l_22717, 0.0); Value b_22719 = element(l_22717, (num(lengthOf(l_22717, SITE(22240))) - 1.0));
(void)({ const Value t34357 = c2_19935->v; ({ const Value t34358[] = {(equal(b_22719, Value(M7_20072)) ? add(right_19970->v, Value(20.0)) : f2365(add(X02_20070->v, Value((num(b_22719) * dX_20069))), Value(zb_22716), carX_19966, s2_19958, f3_19956, dz_19948)), add(bot_19969->v, Value(2.0))}; invoke(t34357, NM(192), SITE(22241), t34358, uint32_t(2)); }); });
(void)({ const Value t34359 = c2_19935->v; ({ const Value t34360[] = {(truthy(a2_22718) ? f2365(add(X02_20070->v, Value((num(a2_22718) * dX_20069))), Value(zb_22716), carX_19966, s2_19958, f3_19956, dz_19948) : Value((num(get(box10_19936, NM(7), SITE(22242))) - 20.0))), add(bot_19969->v, Value(2.0))}; invoke(t34359, NM(192), SITE(22243), t34360, uint32_t(2)); }); });
(void)({ const Value t34361 = c2_19935->v; invoke(t34361, NM(191), SITE(22244), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t34367 = c2_19935->v; ({ const Value t34366 = ({ const Value t34362[] = {(truthy(inTunnel_20052->v) ? ({ const Value t34363[] = {({ const Value t34364 = L3_19992->v; ({ const Value t34365[] = {f2379(TX(1862), now4_20017, RG_19949, ra_19987, rb_19988, rt_19989, doy_19981)}; invoke(t34364, NM(302), SITE(22245), t34365, uint32_t(1)); }); }), G.BLACK7_1994, Value(0.66)}; call(G.mixc2_1916, undefined, t34363, uint32_t(3)); }) : ground5_20028->v)}; call(G.css2_1915, undefined, t34362, uint32_t(1)); }); set(t34367, NM(27), t34366, SITE(22246)); t34366; }); });
(void)({ const Value t34368 = c2_19935->v; invoke(t34368, NM(188), SITE(22247), nullptr, uint32_t(0)); });
if ((less(get(L3_19992->v, NM(786), SITE(22248)), Value(0.02), 1) && !truthy(inTunnel_20052->v))) {
{
(void)({ Value t34371 = c2_19935->v; ({ const Value t34370 = ({ double t34369 = (0.15 - (0.01 * num(white2_19986->v))); f2129(t34369, (0.13 - (0.05 * num(white2_19986->v))), c2_19935, box10_19936, right_19970, w_19940, sunX_19977, L3_19992); }); set(t34371, NM(27), t34370, SITE(22249)); t34370; }); });
(void)({ const Value t34372 = c2_19935->v; invoke(t34372, NM(188), SITE(22250), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34377 = ({ const Value t34376 = ({ Value t34374; t34374 = ({ const Value t34375 = get(land2_19953->v, NM(1421), SITE(22251)); if (t34375.none()) goto L34373; lengthOf(t34375, SITE(22252)); }); L34373: t34374; }); !truthy(t34376) ? t34376 : Value(!truthy(get(get(world_19937, NM(79), SITE(22253)), NM(999), SITE(22254)))); }); !truthy(t34377) ? t34377 : Value(!truthy(inTunnel_20052->v)); }))) {
{
(void)f2102(world_19937, P16_20073, V5_20074, M7_20072, dX_20069, sunX_19977, box10_19936, w_19940, FRONT3_20078, eye4_19964, f3_19956, bot_19969, yh_19968, dz_19948, X02_20070, PX_19971, PY_19972, ground5_20028, c2_19935, rock3_20029, carX_19966, s2_19958, H0_19965);
if (!truthy(seaNow_20060->v)) {
{
Value Y__22724 = ({ const Value t34379 = G.drawRoad_6752; Value t34378 = get(t34379, NM(1427), SITE(22255)); if (!truthy(t34378)) { t34378 = ({ const Value t34380[] = {Value(400.0)}; construct(global(NM(544), SITE(22257)), t34380, uint32_t(1)); }); set(t34379, NM(1427), t34378, SITE(22256)); } t34378; });
{ double i_22725 = 0.0;
for (; (i_22725 <= M7_20072); (i_22725 = (i_22725 + 1.0))) {
(void)({ double t34384 = i_22725; ({ const double t34383 = f2366(Value(({ Value t34382 = element(P16_20073, i_22725); (num(t34382) - num(element(V5_20074, i_22725))); })), FRONT3_20078, yh_19968, H0_19965, f3_19956, dz_19948); put(Y__22724, Value(t34384), Value(t34383)); t34383; }); });
} }
(void)({ Value t34386 = lengthOf(G.Z3_1984, SITE(22258)); Value t34387 = f2365(X02_20070->v, FRONT3_20078, carX_19966, s2_19958, f3_19956, dz_19948); f2154(t34386, Y__22724, t34387, (M7_20072 + 1.0), ({ double t34385 = (dX_20069 * num(f3_19956->v)); (t34385 / num(add(FRONT3_20078, dz_19948->v))); }), SP_20037, world_19937, land2_19953, PX_19971, PY_19972, box10_19936, right_19970, water5_20051, seaAt_20048, f3_19956, dz_19948, WX_19993, s2_19958, carX_19966, FRONT3_20078, c2_19935, tone3_20035, frost_20025, L3_19992, yh_19968, H0_19965, snowy7_20024, white2_19986, ground5_20028, RG_19949, airy2_20033, st4_19938, here3_19963); });
}
}
}
}
for (Walk t34388(tunnels_20081->v); t34388.next();) { Value t_22726 = t34388.now();
{
double a2_22727 = Jmax(0.0, std::ceil((((num(get(t_22726, NM(78), SITE(22259))) - 4.0) - num(X02_20070->v)) / dX_20069))); double b_22728 = Jmin(M7_20072, std::floor(((num(add(get(t_22726, NM(76), SITE(22260)), Value(4.0))) - num(X02_20070->v)) / dX_20069)));
if ((b_22728 <= a2_22727)) {
continue;
}
double zb_22729 = (Jmax(4.0, ({ double t34389 = (num(eye4_19964->v) * num(f3_19956->v)); (t34389 / Jmax(1.0, (num(bot_19969->v) - num(yh_19968->v)))); })) - num(dz_19948->v)); double Xa_22730 = num(add(X02_20070->v, Value((a2_22727 * dX_20069)))); double Xb_22731 = num(add(X02_20070->v, Value((b_22728 * dX_20069)))); Value dark5_22732 = ({ const Value t34390[] = {({ const Value t34391 = L3_19992->v; ({ const Value t34392[] = {f2379(TX(1862), now4_20017, RG_19949, ra_19987, rb_19988, rt_19989, doy_19981)}; invoke(t34391, NM(302), SITE(22261), t34392, uint32_t(1)); }); }), G.BLACK7_1994, Value(0.66)}; call(G.mixc2_1916, undefined, t34390, uint32_t(3)); });
(void)({ const Value t34393 = c2_19935->v; invoke(t34393, NM(35), SITE(22262), nullptr, uint32_t(0)); });
(void)({ const Value t34394 = c2_19935->v; invoke(t34394, NM(186), SITE(22263), nullptr, uint32_t(0)); });
{ double i_22733 = a2_22727;
for (; (i_22733 <= b_22728); (i_22733 = (i_22733 + 1.0))) {
{
Value x_22734 = ({ Value t34396 = add(X02_20070->v, Value((i_22733 * dX_20069))); f2365(t34396, element(N__20076, i_22733), carX_19966, s2_19958, f3_19956, dz_19948); }); double y_22735 = ({ Value t34397 = add(element(P16_20073, i_22733), Value(0.02)); f2366(t34397, element(N__20076, i_22733), yh_19968, H0_19965, f3_19956, dz_19948); });
if ((i_22733 > a2_22727)) { (void)({ const Value t34398 = c2_19935->v; ({ const Value t34399[] = {x_22734, Value(y_22735)}; invoke(t34398, NM(192), SITE(22264), t34399, uint32_t(2)); }); });
 } else { (void)({ const Value t34400 = c2_19935->v; ({ const Value t34401[] = {x_22734, Value(y_22735)}; invoke(t34400, NM(193), SITE(22265), t34401, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34402 = c2_19935->v; ({ const Value t34403[] = {f2365(Value(Xb_22731), Value(zb_22729), carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(2.0))}; invoke(t34402, NM(192), SITE(22266), t34403, uint32_t(2)); }); });
(void)({ const Value t34404 = c2_19935->v; ({ const Value t34405[] = {f2365(Value(Xa_22730), Value(zb_22729), carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(2.0))}; invoke(t34404, NM(192), SITE(22267), t34405, uint32_t(2)); }); });
(void)({ const Value t34406 = c2_19935->v; invoke(t34406, NM(191), SITE(22268), nullptr, uint32_t(0)); });
(void)({ Value t34409 = c2_19935->v; ({ const Value t34408 = ({ const Value t34407[] = {dark5_22732}; call(G.css2_1915, undefined, t34407, uint32_t(1)); }); set(t34409, NM(27), t34408, SITE(22269)); t34408; }); });
(void)({ const Value t34410 = c2_19935->v; invoke(t34410, NM(188), SITE(22270), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_20052->v)) {
{
(void)({ Value t34413 = c2_19935->v; ({ const Value t34412 = ({ const Value t34411[] = {line9_20031->v, Value(0.5)}; call(G.css2_1915, undefined, t34411, uint32_t(2)); }); set(t34413, NM(185), t34412, SITE(22271)); t34412; }); });
(void)({ const double t34414 = 1.0; set(c2_19935->v, NM(189), Value(t34414), SITE(22272)); t34414; });
(void)({ const Value t34415 = c2_19935->v; invoke(t34415, NM(190), SITE(22273), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34416 = c2_19935->v; invoke(t34416, NM(322), SITE(22274), nullptr, uint32_t(0)); });
(void)({ const Value t34417 = c2_19935->v; invoke(t34417, NM(186), SITE(22275), nullptr, uint32_t(0)); });
{ double j_22736 = 0.0;
for (; (j_22736 < 4.0); (j_22736 = (j_22736 + 1.0))) {
for (Walk t34419(listed({Value(0.0), Value(1.0)})); t34419.next();) { Value back__22737 = t34419.now();
{ double i_22738 = 0.0;
for (; (i_22738 <= 24.0); (i_22738 = (i_22738 + 1.0))) {
{
double u_22739 = (truthy(back__22737) ? (24.0 - i_22738) : i_22738); Value X_22740 = add(s2_19958->v, Value(({ double t34422 = (num(({ Value t34421 = get(box10_19936, NM(7), SITE(22276)); add(t34421, Value(((num(w_19940->v) * u_22739) / 24.0))); })) - num(carX_19966->v)); (t34422 / (num(f3_19956->v) / 26.0)); }))); double y_22741 = ({ double t34429 = ({ double t34427 = ({ double t34425 = (f2366(({ const Value t34423 = world_19937; ({ const Value t34424[] = {s2_19958->v}; invoke(t34423, NM(42), SITE(22277), t34424, uint32_t(1)); }); }), Value(26.0), yh_19968, H0_19965, f3_19956, dz_19948) + 26.0); (t34425 + (j_22736 * 52.0)); }); (t34427 + (22.0 * num(({ const Value t34426[] = {get(world_19937, NM(144), SITE(22278)), Value((655.0 + j_22736)), Value((num(X_22740) / 60.0))}; call(G.noise_261, undefined, t34426, uint32_t(3)); })))); }); (t34429 + (truthy(back__22737) ? (9.0 + (7.0 * num(({ const Value t34428[] = {get(world_19937, NM(144), SITE(22279)), Value((659.0 + j_22736)), Value((num(X_22740) / 34.0))}; call(G.noise_261, undefined, t34428, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t34430 = c2_19935->v; const Value t34431 = element(t34430, (truthy(({ const double t34432 = i_22738; truthy(t34432) ? Value(t34432) : back__22737; })) ? TX(134) : TX(135))); ({ const Value t34433[] = {({ Value t34434 = get(box10_19936, NM(7), SITE(22280)); add(t34434, Value(((num(w_19940->v) * u_22739) / 24.0))); }), Value(y_22741)}; call(t34431, t34430, t34433, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t34438 = c2_19935->v; ({ const Value t34437 = ({ const Value t34435[] = {({ const Value t34436[] = {dark5_22732, pale2_20030->v, Value(0.1)}; call(G.mixc2_1916, undefined, t34436, uint32_t(3)); })}; call(G.css2_1915, undefined, t34435, uint32_t(1)); }); set(t34438, NM(27), t34437, SITE(22281)); t34437; }); });
(void)({ const Value t34439 = c2_19935->v; invoke(t34439, NM(188), SITE(22282), nullptr, uint32_t(0)); });
(void)({ const Value t34440 = c2_19935->v; invoke(t34440, NM(40), SITE(22283), nullptr, uint32_t(0)); });
if (truthy(get(t_22726, NM(77), SITE(22284)))) {
(void)({ const Value t34441 = get(world_19937, NM(79), SITE(22285)); ({ const Value t34442[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), t_22726}; invoke(t34441, NM(814), SITE(22286), t34442, uint32_t(2)); }); });
}
}
}
for (Walk t34443(bridges_20080); t34443.next();) { Value b_22742 = t34443.now();
{
double n3_22743 = Jmax(1.0, Jround((num(get(b_22742, NM(59), SITE(22287))) / 42.0))); Value a2_22744 = ({ const Value t34444[] = {({ const Value t34445[] = {line9_20031->v, get(L3_19992->v, NM(79), SITE(22288)), Value(0.35)}; call(G.mixc2_1916, undefined, t34445, uint32_t(3)); })}; call(G.css2_1915, undefined, t34444, uint32_t(1)); });
(void)({ const Value t34446 = a2_22744; set(c2_19935->v, NM(185), t34446, SITE(22289)); t34446; });
(void)({ Value t34453 = c2_19935->v; ({ const Value t34452 = ({ const Value t34447[] = {({ const Value t34448[] = {({ const Value t34449 = L3_19992->v; ({ const Value t34450[] = {({ const Value t34451[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_19992->v, NM(786), SITE(22290))}; call(G.mixc2_1916, undefined, t34451, uint32_t(3)); })}; invoke(t34449, NM(302), SITE(22291), t34450, uint32_t(1)); }); }), get(L3_19992->v, NM(79), SITE(22292)), Value(0.3)}; call(G.mixc2_1916, undefined, t34448, uint32_t(3)); })}; call(G.css2_1915, undefined, t34447, uint32_t(1)); }); set(t34453, NM(27), t34452, SITE(22293)); t34452; }); });
{ double i_22745 = 1.0;
for (; (i_22745 < n3_22743); (i_22745 = (i_22745 + 1.0))) {
{
Value X_22746 = ({ Value t34456 = get(b_22742, NM(78), SITE(22294)); add(t34456, Value((({ Value t34455 = get(b_22742, NM(59), SITE(22295)); (num(t34455) * i_22745); }) / n3_22743))); }); Value x_22747 = f2365(X_22746, Value(31.0), carX_19966, s2_19958, f3_19956, dz_19948); double W9_22748 = ({ double t34457 = (1.3 * num(f3_19956->v)); (t34457 / num(add(Value(31.0), dz_19948->v))); });
if ((less(x_22747, Value((num(get(box10_19936, NM(7), SITE(22296))) - 20.0)), 0) || less(x_22747, add(right_19970->v, Value(20.0)), 1))) {
continue;
}
double y_22749 = f2366(Value((num(({ const Value t34458 = world_19937; ({ const Value t34459[] = {X_22746}; invoke(t34458, NM(42), SITE(22297), t34459, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_19968, H0_19965, f3_19956, dz_19948);
(void)({ const Value t34460 = c2_19935->v; invoke(t34460, NM(186), SITE(22298), nullptr, uint32_t(0)); });
(void)({ const Value t34461 = c2_19935->v; ({ const Value t34462[] = {Value((num(x_22747) - (W9_22748 / 2.0))), Value(y_22749), Value(W9_22748), Value(((num(bot_19969->v) - y_22749) + 4.0))}; invoke(t34461, NM(250), SITE(22299), t34462, uint32_t(4)); }); });
(void)({ const Value t34463 = c2_19935->v; invoke(t34463, NM(188), SITE(22300), nullptr, uint32_t(0)); });
(void)({ const double t34464 = 0.8; set(c2_19935->v, NM(189), Value(t34464), SITE(22301)); t34464; });
(void)({ const Value t34465 = c2_19935->v; invoke(t34465, NM(190), SITE(22302), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t34466(stations_20082->v); t34466.next();) { Value i_22750 = t34466.now();
if (truthy(get(i_22750, NM(158), SITE(22303)))) {
(void)({ const Value t34467 = (equal(get(i_22750, NM(57), SITE(22304)), TX(42)) ? G.restBack_6626 : G.shopBack_6618); ({ const Value t34468[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), i_22750}; call(t34467, undefined, t34468, uint32_t(2)); }); });
}
}
Value tar__20160 = ({ const Value t34469[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), X02_20070->v, X12_20071->v}; call(G.baseOf_1903, undefined, t34469, uint32_t(3)); });
(void)({ const Value t34470 = c2_19935->v; invoke(t34470, NM(186), SITE(22305), nullptr, uint32_t(0)); });
(void)f2449(A3_20075, undefined, M7_20072, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)f2450(N__20076, undefined, M7_20072, c2_19935, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)({ const Value t34471 = c2_19935->v; invoke(t34471, NM(191), SITE(22306), nullptr, uint32_t(0)); });
(void)({ Value t34474 = c2_19935->v; ({ const Value t34473 = ({ const Value t34472[] = {tar__20160}; call(G.css2_1915, undefined, t34472, uint32_t(1)); }); set(t34474, NM(27), t34473, SITE(22307)); t34473; }); });
(void)({ const Value t34475 = c2_19935->v; invoke(t34475, NM(188), SITE(22308), nullptr, uint32_t(0)); });
Value RR__20161 = made(SHAPE(391), {A3_20075, N__20076, P16_20073, Q__20077, Value(M7_20072), Value(dX_20069), X02_20070->v, X12_20071->v, asphalt_20155, rail3_20169, inTunnel_20052->v, DIRTY_20067, BLIND_20068});
{
Value tops2_22751 = ({ const Value t34476 = world_19937; ({ const Value t34477[] = {X02_20070->v, X12_20071->v}; invoke(t34476, NM(436), SITE(22309), t34477, uint32_t(2)); }); });
{ double i_22752 = 0.0;
for (; (i_22752 <= M7_20072); (i_22752 = (i_22752 + 1.0))) {
{
double X_22753 = num(add(X02_20070->v, Value((i_22752 * dX_20069))));
(void)({ double t34482 = i_22752; ({ const double t34481 = (truthy(({ const Value t34479 = tops2_22751; ({ const Value t34480[] = {Value(function(w2457, "", 1, {Value(X_22753)}, 2))}; invoke(t34479, NM(56), SITE(22310), t34480, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_20067, Value(t34482), Value(t34481)); t34481; }); });
(void)({ double t34486 = i_22752; ({ const double t34485 = (truthy(({ const Value t34483 = world_19937; ({ const Value t34484[] = {Value(X_22753)}; invoke(t34483, NM(435), SITE(22311), t34484, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_20068, Value(t34486), Value(t34485)); t34485; }); });
}
} }
}
(void)({ const Value t34487[] = {Value(function(w2458, "", 0, {RR__20161, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))}; call(G.plain_525, undefined, t34487, uint32_t(1)); });
(void)({ const Value t34488 = c2_19935->v; invoke(t34488, NM(186), SITE(22312), nullptr, uint32_t(0)); });
(void)f2449(A3_20075, undefined, M7_20072, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)f2450(N__20076, undefined, M7_20072, c2_19935, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)({ const Value t34489 = c2_19935->v; invoke(t34489, NM(191), SITE(22313), nullptr, uint32_t(0)); });
if ((less(get(L3_19992->v, NM(786), SITE(22314)), Value(0.02), 1) && !truthy(inTunnel_20052->v))) {
{
(void)({ Value t34491 = c2_19935->v; ({ const Value t34490 = f2129(0.17, 0.11, c2_19935, box10_19936, right_19970, w_19940, sunX_19977, L3_19992); set(t34491, NM(27), t34490, SITE(22315)); t34490; }); });
(void)({ const Value t34492 = c2_19935->v; invoke(t34492, NM(188), SITE(22316), nullptr, uint32_t(0)); });
}
}
double soiled_20162 = (1.0 - ((0.85 * num(({ const Value t34493 = DIRTY_20067; ({ const Value t34494[] = {Value(function(w2459, "", 2, {}, 2)), Value(0.0)}; invoke(t34493, NM(475), SITE(22317), t34494, uint32_t(2)); }); }))) / (M7_20072 + 1.0)));
if (less(get(here3_19963->v, NM(525), SITE(22318)), Value(0.05), 1)) {
{
{
Value g_22757 = ({ const Value t34495 = c2_19935->v; ({ const Value t34496[] = {get(box10_19936, NM(7), SITE(22319)), Value(0.0), right_19970->v, Value(0.0)}; invoke(t34495, NM(300), SITE(22320), t34496, uint32_t(4)); }); });
{ double i_22758 = 0.0;
for (; (i_22758 <= 4.0); (i_22758 = (i_22758 + 1.0))) {
(void)({ const Value t34498 = g_22757; ({ const Value t34499[] = {Value((i_22758 / 4.0)), ({ const Value t34500[] = {({ const Value t34501[] = {({ const Value t34502 = L3_19992->v; ({ const Value t34503[] = {Value((i_22758 / 4.0))}; invoke(t34502, NM(379), SITE(22321), t34503, uint32_t(1)); }); }), G.WHITE9_1991, Value(0.1)}; call(G.mixc2_1916, undefined, t34501, uint32_t(3)); }), Value(((0.28 * num(get(here3_19963->v, NM(525), SITE(22322)))) * soiled_20162))}; call(G.css2_1915, undefined, t34500, uint32_t(2)); })}; invoke(t34498, NM(45), SITE(22323), t34499, uint32_t(2)); }); });
} }
(void)({ const Value t34504 = g_22757; set(c2_19935->v, NM(27), t34504, SITE(22324)); t34504; });
}
(void)({ const Value t34505 = c2_19935->v; invoke(t34505, NM(188), SITE(22325), nullptr, uint32_t(0)); });
}
}
Value mark2_20163 = ({ const Value t34506[] = {get(L3_19992->v, NM(49), SITE(22326)), G.WHITE9_1991, Value((0.45 + (0.3 * num(get(L3_19992->v, NM(298), SITE(22327))))))}; call(G.mixc2_1916, undefined, t34506, uint32_t(3)); });
(void)({ const Value t34507[] = {Value(function(w2460, "", 0, {RR__20161, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))}; call(G.plain_525, undefined, t34507, uint32_t(1)); });
(void)({ Value t34509; t34509 = ({ const Value t34510 = get(world_19937, NM(79), SITE(22328)); const Value t34511 = get(t34510, NM(444), SITE(22329)); if (t34511.none()) goto L34508; ({ const Value t34512[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), made(SHAPE(392), {A3_20075, N__20076, Value(M7_20072), X02_20070->v, Value(dX_20069), P16_20073})}; call(t34511, t34510, t34512, uint32_t(2)); }); }); L34508: t34509; });
for (Walk t34513(bridges_20080); t34513.next();) { Value b_22759 = t34513.now();
{
Value a2_22760 = ({ const Value t34514[] = {Value(std::floor(((num(get(b_22759, NM(78), SITE(22330))) - num(X02_20070->v)) / dX_20069))), Value(0.0), Value(M7_20072)}; call(G.clamp4_256, undefined, t34514, uint32_t(3)); }); Value e_22761 = ({ const Value t34515[] = {Value(std::ceil(((num(get(b_22759, NM(76), SITE(22331))) - num(X02_20070->v)) / dX_20069))), Value(0.0), Value(M7_20072)}; call(G.clamp4_256, undefined, t34515, uint32_t(3)); });
(void)({ const Value t34516 = c2_19935->v; invoke(t34516, NM(186), SITE(22332), nullptr, uint32_t(0)); });
{ Value i_22762 = a2_22760;
for (; less(i_22762, e_22761, 2); (i_22762 = Value((num(i_22762) + 1.0)))) {
(void)({ const Value t34518 = c2_19935->v; ({ const Value t34519[] = {({ Value t34520 = add(X02_20070->v, Value((num(i_22762) * dX_20069))); f2365(t34520, element(N__20076, i_22762), carX_19966, s2_19958, f3_19956, dz_19948); }), Value(({ Value t34521 = element(P16_20073, i_22762); f2366(t34521, element(N__20076, i_22762), yh_19968, H0_19965, f3_19956, dz_19948); }))}; invoke(t34518, NM(192), SITE(22333), t34519, uint32_t(2)); }); });
} }
{ Value i_22763 = e_22761;
for (; less(i_22763, a2_22760, 3); (i_22763 = Value((num(i_22763) - 1.0)))) {
(void)({ const Value t34523 = c2_19935->v; ({ const Value t34524[] = {({ Value t34525 = add(X02_20070->v, Value((num(i_22763) * dX_20069))); f2365(t34525, element(N__20076, i_22763), carX_19966, s2_19958, f3_19956, dz_19948); }), Value(({ double t34526 = (num(element(P16_20073, i_22763)) - 1.5); f2366(Value(t34526), element(N__20076, i_22763), yh_19968, H0_19965, f3_19956, dz_19948); }))}; invoke(t34523, NM(192), SITE(22334), t34524, uint32_t(2)); }); });
} }
(void)({ const Value t34527 = c2_19935->v; invoke(t34527, NM(191), SITE(22335), nullptr, uint32_t(0)); });
(void)({ Value t34534 = c2_19935->v; ({ const Value t34533 = ({ const Value t34528[] = {({ const Value t34529[] = {({ const Value t34530 = L3_19992->v; ({ const Value t34531[] = {({ const Value t34532[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_19992->v, NM(786), SITE(22336))}; call(G.mixc2_1916, undefined, t34532, uint32_t(3)); })}; invoke(t34530, NM(302), SITE(22337), t34531, uint32_t(1)); }); }), get(L3_19992->v, NM(79), SITE(22338)), Value(0.25)}; call(G.mixc2_1916, undefined, t34529, uint32_t(3)); })}; call(G.css2_1915, undefined, t34528, uint32_t(1)); }); set(t34534, NM(27), t34533, SITE(22339)); t34533; }); });
(void)({ const Value t34535 = c2_19935->v; invoke(t34535, NM(188), SITE(22340), nullptr, uint32_t(0)); });
(void)({ Value t34538 = c2_19935->v; ({ const Value t34537 = ({ const Value t34536[] = {line9_20031->v, Value(0.8)}; call(G.css2_1915, undefined, t34536, uint32_t(2)); }); set(t34538, NM(185), t34537, SITE(22341)); t34537; }); });
(void)({ const double t34539 = 0.9; set(c2_19935->v, NM(189), Value(t34539), SITE(22342)); t34539; });
(void)({ const Value t34540 = c2_19935->v; invoke(t34540, NM(190), SITE(22343), nullptr, uint32_t(0)); });
(void)({ Value t34541 = get(b_22759, NM(78), SITE(22344)); f2287(t34541, get(b_22759, NM(76), SITE(22345)), FARS2_20065->v, Value(1.1), Value(1.0), undefined, X02_20070, X12_20071, f3_19956, dz_19948, c2_19935, along3_20153, PX_19971, PY_19972, world_19937, L3_19992, pale2_20030, smear_20036, carX_19966, s2_19958, yh_19968, H0_19965); });
}
}
(void)({ Value t34543; t34543 = ({ const Value t34544 = mo_19942->v; if (t34544.none()) goto L34542; ({ const Value t34545[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34544, NM(444), SITE(22346), t34545, uint32_t(1)); }); }); L34542: t34543; });
if (!truthy(inTunnel_20052->v)) {
(void)({ Value t34547; t34547 = ({ const Value t34548 = get(world_19937, NM(79), SITE(22347)); const Value t34549 = get(t34548, NM(1430), SITE(22348)); if (t34549.none()) goto L34546; ({ const Value t34550[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; call(t34549, t34548, t34550, uint32_t(1)); }); }); L34546: t34547; });
}
if (truthy(({ const bool t34551 = (less(white2_19986->v, Value(0.35), 1) && !truthy(inTunnel_20052->v)); !t34551 ? Value(t34551) : get(get(world_19937, NM(79), SITE(22349)), NM(1431), SITE(22350)); }))) {
(void)f2264(FARS2_20065, f3_19956, dz_19948, world_19937, white2_19986, near13_20079, blocked_20085, bridges_20080, stop2_20083, L3_19992, c2_19935, PX_19971, PY_19972, X02_20070, X12_20071, tunnels_20081, stations_20082, carX_19966, s2_19958, yh_19968, H0_19965);
}
if (truthy(({ const bool t34552 = !truthy(inTunnel_20052->v); !t34552 ? Value(t34552) : lengthOf(CASTS_19996->v, SITE(22351)); }))) {
{
(void)({ const Value t34553 = Value(function(w2461, "", 0, {Value(M7_20072), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(dX_20069), A3_20075, Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), P16_20073, Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), box10_19936, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2)); set(ROW6_19997->v, NM(13), t34553, SITE(22352)); t34553; });
(void)f2179(lengthOf(G.Z3_1984, SITE(22353)), Value(40.0), CASTS_19996, c2_19935, ROW6_19997, L3_19992, SUN2_19994, SOFT9_19995, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
}
(void)f2283(inTunnel_20052, land2_19953, X02_20070, X12_20071, along3_20153, c2_19935, PX_19971, PY_19972, world_19937, frost_20025, asphalt_20155, L3_19992, ground5_20028, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, snowy7_20024, white2_19986);
for (Walk t34554(small11_20091); t34554.next();) { Value q2_22769 = t34554.now();
if (truthy(get(q2_22769, NM(1426), SITE(22354)))) {
(void)f2236(q2_22769, rests_19939, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, land2_19953, line9_20031, airy2_20033, tone3_20035, L3_19992, c2_19935, SOFT9_19995, herd_20150, time_19950, here3_19963, dust2_20151, veh_20192, turn6_19952, white2_19986, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, st4_19938, carX_19966, yh_19968, H0_19965, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, lives_20142, animal_20148, headlamp_20194, near13_20079, clearOf_20086, kit__20042, WX_19993, note2_20040, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
} else {
if (truthy(({ const bool t34557 = less(get(q2_22769, NM(146), SITE(22355)), Value(45.0), 1); !t34557 ? Value(t34557) : ({ const Value t34555 = get(land2_19953->v, NM(123), SITE(22356)); ({ const Value t34556[] = {get(q2_22769, NM(65), SITE(22357))}; invoke(t34555, NM(1432), SITE(22358), t34556, uint32_t(1)); }); }); }))) {
(void)f2280(q2_22769, world_19937, land2_19953, PX_19971, PY_19972, L3_19992, ground5_20028, c2_19935, frost_20025, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, snowy7_20024, white2_19986);
}
}
}
(void)f2273(world_19937, land2_19953, X02_20070, X12_20071, rail3_20169, f3_19956, dz_19948, smear_20036, PX_19971, PY_19972, c2_19935, along3_20153, L3_19992, pale2_20030, carX_19966, s2_19958, yh_19968, H0_19965);
if (truthy(WX_19993->v)) {
(void)f2290(Value(function(w2462, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19993), 0), Q__20077, Value(M7_20072), edge5_20157, back5_20158, A3_20075, N__20076, P16_20073, Value(dX_20069), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), lane3_20061, asphalt_20155, Value(reinterpret_cast<uint64_t>(stop2_20083), 0), Value(reinterpret_cast<uint64_t>(blocked_20085), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), DIRTY_20067, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2)), inTunnel_20052, tunnels_20081, c2_19935, box10_19936, right_19970, bot_19969, X02_20070, X12_20071, PX_19971, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
hot3_20173->v = Value(function(w2464, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(highK_20003), 0)}, 2));
(void)f2306(Value(true), X02_20070, X12_20071, world_19937, blocked_20085, land2_19953, stop2_20083, near13_20079, f3_19956, dz_19948, PX_19971, PY_19972, hot3_20173, smear_20036, mo_19942, tunnels_20081, stations_20082, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, s2_19958, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042, carX_19966, highK_20003);
for (Walk t34558(near13_20079->v); t34558.next();) { Value i_22778 = t34558.now();
if ((equal(get(i_22778, NM(57), SITE(22359)), TX(79)) && !truthy(get(i_22778, NM(133), SITE(22360))))) {
(void)f2308(i_22778, near13_20079, X02_20070, X12_20071, f3_19956, dz_19948, smear_20036, PX_19971, PY_19972, world_19937, L3_19992, glare2_20009, c2_19935, thick_20011, line9_20031, mo_19942, carX_19966, s2_19958, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042);
}
}
for (Walk t34559(near13_20079->v); t34559.next();) { Value i_22779 = t34559.now();
(void)f2312(i_22779, hot3_20173->v, world_19937, f3_19956, dz_19948, PX_19971, box10_19936, right_19970, L3_19992, c2_19935, near13_20079, board10_20177, st4_19938, PY_19972, line9_20031, pale2_20030, smear_20036, RG_19949, land2_19953, carX_19966, s2_19958, yh_19968, H0_19965, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042);
}
for (Walk t34560(({ double t34561 = (num(X02_20070->v) - 6.0); f740(world_19937, Value(t34561), add(X12_20071->v, Value(6.0))); })); t34560.next();) { Value i_22780 = t34560.now();
(void)f2312(i_22780, hot3_20173->v, world_19937, f3_19956, dz_19948, PX_19971, box10_19936, right_19970, L3_19992, c2_19935, near13_20079, board10_20177, st4_19938, PY_19972, line9_20031, pale2_20030, smear_20036, RG_19949, land2_19953, carX_19966, s2_19958, yh_19968, H0_19965, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042);
}
for (Walk t34562(({ const Value t34563 = world_19937; ({ const Value t34564[] = {Value((num(X02_20070->v) - 30.0)), add(X12_20071->v, Value(440.0))}; invoke(t34563, NM(437), SITE(22361), t34564, uint32_t(2)); }); })); t34562.next();) { Value e_22781 = t34562.now();
if (less(get(e_22781, NM(152), SITE(22362)), Value(0.0), 1)) {
(void)({ Value t34565 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); f2041(t34565, e_22781, board10_20177->v, laneTxt_20178, f2411(get(e_22781, NM(78), SITE(22363)), world_19937, land2_19953)); });
}
}
(void)({ const Value t34566 = get(world_19937, NM(1433), SITE(22364)); ({ const Value t34567[] = {made(SHAPE(393), {Value((less(get(get(land2_19953->v, NM(751), SITE(22365)), NM(585), SITE(22366)), Value(0.5), 1) && less(get(get(land2_19953->v, NM(751), SITE(22367)), NM(1435), SITE(22368)), Value(2.0), 0))), own9_19943->v, vel_19944->v, time_19950->v, len2_19954->v, get(L3_19992->v, NM(230), SITE(22369)), here3_19963->v, doy_19981->v, get(get(land2_19953->v, NM(751), SITE(22370)), NM(210), SITE(22371)), get(land2_19953->v, NM(1374), SITE(22372))})}; invoke(t34566, NM(429), SITE(22373), t34567, uint32_t(1)); }); });
Value fuel2_20182 = get(st4_19938, NM(473), SITE(22374)); T5_20183->v = ({ const Value t34568 = get(land2_19953->v, NM(751), SITE(22375)); ({ const Value t34569[] = {made(SHAPE(394), {get(st4_19938, NM(57), SITE(22376)), own9_19943->v, vel_19944->v, time_19950->v, get(L3_19992->v, NM(230), SITE(22377)), ({ const Value t34570 = get(st4_19938, NM(751), SITE(22378)); !t34570.none() ? t34570 : Value(1.0); }), get(st4_19938, NM(454), SITE(22379)), made(SHAPE(395), {G.ART_990}), Value(less(off3_19946, Value(0.4), 1)), get(st4_19938, NM(1330), SITE(22380)), off3_19946, ({ const Value t34571 = get(st4_19938, NM(293), SITE(22381)); !truthy(t34571) ? t34571 : made(SHAPE(396), {lampK_20002->v, highK_20003->v}); }), get(st4_19938, NM(1437), SITE(22382)), len2_19954->v, get(st4_19938, NM(160), SITE(22383)), get(st4_19938, NM(1438), SITE(22384)), made(SHAPE(397), {white2_19986->v, Value((less(doy_19981->v, Value(332.0), 1) && less(doy_19981->v, Value(359.0), 0)))}), get(st4_19938, NM(685), SITE(22385)), get(st4_19938, NM(1439), SITE(22386)), get(st4_19938, NM(368), SITE(22387))})}; invoke(t34568, NM(429), SITE(22388), t34569, uint32_t(1)); }); }); out10_20184->v = get(T5_20183->v, NM(585), SITE(22389)); zMe_20185->v = Value((num(({ Value t34577 = G.D5_1983; add(t34577, Value(({ Value t34576 = ({ const Value t34572[] = {({ const Value t34573 = world_19937; ({ const Value t34574[] = {own9_19943->v}; invoke(t34573, NM(154), SITE(22390), t34574, uint32_t(1)); }); }), out10_20184->v}; call(G.oursAt_273, undefined, t34572, uint32_t(2)); }); (num(t34576) * (1.0 - num(({ const Value t34575[] = {off3_19946, Value(0.5), Value(7.0)}; call(G.ease_259, undefined, t34575, uint32_t(3)); })))); }))); })) - num(off3_19946))); me_20186->v = Value((num(f3_19956->v) / num(add(zMe_20185->v, dz_19948->v)))); Value laneZ3_20187 = Value(function(w2467, "laneZ3", 1, {world_19937}, 2));
Value stage2_20196 = ({ const Value t34578 = get(T5_20183->v, NM(210), SITE(22391)); ({ const Value t34579[] = {Value(function(w2468, "", 1, {laneZ3_20187, Value(reinterpret_cast<uint64_t>(ride6_20190), 0), world_19937, Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(need3_20000), 0), Value(reinterpret_cast<uint64_t>(bore2_19999), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19995), 0), Value(reinterpret_cast<uint64_t>(onGround_19998), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0), Value(reinterpret_cast<uint64_t>(eye4_19964), 0), Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(rests_19939), 0), Value(reinterpret_cast<uint64_t>(facing_19979), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0)}, 2))}; invoke(t34578, NM(16), SITE(22392), t34579, uint32_t(1)); }); });
(void)({ const Value t34580 = stage2_20196; ({ const Value t34581[] = {listed({Value((num(zMe_20185->v) - 0.01)), self2_20203})}; invoke(t34580, NM(2), SITE(22393), t34581, uint32_t(1)); }); });
{
Value i_22784 = ({ Value t34583; t34583 = ({ const Value t34584 = fuel2_20182; if (t34584.none()) goto L34582; get(t34584, NM(556), SITE(22394)); }); L34582: t34583; }); Value at15_22785 = (truthy(({ const Value t34585 = i_22784; !truthy(t34585) ? t34585 : Value((std::fabs((num(get(i_22784, NM(78), SITE(22395))) - num(own9_19943->v))) < 300.0)); })) ? i_22784 : null); bool here_2_22786 = ((!!truthy(at15_22785) && less(v_19945->v, Value(0.3), 0)) && less(off3_19946, Value(9.0), 1)); Value id_22788 = get(get(world_19937, NM(79), SITE(22396)), NM(50), SITE(22397));
(void)({ const Value t34586 = get(land2_19953->v, NM(1442), SITE(22398)); ({ const Value t34587[] = {made(SHAPE(398), {own9_19943->v, vel_19944->v, get(st4_19938, NM(770), SITE(22399)), time_19950->v, fuel2_20182, len2_19954->v, off3_19946, Value(here_2_22786), made(SHAPE(397), {white2_19986->v, Value((less(doy_19981->v, Value(332.0), 1) && less(doy_19981->v, Value(359.0), 0)))})})}; invoke(t34586, NM(429), SITE(22400), t34587, uint32_t(1)); }); });
(void)({ const Value t34588 = get(land2_19953->v, NM(1018), SITE(22401)); ({ const Value t34589[] = {made(SHAPE(399), {Value((num(s2_19958->v) - num(({ const Value t34593 = ({ Value t34591; t34591 = ({ const Value t34592 = at15_22785; if (t34592.none()) goto L34590; get(t34592, NM(78), SITE(22402)); }); L34590: t34591; }); truthy(t34593) ? t34593 : Value(0.0); })))), dz_19948->v, time_19950->v, v_19945->v, Value(here_2_22786), listed({Value(f2470(get(box10_19936, NM(7), SITE(22403)), s2_19958, carX_19966, dz_19948, f3_19956, at15_22785)), Value(f2470(right_19970->v, s2_19958, carX_19966, dz_19948, f3_19956, at15_22785))}), ({ const Value t34603 = at15_22785; !truthy(t34603) ? t34603 : (({ Value t34602 = ({ Value t34600; t34600 = ({ const Value t34601 = get(land2_19953->v, NM(978), SITE(22412)); if (t34601.none()) goto L34599; get(t34601, NM(78), SITE(22413)); }); L34599: t34600; }); equal(t34602, get(at15_22785, NM(78), SITE(22414))); }) ? get(land2_19953->v, NM(978), SITE(22404)) : ({ const Value t34598 = made(SHAPE(400), {get(at15_22785, NM(78), SITE(22405)), (equal(get(at15_22785, NM(57), SITE(22406)), TX(42)) ? TX(42) : TX(41)), get(at15_22785, NM(144), SITE(22407)), (equal(get(at15_22785, NM(57), SITE(22409)), TX(42)) ? get(G.WC_1467, NM(1008), SITE(22408)) : ({ const Value t34594[] = {world_19937, at15_22785}; call(G.doorOf_1454, undefined, t34594, uint32_t(2)); })), (equal(get(at15_22785, NM(57), SITE(22410)), TX(42)) ? null : ({ const Value t34595[] = {world_19937, at15_22785}; call(G.roomOf_1448, undefined, t34595, uint32_t(2)); })), ({ const Value t34596[] = {id_22788, at15_22785}; call(G.roofTop_1453, undefined, t34596, uint32_t(2)); }), ({ const Value t34597[] = {id_22788, at15_22785}; call(G.reachOf_675, undefined, t34597, uint32_t(2)); })}); set(land2_19953->v, NM(978), t34598, SITE(22411)); t34598; })); }), (truthy(({ const Value t34604 = at15_22785; !truthy(t34604) ? t34604 : Value(less(off3_19946, Value(8.0), 1)); })) ? made(SHAPE(401), {Value((num(own9_19943->v) - num(get(at15_22785, NM(78), SITE(22415))))), zMe_20185->v, len2_19954->v}) : null), made(SHAPE(402), {id_22788, Value((!!truthy(at15_22785) && !!truthy(({ Value t34606; t34606 = ({ const Value t34607 = get(world_19937, NM(79), SITE(22416)); const Value t34608 = get(t34607, NM(390), SITE(22417)); if (t34608.none()) goto L34605; ({ const Value t34609[] = {world_19937, get(at15_22785, NM(78), SITE(22418))}; call(t34608, t34607, t34609, uint32_t(2)); }); }); L34605: t34606; })))), (truthy(({ const Value t34613 = ({ const Value t34610 = get(get(world_19937, NM(79), SITE(22420)), NM(390), SITE(22421)); !truthy(t34610) ? t34610 : at15_22785; }); !truthy(t34613) ? t34613 : ({ const Value t34611 = get(world_19937, NM(79), SITE(22422)); ({ const Value t34612[] = {world_19937, get(at15_22785, NM(78), SITE(22423))}; invoke(t34611, NM(390), SITE(22424), t34612, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_19963->v, NM(142), SITE(22419))), (less(get(here3_19963->v, NM(278), SITE(22426)), Value(0.1), 1) ? Value(0.0) : get(here3_19963->v, NM(141), SITE(22425))), Value((less(get(here3_19963->v, NM(278), SITE(22427)), Value(0.15), 1) ? 1.0 : 0.0)), white2_19986->v, get(L3_19992->v, NM(230), SITE(22428)), Value(Jmod(num(get(st4_19938, NM(160), SITE(22429))), 24.0)), ({ const Value t34618 = ({ const Value t34617 = ({ Value t34615; t34615 = ({ const Value t34616 = get(here3_19963->v, NM(307), SITE(22430)); if (t34616.none()) goto L34614; get(t34616, NM(1048), SITE(22431)); }); L34614: t34615; }); !t34617.none() ? t34617 : get(here3_19963->v, NM(307), SITE(22432)); }); !t34618.none() ? t34618 : Value(3.0); }), ({ const Value t34619 = get(here3_19963->v, NM(1204), SITE(22433)); truthy(t34619) ? t34619 : Value(0.0); }), doy_19981->v, ({ const Value t34620 = get(st4_19938, NM(1091), SITE(22434)); truthy(t34620) ? t34620 : Value(0.0); }), Value(!!truthy(get(st4_19938, NM(942), SITE(22435)))), get(L3_19992->v, NM(297), SITE(22436))})})}; invoke(t34588, NM(429), SITE(22437), t34589, uint32_t(1)); }); });
}
for (Walk t34621(stations_20082->v); t34621.next();) { Value i_22790 = t34621.now();
if (truthy(get(i_22790, NM(158), SITE(22438)))) {
{
Value q2_22791 = (truthy(({ const Value t34624 = ({ const Value t34622 = fuel2_20182; !truthy(t34622) ? t34622 : get(fuel2_20182, NM(556), SITE(22439)); }); !truthy(t34624) ? t34624 : Value((std::fabs(({ Value t34623 = get(get(fuel2_20182, NM(556), SITE(22440)), NM(78), SITE(22441)); (num(t34623) - num(get(i_22790, NM(78), SITE(22442)))); })) < 1.0)); })) ? fuel2_20182 : null);
(void)({ const Value t34625 = stage2_20196; ({ Arr* t34626 = array(3); spread(t34626, (equal(get(i_22790, NM(57), SITE(22448)), TX(42)) ? f1109(f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), i_22790) : ({ Value t34631 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); f1082(t34631, i_22790, q2_22791, (({ Value t34630 = ({ Value t34628; t34628 = ({ const Value t34629 = get(get(land2_19953->v, NM(1018), SITE(22444)), NM(1074), SITE(22445)); if (t34629.none()) goto L34627; get(t34629, NM(78), SITE(22446)); }); L34627: t34628; }); equal(t34630, get(i_22790, NM(78), SITE(22447))); }) ? get(land2_19953->v, NM(1018), SITE(22443)) : null)); }))); spread(t34626, ({ const Value t34632 = get(land2_19953->v, NM(1442), SITE(22449)); ({ const Value t34633[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), i_22790}; invoke(t34632, NM(1401), SITE(22450), t34633, uint32_t(2)); }); })); spread(t34626, (({ Value t34639 = ({ Value t34637; t34637 = ({ const Value t34638 = get(get(land2_19953->v, NM(1018), SITE(22453)), NM(1074), SITE(22454)); if (t34638.none()) goto L34636; get(t34638, NM(78), SITE(22455)); }); L34636: t34637; }); equal(t34639, get(i_22790, NM(78), SITE(22456))); }) ? ({ const Value t34634 = get(land2_19953->v, NM(1018), SITE(22451)); ({ const Value t34635[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34634, NM(1401), SITE(22452), t34635, uint32_t(1)); }); }) : Value(array()))); const Value t34626r = invoke(t34625, NM(2), SITE(22457), t34626->a, uint32_t(t34626->n)); keep(t34626); t34626r; }); });
if (truthy(q2_22791)) {
{
Value p_22792 = f1095(f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), i_22790, q2_22791, own9_19943->v, len2_19954->v, undefined);
if (truthy(p_22792)) {
(void)({ const Value t34640 = stage2_20196; ({ const Value t34641[] = {p_22792}; invoke(t34640, NM(2), SITE(22458), t34641, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t34642(near13_20079->v); t34642.next();) { Value g_22793 = t34642.now();
if (((equal(get(g_22793, NM(57), SITE(22459)), TX(49)) && less(get(g_22793, NM(78), SITE(22460)), X12_20071->v, 0)) && less(get(g_22793, NM(76), SITE(22461)), X02_20070->v, 1))) {
(void)({ const Value t34643 = stage2_20196; ({ const Value t34644[] = {listed({Value(27.4), Value(function(w2471, "", 0, {world_19937, g_22793, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))})}; invoke(t34643, NM(2), SITE(22462), t34644, uint32_t(1)); }); });
}
}
(void)({ const Value t34645 = stage2_20196; ({ Arr* t34646 = array(2); spread(t34646, ({ const Value t34647 = get(world_19937, NM(1433), SITE(22463)); ({ const Value t34648[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34647, NM(1401), SITE(22464), t34648, uint32_t(1)); }); })); spread(t34646, f43(f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042))); const Value t34646r = invoke(t34645, NM(2), SITE(22465), t34646->a, uint32_t(t34646->n)); keep(t34646); t34646r; }); });
if (truthy(get(get(world_19937, NM(79), SITE(22466)), NM(1401), SITE(22467)))) {
(void)({ const Value t34649 = stage2_20196; ({ Arr* t34650 = array(1); spread(t34650, ({ const Value t34651 = get(world_19937, NM(79), SITE(22468)); ({ const Value t34652[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34651, NM(1401), SITE(22469), t34652, uint32_t(1)); }); })); const Value t34650r = invoke(t34649, NM(2), SITE(22470), t34650->a, uint32_t(t34650->n)); keep(t34650); t34650r; }); });
}
if (truthy(WX_19993->v)) {
(void)({ const Value t34653 = stage2_20196; ({ Arr* t34654 = array(1); spread(t34654, ({ const Value t34655 = WX_19993->v; ({ const Value t34656[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), made(SHAPE(403), {get(T5_20183->v, NM(210), SITE(22471)), laneZ3_20187, f2365(own9_19943->v, zMe_20185->v, carX_19966, s2_19958, f3_19956, dz_19948), me_20186->v, zMe_20185->v, len2_19954->v, lamps3_20005->v})}; invoke(t34655, NM(1401), SITE(22472), t34656, uint32_t(2)); }); })); const Value t34654r = invoke(t34653, NM(2), SITE(22473), t34654->a, uint32_t(t34654->n)); keep(t34654); t34654r; }); });
}
(void)({ const Value t34657 = stage2_20196; ({ Arr* t34658 = array(1); spread(t34658, f2036(f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), time_19950->v)); const Value t34658r = invoke(t34657, NM(2), SITE(22474), t34658->a, uint32_t(t34658->n)); keep(t34658); t34658r; }); });
{
Value d_22794 = ({ const Value t34659[] = {world_19937}; call(G.dustOf_1890, undefined, t34659, uint32_t(1)); });
(void)({ const Value t34660 = d_22794; ({ const Value t34661[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), T5_20183->v, made(SHAPE(404), {own9_19943->v, vel_19944->v, zMe_20185->v, len2_19954->v, Value(less(off3_19946, Value(0.4), 1)), white2_19986->v, ({ const Value t34662 = get(st4_19938, NM(154), SITE(22475)); truthy(t34662) ? t34662 : Value(0.0); })})}; invoke(t34660, NM(429), SITE(22476), t34661, uint32_t(3)); }); });
(void)({ const Value t34663 = stage2_20196; ({ Arr* t34664 = array(1); spread(t34664, ({ const Value t34665 = d_22794; ({ const Value t34666[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34665, NM(1401), SITE(22477), t34666, uint32_t(1)); }); })); const Value t34664r = invoke(t34663, NM(2), SITE(22478), t34664->a, uint32_t(t34664->n)); keep(t34664); t34664r; }); });
}
(void)({ const Value t34667 = stage2_20196; ({ const Value t34668[] = {Value(function(w2472, "", 2, {}, 2))}; invoke(t34667, NM(68), SITE(22479), t34668, uint32_t(1)); }); });
carY_20197->v = Value(f2366(get(here3_19963->v, NM(42), SITE(22480)), zMe_20185->v, yh_19968, H0_19965, f3_19956, dz_19948)); myX_20198->v = f2365(own9_19943->v, zMe_20185->v, carX_19966, s2_19958, f3_19956, dz_19948); pitch_20199->v = Value(std::atan((({ Value t34673 = ({ const Value t34669 = world_19937; ({ const Value t34670[] = {add(own9_19943->v, Value(1.3))}; invoke(t34669, NM(42), SITE(22481), t34670, uint32_t(1)); }); }); (num(t34673) - num(({ const Value t34671 = world_19937; ({ const Value t34672[] = {Value((num(own9_19943->v) - 1.3))}; invoke(t34671, NM(42), SITE(22482), t34672, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_19937, own9_19943->v);
Value tones_20200 = Value(object()); double kin4_20201 = f25(world_19937, own9_19943->v); mine5_20202->v = made(SHAPE(405), {Value(function(w2473, "tone", 1, {Value(kin4_20201), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), tones_20200, Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)), f2326(own9_19943->v, myX_20198->v, off3_19946, world_19937, L3_19992, facing_19979, sunX_19977, w_19940, near13_20079), ({ const Value t34674[] = {({ const Value t34675[] = {({ const Value t34676[] = {({ const Value t34677[] = {get(G.C_30, NM(39), SITE(22483))}; call(G.hex3_1914, undefined, t34677, uint32_t(1)); }), get(L3_19992->v, NM(267), SITE(22484)), Value((0.38 * num(get(L3_19992->v, NM(233), SITE(22485)))))}; call(G.mixc2_1916, undefined, t34676, uint32_t(3)); }), ({ const Value t34678[] = {get(L3_19992->v, NM(79), SITE(22486)), G.BLACK7_1994, Value(0.2)}; call(G.mixc2_1916, undefined, t34678, uint32_t(3)); }), Value((0.6 * num(get(L3_19992->v, NM(230), SITE(22487)))))}; call(G.mixc2_1916, undefined, t34675, uint32_t(3)); })}; call(G.hexOf2_1977, undefined, t34674, uint32_t(1)); })});
if (truthy(get(st4_19938, NM(1446), SITE(22488)))) {
(void)({ const Value t34679 = st4_19938; ({ const Value t34680[] = {c2_19935->v, Value(function(w2474, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2)), Value(function(w2475, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_20202), 0)}, 2)), right_19970->v}; invoke(t34679, NM(1446), SITE(22489), t34680, uint32_t(4)); }); });
}
for (Walk t34681(stage2_20196); t34681.next();) { Value p_22801 = t34681.now();
(void)({ const Value t34682 = p_22801; const Value t34683 = element(t34682, Value(1.0)); call(t34683, t34682, nullptr, uint32_t(0)); });
}
for (Walk t34684(get(T5_20183->v, NM(210), SITE(22490))); t34684.next();) { Value o_22802 = t34684.now();
if (truthy(({ const Value t34688 = ({ const Value t34687 = ({ const Value t34686 = ({ const bool t34685 = less(get(o_22802, NM(152), SITE(22491)), Value(0.0), 0); !t34685 ? Value(t34685) : get(o_22802, NM(676), SITE(22492)); }); !truthy(t34686) ? t34686 : get(o_22802, NM(1447), SITE(22493)); }); !truthy(t34687) ? t34687 : Value(less(get(o_22802, NM(78), SITE(22494)), own9_19943->v, 1)); }); !truthy(t34688) ? t34688 : Value((Jmod((num(time_19950->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_22803 = f2467(o_22802, world_19937); Value x_22804 = f2365(get(o_22802, NM(78), SITE(22495)), z_22803, carX_19966, s2_19958, f3_19956, dz_19948); double d_22805 = (num(get(o_22802, NM(78), SITE(22496))) - num(own9_19943->v));
if ((less(x_22804, Value((num(right_19970->v) - 6.0)), 0) || (d_22805 > 240.0))) {
continue;
}
(void)({ Value t34694 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); double t34695 = (num(right_19970->v) - 3.0); double t34696 = (f2366(({ const Value t34689 = world_19937; ({ const Value t34690[] = {get(o_22802, NM(78), SITE(22497))}; invoke(t34689, NM(42), SITE(22498), t34690, uint32_t(1)); }); }), z_22803, yh_19968, H0_19965, f3_19956, dz_19948) - 6.0); double t34697 = (34.0 - (10.0 * num(({ const Value t34691[] = {Value((d_22805 / 240.0))}; call(G.clamp4_256, undefined, t34691, uint32_t(1)); })))); Value t34698 = G.LAMP4_1993; f2073(t34694, Value(t34695), t34696, t34697, t34698, ({ double t34693 = (0.75 - (0.4 * num(({ const Value t34692[] = {Value((d_22805 / 240.0))}; call(G.clamp4_256, undefined, t34692, uint32_t(1)); })))); (t34693 * (0.55 + (0.45 * num(get(L3_19992->v, NM(230), SITE(22499)))))); })); });
}
}
}
if (!truthy(inTunnel_20052->v)) {
{
Value l_22806 = Value(array());
{ Value X_22807 = X02_20070->v;
for (; less(lengthOf(l_22806, SITE(22500)), Value(4.0), 0); ) {
{
Value q2_22808 = ({ const Value t34700 = world_19937; ({ const Value t34701[] = {X_22807}; invoke(t34700, NM(126), SITE(22501), t34701, uint32_t(1)); }); });
(void)({ const Value t34702 = l_22806; ({ const Value t34703[] = {q2_22808}; invoke(t34702, NM(2), SITE(22502), t34703, uint32_t(1)); }); });
if ((less(get(q2_22808, NM(76), SITE(22503)), X12_20071->v, 3) || ({ Value t34704 = get(q2_22808, NM(76), SITE(22504)); less(t34704, X_22807, 2); }))) {
break;
}
(void)(X_22807 = add(get(q2_22808, NM(76), SITE(22505)), Value(0.01)));
}
} }
if (less(lengthOf(l_22806, SITE(22506)), Value(2.0), 0)) {
(void)f2348(get(({ const Value t34705 = world_19937; ({ const Value t34706[] = {s2_19958->v, Value(12.0)}; invoke(t34705, NM(54), SITE(22507), t34706, uint32_t(2)); }); }), NM(409), SITE(22508)), world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, near13_20079, smear_20036, RG_19949, stop2_20083, s2_19958, off3_19946, bare6_19983, frost_20025, L3_19992, dry6_20026, now4_20017, ground5_20028, carX_19966, box10_19936, dz_19948, f3_19956, right_19970, bot_19969, yh_19968, PY_19972, c2_19935, PX_19971, N__20076, edge5_20157, back5_20158, P16_20073, line9_20031, eye4_19964, WX_19993, pale2_20030, white2_19986, autumn2_19982, rock3_20029, LEAFS2_20020, stations_20082, doy_19981, here3_19963, snowy7_20024, H0_19965, tone3_20035, airy2_20033, st4_19938, rested_20140, X12_20071, glare2_20009, land2_19953, sunEl_19975, rests_19939, SOFT9_19995, herd_20150, time_19950, dust2_20151, veh_20192, turn6_19952, blinkOn_20152, folk3_20146, looks_20145, v_19945, stroll2_20147, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, vel_19944, k_19955, here__19990, sky2_19974, lamps3_20005, lampK_20002, thick_20011, win3_20014, hour_20010, dew_20038, snow2_19984, ra_19987, rb_19988, rt_19989, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, ride6_20190, lives_20142, animal_20148, headlamp_20194, clearOf_20086, kit__20042, note2_20040, gone__19951, mo_19942, need3_20000, facing_19979, w_19940);
} else {
for (Walk t34707(l_22806); t34707.next();) { Value q2_22809 = t34707.now();
{
double zb_22810 = (Jmax(3.0, ({ double t34708 = (4.6 * num(f3_19956->v)); (t34708 / Jmax(1.0, (num(bot_19969->v) - num(yh_19968->v)))); })) - num(dz_19948->v)); Value zt_22811 = add(f2410(s2_19958->v, world_19937), Value(1.0)); Value a2_22813 = (equal(q2_22809, element(l_22806, 0.0)) ? Value((num(X02_20070->v) - 99.0)) : get(q2_22809, NM(137), SITE(22509))); Value b_22814 = (equal(q2_22809, element(l_22806, (num(lengthOf(l_22806, SITE(22511))) - 1.0))) ? add(X12_20071->v, Value(99.0)) : get(q2_22809, NM(76), SITE(22510)));
if (((({ Value t34709 = f2476(b_22814, zt_22811, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948); less(t34709, get(box10_19936, NM(7), SITE(22512)), 2); }) && ({ Value t34710 = f2476(b_22814, Value(zb_22810), PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948); less(t34710, get(box10_19936, NM(7), SITE(22513)), 2); })) || (less(f2476(a2_22813, zt_22811, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948), right_19970->v, 3) && less(f2476(a2_22813, Value(zb_22810), PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948), right_19970->v, 3)))) {
continue;
}
(void)({ const Value t34711 = c2_19935->v; invoke(t34711, NM(35), SITE(22514), nullptr, uint32_t(0)); });
(void)({ const Value t34712 = c2_19935->v; invoke(t34712, NM(186), SITE(22515), nullptr, uint32_t(0)); });
(void)({ const Value t34713 = c2_19935->v; ({ const Value t34714[] = {f2476(a2_22813, zt_22811, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948), get(box10_19936, NM(8), SITE(22516))}; invoke(t34713, NM(193), SITE(22517), t34714, uint32_t(2)); }); });
(void)({ const Value t34715 = c2_19935->v; ({ const Value t34716[] = {f2476(b_22814, zt_22811, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948), get(box10_19936, NM(8), SITE(22518))}; invoke(t34715, NM(192), SITE(22519), t34716, uint32_t(2)); }); });
(void)({ const Value t34717 = c2_19935->v; ({ const Value t34718[] = {f2476(b_22814, zt_22811, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948), Value((f2366(({ const Value t34719 = world_19937; ({ const Value t34720[] = {s2_19958->v}; invoke(t34719, NM(42), SITE(22520), t34720, uint32_t(1)); }); }), zt_22811, yh_19968, H0_19965, f3_19956, dz_19948) - 14.0))}; invoke(t34717, NM(192), SITE(22521), t34718, uint32_t(2)); }); });
(void)({ const Value t34721 = c2_19935->v; ({ const Value t34722[] = {f2476(b_22814, Value(zb_22810), PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(2.0))}; invoke(t34721, NM(192), SITE(22522), t34722, uint32_t(2)); }); });
(void)({ const Value t34723 = c2_19935->v; ({ const Value t34724[] = {f2476(a2_22813, Value(zb_22810), PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(2.0))}; invoke(t34723, NM(192), SITE(22523), t34724, uint32_t(2)); }); });
(void)({ const Value t34725 = c2_19935->v; ({ const Value t34726[] = {f2476(a2_22813, zt_22811, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948), Value((f2366(({ const Value t34727 = world_19937; ({ const Value t34728[] = {s2_19958->v}; invoke(t34727, NM(42), SITE(22524), t34728, uint32_t(1)); }); }), zt_22811, yh_19968, H0_19965, f3_19956, dz_19948) - 14.0))}; invoke(t34725, NM(192), SITE(22525), t34726, uint32_t(2)); }); });
(void)({ const Value t34729 = c2_19935->v; invoke(t34729, NM(191), SITE(22526), nullptr, uint32_t(0)); });
(void)({ const Value t34730 = c2_19935->v; invoke(t34730, NM(322), SITE(22527), nullptr, uint32_t(0)); });
(void)f2348(get(q2_22809, NM(128), SITE(22528)), world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, near13_20079, smear_20036, RG_19949, stop2_20083, s2_19958, off3_19946, bare6_19983, frost_20025, L3_19992, dry6_20026, now4_20017, ground5_20028, carX_19966, box10_19936, dz_19948, f3_19956, right_19970, bot_19969, yh_19968, PY_19972, c2_19935, PX_19971, N__20076, edge5_20157, back5_20158, P16_20073, line9_20031, eye4_19964, WX_19993, pale2_20030, white2_19986, autumn2_19982, rock3_20029, LEAFS2_20020, stations_20082, doy_19981, here3_19963, snowy7_20024, H0_19965, tone3_20035, airy2_20033, st4_19938, rested_20140, X12_20071, glare2_20009, land2_19953, sunEl_19975, rests_19939, SOFT9_19995, herd_20150, time_19950, dust2_20151, veh_20192, turn6_19952, blinkOn_20152, folk3_20146, looks_20145, v_19945, stroll2_20147, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, vel_19944, k_19955, here__19990, sky2_19974, lamps3_20005, lampK_20002, thick_20011, win3_20014, hour_20010, dew_20038, snow2_19984, ra_19987, rb_19988, rt_19989, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, ride6_20190, lives_20142, animal_20148, headlamp_20194, clearOf_20086, kit__20042, note2_20040, gone__19951, mo_19942, need3_20000, facing_19979, w_19940);
(void)({ const Value t34731 = c2_19935->v; invoke(t34731, NM(40), SITE(22529), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2306(Value(false), X02_20070, X12_20071, world_19937, blocked_20085, land2_19953, stop2_20083, near13_20079, f3_19956, dz_19948, PX_19971, PY_19972, hot3_20173, smear_20036, mo_19942, tunnels_20081, stations_20082, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, s2_19958, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042, carX_19966, highK_20003);
if (truthy(mo_19942->v)) {
{
(void)({ const Value t34732 = mo_19942->v; ({ const Value t34733[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34732, NM(224), SITE(22530), t34733, uint32_t(1)); }); });
(void)({ const Value t34734 = mo_19942->v; ({ const Value t34735[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34734, NM(791), SITE(22531), t34735, uint32_t(1)); }); });
}
}
Value pools5_20206 = Value(array());
if (less(glare2_20009->v, Value(0.015), 1)) {
{
double far_2_22862 = ({ double t34736 = (1.0 - (0.75 * num(get(L3_19992->v, NM(1187), SITE(22532))))); (t34736 * (1.0 - (0.5 * num(white2_19986->v)))); });
if (truthy(lamps3_20005->v)) {
(void)({ Value t34740 = add(own9_19943->v, Value((num(len2_19954->v) * 0.47))); double t34741 = (((({ double t34738 = (less(off3_19946, Value(2.0), 1) ? 0.4 : 1.0); (t34738 * num(({ const Value t34737[] = {Value(4.4), Value(2.6), f2370(TX(79), RG_19949, ra_19987, rt_19989, rb_19988)}; call(G.mix3_257, undefined, t34737, uint32_t(3)); }))); }) * num(glare2_20009->v)) * Jmax(num(lampK_20002->v), num(highK_20003->v))) * far_2_22862); Value t34742 = ({ const Value t34739[] = {Value(80.0), Value(150.0), highK_20003->v}; call(G.mix3_257, undefined, t34739, uint32_t(3)); }); f2477(t34740, zMe_20185->v, Value(1.0), t34741, t34742, highK_20003->v, (less(len2_19954->v, Value(2.6), 0) ? 0.0 : 0.55), dz_19948, f3_19956, PX_19971, PY_19972, world_19937, right_19970, box10_19936, pools5_20206, c2_19935, yh_19968, white2_19986, L3_19992, carX_19966, RG_19949, here3_19963, edge5_20157, A3_20075, back5_20158, N__20076, bot_19969, s2_19958, H0_19965, ra_19987, rt_19989, rb_19988, M7_20072, X02_20070, dX_20069, P16_20073); });
}
double n3_22863 = 0.0;
for (Walk t34743(get(T5_20183->v, NM(210), SITE(22533))); t34743.next();) { Value o_22864 = t34743.now();
if ((((n3_22863 < 5.0) && (std::fabs((num(get(o_22864, NM(78), SITE(22534))) - num(s2_19958->v))) < 200.0)) && !(f2375(o_22864) || (less(get(o_22864, NM(160), SITE(22535)), Value(2.0), 1) && !truthy(get(o_22864, NM(1073), SITE(22536))))))) {
{
(n3_22863 = (n3_22863 + 1.0));
double b_22865 = ({ Value t34749 = f2376(o_22864, L3_19992, world_19937, need3_20000); (num(t34749) * num((equal(({ Value t34747; t34747 = ({ const Value t34748 = stop2_20083->v; if (t34748.none()) goto L34746; get(t34748, NM(57), SITE(22539)); }); L34746: t34747; }), TX(41)) ? ({ const Value t34744[] = {Value(std::fabs(({ double t34745 = (num(get(o_22864, NM(78), SITE(22537))) - 10.0); (t34745 - num(get(stop2_20083->v, NM(78), SITE(22538)))); }))), Value(18.0), Value(34.0)}; call(G.ease_259, undefined, t34744, uint32_t(3)); }) : Value(1.0)))); });
if ((b_22865 > 0.02)) {
(void)({ Value t34752 = ({ Value t34751 = get(o_22864, NM(78), SITE(22540)); add(t34751, Value((({ Value t34750 = get(o_22864, NM(152), SITE(22541)); (num(t34750) * num(get(o_22864, NM(59), SITE(22542)))); }) * 0.47))); }); Value t34753 = f2467(o_22864, world_19937); Value t34754 = get(o_22864, NM(152), SITE(22543)); double t34755 = (((3.6 * num(glare2_20009->v)) * b_22865) * far_2_22862); f2477(t34752, t34753, t34754, t34755, Value(80.0), Value(0.0), (less(get(o_22864, NM(59), SITE(22544)), Value(2.6), 0) ? 0.0 : 0.55), dz_19948, f3_19956, PX_19971, PY_19972, world_19937, right_19970, box10_19936, pools5_20206, c2_19935, yh_19968, white2_19986, L3_19992, carX_19966, RG_19949, here3_19963, edge5_20157, A3_20075, back5_20158, N__20076, bot_19969, s2_19958, H0_19965, ra_19987, rt_19989, rb_19988, M7_20072, X02_20070, dX_20069, P16_20073); });
}
}
}
}
}
}
if (truthy(WX_19993->v)) {
(void)f2290(Value(function(w2484, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(myX_20198), 0), Value(reinterpret_cast<uint64_t>(carY_20197), 0), Value(reinterpret_cast<uint64_t>(me_20186), 0), Value(reinterpret_cast<uint64_t>(zMe_20185), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), laneZ3_20187, Value(reinterpret_cast<uint64_t>(T5_20183), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(highK_20003), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2)), inTunnel_20052, tunnels_20081, c2_19935, box10_19936, right_19970, bot_19969, X02_20070, X12_20071, PX_19971, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
} else {
if (less(get(here3_19963->v, NM(141), SITE(22545)), Value(0.02), 1)) {
{
double n3_22866 = Jround((((70.0 * num(get(here3_19963->v, NM(141), SITE(22546)))) * num(w_19940->v)) / 440.0)); double fall3_22867 = (truthy(get(here3_19963->v, NM(278), SITE(22547))) ? 1.4 : 6.5); Value rel_22868 = add(vel_19944->v, get(here3_19963->v, NM(307), SITE(22548))); double a2_22869 = (truthy(get(here3_19963->v, NM(278), SITE(22549))) ? 0.5 : 0.3);
(void)({ Value t34761 = c2_19935->v; ({ const Value t34760 = ({ Value t34759 = c2_19935->v; ({ const Value t34758 = ({ const Value t34756[] = {({ const Value t34757[] = {get(L3_19992->v, NM(49), SITE(22550)), G.WHITE9_1991, Value((truthy(get(here3_19963->v, NM(278), SITE(22551))) ? 0.7 : 0.35))}; call(G.mixc2_1916, undefined, t34757, uint32_t(3)); }), Value(a2_22869)}; call(G.css2_1915, undefined, t34756, uint32_t(2)); }); set(t34759, NM(185), t34758, SITE(22552)); t34758; }); }); set(t34761, NM(27), t34760, SITE(22553)); t34760; }); });
(void)({ Value t34763 = c2_19935->v; ({ const double t34762 = (truthy(get(here3_19963->v, NM(278), SITE(22554))) ? 1.3 : 0.8); set(t34763, NM(189), Value(t34762), SITE(22555)); t34762; }); });
(void)({ const Value t34764 = c2_19935->v; invoke(t34764, NM(186), SITE(22556), nullptr, uint32_t(0)); });
double expo_22870 = (truthy(get(here3_19963->v, NM(278), SITE(22557))) ? 0.012 : 0.028);
{ double i_22871 = 0.0;
for (; (i_22871 < n3_22866); (i_22871 = (i_22871 + 1.0))) {
{
double z_22872 = (14.0 + (70.0 * num(({ const Value t34766[] = {Value(12.0), Value(i_22871)}; call(G.hash_260, undefined, t34766, uint32_t(2)); })))); double m3_22873 = (num(f3_19956->v) / num(add(Value(z_22872), dz_19948->v))); double W9_22874 = ((num(w_19940->v) / m3_22873) + 6.0); double HH2_22875 = ((num(h4_19941) / m3_22873) + 4.0); double px3_22876 = Jmod((Jmod(({ double t34768 = (num(({ const Value t34767[] = {Value(13.0), Value(i_22871)}; call(G.hash_260, undefined, t34767, uint32_t(2)); })) * W9_22874); (t34768 - num(add(s2_19958->v, f2364(TX(1354), get(here3_19963->v, NM(307), SITE(22558)), gone__19951)))); }), W9_22874) + W9_22874), W9_22874); double py2_22877 = Jmod((Jmod(({ double t34772 = ({ double t34770 = (num(({ const Value t34769[] = {Value(14.0), Value(i_22871)}; call(G.hash_260, undefined, t34769, uint32_t(2)); })) * HH2_22875); (t34770 + (num(time_19950->v) * fall3_22867)); }); (t34772 + (truthy(get(here3_19963->v, NM(278), SITE(22559))) ? (std::sin(({ double t34771 = (num(time_19950->v) * 0.9); (t34771 + i_22871); })) * 0.4) : 0.0)); }), HH2_22875) + HH2_22875), HH2_22875); double x_22878 = (num(add(get(box10_19936, NM(7), SITE(22560)), Value((px3_22876 * m3_22873)))) - (3.0 * m3_22873)); double y_22879 = (num(add(get(box10_19936, NM(8), SITE(22561)), Value((py2_22877 * m3_22873)))) - (2.0 * m3_22873)); Value lx2_22880 = ({ const Value t34773[] = {Value(((num(rel_22868) * expo_22870) * m3_22873)), Value((-60.0)), Value(60.0)}; call(G.clamp4_256, undefined, t34773, uint32_t(3)); }); double ly2_22881 = Jmax(1.0, ((fall3_22867 * expo_22870) * m3_22873));
(void)({ const Value t34774 = c2_19935->v; ({ const Value t34775[] = {Value(x_22878), Value(y_22879)}; invoke(t34774, NM(193), SITE(22562), t34775, uint32_t(2)); }); });
(void)({ const Value t34776 = c2_19935->v; ({ const Value t34777[] = {add(Value(x_22878), lx2_22880), Value((y_22879 - ly2_22881))}; invoke(t34776, NM(192), SITE(22563), t34777, uint32_t(2)); }); });
}
} }
(void)({ const Value t34778 = c2_19935->v; invoke(t34778, NM(190), SITE(22564), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_19937, NM(79), SITE(22565)), NM(987), SITE(22566)))) {
(void)({ const Value t34779 = get(world_19937, NM(79), SITE(22567)); ({ const Value t34780[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t34779, NM(987), SITE(22568), t34780, uint32_t(1)); }); });
}
(void)({ Value t34785 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); f2077(t34785, (({ double t34784 = ({ Value t34783 = ({ const Value t34781 = get(land2_19953->v, NM(957), SITE(22569)); ({ const Value t34782[] = {Value(f25(world_19937, own9_19943->v)), own9_19943->v, time_19950->v}; invoke(t34781, NM(429), SITE(22570), t34782, uint32_t(3)); }); }); (num(t34783) * num(get(L3_19992->v, NM(298), SITE(22571)))); }); (t34784 * (1.0 - (0.3 * num(get(here3_19963->v, NM(213), SITE(22572)))))); }) * 0.6)); });
(void)f183();
(void)({ const Value t34786 = c2_19935->v; invoke(t34786, NM(40), SITE(22573), nullptr, uint32_t(0)); });
return made(SHAPE(406), {place9_19959, white2_19986->v, myX_20198->v, carY_20197->v, me_20186->v, out10_20184->v, get(mine5_20202->v, NM(231), SITE(22574)), L3_19992->v, Value(Jmax(num(lampK_20002->v), num(highK_20003->v))), Value(auto3_20001), get(mine5_20202->v, NM(318), SITE(22575)), get(mine5_20202->v, NM(274), SITE(22576))});
}
Value w2083(const Call& c) { (void)c;  return Value(f2083(c[0], c[1], c[2], c[3])); }
// glowOver 59462
Value f2129(double sun_20602, double all6_20603, Box* c2_19935, Value box10_19936, Box* right_19970, Box* w_19940, Box* sunX_19977, Box* L3_19992) { Globals& G = *now_; 
Value g_20604 = ({ const Value t35585 = c2_19935->v; ({ const Value t35586[] = {get(box10_19936, NM(7), SITE(22956)), Value(0.0), right_19970->v, Value(0.0)}; invoke(t35585, NM(300), SITE(22957), t35586, uint32_t(4)); }); });
{ double i_20605 = 0.0;
for (; (i_20605 <= 6.0); (i_20605 = (i_20605 + 1.0))) {
{
double u_20606 = (i_20605 / 6.0); double d_20607 = ({ double t35589 = (num(({ Value t35588 = get(box10_19936, NM(7), SITE(22958)); add(t35588, Value((num(w_19940->v) * u_20606))); })) - num(sunX_19977->v)); (t35589 / (num(w_19940->v) * 0.42)); }); double n3_20608 = (std::exp(((-d_20607) * d_20607)) * num(get(L3_19992->v, NM(1366), SITE(22959))));
(void)({ const Value t35590 = g_20604; ({ const Value t35591[] = {Value(u_20606), ({ const Value t35592[] = {({ const Value t35593[] = {({ const Value t35594 = L3_19992->v; ({ const Value t35595[] = {Value(u_20606)}; invoke(t35594, NM(379), SITE(22960), t35595, uint32_t(1)); }); }), get(L3_19992->v, NM(267), SITE(22961)), Value((0.7 * n3_20608))}; call(G.mixc2_1916, undefined, t35593, uint32_t(3)); }), Value(((all6_20603 * num(get(L3_19992->v, NM(786), SITE(22962)))) + (sun_20602 * n3_20608)))}; call(G.css2_1915, undefined, t35592, uint32_t(2)); })}; invoke(t35590, NM(45), SITE(22963), t35591, uint32_t(2)); }); });
}
} }
return g_20604;
}
// body3 60098
Value f2185(double q2_21060, Value all6_21061, Box* c2_19935, Value l_21044, double tk_21057, Box* WX_19993, Value name_21045, double blur3_20992, Box* sunX_19977, Box* w_19940) { Globals& G = *now_; if (missing(all6_21061)) all6_21061 = Value(true); 
(void)({ const Value t36756 = c2_19935->v; invoke(t36756, NM(186), SITE(23611), nullptr, uint32_t(0)); });
{ double i_21062 = 0.0;
for (; ({ double t36758 = i_21062; less(Value(t36758), lengthOf(l_21044, SITE(23612)), 0); }); (void)(i_21062 = (i_21062 + 5.0))) {
{
Value T6_21063 = element(l_21044, (i_21062 + 3.0)); double e_21064 = (truthy(q2_21060) ? (tk_21057 * Jmin(2.4, (0.7 + (num(T6_21063) * 0.016)))) : 0.0); Value X_21065 = element(l_21044, (i_21062 + 1.0));
if (truthy(WX_19993->v)) {
(void)(G.BEND_2030 = ({ const Value t36759 = WX_19993->v; ({ const Value t36760[] = {X_21065, element(l_21044, (i_21062 + 4.0)), name_21045}; invoke(t36759, NM(470), SITE(23613), t36760, uint32_t(3)); }); }));
}
if (((q2_21060 == 2.0) && less(T6_21063, Value(11.0), 1))) {
{
(void)({ const Value t36761 = c2_19935->v; invoke(t36761, NM(186), SITE(23614), nullptr, uint32_t(0)); });
(void)({ const Value t36762[] = {c2_19935->v, element(l_21044, i_21062), Value((num(X_21065) - ({ double t36763 = (tk_21057 * Jmin(2.4, (0.7 + (num(T6_21063) * 0.016)))); (t36763 * num(f2368(X_21065, sunX_19977, w_19940))); }))), ({ Value t36764 = element(l_21044, (i_21062 + 2.0)); add(t36764, Value(((tk_21057 * Jmin(2.4, (0.7 + (num(T6_21063) * 0.016)))) * 0.45))); }), T6_21063, Value((1.0 + (blur3_20992 / ((num(T6_21063) * 0.5) + 4.0))))}; call(G.poly_2031, undefined, t36762, uint32_t(6)); });
(void)({ const Value t36765 = c2_19935->v; invoke(t36765, NM(188), SITE(23615), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t36767 = (q2_21060 < 2.0); !t36767 ? Value(t36767) : ({ const Value t36766 = all6_21061; truthy(t36766) ? t36766 : Value(less(T6_21063, Value(11.0), 2)); }); }))) {
(void)({ const Value t36768[] = {c2_19935->v, element(l_21044, i_21062), (truthy(e_21064) ? Value((num(X_21065) - (e_21064 * num(f2368(X_21065, sunX_19977, w_19940))))) : X_21065), (truthy(e_21064) ? add(element(l_21044, (i_21062 + 2.0)), Value((e_21064 * 0.45))) : element(l_21044, (i_21062 + 2.0))), T6_21063, Value((1.0 + (blur3_20992 / ((num(T6_21063) * 0.5) + 4.0))))}; call(G.poly_2031, undefined, t36768, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// pt 60955
Value f2243(double u_21480, double w__21481, Value x_21433, double K_21476, double S37_21475, double m3_21428, Value y_21434) { 
return listed({add(x_21433, Value((((u_21480 * K_21476) - (w__21481 * S37_21475)) * m3_21428))), Value((num(y_21434) - (((4.0 + (u_21480 * S37_21475)) + (w__21481 * K_21476)) * m3_21428)))});
}
// guards 61501
Value f2273(Value world_19937, Box* land2_19953, Box* X02_20070, Box* X12_20071, Value rail3_20169, Box* f3_19956, Box* dz_19948, Box* smear_20036, Box* PX_19971, Box* PY_19972, Box* c2_19935, Box* along3_20153, Box* L3_19992, Box* pale2_20030, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965) { 
Value zf_21690 = Value(function(w2274, "zf", 1, {world_19937}, 2));
for (Walk t38571(({ const Value t38572 = get(land2_19953->v, NM(123), SITE(24659)); ({ const Value t38573[] = {Value((num(X02_20070->v) - 20.0)), add(X12_20071->v, Value(20.0)), Value((-1.0))}; invoke(t38572, NM(1490), SITE(24660), t38573, uint32_t(3)); }); })); t38571.next();) { Value g_21693 = t38571.now();
if (truthy(get(g_21693, NM(57), SITE(24661)))) { (void)f2275(g_21693, zf_21690, X02_20070, X12_20071, f3_19956, dz_19948, smear_20036, PX_19971, PY_19972, world_19937, c2_19935, along3_20153, L3_19992, carX_19966, s2_19958, yh_19968, H0_19965);
 } else { (void)({ Value t38574 = get(g_21693, NM(134), SITE(24662)); Value t38575 = get(g_21693, NM(135), SITE(24663)); f2287(t38574, t38575, zf_21690, Value(0.75), Value(1.0), get(g_21693, NM(668), SITE(24664)), X02_20070, X12_20071, f3_19956, dz_19948, c2_19935, along3_20153, PX_19971, PY_19972, world_19937, L3_19992, pale2_20030, smear_20036, carX_19966, s2_19958, yh_19968, H0_19965); });
 }
}
return undefined;
}
// slab3 61741
Value f2305(Value X0__21853, Value X1__21854, double h0_21855, Value h1_21856, Value col_21857, double al_21858, Box* PX_19971, double TZ2_21794, Box* smear_20036, Box* k_19955, Box* PY_19972, Box* c2_19935, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Value world_19937, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double x02_21859 = ({ Value t39022 = f2365(X0__21853, Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948); (num(t39022) - ((num(smear_20036->v) * num(k_19955->v)) * 0.35)); }); Value x12_21860 = ({ Value t39023 = f2365(X1__21854, Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948); add(t39023, Value(((num(smear_20036->v) * num(k_19955->v)) * 0.35))); }); double y_21861 = f2366(f2303(Value((num(add(X0__21853, X1__21854)) / 2.0)), world_19937), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948);
(void)({ Value t39028 = c2_19935->v; ({ const Value t39027 = ({ const Value t39024[] = {col_21857, Value(({ double t39026 = (al_21858 * ({ Value t39025 = f2365(X1__21854, Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948); (num(t39025) - num(f2365(X0__21853, Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948))); })); (t39026 / Jpow(Jmax(0.01, (num(x12_21860) - x02_21859)), 1.0)); }))}; call(G.css2_1915, undefined, t39024, uint32_t(2)); }); set(t39028, NM(27), t39027, SITE(24908)); t39027; }); });
(void)({ const Value t39029 = c2_19935->v; ({ const Value t39030[] = {Value(x02_21859), Value((y_21861 - (num(h1_21856) * num(k_19955->v)))), Value((num(x12_21860) - x02_21859)), Value(((num(h1_21856) - h0_21855) * num(k_19955->v)))}; invoke(t39029, NM(46), SITE(24909), t39030, uint32_t(4)); }); });
return undefined;
}
// edge5 61248
Value f2449(Value z_22684, Value up6_22685, double M7_20072, Box* PX_19971, Box* X02_20070, double dX_20069, Box* PY_19972, Value P16_20073, Box* c2_19935, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { if (missing(up6_22685)) up6_22685 = Value(0.0); 
{ double i_22686 = 0.0;
for (; (i_22686 <= M7_20072); (i_22686 = (i_22686 + 1.0))) {
{
Value q2_22687 = f2448(i_22686, z_22684); Value x_22688 = f2365(add(X02_20070->v, Value((i_22686 * dX_20069))), q2_22687, carX_19966, s2_19958, f3_19956, dz_19948); double y_22689 = f2366(add(element(P16_20073, i_22686), up6_22685), q2_22687, yh_19968, H0_19965, f3_19956, dz_19948);
if (truthy(i_22686)) { (void)({ const Value t40694 = c2_19935->v; ({ const Value t40695[] = {x_22688, Value(y_22689)}; invoke(t40694, NM(192), SITE(25926), t40695, uint32_t(2)); }); });
 } else { (void)({ const Value t40696 = c2_19935->v; ({ const Value t40697[] = {x_22688, Value(y_22689)}; invoke(t40696, NM(193), SITE(25927), t40697, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2449(const Call& c) { (void)c; const double M7_20072 = num(c.fn->held_()[0]); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_20069 = num(c.fn->held_()[3]); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P16_20073 = c.fn->held_()[5]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2449(c[0], c[1], M7_20072, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); }
// X 64378
Value f2524(Value a2_23106, Value x_23081, Value m3_23083) { 
return add(x_23081, Value((num(a2_23106) * num(m3_23083))));
}
Value w2524(const Call& c) { (void)c; const Value x_23081 = c.fn->held_()[0]; const Value m3_23083 = c.fn->held_()[1]; return Value(f2524(c[0], x_23081, m3_23083)); }
// joint2 65735
Value f2542(Value name_23183, Value front6_23184, Value tow_23185, Value can5_23186) { Globals& G = *now_; 
const Value t41605 = listOf(get(front6_23184, NM(468), SITE(26622))); Value x_23187 = element(t41605, 0.0); Value t_23188 = ({ Obj* t41606 = object(5); copyInto(t41606, tow_23185); t41606->put(NM(720), Value((num(get(tow_23185, NM(720), SITE(26623))) - num(x_23187)))); t41606->put(NM(657), Value((num(get(tow_23185, NM(657), SITE(26624))) - num(x_23187)))); t41606->put(NM(4), ({ const Value t41607 = get(tow_23185, NM(4), SITE(26625)); ({ const Value t41608[] = {Value(function(w2543, "", 1, {x_23187}, 2))}; invoke(t41607, NM(16), SITE(26626), t41608, uint32_t(1)); }); })); t41606->put(NM(669), listed({Value((num(element(get(tow_23185, NM(669), SITE(26627)), 0.0)) - num(x_23187))), element(get(tow_23185, NM(669), SITE(26628)), 1.0)})); Value{t41606}; });
for (Walk t41609(G.KEYS2_2173); t41609.next();) { Value k_23191 = t41609.now();
if (equal(Value(kindOf(element(t_23188, k_23191))), TX(130))) {
(void)({ const Value t41611 = ({ const Value t41610[] = {element(t_23188, k_23191), Value((-num(x_23187)))}; call(G.slide2_2172, undefined, t41610, uint32_t(2)); }); put(t_23188, k_23191, t41611); t41611; });
}
}
(void)({ const Value t41612[] = {front6_23184}; call(G.ready5_2174, undefined, t41612, uint32_t(1)); });
(void)({ const Value t41613[] = {t_23188}; call(G.ready5_2174, undefined, t41613, uint32_t(1)); });
(void)({ const Value t41615 = G.JOINT_1057; const Value t41616 = name_23183; Value t41614 = element(t41615, t41616); if (!truthy(t41614)) { t41614 = Value(function(w2544, "", 0, {front6_23184, t_23188}, 2)); put(t41615, t41616, t41614); } t41614; });
if (truthy(can5_23186)) {
(void)({ const Value t41618 = G.CAN_1086; const Value t41619 = name_23183; Value t41617 = element(t41618, t41619); if (!truthy(t41617)) { t41617 = can5_23186; put(t41618, t41619, t41617); } t41617; });
}
return undefined;
}
// function 66235
Value w2570(const Call& c) { (void)c;     Value q2_23401 = c[0]; 
return Value((truthy(get(q2_23401, NM(629), SITE(26933))) ? 1.0 : 0.0));
}
// function 67807
Value w2620(const Call& c) { (void)c;   const Value on13_23747 = c.fn->held_()[0]; const Value i0_23736 = c.fn->held_()[1]; const Value dx_23739 = c.fn->held_()[2];  Value i_23748 = c[0]; 
return Value(less(({ const Value t42779[] = {Value((num(add(i0_23736, i_23748)) * num(dx_23739)))}; call(on13_23747, undefined, t42779, uint32_t(1)); }), Value(0.6), 1));
}
// great 68166
Value f2650(Value K_23994, Value zr_23995) { Globals& G = *now_; 
if (truthy(get(K_23994, NM(420), SITE(27572)))) {
return undefined;
}
for (Walk t43201(get(K_23994, NM(224), SITE(27573))); t43201.next();) { Value t_23996 = t43201.now();
if ((equal(get(t_23996, NM(57), SITE(27574)), TX(79)) && !truthy(get(t_23996, NM(133), SITE(27575))))) {
for (Walk t43202(({ const Value t43203[] = {K_23994, t_23996}; call(G.greats_2277, undefined, t43203, uint32_t(2)); })); t43202.next();) { Value q2_23997 = t43202.now();
{
if ((equal(zr_23995, Value(480.0)) ? less(get(q2_23997, NM(146), SITE(27576)), Value(260.0), 0) : less(get(q2_23997, NM(146), SITE(27577)), Value(260.0), 3))) {
continue;
}
double m3_23998 = ({ Value t43205 = get(K_23994, NM(208), SITE(27578)); (num(t43205) / num(({ Value t43204 = get(q2_23997, NM(146), SITE(27579)); add(t43204, get(K_23994, NM(319), SITE(27580))); }))); }); Value X_23999 = ({ const Value t43206 = K_23994; ({ const Value t43207[] = {get(q2_23997, NM(78), SITE(27581)), get(q2_23997, NM(146), SITE(27582))}; invoke(t43206, NM(328), SITE(27583), t43207, uint32_t(2)); }); }); double wide4_24000 = (num(add(({ Value t43208 = G.HALF2_2275; element(t43208, get(q2_23997, NM(124), SITE(27584))); }), Value(20.0))) * m3_23998);
if ((less(X_23999, Value((num(get(get(K_23994, NM(84), SITE(27585)), NM(7), SITE(27586))) - wide4_24000)), 0) || less(X_23999, add(get(K_23994, NM(332), SITE(27587)), Value(wide4_24000)), 1))) {
continue;
}
(void)({ const Value t43209 = get(get(get(K_23994, NM(157), SITE(27588)), NM(79), SITE(27589)), NM(1402), SITE(27590)); const Value t43210 = element(t43209, get(q2_23997, NM(124), SITE(27591))); ({ const Value t43211[] = {K_23994, q2_23997, made(SHAPE(38), {X_23999, add(({ const Value t43212 = K_23994; ({ const Value t43213[] = {({ const Value t43214 = get(K_23994, NM(79), SITE(27592)); ({ const Value t43215[] = {get(q2_23997, NM(78), SITE(27593)), get(q2_23997, NM(146), SITE(27594))}; invoke(t43214, NM(54), SITE(27595), t43215, uint32_t(2)); }); }), get(q2_23997, NM(146), SITE(27596))}; invoke(t43212, NM(329), SITE(27597), t43213, uint32_t(2)); }); }), Value(1.0)), Value(m3_23998), ({ const Value t43216[] = {K_23994, get(q2_23997, NM(146), SITE(27598))}; call(G.near23_2115, undefined, t43216, uint32_t(2)); }), ({ const Value t43217 = K_23994; ({ const Value t43218[] = {({ const Value t43219 = K_23994; ({ const Value t43220[] = {get(K_23994, NM(49), SITE(27599)), get(get(K_23994, NM(198), SITE(27600)), NM(308), SITE(27601)), ({ const Value t43221 = K_23994; ({ const Value t43222[] = {get(q2_23997, NM(146), SITE(27602))}; invoke(t43221, NM(324), SITE(27603), t43222, uint32_t(1)); }); })}; invoke(t43219, NM(269), SITE(27604), t43220, uint32_t(3)); }); }), Value(0.7)}; invoke(t43217, NM(268), SITE(27605), t43218, uint32_t(2)); }); }), Value(function(w2651, "r", 1, {q2_23997}, 2))})}; call(t43210, t43209, t43211, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 68342
Value w2673(const Call& c) { Globals& G = *now_; (void)c;   const Value i_24083 = c.fn->held_()[0]; const Value L3_24079 = c.fn->held_()[1]; const Value d_24080 = c.fn->held_()[2];  Value K3_24111 = c[0]; Value P17_24112 = c[1]; 
{ double e_24113 = 0.0;
for (; (e_24113 < 5.0); (e_24113 = (e_24113 + 1.0))) {
{
Value lamp8_24114 = ({ const Value t43561[] = {K3_24111, Value(double(i32(num(add(i_24083, Value(e_24113)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2270, undefined, t43561, uint32_t(3)); }); double a2_24115 = (3.0 + (e_24113 * 4.0)); double h4_24116 = ({ double t43563 = (2.6 + (1.1 * std::sin(({ double t43562 = (num(get(K3_24111, NM(161), SITE(27788))) * 0.9); (t43562 + (e_24113 * 1.3)); })))); (t43563 * (0.6 + (0.4 * Jmod(e_24113, 2.0)))); }); double g_24117 = 5.0; Value w_24118 = Value(array());
{ double q2_24119 = 0.0;
for (; (q2_24119 <= g_24117); (q2_24119 = (q2_24119 + 1.0))) {
{
double u_24120 = (((q2_24119 / g_24117) * 2.0) - 1.0);
(void)({ const Value t43565 = w_24118; ({ const Value t43566[] = {listed({Value((a2_24115 + (u_24120 * 0.7))), Value((0.9 + (h4_24116 * (1.0 - (u_24120 * u_24120)))))})}; invoke(t43565, NM(2), SITE(27789), t43566, uint32_t(1)); }); });
}
} }
(void)({ const Value t43567 = P17_24112; ({ const Value t43568[] = {listed({w_24118, ({ const Value t43569 = w_24118; ({ const Value t43570[] = {Value(function(w2674, "", 1, {Value(a2_24115)}, 2))}; invoke(t43569, NM(16), SITE(27790), t43570, uint32_t(1)); }); })}), ({ const Value t43571 = K3_24111; ({ const Value t43572[] = {({ const Value t43573 = K3_24111; ({ const Value t43574[] = {({ const Value t43575 = K3_24111; ({ const Value t43576[] = {get(L3_24079, NM(79), SITE(27791)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_24079, NM(298), SITE(27792))))))}; invoke(t43575, NM(269), SITE(27793), t43576, uint32_t(3)); }); }), ({ const Value t43577 = K3_24111; ({ const Value t43578[] = {lamp8_24114, G.WHITE2_478, Value(0.16)}; invoke(t43577, NM(269), SITE(27794), t43578, uint32_t(3)); }); }), Value((0.86 * num(d_24080)))}; invoke(t43573, NM(269), SITE(27795), t43574, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_24080))))}; invoke(t43571, NM(268), SITE(27796), t43572, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P17_24112, NM(270), SITE(27797))))))}; invoke(t43567, NM(281), SITE(27798), t43568, uint32_t(3)); }); });
if (less(d_24080, Value(0.02), 1)) {
(void)({ const Value t43579 = P17_24112; ({ const Value t43580[] = {Value(a2_24115), Value(1.2), Value(3.4), lamp8_24114, Value(0.3)}; invoke(t43579, NM(294), SITE(27799), t43580, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 87331
Value w3095(const Call& c) { (void)c;   const Value G17_27490 = c.fn->held_()[0];  Value __27518 = c[0]; Value e_27519 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_27519) * (num(G17_27490) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_27519) * (num(G17_27490) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 88057
Value w3127(const Call& c) { (void)c;   const Value w_27856 = c.fn->held_()[0];  Value __27885 = c[0]; Value e_27886 = c[1]; 
return listed({listed({Value(((num(e_27886) * num(w_27856)) / 16.0)), Value(4.2)}), listed({Value(((num(e_27886) * num(w_27856)) / 16.0)), Value(5.0)})});
}
// locksFor 90952
Value f3148(Value t_28074, Value kind3_28075) { Globals& G = *now_; 
Value l_28076 = Value(array()); Value n3_28077 = ({ const Value t52137 = get(t_28074, NM(65), SITE(32677)); truthy(t52137) ? t52137 : TX(2); });
if (equal(kind3_28075, TX(366))) {
{
(void)({ const Value t52138 = l_28076; ({ const Value t52139[] = {({ const Value t52140[] = {add(TX(308), Value(Jround(num(get(t_28074, NM(78), SITE(32678)))))), ({ const Value t52141[] = {Value((({ Value t52142 = get(t_28074, NM(78), SITE(32679)); (num(t52142) - (3.0 * G.ROOM9_2937)); }) + 14.0)), Value(4.0)}; call(G.row3_2943, undefined, t52141, uint32_t(2)); }), Value(1.0), TX(366), n3_28077}; call(G.lock_2944, undefined, t52140, uint32_t(5)); }), ({ const Value t52143[] = {add(TX(2191), Value(Jround(num(get(t_28074, NM(78), SITE(32680)))))), ({ const Value t52144[] = {Value((({ Value t52145 = get(t_28074, NM(76), SITE(32681)); (num(t52145) - G.ROOM9_2937); }) - 14.0)), Value(4.0)}; call(G.row3_2943, undefined, t52144, uint32_t(2)); }), Value((-1.0)), TX(366), n3_28077}; call(G.lock_2944, undefined, t52143, uint32_t(5)); })}; invoke(t52138, NM(2), SITE(32682), t52139, uint32_t(2)); }); });
return l_28076;
}
}
Value H6_28078 = get(t_28074, NM(77), SITE(32683));
(void)({ const Value t52146 = l_28076; ({ const Value t52147[] = {({ const Value t52148[] = {add(TX(343), Value(Jround(num(get(t_28074, NM(78), SITE(32684)))))), ({ const Value t52149[] = {add(get(t_28074, NM(78), SITE(32685)), Value(12.0)), Value(4.0)}; call(G.row3_2943, undefined, t52149, uint32_t(2)); }), Value(1.0), TX(1862), n3_28077, made(SHAPE(483), {element(H6_28078, 0.0)})}; call(G.lock_2944, undefined, t52148, uint32_t(6)); })}; invoke(t52146, NM(2), SITE(32686), t52147, uint32_t(1)); }); });
{ double i_28079 = 1.0;
for (; ({ double t52151 = i_28079; less(Value(t52151), lengthOf(H6_28078, SITE(32687)), 0); }); (i_28079 = (i_28079 + 1.0))) {
if (({ bool t52152 = equal(get(element(H6_28078, (i_28079 - 1.0)), NM(57), SITE(32688)), TX(1885)); !(t52152 == equal(get(element(H6_28078, i_28079), NM(57), SITE(32689)), TX(1885))); })) {
{
double m3_28080 = (num(({ Value t52153 = get(element(H6_28078, (i_28079 - 1.0)), NM(135), SITE(32690)); add(t52153, get(element(H6_28078, i_28079), NM(134), SITE(32691))); })) / 2.0);
(void)({ const Value t52154 = l_28076; ({ const Value t52155[] = {({ const Value t52156[] = {add(TX(2192), Value(Jround(m3_28080))), ({ const Value t52157[] = {Value((m3_28080 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2943, undefined, t52157, uint32_t(3)); }), Value(0.0), TX(1719), n3_28077, made(SHAPE(484), {element(H6_28078, i_28079), element(H6_28078, (i_28079 - 1.0))})}; call(G.lock_2944, undefined, t52156, uint32_t(6)); })}; invoke(t52154, NM(2), SITE(32692), t52155, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52158 = l_28076; ({ const Value t52159[] = {({ const Value t52160[] = {add(TX(17), Value(Jround(num(get(t_28074, NM(78), SITE(32693)))))), ({ const Value t52161[] = {Value(({ double t52162 = (num(get(t_28074, NM(76), SITE(32694))) - 12.0); (t52162 - G.CHAMBER_2940); })), Value(4.0)}; call(G.row3_2943, undefined, t52161, uint32_t(2)); }), Value((-1.0)), TX(1862), n3_28077, made(SHAPE(483), {({ const Value t52163 = H6_28078; ({ const Value t52164[] = {Value((-1.0))}; invoke(t52163, NM(54), SITE(32695), t52164, uint32_t(1)); }); })})}; call(G.lock_2944, undefined, t52160, uint32_t(6)); })}; invoke(t52158, NM(2), SITE(32696), t52159, uint32_t(1)); }); });
return l_28076;
}
// function 95311
Value w3433(const Call& c) { (void)c;   const Value K_30032 = c.fn->held_()[0]; const Value w_30041 = c.fn->held_()[1];   
return f3445(K_30032, w_30041);
}
// function 99124
Value w3611(const Call& c) { (void)c;     Value v_31444 = c[0]; 
return Value((num(v_31444) * 0.74));
}
// function 99327
Value w3637(const Call& c) { (void)c;     Value v_31566 = c[0]; 
return Value((num(v_31566) * 0.8));
}
// W9 100794
double f3767(double u_32557, Value K_32539, Value e_32550, Value s2_32543, double d_32552, Value L__32549) { 
return ({ double t62909 = ((0.22 * std::sin(num(add(Value((({ Value t62908 = get(K_32539, NM(161), SITE(38845)); (num(t62908) * (2.4 + (num(e_32550) * 0.3))); }) - (u_32557 * 5.0))), s2_32543)))) * u_32557); (t62909 - (((d_32552 * num(L__32549)) * 0.7) * u_32557)); });
}
// function 104852
Value w3812(const Call& c) { (void)c;   const Value w_32931 = c.fn->held_()[0]; const double S03_32928 = num(c.fn->held_()[1]); const Value len2_32929 = c.fn->held_()[2];  Value u_32934 = c[0]; 
return Value(less(({ const Value t63681 = w_32931; ({ const Value t63682[] = {Value((S03_32928 + (num(u_32934) * num(len2_32929)))), Value(function(w3813, "", 1, {}, 2))}; invoke(t63681, NM(334), SITE(39232), t63682, uint32_t(2)); }); }), Value(0.1), 1));
}
// h4 104973
Value f3834(double e_33125, Value sd_33083, double k_33097) { Globals& G = *now_; 
return ({ const Value t63871[] = {sd_33083, Value((763.0 + e_33125)), Value(k_33097)}; call(G.hash_260, undefined, t63871, uint32_t(3)); });
}
// function 105726
Value w3954(const Call& c) { Globals& G = *now_; (void)c;   const Value K_34008 = c.fn->held_()[0]; const Value sc_34005 = c.fn->held_()[1];  Value e_34036 = c[0]; 
Value c2_34037 = get(get(e_34036, NM(1133), SITE(40470)), NM(1002), SITE(40471));
if (!truthy(c2_34037)) {
{
for (Walk t65487(K_34008); t65487.next();) { Value k_34038 = t65487.now();
if (truthy(get(k_34038, NM(1002), SITE(40472)))) {
{
(void)(c2_34037 = get(k_34038, NM(1002), SITE(40473)));
break;
}
}
}
}
}
return ({ const Value t65488[] = {({ const Value t65489 = sc_34005; ({ const Value t65490[] = {c2_34037, Value(0.5)}; invoke(t65489, NM(315), SITE(40474), t65490, uint32_t(2)); }); }), get(get(e_34036, NM(1133), SITE(40475)), NM(663), SITE(40476))}; call(G.dim3_3555, undefined, t65488, uint32_t(2)); });
}
// function 105763
Value w3963(const Call& c) { (void)c;   const Value A3_34049 = c.fn->held_()[0];  Value e_34064 = c[0]; 
double v_34065 = f3936(A3_34049, e_34064); bool is_34066 = (!!truthy(get(get(e_34064, NM(1133), SITE(40514)), NM(317), SITE(40515))) && ({ Value t65521 = get(get(get(e_34064, NM(1133), SITE(40516)), NM(317), SITE(40517)), NM(50), SITE(40518)); equal(t65521, get(A3_34049, NM(50), SITE(40519))); }));
return Value((is_34066 ? Jmax(v_34065, 0.3) : Jmin(v_34065, (-0.3))));
}
// arm3 107583
Value f4122(double s2_35221, double ex_35222, double ey_35223, double hx8_35224, double hy2_35225, double sh3_35190, Value sleeve2_35194, Value worn4_35185, Value top3_35177, Value skin3_35174, Value hand7_35195, double lean5_35192, double hip_35189, Value L3_35182, double n3_35161) { Globals& G = *now_; 
(void)f4118(listed({listed({Value(((s2_35221 * 0.19) + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 - 0.05))}), listed({Value(ex_35222), Value(ey_35223)})}), 0.1, sleeve2_35194, L3_35182);
(void)({ Value t67337 = listed({listed({Value(ex_35222), Value(ey_35223)}), listed({Value(hx8_35224), Value(hy2_35225)})}); f4118(t67337, 0.085, ((((equal(worn4_35185, TX(2484)) || equal(worn4_35185, TX(2485))) || equal(worn4_35185, TX(2482))) || (((less(f4117(6.0, n3_35161), Value(0.5), 3) && !truthy(element(G.LONG6_3683, worn4_35185))) && !equal(worn4_35185, TX(2478))) && !equal(worn4_35185, TX(2474)))) ? top3_35177 : skin3_35174), L3_35182); });
(void)f4119(hx8_35224, hy2_35225, 0.055, 0.055, skin3_35174, L3_35182);
(void)({ const Value t67338 = hand7_35195; ({ const Value t67339[] = {listed({Value(hx8_35224), Value(hy2_35225)})}; invoke(t67338, NM(2), SITE(41573), t67339, uint32_t(1)); }); });
return undefined;
}
// x 109898
double f4163(double k_35536) { 
return ((0.13 * std::sin((k_35536 * 1.7))) - 0.05);
}
// function 112446
Value w4271(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36398 = c.fn->held_()[0];  Value q3_36400 = c[0]; 
return Value((((!equal(q3_36400, s2_36398) && equal(get(q3_36400, NM(1779), SITE(42720)), TX(88))) && less(get(q3_36400, NM(262), SITE(42721)), Value(0.3), 0)) && ({ Value t69279 = ({ const Value t69277[] = {get(q3_36400, NM(260), SITE(42722)), get(q3_36400, NM(261), SITE(42723)), get(s2_36398, NM(260), SITE(42724)), get(s2_36398, NM(261), SITE(42725))}; call(G.cross3_3815, undefined, t69277, uint32_t(4)); }); less(t69279, Value((0.9 * ({ Value t69278 = get(q3_36400, NM(4), SITE(42726)); Jmax(num(t69278), num(get(s2_36398, NM(4), SITE(42727)))); }))), 1); })));
}
// function 112897
Value w4334(const Call& c) { (void)c;   const Value q2_36678 = c.fn->held_()[0];  Value y2_36698 = c[0]; Value i_36699 = c[1]; Value l_36700 = c[2]; 
return Value((!truthy(i_36699) || ({ double t69974 = (num(y2_36698) - num(element(l_36700, (num(i_36699) - 1.0)))); (t69974 > ((num(get(q2_36678, NM(209), SITE(43388))) * 0.012) + 0.02)); })));
}
// one9 113642
Value f4459(Value a2_37441, Value d_37442, Value g_37438, Box* x02_37430, Value y02_37431, Box* x12_37432, Value y12_37433, Value L3_37421, Value c2_37416) { 
Value y_37443 = element(g_37438, 1.0);
for (Walk t70899(listed({listed({a2_37441, x02_37430->v, y02_37431}), listed({d_37442, x12_37432->v, y02_37431}), listed({d_37442, x12_37432->v, y12_37433}), listed({a2_37441, x02_37430->v, y02_37431}), listed({d_37442, x12_37432->v, y12_37433}), listed({a2_37441, x02_37430->v, y12_37433})})); t70899.next();) { const Value t70900 = listOf(t70899.now()); Value q2_37444 = element(t70900, 0.0); Value u_37445 = element(t70900, 1.0); Value v_37446 = element(t70900, 2.0);
(void)({ const Value t70901 = L3_37421; ({ const Value t70902[] = {element(q2_37444, 0.0), add(y_37443, v_37446), element(q2_37444, 1.0), Value(f4457(u_37445, c2_37416)), Value(f4458(v_37446, c2_37416))}; invoke(t70901, NM(2), SITE(44210), t70902, uint32_t(5)); }); });
}
return undefined;
}
// function 114822
Value w4526(const Call& c) { (void)c;   const Value seats2_37775 = c.fn->held_()[0]; const double a2_37760 = num(c.fn->held_()[1]); const Value b_37761 = c.fn->held_()[2]; const Value s2_37799 = c.fn->held_()[3]; const Value S37_37773 = c.fn->held_()[4]; const Value low9_37803 = c.fn->held_()[5]; const Value sc_37755 = c.fn->held_()[6]; const Value S03_37759 = c.fn->held_()[7]; const Value cache2_37762 = c.fn->held_()[8]; const Value out10_37757 = c.fn->held_()[9];  const Value t72000 = listOf(c[0]); Value X_37818 = element(t72000, 0.0); Value d_37819 = element(t72000, 1.0); Value y_37820 = element(t72000, 2.0); Value who3_37821 = element(t72000, 3.0); Value die2_37822 = element(t72000, 4.0); Value h4_37823 = element(t72000, 5.0); Value sit2_37824 = element(t72000, 6.0); 
if (f4538(X_37818, a2_37760, b_37761)) {
(void)({ const Value t72001 = seats2_37775; ({ const Value t72002[] = {listed({({ Value t72004 = f4522(d_37819, s2_37799); f4536(X_37818, t72004, ({ Value t72003 = (truthy(sit2_37824) ? Value((num(y_37820) - 0.46)) : y_37820); add(t72003, f4523((less(d_37819, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_37818) / 8.0)) * 8.0)), Value((Jround((num(d_37819) / 4.0)) * 4.0))})), S37_37773, low9_37803, a2_37760, b_37761, sc_37755, s2_37799, S03_37759, cache2_37762, out10_37757)); }), out10_37757, cache2_37762, sc_37755, S03_37759); }), who3_37821, die2_37822, h4_37823})}; invoke(t72001, NM(2), SITE(44833), t72002, uint32_t(1)); }); });
}
return undefined;
}
// F7 115372
double f4599(Value p_38340) { Globals& G = *now_; 
return ({ double t72768 = (-num(get(p_38340, NM(1700), SITE(45392)))); (t72768 - G.ARCH_3947); });
}
Value w4599(const Call& c) { (void)c;  return Value(f4599(c[0])); }
// function 118803
Value w4705(const Call& c) { (void)c;   const Value q2_38987 = c.fn->held_()[0];  Value x_38990 = c[0]; 
return Value((Jround((num(x_38990) - num(element(get(q2_38987, NM(7), SITE(45780)), 0.0)))) * 4.0));
}
// wideH 119074
double f4756(Value y_39216, double zH_39137, Value E2_39104, Value w_39114, Value len2_39116, Value Ol_39124) { Globals& G = *now_; 
Value z_39217 = add(Value(zH_39137), y_39216); Value t_39218 = f4755(z_39217, Ol_39124, len2_39116); Value s2_39219 = get(E2_39104, NM(1856), SITE(46444));
Value q2_39220 = Value(0.0);
{ double i_39221 = 1.0;
for (; ({ double t74607 = i_39221; less(Value(t74607), lengthOf(s2_39219, SITE(46445)), 0); }); (i_39221 = (i_39221 + 1.0))) {
if (({ double t74608 = (num(t_39218) - 3.0); less(Value(t74608), element(element(s2_39219, i_39221), 1.0), 2); })) {
{
(void)(q2_39220 = ({ const Value t74609[] = {element(element(s2_39219, (i_39221 - 1.0)), 0.0), element(element(s2_39219, i_39221), 0.0), ({ const Value t74610[] = {Value(({ double t74613 = ({ double t74611 = (num(t_39218) - 3.0); (t74611 - num(element(element(s2_39219, (i_39221 - 1.0)), 1.0))); }); (t74613 / Jmax(0.01, ({ Value t74612 = element(element(s2_39219, i_39221), 1.0); (num(t74612) - num(element(element(s2_39219, (i_39221 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_256, undefined, t74610, uint32_t(1)); })}; call(G.mix3_257, undefined, t74609, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t74616 = ({ const Value t74614 = q2_39220; truthy(t74614) ? t74614 : Value((num(w_39114) / 2.0)); }); (num(t74616) * num(({ const Value t74615[] = {get(E2_39104, NM(479), SITE(46446)), Value((num(z_39217) / num(len2_39116)))}; call(G.line4_4037, undefined, t74615, uint32_t(2)); }))); });
}
Value w4756(const Call& c) { (void)c; const double zH_39137 = num(c.fn->held_()[0]); const Value E2_39104 = c.fn->held_()[1]; const Value w_39114 = c.fn->held_()[2]; const Value len2_39116 = c.fn->held_()[3]; const Value Ol_39124 = c.fn->held_()[4]; return Value(f4756(c[0], zH_39137, E2_39104, w_39114, len2_39116, Ol_39124)); }
// function 119097
Value w4759(const Call& c) { (void)c;   const Value wide0_39147 = c.fn->held_()[0];  Value __39226 = c[0]; Value i_39227 = c[1]; 
double r_39228 = Jmin(Jmin(9.0, num(i_39227)), ((num(lengthOf(wide0_39147, SITE(46447))) - 1.0) - num(i_39227)));
Value s2_39229 = Value(0.0);
{ double e_39230 = (-r_39228);
for (; (e_39230 <= r_39228); (e_39230 = (e_39230 + 1.0))) {
(void)(s2_39229 = ({ Value t74621 = s2_39229; add(t74621, element(wide0_39147, add(i_39227, Value(e_39230)))); }));
} }
return Value((num(s2_39229) / ((2.0 * r_39228) + 1.0)));
}
// function 119682
Value w4883(const Call& c) { (void)c;   const Value side7_39103 = c.fn->held_()[0];  Value v_40010 = c[0]; 
return (truthy(get(side7_39103, NM(666), SITE(46675))) ? ({ const Value t75133 = side7_39103; ({ const Value t75134[] = {v_40010}; invoke(t75133, NM(666), SITE(46674), t75134, uint32_t(1)); }); }) : v_40010);
}
// hays 123361
Value f4956(Value P16_40348) { Globals& G = *now_; 
for (Walk t76084(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t76084.next();) { const Value t76085 = listOf(t76084.now()); Value y_40349 = element(t76085, 0.0); Value xs_40350 = element(t76085, 1.0);
for (Walk t76086(xs_40350); t76086.next();) { Value x_40351 = t76086.now();
for (Walk t76087(listed({Value((-1.0)), Value(1.0)})); t76087.next();) { Value s2_40352 = t76087.now();
{
double r_40353 = (less(y_40349, Value(200.0), 1) ? 46.0 : 58.0); double X_40354 = (num(s2_40352) * num(x_40351)); Value e_40355 = ({ const Value t76088[] = {Value(X_40354), Value((less(y_40349, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_40353), Value((less(y_40349, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov2_4045, undefined, t76088, uint32_t(4)); }); double Y_40356 = (less(y_40349, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t76089 = P16_40348; ({ const Value t76090[] = {e_40355, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t76089, NM(208), SITE(47096), t76090, uint32_t(2)); }); });
{ double i_40357 = 1.0;
for (; (i_40357 < 8.0); (i_40357 = (i_40357 + 1.0))) {
(void)({ const Value t76092 = P16_40348; ({ const Value t76093[] = {({ const Value t76094[] = {Value((X_40354 + (1.4 * std::sin((i_40357 * 2.0))))), Value((Y_40356 + (1.2 * std::cos((i_40357 * 3.0))))), Value(((r_40353 * i_40357) / 8.0))}; call(G.ov2_4045, undefined, t76094, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_40357) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t76092, NM(210), SITE(47097), t76093, uint32_t(4)); }); });
} }
{ double i_40358 = 0.0;
for (; (i_40358 < 34.0); (i_40358 = (i_40358 + 1.0))) {
{
Value a2_40359 = add(Value((i_40358 * 2.4)), y_40349); double q2_40360 = ((r_40353 * std::sqrt(((i_40358 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t76096 = P16_40348; ({ const Value t76097[] = {glue({TX(278), ({ const Value t76098[] = {Value((X_40354 + (q2_40360 * std::cos(num(a2_40359)))))}; call(G.N4_4041, undefined, t76098, uint32_t(1)); }), TX(1), ({ const Value t76099[] = {Value((Y_40356 + (q2_40360 * std::sin(num(a2_40359)))))}; call(G.N4_4041, undefined, t76099, uint32_t(1)); }), TX(2639), ({ const Value t76100[] = {Value((5.0 * std::sin((num(a2_40359) * 3.0))))}; call(G.N4_4041, undefined, t76100, uint32_t(1)); }), TX(1), ({ const Value t76101[] = {Value((4.0 * std::cos((num(a2_40359) * 5.0))))}; call(G.N4_4041, undefined, t76101, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_40358, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t76096, NM(210), SITE(47098), t76097, uint32_t(4)); }); });
}
} }
(void)({ const Value t76102 = P16_40348; ({ const Value t76103[] = {e_40355, Value((Y_40356 - r_40353)), Value((Y_40356 + r_40353)), listed({listed({Value(0.0), TX(260), Value(0.42)}), listed({Value(0.5), TX(260), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t76102, NM(271), SITE(47099), t76103, uint32_t(4)); }); });
(void)({ const Value t76104 = P16_40348; ({ const Value t76105[] = {e_40355, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t76104, NM(210), SITE(47100), t76105, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t76106 = P16_40348; ({ const Value t76107[] = {TX(2640), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t76106, NM(574), SITE(47101), t76107, uint32_t(4)); }); });
return undefined;
}
// function 137020
Value w4977(const Call& c) { (void)c;   const Value at15_40466 = c.fn->held_()[0];  Value q2_40488 = c[0]; 
return f4974(({ Arr* t76426 = array(1); spread(t76426, q2_40488); const Value t76426r = call(at15_40466, undefined, t76426->a, uint32_t(t76426->n)); keep(t76426); t76426r; }));
}
// function 158441
Value w5240(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42109 = c.fn->held_()[0]; const Value s2_42107 = c.fn->held_()[1];  Value k2_42111 = c[0]; 
return Value(((({ Value t79639 = get(element(G.KITS_122, k2_42111), NM(6), SITE(49703)); equal(t79639, get(c2_42109, NM(148), SITE(49704))); }) && !truthy(element(f5219(s2_42107), k2_42111))) && f5220(s2_42107, k2_42111)));
}
// function 162049
Value w5450(const Call& c) { (void)c;     Value x_42823 = c[0]; 
return get(x_42823, NM(153), SITE(51733));
}
// function 162919
Value w5557(const Call& c) { (void)c;     Value r_43179 = c[0]; 
return Value((equal(get(get(r_43179, NM(730), SITE(53357)), NM(57), SITE(53358)), TX(3314)) && !truthy(get(r_43179, NM(710), SITE(53359)))));
}
// function 164928
Value w5704(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43719 = c[0]; 
return ({ const Value t84659[] = {p2_43719}; call(G.silencer_1807, undefined, t84659, uint32_t(1)); });
}
// view 164952
Value w5714(const Call& c) { (void)c;   const Value G17_43726 = c.fn->held_()[0]; const Value a2_43737 = c.fn->held_()[1];  Value t_43753 = c[0]; 
return (less(t_43753, Value(8.7), 0) ? listed({add(get(G17_43726, NM(669), SITE(54180)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t84706 = a2_43737; ({ const Value t84707[] = {t_43753}; invoke(t84706, NM(353), SITE(54181), t84707, uint32_t(1)); }); }));
}
// function 165391
Value w5750(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43780 = c.fn->held_()[0];  Value p2_43881 = c[0]; 
return ({ const Value t85073[] = {p2_43881, made(SHAPE(905), {get(s2_43780, NM(1877), SITE(54367))})}; call(G.under10_5450, undefined, t85073, uint32_t(2)); });
}
// function 166234
Value w5818(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44138 = c[0]; 
(void)({ const Value t85719 = p2_44138; ({ const Value t85720[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t85719, NM(346), SITE(54726), t85720, uint32_t(3)); }); });
(void)({ const Value t85721 = p2_44138; ({ const Value t85722[] = {TX(4205), ({ const Value t85723 = p2_44138; ({ const Value t85724[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t85725[] = {TX(4206)}; call(dim15_44067, undefined, t85725, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t85726[] = {TX(4207)}; call(dim15_44067, undefined, t85726, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85727[] = {TX(4065)}; call(dim15_44067, undefined, t85727, uint32_t(1)); })})}; invoke(t85723, NM(271), SITE(54727), t85724, uint32_t(7)); }); })}; invoke(t85721, NM(253), SITE(54728), t85722, uint32_t(2)); }); });
(void)({ const Value t85728 = p2_44138; ({ const Value t85729[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t85730[] = {TX(1800)}; call(dim15_44067, undefined, t85730, uint32_t(1)); })}; invoke(t85728, NM(165), SITE(54729), t85729, uint32_t(5)); }); });
return undefined;
}
// function 166393
Value w5837(const Call& c) { (void)c;   const double L3_44070 = num(c.fn->held_()[0]); const Value R5_44064 = c.fn->held_()[1]; const Value dim15_44067 = c.fn->held_()[2]; const bool sn_44071 = truthy(c.fn->held_()[3]);  Value p2_44183 = c[0]; 
{ double a2_44184 = 0.0;
for (; (a2_44184 < L3_44070); (void)(a2_44184 = (a2_44184 + 0.05))) {
if (less(call(R5_44064, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t85997 = p2_44183; ({ const Value t85998[] = {listed({listed({Value(a2_44184), Value((-0.01))}), listed({Value(({ double t85999 = a2_44184; (t85999 + (0.02 * (num(call(R5_44064, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R5_44064, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t86000[] = {(sn_44071 ? TX(4188) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_44067, undefined, t86000, uint32_t(1)); }), Value(0.008)}; invoke(t85997, NM(210), SITE(54826), t85998, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166963
Value w5856(const Call& c) { (void)c;   const Value s2_44216 = c.fn->held_()[0];  Value p2_44272 = c[0]; 
return ({ const Value t86288 = p2_44272; ({ const Value t86289[] = {Value(0.0), Value(0.0), Value(function(w5857, "", 1, {s2_44216}, 2)), Value(0.0), Value(0.95)}; invoke(t86288, NM(463), SITE(55004), t86289, uint32_t(5)); }); });
}
// function 167053
Value w5881(const Call& c) { (void)c;     Value p3_44308 = c[0]; 
(void)({ const Value t86437 = p3_44308; ({ const Value t86438[] = {TX(4361), TX(4128)}; invoke(t86437, NM(253), SITE(55076), t86438, uint32_t(2)); }); });
(void)({ const Value t86439 = p3_44308; ({ const Value t86440[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4362), Value(1.0), Value(0.02)}; invoke(t86439, NM(165), SITE(55077), t86440, uint32_t(7)); }); });
return undefined;
}
// function 167069
Value w5884(const Call& c) { (void)c;     Value p3_44313 = c[0]; 
(void)({ const Value t86448 = p3_44313; ({ const Value t86449[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4344), Value(0.0)}; invoke(t86448, NM(165), SITE(55081), t86449, uint32_t(6)); }); });
(void)({ const Value t86450 = p3_44313; ({ const Value t86451[] = {TX(4364), Value(0.095), Value(0.19), Value(0.03), TX(4326)}; invoke(t86450, NM(160), SITE(55082), t86451, uint32_t(5)); }); });
(void)({ const Value t86452 = p3_44313; ({ const Value t86453[] = {TX(4365), Value(0.095), Value(0.13), Value(0.03), TX(4326)}; invoke(t86452, NM(160), SITE(55083), t86453, uint32_t(5)); }); });
(void)({ const Value t86454 = p3_44313; ({ const Value t86455[] = {TX(4366), Value(0.095), Value(0.09), Value(0.03), TX(4326)}; invoke(t86454, NM(160), SITE(55084), t86455, uint32_t(5)); }); });
(void)({ const Value t86456 = p3_44313; ({ const Value t86457[] = {TX(4367), Value(0.095), Value(0.05), Value(0.03), TX(4326)}; invoke(t86456, NM(160), SITE(55085), t86457, uint32_t(5)); }); });
return undefined;
}
// function 168112
Value w5928(const Call& c) { (void)c;   const Value X_44448 = c.fn->held_()[0];  Value p_44456 = c[0]; 
return ({ const Value t86841 = p_44456; ({ const Value t86842[] = {X_44448, Value(0.122), Value(function(w5929, "", 1, {}, 2))}; invoke(t86841, NM(463), SITE(55286), t86842, uint32_t(3)); }); });
}
// function 168331
Value w5980(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44584 = c.fn->held_()[0]; const double t1_44579 = num(c.fn->held_()[1]); const Value G17_44576 = c.fn->held_()[2]; const Value f3_44581 = c.fn->held_()[3];  Value p_44595 = c[0]; 
double j_44596 = (0.012 * std::sin((num(t_44584) * 34.0)));
if (less(t_44584, Value(t1_44579), 1)) {
{
for (Walk t87186(listed({listed({add(get(G17_44576, NM(720), SITE(55483)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G17_44576, NM(720), SITE(55484))) - 0.1)), Value(0.015)}), listed({add(get(f3_44581, NM(7), SITE(55485)), Value(0.5)), Value(0.018)})})); t87186.next();) { const Value t87187 = listOf(t87186.now()); Value q2_44597 = element(t87187, 0.0); Value b_44598 = element(t87187, 1.0);
(void)({ const Value t87188 = p_44595; ({ const Value t87189[] = {listed({listed({q2_44597, Value(0.0)}), listed({add(q2_44597, Value(0.06)), Value(0.0)}), listed({add(q2_44597, Value(0.04)), Value((num(b_44598) * 2.0))})}), TX(1728), G.INK14_5561, Value(0.006)}; invoke(t87188, NM(259), SITE(55486), t87189, uint32_t(4)); }); });
}
(void)({ const Value t87190 = p_44595; ({ const Value t87191[] = {Value((({ Value t87192 = get(f3_44581, NM(7), SITE(55487)); (num(t87192) - num(get(f3_44581, NM(165), SITE(55488)))); }) - 0.1)), Value(0.03), Value(function(w5981, "", 1, {}, 2))}; invoke(t87190, NM(463), SITE(55489), t87191, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t87193[] = {t_44584, Value(1.0), Value(12.4)}; call(G.on6_5563, undefined, t87193, uint32_t(3)); }))) {
(void)({ const Value t87194 = p_44595; ({ const Value t87195[] = {Value((num(get(G17_44576, NM(720), SITE(55490))) - 0.5)), add(get(G17_44576, NM(2259), SITE(55491)), Value(0.02)), Value(function(w5982, "", 1, {Value(j_44596)}, 2))}; invoke(t87194, NM(463), SITE(55492), t87195, uint32_t(3)); }); });
}
return undefined;
}
// fx 168448
Value w6025(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44725 = c.fn->held_()[0]; const double t0_44717 = num(c.fn->held_()[1]); const double x02_44718 = num(c.fn->held_()[2]); const Value G17_44715 = c.fn->held_()[3];  Value x__44732 = c[0]; Value V5_44733 = c[1]; 
if (truthy(({ const Value t87360[] = {t_44725, Value((t0_44717 + 0.28)), Value((t0_44717 + 1.6))}; call(G.on6_5563, undefined, t87360, uint32_t(3)); }))) {
(void)({ const Value t87361[] = {x__44732, ({ const Value t87362 = V5_44733; ({ const Value t87363[] = {add(f6020(t_44725, x02_44718, G17_44715, t0_44717), Value(0.4))}; invoke(t87362, NM(122), SITE(55620), t87363, uint32_t(1)); }); }), Value(({ Value t87364 = get(V5_44733, NM(8), SITE(55621)); (num(t87364) - (0.04 * num(get(V5_44733, NM(87), SITE(55622))))); })), get(V5_44733, NM(87), SITE(55623)), t_44725, Value(16.0), Value(0.9)}; call(G.sparks2_5382, undefined, t87361, uint32_t(7)); });
}
return undefined;
}
// at 168765
Value w6109(const Call& c) { Globals& G = *now_; (void)c;   const double B13_45004 = num(c.fn->held_()[0]); const Value way3_45005 = c.fn->held_()[1]; const Value base10_45007 = c.fn->held_()[2]; const double A3_45003 = num(c.fn->held_()[3]); const Value from3_44999 = c.fn->held_()[4]; const Value scene3_45012 = c.fn->held_()[5]; const Value host4_45011 = c.fn->held_()[6]; const Value G17_45001 = c.fn->held_()[7]; const Value col_45002 = c.fn->held_()[8]; const Value lx2_45010 = c.fn->held_()[9];  Value t_45021 = c[0]; 
if (less(t_45021, Value(B13_45004), 0)) {
{
Value q2_45028 = ({ Obj* t87877 = object(2); copyInto(t87877, ({ const Value t87878 = way3_45005; ({ const Value t87879[] = {t_45021}; invoke(t87878, NM(54), SITE(56002), t87879, uint32_t(1)); }); })); t87877->put(NM(160), t_45021); Value{t87877}; }); Value m4_45029 = f6096(TX(1425), q2_45028, t_45021, 0.0, base10_45007); Value go4_45030 = ({ const Value t87882 = ({ const Value t87880[] = {t_45021, Value(0.14), Value((A3_45003 - 0.02))}; call(G.on7_5608, undefined, t87880, uint32_t(3)); }); truthy(t87882) ? t87882 : ({ const Value t87881[] = {t_45021, Value((A3_45003 + 0.06)), Value((B13_45004 - 0.06))}; call(G.on7_5608, undefined, t87881, uint32_t(3)); }); });
return made(SHAPE(1002), {made(SHAPE(989), {made(SHAPE(990), {from3_44999, get(q2_45028, NM(989), SITE(56003)), made(SHAPE(1003), {Value(2.0)})})}), scene3_45012, listed({host4_45011, m4_45029}), listed({({ const Value t87883[] = {m4_45029, Value((num(get(G17_45001, NM(669), SITE(56004))) - 2.4)), Value(1.1), TX(4059)}; call(G.hose_5615, undefined, t87883, uint32_t(4)); })}), (truthy(go4_45030) ? ({ const Value t87884[] = {q2_45028, col_45002, Value(true)}; call(G.mist4_5614, undefined, t87884, uint32_t(3)); }) : null)});
}
}
double u_45022 = (num(t_45021) - B13_45004); Value r_45023 = ({ const Value t87885[] = {Value(u_45022), Value(0.1), Value(0.85)}; call(G.S20_5607, undefined, t87885, uint32_t(3)); }); Value hot3_45024 = ({ const Value t87886[] = {Value(u_45022), Value(0.95), Value(1.35)}; call(G.S20_5607, undefined, t87886, uint32_t(3)); }); Value X_45025 = ({ const Value t87887[] = {add(lx2_45010, Value(0.5)), lx2_45010, r_45023}; call(G.mix26_5604, undefined, t87887, uint32_t(3)); }); double py2_45026 = (truthy(get(G17_45001, NM(102), SITE(56007))) ? ((num(get(G17_45001, NM(460), SITE(56005))) * 0.95) + 0.42) : Jmax(num(add(get(G17_45001, NM(2259), SITE(56006)), Value(0.55))), 1.35)); Value m3_45027 = ({ Value t87889 = listed({listed({Value(0.0), add(lx2_45010, Value(1.06)), TX(1277)}), listed({Value(0.9), add(lx2_45010, Value(0.56)), TX(1277)}), listed({Value(1.05), add(lx2_45010, Value(0.56)), TX(1103)})}); f5680(Value(u_45022), TX(1425), t87889, ({ Obj* t87888 = object(3); copyInto(t87888, base10_45007); t87888->put(NM(152), Value((-1.0))); t87888->put(NM(58), null); Value{t87888}; })); });
if ((u_45022 < 1.0)) {
{
(void)({ const double t87890 = (-1.0); set(m3_45027, NM(152), Value(t87890), SITE(56008)); t87890; });
(void)({ Value t87891 = add(X_45025, Value(0.06)); f5681(m3_45027, t87891, Value(1.05), made(SHAPE(899), {Value(1.0)})); });
(void)({ const Value t87892 = ((u_45022 < 0.85) ? Value((num(get(m3_45027, NM(7), SITE(56009))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_45027, NM(149), t87892, SITE(56010)); t87892; });
if (({ Value t87893 = get(m3_45027, NM(149), SITE(56011)); !equal(t87893, ({ 0.0; undefined; })); })) {
(void)({ const double t87894 = 1.0; set(m3_45027, NM(677), Value(t87894), SITE(56012)); t87894; });
}
}
}
return made(SHAPE(1002), {made(SHAPE(989), {made(SHAPE(990), {from3_44999, null, made(SHAPE(1003), {Value(2.0)})})}), scene3_45012, listed({host4_45011, m3_45027}), listed({Value(function(w6110, "", 1, {X_45025, Value(py2_45026), hot3_45024, G17_45001}, 2))}), (less(hot3_45024, Value(0.02), 1) ? Value(function(w6111, "", 3, {X_45025, Value(py2_45026), hot3_45024}, 2)) : null)});
}
// function 169200
Value w6200(const Call& c) { (void)c;     Value p_45374 = c[0]; 
return Value(0.0);
}
// function 169973
Value w6225(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_45469 = c.fn->held_()[0]; const Value told5_45471 = c.fn->held_()[1]; const Value q2_45468 = c.fn->held_()[2];  Value k_45478 = c[0]; 
return ({ const bool t88757 = ((num(n3_45469) - num(({ const Value t88752 = element(told5_45471, k_45478); !t88752.none() ? t88752 : Value((-99.0)); }))) > 5.0); !t88757 ? Value(t88757) : ({ const bool t88756 = !truthy(element(element(G.STORIES3_5651, k_45478), 2.0)); t88756 ? Value(t88756) : ({ const Value t88753 = element(G.STORIES3_5651, k_45478); const Value t88754 = element(t88753, Value(2.0)); ({ const Value t88755[] = {q2_45468}; call(t88754, t88753, t88755, uint32_t(1)); }); }); }); });
}
// T5 176369
Value f6352(Value q2_46070, double W9_46071, double w_46066, Value p_46057, Value k_46064) { if (missing(W9_46071)) W9_46071 = w_46066; 
return ({ const Value t89865 = p_46057; ({ const Value t89866[] = {q2_46070, k_46064, Value(W9_46071)}; invoke(t89865, NM(290), SITE(57390), t89866, uint32_t(3)); }); });
}
// function 181513
Value w6418(const Call& c) { Globals& G = *now_; (void)c;     Value k_46293 = c[0]; 
return listed({k_46293, element(get(G.S36_6058, NM(2398), SITE(58262)), k_46293)});
}
// function 182325
Value w6429(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t90947 = get(G.body2_6032, NM(18), SITE(58508)); ({ const Value t90948[] = {TX(3044)}; invoke(t90947, NM(2446), SITE(58509), t90948, uint32_t(1)); }); });
}
// function 1284
Value w6655(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47131 = c.fn->held_()[0]; const Value w_47118 = c.fn->held_()[1]; const Value h4_47119 = c.fn->held_()[2];  Value n4_47133 = c[0]; Value i_47134 = c[1]; 
return ({ const Value t93594[] = {q2_47131, n4_47133, Value(((num(add(i_47134, Value(0.5))) / 4.0) * num(w_47118))), Value((num(h4_47119) - 5.0)), Value(11.0), get(G.C_30, NM(285), SITE(61189)), TX(11)}; call(G.label_55, undefined, t93594, uint32_t(7)); });
}
// max 3010
Value w6810(const Call& c) { (void)c;     Value r_48158 = c[0]; 
return Value((std::ceil(((num(r_48158) * 1.1) / 1000.0)) * 1000.0));
}
// amp 4236
Value w6879(const Call& c) { (void)c;     Value p_48587 = c[0]; Value x_48588 = c[1]; Value y_48589 = c[2]; Value h4_48590 = c[3]; Value c2_48591 = c[4]; Value w_48592 = c[5]; 
double q2_48593 = (num(h4_48590) / 2.0);
(void)({ const Value t97026 = p_48587; ({ const Value t97027[] = {c2_48591, w_48592, Value((num(x_48588) - (q2_48593 * 0.62))), add(y_48589, Value((q2_48593 * 0.85))), x_48588, Value((num(y_48589) - (q2_48593 * 0.85))), add(x_48588, Value((q2_48593 * 0.62))), add(y_48589, Value((q2_48593 * 0.85)))}; invoke(t97026, NM(49), SITE(63245), t97027, uint32_t(8)); }); });
(void)({ const Value t97028 = p_48587; ({ const Value t97029[] = {c2_48591, w_48592, Value((num(x_48588) - (q2_48593 * 0.38))), add(y_48589, Value((q2_48593 * 0.2))), add(x_48588, Value((q2_48593 * 0.38))), add(y_48589, Value((q2_48593 * 0.2)))}; invoke(t97028, NM(49), SITE(63246), t97029, uint32_t(6)); }); });
return undefined;
}
// back 6064
Value w7052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49577 = c[0]; Value S37_49578 = c[1]; 
(void)({ const Value t99672 = p_49577; ({ const Value t99673[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5362), TX(5632), Value(1.4)}; invoke(t99672, NM(312), SITE(64957), t99673, uint32_t(5)); }); });
(void)({ const Value t99674 = p_49577; ({ const Value t99675[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6253), TX(3909)}; invoke(t99674, NM(312), SITE(64958), t99675, uint32_t(4)); }); });
(void)({ const Value t99676[] = {Value(34.0), Value(function(w7053, "", 2, {p_49577, S37_49578, self}, 2))}; call(G.rowOf_167, undefined, t99676, uint32_t(2)); });
(void)({ const Value t99677[] = {Value(20.0), Value(function(w7054, "", 2, {p_49577, self}, 2))}; call(G.rowOf_167, undefined, t99677, uint32_t(2)); });
double n3_49579 = ({ Value t99678 = get(S37_49578, NM(256), SITE(64959)); (num(t99678) / num(get(S37_49578, NM(2607), SITE(64960)))); });
Value e_49580 = ({ const Value t99679 = p_49577; ({ const Value t99680[] = {S37_49578, Value((206.0 / n3_49579)), Value(10.0)}; invoke(t99679, NM(336), SITE(64961), t99680, uint32_t(3)); }); });
{ Value i_49585 = Value(0.0);
for (; less(i_49585, Value(n3_49579), 2); (void)(i_49585 = add(i_49585, e_49580))) {
{
double f3_49586 = (num(i_49585) / n3_49579); bool r_49587 = ({ double t99683 = ({ Value t99682 = i_49585; (num(t99682) * num(get(S37_49578, NM(2607), SITE(64962)))); }); less(Value(t99683), get(S37_49578, NM(24), SITE(64963)), 3); });
(void)({ const Value t99684 = p_49577; ({ const Value t99685[] = {Value(({ double t99687 = ({ Value t99686 = i_49585; (num(t99686) * num(get(S37_49578, NM(2607), SITE(64964)))); }); (t99687 / num(get(S37_49578, NM(2587), SITE(64965)))); })), Value((num(({ const Value t99688 = self; ({ const Value t99689[] = {Value(f3_49586)}; invoke(t99688, NM(122), SITE(64966), t99689, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t99690 = self; ({ const Value t99691[] = {Value(f3_49586)}; invoke(t99690, NM(276), SITE(64967), t99691, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_49579))), (r_49587 ? TX(5403) : TX(6254)), ({ Obj* t99692 = object(2); copyInto(t99692, G.SQUARE_161); t99692->put(NM(2561), Value(0.2)); Value{t99692}; })}; invoke(t99684, NM(2584), SITE(64968), t99685, uint32_t(6)); }); });
}
} }
(void)({ const Value t99693 = p_49577; ({ const Value t99694[] = {add(TX(5350), get(S37_49578, NM(2587), SITE(64969))), Value((-88.0)), Value(78.0), Value(7.6), TX(6255)}; invoke(t99693, NM(118), SITE(64970), t99694, uint32_t(5)); }); });
return undefined;
}
// arc 6734
Value w7134(const Call& c) { (void)c;     Value p_49899 = c[0]; Value S37_49900 = c[1]; Value col_49901 = c[2]; 
{ double i_49902 = 0.0;
for (; (i_49902 < 48.0); (i_49902 = (i_49902 + 1.0))) {
{
Value c2_49903 = ({ const Value t100645[] = {Value(({ double t100646 = ((i_49902 + 0.5) / 48.0); (t100646 * num(get(S37_49900, NM(256), SITE(65613)))); }))}; call(col_49901, undefined, t100645, uint32_t(1)); });
if (truthy(c2_49903)) {
(void)({ const Value t100647 = p_49899; ({ const Value t100648[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_49903, add(({ const Value t100649 = p_49899; ({ const Value t100650[] = {S37_49900, Value(({ double t100651 = (i_49902 / 48.0); (t100651 * num(get(S37_49900, NM(256), SITE(65614)))); }))}; invoke(t100649, NM(1428), SITE(65615), t100650, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t100652 = p_49899; ({ const Value t100653[] = {S37_49900, Value(({ double t100654 = ((i_49902 + 1.0) / 48.0); (t100654 * num(get(S37_49900, NM(256), SITE(65616)))); }))}; invoke(t100652, NM(1428), SITE(65617), t100653, uint32_t(2)); }); })) - 0.009))}; invoke(t100647, NM(48), SITE(65618), t100648, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// bar 7366
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value p_50270 = c[0]; Value x_50271 = c[1]; Value y_50272 = c[2]; Value w_50273 = c[3]; Value h4_50274 = c[4]; Value f3_50275 = c[5]; Value on13_50276 = c[6]; Value t101473 = c[7]; if (t101473.undef()) t101473 = TX(2719); Value off3_50277 = t101473; 
(void)({ const Value t101474 = p_50270; ({ const Value t101475[] = {x_50271, y_50272, w_50273, h4_50274, off3_50277}; invoke(t101474, NM(250), SITE(66515), t101475, uint32_t(5)); }); });
(void)({ const Value t101476 = p_50270; ({ const Value t101477[] = {x_50271, y_50272, Value((num(w_50273) * num(({ const Value t101478[] = {f3_50275}; call(G.clamp3_180, undefined, t101478, uint32_t(1)); })))), h4_50274, on13_50276}; invoke(t101476, NM(250), SITE(66516), t101477, uint32_t(5)); }); });
return undefined;
}
// function 8234
Value w7305(const Call& c) { (void)c;     const Value t102501 = listOf(c[0]); Value v_50761 = element(t102501, 0.0); Value i_50762 = c[1]; Value a2_50763 = c[2]; 
return Value(equal(({ const Value t102502 = a2_50763; ({ const Value t102503[] = {Value(function(w7306, "", 1, {v_50761}, 2))}; invoke(t102502, NM(476), SITE(67457), t102503, uint32_t(1)); }); }), i_50762));
}
// wantOf 8960
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51097 = c[0]; Value R5_51098 = c[1]; Value road6_51099 = c[2]; 
Value a2_51100 = ({ const Value t103473 = ({ Value t103470; t103470 = ({ const Value t103472 = ({ Value t103471 = G.USE_277; element(t103471, get(land2_51097, NM(50), SITE(68345))); }); if (t103472.none()) goto L103469; element(t103472, road6_51099); }); L103469: t103470; }); truthy(t103473) ? t103473 : Value(object()); }); Value b_51101 = ({ const Value t103475 = get(R5_51098, NM(2711), SITE(68346)); truthy(t103475) ? t103475 : ((equal(get(R5_51098, NM(439), SITE(68348)), Value(3.0)) && equal(road6_51099, TX(224))) ? made(SHAPE(1276), {Value(1.0)}) : ((equal(get(R5_51098, NM(439), SITE(68347)), Value(2.0)) && !equal(road6_51099, TX(224))) ? ({ Obj* t103474 = object(1); { const Name k_ = nameOf((equal(road6_51099, TX(79)) ? TX(2205) : TX(6559))); t103474->put(k_, Value(1.0)); } Value{t103474}; }) : null)); });
return (truthy(b_51101) ? b_51101 : a2_51100);
}
// tracksOf 9054
Value w7410(const Call& c) { (void)c;     Value q2_51116 = c[0]; 
return Value((2.0 * ({ double t103497 = Jround(num(add(get(q2_51116, NM(153), SITE(68358)), Value(0.3)))); (t103497 + Jround(num(add(get(q2_51116, NM(270), SITE(68359)), Value(0.3))))); })));
}
// lamp 9367
Value w7436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51301 = c[0]; Value x_51302 = c[1]; Value y_51303 = c[2]; Value m3_51304 = c[3]; Value col_51305 = c[4]; Value t103927 = c[5]; if (t103927.undef()) t103927 = Value(1.0); Value a2_51306 = t103927; 
if (!truthy(get(self, NM(1498), SITE(68715)))) {
return undefined;
}
double l_51307 = Jmin(60.0, ((({ double t103928 = std::fabs(num(get(K_51301, NM(1445), SITE(68716)))); (t103928 * num(get(self, NM(1498), SITE(68717)))); }) * num(m3_51304)) * 0.45));
if ((l_51307 > 4.0)) {
for (Walk t103929(listed({Value((-1.0)), Value(1.0)})); t103929.next();) { Value d_51308 = t103929.now();
(void)({ const Value t103930 = self; ({ const Value t103931[] = {get(K_51301, NM(167), SITE(68718)), get(K_51301, NM(268), SITE(68719)), x_51302, y_51303, Value((num(d_51308) * l_51307)), col_51305, Value(({ double t103932 = (0.3 * num(a2_51306)); (t103932 * num(get(get(K_51301, NM(198), SITE(68720)), NM(230), SITE(68721)))); })), Value(1.8)}; invoke(t103930, NM(49), SITE(68722), t103931, uint32_t(8)); }); });
}
}
return undefined;
}
// pic 9593
Value w7453(const Call& c) { (void)c;     Value w_51519 = c[0]; Value d_51520 = c[1]; 
return glue({TX(6562), w_51519, TX(6563), w_51519, TX(6564), d_51520, TX(4951)});
}
// chip2 9659
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value word4_51530 = c[0]; 
return glue({TX(6580), ({ const Value t104266 = element(G.KEYSIGN_329, word4_51530); truthy(t104266) ? t104266 : word4_51530; }), TX(54)});
}
// function 10647
Value w7532(const Call& c) { Globals& G = *now_; (void)c;   const Value t_51736 = c.fn->held_()[0]; const Value G17_51737 = c.fn->held_()[1]; const Value world_51735 = c.fn->held_()[2]; const Value key7_51739 = c.fn->held_()[3]; const Value n3_51738 = c.fn->held_()[4];  Value __51741 = c[0]; Value e_51742 = c[1]; 
double a2_51743 = std::ceil((num(add(get(t_51736, NM(78), SITE(69189)), Value(170.0))) / num(G17_51737))); double b_51744 = std::floor(((num(get(t_51736, NM(76), SITE(69190))) - 190.0) / num(G17_51737)));
return Value(std::floor((a2_51743 + (((b_51744 - a2_51743) * num(({ Value t104557 = add(e_51742, Value(0.2)); add(t104557, Value((0.6 * num(({ const Value t104556[] = {get(world_51735, NM(144), SITE(69191)), add(Value(1990.0), e_51742), key7_51739, Value(double(i32(num(get(t_51736, NM(78), SITE(69192)))) | i32(0.0)))}; call(G.hash_260, undefined, t104556, uint32_t(4)); }))))); }))) / num(n3_51738)))));
}
// save 11809
Value w7579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t104781 = G.stack_503; ({ const Value t104782[] = {G.kx_501, G.ky_502}; invoke(t104781, NM(2), SITE(69328), t104782, uint32_t(2)); }); });
(void)({ const Value t104783 = get(G.P3_491, NM(35), SITE(69329)); ({ const Value t104784[] = {self}; invoke(t104783, NM(242), SITE(69330), t104784, uint32_t(1)); }); });
return undefined;
}
// function 12020
Value w7595(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_51980 = c[0]; 
return ({ const Value t104893[] = {({ const Value t104894 = get(self, NM(4), SITE(69444)); ({ const Value t104895[] = {X_51980}; invoke(t104894, NM(154), SITE(69445), t104895, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t104893, uint32_t(1)); });
}
// near 12129
Value w7607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52049 = c[0]; Value b_52050 = c[1]; 
return ({ const Value t105047 = ({ const Value t105045 = self; ({ const Value t105046[] = {a2_52049, b_52050}; invoke(t105045, NM(75), SITE(69587), t105046, uint32_t(2)); }); }); ({ const Value t105048[] = {Value(function(w7608, "", 1, {}, 2))}; invoke(t105047, NM(56), SITE(69588), t105048, uint32_t(1)); }); });
}
// winter 12143
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value doy_52052 = c[0]; 
return ({ const Value t105049[] = {Value(std::cos(({ double t105050 = ((num(doy_52052) - 28.0) / 365.0); (t105050 * G.TAU9_535); }))), Value(0.72), Value(0.93)}; call(G.ease_259, undefined, t105049, uint32_t(3)); });
}
// lit3 13395
Value w7706(const Call& c) { (void)c;     Value K_52637 = c[0]; Value T5_52638 = c[1]; 
const Value t106589 = K_52637; needObject(t106589); Value c2_52639 = get(t106589, NM(167), SITE(70530)); Value L3_52640 = get(t106589, NM(198), SITE(70531)); Value css12_52641 = get(t106589, NM(268), SITE(70532)); Value mixc17_52642 = get(t106589, NM(269), SITE(70533)); Value v_52643 = ({ const Value t106590 = L3_52640; ({ const Value t106591[] = {Value(0.18)}; invoke(t106590, NM(299), SITE(70534), t106591, uint32_t(1)); }); }); Value base10_52644 = get(T5_52638, NM(275), SITE(70535));
if (less(v_52643, Value(0.02), 0)) {
return T5_52638;
}
Value made4_52645 = construct(global(NM(428), SITE(70536)), nullptr, uint32_t(0)); Value mat5_52646 = Value(function(w7707, "mat5", 2, {base10_52644, made4_52645, mixc17_52642, K_52637, T5_52638, L3_52640, css12_52641, v_52643, c2_52639}, 2));
(void)({ const Value t106592 = get(base10_52644, NM(297), SITE(70537)); set(mat5_52646, NM(297), t106592, SITE(70538)); t106592; });
return ({ Obj* t106593 = object(2); copyInto(t106593, T5_52638); t106593->put(NM(275), mat5_52646); Value{t106593}; });
}
// h4 13537
Value f7715(double q3_52685, Value T5_52675, Box* e_52680) { Globals& G = *now_; 
return ({ const Value t106673[] = {get(T5_52675, NM(271), SITE(70596)), e_52680->v, Value((q3_52685 + 80.0))}; call(G.hash_260, undefined, t106673, uint32_t(3)); });
}
// function 13600
Value w7732(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52743 = c.fn->held_()[0]; const Value i_52744 = c.fn->held_()[1];  Value z_52745 = c[0]; 
(void)({ const Value t106787[] = {K_52743, add(get(i_52744, NM(78), SITE(70686)), Value(40.0)), z_52745, TX(1295), TX(6604)}; call(G.cab_614, undefined, t106787, uint32_t(5)); });
for (Walk t106788(listed({Value(0.0), Value(1.0)})); t106788.next();) { Value e_52746 = t106788.now();
{
Value P16_52747 = f140(K_52743, made(SHAPE(38), {({ const Value t106789 = K_52743; ({ const Value t106790[] = {Value(({ double t106791 = (num(get(i_52744, NM(78), SITE(70687))) - 40.0); (t106791 + (num(e_52746) * 26.0)); })), z_52745}; invoke(t106789, NM(328), SITE(70688), t106790, uint32_t(2)); }); }), add(({ const Value t106792 = K_52743; ({ const Value t106793[] = {({ const Value t106794 = get(K_52743, NM(79), SITE(70689)); ({ const Value t106795[] = {Value(({ double t106796 = (num(get(i_52744, NM(78), SITE(70690))) - 40.0); (t106796 + (num(e_52746) * 26.0)); })), z_52745}; invoke(t106794, NM(54), SITE(70691), t106795, uint32_t(2)); }); }), z_52745}; invoke(t106792, NM(329), SITE(70692), t106793, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t106797 = get(K_52743, NM(208), SITE(70693)); (num(t106797) / num(add(z_52745, get(K_52743, NM(319), SITE(70694))))); })), ({ const Value t106798[] = {K_52743, z_52745}; call(G.matAt_598, undefined, t106798, uint32_t(2)); }), ({ const Value t106799 = K_52743; ({ const Value t106800[] = {get(K_52743, NM(49), SITE(70695)), Value(0.5)}; invoke(t106799, NM(268), SITE(70696), t106800, uint32_t(2)); }); }), Value(function(w7733, "r", 1, {i_52744, e_52746}, 2))}), undefined);
(void)({ const Value t106801 = P16_52747; ({ const Value t106802[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t106801, NM(84), SITE(70697), t106802, uint32_t(5)); }); });
(void)({ const Value t106803 = P16_52747; ({ const Value t106804[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t106805 = K_52743; ({ const Value t106806[] = {({ const Value t106807 = K_52743; ({ const Value t106808[] = {({ const Value t106809 = get(K_52743, NM(198), SITE(70698)); ({ const Value t106810[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t106809, NM(302), SITE(70699), t106810, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t106811 = get(K_52743, NM(198), SITE(70700)); ({ const Value t106812[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106811, NM(81), SITE(70701), t106812, uint32_t(4)); }); }))))}; invoke(t106807, NM(269), SITE(70702), t106808, uint32_t(3)); }); })}; invoke(t106805, NM(268), SITE(70703), t106806, uint32_t(1)); }); })}; invoke(t106803, NM(84), SITE(70704), t106804, uint32_t(5)); }); });
(void)({ const Value t106813 = P16_52747; ({ const Value t106814[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t106813, NM(280), SITE(70705), t106814, uint32_t(2)); }); });
(void)({ const Value t106815 = P16_52747; ({ const Value t106816[] = {(truthy(e_52746) ? TX(6605) : TX(6606)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t106815, NM(39), SITE(70706), t106816, uint32_t(4)); }); });
}
}
return undefined;
}
// function 14124
Value w7804(const Call& c) { (void)c;   const Value S37_53031 = c.fn->held_()[0];  Value x_53046 = c[0]; 
return listed({x_53046, ({ const Value t107581 = S37_53031; ({ const Value t107582[] = {x_53046, ({ const Value t107583 = S37_53031; ({ const Value t107584[] = {x_53046}; invoke(t107583, NM(368), SITE(71215), t107584, uint32_t(1)); }); })}; invoke(t107581, NM(209), SITE(71216), t107582, uint32_t(2)); }); })});
}
// function 14397
Value w7845(const Call& c) { (void)c;   const Value x_53264 = c.fn->held_()[0];  Value y_53265 = c[0]; Value n3_53266 = c[1]; 
return listed({listed({listed({x_53264, y_53265}), listed({add(x_53264, Value(0.9)), add(y_53265, Value(0.03))})}), listed({listed({add(x_53264, Value((truthy(double(i32(num(n3_53266)) & i32(1.0))) ? 0.32 : 0.58))), y_53265}), listed({add(x_53264, Value((truthy(double(i32(num(n3_53266)) & i32(1.0))) ? 0.34 : 0.56))), add(y_53265, Value(0.42))})})});
}
// function 14845
Value w7877(const Call& c) { (void)c;     Value p_53408 = c[0]; Value q2_53409 = c[1]; 
return Value(({ Value t108556 = element(q2_53409, 1.0); (num(t108556) - num(element(p_53408, 1.0))); }));
}
// q2 14908
Value f7885(Value l_53463, Value f3_53464, Value c2_53448, Value X_53452, Value m3_53451, Value y_53453) { 
(void)({ const Value t108739 = c2_53448; invoke(t108739, NM(186), SITE(71944), nullptr, uint32_t(0)); });
(void)({ const Value t108740 = l_53463; ({ const Value t108741[] = {Value(function(w7886, "", 2, {c2_53448, X_53452, m3_53451, y_53453}, 2))}; invoke(t108740, NM(21), SITE(71945), t108741, uint32_t(1)); }); });
(void)({ const Value t108742 = c2_53448; invoke(t108742, NM(191), SITE(71946), nullptr, uint32_t(0)); });
(void)({ const Value t108743 = f3_53464; set(c2_53448, NM(27), t108743, SITE(71947)); t108743; });
(void)({ const Value t108744 = c2_53448; invoke(t108744, NM(188), SITE(71948), nullptr, uint32_t(0)); });
(void)({ const Value t108745 = c2_53448; invoke(t108745, NM(190), SITE(71949), nullptr, uint32_t(0)); });
return undefined;
}
// stags 15500
Value w7940(const Call& c) { (void)c;     Value K_53778 = c[0]; Value q2_53779 = c[1]; 
(void)({ const Value t109505 = K_53778; ({ const Value t109506[] = {q2_53779, TX(1921), made(SHAPE(1312), {Value(5.0), Value(13.0)})}; invoke(t109505, NM(1487), SITE(72463), t109506, uint32_t(3)); }); });
return undefined;
}
// function 18550
Value w8141(const Call& c) { Globals& G = *now_; (void)c;   const Value world_55314 = c.fn->held_()[0]; const double G17_55316 = num(c.fn->held_()[1]);  Value g_55319 = c[0]; 
return ({ const bool t114047 = equal(({ const Value t114043[] = {world_55314, Value((num(add(g_55319, Value(0.5))) * G17_55316)), g_55319}; call(G.lookOf2_765, undefined, t114043, uint32_t(3)); }), TX(40)); !t114047 ? Value(t114047) : ({ const Value t114044[] = {({ const Value t114045 = world_55314; ({ const Value t114046[] = {Value(((num(g_55319) * G17_55316) - 3000.0)), Value(((num(g_55319) * G17_55316) + 3000.0))}; invoke(t114045, NM(75), SITE(75431), t114046, uint32_t(2)); }); }), Value((num(add(g_55319, Value(0.5))) * G17_55316)), Value(46.0)}; call(G.clear_396, undefined, t114044, uint32_t(3)); }); });
}
// inPit 18666
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value K_55345 = c[0]; Value i_55346 = c[1]; 
return Value(({ Value t114161 = ({ const Value t114158[] = {get(get(K_55345, NM(157), SITE(75511)), NM(144), SITE(75512)), get(i_55346, NM(78), SITE(75513))}; call(G.pit_744, undefined, t114158, uint32_t(2)); }); (num(t114161) * num(({ const Value t114159 = get(K_55345, NM(157), SITE(75514)); ({ const Value t114160[] = {get(i_55346, NM(78), SITE(75515)), Value(function(w8149, "", 1, {}, 2))}; invoke(t114159, NM(334), SITE(75516), t114160, uint32_t(2)); }); }))); }));
}
// function 18666
Value w8149(const Call& c) { (void)c;     Value R5_55347 = c[0]; 
return Value((truthy(get(R5_55347, NM(407), SITE(75517))) ? 1.0 : 0.0));
}
// heap 19205
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55462 = c[0]; Value a2_55463 = c[1]; Value b_55464 = c[2]; Value n3_55465 = c[3]; Value cols3_55466 = c[4]; Value t114303 = c[5]; if (t114303.undef()) t114303 = Value(0.16); Value s2_55467 = t114303; 
{ double e_55468 = 0.0;
for (; less(Value(e_55468), n3_55465, 0); (e_55468 = (e_55468 + 1.0))) {
(void)({ const Value t114305 = P16_55462; ({ const Value t114306[] = {add(a2_55463, Value((num(({ const Value t114307[] = {Value(e_55468), n3_55465}; call(G.hash_260, undefined, t114307, uint32_t(2)); })) * num(b_55464)))), Value((0.35 + (0.35 * num(({ const Value t114308[] = {Value(e_55468), n3_55465, Value(2.0)}; call(G.hash_260, undefined, t114308, uint32_t(3)); }))))), s2_55467, element(cols3_55466, ({ double t114309 = e_55468; Jmod(t114309, num(lengthOf(cols3_55466, SITE(75625)))); })), Value(false)}; invoke(t114305, NM(267), SITE(75626), t114306, uint32_t(5)); }); });
} }
return undefined;
}
// bikes 19336
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value K_55524 = c[0]; Value q2_55525 = c[1]; Value T5_55526 = c[2]; 
Value P16_55527 = f140(K_55524, T5_55526, undefined);
(void)({ const Value t114511 = P16_55527; ({ const Value t114512[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P16_55527, NM(274), SITE(75755)), Value(1.2)}; invoke(t114511, NM(281), SITE(75756), t114512, uint32_t(3)); }); });
{ double e_55528 = 0.0;
for (; (e_55528 < 7.0); (e_55528 = (e_55528 + 1.0))) {
{
double a2_55529 = ((-3.6) + (e_55528 * 1.2));
(void)({ const Value t114514 = P16_55527; ({ const Value t114515[] = {Value((a2_55529 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t114514, NM(267), SITE(75757), t114515, uint32_t(4)); }); });
(void)({ const Value t114516 = P16_55527; ({ const Value t114517[] = {Value((a2_55529 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t114516, NM(267), SITE(75758), t114517, uint32_t(4)); }); });
(void)({ const Value t114518 = P16_55527; ({ const Value t114519[] = {listed({listed({listed({Value((a2_55529 - 0.3)), Value(0.34)}), listed({Value(a2_55529), Value(0.8)}), listed({Value((a2_55529 + 0.45)), Value(0.8)}), listed({Value((a2_55529 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_55529), Value(0.8)}), listed({Value((a2_55529 + 0.2)), Value(0.34)}), listed({Value((a2_55529 + 0.45)), Value(0.8)})})}), ({ Value t114520 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t114520, Jmod(e_55528, 3.0)); }), Value(1.2)}; invoke(t114518, NM(281), SITE(75759), t114519, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114523 = ({ const Value t114521[] = {K_55524}; call(G.out_800, undefined, t114521, uint32_t(1)); }); !truthy(t114523) ? t114523 : ({ const Value t114522[] = {K_55524}; call(G.warm3_801, undefined, t114522, uint32_t(1)); }); }))) {
{
Value g_55530 = ({ const Value t114524[] = {K_55524, Value(60.0), Value(4.2), Value((num(({ const Value t114525 = T5_55526; ({ const Value t114526[] = {Value(1.0)}; invoke(t114525, NM(165), SITE(75760), t114526, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t114524, uint32_t(4)); });
(void)({ const Value t114527[] = {K_55524, q2_55525, ({ Value t114528 = get(q2_55525, NM(78), SITE(75761)); add(t114528, get(g_55530, NM(7), SITE(75762))); }), get(g_55530, NM(152), SITE(75763)), get(g_55530, NM(120), SITE(75764)), Value(1.0)}; call(G.cyc_803, undefined, t114527, uint32_t(6)); });
(void)({ const Value t114529[] = {K_55524, q2_55525, Value(({ Value t114531 = ({ Value t114530 = get(q2_55525, NM(78), SITE(75765)); add(t114530, get(g_55530, NM(7), SITE(75766))); }); (num(t114531) - (num(get(g_55530, NM(152), SITE(75767))) * 3.0)); })), get(g_55530, NM(152), SITE(75768)), get(g_55530, NM(120), SITE(75769)), Value(2.0)}; call(G.cyc_803, undefined, t114529, uint32_t(6)); });
}
}
return undefined;
}
// boars 19916
Value w8249(const Call& c) { (void)c;     Value K_55862 = c[0]; Value q2_55863 = c[1]; Value T5_55864 = c[2]; 
(void)({ const Value t115511 = K_55862; ({ const Value t115512[] = {q2_55863, TX(1924), made(SHAPE(1290), {Value((4.0 + double(i32((num(({ const Value t115513 = T5_55864; ({ const Value t115514[] = {Value(1.0)}; invoke(t115513, NM(165), SITE(76395), t115514, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(977)}), listed({TX(6782)}), listed({TX(6783)})})})}; invoke(t115511, NM(1487), SITE(76396), t115512, uint32_t(3)); }); });
return undefined;
}
// carried 21318
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value o_56054 = c[0]; 
return (truthy(({ const Value t115781[] = {o_56054}; call(G.isLoaded_873, undefined, t115781, uint32_t(1)); })) ? ({ const Value t115780[] = {Value(std::fabs(num(get(o_56054, NM(50), SITE(76489)))))}; call(G.loadOf_871, undefined, t115780, uint32_t(1)); }) : null);
}
// function 21362
Value w8318(const Call& c) { (void)c;   const double k_56106 = num(c.fn->held_()[0]);  Value v_56107 = c[0]; 
return Value((num(v_56107) * k_56106));
}
// constructor 30469
Value w8659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57447 = c[0]; 
(void)({ const Value t118983 = T5_57447; set(self, NM(566), t118983, SITE(79133)); t118983; });
(void)({ const double t118984 = 1.0; set(self, NM(802), Value(t118984), SITE(79134)); t118984; });
(void)({ const double t118985 = 0.95; set(self, NM(1801), Value(t118985), SITE(79135)); t118985; });
(void)({ const double t118986 = 0.0; set(self, NM(918), Value(t118986), SITE(79136)); t118986; });
return self;
}
// backache 33153
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     Value t_58633 = c[0]; 
Value a2_58634 = ({ const Value t122620[] = {t_58633, Value(0.1), Value(0.8)}; call(G.ease3_1221, undefined, t122620, uint32_t(3)); });
return made(SHAPE(1448), {Value((num(({ const Value t122621[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t122622[] = {Value((num(t_58633) * 1.4))}; call(G.sin2_1211, undefined, t122622, uint32_t(1)); })))))}; call(G.mix5_1220, undefined, t122621, uint32_t(3)); })) * num(a2_58634))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// downdog 33279
Value w8934(const Call& c) { (void)c;      
return made(SHAPE(1452), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// ready 36259
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58940 = c[0]; 
if (!truthy(get(q2_58940, NM(1254), SITE(83210)))) {
{
(void)({ const double t123107 = 1.0; set(q2_58940, NM(1254), Value(t123107), SITE(83211)); t123107; });
(void)({ const Value t123111 = ({ const Value t123108[] = {(truthy(get(q2_58940, NM(936), SITE(83214))) ? ({ const Value t123109[] = {get(q2_58940, NM(598), SITE(83212)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1296, undefined, t123109, uint32_t(5)); }) : ({ const Value t123110[] = {get(q2_58940, NM(598), SITE(83213)), Value(0.55)}; call(G.smooth_1248, undefined, t123110, uint32_t(2)); }))}; call(G.P7_1293, undefined, t123108, uint32_t(1)); }); set(q2_58940, NM(769), t123111, SITE(83215)); t123111; });
(void)({ const Value t123115 = ({ const Value t123112[] = {(truthy(get(q2_58940, NM(936), SITE(83218))) ? ({ const Value t123113[] = {get(q2_58940, NM(149), SITE(83216)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1296, undefined, t123113, uint32_t(5)); }) : ({ const Value t123114[] = {get(q2_58940, NM(149), SITE(83217)), Value(0.55)}; call(G.smooth_1248, undefined, t123114, uint32_t(2)); }))}; call(G.P7_1293, undefined, t123112, uint32_t(1)); }); set(q2_58940, NM(927), t123115, SITE(83219)); t123115; });
(void)({ const Value t123118 = ({ const Value t123116[] = {({ const Value t123117[] = {get(q2_58940, NM(2894), SITE(83220)), Value(0.55)}; call(G.smooth_1248, undefined, t123117, uint32_t(2)); })}; call(G.P7_1293, undefined, t123116, uint32_t(1)); }); set(q2_58940, NM(227), t123118, SITE(83221)); t123118; });
(void)({ const Value t123120 = ({ const Value t123119[] = {get(q2_58940, NM(804), SITE(83222))}; call(G.P7_1293, undefined, t123119, uint32_t(1)); }); set(q2_58940, NM(317), t123120, SITE(83223)); t123120; });
(void)({ const Value t123123 = ({ const Value t123122 = get(q2_58940, NM(936), SITE(83224)); !truthy(t123122) ? t123122 : ({ const Value t123121[] = {G.RUFF_1302}; call(G.P7_1293, undefined, t123121, uint32_t(1)); }); }); set(q2_58940, NM(129), t123123, SITE(83225)); t123123; });
}
}
return q2_58940;
}
// free_ 37588
Value w9075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59250 = c[0]; Value side7_59251 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(83622)), NM(131), SITE(83623)))) {
return Value(0.2);
}
Value q2_59252 = ({ const Value t123709 = get(self, NM(4), SITE(83624)); ({ const Value t123710[] = {s2_59250}; invoke(t123709, NM(154), SITE(83625), t123710, uint32_t(1)); }); });
if (truthy(({ const Value t123711 = self; ({ const Value t123712[] = {Value(std::floor((num(s2_59250) / G.STEP3_1340))), side7_59251}; invoke(t123711, NM(81), SITE(83626), t123712, uint32_t(2)); }); }))) {
return Value((num(({ const Value t123713[] = {q2_59252, side7_59251}; call(G.railOff_1348, undefined, t123713, uint32_t(2)); })) - 0.2));
}
Value k_59253 = ({ const Value t123714 = self; ({ const Value t123715[] = {s2_59250, side7_59251}; invoke(t123714, NM(415), SITE(83627), t123715, uint32_t(2)); }); });
if ((equal(k_59253, TX(79)) || equal(k_59253, TX(248)))) {
{
for (Walk t123716(({ const Value t123717 = self; ({ const Value t123718[] = {s2_59250, add(s2_59250, Value(0.01)), side7_59251}; invoke(t123717, NM(1471), SITE(83628), t123718, uint32_t(3)); }); })); t123716.next();) { Value b_59255 = t123716.now();
if (truthy(get(b_59255, NM(730), SITE(83629)))) {
return Value(0.2);
}
}
return Value((G.KERB_1346 - 0.2));
}
}
if (truthy(({ const Value t123720 = ({ const Value t123719 = k_59253; !truthy(t123719) ? t123719 : Value(!equal(k_59253, TX(6957))); }); !truthy(t123720) ? t123720 : Value(!equal(k_59253, TX(222))); }))) {
return Value(0.2);
}
for (Walk t123721(({ const Value t123722 = self; ({ const Value t123723[] = {s2_59250, add(s2_59250, Value(0.01)), side7_59251}; invoke(t123722, NM(1471), SITE(83630), t123723, uint32_t(3)); }); })); t123721.next();) { Value b_59256 = t123721.now();
if (truthy(get(b_59256, NM(730), SITE(83631)))) {
return Value(0.2);
}
}
double free4_59254 = (num(({ const Value t123724[] = {q2_59252, side7_59251}; call(G.postOff_1349, undefined, t123724, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t123730 = less(side7_59251, Value(0.0), 0); !t123730 ? Value(t123730) : ({ Value t123726; t123726 = lengthOf(({ const Value t123727 = get(self, NM(79), SITE(83632)); const Value t123728 = get(t123727, NM(1397), SITE(83633)); if (t123728.none()) goto L123725; ({ const Value t123729[] = {Value((num(s2_59250) - 1.0)), add(s2_59250, Value(1.0))}; call(t123728, t123727, t123729, uint32_t(2)); }); }), SITE(83634)); L123725: t123726; }); })) ? Jmin(free4_59254, 1.8) : free4_59254));
}
// beside 37609
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value d_59257 = c[0]; 
return Value((1.0 - num(({ const Value t123731[] = {({ const Value t123732[] = {d_59257}; call(G.abs4_1359, undefined, t123732, uint32_t(1)); }), Value((num(get(G.STOP_832, NM(139), SITE(83635))) - 14.0)), add(get(G.STOP_832, NM(139), SITE(83636)), Value(32.0))}; call(G.ease_259, undefined, t123731, uint32_t(3)); }))));
}
// function 38542
Value w9158(const Call& c) { (void)c;   const Value B13_59518 = c.fn->held_()[0]; const Value x_59540 = c.fn->held_()[1]; const double w_59534 = num(c.fn->held_()[2]); const Value P16_59520 = c.fn->held_()[3]; const double t_59535 = num(c.fn->held_()[4]); const Value n3_59542 = c.fn->held_()[5];  Value c2_59551 = c[0]; Value e_59552 = c[1]; 
return ({ double t124649 = (num(e_59552) * 0.6); f9157(t124649, ((num(e_59552) * 0.6) + 0.6), 6.05, 7.25, c2_59551, B13_59518, x_59540, w_59534, P16_59520, t_59535, n3_59542); });
}
// r 39318
Value w9207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t125482[] = {get(get(self, NM(4), SITE(84693)), NM(144), SITE(84694)), Value(1450.0), ({ const Value t125486 = ({ Value t125484; t125484 = ({ const Value t125485 = get(self, NM(148), SITE(84695)); if (t125485.none()) goto L125483; get(t125485, NM(144), SITE(84696)); }); L125483: t125484; }); truthy(t125486) ? t125486 : Value(0.0); }), Value(({ const Value t125487 = self; const Value t125489 = get(t125487, NM(153), SITE(84697)); const double t125490 = (num(t125489) + 1.0); set(t125487, NM(153), Value(t125490), SITE(84698)); t125490; }))}; call(G.hash_260, undefined, t125482, uint32_t(4)); });
}
// function 39389
Value w9226(const Call& c) { (void)c;   const Value x_59866 = c.fn->held_()[0];  const Value t125685 = listOf(c[0]); Value s2_59868 = element(t125685, 0.0); 
return Value(less(s2_59868, x_59866, 1));
}
// function 40178
Value w9283(const Call& c) { (void)c;     Value q2_60108 = c[0]; 
return get(q2_60108, NM(1007), SITE(85825));
}
// breed 43843
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60207 = c[0]; 
return ({ const Value t127017 = S37_60207; ({ const Value t127018[] = {({ const Value t127020 = ({ Value t127019 = G.DOGS2_1513; element(t127019, get(get(S37_60207, NM(581), SITE(86092)), NM(79), SITE(86093))); }); truthy(t127020) ? t127020 : get(G.DOGS2_1513, NM(721), SITE(86094)); })}; invoke(t127017, NM(1066), SITE(86095), t127018, uint32_t(1)); }); });
}
// function 46883
Value w9572(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60987 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_61019 = c[0]; Value q2_61020 = c[1]; 
return Value(({ Value t130704 = ({ const Value t130700[] = {Value(({ Value t130701 = element(p_61019, 0.0); (num(t130701) - num(z0_60987->v)); }))}; call(G.abs7_1551, undefined, t130700, uint32_t(1)); }); (num(t130704) - num(({ const Value t130702[] = {Value(({ Value t130703 = element(q2_61020, 0.0); (num(t130703) - num(z0_60987->v)); }))}; call(G.abs7_1551, undefined, t130702, uint32_t(1)); }))); }));
}
// pieces 46920
Value w9584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61044 = c[0]; 
Value out10_61045 = Value(array()); Value P16_61046 = get(self, NM(1074), SITE(89088));
if (!truthy(P16_61046)) {
return out10_61045;
}
Value at15_61047 = Value(function(w9585, "at15", 1, {P16_61046, K_61044, out10_61045, self}, 2));
for (Walk t130756(get(self, NM(12), SITE(89089))); t130756.next();) { Value a2_61053 = t130756.now();
(void)({ const Value t130757[] = {a2_61053}; call(at15_61047, undefined, t130757, uint32_t(1)); });
}
for (Walk t130758(({ const Value t130759 = self; invoke(t130759, NM(305), SITE(89090), nullptr, uint32_t(0)); })); t130758.next();) { Value a2_61054 = t130758.now();
(void)({ const Value t130760[] = {a2_61054}; call(at15_61047, undefined, t130760, uint32_t(1)); });
}
for (Walk t130761(({ const Value t130762 = self; invoke(t130762, NM(305), SITE(89091), nullptr, uint32_t(0)); })); t130761.next();) { Value a2_61055 = t130761.now();
if (truthy(({ const Value t130767 = ({ const Value t130766 = ({ const Value t130765 = ({ const Value t130764 = ({ const Value t130763 = get(a2_61055, NM(1072), SITE(89092)); !truthy(t130763) ? t130763 : get(a2_61055, NM(1101), SITE(89093)); }); !truthy(t130764) ? t130764 : Value(!truthy(get(a2_61055, NM(1096), SITE(89094)))); }); !truthy(t130765) ? t130765 : Value(!truthy(get(a2_61055, NM(1073), SITE(89095)))); }); !truthy(t130766) ? t130766 : Value(!truthy(get(a2_61055, NM(504), SITE(89096)))); }); !truthy(t130767) ? t130767 : Value(!truthy(get(a2_61055, NM(463), SITE(89097)))); }))) {
(void)({ const Value t130768 = out10_61045; ({ const Value t130769[] = {listed({add(get(a2_61055, NM(146), SITE(89098)), Value(0.01)), Value(function(w9587, "", 0, {K_61044, P16_61046, a2_61055}, 2))})}; invoke(t130768, NM(2), SITE(89099), t130769, uint32_t(1)); }); });
}
}
return out10_61045;
}
// end 49196
Value w9816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61959 = c[0]; 
return Value(({ Value t132622 = ({ const Value t132616[] = {Value(({ double t132621 = ({ Value t132620 = ({ Value t132619 = add(i_61959, Value(0.15)); add(t132619, Value((0.7 * num(({ const Value t132617 = self; ({ const Value t132618[] = {Value(0.0), i_61959}; invoke(t132617, NM(209), SITE(90441), t132618, uint32_t(2)); }); }))))); }); (num(t132620) * G.G6_1617); }); (t132621 / G.STEP5_1614); }))}; call(G.round6_1619, undefined, t132616, uint32_t(1)); }); (num(t132622) * G.STEP5_1614); }));
}
// function 49654
Value w9915(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_62472 = c.fn->held_()[0]; const Value g_62474 = c.fn->held_()[1];  Value x_62477 = c[0]; Value y_62478 = c[1]; 
(void)(x_62477 = Value((num(x_62477) * num(P16_62472))));
(void)(y_62478 = Value((num(y_62478) * num(P16_62472))));
double i_62479 = std::floor(num(x_62477)); double j_62480 = std::floor(num(y_62478)); double u_62481 = (num(x_62477) - i_62479); double v_62482 = (num(y_62478) - j_62480); double s2_62484 = (((u_62481 * u_62481) * u_62481) * ((u_62481 * ((u_62481 * 6.0) - 15.0)) + 10.0)); double t_62485 = (((v_62482 * v_62482) * v_62482) * ((v_62482 * ((v_62482 * 6.0) - 15.0)) + 10.0));
return ({ const Value t133573[] = {({ const Value t133574[] = {Value(f9916(0.0, 0.0, u_62481, v_62482, j_62480, P16_62472, i_62479, g_62474)), Value(f9916(1.0, 0.0, (u_62481 - 1.0), v_62482, j_62480, P16_62472, i_62479, g_62474)), Value(s2_62484)}; call(G.mix3_257, undefined, t133574, uint32_t(3)); }), ({ const Value t133575[] = {Value(f9916(0.0, 1.0, u_62481, (v_62482 - 1.0), j_62480, P16_62472, i_62479, g_62474)), Value(f9916(1.0, 1.0, (u_62481 - 1.0), (v_62482 - 1.0), j_62480, P16_62472, i_62479, g_62474)), Value(s2_62484)}; call(G.mix3_257, undefined, t133575, uint32_t(3)); }), Value(t_62485)}; call(G.mix3_257, undefined, t133573, uint32_t(3)); });
}
// wo 49713
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value x_62522 = c[0]; Value y_62523 = c[1]; 
return ({ const Value t133598[] = {G.G7_1644, x_62522, y_62523}; call(G.read2_1650, undefined, t133598, uint32_t(3)); });
}
// fall 50142
Value w9949(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62830 = c[0]; Value seed2_62831 = c[1]; Value ph_62832 = c[2]; 
Value r_62833 = ({ const Value t134046[] = {seed2_62831, Value(20.0)}; call(G.dice3_1657, undefined, t134046, uint32_t(2)); }); double d_62834 = ({ call(r_62833, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_62835 = (num(W9_62830) * num(((d_62834 > 0.0) ? ({ const Value t134047[] = {Value(0.5), Value(0.62)}; call(r_62833, undefined, t134047, uint32_t(2)); }) : ({ const Value t134048[] = {Value(0.38), Value(0.5)}; call(r_62833, undefined, t134048, uint32_t(2)); })))); double wide4_62836 = (num(W9_62830) * num(({ const Value t134049[] = {Value(0.16), Value(0.23)}; call(r_62833, undefined, t134049, uint32_t(2)); }))); Value top3_62837 = ({ const Value t134050[] = {Value(0.72), Value(0.84)}; call(r_62833, undefined, t134050, uint32_t(2)); }); Value long4_62838 = ({ const Value t134051[] = {Value(0.46), Value(0.62)}; call(r_62833, undefined, t134051, uint32_t(2)); }); Value slant_62839 = ({ const Value t134052[] = {Value(0.5), Value(0.95)}; call(r_62833, undefined, t134052, uint32_t(2)); }); Value s2_62840 = ({ const Value t134053[] = {Value(0.0), Value(9.0)}; call(r_62833, undefined, t134053, uint32_t(2)); });
return Value(function(w9950, "", 2, {s2_62840, ph_62832, top3_62837, long4_62838, Value(x02_62835), Value(d_62834), slant_62839, Value(wide4_62836)}, 2));
}
// function 50261
Value w9970(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_63023 = c.fn->held_()[0]; const double ca_63021 = num(c.fn->held_()[1]); const double sa_63022 = num(c.fn->held_()[2]); const Value s1_63024 = c.fn->held_()[3]; const Value ph_63018 = c.fn->held_()[4];  Value U2_63025 = c[0]; Value Z6_63026 = c[1]; Value lod_63027 = c[2]; 
double b_63028 = (0.5 * num(({ const Value t134259[] = {add(Value((num(U2_63025) * 0.05)), s0_63023), Value((num(Z6_63026) * 0.05))}; call(G.fb_1651, undefined, t134259, uint32_t(2)); }))); double x_63029 = ({ double t134260 = (num(U2_63025) * ca_63021); (t134260 + (num(Z6_63026) * sa_63022)); }); double y_63030 = (({ double t134261 = ((-num(U2_63025)) * sa_63022); (t134261 + (num(Z6_63026) * ca_63021)); }) + b_63028); Value m3_63031 = ({ const Value t134262[] = {add(Value((x_63029 * 0.05)), s0_63023), ({ Value t134263 = add(Value((y_63030 * 0.15)), s1_63024); add(t134263, Value((num(ph_63018) * 0.003))); })}; call(G.fb_1651, undefined, t134262, uint32_t(2)); }); Value n3_63032 = ({ const Value t134264[] = {add(Value((x_63029 * 0.07)), s1_63024), Value((y_63030 * 0.62))}; call(G.fb_1651, undefined, t134264, uint32_t(2)); }); Value f3_63033 = ({ const Value t134265[] = {Value((x_63029 * 0.16)), add(Value((y_63030 * 1.9)), s0_63023)}; call(G.fb_1651, undefined, t134265, uint32_t(2)); });
(void)(G.A_1653 = ({ const Value t134266[] = {Value(({ double t134268 = (0.46 + (0.75 * num(m3_63031))); (t134268 + (({ double t134267 = (0.42 * num(n3_63032)); (t134267 + (0.26 * num(f3_63033))); }) * num(lod_63027))); }))}; call(G.clamp4_256, undefined, t134266, uint32_t(1)); }));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = Value((0.25 * (1.0 - num(G.A_1653)))));
return undefined;
}
// openOf 50427
Value w9978(const Call& c) { (void)c;     Value a2_63080 = c[0]; 
if (!truthy(a2_63080)) {
return Value(0.0);
}
Value heaps2_63081 = ({ Value t134331 = ({ Value t134330 = ({ Value t134329 = ({ Value t134328 = ({ Value t134327 = ({ double t134326 = (0.55 * num(get(a2_63080, NM(1216), SITE(90861)))); add(Value(t134326), get(a2_63080, NM(1217), SITE(90862))); }); add(t134327, Value((0.8 * num(get(a2_63080, NM(2175), SITE(90863)))))); }); add(t134328, Value((0.6 * num(get(a2_63080, NM(1214), SITE(90864)))))); }); add(t134329, Value((0.4 * num(get(a2_63080, NM(2947), SITE(90865)))))); }); add(t134330, Value((0.3 * num(get(a2_63080, NM(2948), SITE(90866)))))); }); add(t134331, Value((0.25 * num(get(a2_63080, NM(2949), SITE(90867)))))); }); Value shut3_63082 = ({ Value t134337 = ({ Value t134336 = ({ Value t134335 = ({ Value t134334 = ({ Value t134333 = ({ Value t134332 = get(a2_63080, NM(159), SITE(90868)); add(t134332, get(a2_63080, NM(2246), SITE(90869))); }); add(t134333, get(a2_63080, NM(1185), SITE(90870))); }); add(t134334, Value((0.8 * num(get(a2_63080, NM(694), SITE(90871)))))); }); add(t134335, Value((0.7 * num(get(a2_63080, NM(1186), SITE(90872)))))); }); add(t134336, Value((0.5 * num(get(a2_63080, NM(1222), SITE(90873)))))); }); add(t134337, get(a2_63080, NM(2950), SITE(90874))); });
return Value((num(heaps2_63081) / num(add(add(heaps2_63081, Value((1.2 * num(shut3_63082)))), Value(0.12)))));
}
// place2 50432
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value K_63083 = c[0]; 
double d_63084 = ({ Value t134338 = get(get(get(K_63083, NM(352), SITE(90875)), NM(297), SITE(90876)), NM(358), SITE(90877)); (num(t134338) - num(get(K_63083, NM(353), SITE(90878)))); });
(void)(d_63084 = ({ double t134341 = d_63084; (t134341 - ({ double t134340 = G.TAU25_1676; (t134340 * Jround(({ double t134339 = d_63084; (t134339 / G.TAU25_1676); }))); })); }));
Value q2_63085 = ({ const Value t134342[] = {Value(d_63084), Value((-1.25)), Value(1.25)}; call(G.clamp4_256, undefined, t134342, uint32_t(3)); }); Value round15_63086 = get(get(K_63083, NM(159), SITE(90879)), NM(15), SITE(90880));
return made(SHAPE(1593), {Value(d_63084), ({ Value t134346 = ({ Value t134344 = get(get(K_63083, NM(84), SITE(90881)), NM(7), SITE(90882)); add(t134344, Value((({ Value t134343 = get(K_63083, NM(332), SITE(90883)); (num(t134343) - num(get(get(K_63083, NM(84), SITE(90884)), NM(7), SITE(90885)))); }) / 2.0))); }); add(t134346, Value(({ Value t134345 = get(K_63083, NM(208), SITE(90886)); (num(t134345) * (truthy(round15_63086) ? d_63084 : std::tan(num(q2_63085)))); }))); }), Value(({ Value t134350 = get(K_63083, NM(779), SITE(90887)); (num(t134350) - ({ double t134349 = ({ Value t134348 = get(K_63083, NM(208), SITE(90888)); (num(t134348) * std::tan(num(({ const Value t134347[] = {get(get(get(K_63083, NM(352), SITE(90889)), NM(297), SITE(90890)), NM(355), SITE(90891)), Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t134347, uint32_t(3)); })))); }); (t134349 / (truthy(round15_63086) ? 1.0 : std::cos(num(q2_63085)))); })); })), Value((1.0 - num(({ const Value t134351[] = {Value(std::fabs(d_63084)), Value(0.8), Value(1.35)}; call(G.ease_259, undefined, t134351, uint32_t(3)); }))))});
}
// when 52263
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63519 = c[0]; 
return Value(({ Value t135873 = ({ const Value t135871[] = {get(q2_63519, NM(159), SITE(92343)), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t135871, uint32_t(3)); }); (num(t135873) * (1.0 - num(({ const Value t135872[] = {get(q2_63519, NM(159), SITE(92344)), Value(0.7), Value(0.9)}; call(G.ease_259, undefined, t135872, uint32_t(3)); })))); }));
}
// spanner 54717
Value w10271(const Call& c) { (void)c;     Value p_65083 = c[0]; Value L3_65084 = c[1]; Value t139430 = c[2]; if (t139430.undef()) t139430 = TX(4128); Value c2_65085 = t139430; 
(void)({ const Value t139431 = p_65083; ({ const Value t139432[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_65084) - 0.02))})}), c2_65085, Value(0.016)}; invoke(t139431, NM(210), SITE(95149), t139432, uint32_t(3)); }); });
(void)({ const Value t139433 = p_65083; ({ const Value t139434[] = {Value(0.0), Value((num(L3_65084) - 0.012)), Value(0.02), Value(0.0), c2_65085, Value(0.012)}; invoke(t139433, NM(150), SITE(95150), t139434, uint32_t(6)); }); });
(void)({ const Value t139435 = p_65083; ({ const Value t139436[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_65085, Value(0.013)}; invoke(t139435, NM(202), SITE(95151), t139436, uint32_t(7)); }); });
return undefined;
}
// plan 55255
Value w10351(const Call& c) { (void)c;     Value i_65309 = c[0]; Value wide4_65310 = c[1]; Value G17_65311 = c[2]; 
return made(SHAPE(1632), {Value(array()), Value(object()), get(G17_65311, NM(167), SITE(95511)), Value((num(get(G17_65311, NM(167), SITE(95512))) - 2.3)), add(get(G17_65311, NM(167), SITE(95513)), Value(2.3)), add(get(G17_65311, NM(167), SITE(95514)), Value(2.6)), add(get(G17_65311, NM(167), SITE(95515)), Value(0.5))});
}
// kept4 57340
Value w10463(const Call& c) { (void)c;     Value K_65811 = c[0]; Value key7_65812 = c[1]; Value x_65813 = c[2]; Value y_65814 = c[3]; Value m3_65815 = c[4]; Value box10_65816 = c[5]; Value paint4_65817 = c[6]; Value mk_65818 = c[7]; 
return (truthy(get(K_65811, NM(677), SITE(96087))) ? ({ const Value t141016 = K_65811; ({ const Value t141017[] = {key7_65812, x_65813, y_65814, m3_65815, box10_65816, paint4_65817, mk_65818}; invoke(t141016, NM(677), SITE(96086), t141017, uint32_t(7)); }); }) : ({ const Value t141018[] = {K_65811, ({ const Value t141019[] = {K_65811}; call(mk_65818, undefined, t141019, uint32_t(1)); })}; call(paint4_65817, undefined, t141018, uint32_t(2)); }));
}
// lookOf4 64437
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value w_67326 = c[0]; Value X_67327 = c[1]; 
Value c2_67328 = ({ const Value t144628 = w_67326; ({ const Value t144629[] = {X_67327}; invoke(t144628, NM(126), SITE(98297), t144629, uint32_t(1)); }); });
if (truthy(({ Value t144630 = G.LOOK6_2121; element(t144630, get(c2_67328, NM(128), SITE(98298))); }))) {
return ({ Value t144631 = G.LOOK6_2121; element(t144631, get(c2_67328, NM(128), SITE(98299))); });
}
Value a2_67329 = get(({ const Value t144634 = ({ const Value t144632 = w_67326; ({ const Value t144633[] = {Value((num(get(c2_67328, NM(137), SITE(98300))) - 1.0))}; invoke(t144632, NM(126), SITE(98301), t144633, uint32_t(1)); }); }); truthy(t144634) ? t144634 : Value(object()); }), NM(128), SITE(98302)); Value b_67330 = get(({ const Value t144637 = ({ const Value t144635 = w_67326; ({ const Value t144636[] = {add(get(c2_67328, NM(76), SITE(98303)), Value(1.0))}; invoke(t144635, NM(126), SITE(98304), t144636, uint32_t(1)); }); }); truthy(t144637) ? t144637 : Value(object()); }), NM(128), SITE(98305));
return ({ const Value t144639 = ({ const Value t144638 = element(G.BESIDE2_2122, a2_67329); truthy(t144638) ? t144638 : element(G.BESIDE2_2122, b_67330); }); truthy(t144639) ? t144639 : TX(1976); });
}
// gelato 64911
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value K_67490 = c[0]; Value q2_67491 = c[1]; Value T5_67492 = c[2]; 
if ((!truthy(({ const Value t144878[] = {K_67490}; call(G.warm6_2149, undefined, t144878, uint32_t(1)); })) || less(get(get(K_67490, NM(158), SITE(98501)), NM(141), SITE(98502)), Value(0.3), 1))) {
return undefined;
}
Value P16_67493 = f140(K_67490, T5_67492, undefined);
(void)({ const Value t144879[] = {P16_67493, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2154, undefined, t144879, uint32_t(6)); });
for (Walk t144880(listed({Value((-0.8)), Value(0.8)})); t144880.next();) { Value a2_67494 = t144880.now();
(void)({ const Value t144881 = P16_67493; ({ const Value t144882[] = {a2_67494, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t144881, NM(267), SITE(98503), t144882, uint32_t(4)); }); });
}
(void)({ const Value t144883[] = {P16_67493, TX(7537), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2157, undefined, t144883, uint32_t(6)); });
if (truthy(({ const Value t144884[] = {K_67490}; call(G.out4_2148, undefined, t144884, uint32_t(1)); }))) {
{
(void)({ const Value t144885[] = {K_67490, q2_67491, Value((-2.0)), made(SHAPE(1661), {Value(1.0), TX(2189)})}; call(G.one3_2151, undefined, t144885, uint32_t(4)); });
{ double e_67495 = 0.0;
for (; (e_67495 < 4.0); (e_67495 = (e_67495 + 1.0))) {
(void)({ const Value t144887 = K_67490; ({ const Value t144888[] = {({ Value t144889 = add(get(q2_67491, NM(78), SITE(98504)), Value(2.2)); add(t144889, Value((e_67495 * 0.95))); }), get(q2_67491, NM(146), SITE(98505)), (truthy(double(i32(e_67495) & i32(1.0))) ? ({ const Value t144890[] = {K_67490, ({ Value t144891 = get(q2_67491, NM(148), SITE(98506)); add(t144891, Value(e_67495)); }), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_488, undefined, t144890, uint32_t(3)); }) : ({ Obj* t144892 = object(3); copyInto(t144892, ({ const Value t144893 = K_67490; ({ const Value t144894[] = {({ Value t144895 = get(q2_67491, NM(148), SITE(98507)); add(t144895, Value(e_67495)); })}; invoke(t144893, NM(384), SITE(98508), t144894, uint32_t(1)); }); })); t144892->put(NM(152), Value((-1.0))); t144892->put(NM(58), ((e_67495 == 0.0) ? TX(966) : ({ 0.0; undefined; }))); Value{t144892}; }))}; invoke(t144887, NM(164), SITE(98509), t144888, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// pen4 65768
Value w10840(const Call& c) { (void)c;     Value K_67837 = c[0]; Value x_67838 = c[1]; Value y_67839 = c[2]; Value m3_67840 = c[3]; Value ink2_67841 = c[4]; Value t145711 = c[5]; if (t145711.undef()) t145711 = Value(1.0); Value dir_67842 = t145711; 
const Value t145712 = K_67837; needObject(t145712); Value c2_67843 = get(t145712, NM(167), SITE(98999)); Value X_67844 = Value(function(w10841, "X", 1, {x_67838, m3_67840, dir_67842}, 2)); Value Y_67845 = Value(function(w10842, "Y", 1, {y_67839, m3_67840}, 2));
return made(SHAPE(1680), {X_67844, Y_67845, m3_67840, ink2_67841, dir_67842, Value(function(w10843, "area", 2, {c2_67843, X_67844, Y_67845, ink2_67841, x_67838, m3_67840, dir_67842, y_67839}, 0)), Value(function(w10844, "lines", 3, {c2_67843, X_67844, Y_67845, ink2_67841, x_67838, m3_67840, dir_67842, y_67839}, 0)), Value(function(w10845, "box", 6, {}, 0)), Value(function(w10846, "disc", 5, {c2_67843, X_67844, Y_67845, m3_67840, ink2_67841, x_67838, dir_67842, y_67839}, 0)), Value(function(w10847, "text", 5, {m3_67840, K_67837, c2_67843, X_67844, Y_67845, x_67838, dir_67842, y_67839}, 0))});
}
// flick 65852
Value w10852(const Call& c) { Globals& G = *now_; (void)c;     Value K_67907 = c[0]; Value id_67908 = c[1]; 
if (less(({ const Value t145842[] = {id_67908, Value(3.0)}; call(G.hash_260, undefined, t145842, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_67909 = ({ double t145843 = (num(get(K_67907, NM(161), SITE(99083))) * 1.1); (t145843 + (num(id_67908) * 7.0)); }); double n3_67910 = std::floor((t_67909 * 9.0));
return Value(((less(({ const Value t145844[] = {id_67908, Value(5.0), Value((t_67909 * 0.4))}; call(G.noise_261, undefined, t145844, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t145845[] = {id_67908, Value(6.0), Value(n3_67910)}; call(G.hash_260, undefined, t145845, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// paloverde 65968
Value w10873(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145972[] = {Value(5.0), G.paloverde_2196}; call(G.set4_2189, undefined, t145972, uint32_t(2)); });
}
// prickly 65968
Value w10874(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145973[] = {Value(6.0), G.prickly_2197}; call(G.set4_2189, undefined, t145973, uint32_t(2)); });
}
// function 66693
Value w10907(const Call& c) { (void)c;   const Value K_68219 = c.fn->held_()[0]; const Value i_68220 = c.fn->held_()[1]; Box* e_68236 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_68222 = c.fn->held_()[3];   
return ({ const Value t146731 = K_68219; ({ const Value t146732[] = {TX(1326), ({ Value t146735 = ({ Value t146733 = add(get(i_68220, NM(78), SITE(99557)), Value(24.0)); add(t146733, Value((num(e_68236->v) * 6.0))); }); add(t146735, Value((2.0 * std::sin(num(({ double t146734 = (num(get(K_68219, NM(161), SITE(99558))) * 0.05); add(Value(t146734), e_68236->v); })))))); }), Value((num(get(i_68220, NM(146), SITE(99559))) - 1.0)), made(SHAPE(1685), {Value((less(({ const Value t146736[] = {add(Value(70.0), e_68236->v)}; call(r_68222, undefined, t146736, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t146737 = (num(get(K_68219, NM(161), SITE(99560))) * 0.2); (t146737 + (num(e_68236->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t146738 = listed({TX(7593), TX(7594), TX(7595)}); element(t146738, e_68236->v); }), TX(914), ({ double t146739 = (num(get(K_68219, NM(161), SITE(99561))) * 1.3); add(Value(t146739), e_68236->v); })})}; invoke(t146731, NM(1090), SITE(99562), t146732, uint32_t(4)); }); });
}
// function 67116
Value w10961(const Call& c) { (void)c;   const Value K_68526 = c.fn->held_()[0]; const Value q2_68527 = c.fn->held_()[1]; const double go4_68532 = num(c.fn->held_()[2]); const double dir_68533 = num(c.fn->held_()[3]);   
return ({ const Value t147721 = K_68526; ({ const Value t147722[] = {TX(858), Value((num(add(get(q2_68527, NM(78), SITE(100249)), Value(go4_68532))) - 17.0)), get(q2_68527, NM(146), SITE(100250)), made(SHAPE(427), {Value(dir_68533), Value((go4_68532 / 0.3)), ({ Value t147723 = listed({TX(7654), TX(7655), TX(7656)}); element(t147723, Jmod(num(get(q2_68527, NM(148), SITE(100251))), 3.0)); }), Value((num(get(K_68526, NM(161), SITE(100252))) * 5.0))})}; invoke(t147721, NM(1090), SITE(100253), t147722, uint32_t(4)); }); });
}
// plot 67338
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68688 = c[0]; Value i_68689 = c[1]; 
double b_68690 = std::floor((num(i_68689) / 16.0)); Value l_68691 = f2588(sd_68688, b_68690); Value k_68692 = element(l_68691, (num(i_68689) - (b_68690 * 16.0))); double N8_68693 = (equal(k_68692, Value(0.0)) ? 9.0 : 4.0); Value all6_68694 = lengthOf(({ const Value t148189 = l_68691; ({ const Value t148190[] = {Value(function(w10984, "", 1, {k_68692}, 2))}; invoke(t148189, NM(53), SITE(100560), t148190, uint32_t(1)); }); }), SITE(100561)); Value o_68695 = lengthOf(({ const Value t148193 = ({ const Value t148191 = l_68691; ({ const Value t148192[] = {Value(0.0), Value((num(i_68689) - (b_68690 * 16.0)))}; invoke(t148191, NM(237), SITE(100562), t148192, uint32_t(2)); }); }); ({ const Value t148194[] = {Value(function(w10985, "", 1, {k_68692}, 2))}; invoke(t148193, NM(53), SITE(100563), t148194, uint32_t(1)); }); }), SITE(100564)); double at15_68696 = ((N8_68693 == 9.0) ? Jmod((Jmod(num(add(o_68695, Value((b_68690 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_68694, Value(1.0)) ? (1.0 + double(i32(b_68690) & i32(1.0))) : (equal(o_68695, Value((num(all6_68694) - 1.0))) ? 3.0 : Jmod(num(o_68695), 3.0))));
return made(SHAPE(1693), {element(element(G.KIND11_2231, k_68692), 0.0), element(element(G.KIND11_2231, k_68692), 1.0), Value((less(k_68692, Value(2.0), 0) ? 6.0 : ((equal(k_68692, Value(3.0)) || equal(k_68692, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at15_68696 + 0.5) / N8_68693))});
}
// dry 68464
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value e_69054 = c[0]; 
return ({ const Value t148801 = ({ const Value t148800[] = {e_69054}; call(G.day4_2294, undefined, t148800, uint32_t(1)); }); !truthy(t148801) ? t148801 : Value(less(get(get(e_69054, NM(158), SITE(100893)), NM(141), SITE(100894)), Value(0.1), 0)); });
}
// oldwreck 71589
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_70579 = c[0]; Value q2_70580 = c[1]; Value T5_70581 = c[2]; 
if (!truthy(({ const Value t152635[] = {K_70579, q2_70580}; call(G.byWater_2357, undefined, t152635, uint32_t(2)); }))) {
return undefined;
}
Value P16_70582 = f140(K_70579, T5_70581, undefined);
(void)({ const Value t152636 = P16_70582; ({ const Value t152637[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t152636, NM(280), SITE(103225), t152637, uint32_t(2)); }); });
(void)({ const Value t152638 = P16_70582; ({ const Value t152639[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t152638, NM(280), SITE(103226), t152639, uint32_t(2)); }); });
(void)({ const Value t152640 = P16_70582; ({ const Value t152641[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t152640, NM(280), SITE(103227), t152641, uint32_t(3)); }); });
(void)({ const Value t152642 = P16_70582; ({ const Value t152643[] = {({ const Value t152644 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t152645[] = {Value(function(w11357, "", 1, {}, 2))}; invoke(t152644, NM(16), SITE(103228), t152645, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t152642, NM(281), SITE(103229), t152643, uint32_t(3)); }); });
(void)({ const Value t152646 = P16_70582; ({ const Value t152647[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t152646, NM(280), SITE(103230), t152647, uint32_t(3)); }); });
if (truthy(({ const Value t152651 = ({ const Value t152648[] = {K_70579}; call(G.out5_2359, undefined, t152648, uint32_t(1)); }); !truthy(t152651) ? t152651 : Value(less(({ const Value t152649 = T5_70581; ({ const Value t152650[] = {Value(1.0)}; invoke(t152649, NM(165), SITE(103231), t152650, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t152652[] = {K_70579, q2_70580, Value((-6.4)), made(SHAPE(257), {TX(967), Value(1.0)})}; call(G.one4_2362, undefined, t152652, uint32_t(4)); });
}
return undefined;
}
// blackbear 71606
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_70590 = c[0]; Value q2_70591 = c[1]; Value T5_70592 = c[2]; 
Value g_70593 = ({ const Value t152661[] = {K_70590, Value(16.0), Value(0.5), ({ const Value t152662 = T5_70592; ({ const Value t152663[] = {Value(1.0)}; invoke(t152662, NM(165), SITE(103235), t152663, uint32_t(1)); }); })}; call(G.toFro_486, undefined, t152661, uint32_t(4)); }); double n3_70594 = (less(({ const Value t152664 = T5_70592; ({ const Value t152665[] = {Value(2.0)}; invoke(t152664, NM(165), SITE(103236), t152665, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t152666 = K_70590; ({ const Value t152667[] = {TX(7800), ({ Value t152668 = get(q2_70591, NM(78), SITE(103237)); add(t152668, get(g_70593, NM(7), SITE(103238))); }), get(q2_70591, NM(146), SITE(103239)), made(SHAPE(1672), {({ const Value t152669 = get(g_70593, NM(152), SITE(103240)); truthy(t152669) ? t152669 : Value(1.0); }), Value((num(get(K_70590, NM(161), SITE(103241))) * 2.2)), TX(7999)})}; invoke(t152666, NM(1090), SITE(103242), t152667, uint32_t(4)); }); });
{ double e_70595 = 0.0;
for (; (e_70595 < n3_70594); (e_70595 = (e_70595 + 1.0))) {
(void)({ const Value t152671 = K_70590; ({ const Value t152672[] = {TX(7800), Value(({ Value t152676 = ({ Value t152673 = get(q2_70591, NM(78), SITE(103243)); add(t152673, get(g_70593, NM(7), SITE(103244))); }); (num(t152676) - ({ double t152675 = (2.2 + (e_70595 * 1.1)); (t152675 * num(({ const Value t152674 = get(g_70593, NM(152), SITE(103245)); truthy(t152674) ? t152674 : Value(1.0); }))); })); })), get(q2_70591, NM(146), SITE(103246)), made(SHAPE(1751), {({ const Value t152677 = get(g_70593, NM(152), SITE(103247)); truthy(t152677) ? t152677 : Value(1.0); }), Value(({ double t152678 = (num(get(K_70590, NM(161), SITE(103248))) * 3.6); (t152678 + e_70595); })), TX(788), Value(0.5)})}; invoke(t152671, NM(1090), SITE(103249), t152672, uint32_t(4)); }); });
} }
return undefined;
}
// w 72415
Value f11448(double y_71129) { Globals& G = *now_; 
return ((y_71129 < 57.0) ? ({ const Value t154051[] = {Value(31.0), Value(17.0), Value(Jpow((y_71129 / 57.0), 0.8))}; call(G.mix3_257, undefined, t154051, uint32_t(3)); }) : ((y_71129 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t154052[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t154053[] = {Value(y_71129), Value(58.0), Value(150.0)}; call(G.ease_259, undefined, t154053, uint32_t(3)); })), 0.7))}; call(G.mix3_257, undefined, t154052, uint32_t(3)); })));
}
// function 72471
Value w11455(const Call& c) { (void)c;     Value a2_71155 = c[0]; 
return listed({listed({a2_71155, Value(4.0)}), listed({a2_71155, Value(70.0)})});
}
// function 72946
Value w11486(const Call& c) { (void)c;   const Value first3_71383 = c.fn->held_()[0];  Value K_71384 = c[0]; Value n3_71385 = c[1]; Value z_71386 = c[2]; Value i0_71387 = c[3]; Value N8_71388 = c[4]; Value x02_71389 = c[5]; Value dx_71390 = c[6]; Value SP_71391 = c[7]; Value Y_71392 = c[8]; 
bool wet7_71393 = (equal(get(({ Value t154790 = get(K_71384, NM(405), SITE(104555)); element(t154790, get(K_71384, NM(406), SITE(104556))); }), NM(1574), SITE(104557)), TX(1999)) || equal(get(({ Value t154791 = get(K_71384, NM(405), SITE(104558)); element(t154791, get(K_71384, NM(408), SITE(104559))); }), NM(1574), SITE(104560)), TX(1999)));
if (wet7_71393) {
(void)f2691(K_71384, n3_71385, z_71386, i0_71387, N8_71388, x02_71389, dx_71390, SP_71391, Y_71392);
}
(void)({ const Value t154792[] = {K_71384, n3_71385, z_71386, i0_71387, N8_71388, x02_71389, dx_71390, SP_71391, Y_71392}; call(first3_71383, undefined, t154792, uint32_t(9)); });
if (!wet7_71393) {
(void)f2691(K_71384, n3_71385, z_71386, i0_71387, N8_71388, x02_71389, dx_71390, SP_71391, Y_71392);
}
(void)f2700(K_71384, z_71386, i0_71387, N8_71388, x02_71389, dx_71390);
if (equal(z_71386, Value(900.0))) {
(void)f2721(K_71384);
}
(void)f2723(K_71384, z_71386);
if (equal(z_71386, Value(95.0))) {
(void)f2732(K_71384);
}
return undefined;
}
// many2 73485
Value w11511(const Call& c) { (void)c;     Value l_71445 = c[0]; Value wood4_71446 = c[1]; 
return ({ const Value t154837 = global(NM(51), SITE(104586)); ({ const Value t154838[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1772), {l_71445, wood4_71446})}; invoke(t154837, NM(459), SITE(104587), t154838, uint32_t(2)); }); });
}
// maize 73610
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71601 = c[0]; 
Value L3_71602 = Value(array());
{ double i_71603 = 0.0;
for (; (i_71603 < 6.0); (i_71603 = (i_71603 + 1.0))) {
{
double x_71604 = ({ double t155022 = ((i_71603 - 2.5) * 0.22); (t155022 + (0.06 * num(({ const Value t155021[] = {s2_71601, Value(i_71603)}; call(G.hash_260, undefined, t155021, uint32_t(2)); })))); }); double t_71605 = (0.82 + (0.18 * num(({ const Value t155023[] = {s2_71601, Value(i_71603), Value(2.0)}; call(G.hash_260, undefined, t155023, uint32_t(3)); }))));
(void)({ const Value t155024 = L3_71602; ({ const Value t155025[] = {({ const Value t155026[] = {Value(x_71604), Value(0.0), Value(x_71604), Value(t_71605), Value(0.014), Value(0.008)}; call(G.stick2_2413, undefined, t155026, uint32_t(6)); })}; invoke(t155024, NM(2), SITE(104624), t155025, uint32_t(1)); }); });
{ double e_71606 = 0.0;
for (; (e_71606 < 4.0); (e_71606 = (e_71606 + 1.0))) {
{
double y_71607 = (0.2 + (e_71606 * 0.17)); double d_71608 = (truthy(double(i32(({ double t155028 = e_71606; (t155028 + i_71603); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t155029 = L3_71602; ({ const Value t155030[] = {listed({listed({Value(x_71604), Value(y_71607)}), listed({Value((x_71604 + (d_71608 * 0.09))), Value((y_71607 + 0.12))}), listed({Value((x_71604 + (d_71608 * 0.19))), Value((y_71607 + 0.05))}), listed({Value((x_71604 + (d_71608 * 0.09))), Value((y_71607 + 0.07))})})}; invoke(t155029, NM(2), SITE(104625), t155030, uint32_t(1)); }); });
}
} }
(void)({ const Value t155031 = L3_71602; ({ const Value t155032[] = {listed({listed({Value((x_71604 - 0.02)), Value(t_71605)}), listed({Value((x_71604 - 0.04)), Value((t_71605 + 0.06))}), listed({Value(x_71604), Value((t_71605 + 0.1))}), listed({Value((x_71604 + 0.04)), Value((t_71605 + 0.05))})})}; invoke(t155031, NM(2), SITE(104626), t155032, uint32_t(1)); }); });
}
} }
return ({ const Value t155033[] = {({ const Value t155034[] = {L3_71602}; call(G.many2_2412, undefined, t155034, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2416, undefined, t155033, uint32_t(2)); });
}
// quiver 73671
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71654 = c[0]; 
Value L3_71656 = Value(array()); Value W9_71657 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t155091(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t155091.next();) { Value d_71670 = t155091.now();
(void)f11542(0.0, 0.46, (num(d_71670) * 0.5), 0.19, 2.0, W9_71657, L3_71656, s2_71654);
}
return ({ const Value t155092[] = {L3_71656, W9_71657}; call(G.many2_2412, undefined, t155092, uint32_t(2)); });
}
// whalebones 74500
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K_72210 = c[0]; Value q2_72211 = c[1]; Value T5_72212 = c[2]; 
Value P16_72213 = ({ const Value t156415[] = {K_72210, q2_72211, T5_72212}; call(G.straight2_2455, undefined, t156415, uint32_t(3)); }); Value bone2_72214 = ({ const Value t156416 = T5_72212; ({ const Value t156417[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t156416, NM(188), SITE(105418), t156417, uint32_t(1)); }); }); Value dark5_72215 = ({ const Value t156418 = T5_72212; ({ const Value t156419[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t156418, NM(188), SITE(105419), t156419, uint32_t(1)); }); });
{ double e_72228 = 0.0;
for (; (e_72228 < 5.0); (e_72228 = (e_72228 + 1.0))) {
(void)({ const Value t156421 = P16_72213; ({ const Value t156422[] = {f11683(listed({listed({Value(((-3.0) - (e_72228 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_72228 * 0.4))), Value((0.32 - (0.03 * e_72228))), Value(((-2.82) - (e_72228 * 0.4))), Value((0.32 - (0.03 * e_72228)))}), listed({Value(((-2.64) - (e_72228 * 0.4))), Value((0.32 - (0.03 * e_72228))), Value(((-2.64) - (e_72228 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_72228) & i32(1.0))) ? dark5_72215 : bone2_72214)}; invoke(t156421, NM(280), SITE(105420), t156422, uint32_t(2)); }); });
} }
{ double e_72229 = 0.0;
for (; (e_72229 < 6.0); (e_72229 = (e_72229 + 1.0))) {
{
double a2_72230 = ((-2.3) + (e_72229 * 0.52)); double h4_72231 = ({ double t156424 = (2.2 - (0.17 * std::fabs((e_72229 - 2.0)))); (t156424 + (0.1 * std::sin((e_72229 * 5.0)))); });
(void)({ const Value t156425 = P16_72213; ({ const Value t156426[] = {f11683(listed({listed({Value(a2_72230), Value(0.0)}), listed({Value((a2_72230 - 0.12)), Value((h4_72231 * 0.72)), Value((a2_72230 + 0.42)), Value((h4_72231 * 0.95))}), listed({Value((a2_72230 + 0.62)), Value((h4_72231 * 1.03)), Value((a2_72230 + 1.0)), Value((h4_72231 * 1.02))}), listed({Value((a2_72230 + 0.66)), Value((h4_72231 * 0.96)), Value((a2_72230 + 0.5)), Value((h4_72231 * 0.86))}), listed({Value((a2_72230 + 0.12)), Value((h4_72231 * 0.62)), Value((a2_72230 + 0.17)), Value(0.0)})})), bone2_72214}; invoke(t156425, NM(280), SITE(105421), t156426, uint32_t(2)); }); });
}
} }
(void)({ const Value t156427 = P16_72213; ({ const Value t156428[] = {f11683(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_72214}; invoke(t156427, NM(280), SITE(105422), t156428, uint32_t(2)); }); });
(void)({ const Value t156429 = P16_72213; ({ const Value t156430[] = {f11683(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_72215}; invoke(t156429, NM(280), SITE(105423), t156430, uint32_t(2)); }); });
return undefined;
}
// up6 75877
Value f11798(Value X_72892, Value z_72893, Value go4_72894, Value c2_72882, Value K_72876, Value i_72877) { 
(void)({ const Value t158526 = c2_72882; invoke(t158526, NM(35), SITE(106864), nullptr, uint32_t(0)); });
(void)({ const Value t158527 = c2_72882; ({ const Value t158528[] = {Value(0.0), Value(f11797(X_72892, z_72893, K_72876, i_72877))}; invoke(t158527, NM(207), SITE(106865), t158528, uint32_t(2)); }); });
(void)call(go4_72894, undefined, nullptr, uint32_t(0));
(void)({ const Value t158529 = c2_72882; invoke(t158529, NM(40), SITE(106866), nullptr, uint32_t(0)); });
return undefined;
}
// onPavement 75892
Value w11805(const Call& c) { (void)c;     Value K_72905 = c[0]; 
Value Q6_72906 = ({ const Value t158538 = global(NM(51), SITE(106873)); ({ const Value t158539[] = {K_72905}; invoke(t158538, NM(1527), SITE(106874), t158539, uint32_t(1)); }); });
(void)({ const Value t158540 = Value(function(w11807, "", 3, {K_72905}, 2)); set(Q6_72906, NM(164), t158540, SITE(106875)); t158540; });
(void)({ const Value t158541 = Value(function(w11810, "", 4, {K_72905}, 2)); set(Q6_72906, NM(1090), t158541, SITE(106876)); t158541; });
if (truthy(get(K_72905, NM(677), SITE(106877)))) {
(void)({ const Value t158542 = Value(function(w11813, "", 7, {K_72905}, 2)); set(Q6_72906, NM(677), t158542, SITE(106878)); t158542; });
}
return Q6_72906;
}
// up6 75893
Value f11806(Value K2_72908, Value X_72909, Value z_72910, Value go4_72911) { 
const Value t158543 = K2_72908; needObject(t158543); Value c2_72912 = get(t158543, NM(167), SITE(106879)); double d_72913 = (less(z_72910, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t158552 = ({ const Value t158544 = K2_72908; ({ const Value t158545[] = {({ const Value t158546 = get(K2_72908, NM(157), SITE(106880)); ({ const Value t158547[] = {X_72909}; invoke(t158546, NM(42), SITE(106881), t158547, uint32_t(1)); }); }), z_72910}; invoke(t158544, NM(329), SITE(106882), t158545, uint32_t(2)); }); }); (num(t158552) - num(({ const Value t158548 = K2_72908; ({ const Value t158549[] = {({ const Value t158550 = get(K2_72908, NM(79), SITE(106883)); ({ const Value t158551[] = {X_72909, z_72910}; invoke(t158550, NM(54), SITE(106884), t158551, uint32_t(2)); }); }), z_72910}; invoke(t158548, NM(329), SITE(106885), t158549, uint32_t(2)); }); }))); })));
if ((d_72913 > (-1.0))) {
return call(go4_72911, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t158553 = c2_72912; invoke(t158553, NM(35), SITE(106886), nullptr, uint32_t(0)); });
(void)({ const Value t158554 = c2_72912; ({ const Value t158555[] = {Value(0.0), Value(d_72913)}; invoke(t158554, NM(207), SITE(106887), t158555, uint32_t(2)); }); });
(void)call(go4_72911, undefined, nullptr, uint32_t(0));
(void)({ const Value t158556 = c2_72912; invoke(t158556, NM(40), SITE(106888), nullptr, uint32_t(0)); });
return undefined;
}
// banana 76904
Value w11940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159824[] = {Value(6.0), ({ const Value t159825[] = {G.banana2_2550}; call(G.mid3_2561, undefined, t159825, uint32_t(1)); })}; call(G.set7_2540, undefined, t159824, uint32_t(2)); });
}
// banj 76904
Value w11951(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159843[] = {Value(6.0), ({ const Value t159844[] = {G.banj_2560}; call(G.mid3_2561, undefined, t159844, uint32_t(1)); })}; call(G.set7_2540, undefined, t159843, uint32_t(2)); });
}
// function 79069
Value w12067(const Call& c) { (void)c;     const Value t162907 = listOf(c[0]); Value k_74497 = element(t162907, 0.0); Value g_74498 = element(t162907, 1.0); 
return listed({k_74497, Value(function(w12068, "", 0, {g_74498}, 2))});
}
// function 82051
Value w12275(const Call& c) { (void)c;     Value __76004 = c[0]; Value e_76005 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_76005) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_76005) * 3.44))), Value(14.6)})});
}
// green2 82435
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value d_76280 = c[0]; 
return (less(d_76280, Value(105.0), 0) ? Value(1.0) : (less(d_76280, Value(170.0), 0) ? Value((1.0 - num(({ const Value t168014[] = {d_76280, Value(105.0), Value(170.0)}; call(G.ease_259, undefined, t168014, uint32_t(3)); })))) : ({ const Value t168015[] = {d_76280, Value(322.0), Value(362.0)}; call(G.ease_259, undefined, t168015, uint32_t(3)); })));
}
// plain4 82445
Value w12329(const Call& c) { (void)c;     Value t168031 = c[0]; if (t168031.undef()) t168031 = Value(object()); const Value t168032 = t168031; needObject(t168032); Value t168033 = get(t168032, NM(484), SITE(112706)); if (t168033.undef()) t168033 = Value(260.0); Value low9_76300 = t168033; Value t168034 = get(t168032, NM(3111), SITE(112707)); if (t168034.undef()) t168034 = Value(1.4); Value bumps_76301 = t168034; Value t168035 = get(t168032, NM(805), SITE(112708)); if (t168035.undef()) t168035 = Value(0.002); Value lift6_76302 = t168035; 
return Value(function(w12330, "", 5, {bumps_76301, lift6_76302, low9_76300}, 2));
}
// species 83643
Value w12382(const Call& c) { (void)c;     Value r_76440 = c[0]; 
return (less(r_76440, Value(0.2), 0) ? listed({TX(8300), Value(1.2), Value(3.0)}) : (less(r_76440, Value(0.5), 0) ? listed({TX(275), Value(0.5), Value(1.2)}) : (less(r_76440, Value(0.72), 0) ? listed({TX(8167), Value(9.0), Value(16.0)}) : (less(r_76440, Value(0.84), 0) ? listed({TX(8157), Value(1.4), Value(3.0)}) : listed({TX(142), Value(0.6), Value(2.4)})))));
}
// function 83944
Value w12416(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_76539 = c.fn->held_()[0]; const Value K_76541 = c.fn->held_()[1]; const Value S37_76538 = c.fn->held_()[2]; const Value cane2_76542 = c.fn->held_()[3]; const Value mat5_76540 = c.fn->held_()[4];   
{ double e_76543 = 0.0;
for (; (e_76543 < 3.0); (e_76543 = (e_76543 + 1.0))) {
{
double x_76544 = ((-1.7) + (e_76543 * 1.4));
(void)({ const Value t168512 = P16_76539; ({ const Value t168513[] = {listed({listed({Value((x_76544 - 0.6)), Value(0.0)}), listed({Value((x_76544 - 0.56)), Value(0.42)}), listed({Value((x_76544 - 0.28)), Value(0.72)}), listed({Value((x_76544 + 0.28)), Value(0.72)}), listed({Value((x_76544 + 0.56)), Value(0.42)}), listed({Value((x_76544 + 0.6)), Value(0.0)})}), ({ const Value t168514 = K_76541; ({ const Value t168515[] = {({ const Value t168516 = get(K_76541, NM(198), SITE(112917)); ({ const Value t168517[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t168516, NM(302), SITE(112918), t168517, uint32_t(1)); }); }), Value(0.3)}; invoke(t168514, NM(268), SITE(112919), t168515, uint32_t(2)); }); })}; invoke(t168512, NM(280), SITE(112920), t168513, uint32_t(2)); }); });
(void)({ const Value t168518 = K_76541; ({ const Value t168519[] = {TX(1377), Value((num(add(get(S37_76538, NM(122), SITE(112921)), Value(x_76544))) - 0.1)), get(S37_76538, NM(146), SITE(112922)), made(SHAPE(1806), {Value((truthy(double(i32(e_76543) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t168520 = (num(get(K_76541, NM(161), SITE(112923))) * 1.6); (t168520 + (e_76543 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t168522 = listed({TX(8138), TX(74), TX(8303)}); element(t168522, Jmod(num(({ double t168521 = e_76543; add(Value(t168521), get(S37_76538, NM(148), SITE(112924))); })), 3.0)); })})}; invoke(t168518, NM(1090), SITE(112925), t168519, uint32_t(4)); }); });
(void)({ const Value t168523 = P16_76539; ({ const Value t168524[] = {({ const Value t168527 = ({ const Value t168525 = global(NM(181), SITE(112926)); ({ const Value t168526[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12417, "", 2, {Value(x_76544)}, 2))}; invoke(t168525, NM(139), SITE(112927), t168526, uint32_t(2)); }); }); ({ const Value t168528[] = {listed({listed({listed({Value((x_76544 - 0.58)), Value(0.3)}), listed({Value((x_76544 + 0.58)), Value(0.3)})})})}; invoke(t168527, NM(418), SITE(112928), t168528, uint32_t(1)); }); }), cane2_76542, Value(1.0)}; invoke(t168523, NM(281), SITE(112929), t168524, uint32_t(3)); }); });
}
} }
(void)({ const Value t168529 = P16_76539; ({ const Value t168530[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t168531[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_76540, undefined, t168531, uint32_t(1)); })}; invoke(t168529, NM(84), SITE(112930), t168530, uint32_t(5)); }); });
(void)({ const Value t168532[] = {K_76541, add(get(S37_76538, NM(122), SITE(112931)), Value(2.7)), add(get(S37_76538, NM(146), SITE(112932)), Value(0.2)), Value(double(i32(num(get(S37_76538, NM(148), SITE(112933)))) & i32(4095.0))), made(SHAPE(1347), {Value((-1.0)), TX(1214)})}; call(G.farmer_2581, undefined, t168532, uint32_t(5)); });
return undefined;
}
// r 84048
Value f12429(double n3_76586, Value K_76574, Value i_76576) { Globals& G = *now_; 
return ({ const Value t168631[] = {get(get(K_76574, NM(157), SITE(113007)), NM(144), SITE(113008)), Value((3400.0 + n3_76586)), i_76576}; call(G.hash_260, undefined, t168631, uint32_t(3)); });
}
// boat2 85101
Value w12511(const Call& c) { (void)c;     Value K_76832 = c[0]; Value P16_76833 = c[1]; Value a2_76834 = c[2]; Value w_76835 = c[3]; Value col_76836 = c[4]; Value t169086 = c[5]; if (t169086.undef()) t169086 = Value(object()); Value o_76837 = t169086; 
double h4_76838 = ((num(({ const Value t169087 = get(o_76837, NM(460), SITE(113235)); truthy(t169087) ? t169087 : Value(0.8); })) * num(w_76835)) * 0.13);
(void)({ const Value t169088 = P16_76833; ({ const Value t169089[] = {listed({listed({Value((num(a2_76834) - (num(w_76835) / 2.0))), Value(0.1)}), listed({Value((num(a2_76834) - (num(w_76835) * 0.52))), Value((h4_76838 * 0.95))}), listed({add(a2_76834, Value((num(w_76835) * 0.1))), Value(h4_76838), add(a2_76834, Value((num(w_76835) * 0.52))), Value((h4_76838 * 1.45))}), listed({add(a2_76834, Value((num(w_76835) * 0.44))), Value((h4_76838 * 0.4)), add(a2_76834, Value((num(w_76835) * 0.34))), Value(0.02)}), listed({a2_76834, Value((-0.06)), Value((num(a2_76834) - (num(w_76835) / 2.0))), Value(0.1)})}), col_76836}; invoke(t169088, NM(518), SITE(113236), t169089, uint32_t(2)); }); });
(void)({ const Value t169090 = P16_76833; ({ const Value t169091[] = {listed({listed({listed({Value((num(a2_76834) - (num(w_76835) * 0.51))), Value((h4_76838 * 0.62))}), listed({add(a2_76834, Value((num(w_76835) * 0.1))), Value((h4_76838 * 0.66))}), listed({add(a2_76834, Value((num(w_76835) * 0.47))), Value((h4_76838 * 1.02))})})}), ({ const Value t169092 = K_76832; ({ const Value t169093[] = {({ const Value t169094 = K_76832; ({ const Value t169095[] = {({ const Value t169096 = get(K_76832, NM(198), SITE(113237)); ({ const Value t169097[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t169096, NM(302), SITE(113238), t169097, uint32_t(1)); }); }), get(get(K_76832, NM(198), SITE(113239)), NM(79), SITE(113240)), Value(0.15)}; invoke(t169094, NM(269), SITE(113241), t169095, uint32_t(3)); }); }), Value(0.8)}; invoke(t169092, NM(268), SITE(113242), t169093, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P16_76833, NM(270), SITE(113243))))))}; invoke(t169090, NM(281), SITE(113244), t169091, uint32_t(3)); }); });
if (less(get(P16_76833, NM(270), SITE(113245)), Value(3.0), 1)) {
(void)({ const Value t169098 = P16_76833; ({ const Value t169099[] = {listed({listed({Value((num(a2_76834) - (num(w_76835) * 0.52))), Value((h4_76838 * 0.4))}), listed({Value((num(a2_76834) - (num(w_76835) * 0.57))), Value((h4_76838 * 0.4))}), listed({Value((num(a2_76834) - (num(w_76835) * 0.57))), Value((h4_76838 * 1.4))}), listed({Value((num(a2_76834) - (num(w_76835) * 0.52))), Value((h4_76838 * 1.35))})}), ({ const Value t169100 = K_76832; ({ const Value t169101[] = {({ const Value t169102 = K_76832; ({ const Value t169103[] = {({ const Value t169104 = get(K_76832, NM(198), SITE(113246)); ({ const Value t169105[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t169104, NM(302), SITE(113247), t169105, uint32_t(1)); }); }), get(get(K_76832, NM(198), SITE(113248)), NM(79), SITE(113249)), Value(0.15)}; invoke(t169102, NM(269), SITE(113250), t169103, uint32_t(3)); }); })}; invoke(t169100, NM(268), SITE(113251), t169101, uint32_t(1)); }); }), Value(false)}; invoke(t169098, NM(280), SITE(113252), t169099, uint32_t(3)); }); });
}
return undefined;
}
// tint 85148
Value w12521(const Call& c) { (void)c;   const Value f3_76882 = c.fn->held_()[0]; const Value K_76870 = c.fn->held_()[1];  Value q2_76884 = c[0]; 
return (((equal(Value(kindOf(q2_76884)), TX(130)) && equal(element(q2_76884, 0.0), TX(550))) && equal(lengthOf(q2_76884, SITE(113306)), Value(7.0))) ? ({ const Value t169154[] = {({ const Value t169155 = K_76870; ({ const Value t169156[] = {q2_76884}; invoke(t169155, NM(1513), SITE(113305), t169156, uint32_t(1)); }); })}; call(f3_76882, undefined, t169154, uint32_t(1)); }) : q2_76884);
}
// body 87548
Value w12716(const Call& c) { (void)c;     Value K_78197 = c[0]; Value P16_78198 = c[1]; Value a2_78199 = c[2]; Value b_78200 = c[3]; Value c1_78201 = c[4]; Value c2_78202 = c[5]; Value t173092 = c[6]; if (t173092.undef()) t173092 = Value(1.0); Value seated_78203 = t173092; 
(void)({ const Value t173093 = P16_78198; ({ const Value t173094[] = {Value((num(a2_78199) - 0.2)), b_78200, Value(0.4), Value((truthy(seated_78203) ? 0.58 : 0.8)), c1_78201, Value(false)}; invoke(t173093, NM(84), SITE(115728), t173094, uint32_t(6)); }); });
(void)({ const Value t173095 = P16_78198; ({ const Value t173096[] = {a2_78199, add(b_78200, Value((truthy(seated_78203) ? 0.74 : 0.98))), Value(0.15), c2_78202, Value(false)}; invoke(t173095, NM(267), SITE(115729), t173096, uint32_t(5)); }); });
return undefined;
}
// otters 89382
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value K_79168 = c[0]; Value q2_79169 = c[1]; Value T5_79170 = c[2]; 
Value lev_79171 = ({ const Value t176102[] = {K_79168, get(q2_79169, NM(78), SITE(117289))}; call(G.levOf_2870, undefined, t176102, uint32_t(2)); }); Value P16_79172 = ({ const Value t176103[] = {K_79168, get(T5_79170, NM(7), SITE(117290)), ({ const Value t176104 = K_79168; ({ const Value t176105[] = {lev_79171, get(q2_79169, NM(146), SITE(117291))}; invoke(t176104, NM(329), SITE(117292), t176105, uint32_t(2)); }); }), get(T5_79170, NM(270), SITE(117293)), get(T5_79170, NM(274), SITE(117294))}; call(G.pen5_2532, undefined, t176103, uint32_t(5)); }); Value f3_79173 = get(T5_79170, NM(188), SITE(117295));
(void)({ const Value t176106 = P16_79172; ({ const Value t176107[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t176108[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_79173, undefined, t176108, uint32_t(1)); })}; invoke(t176106, NM(280), SITE(117296), t176107, uint32_t(2)); }); });
{ double e_79174 = 0.0;
for (; (e_79174 < 3.0); (e_79174 = (e_79174 + 1.0))) {
{
double w_79175 = ({ double t176110 = (num(get(K_79168, NM(161), SITE(117297))) * 0.8); (t176110 + (e_79174 * 2.0)); }); double a2_79176 = (((-1.5) + (e_79174 * 1.4)) + (0.3 * std::sin(w_79175))); double up6_79177 = (0.1 * Jmax(0.0, std::sin((w_79175 * 1.7)))); double b_79178 = (0.3 + (e_79174 * 0.03)); double d_79179 = (truthy(double(i32(e_79174) & i32(1.0))) ? (-1.0) : 1.0); Value c0_79181 = ({ const Value t176111[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_79173, undefined, t176111, uint32_t(1)); });
(void)({ const Value t176112 = P16_79172; ({ const Value t176113[] = {listed({listed({Value(f12857((-0.5), a2_79176, d_79179)), Value(b_79178)}), listed({Value(f12857((-0.44), a2_79176, d_79179)), Value(((b_79178 + 0.3) + up6_79177)), Value(f12857(0.1, a2_79176, d_79179)), Value(((b_79178 + 0.3) + up6_79177))}), listed({Value(f12857(0.4, a2_79176, d_79179)), Value(((b_79178 + 0.5) + up6_79177)), Value(f12857(0.56, a2_79176, d_79179)), Value(((b_79178 + 0.4) + up6_79177))}), listed({Value(f12857(0.7, a2_79176, d_79179)), Value((b_79178 + 0.3)), Value(f12857(0.5, a2_79176, d_79179)), Value((b_79178 + 0.2))}), listed({Value(f12857(0.3, a2_79176, d_79179)), Value(b_79178)})}), c0_79181}; invoke(t176112, NM(518), SITE(117298), t176113, uint32_t(2)); }); });
(void)({ const Value t176114 = P16_79172; ({ const Value t176115[] = {listed({listed({listed({Value(f12857((-0.46), a2_79176, d_79179)), Value((b_79178 + 0.08))}), listed({Value(f12857((-1.0), a2_79176, d_79179)), Value((b_79178 - 0.04))})})}), c0_79181, Value(Jmax(1.2, (0.1 * num(get(P16_79172, NM(270), SITE(117299))))))}; invoke(t176114, NM(281), SITE(117300), t176115, uint32_t(3)); }); });
(void)({ const Value t176116 = P16_79172; ({ const Value t176117[] = {listed({listed({Value(f12857(0.4, a2_79176, d_79179)), Value(((b_79178 + 0.3) + up6_79177))}), listed({Value(f12857(0.66, a2_79176, d_79179)), Value(((b_79178 + 0.36) + up6_79177))}), listed({Value(f12857(0.52, a2_79176, d_79179)), Value((b_79178 + 0.18))})}), ({ const Value t176118[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_79173, undefined, t176118, uint32_t(1)); }), Value(false)}; invoke(t176116, NM(518), SITE(117301), t176117, uint32_t(3)); }); });
}
} }
return undefined;
}
// snow 90060
Value w12934(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 90715
Value w12973(const Call& c) { (void)c;     Value e_79586 = c[0]; 
return Value(less(get(get(e_79586, NM(158), SITE(117873)), NM(141), SITE(117874)), Value(0.3), 0));
}
// function 90899
Value w12984(const Call& c) { (void)c;     Value p_79614 = c[0]; 
return add(({ const Value t177119 = Value((std::floor((num(p_79614) * 190.0)) / 100.0)); ({ const Value t177120[] = {Value(2.0)}; invoke(t177119, NM(201), SITE(117919), t177120, uint32_t(1)); }); }), TX(14));
}
// mixc3 91352
Value w13029(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79774 = c[0]; Value b_79775 = c[1]; Value t_79776 = c[2]; 
return listed({({ const Value t177354[] = {element(a2_79774, 0.0), element(b_79775, 0.0), t_79776}; call(G.mix3_257, undefined, t177354, uint32_t(3)); }), ({ const Value t177355[] = {element(a2_79774, 1.0), element(b_79775, 1.0), t_79776}; call(G.mix3_257, undefined, t177355, uint32_t(3)); }), ({ const Value t177356[] = {element(a2_79774, 2.0), element(b_79775, 2.0), t_79776}; call(G.mix3_257, undefined, t177356, uint32_t(3)); })});
}
// windows 91447
Value w13041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_79823 = c[0]; Value x12_79824 = c[1]; Value y02_79825 = c[2]; Value y12_79826 = c[3]; Value dx_79827 = c[4]; Value dy_79828 = c[5]; Value fw_79829 = c[6]; Value fh_79830 = c[7]; Value sd_79831 = c[8]; Value t177470 = c[9]; if (t177470.undef()) t177470 = Value(0.62); Value share9_79832 = t177470; Value t177471 = c[10]; if (t177471.undef()) t177471 = G.WARM20_2981; Value tint4_79833 = t177471; 
const Value t177472 = self; needObject(t177472); Value c2_79834 = get(t177472, NM(167), SITE(118184)); Value px3_79835 = get(t177472, NM(1883), SITE(118185)); double nx_79836 = Jmax(1.0, std::floor(((num(x12_79824) - num(x02_79823)) / num(dx_79827)))); double ny_79837 = Jmax(1.0, std::floor(((num(y12_79826) - num(y02_79825)) / num(dy_79828)))); double gx_79838 = ((num(x12_79824) - num(x02_79823)) / nx_79836); double gy_79839 = ((num(y12_79826) - num(y02_79825)) / ny_79837); double w_79840 = ({ double t177473 = (gx_79838 * num(fw_79829)); Jmax(t177473, (0.9 * num(px3_79835))); }); double h4_79841 = ({ double t177474 = (gy_79839 * num(fh_79830)); Jmax(t177474, (0.8 * num(px3_79835))); }); Value sets2_79842 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_79841; undefined; });
{ double j_79843 = 0.0;
for (; (j_79843 < ny_79837); (j_79843 = (j_79843 + 1.0))) {
{
Value floor9_79844 = ({ const Value t177476[] = {sd_79831, Value(31.0), Value(j_79843)}; call(G.hash_260, undefined, t177476, uint32_t(3)); });
{ double i_79845 = 0.0;
for (; (i_79845 < nx_79836); (i_79845 = (i_79845 + 1.0))) {
{
Value r_79846 = ({ const Value t177478[] = {sd_79831, Value(i_79845), Value(j_79843)}; call(G.hash_260, undefined, t177478, uint32_t(3)); }); bool lit7_79847 = less(r_79846, Value((num(share9_79832) * (less(floor9_79844, Value(0.16), 0) ? 0.2 : (less(floor9_79844, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t177480 = element(sets2_79842, (lit7_79847 ? (less(({ const Value t177479[] = {sd_79831, Value((i_79845 + 90.0)), Value(j_79843)}; call(G.hash_260, undefined, t177479, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t177481[] = {Value(i_79845), Value(j_79843)}; invoke(t177480, NM(2), SITE(118186), t177481, uint32_t(2)); }); });
}
} }
}
} }
{ double k_79848 = 0.0;
for (; (k_79848 < 3.0); (k_79848 = (k_79848 + 1.0))) {
{
Value l_79849 = element(sets2_79842, k_79848);
if (!truthy(lengthOf(l_79849, SITE(118187)))) {
continue;
}
(void)({ const Value t177483 = c2_79834; invoke(t177483, NM(186), SITE(118188), nullptr, uint32_t(0)); });
{ double e_79850 = 0.0;
for (; ({ double t177485 = e_79850; less(Value(t177485), lengthOf(l_79849, SITE(118189)), 0); }); (void)(e_79850 = (e_79850 + 2.0))) {
(void)({ const Value t177486 = c2_79834; ({ const Value t177487[] = {Value((num(add(x02_79823, Value((num(add(element(l_79849, e_79850), Value(0.5))) * gx_79838)))) - (w_79840 / 2.0))), Value((num(add(y02_79825, Value((num(add(element(l_79849, (e_79850 + 1.0)), Value(0.5))) * gy_79839)))) - (h4_79841 / 2.0))), Value(w_79840), Value(h4_79841)}; invoke(t177486, NM(250), SITE(118190), t177487, uint32_t(4)); }); });
} }
(void)({ const Value t177491 = ((k_79848 == 2.0) ? ({ const Value t177488[] = {(truthy(get(self, NM(153), SITE(118191))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2979, undefined, t177488, uint32_t(2)); }) : ({ const Value t177489 = self; ({ const Value t177490[] = {(truthy(k_79848) ? G.COOL2_2982 : tint4_79833), Value((truthy(get(self, NM(153), SITE(118192))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t177489, NM(81), SITE(118193), t177490, uint32_t(3)); }); })); set(c2_79834, NM(27), t177491, SITE(118194)); t177491; });
(void)({ const Value t177492 = c2_79834; invoke(t177492, NM(188), SITE(118195), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 91577
Value w13052(const Call& c) { (void)c;     Value v_79890 = c[0]; Value i_79891 = c[1]; 
return (truthy(double(i32(num(i_79891)) & i32(1.0))) ? v_79890 : Value((-num(v_79890))));
}
// mixc 95469
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80896 = c[0]; Value b_80897 = c[1]; Value t_80898 = c[2]; 
return listed({({ const Value t179729[] = {element(a2_80896, 0.0), element(b_80897, 0.0), t_80898}; call(G.mix3_257, undefined, t179729, uint32_t(3)); }), ({ const Value t179730[] = {element(a2_80896, 1.0), element(b_80897, 1.0), t_80898}; call(G.mix3_257, undefined, t179730, uint32_t(3)); }), ({ const Value t179731[] = {element(a2_80896, 2.0), element(b_80897, 2.0), t_80898}; call(G.mix3_257, undefined, t179731, uint32_t(3)); })});
}
// function 96118
Value w13348(const Call& c) { (void)c;     Value v_81239 = c[0]; 
return Value((num(v_81239) * 0.86));
}
// mat5 96247
Value f13361(Value q2_81322, Value K_81315, Value T5_81318) { 
return ({ const Value t181087 = K_81315; ({ const Value t181088[] = {({ const Value t181089 = T5_81318; ({ const Value t181090[] = {q2_81322}; invoke(t181089, NM(797), SITE(120174), t181090, uint32_t(1)); }); })}; invoke(t181087, NM(268), SITE(120175), t181088, uint32_t(1)); }); });
}
Value w13361(const Call& c) { (void)c; const Value K_81315 = c.fn->held_()[0]; const Value T5_81318 = c.fn->held_()[1]; return Value(f13361(c[0], K_81315, T5_81318)); }
// pts 97089
Value w13418(const Call& c) { (void)c;     Value sd_81635 = c[0]; Value n3_81636 = c[1]; Value k_81637 = c[2]; 
return ({ const Value t181841 = global(NM(181), SITE(120627)); ({ const Value t181842[] = {made(SHAPE(12), {n3_81636}), Value(function(w13419, "", 2, {n3_81636, sd_81635, k_81637}, 2))}; invoke(t181841, NM(139), SITE(120628), t181842, uint32_t(2)); }); });
}
// himawari 97716
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value d_81883 = c[0]; 
return ({ const Value t182363[] = {d_81883, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3253, undefined, t182363, uint32_t(5)); });
}
// sasa 98069
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value set__82227 = c[0]; Value h4_82228 = c[1]; Value all6_82229 = c[2]; 
(void)(G.POOL3_3295 = all6_82229);
Value l_82230 = ({ const Value t182937[] = {Value(6.0), G.sasa_3291}; call(set__82227, undefined, t182937, uint32_t(2)); });
(void)({ const bool t182938 = true; set(l_82230, NM(310), Value(t182938), SITE(121207)); t182938; });
return l_82230;
}
// way 98575
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value time_82330 = c[0]; Value v_82331 = c[1]; Value len2_82332 = c[2]; Value t183189 = c[3]; if (t183189.undef()) t183189 = Value(0.0); Value off3_82333 = t183189; Value t183190 = c[4]; if (t183190.undef()) t183190 = Value(6.0); Value r_82334 = t183190; 
double u_82335 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_82330) * num(v_82331))), off3_82333)), num(len2_82332))), len2_82332)), num(len2_82332));
return listed({Value((u_82335 - (num(len2_82332) / 2.0))), ({ const Value t183191[] = {Value(u_82335), Value(0.0), len2_82332, r_82334}; call(G.fadeAt_3311, undefined, t183191, uint32_t(4)); })});
}
// function 100169
Value w13627(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_82705 = c.fn->held_()[0]; const double w_82707 = num(c.fn->held_()[1]); const Value K_82701 = c.fn->held_()[2];  Value q2_82710 = c[0]; Value e_82711 = c[1]; 
return ({ const Value t183714 = P16_82705; ({ const Value t183715[] = {Value(((w_82707 / 2.0) + 3.1)), Value((7.0 - (num(e_82711) * 0.54))), Value(2.6), Value(0.55), ({ const Value t183716[] = {K_82701, q2_82710, Value((0.3 + (0.7 * num(({ const Value t183717[] = {K_82701}; call(G.eve3_3261, undefined, t183717, uint32_t(1)); })))))}; call(G.lit6_3263, undefined, t183716, uint32_t(3)); }), Value(false)}; invoke(t183714, NM(84), SITE(121571), t183715, uint32_t(6)); }); });
}
// egrets 102223
Value w13767(const Call& c) { (void)c;     Value K_83701 = c[0]; Value q2_83702 = c[1]; Value T5_83703 = c[2]; 
double n3_83704 = (2.0 + double(i32((num(({ const Value t186616 = T5_83703; ({ const Value t186617[] = {Value(1.0)}; invoke(t186616, NM(165), SITE(123116), t186617, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_83705 = 0.0;
for (; (j_83705 < n3_83704); (j_83705 = (j_83705 + 1.0))) {
(void)({ const Value t186619 = K_83701; ({ const Value t186620[] = {TX(8226), ({ Value t186623 = get(q2_83702, NM(78), SITE(123117)); add(t186623, Value(((num(({ const Value t186621 = T5_83703; ({ const Value t186622[] = {Value((3.0 + j_83705))}; invoke(t186621, NM(165), SITE(123118), t186622, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t186626 = get(q2_83702, NM(146), SITE(123119)); (num(t186626) - (2.0 * num(({ const Value t186624 = T5_83703; ({ const Value t186625[] = {Value((14.0 + j_83705))}; invoke(t186624, NM(165), SITE(123120), t186625, uint32_t(1)); }); })))); })), made(SHAPE(1313), {Value((less(({ const Value t186627 = T5_83703; ({ const Value t186628[] = {Value((20.0 + j_83705))}; invoke(t186627, NM(165), SITE(123121), t186628, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8848), ((std::sin(({ double t186629 = (num(get(K_83701, NM(161), SITE(123123))) * 0.23); (t186629 + (j_83705 * 2.1)); })) > 0.7) ? Value((num(get(K_83701, NM(161), SITE(123122))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t186619, NM(1090), SITE(123124), t186620, uint32_t(4)); }); });
} }
return undefined;
}
// species 103913
Value w13919(const Call& c) { (void)c;     Value r_84528 = c[0]; 
return (less(r_84528, Value(0.4), 0) ? listed({TX(2382), Value(5.0), Value(9.0)}) : (less(r_84528, Value(0.66), 0) ? listed({TX(1718), Value(5.0), Value(9.0)}) : (less(r_84528, Value(0.84), 0) ? listed({TX(2343), Value(6.0), Value(11.0)}) : listed({TX(8754), Value(8.0), Value(13.0)}))));
}
// needles 105527
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84958 = c[0]; Value K_84959 = c[1]; Value k_84960 = c[2]; 
Value d_84961 = ({ const Value t189421 = get(sc_84958, NM(364), SITE(124847)); !t189421.none() ? t189421 : Value(200.0); });
(void)({ const Value t189429 = ({ const Value t189422[] = {get(K_84959, NM(167), SITE(124848)), ({ const Value t189423[] = {G.STRAW3_3562, G.RAINS_3563, Value(({ Value t189426 = ({ const Value t189424[] = {d_84961, Value(172.0), Value(192.0)}; call(G.ease_259, undefined, t189424, uint32_t(3)); }); (num(t189426) * (1.0 - num(({ const Value t189425[] = {d_84961, Value(265.0), Value(292.0)}; call(G.ease_259, undefined, t189425, uint32_t(3)); })))); }))}; call(G.mixc6_3554, undefined, t189423, uint32_t(3)); }), Value(({ double t189428 = (0.85 * num(k_84960)); (t189428 * num(({ const Value t189427[] = {get(K_84959, NM(450), SITE(124849)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t189427, uint32_t(3)); }))); }))}; call(G.mixc6_3554, undefined, t189422, uint32_t(3)); }); set(K_84959, NM(167), t189429, SITE(124850)); t189429; });
(void)({ const Value t189430 = K_84959; const Value t189432 = get(t189430, NM(1330), SITE(124851)); const double t189433 = (num(t189432) * (1.0 - (0.8 * num(k_84960)))); set(t189430, NM(1330), Value(t189433), SITE(124852)); t189433; });
if (truthy(get(K_84959, NM(1002), SITE(124853)))) {
(void)({ const Value t189435 = ({ const Value t189434[] = {get(K_84959, NM(1002), SITE(124854)), G.CHIR_3564, k_84960}; call(G.mixc6_3554, undefined, t189434, uint32_t(3)); }); set(K_84959, NM(1002), t189435, SITE(124855)); t189435; });
}
return undefined;
}
// soffit 105937
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85022 = c[0]; Value L3_85023 = c[1]; Value m3_85024 = c[2]; Value p_85025 = c[3]; Value h4_85026 = c[4]; Value col_85027 = c[5]; Value box10_85028 = c[6]; Value t189523 = c[7]; if (t189523.undef()) t189523 = Value(0.0); Value lamps3_85029 = t189523; 
double x_85030 = (num(({ Value t189524 = element(box10_85028, 0.0); add(t189524, element(box10_85028, 1.0)); })) / 2.0); double o_85031 = (num(({ Value t189525 = element(box10_85028, 2.0); add(t189525, element(box10_85028, 3.0)); })) / 2.0); Value c2_85032 = listed({Value((({ Value t189526 = element(box10_85028, 1.0); (num(t189526) - num(element(box10_85028, 0.0))); }) * 5.0)), Value((({ Value t189527 = element(box10_85028, 3.0); (num(t189527) - num(element(box10_85028, 2.0))); }) * 5.0)), Value((num(lamps3_85029) * 10.0))});
for (Walk t189528(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t189528.next();) { Value n3_85033 = t189528.now();
{
Value v_85034 = element(p_85025, n3_85033);
(void)({ const Value t189529 = L3_85023; ({ const Value t189530[] = {({ const Value t189531 = T5_85022; ({ const Value t189532[] = {add(m3_85024, element(v_85034, 0.0)), element(v_85034, 1.0), ({ const Value t189533[] = {element(v_85034, 0.0), element(v_85034, 1.0)}; call(h4_85026, undefined, t189533, uint32_t(2)); })}; invoke(t189531, NM(134), SITE(124925), t189532, uint32_t(3)); }); }), col_85027, Value(G.CEIL_3591), Value((num(element(v_85034, 0.0)) - x_85030)), Value((num(element(v_85034, 1.0)) - o_85031)), c2_85032, Value((((12.0 - o_85031) * 0.05) + 0.5))}; invoke(t189529, NM(482), SITE(124926), t189530, uint32_t(7)); }); });
}
}
return undefined;
}
// tea 108449
Value w14248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86343 = c[0]; Value d_86344 = c[1]; Value c2_86345 = c[2]; 
(void)({ const Value t191623 = self; ({ const Value t191624[] = {X_86343, d_86344, Value(2.6), c2_86345, made(SHAPE(2012), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t191623, NM(1752), SITE(126038), t191624, uint32_t(5)); }); });
(void)({ const Value t191625 = self; ({ const Value t191626[] = {add(X_86343, Value(0.6)), Value(1.18), Value(0.2), add(d_86344, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t191625, NM(267), SITE(126039), t191626, uint32_t(5)); }); });
(void)({ const Value t191627 = self; ({ const Value t191628[] = {add(X_86343, Value(0.78)), Value(1.2), add(d_86344, Value(0.16)), add(X_86343, Value(0.98)), Value(1.32), add(d_86344, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t191627, NM(85), SITE(126040), t191628, uint32_t(8)); }); });
{ double i_86346 = 0.0;
for (; (i_86346 < 4.0); (i_86346 = (i_86346 + 1.0))) {
(void)({ const Value t191630 = self; ({ const Value t191631[] = {({ Value t191632 = add(X_86343, Value(1.4)); add(t191632, Value((i_86346 * 0.16))); }), ({ Value t191633 = add(X_86343, Value(1.5)); add(t191633, Value((i_86346 * 0.16))); }), Value(0.97), Value(1.1), add(d_86344, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t191630, NM(372), SITE(126041), t191631, uint32_t(6)); }); });
} }
(void)({ const Value t191634 = get(self, NM(1829), SITE(126042)); ({ const Value t191635[] = {made(SHAPE(2011), {add(X_86343, Value(0.62)), add(d_86344, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t191634, NM(2), SITE(126043), t191635, uint32_t(1)); }); });
return undefined;
}
// narrow 111090
Value w14433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87302 = c[0]; 
if (truthy(({ const Value t194082 = ({ const Value t194081[] = {get(self, NM(4), SITE(127427)), Value((num(s2_87302) - 2.0)), add(s2_87302, Value(2.0))}; call(G.locksNear_2947, undefined, t194081, uint32_t(3)); }); ({ const Value t194083[] = {Value(function(w14434, "", 1, {s2_87302}, 2))}; invoke(t194082, NM(56), SITE(127428), t194083, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_87303 = get(({ const Value t194084 = get(self, NM(4), SITE(127429)); ({ const Value t194085[] = {s2_87302}; invoke(t194084, NM(126), SITE(127430), t194085, uint32_t(1)); }); }), NM(1022), SITE(127431));
return ({ const bool t194092 = (((!!truthy(t_87303) && less(s2_87302, get(t_87303, NM(78), SITE(127432)), 1)) && less(s2_87302, get(t_87303, NM(76), SITE(127433)), 0)) && !truthy(({ const Value t194086 = get(t_87303, NM(77), SITE(127434)); ({ const Value t194087[] = {Value(function(w14435, "", 1, {s2_87302}, 2))}; invoke(t194086, NM(56), SITE(127435), t194087, uint32_t(1)); }); }))); t194092 ? Value(t194092) : ({ const Value t194090 = ({ const Value t194088 = get(self, NM(4), SITE(127436)); ({ const Value t194089[] = {Value((num(s2_87302) - 1.0)), add(s2_87302, Value(1.0)), TX(48)}; invoke(t194088, NM(75), SITE(127437), t194089, uint32_t(3)); }); }); ({ const Value t194091[] = {Value(function(w14436, "", 1, {s2_87302}, 2))}; invoke(t194090, NM(56), SITE(127438), t194091, uint32_t(1)); }); }); });
}
// function 111207
Value w14459(const Call& c) { (void)c;     Value p_87435 = c[0]; Value q2_87436 = c[1]; 
return Value(({ Value t194268 = get(p_87435, NM(134), SITE(127610)); (num(t194268) - num(get(q2_87436, NM(134), SITE(127611)))); }));
}
// function 111284
Value w14478(const Call& c) { (void)c;     Value f3_87521 = c[0]; 
return Value((-num(get(f3_87521, NM(1700), SITE(127682)))));
}
// bar3 111516
Value f14531(double d0_87833, double d1_87834, double x02_87835, Value x12_87836, Value col_87837, double y_87838, Value F7_87746, Value g_87810, Value L3_87745, Value pt_87747) { 
Value p_87839 = ({ const Value t194920[] = {add(g_87810, Value(d0_87833))}; call(F7_87746, undefined, t194920, uint32_t(1)); }); Value r_87840 = ({ const Value t194921[] = {add(g_87810, Value(d1_87834))}; call(F7_87746, undefined, t194921, uint32_t(1)); });
(void)({ const Value t194922 = L3_87745; ({ const Value t194923[] = {({ const Value t194924[] = {p_87839, Value(x02_87835), Value(y_87838)}; call(pt_87747, undefined, t194924, uint32_t(3)); }), ({ const Value t194925[] = {p_87839, x12_87836, Value(y_87838)}; call(pt_87747, undefined, t194925, uint32_t(3)); }), ({ const Value t194926[] = {r_87840, x12_87836, Value(y_87838)}; call(pt_87747, undefined, t194926, uint32_t(3)); }), ({ const Value t194927[] = {r_87840, Value(x02_87835), Value(y_87838)}; call(pt_87747, undefined, t194927, uint32_t(3)); }), col_87837, Value(18.0)}; invoke(t194922, NM(1665), SITE(127867), t194923, uint32_t(6)); }); });
return undefined;
}
// function 111699
Value w14577(const Call& c) { (void)c;   const Value o_88077 = c.fn->held_()[0]; const Value e_88086 = c.fn->held_()[1];  Value f3_88091 = c[0]; 
return add(({ const Value t195243[] = {f3_88091}; call(o_88077, undefined, t195243, uint32_t(1)); }), e_88086);
}
// drop 111949
Value w14653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(160), SITE(128394)))) {
(void)({ const Value t195627 = get(get(self, NM(1341), SITE(128395)), NM(344), SITE(128396)); ({ const Value t195628[] = {get(self, NM(160), SITE(128397))}; invoke(t195627, NM(1073), SITE(128398), t195628, uint32_t(1)); }); });
}
(void)({ const Value t195629 = null; set(self, NM(160), t195629, SITE(128399)); t195629; });
return undefined;
}
// function 112086
Value w14666(const Call& c) { (void)c;     Value e_88488 = c[0]; 
return Value((({ Value t195781 = element(e_88488, 1.0); (num(t195781) - num(element(e_88488, 0.0))); }) > 1.8));
}
// barrier 113679
Value w14754(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_7245;
}
// stalls2 115717
Value w14851(const Call& c) { (void)c;     Value w_89147 = c[0]; Value X_89148 = c[1]; 
Value R5_89149 = ({ const Value t197055 = get(({ const Value t197053 = w_89147; ({ const Value t197054[] = {X_89148}; invoke(t197053, NM(126), SITE(129520), t197054, uint32_t(1)); }); }), NM(129), SITE(129521)); truthy(t197055) ? t197055 : Value(object()); });
return Value((equal(get(get(w_89147, NM(79), SITE(129526)), NM(50), SITE(129527)), TX(80)) ? (truthy(get(R5_89149, NM(1589), SITE(129522))) ? 5.6 : 0.0) : ((equal(get(get(w_89147, NM(79), SITE(129523)), NM(50), SITE(129524)), TX(97)) && !equal(get(R5_89149, NM(130), SITE(129525)), TX(40))) ? 7.3 : 0.0)));
}
// function 116108
Value w14900(const Call& c) { Globals& G = *now_; (void)c;   const double a2_89400 = num(c.fn->held_()[0]);  Value b_89401 = c[0]; 
return Value((((!truthy(get(b_89401, NM(404), SITE(130004))) && less(get(b_89401, NM(485), SITE(130005)), Value(7.0), 1)) && ({ Value t197658 = get(b_89401, NM(78), SITE(130006)); less(t197658, Value(((a2_89400 + G.PIECE_3969) + 130.0)), 0); })) && less(get(b_89401, NM(76), SITE(130007)), Value((a2_89400 - 130.0)), 1)));
}
// function 116128
Value w14904(const Call& c) { (void)c;     Value a2_89416 = c[0]; Value b_89417 = c[1]; 
return Value((num(a2_89416) - num(b_89417)));
}
// field 116769
Value w15012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90008 = c[0]; 
double S03_90009 = (num(k_90008) * G.WOOD6_3973); Value o_90010 = ({ const Value t198881 = get(self, NM(160), SITE(131126)); ({ const Value t198882[] = {Value(S03_90009), Value(object())}; invoke(t198881, NM(54), SITE(131127), t198882, uint32_t(2)); }); });
return made(SHAPE(2079), {Value(S03_90009), Value(G.WOOD6_3973), get(o_90010, NM(7), SITE(131128)), get(o_90010, NM(8), SITE(131129)), get(o_90010, NM(146), SITE(131130)), Value(array()), get(self, NM(363), SITE(131131)), ({ const Value t198883 = get(self, NM(4), SITE(131132)); ({ const Value t198884[] = {Value((S03_90009 - 700.0)), Value(((S03_90009 + G.WOOD6_3973) + 700.0))}; invoke(t198883, NM(75), SITE(131133), t198884, uint32_t(2)); }); })});
}
// blown 116778
Value w15018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_90018 = c[0]; 
if (truthy(get(self, NM(356), SITE(131147)))) {
return undefined;
}
Value N8_90019 = construct(global(NM(428), SITE(131148)), nullptr, uint32_t(0));
for (Walk t198896(({ const Value t198897 = get(get(get(self, NM(159), SITE(131149)), NM(255), SITE(131150)), NM(16), SITE(131151)); invoke(t198897, NM(1336), SITE(131152), nullptr, uint32_t(0)); })); t198896.next();) { Value q2_90020 = t198896.now();
(void)({ const Value t198898 = N8_90019; ({ const Value t198899[] = {get(q2_90020, NM(153), SITE(131153)), ({ const Value t198903 = ({ Value t198900 = G.SWINGS_3996; element(t198900, get(q2_90020, NM(65), SITE(131154))); }); !t198903.none() ? t198903 : Value((less(({ const Value t198901 = get(self, NM(159), SITE(131155)); ({ const Value t198902[] = {get(q2_90020, NM(65), SITE(131156))}; invoke(t198901, NM(3171), SITE(131157), t198902, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t198898, NM(206), SITE(131158), t198899, uint32_t(2)); }); });
}
for (Walk t198904(all6_90018); t198904.next();) { const Value t198905 = listOf(t198904.now()); Value v_90021 = element(t198905, 1.0);
{ double i_90022 = 0.0;
for (; ({ double t198907 = (i_90022 + 29.0); less(Value(t198907), lengthOf(v_90021, SITE(131159)), 0); }); (void)(i_90022 = (i_90022 + 30.0))) {
{
double u_90023 = Jmod(num(element(v_90021, (i_90022 + 3.0))), 2.0); Value kind3_90024 = ({ const Value t198910 = ({ const Value t198908 = N8_90019; ({ const Value t198909[] = {Value((std::floor((u_90023 * 8.0)) + (8.0 * std::floor((num(element(v_90021, (i_90022 + 4.0))) * 8.0)))))}; invoke(t198908, NM(203), SITE(131160), t198909, uint32_t(1)); }); }); !t198910.none() ? t198910 : Value((-1.0)); });
if ((less(kind3_90024, Value(0.0), 0) || less(element(v_90021, (i_90022 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_90025 = ({ Value t198911 = element(v_90021, (i_90022 + 11.0)); (num(t198911) - num(element(v_90021, (i_90022 + 1.0)))); }); Value size2_90026 = ({ const Value t198912[] = {Value(Jround((std::log((Jmax(1.0, W9_90025) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_256, undefined, t198912, uint32_t(3)); }); double code_90027 = ({ double t198915 = ({ double t198914 = (({ Value t198913 = element(v_90021, (i_90022 + 3.0)); less(t198913, element(v_90021, (i_90022 + 8.0)), 1); }) ? 1.0 : 0.0); (t198914 + (2.0 * num(kind3_90024))); }); (t198915 + (8.0 * num(size2_90026))); }); double dice6_90028 = (4.0 * double(i32((num(({ const Value t198916[] = {get(get(self, NM(4), SITE(131161)), NM(144), SITE(131162)), Value(91.0), Value(Jround((num(({ Value t198917 = element(v_90021, i_90022); add(t198917, element(v_90021, (i_90022 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t198918 = element(v_90021, (i_90022 + 2.0)); add(t198918, element(v_90021, (i_90022 + 7.0))); })) * 8.0)))}; call(G.hash_260, undefined, t198916, uint32_t(4)); })) * 32.0)) | i32(0.0)));
{ double e_90029 = i_90022;
for (; ({ double t198920 = e_90029; (t198920 < (i_90022 + 30.0)); }); (void)(e_90029 = (e_90029 + 5.0))) {
{
(void)({ const Value t198921 = v_90021; const Value t198922 = Value((e_90029 + 3.0)); const Value t198923 = element(t198921, t198922); const Value t198924 = add(t198923, Value(dice6_90028)); put(t198921, t198922, t198924); t198924; });
(void)({ const Value t198925 = v_90021; const Value t198926 = Value((e_90029 + 4.0)); const Value t198927 = element(t198925, t198926); const Value t198928 = add(t198927, Value((2.0 * code_90027))); put(t198925, t198926, t198928); t198928; });
}
} }
}
} }
}
return undefined;
}
// W9 117114
Value f15081(Value X_90358, double k_90359, Value side7_90257) { Globals& G = *now_; 
return listed({({ const Value t199542[] = {X_90358}; call(G.toFro3_4005, undefined, t199542, uint32_t(1)); }), Value((num(side7_90257) * (3.0 + (3.4 * k_90359))))});
}
// r 117187
Value f15095(double e2_90485, Value sd_90452, Box* i_90458, Box* k_90459, Value t_90457) { Globals& G = *now_; 
return ({ const Value t199749[] = {sd_90452, Value((1220.0 + e2_90485)), ({ double t199750 = (num(i_90458->v) * 64.0); add(Value(t199750), k_90459->v); }), Value(double(i32(num(get(t_90457, NM(78), SITE(131826)))) | i32(0.0)))}; call(G.hash_260, undefined, t199749, uint32_t(4)); });
}
// add10 117249
Value f15102(Value o_90573, Value out10_90555) { 
return ({ const Value t200018 = get(out10_90555, NM(472), SITE(132057)); ({ const Value t200019[] = {o_90573}; invoke(t200018, NM(2), SITE(132058), t200019, uint32_t(1)); }); });
}
// function 117249
Value w15104(const Call& c) { (void)c;   const Value X_90574 = c.fn->held_()[0]; const Value r_90575 = c.fn->held_()[1];  Value q2_90576 = c[0]; 
return Value((less(X_90574, Value((num(get(q2_90576, NM(78), SITE(132065))) - num(r_90575))), 1) && less(X_90574, add(get(q2_90576, NM(76), SITE(132066)), r_90575), 0)));
}
// seat 119843
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91644 = c[0]; Value x_91645 = c[1]; Value y_91646 = c[2]; Value t202352 = c[3]; if (t202352.undef()) t202352 = Value(1.0); Value s2_91647 = t202352; Value t202353 = c[4]; if (t202353.undef()) t202353 = Value(0.45); Value a2_91648 = t202353; 
return ({ const Value t202354 = P16_91644; ({ const Value t202355[] = {({ const Value t202356[] = {listed({Value((num(x_91645) - (11.0 * num(s2_91647)))), Value((num(y_91646) - (14.0 * num(s2_91647)))), Value(3.0)}), listed({add(x_91645, Value((11.0 * num(s2_91647)))), Value((num(y_91646) - (14.0 * num(s2_91647)))), Value(3.0)}), listed({add(x_91645, Value((9.0 * num(s2_91647)))), add(y_91646, Value((7.0 * num(s2_91647)))), Value(5.0)}), listed({Value((num(x_91645) - (9.0 * num(s2_91647)))), add(y_91646, Value((7.0 * num(s2_91647)))), Value(5.0)})}; call(G.pp_4043, undefined, t202356, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_91648}; invoke(t202354, NM(135), SITE(134460), t202355, uint32_t(3)); }); });
}
// nose 121639
Value w15424(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91965 = c[0]; 
Value v_91966 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4931(P16_91965, v_91966, made(SHAPE(2126), {Value(3.0), Value(0.0)}));
(void)({ const Value t204197[] = {P16_91965, ({ Arr* t204198 = array(1); spread(t204198, v_91966); const Value t204198r = call(G.pan2_4046, undefined, t204198->a, uint32_t(t204198->n)); keep(t204198); t204198r; }), Value(function(w15425, "", 0, {P16_91965}, 2))}; call(G.inside9_4051, undefined, t204197, uint32_t(3)); });
(void)({ const Value t204199 = P16_91965; ({ const Value t204200[] = {({ const Value t204201[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx2_4044, undefined, t204201, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t204199, NM(208), SITE(134997), t204200, uint32_t(3)); }); });
(void)({ Value t204203 = ({ const Value t204202[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx2_4044, undefined, t204202, uint32_t(5)); }); f4913(P16_91965, t204203, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t204204 = P16_91965; ({ const Value t204205[] = {TX(1954), ({ const Value t204206[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx2_4044, undefined, t204206, uint32_t(5)); })}; invoke(t204204, NM(292), SITE(134998), t204205, uint32_t(2)); }); });
(void)({ const Value t204207 = P16_91965; ({ const Value t204208[] = {TX(9156), Value(0.6), TX(2593), Value(0.4)}; invoke(t204207, NM(210), SITE(134999), t204208, uint32_t(4)); }); });
(void)({ const Value t204209[] = {P16_91965, ({ const Value t204210[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_4046, undefined, t204210, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4069, undefined, t204209, uint32_t(4)); });
(void)({ const Value t204211[] = {P16_91965, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_4061, undefined, t204211, uint32_t(4)); });
return undefined;
}
// face 121672
Value w15428(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91970 = c[0]; 
(void)({ const Value t204231 = P16_91970; ({ const Value t204232[] = {({ const Value t204233[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx2_4044, undefined, t204233, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t204231, NM(208), SITE(135006), t204232, uint32_t(3)); }); });
return undefined;
}
// tops 121972
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92008 = c[0]; Value x_92009 = c[1]; Value y_92010 = c[2]; Value t204493 = c[3]; if (t204493.undef()) t204493 = TX(46); Value col_92011 = t204493; 
return ({ const Value t204494 = P16_92008; ({ const Value t204495[] = {({ const Value t204496[] = {Value((num(x_92009) - 4.0)), y_92010, add(x_92009, Value(4.0)), add(y_92010, Value(3.4)), Value(1.0)}; call(G.bx2_4044, undefined, t204496, uint32_t(5)); }), col_92011}; invoke(t204494, NM(135), SITE(135073), t204495, uint32_t(2)); }); });
}
// nose 123071
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92232 = c[0]; 
(void)({ Value t205552 = ({ const Value t205551[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_4043, undefined, t205551, uint32_t(4)); }); f4913(P16_92232, t205552, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t205553 = P16_92232; ({ const Value t205554[] = {TX(1954), ({ const Value t205555[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_4043, undefined, t205555, uint32_t(4)); })}; invoke(t205553, NM(292), SITE(135402), t205554, uint32_t(2)); }); });
Value d_92233 = ({ const Value t205556[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_4046, undefined, t205556, uint32_t(7)); });
(void)({ const Value t205557[] = {P16_92232, d_92233, Value(58.0), Value(67.0)}; call(G.hole2_4069, undefined, t205557, uint32_t(4)); });
(void)({ const Value t205558[] = {P16_92232, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_4068, undefined, t205558, uint32_t(6)); });
(void)({ const Value t205559[] = {P16_92232, ({ const Value t205560[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_4046, undefined, t205560, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_4069, undefined, t205559, uint32_t(4)); });
(void)({ const Value t205561 = P16_92232; ({ const Value t205562[] = {({ const Value t205563[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx2_4044, undefined, t205563, uint32_t(5)); }), TX(2598)}; invoke(t205561, NM(135), SITE(135403), t205562, uint32_t(2)); }); });
(void)({ const Value t205564 = P16_92232; ({ const Value t205565[] = {TX(9232), Value(3.4), TX(2620), Value(1.0)}; invoke(t205564, NM(574), SITE(135404), t205565, uint32_t(4)); }); });
(void)({ const Value t205566 = P16_92232; ({ const Value t205567[] = {({ const Value t205568[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx2_4044, undefined, t205568, uint32_t(5)); }), TX(2598)}; invoke(t205566, NM(208), SITE(135405), t205567, uint32_t(2)); }); });
(void)({ const Value t205569 = P16_92232; ({ const Value t205570[] = {({ const Value t205571[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx2_4044, undefined, t205571, uint32_t(5)); }), TX(2598)}; invoke(t205569, NM(208), SITE(135406), t205570, uint32_t(2)); }); });
return undefined;
}
// back 124707
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92550 = c[0]; 
for (Walk t207518(listed({Value(0.0), Value(46.0), Value(92.0)})); t207518.next();) { Value x_92551 = t207518.now();
{
Value d_92552 = ({ const Value t207519[] = {listed({Value((num(x_92551) - (truthy(x_92551) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_92551, Value(5.0)), Value(121.0)}), listed({Value(((num(x_92551) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t207520 = (num(x_92551) * 1.24); (t207520 - (truthy(x_92551) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4043, undefined, t207519, uint32_t(4)); });
(void)({ const Value t207521 = P16_92550; ({ const Value t207522[] = {d_92552, TX(373)}; invoke(t207521, NM(135), SITE(136089), t207522, uint32_t(2)); }); });
(void)({ const Value t207523 = P16_92550; ({ const Value t207524[] = {glue({TX(278), add(x_92551, Value(5.5)), TX(9191), ({ const Value t207525[] = {Value(((num(x_92551) * 1.24) + 5.5))}; call(G.N4_4041, undefined, t207525, uint32_t(1)); }), TX(9356)}), Value(0.8), TX(260), Value(0.5)}; invoke(t207523, NM(574), SITE(136090), t207524, uint32_t(4)); }); });
}
}
(void)({ const Value t207526 = P16_92550; ({ const Value t207527[] = {({ const Value t207528[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4044, undefined, t207528, uint32_t(5)); }), TX(307)}; invoke(t207526, NM(208), SITE(136091), t207527, uint32_t(2)); }); });
(void)({ const Value t207529 = P16_92550; ({ const Value t207530[] = {({ const Value t207531[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4044, undefined, t207531, uint32_t(5)); }), Value(0.6), TX(2593), Value(0.7)}; invoke(t207529, NM(210), SITE(136092), t207530, uint32_t(4)); }); });
(void)({ const Value t207532 = P16_92550; ({ const Value t207533[] = {({ const Value t207534[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_4046, undefined, t207534, uint32_t(5)); }), TX(373)}; invoke(t207532, NM(208), SITE(136093), t207533, uint32_t(2)); }); });
(void)({ const Value t207535[] = {P16_92550, ({ const Value t207536[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_4043, undefined, t207536, uint32_t(4)); }), Value(function(w15657, "", 0, {P16_92550}, 2))}; call(G.inside9_4051, undefined, t207535, uint32_t(3)); });
(void)({ const Value t207537[] = {P16_92550, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_4168, undefined, t207537, uint32_t(5)); });
(void)({ const Value t207538[] = {P16_92550, Value(116.0), Value(92.0)}; call(G.moontail_4166, undefined, t207538, uint32_t(3)); });
return undefined;
}
// bonnet 124928
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92618 = c[0]; 
Value d_92619 = ({ const Value t207864[] = {TX(9434)}; call(G.s_4175, undefined, t207864, uint32_t(1)); });
(void)({ const Value t207865 = P16_92618; ({ const Value t207866[] = {d_92619}; invoke(t207865, NM(208), SITE(136210), t207866, uint32_t(1)); }); });
(void)({ const Value t207867 = P16_92618; ({ const Value t207868[] = {d_92619, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(373), Value(0.6)}), listed({Value(0.6), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t207867, NM(271), SITE(136211), t207868, uint32_t(4)); }); });
(void)({ const Value t207869 = P16_92618; ({ const Value t207870[] = {({ const Value t207871[] = {TX(9435)}; call(G.s_4175, undefined, t207871, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t207869, NM(210), SITE(136212), t207870, uint32_t(4)); }); });
(void)({ const Value t207872 = P16_92618; ({ const Value t207873[] = {({ const Value t207874[] = {TX(9436)}; call(G.s_4175, undefined, t207874, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t207872, NM(210), SITE(136213), t207873, uint32_t(4)); }); });
return undefined;
}
// dash 126344
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92953 = c[0]; 
Value R5_92954 = ({ const Value t210846[] = {TX(10044)}; call(G.m_4176, undefined, t210846, uint32_t(1)); });
(void)({ const Value t210847 = P16_92953; ({ const Value t210848[] = {({ const Value t210849[] = {TX(10045)}; call(G.s_4175, undefined, t210849, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t210847, NM(208), SITE(137246), t210848, uint32_t(3)); }); });
(void)({ const Value t210850 = P16_92953; ({ const Value t210851[] = {({ const Value t210852[] = {TX(10046)}; call(G.s_4175, undefined, t210852, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t210850, NM(210), SITE(137247), t210851, uint32_t(4)); }); });
(void)({ const Value t210853 = P16_92953; ({ const Value t210854[] = {R5_92954}; invoke(t210853, NM(208), SITE(137248), t210854, uint32_t(1)); }); });
(void)({ const Value t210855 = P16_92953; ({ const Value t210856[] = {R5_92954, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(0.85), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t210855, NM(271), SITE(137249), t210856, uint32_t(4)); }); });
for (Walk t210857(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t210857.next();) { const Value t210858 = listOf(t210857.now()); Value x_92956 = element(t210858, 0.0); Value y_92957 = element(t210858, 1.0);
(void)({ const Value t210859 = P16_92953; ({ const Value t210860[] = {({ const Value t210861[] = {x_92956, y_92957, Value(0.6)}; call(G.ring4_4178, undefined, t210861, uint32_t(3)); }), TX(2636)}; invoke(t210859, NM(208), SITE(137250), t210860, uint32_t(2)); }); });
}
Value I2_92955 = ({ const Value t210862[] = {TX(10047)}; call(G.m_4176, undefined, t210862, uint32_t(1)); });
(void)({ const Value t210863 = P16_92953; ({ const Value t210864[] = {I2_92955, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210863, NM(208), SITE(137251), t210864, uint32_t(2)); }); });
(void)({ const Value t210865 = P16_92953; ({ const Value t210866[] = {I2_92955, Value(1.2), TX(260), Value(0.8)}; invoke(t210865, NM(210), SITE(137252), t210866, uint32_t(4)); }); });
(void)({ const Value t210867 = P16_92953; ({ const Value t210868[] = {I2_92955, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t210867, NM(271), SITE(137253), t210868, uint32_t(4)); }); });
(void)({ const Value t210869 = P16_92953; ({ const Value t210870[] = {({ const Value t210871[] = {TX(10048)}; call(G.m_4176, undefined, t210871, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t210869, NM(208), SITE(137254), t210870, uint32_t(2)); }); });
(void)({ const Value t210872 = P16_92953; ({ const Value t210873[] = {({ const Value t210874[] = {TX(10048)}; call(G.m_4176, undefined, t210874, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210872, NM(210), SITE(137255), t210873, uint32_t(4)); }); });
return undefined;
}
// D10 126977
double f15754(Value m3_93177, Value n3_93178) { 
return ({ const double t212076 = ({ double t212075 = ({ Value t212073 = element(m3_93177, 0.0); (num(t212073) - num(element(n3_93178, 0.0))); }); Jhypot(t212075, ({ Value t212074 = element(m3_93177, 1.0); (num(t212074) - num(element(n3_93178, 1.0))); })); }); truthy(t212076) ? t212076 : 0.000001; });
}
// function 127044
Value w15770(const Call& c) { (void)c;     Value p_93263 = c[0]; 
return element(p_93263, 1.0);
}
// T5 132762
Value f16015(double d_94601) { 
return glue({TX(278), Value((14.4 - d_94601)), TX(1), Value((77.0 + d_94601)), TX(2616), Value((13.8 - d_94601)), TX(1), Value(74.6), TX(249), Value((13.8 - d_94601)), TX(1), Value(72.6), TX(249), Value((14.4 - d_94601)), TX(1), Value((71.6 - d_94601)), TX(12313), Value((71.4 - d_94601)), TX(12314), Value((71.2 - d_94601)), TX(12315), Value((69.6 - d_94601)), TX(12308), Value((69.4 - d_94601)), TX(259), Value((79.6 + d_94601)), TX(1), Value((69.6 - d_94601)), TX(2616), Value((80.8 + d_94601)), TX(12316), Value((81.4 + d_94601)), TX(11408), Value((81.2 + d_94601)), TX(1), Value((77.4 + d_94601)), TX(11428), Value((78.0 + d_94601)), TX(12317), Value((78.0 + d_94601)), TX(2697), Value((77.2 + d_94601)), TX(12318), Value((77.1 + d_94601)), TX(280)});
}
// bonnet 134183
Value w16058(const Call& c) { (void)c;     Value P16_94983 = c[0]; 
Value N8_94984 = TX(12817); Value T5_94985 = ({ const Value t225058 = N8_94984; ({ const Value t225059[] = {Value(0.0), Value((-2.0))}; invoke(t225058, NM(237), SITE(142500), t225059, uint32_t(2)); }); });
(void)({ const Value t225060 = P16_94983; ({ const Value t225061[] = {N8_94984, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.55), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t225060, NM(271), SITE(142501), t225061, uint32_t(4)); }); });
(void)({ const Value t225062 = P16_94983; ({ const Value t225063[] = {T5_94985, Value(0.4), TX(2593), Value(0.6)}; invoke(t225062, NM(210), SITE(142502), t225063, uint32_t(4)); }); });
for (Walk t225064(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t225064.next();) { const Value t225065 = listOf(t225064.now()); Value a2_94986 = element(t225065, 0.0); Value b_94987 = element(t225065, 1.0);
{
Value V5_94988 = glue({TX(278), Value((num(a2_94986) - (7.0 * num(b_94987)))), TX(12818), add(a2_94986, Value((7.0 * num(b_94987)))), TX(12819), add(a2_94986, Value((9.0 * num(b_94987)))), TX(12820), Value((num(a2_94986) - (6.0 * num(b_94987)))), TX(12821)});
(void)({ const Value t225066 = P16_94983; ({ const Value t225067[] = {V5_94988, TX(260), Value(0.9)}; invoke(t225066, NM(208), SITE(142503), t225067, uint32_t(3)); }); });
}
}
(void)({ const Value t225068 = P16_94983; ({ const Value t225069[] = {TX(12822), Value(1.0), TX(260), Value(0.95)}; invoke(t225068, NM(210), SITE(142504), t225069, uint32_t(4)); }); });
return undefined;
}
// draw 136679
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95855 = c[0]; Value L3_95856 = c[1]; Value X_95857 = c[2]; 
const Value t229774 = listOf(({ const Value t229773[] = {P16_95855, L3_95856, X_95857, made(SHAPE(2155), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_4374, undefined, t229773, uint32_t(4)); })); Value x_95858 = element(t229774, 0.0); Value y_95859 = element(t229774, 1.0); double a2_95860 = (num(x_95858) * 0.66); double b_95861 = (num(x_95858) * 0.52);
(void)({ const Value t229775[] = {P16_95855, ({ const Value t229776[] = {Value(a2_95860), Value(0.0), Value(b_95861), Value((num(y_95859) - 3.0))}; call(G.between4_4385, undefined, t229776, uint32_t(4)); }), Value(0.0), y_95859, Value(0.11)}; call(G.raise_4377, undefined, t229775, uint32_t(5)); });
(void)({ const Value t229777[] = {P16_95855, ({ const Value t229778[] = {Value(a2_95860), Value(0.0), Value(b_95861), Value((num(y_95859) - 3.0))}; call(G.two7_4383, undefined, t229778, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4376, undefined, t229777, uint32_t(4)); });
(void)({ const Value t229779[] = {P16_95855, ({ const Value t229780[] = {Value((a2_95860 + 2.4)), Value(0.0), Value((b_95861 + 2.4)), Value((num(y_95859) - 3.0))}; call(G.two7_4383, undefined, t229780, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim13_4373, undefined, t229779, uint32_t(4)); });
(void)({ const Value t229781[] = {P16_95855, Value(a2_95860), Value(b_95861), Value(0.0), Value((num(y_95859) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_4371, undefined, t229781, uint32_t(7)); });
(void)({ const Value t229782[] = {P16_95855, Value(0.0), Value(5.0), Value(12.0), Value((num(x_95858) * 0.46)), Value(3.0), Value(false)}; call(G.slits_4379, undefined, t229782, uint32_t(7)); });
(void)({ const Value t229783[] = {P16_95855, Value(0.0), Value((num(y_95859) * 0.62)), Value((num(y_95859) * 0.82)), Value((num(x_95858) * 0.38)), Value(6.0), Value(false)}; call(G.slits_4379, undefined, t229783, uint32_t(7)); });
(void)({ const Value t229784[] = {P16_95855, Value((num(x_95858) * 0.76)), Value((num(y_95859) * 0.72)), Value((num(y_95859) * 0.84)), Value((num(x_95858) * 0.1)), Value(4.0)}; call(G.slits_4379, undefined, t229784, uint32_t(6)); });
(void)({ const Value t229785[] = {P16_95855, Value((num(x_95858) * 0.3)), Value(2.6)}; call(G.jets_4382, undefined, t229785, uint32_t(3)); });
return undefined;
}
// mesh 137080
Value w16282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_96139 = c[0]; Value data_96140 = c[1]; 
Value m3_96141 = made(SHAPE(526), {(G.ids_4409 = Value((num(G.ids_4409) + 1.0)))});
(void)({ const Value t230204 = self; ({ const Value t230205[] = {TX(359), get(m3_96141, NM(50), SITE(144207)), kind3_96139, ((instanceOf(data_96140, global(NM(544), SITE(144209))) || ({ Value t230207 = get(data_96140, NM(3207), SITE(144210)); !equal(t230207, get(get(data_96140, NM(1697), SITE(144211)), NM(3207), SITE(144212))); })) ? ({ const Value t230206 = data_96140; invoke(t230206, NM(237), SITE(144208), nullptr, uint32_t(0)); }) : data_96140)}; invoke(t230204, NM(1111), SITE(144213), t230205, uint32_t(4)); }); });
return m3_96141;
}
// function 137633
Value w16334(const Call& c) { Globals& G = *now_; (void)c;   const Value l_96301 = c.fn->held_()[0]; const Value r_96300 = c.fn->held_()[1];  Value k_96303 = c[0]; 
return Value(((!truthy(({ const Value t230822 = G.TASTE_4429; ({ const Value t230823[] = {k_96303}; invoke(t230822, NM(311), SITE(144885), t230823, uint32_t(1)); }); })) && !truthy(({ const Value t230824 = get(l_96301, NM(504), SITE(144886)); ({ const Value t230825[] = {k_96303}; invoke(t230824, NM(311), SITE(144887), t230825, uint32_t(1)); }); }))) && ({ Value t230827 = element(r_96300, k_96303); !equal(t230827, (truthy(({ const bool t230826 = equal(k_96303, TX(78)); !t230826 ? Value(t230826) : get(r_96300, NM(1849), SITE(144891)); })) ? Value(Jmax(1.0, num(get(get(l_96301, NM(206), SITE(144888)), NM(84), SITE(144889))))) : element(get(l_96301, NM(206), SITE(144890)), k_96303))); })));
}
// V5 138101
double f16403(Value y_96672) { 
return ({ double t231569 = ((744.0 + (280.0 * (1.0 - (num(y_96672) / 5.6)))) / 1024.0); (t231569 + (less(y_96672, Value(5.5), 1) ? 0.0012 : (less(y_96672, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// lift 138997
Value w16451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t232594 = get(self, NM(81), SITE(146371)); ({ const double t232593 = ({ const double t232592 = (-1.0); put(get(self, NM(81), SITE(146370)), Value(1.0), Value(t232592)); t232592; }); put(t232594, Value(0.0), Value(t232593)); t232593; }); });
(void)({ Value t232597 = get(self, NM(253), SITE(146373)); ({ const double t232596 = ({ const double t232595 = 0.0; put(get(self, NM(253), SITE(146372)), Value(1.0), Value(t232595)); t232595; }); put(t232597, Value(0.0), Value(t232596)); t232596; }); });
return undefined;
}
// rolls 139436
Value w16473(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_97178 = c[0]; 
if (({ Value t233111 = get(o_97178, NM(713), SITE(146803)); !equal(t233111, get(self, NM(161), SITE(146804))); })) {
{
double u_97179 = (less(get(o_97178, NM(152), SITE(146805)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t233118 = ((less(get(self, NM(2483), SITE(146811)), Value(0.0), 1) && (std::fabs(({ Value t233117 = get(o_97178, NM(78), SITE(146812)); (num(t233117) - num(({ const Value t233116 = get(o_97178, NM(137), SITE(146813)); !t233116.none() ? t233116 : get(o_97178, NM(78), SITE(146814)); }))); })) < 3.0)) ? Value(({ double t233114 = (({ Value t233113 = get(o_97178, NM(78), SITE(146806)); (num(t233113) - num(({ const Value t233112 = get(o_97178, NM(137), SITE(146807)); !t233112.none() ? t233112 : get(o_97178, NM(78), SITE(146808)); }))); }) * u_97179); (t233114 / num(get(self, NM(2483), SITE(146809)))); })) : ({ const Value t233115 = get(o_97178, NM(1115), SITE(146810)); truthy(t233115) ? t233115 : Value(0.0); })); set(o_97178, NM(1115), t233118, SITE(146815)); t233118; });
(void)({ const Value t233119 = get(o_97178, NM(78), SITE(146816)); set(o_97178, NM(137), t233119, SITE(146817)); t233119; });
(void)({ const Value t233120 = get(self, NM(161), SITE(146818)); set(o_97178, NM(713), t233120, SITE(146819)); t233120; });
}
}
return undefined;
}
// moths 141202
Value w16641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98200 = c[0]; Value much2_98201 = c[1]; Value time_98202 = c[2]; Value c2_98203 = c[3]; Value on13_98204 = c[4]; 
Value e_98205 = get(self, NM(957), SITE(149158)); double d_98206 = ({ double t235790 = ({ Value t235787 = element(p_98200, 0.0); (num(t235787) - num(element(e_98205, 0.0))); }); double t235791 = ({ Value t235788 = element(p_98200, 1.0); (num(t235788) - num(element(e_98205, 1.0))); }); Jhypot({t235790, t235791, ({ Value t235789 = element(p_98200, 2.0); (num(t235789) - num(element(e_98205, 2.0))); })}); }); double k_98207 = std::fabs(Jround(({ double t235792 = (num(element(p_98200, 0.0)) * 3.0); (t235792 + (num(element(p_98200, 2.0)) * 7.0)); })));
if (((d_98206 > 55.0) || ({ Value t235794 = ({ const Value t235793[] = {Value(k_98207), Value(1.0)}; call(G.hash_260, undefined, t235793, uint32_t(2)); }); less(t235794, Value((0.66 * num(much2_98201))), 1); }))) {
return undefined;
}
double n3_98208 = double(i32((2.0 + (4.0 * num(({ const Value t235795[] = {Value(k_98207), Value(2.0)}; call(G.hash_260, undefined, t235795, uint32_t(2)); }))))) | i32(0.0)); double a2_98209 = ({ double t235797 = (0.95 * num(on13_98204)); (t235797 * (1.0 - num(({ const Value t235796[] = {Value(d_98206), Value(34.0), Value(55.0)}; call(G.ease_259, undefined, t235796, uint32_t(3)); })))); }); Value w_98210 = listed({Value((0.5 + (0.5 * num(element(c2_98203, 0.0))))), Value((0.5 + (0.5 * num(element(c2_98203, 1.0))))), Value((0.5 + (0.5 * num(element(c2_98203, 2.0)))))});
{ double i_98211 = 0.0;
for (; (i_98211 < n3_98208); (i_98211 = (i_98211 + 1.0))) {
{
double q2_98212 = (1.6 + (2.2 * num(({ const Value t235799[] = {Value(k_98207), Value(3.0), Value(i_98211)}; call(G.hash_260, undefined, t235799, uint32_t(3)); })))); double r_98213 = (0.28 + (0.55 * num(({ const Value t235800[] = {Value(k_98207), Value(4.0), Value(i_98211)}; call(G.hash_260, undefined, t235800, uint32_t(3)); })))); double f3_98214 = (6.0 * num(({ const Value t235801[] = {Value(k_98207), Value(5.0), Value(i_98211)}; call(G.hash_260, undefined, t235801, uint32_t(3)); }))); double t_98215 = ((num(time_98202) * q2_98212) + f3_98214);
(void)({ const Value t235802 = self; ({ const Value t235803[] = {listed({add(element(p_98200, 0.0), Value((r_98213 * (std::sin(t_98215) + (0.4 * std::sin(((t_98215 * 2.7) + f3_98214))))))), Value((((num(element(p_98200, 1.0)) - 0.15) + ((0.45 * r_98213) * std::sin(((t_98215 * 1.31) + (f3_98214 * 2.0))))) + (0.2 * std::sin((t_98215 * 3.1))))), add(element(p_98200, 2.0), Value((r_98213 * (std::cos((t_98215 * 0.87)) + (0.4 * std::sin((t_98215 * 2.3)))))))}), Value((0.04 + (d_98206 * 0.0022))), w_98210, Value(a2_98209)}; invoke(t235802, NM(978), SITE(149159), t235803, uint32_t(4)); }); });
}
} }
return undefined;
}
// at15 141256
Value f16648(double i_98245, Value shut3_98239, Value a2_98238, Value n3_98240) { 
return (truthy(shut3_98239) ? element(a2_98238, Jmod(num(add(Value(i_98245), n3_98240)), num(n3_98240))) : element(a2_98238, Jmax(0.0, Jmin((num(n3_98240) - 1.0), i_98245))));
}
// ln 141389
Value w16685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_98419 = c[0]; 
return ({ const Value t236178[] = {({ const Value t236179 = a2_98419; ({ const Value t236180[] = {Value(function(w16686, "", 1, {self}, 2))}; invoke(t236179, NM(16), SITE(149366), t236180, uint32_t(1)); }); }), Value(false)}; call(G.curve4_4587, undefined, t236178, uint32_t(2)); });
}
// tube7 142181
Value f16737(Value t_98620, double w_98621, Value P16_98608, Value D10_98607) { 
(void)({ const Value t237180 = P16_98608; ({ const Value t237181[] = {({ const Value t237182 = D10_98607; ({ const Value t237183[] = {t_98620, Value(false)}; invoke(t237182, NM(259), SITE(149877), t237183, uint32_t(2)); }); }), Value((w_98621 + 0.7)), TX(260), Value(0.6)}; invoke(t237180, NM(210), SITE(149878), t237181, uint32_t(4)); }); });
(void)({ const Value t237184 = P16_98608; ({ const Value t237185[] = {({ const Value t237186 = D10_98607; ({ const Value t237187[] = {t_98620, Value(false)}; invoke(t237186, NM(259), SITE(149879), t237187, uint32_t(2)); }); }), Value(w_98621), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t237184, NM(210), SITE(149880), t237185, uint32_t(4)); }); });
(void)({ const Value t237188 = P16_98608; ({ const Value t237189[] = {({ const Value t237190 = D10_98607; ({ const Value t237191[] = {({ const Value t237192 = t_98620; ({ const Value t237193[] = {Value(function(w16738, "", 1, {Value(w_98621)}, 2))}; invoke(t237192, NM(16), SITE(149881), t237193, uint32_t(1)); }); }), Value(false)}; invoke(t237190, NM(259), SITE(149882), t237191, uint32_t(2)); }); }), Value((w_98621 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t237188, NM(210), SITE(149883), t237189, uint32_t(4)); }); });
return undefined;
}
// door 142661
Value w16766(const Call& c) { (void)c;     Value D10_98712 = c[0]; 
(void)({ const Value t237769 = D10_98712; ({ const Value t237770[] = {TX(13807), Value(0.4), TX(260), Value(0.6)}; invoke(t237769, NM(210), SITE(150155), t237770, uint32_t(4)); }); });
Value I2_98713 = TX(13822);
(void)({ const Value t237771 = D10_98712; ({ const Value t237772[] = {I2_98713, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t237771, NM(208), SITE(150156), t237772, uint32_t(2)); }); });
(void)({ const Value t237773 = D10_98712; ({ const Value t237774[] = {I2_98713, listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.07)})})}; invoke(t237773, NM(271), SITE(150157), t237774, uint32_t(2)); }); });
(void)({ const Value t237775 = D10_98712; ({ const Value t237776[] = {I2_98713, Value(0.4), TX(260), Value(0.7)}; invoke(t237775, NM(48), SITE(150158), t237776, uint32_t(4)); }); });
(void)({ const Value t237777 = D10_98712; ({ const Value t237778[] = {TX(13823), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t237777, NM(208), SITE(150159), t237778, uint32_t(4)); }); });
(void)({ const Value t237779 = D10_98712; ({ const Value t237780[] = {TX(13824), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t237779, NM(210), SITE(150160), t237780, uint32_t(5)); }); });
(void)({ const Value t237781 = D10_98712; ({ const Value t237782[] = {TX(13825), TX(260), Value(1.0), Value(1.4)}; invoke(t237781, NM(208), SITE(150161), t237782, uint32_t(4)); }); });
(void)({ const Value t237783 = D10_98712; ({ const Value t237784[] = {TX(13826), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t237783, NM(210), SITE(150162), t237784, uint32_t(5)); }); });
for (Walk t237785(listed({Value(16.0), Value(22.0), Value(28.0)})); t237785.next();) { Value x_98714 = t237785.now();
(void)({ const Value t237786 = D10_98712; ({ const Value t237787[] = {({ const Value t237788 = D10_98712; ({ const Value t237789[] = {x_98714, Value(23.4), add(x_98714, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t237788, NM(84), SITE(150163), t237789, uint32_t(5)); }); }), TX(260), Value(0.9), Value(5.4)}; invoke(t237786, NM(208), SITE(150164), t237787, uint32_t(4)); }); });
}
(void)({ const Value t237790 = D10_98712; ({ const Value t237791[] = {({ const Value t237792 = D10_98712; ({ const Value t237793[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t237792, NM(15), SITE(150165), t237793, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t237790, NM(208), SITE(150166), t237791, uint32_t(4)); }); });
(void)({ const Value t237794 = D10_98712; ({ const Value t237795[] = {({ const Value t237796 = D10_98712; ({ const Value t237797[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t237796, NM(15), SITE(150167), t237797, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t237794, NM(48), SITE(150168), t237795, uint32_t(5)); }); });
return undefined;
}
// dial 143202
Value w16819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98906 = c[0]; Value K_98907 = c[1]; Value cx_98908 = c[2]; Value cy_98909 = c[3]; Value r_98910 = c[4]; Value over23_98911 = c[5]; 
(void)({ const Value t238391 = x_98906; invoke(t238391, NM(35), SITE(150551), nullptr, uint32_t(0)); });
if (truthy(get(K_98907, NM(15), SITE(150552)))) {
{
(void)({ const Value t238392 = x_98906; invoke(t238392, NM(186), SITE(150553), nullptr, uint32_t(0)); });
(void)({ const Value t238393 = x_98906; ({ const Value t238394[] = {cx_98908, cy_98909, r_98910, Value(0.0), Value(7.0)}; invoke(t238393, NM(202), SITE(150554), t238394, uint32_t(5)); }); });
(void)({ const Value t238395 = TX(13868); set(x_98906, NM(27), t238395, SITE(150555)); t238395; });
(void)({ const Value t238396 = x_98906; invoke(t238396, NM(188), SITE(150556), nullptr, uint32_t(0)); });
Value n3_98912 = ({ Value t238398 = G.CLEAN_172; element(t238398, ({ const Value t238397[] = {get(get(K_98907, NM(1075), SITE(150557)), NM(148), SITE(150558))}; call(G.bodyOf_119, undefined, t238397, uint32_t(1)); })); });
if (truthy(n3_98912)) {
{
(void)({ const Value t238399 = x_98906; invoke(t238399, NM(186), SITE(150559), nullptr, uint32_t(0)); });
(void)({ const Value t238400 = x_98906; ({ const Value t238401[] = {cx_98908, cy_98909, Value((num(r_98910) * num(n3_98912))), Value(0.0), Value(7.0)}; invoke(t238400, NM(202), SITE(150560), t238401, uint32_t(5)); }); });
}
}
(void)({ const Value t238402 = x_98906; invoke(t238402, NM(322), SITE(150561), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t238403 = x_98906; ({ const Value t238404[] = {get(get(K_98907, NM(78), SITE(150562)), NM(355), SITE(150563)), Value((num(cx_98908) - (num(r_98910) * num(over23_98911)))), Value((num(cy_98909) - (num(r_98910) * num(over23_98911)))), Value(((2.0 * num(r_98910)) * num(over23_98911))), Value(((2.0 * num(r_98910)) * num(over23_98911)))}; invoke(t238403, NM(47), SITE(150564), t238404, uint32_t(5)); }); });
(void)({ const Value t238405 = x_98906; invoke(t238405, NM(40), SITE(150565), nullptr, uint32_t(0)); });
return undefined;
}
// clamp18 143762
Value w16856(const Call& c) { (void)c;     Value x_99089 = c[0]; Value t238966 = c[1]; if (t238966.undef()) t238966 = Value(0.0); Value a2_99090 = t238966; Value t238967 = c[2]; if (t238967.undef()) t238967 = Value(1.0); Value b_99091 = t238967; 
return (less(x_99089, a2_99090, 0) ? a2_99090 : (less(x_99089, b_99091, 1) ? b_99091 : x_99089));
}
// function 147075
Value w17088(const Call& c) { (void)c;   const double r_100680 = num(c.fn->held_()[0]);  Value k_100682 = c[0]; 
return Value((num(k_100682) * r_100680));
}
// function 147535
Value w17133(const Call& c) { (void)c;   const Value st4_100869 = c.fn->held_()[0];  Value q3_100894 = c[0]; 
return Value(((({ Value t244094 = get(q3_100894, NM(78), SITE(155506)); (num(t244094) - num(get(st4_100869, NM(78), SITE(155507)))); }) < 400.0) && (({ Value t244095 = get(q3_100894, NM(76), SITE(155508)); (num(t244095) - num(get(st4_100869, NM(78), SITE(155509)))); }) > (-40.0))));
}
// skip 147629
Value w17147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244139 = get(self, NM(2069), SITE(155549)); invoke(t244139, NM(1673), SITE(155550), nullptr, uint32_t(0)); });
return undefined;
}
// mine3 148409
Value w17212(const Call& c) { Globals& G = *now_; (void)c;     Value id_101273 = c[0]; Value k_101274 = c[1]; 
return ({ const Value t245340 = ({ const Value t245336 = ({ const Value t245335 = ({ const Value t245332 = k_101274; ({ const Value t245333[] = {({ const Value t245334[] = {id_101273}; call(G.pre_4792, undefined, t245334, uint32_t(1)); })}; invoke(t245332, NM(385), SITE(156750), t245333, uint32_t(1)); }); }); !truthy(t245335) ? t245335 : Value(!equal(k_101274, G.G16_4787)); }); !truthy(t245336) ? t245336 : Value(!equal(k_101274, G.HI_4788)); }); !truthy(t245340) ? t245340 : ({ const Value t245339 = id_101273; truthy(t245339) ? t245339 : Value(!truthy(({ const Value t245337 = regex(TX(13980), ""); ({ const Value t245338[] = {k_101274}; invoke(t245337, NM(88), SITE(156751), t245338, uint32_t(1)); }); }))); }); });
}
// again 149396
Value w17320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246302 = self; invoke(t246302, NM(1316), SITE(157710), nullptr, uint32_t(0)); });
(void)({ const double t246303 = 0.0; set(self, NM(2218), Value(t246303), SITE(157711)); t246303; });
(void)({ const double t246304 = 0.0; set(self, NM(3694), Value(t246304), SITE(157712)); t246304; });
(void)({ const Value t246307 = ({ const Value t246305 = get(self, NM(479), SITE(157713)); ({ const Value t246306[] = {Value(function(w17321, "", 1, {}, 2))}; invoke(t246305, NM(53), SITE(157714), t246306, uint32_t(1)); }); }); set(self, NM(479), t246307, SITE(157715)); t246307; });
double one9_101531 = 0.0;
for (Walk t246308(({ Arr* t246309 = array(1); spread(t246309, get(self, NM(1399), SITE(157716))); Value{t246309}; })); t246308.next();) { Value v_101533 = t246308.now();
if ((({ Value t246310 = get(v_101533, NM(80), SITE(157717)); (num(t246310) - num(get(self, NM(160), SITE(157718)))); }) > 2.5)) {
(void)({ const Value t246311 = self; ({ const Value t246312[] = {v_101533, Value((truthy(({ const double t246313 = one9_101531; one9_101531 = (t246313 + 1.0); t246313; })) ? 0.9 : 2.5))}; invoke(t246311, NM(1060), SITE(157719), t246312, uint32_t(2)); }); });
}
}
return undefined;
}
// stir 149744
Value w17345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101615 = c[0]; 
(void)({ const Value t246805 = ({ const Value t246804[] = {add(get(self, NM(3693), SITE(158194)), x_101615)}; call(G.lim2_4841, undefined, t246804, uint32_t(1)); }); set(self, NM(3693), t246805, SITE(158195)); t246805; });
return undefined;
}
// function 149799
Value w17355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t246930 = listOf(c[0]); Value s2_101652 = element(t246930, 0.0); Value n3_101653 = element(t246930, 1.0); 
return Value(less(lengthOf(({ const Value t246931 = get(self, NM(3692), SITE(158274)); ({ const Value t246932[] = {Value(function(w17356, "", 1, {s2_101652, self}, 2))}; invoke(t246931, NM(53), SITE(158275), t246932, uint32_t(1)); }); }), SITE(158276)), n3_101653, 3));
}
// function 150193
Value w17423(const Call& c) { Globals& G = *now_; (void)c;     Value e_101848 = c[0]; 
return Value(({ double t247650 = ({ double t247649 = ({ Value t247646 = ({ const Value t247643[] = {e_101848, TX(2114), TX(14164), TX(6651), TX(6718), TX(216)}; call(G.at13_4849, undefined, t247643, uint32_t(6)); }); (num(t247646) * num(({ const Value t247644 = e_101848; ({ const Value t247645[] = {Value((-3.0)), Value(2.0)}; invoke(t247644, NM(410), SITE(158982), t247645, uint32_t(2)); }); }))); }); (t247649 * num(({ const Value t247647 = e_101848; ({ const Value t247648[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t247647, NM(427), SITE(158983), t247648, uint32_t(3)); }); }))); }); (t247650 * (truthy(get(e_101848, NM(1796), SITE(158984))) ? 0.5 : 1.0)); }));
}
// function 150313
Value w17535(const Call& c) { Globals& G = *now_; (void)c;     Value e_101960 = c[0]; 
return Value(({ double t248456 = ({ Value t248453 = ({ Value t248450 = ({ const Value t248447[] = {e_101960, TX(2443)}; call(G.at13_4849, undefined, t248447, uint32_t(2)); }); add(t248450, Value(({ Value t248449 = get(e_101960, NM(1659), SITE(159376)); (num(t248449) * num(({ const Value t248448[] = {e_101960, TX(2114)}; call(G.at13_4849, undefined, t248448, uint32_t(2)); }))); }))); }); (num(t248453) * num(({ Value t248452 = ({ Value t248451 = get(e_101960, NM(298), SITE(159377)); add(t248451, get(e_101960, NM(3775), SITE(159378))); }); add(t248452, get(e_101960, NM(3774), SITE(159379))); }))); }); (t248456 * num(({ const Value t248454 = e_101960; ({ const Value t248455[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t248454, NM(427), SITE(159380), t248455, uint32_t(3)); }); }))); }));
}
// function 150378
Value w17596(const Call& c) { Globals& G = *now_; (void)c;     Value e_102021 = c[0]; 
return Value((({ double t248916 = ({ Value t248915 = ({ const Value t248913 = get(e_102021, NM(1659), SITE(159586)); truthy(t248913) ? t248913 : ({ const Value t248912[] = {e_102021, TX(2114), TX(6651)}; call(G.at13_4849, undefined, t248912, uint32_t(3)); }); }); (num(t248915) * num(({ const Value t248914[] = {get(e_102021, NM(307), SITE(159587)), Value(1.0), Value(4.0)}; call(G.up3_4847, undefined, t248914, uint32_t(3)); }))); }); (t248916 * double(less(get(e_102021, NM(142), SITE(159588)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150494
Value w17654(const Call& c) { (void)c;     Value e_102087 = c[0]; 
return Value(({ Value t249172 = ({ const Value t249168 = e_102087; ({ const Value t249169[] = {TX(205)}; invoke(t249168, NM(54), SITE(159699), t249169, uint32_t(1)); }); }); (num(t249172) * num(add(({ const Value t249170 = e_102087; ({ const Value t249171[] = {Value((-8.0)), Value(0.0)}; invoke(t249170, NM(410), SITE(159700), t249171, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 150545
Value w17702(const Call& c) { (void)c;     Value e_102135 = c[0]; 
return Value((({ Value t249515 = ({ Value t249511 = ({ Value t249510 = get(e_102135, NM(357), SITE(159885)); add(t249510, Value((0.9 * num(get(e_102135, NM(3775), SITE(159886)))))); }); add(t249511, Value((0.5 * num(get(e_102135, NM(3774), SITE(159887)))))); }); (num(t249515) * num(({ const Value t249514 = ({ const Value t249512 = e_102135; ({ const Value t249513[] = {TX(115), TX(1848), TX(8162), TX(251)}; invoke(t249512, NM(54), SITE(159888), t249513, uint32_t(4)); }); }); truthy(t249514) ? t249514 : Value(0.2); }))); }) * 1.2));
}
// function 150606
Value w17763(const Call& c) { Globals& G = *now_; (void)c;     Value e_102196 = c[0]; 
return Value(({ double t249943 = ({ double t249940 = ({ Value t249938 = ({ const Value t249935 = e_102196; ({ const Value t249936[] = {Value(140.0), Value(300.0)}; invoke(t249935, NM(427), SITE(160126), t249936, uint32_t(2)); }); }); (num(t249938) * num(({ Value t249937 = get(e_102196, NM(357), SITE(160127)); add(t249937, Value((0.7 * num(get(e_102196, NM(3775), SITE(160128)))))); }))); }); (t249940 * num(({ const Value t249939[] = {get(e_102196, NM(142), SITE(160129)), Value(12.0), Value(18.0)}; call(G.up4_4869, undefined, t249939, uint32_t(3)); }))); }); (t249943 * num(({ const Value t249941 = e_102196; ({ const Value t249942[] = {TX(14169), TX(79), TX(240), TX(1929)}; invoke(t249941, NM(54), SITE(160130), t249942, uint32_t(4)); }); }))); }));
}
// function 152119
Value w17951(const Call& c) { (void)c;   const Value old3_102885 = c.fn->held_()[0]; const Value o2_102886 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252601 = old3_102885; invoke(t252601, NM(3673), SITE(162639), nullptr, uint32_t(0)); });
(void)({ const Value t252602 = o2_102886; invoke(t252602, NM(3673), SITE(162640), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252600) { (void)t252600; 
} }
return undefined;
}
// function 152478
Value w17988(const Call& c) { (void)c;   const Value r_103043 = c.fn->held_()[0];  Value k_103050 = c[0]; 
return element(r_103043, k_103050);
}
// keep 152649
Value w18003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_103114 = Value(object()); Value h4_103115 = Value(object()); Value now4_103116 = ({ const Value t253273 = global(NM(545), SITE(163266)); invoke(t253273, NM(581), SITE(163267), nullptr, uint32_t(0)); });
for (Walk t253274(({ const Value t253276 = global(NM(51), SITE(163268)); ({ const Value t253277[] = {get(self, NM(2833), SITE(163269))}; invoke(t253276, NM(52), SITE(163270), t253277, uint32_t(1)); }); })); t253274.next();) { const Value t253275 = listOf(t253274.now()); Value k_103117 = element(t253275, 0.0); Value l_103118 = element(t253275, 1.0);
if (truthy(({ const bool t253280 = !truthy(({ const Value t253278 = regex(TX(14275), ""); ({ const Value t253279[] = {k_103117}; invoke(t253278, NM(88), SITE(163271), t253279, uint32_t(1)); }); })); !t253280 ? Value(t253280) : lengthOf(l_103118, SITE(163272)); }))) {
(void)({ const Value t253285 = ({ const Value t253283 = ({ const Value t253281 = l_103118; ({ const Value t253282[] = {Value(function(w18004, "", 1, {}, 2))}; invoke(t253281, NM(16), SITE(163273), t253282, uint32_t(1)); }); }); ({ const Value t253284[] = {TX(249)}; invoke(t253283, NM(17), SITE(163274), t253284, uint32_t(1)); }); }); put(p_103114, k_103117, t253285); t253285; });
}
}
for (Walk t253286(({ const Value t253288 = global(NM(51), SITE(163275)); ({ const Value t253289[] = {get(self, NM(1978), SITE(163276))}; invoke(t253288, NM(52), SITE(163277), t253289, uint32_t(1)); }); })); t253286.next();) { const Value t253287 = listOf(t253286.now()); Value id_103120 = element(t253287, 0.0); Value t_103121 = element(t253287, 1.0);
if (({ double t253290 = (num(now4_103116) - num(t_103121)); (t253290 < G.AGAIN2_4920); })) {
(void)({ const Value t253291 = t_103121; put(h4_103115, id_103120, t253291); t253291; });
}
}
(void)({ const Value t253292 = G.store4_4797; ({ const Value t253293[] = {TX(14273), made(SHAPE(1548), {p_103114, h4_103115})}; invoke(t253292, NM(206), SITE(163278), t253293, uint32_t(2)); }); });
return undefined;
}
// function 152777
Value w18034(const Call& c) { (void)c;   const Value d_103190 = c.fn->held_()[0]; const Value more8_103166 = c.fn->held_()[1]; const Value who3_103187 = c.fn->held_()[2]; const Value all6_103192 = c.fn->held_()[3];  Value f3_103200 = c[0]; Value n3_103201 = c[1]; 
return ({ const Value t253578 = ({ const Value t253569 = ({ const Value t253568 = get(d_103190, NM(1745), SITE(163498)); truthy(t253568) ? t253568 : Value(array()); }); ({ const Value t253570[] = {add(n3_103201, Value(1.0))}; invoke(t253569, NM(311), SITE(163499), t253570, uint32_t(1)); }); }); truthy(t253578) ? t253578 : ({ const Value t253571 = more8_103166; ({ const Value t253572[] = {listed({who3_103187, f3_103200, f18031(add(n3_103201, Value(1.0)), all6_103192), ({ const Value t253573 = get(d_103190, NM(1629), SITE(163500)); truthy(t253573) ? t253573 : Value(24000.0); }), ({ Value t253575; t253575 = ({ const Value t253576 = get(d_103190, NM(767), SITE(163501)); if (t253576.none()) goto L253574; ({ const Value t253577[] = {add(n3_103201, Value(1.0))}; invoke(t253576, NM(311), SITE(163502), t253577, uint32_t(1)); }); }); L253574: t253575; })})}; invoke(t253571, NM(2), SITE(163503), t253572, uint32_t(1)); }); }); });
}
// wipe 152957
Value w18092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t253951(({ const Value t253952 = get(self, NM(2266), SITE(163767)); truthy(t253952) ? t253952 : Value(array()); })); t253951.next();) { Value t_103340 = t253951.now();
(void)({ const Value t253953[] = {t_103340}; call(global(NM(1253), SITE(163768)), undefined, t253953, uint32_t(1)); });
}
(void)({ const Value t253954 = Value(array()); set(self, NM(2266), t253954, SITE(163769)); t253954; });
(void)({ Value t253956; t253956 = ({ const Value t253957 = self; const Value t253958 = get(t253957, NM(3872), SITE(163770)); if (t253958.none()) goto L253955; ({ const Value t253959[] = {TX(2), Value(0.0), TX(2)}; call(t253958, t253957, t253959, uint32_t(3)); }); }); L253955: t253956; });
return undefined;
}
// function 152994
Value w18105(const Call& c) { (void)c;     Value a2_103378 = c[0]; Value b_103379 = c[1]; 
return add(a2_103378, b_103379);
}
// function 153019
Value w18112(const Call& c) { (void)c;     Value x_103400 = c[0]; 
return Value(!equal(x_103400, ({ 0.0; undefined; })));
}
// floor 153306
Value w18132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103473 = c[0]; 
const Value t254381 = get(self, NM(194), SITE(164233)); needObject(t254381); Value k_103474 = get(t254381, NM(87), SITE(164234)); Value X_103475 = get(t254381, NM(122), SITE(164235)); Value g_103476 = get(get(self, NM(194), SITE(164236)), NM(8), SITE(164237));
if (less(get(self, NM(1729), SITE(164238)), Value(0.02), 1)) {
{
Value a2_103477 = ({ const Value t254382[] = {get(self, NM(3877), SITE(164239))}; call(X_103475, undefined, t254382, uint32_t(1)); }); double r_103478 = ((0.14 + (0.64 * num(get(self, NM(1729), SITE(164240))))) * num(k_103474)); double b_103479 = Jmax(1.6, ({ double t254383 = (0.055 * num(k_103474)); (t254383 * (0.5 + (0.5 * num(get(self, NM(1729), SITE(164241)))))); })); double y_103480 = (num(g_103476) - (0.055 * num(k_103474)));
(void)({ const Value t254384 = TX(14289); set(x_103473, NM(27), t254384, SITE(164242)); t254384; });
(void)({ const Value t254385 = x_103473; invoke(t254385, NM(186), SITE(164243), nullptr, uint32_t(0)); });
(void)({ const Value t254386 = x_103473; ({ const Value t254387[] = {a2_103477, Value(y_103480), Value(r_103478), Value(b_103479), Value(0.0), Value(0.0), Value(G.TAU65_4925)}; invoke(t254386, NM(187), SITE(164244), t254387, uint32_t(7)); }); });
(void)({ const Value t254388 = x_103473; ({ const Value t254389[] = {add(a2_103477, Value((r_103478 * 0.7))), Value((y_103480 + (b_103479 * 0.3))), Value((r_103478 * 0.5)), Value((b_103479 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4925)}; invoke(t254388, NM(187), SITE(164245), t254389, uint32_t(7)); }); });
(void)({ const Value t254390 = x_103473; invoke(t254390, NM(188), SITE(164246), nullptr, uint32_t(0)); });
(void)({ const Value t254391 = TX(14290); set(x_103473, NM(185), t254391, SITE(164247)); t254391; });
(void)({ const double t254392 = 0.8; set(x_103473, NM(189), Value(t254392), SITE(164248)); t254392; });
(void)({ const Value t254393 = x_103473; invoke(t254393, NM(186), SITE(164249), nullptr, uint32_t(0)); });
(void)({ const Value t254394 = x_103473; ({ const Value t254395[] = {Value((num(a2_103477) - (r_103478 * 0.1))), Value((y_103480 - (b_103479 * 0.1))), Value((r_103478 * 0.6)), Value((b_103479 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t254394, NM(187), SITE(164250), t254395, uint32_t(7)); }); });
(void)({ const Value t254396 = x_103473; invoke(t254396, NM(190), SITE(164251), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(792), SITE(164252)))) {
for (Walk t254397(get(self, NM(792), SITE(164253))); t254397.next();) { const Value t254398 = listOf(t254397.now()); Value m3_103481 = element(t254398, 0.0); Value d_103482 = element(t254398, 1.0); Value side7_103483 = element(t254398, 2.0); Value wet7_103484 = element(t254398, 3.0);
(void)({ Value t254400 = ({ const Value t254399[] = {m3_103481}; call(X_103475, undefined, t254399, uint32_t(1)); }); f5154(x_103473, t254400, (num(g_103476) - ((truthy(side7_103483) ? 0.045 : 0.13) * num(k_103474))), k_103474, d_103482, wet7_103484, undefined); });
}
}
return undefined;
}
// function 153347
Value w18140(const Call& c) { (void)c;   const Value l_103501 = c.fn->held_()[0];  Value n3_103507 = c[0]; 
return ({ const Value t254438 = l_103501; ({ const Value t254439[] = {Value(function(w18141, "", 3, {n3_103507}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t254438, NM(475), SITE(164308), t254439, uint32_t(2)); }); });
}
// function 154833
Value w18272(const Call& c) { (void)c;     Value v_104334 = c[0]; 
return Value((num(v_104334) * 255.0));
}
// function 154882
Value w18278(const Call& c) { (void)c;   const Value far7_104367 = c.fn->held_()[0];  Value q2_104380 = c[0]; 
return Value((truthy(far7_104367) ? less(get(q2_104380, NM(150), SITE(166204)), Value((-7.15)), 0) : less(get(q2_104380, NM(150), SITE(166205)), Value((-7.15)), 3)));
}
// warm 156048
Value w18383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3631), SITE(167722)))) {
(void)({ const Value t258281 = ({ const Value t258279 = global(NM(3031), SITE(167723)); ({ const Value t258280[] = {G.ride_exports_4438}; invoke(t258279, NM(3032), SITE(167724), t258280, uint32_t(1)); }); }); ({ const Value t258282[] = {Value(function(w18384, "", 1, {self}, 2)), Value(function(w18385, "", 0, {}, 2))}; invoke(t258281, NM(1258), SITE(167725), t258282, uint32_t(2)); }); });
}
return undefined;
}
// function 156955
Value w18486(const Call& c) { (void)c;   const Value lay3_105093 = c.fn->held_()[0]; const double y_105083 = num(c.fn->held_()[1]); const Value l1_105134 = c.fn->held_()[2];  Value L3_105330 = c[0]; Value k_105331 = c[1]; 
return ({ const Value t259883[] = {Value((y_105083 + (num(k_105331) * 18.0))), f18483(L3_105330), l1_105134}; call(lay3_105093, undefined, t259883, uint32_t(3)); });
}
// ease12 157268
Value w18508(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105477 = c[0]; Value b_105478 = c[1]; Value x_105479 = c[2]; 
Value u_105480 = ({ const Value t260185[] = {Value(({ double t260186 = (num(x_105479) - num(a2_105477)); (t260186 / (num(b_105478) - num(a2_105477))); }))}; call(G.clamp28_5007, undefined, t260185, uint32_t(1)); });
return Value(({ double t260187 = (num(u_105480) * num(u_105480)); (t260187 * (3.0 - (2.0 * num(u_105480)))); }));
}
// close 157425
Value w18541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260374 = c[0]; if (t260374.undef()) t260374 = null; Value level2_105541 = t260374; 
if (truthy(get(self, NM(516), SITE(170085)))) {
return undefined;
}
(void)({ const bool t260375 = true; set(self, NM(516), Value(t260375), SITE(170086)); t260375; });
for (Walk t260376(get(self, NM(1147), SITE(170087))); t260376.next();) { const Value t260377 = listOf(t260376.now()); Value k_105542 = element(t260377, 0.0); Value g_105543 = element(t260377, 1.0);
(void)({ const Value t260378 = get(self, NM(355), SITE(170088)); ({ const Value t260379[] = {k_105542, g_105543}; invoke(t260378, NM(3951), SITE(170089), t260379, uint32_t(2)); }); });
}
(void)({ const Value t260380 = get(self, NM(355), SITE(170090)); ({ const Value t260381[] = {TX(4489), get(self, NM(1088), SITE(170091)), Value(true)}; invoke(t260380, NM(3951), SITE(170092), t260381, uint32_t(3)); }); });
(void)({ const bool t260382 = true; set(get(self, NM(355), SITE(170093)), NM(1096), Value(t260382), SITE(170094)); t260382; });
(void)({ const Value t260383 = TX(2); set(get(self, NM(355), SITE(170095)), NM(92), t260383, SITE(170096)); t260383; });
(void)({ const Value t260384 = Value(object()); set(self, NM(3956), t260384, SITE(170097)); t260384; });
(void)({ const Value t260385 = Value(array()); set(self, NM(3166), t260385, SITE(170098)); t260385; });
(void)({ Value t260387; t260387 = ({ const Value t260388 = get(self, NM(150), SITE(170099)); const Value t260389 = get(t260388, NM(1007), SITE(170100)); if (t260389.none()) goto L260386; ({ const Value t260390[] = {level2_105541}; call(t260389, t260388, t260390, uint32_t(1)); }); }); L260386: t260387; });
return undefined;
}
// fit 157535
Value w18553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260520(get(self, NM(3958), SITE(170230))); t260520.next();) { Value p_105572 = t260520.now();
if (!truthy(get(p_105572, NM(1096), SITE(170231)))) {
for (Walk t260521(({ const Value t260522 = p_105572; ({ const Value t260523[] = {TX(14527)}; invoke(t260522, NM(2443), SITE(170232), t260523, uint32_t(1)); }); })); t260521.next();) { Value f3_105573 = t260521.now();
{
Value j_105574 = ({ Value t260524 = get(self, NM(3956), SITE(170233)); element(t260524, get(get(f3_105573, NM(86), SITE(170234)), NM(2492), SITE(170235))); });
if (truthy(({ const Value t260527 = j_105574; !truthy(t260527) ? t260527 : Value(({ Value t260526 = get(get(f3_105573, NM(86), SITE(170236)), NM(54), SITE(170237)); !equal(t260526, ({ Value t260525 = add(get(f3_105573, NM(3626), SITE(170238)), TX(2581)); add(t260525, get(f3_105573, NM(3672), SITE(170239))); })); })); }))) {
(void)({ const Value t260528 = self; ({ const Value t260529[] = {f3_105573, j_105574}; invoke(t260528, NM(188), SITE(170240), t260529, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// ask 159358
Value w18790(const Call& c) { (void)c;      
return listed({TX(15220), listed({listed({TX(3050), TX(15221), TX(15222)}), listed({TX(3049), TX(15223), TX(15224)}), listed({TX(2487), TX(15225), TX(15226)}), listed({TX(2870), TX(15227), TX(15228)})})});
}
// none 159666
Value w18875(const Call& c) { (void)c;      
return TX(15572);
}
// given 160068
Value w18928(const Call& c) { (void)c;      
return TX(2);
}
// whose 160119
Value w18942(const Call& c) { Globals& G = *now_; (void)c;     Value i_106215 = c[0]; Value f3_106216 = c[1]; 
return (truthy(({ const Value t261613 = listed({TX(2838), TX(2839)}); ({ const Value t261614[] = {get(element(G.FAULTS_5111, f3_106216), NM(1851), SITE(171340))}; invoke(t261613, NM(311), SITE(171341), t261614, uint32_t(1)); }); })) ? ({ const Value t261611[] = {i_106215}; call(G.engineOf_120, undefined, t261611, uint32_t(1)); }) : ({ const Value t261612[] = {i_106215}; call(G.bodyOf_119, undefined, t261612, uint32_t(1)); }));
}
// total 160421
Value w19016(const Call& c) { Globals& G = *now_; (void)c;     Value l_106365 = c[0]; 
return ({ const Value t261876[] = {({ const Value t261882 = ({ const Value t261880 = ({ const Value t261878 = ({ Arr* t261877 = array(1); spread(t261877, l_106365); Value{t261877}; }); ({ const Value t261879[] = {Value(function(w19017, "", 1, {}, 2))}; invoke(t261878, NM(53), SITE(171532), t261879, uint32_t(1)); }); }); ({ const Value t261881[] = {Value(function(w19018, "", 2, {}, 2))}; invoke(t261880, NM(68), SITE(171533), t261881, uint32_t(1)); }); }); ({ const Value t261883[] = {Value(0.0), Value(8.0)}; invoke(t261882, NM(237), SITE(171534), t261883, uint32_t(2)); }); })}; call(G.sum3_5077, undefined, t261876, uint32_t(1)); });
}
// hornOf 160455
Value w19024(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106380 = c[0]; 
return (truthy(({ const Value t261900 = car3_106380; !truthy(t261900) ? t261900 : ({ const Value t261899[] = {get(car3_106380, NM(942), SITE(171544))}; call(G.hornAt_5205, undefined, t261899, uint32_t(1)); }); })) ? get(car3_106380, NM(942), SITE(171543)) : Value(0.0));
}
// sellerOf 160730
Value w19070(const Call& c) { Globals& G = *now_; (void)c;     Value line9_106441 = c[0]; 
return ({ const Value t262051 = ({ Value t262044; t262044 = ({ const Value t262050 = ({ const Value t262048 = ({ const Value t262047 = ({ const Value t262045 = global(NM(51), SITE(171646)); ({ const Value t262046[] = {G.SELLER_5245}; invoke(t262045, NM(1336), SITE(171647), t262046, uint32_t(1)); }); }); invoke(t262047, NM(577), SITE(171648), nullptr, uint32_t(0)); }); ({ const Value t262049[] = {Value(function(w19071, "", 1, {line9_106441}, 2))}; invoke(t262048, NM(386), SITE(171649), t262049, uint32_t(1)); }); }); if (t262050.none()) goto L262043; element(t262050, 1.0); }); L262043: t262044; }); !t262051.none() ? t262051 : Value(2.0); });
}
// title 160899
Value w19100(const Call& c) { (void)c;      
return TX(15627);
}
// function 162904
Value w19340(const Call& c) { (void)c;     Value c2_106965 = c[0]; 
return get(c2_106965, NM(50), SITE(172951));
}
// n 163213
Value w19502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107275 = c[0]; 
return ({ const Value t265088 = G.TALE_5345; ({ const Value t265089[] = {s2_107275}; invoke(t265088, NM(153), SITE(174403), t265089, uint32_t(1)); }); });
}
// LIVE 164217
Value w19620(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_5389;
}
// function 164414
Value w19642(const Call& c) { (void)c;     Value p_107645 = c[0]; 
return ({ const Value t266181 = ({ const Value t266179 = p_107645; ({ const Value t266180[] = {Value(function(w19643, "", 1, {}, 2))}; invoke(t266179, NM(16), SITE(175656), t266180, uint32_t(1)); }); }); ({ const Value t266182[] = {TX(249)}; invoke(t266181, NM(17), SITE(175657), t266182, uint32_t(1)); }); });
}
// function 165655
Value w19816(const Call& c) { (void)c;     Value c2_108018 = c[0]; 
double u_108019 = (0.5 + (0.5 * std::sin((num(get(c2_108018, NM(160), SITE(176347))) * 0.23)))); Value q2_108020 = get(get(get(c2_108018, NM(797), SITE(176348)), NM(54), SITE(176349)), NM(2080), SITE(176350));
(void)({ const Value t267078 = get(c2_108018, NM(259), SITE(176351)); ({ const Value t267079[] = {({ const Value t267080 = c2_108018; ({ const Value t267081[] = {add(get(q2_108020, NM(7), SITE(176352)), Value(0.93))}; invoke(t267080, NM(122), SITE(176353), t267081, uint32_t(1)); }); }), Value(({ Value t267082 = get(get(c2_108018, NM(565), SITE(176354)), NM(127), SITE(176355)); (num(t267082) - (2.95 * num(get(get(c2_108018, NM(565), SITE(176356)), NM(87), SITE(176357))))); })), Value(function(w19817, "", 1, {Value(u_108019)}, 2))}; invoke(t267078, NM(54), SITE(176358), t267079, uint32_t(3)); }); });
return undefined;
}
// function 166001
Value w19889(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 166044
Value w19921(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5495;
}
// function 167172
Value w20022(const Call& c) { (void)c;   const Value f3_108455 = c.fn->held_()[0];  Value c2_108456 = c[0]; 
if (!truthy(get(get(c2_108456, NM(797), SITE(177217)), NM(585), SITE(177218)))) {
(void)({ const Value t268289[] = {c2_108456}; call(f3_108455, undefined, t268289, uint32_t(1)); });
}
return undefined;
}
// function 169247
Value w20266(const Call& c) { Globals& G = *now_; (void)c;     Value t_109108 = c[0]; 
return Value((num(t_109108) - G.HALF8_5635));
}
// function 169768
Value w20344(const Call& c) { (void)c;   const Value P16_109287 = c.fn->held_()[0];  Value __109299 = c[0]; Value i_109300 = c[1]; 
return listed({({ Value t270318 = add(get(P16_109287, NM(12), SITE(178624)), Value(0.1)); add(t270318, Value((num(i_109300) * 0.42))); }), Value(1.0), Value(double(i32(num(i_109300)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_109300))))});
}
// function 169857
Value w20371(const Call& c) { (void)c;     Value c2_109379 = c[0]; 
return get(get(c2_109379, NM(457), SITE(178805)), NM(1075), SITE(178806));
}
// function 169948
Value w20408(const Call& c) { (void)c;     Value c2_109454 = c[0]; 
return get(c2_109454, NM(1314), SITE(178929));
}
// stop 170243
Value w20440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271004 = null; set(self, NM(1680), t271004, SITE(179198)); t271004; });
for (Walk t271005(({ Arr* t271006 = array(1); spread(t271006, ({ const Value t271007 = get(self, NM(81), SITE(179199)); invoke(t271007, NM(474), SITE(179200), nullptr, uint32_t(0)); })); Value{t271006}; })); t271005.next();) { Value w_109548 = t271005.now();
(void)({ const Value t271008 = self; ({ const Value t271009[] = {w_109548}; invoke(t271008, NM(2448), SITE(179201), t271009, uint32_t(1)); }); });
}
return undefined;
}
// hold 170640
Value w20484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109672 = c[0]; Value on13_109673 = c[1]; Value t271428 = c[2]; if (t271428.undef()) t271428 = Value(0.5); Value at15_109674 = t271428; 
Value h4_109675 = element(get(self, NM(82), SITE(179603)), k_109672);
if (truthy(({ const Value t271433 = on13_109673; !truthy(t271433) ? t271433 : Value(!truthy(({ const Value t271432 = ({ const Value t271429 = h4_109675; !truthy(t271429) ? t271429 : Value(!truthy(get(h4_109675, NM(1073), SITE(179604)))); }); !truthy(t271432) ? t271432 : ({ const Value t271430 = get(self, NM(1399), SITE(179605)); ({ const Value t271431[] = {h4_109675}; invoke(t271430, NM(58), SITE(179606), t271431, uint32_t(1)); }); }); }))); }))) {
{
Value v_109676 = ({ const Value t271434 = self; ({ const Value t271435[] = {k_109672, Value(0.0), at15_109674}; invoke(t271434, NM(1040), SITE(179607), t271435, uint32_t(3)); }); });
if (truthy(v_109676)) {
{
(void)({ const double t271436 = 1.0; set(get(v_109676, NM(150), SITE(179608)), NM(1419), Value(t271436), SITE(179609)); t271436; });
(void)({ const Value t271437 = v_109676; put(get(self, NM(82), SITE(179610)), k_109672, t271437); t271437; });
}
}
}
} else {
if (truthy(({ const bool t271438 = !truthy(on13_109673); !t271438 ? Value(t271438) : h4_109675; }))) {
{
(void)eraseAt(get(self, NM(82), SITE(179611)), k_109672);
if (truthy(({ const Value t271439 = get(self, NM(1399), SITE(179612)); ({ const Value t271440[] = {h4_109675}; invoke(t271439, NM(58), SITE(179613), t271440, uint32_t(1)); }); }))) {
{
(void)({ const Value t271441 = self; ({ const Value t271442[] = {h4_109675, Value(0.05)}; invoke(t271441, NM(1060), SITE(179614), t271442, uint32_t(2)); }); });
if (equal(on13_109673, null)) {
return undefined;
}
(void)({ const Value t271443 = self; ({ const Value t271444[] = {add(k_109672, TX(3320)), Value(0.0), at15_109674}; invoke(t271443, NM(1040), SITE(179615), t271444, uint32_t(3)); }); });
(void)({ const Value t271445 = self; ({ const Value t271446[] = {TX(1480), Value((-2.0)), at15_109674, Value(function(w20485, "", 0, {}, 2))}; invoke(t271445, NM(1040), SITE(179616), t271446, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 171027
Value w20547(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_109829 = c[0]; 
return ({ const Value t272177 = ({ Value t272175; t272175 = ({ const Value t272176 = element(get(self, NM(1366), SITE(180373)), id_109829); if (t272176.none()) goto L272174; get(t272176, NM(153), SITE(180374)); }); L272174: t272175; }); truthy(t272177) ? t272177 : Value(0.0); });
}
// smoke 171250
Value w20582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109974 = c[0]; Value V5_109975 = c[1]; Value q2_109976 = c[2]; 
Value k_109977 = get(V5_109975, NM(87), SITE(180815)); Value G17_109978 = get(self, NM(457), SITE(180816)); Value all6_109979 = ({ const Value t272618[] = {get(get(self, NM(730), SITE(180817)), NM(148), SITE(180818))}; call(G.pipesOf2_1876, undefined, t272618, uint32_t(1)); }); Value up6_109980 = ({ const Value t272619[] = {get(get(self, NM(730), SITE(180819)), NM(148), SITE(180820))}; call(G.stubs_1877, undefined, t272619, uint32_t(1)); });
{ double n3_109981 = 0.0;
for (; ({ double t272621 = n3_109981; (t272621 < (truthy(up6_109980) ? 18.0 : 9.0)); }); (n3_109981 = (n3_109981 + 1.0))) {
{
Value E2_109982 = (truthy(up6_109980) ? element(all6_109979, ({ double t272622 = n3_109981; Jmod(t272622, num(lengthOf(all6_109979, SITE(180821)))); })) : ({ Value t272624; t272624 = ({ const Value t272625 = all6_109979; if (t272625.none()) goto L272623; element(t272625, 0.0); }); L272623: t272624; })); Value ex_109983 = (truthy(E2_109982) ? get(E2_109982, NM(7), SITE(180822)) : get(G17_109978, NM(669), SITE(180823))); Value ey_109984 = (truthy(E2_109982) ? get(E2_109982, NM(8), SITE(180824)) : Value(0.3));
double f3_109985 = ({ double t272626 = (num(get(q2_109976, NM(160), SITE(180825))) * 0.55); (t272626 - ((truthy(up6_109980) ? double(i32(n3_109981) >> (u32(1.0) & 31)) : n3_109981) * 0.09)); });
if (((f3_109985 < 0.0) || (f3_109985 > 1.4))) {
continue;
}
(void)({ double t272631 = ({ Value t272629 = ({ const Value t272627 = V5_109975; ({ const Value t272628[] = {ex_109983}; invoke(t272627, NM(122), SITE(180826), t272628, uint32_t(1)); }); }); (num(t272629) - ((0.15 + (f3_109985 * 1.1)) * num(k_109977))); }); double t272632 = ({ Value t272630 = get(V5_109975, NM(8), SITE(180827)); (num(t272630) - (num(add(ey_109984, Value((f3_109985 * 0.55)))) * num(k_109977))); }); double t272633 = ((0.1 + (f3_109985 * 0.42)) * num(k_109977)); Value t272634 = listed({Value(190.0), Value(192.0), Value(190.0)}); f70(x_109974, Value(t272631), Value(t272632), t272633, t272634, Value((0.5 * (1.0 - (f3_109985 / 1.4)))), Value(n3_109981)); });
}
} }
return undefined;
}
// function 171389
Value w20618(const Call& c) { (void)c;   const Value room8_110049 = c.fn->held_()[0];  Value b_110050 = c[0]; 
return ({ const Value t272868 = b_110050; ({ const Value t272869[] = {TX(4940), Value(equal(get(get(b_110050, NM(86), SITE(181043)), NM(451), SITE(181044)), room8_110049))}; invoke(t272868, NM(90), SITE(181045), t272869, uint32_t(2)); }); });
}
// back 171600
Value w20655(const Call& c) { Globals& G = *now_; (void)c;     Value p_110156 = c[0]; Value P16_110157 = c[1]; Value t_110158 = c[2]; 
(void)({ const Value t273135[] = {p_110156, Value((num(get(P16_110157, NM(167), SITE(181304))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4645), TX(4646)}), Value(0.03)}; call(G.card2_5712, undefined, t273135, uint32_t(6)); });
(void)({ const Value t273136[] = {p_110156, Value((num(get(P16_110157, NM(167), SITE(181305))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4645), TX(4646)}), Value((-0.02))}; call(G.card2_5712, undefined, t273136, uint32_t(6)); });
return undefined;
}
// function 171645
Value w20668(const Call& c) { (void)c;   const Value c2_110181 = c.fn->held_()[0]; const Value t_110182 = c.fn->held_()[1]; const Value kick_110183 = c.fn->held_()[2];  Value p_110185 = c[0]; 
return ({ const Value t273190 = p_110185; ({ const Value t273191[] = {Value((num(get(get(c2_110181, NM(797), SITE(181346)), NM(167), SITE(181347))) - 0.9)), Value(0.02), Value(function(w20669, "", 1, {t_110182, kick_110183}, 2))}; invoke(t273190, NM(463), SITE(181348), t273191, uint32_t(3)); }); });
}
// function 171645
Value w20669(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110182 = c.fn->held_()[0]; const Value kick_110183 = c.fn->held_()[1];  Value p2_110186 = c[0]; 
(void)({ const Value t273192 = p2_110186; ({ const Value t273193[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5317), Value(0.0)}; invoke(t273192, NM(165), SITE(181349), t273193, uint32_t(6)); }); });
double j_110187 = (less(t_110182, kick_110183, 1) ? ({ double t273194 = (0.012 * std::sin((num(t_110182) * 40.0))); (t273194 * Jmax(0.0, (1.0 - (num(t_110182) - num(kick_110183))))); }) : 0.0);
Value R5_110188 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17026)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4213)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4212)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3936)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4224)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17026)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4152)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17037)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1734)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17026)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3954)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16640)})});
for (Walk t273195(R5_110188); t273195.next();) { const Value t273196 = listOf(t273195.now()); Value a2_110189 = element(t273196, 0.0); Value b_110190 = element(t273196, 1.0); Value w_110191 = element(t273196, 2.0); Value h4_110192 = element(t273196, 3.0); Value f3_110193 = element(t273196, 4.0);
(void)({ const Value t273197 = p2_110186; ({ const Value t273198[] = {add(a2_110189, Value((j_110187 * num(b_110190)))), b_110190, w_110191, h4_110192, f3_110193, G.INK15_5705, Value(0.02)}; invoke(t273197, NM(165), SITE(181350), t273198, uint32_t(7)); }); });
}
(void)({ const Value t273199 = p2_110186; ({ const Value t273200[] = {Value(1.2), Value(1.74), Value(function(w20670, "", 1, {}, 2))}; invoke(t273199, NM(463), SITE(181351), t273200, uint32_t(3)); }); });
(void)({ const Value t273201 = p2_110186; ({ const Value t273202[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4224), G.INK15_5705, Value(0.01)}; invoke(t273201, NM(165), SITE(181352), t273202, uint32_t(7)); }); });
return undefined;
}
// sec6 171894
Value w20705(const Call& c) { (void)c;     Value v_110274 = c[0]; 
return ({ const Value t273310 = Value(num(v_110274)); ({ const Value t273311[] = {Value(3.0)}; invoke(t273310, NM(201), SITE(181438), t273311, uint32_t(1)); }); });
}
// title 172017
Value w20725(const Call& c) { Globals& G = *now_; (void)c;     Value d_110327 = c[0]; 
return made(SHAPE(2692), {glue({get(d_110327, NM(2138), SITE(181511)), TX(17077), get(d_110327, NM(427), SITE(181512))}), listed({({ const Value t273425[] = {d_110327, made(SHAPE(2772), {TX(3420), Value(17.7), Value(0.0), Value(function(w20726, "play", 1, {d_110327}, 2))})}; call(G.at14_5746, undefined, t273425, uint32_t(2)); })})});
}
// function 173260
Value w20894(const Call& c) { (void)c;   const Value t_110933 = c.fn->held_()[0];  const Value t275184 = listOf(c[0]); Value a2_110934 = element(t275184, 0.0); Value d_110935 = element(t275184, 1.0); 
return Value((less(t_110933, a2_110934, 3) && less(t_110933, add(a2_110934, d_110935), 0)));
}
// note 173784
Value w20943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111277 = c[0]; Value top3_111278 = c[1]; 
(void)({ const Value t276042 = p_111277; ({ const Value t276043[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_111278) ? TX(17359) : TX(17360)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t276042, NM(165), SITE(183510), t276043, uint32_t(8)); }); });
if (!truthy(top3_111278)) {
return undefined;
}
(void)({ const Value t276044 = p_111277; ({ const Value t276045[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17361), Value(0.002), Value(0.0012)}; invoke(t276044, NM(165), SITE(183511), t276045, uint32_t(8)); }); });
(void)({ const Value t276046 = p_111277; ({ const Value t276047[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17362), TX(17363), Value(0.0012)}; invoke(t276046, NM(252), SITE(183512), t276047, uint32_t(7)); }); });
(void)({ const Value t276048 = p_111277; ({ const Value t276049[] = {Value(0.0), Value(0.003), Value(0.009), TX(17364), Value(0.0)}; invoke(t276048, NM(150), SITE(183513), t276049, uint32_t(5)); }); });
(void)({ const Value t276050 = p_111277; ({ const Value t276051[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17364), Value(0.0)}; invoke(t276050, NM(252), SITE(183514), t276051, uint32_t(6)); }); });
(void)({ const Value t276052 = p_111277; ({ const Value t276053[] = {TX(5262), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17365)}; invoke(t276052, NM(160), SITE(183515), t276053, uint32_t(5)); }); });
(void)({ const Value t276054 = p_111277; ({ const Value t276055[] = {TX(5262), Value(0.05), Value((-0.008)), Value(0.026), TX(17365)}; invoke(t276054, NM(160), SITE(183516), t276055, uint32_t(5)); }); });
return undefined;
}
// reach 174137
Value w21004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111475 = c[0]; Value a2_111476 = c[1]; 
const Value t276418 = listOf(({ const Value t276417 = ({ Value t276416 = G.SLEEVE_5856; element(t276416, get(a2_111476, NM(700), SITE(183757))); }); truthy(t276417) ? t276417 : G.YOU_5857; })); Value cloth4_111477 = element(t276418, 0.0); Value cuff2_111478 = element(t276418, 1.0); Value skin3_111479 = (equal(get(a2_111476, NM(700), SITE(183758)), TX(3652)) ? TX(6888) : TX(4225)); bool oil3_111480 = equal(cloth4_111477, TX(17392));
if (equal(get(a2_111476, NM(535), SITE(183759)), TX(99))) {
(void)({ const Value t276419 = self; ({ const Value t276420[] = {p_111475, Value((num(get(a2_111476, NM(7), SITE(183760))) - 0.03)), Value((num(get(a2_111476, NM(8), SITE(183761))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t276419, NM(175), SITE(183762), t276420, uint32_t(5)); }); });
}
if (equal(get(a2_111476, NM(535), SITE(183763)), TX(2112))) {
(void)({ const Value t276421 = self; ({ const Value t276422[] = {p_111475, Value((num(get(a2_111476, NM(7), SITE(183764))) - 0.03)), Value((num(get(a2_111476, NM(8), SITE(183765))) - 0.06))}; invoke(t276421, NM(1085), SITE(183766), t276422, uint32_t(3)); }); });
}
if (equal(get(a2_111476, NM(535), SITE(183767)), TX(4703))) {
{
(void)({ const Value t276423 = p_111475; ({ const Value t276424[] = {Value((num(get(a2_111476, NM(7), SITE(183768))) - 0.004)), Value((num(get(a2_111476, NM(8), SITE(183769))) - 0.008)), Value(0.0125), TX(4363)}; invoke(t276423, NM(150), SITE(183770), t276424, uint32_t(4)); }); });
(void)({ const Value t276425 = p_111475; ({ const Value t276426[] = {Value((num(get(a2_111476, NM(7), SITE(183771))) - 0.004)), Value((num(get(a2_111476, NM(8), SITE(183772))) - 0.008)), Value(0.0085), Value(0.0), TX(17403), Value(0.0014)}; invoke(t276425, NM(150), SITE(183773), t276426, uint32_t(6)); }); });
}
}
(void)({ const Value t276427 = p_111475; ({ const Value t276428[] = {get(a2_111476, NM(7), SITE(183774)), get(a2_111476, NM(8), SITE(183775)), Value(function(w21005, "", 1, {skin3_111479, Value(oil3_111480), cloth4_111477, cuff2_111478, a2_111476}, 2)), Value(0.3)}; invoke(t276427, NM(463), SITE(183776), t276428, uint32_t(4)); }); });
return undefined;
}
// block 174296
Value w21026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111551 = c[0]; Value a2_111552 = c[1]; Value b_111553 = c[2]; 
(void)({ const Value t276699 = p_111551; ({ const Value t276700[] = {Value((num(a2_111552) - 0.08)), b_111553, Value(0.16), Value(0.07), ({ const Value t276701 = p_111551; ({ const Value t276702[] = {Value(0.0), b_111553, Value(0.0), add(b_111553, Value(0.07)), listed({Value(0.0), TX(4319)}), listed({Value(1.0), TX(17451)})}; invoke(t276701, NM(271), SITE(183972), t276702, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t276699, NM(165), SITE(183973), t276700, uint32_t(8)); }); });
(void)({ const Value t276703 = p_111551; ({ const Value t276704[] = {listed({listed({Value((num(a2_111552) - 0.08)), add(b_111553, Value(0.055))}), listed({Value((num(a2_111552) - 0.03)), add(b_111553, Value(0.07))})}), TX(17372), Value(0.0014)}; invoke(t276703, NM(210), SITE(183974), t276704, uint32_t(3)); }); });
(void)({ const Value t276705 = p_111551; ({ const Value t276706[] = {listed({listed({add(a2_111552, Value(0.08)), add(b_111553, Value(0.055))}), listed({add(a2_111552, Value(0.03)), add(b_111553, Value(0.07))})}), TX(17372), Value(0.0014)}; invoke(t276705, NM(210), SITE(183975), t276706, uint32_t(3)); }); });
for (Walk t276707(listed({Value((-0.042)), Value(0.042)})); t276707.next();) { Value d_111554 = t276707.now();
(void)({ const Value t276708 = p_111551; ({ const Value t276709[] = {Value((num(add(a2_111552, d_111554)) - 0.003)), b_111553, Value(0.006), Value(0.07), TX(3907), Value(0.0)}; invoke(t276708, NM(165), SITE(183976), t276709, uint32_t(6)); }); });
}
(void)({ const Value t276710 = self; ({ const Value t276711[] = {p_111551, TX(17452), a2_111552, add(b_111553, Value(0.024)), Value(0.024), Value(0.07), TX(4696), Value(700.0)}; invoke(t276710, NM(39), SITE(183977), t276711, uint32_t(8)); }); });
return undefined;
}
// function 174539
Value w21058(const Call& c) { Globals& G = *now_; (void)c;   const Value b_111660 = c.fn->held_()[0];  Value p_111666 = c[0]; 
return ({ const Value t277044 = get(G.PLACES7_5809, NM(3007), SITE(184190)); ({ const Value t277045[] = {p_111666, b_111660}; invoke(t277044, NM(127), SITE(184191), t277045, uint32_t(2)); }); });
}
// function 175992
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112424 = c[0]; 
(void)({ const Value t278965 = p3_112424; ({ const Value t278966[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3936), Value(0.01)}; invoke(t278965, NM(150), SITE(185013), t278966, uint32_t(6)); }); });
(void)({ const Value t278967 = p3_112424; ({ const Value t278968[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1764), G.INK21_5887, Value(0.0), Value(0.005)}; invoke(t278967, NM(165), SITE(185014), t278968, uint32_t(8)); }); });
(void)({ const Value t278969 = p3_112424; ({ const Value t278970[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4561), G.INK21_5887, Value(0.015), Value(0.005)}; invoke(t278969, NM(165), SITE(185015), t278970, uint32_t(8)); }); });
(void)({ const Value t278971 = p3_112424; ({ const Value t278972[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4157), G.INK21_5887, Value(0.008), Value(0.005)}; invoke(t278971, NM(165), SITE(185016), t278972, uint32_t(8)); }); });
return undefined;
}
// function 176823
Value w21388(const Call& c) { (void)c;     Value p2_112813 = c[0]; 
(void)({ const Value t279830 = p2_112813; ({ const Value t279831[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17802)}; invoke(t279830, NM(165), SITE(185516), t279831, uint32_t(5)); }); });
return undefined;
}
// heard 178840
Value w21759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113868 = c[0]; 
Value h4_113869 = get(self, NM(209), SITE(187031));
(void)({ Value t282742; t282742 = ({ const Value t282743 = get(get(self, NM(3637), SITE(187032)), NM(2237), SITE(187033)); if (t282743.none()) goto L282741; ({ const Value t282744[] = {q2_113868}; invoke(t282743, NM(516), SITE(187034), t282744, uint32_t(1)); }); }); L282741: t282742; });
return glue({TX(18312), ({ const Value t282745[] = {get(q2_113868, NM(2091), SITE(187035))}; call(h4_113869, undefined, t282745, uint32_t(1)); }), TX(18313), ({ const Value t282748 = ({ const Value t282746 = get(q2_113868, NM(281), SITE(187036)); ({ const Value t282747[] = {Value(function(w21760, "", 1, {h4_113869}, 2))}; invoke(t282746, NM(16), SITE(187037), t282747, uint32_t(1)); }); }); ({ const Value t282749[] = {TX(2)}; invoke(t282748, NM(17), SITE(187038), t282749, uint32_t(1)); }); }), TX(2783)});
}
// function 179531
Value w21899(const Call& c) { (void)c;   const Value enter2_114124 = c.fn->held_()[0];  Value c2_114127 = c[0]; 
return Value(!equal(c2_114127, enter2_114124));
}
// on13 179761
Value w21998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_114335 = c.fn->held_()[0]; Box* k_114341 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_114337 = c.fn->held_()[2]; const Value q2_114333 = c.fn->held_()[3]; const Value room8_114336 = c.fn->held_()[4]; Box* on13_114342 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_114335, get(self, NM(396), SITE(189021))) || ({ Value t284642 = k_114341->v; less(t284642, lengthOf(l_114337, SITE(189022)), 3); }))) {
return undefined;
}
const Value t284644 = listOf(element(l_114337, ({ const double t284643 = num(k_114341->v); k_114341->v = Value((t284643 + 1.0)); t284643; }))); Value w_114345 = element(t284644, 0.0); Value t_114346 = element(t284644, 1.0); Value len2_114347 = ({ const Value t284645 = get(self, NM(194), SITE(189023)); ({ const Value t284646[] = {({ const Value t284647[] = {get(q2_114333, NM(50), SITE(189024)), w_114345, t_114346}; call(G.lineId_5070, undefined, t284647, uint32_t(3)); }), made(SHAPE(2971), {room8_114336, Value((num(({ const Value t284648 = self; ({ const Value t284649[] = {w_114345}; invoke(t284648, NM(123), SITE(189025), t284649, uint32_t(1)); }); })) * 1.6))})}; invoke(t284645, NM(1111), SITE(189026), t284646, uint32_t(2)); }); });
if (truthy(len2_114347)) {
(void)({ const Value t284651 = ({ const Value t284650[] = {on13_114342->v, Value((num(add(len2_114347, Value(0.3))) * 1000.0))}; call(global(NM(583), SITE(189027)), undefined, t284650, uint32_t(2)); }); set(self, NM(531), t284651, SITE(189028)); t284651; });
}
return undefined;
}
// function 180513
Value w22060(const Call& c) { Globals& G = *now_; (void)c;     Value e_114434 = c[0]; 
Value x_114435 = get(get(get(e_114434, NM(3659), SITE(189448)), NM(86), SITE(189449)), NM(7), SITE(189450));
if (equal(x_114435, TX(4826))) {
{
(void)f6427(TX(241), undefined);
(void)({ const Value t285107 = G.garage2_6356; invoke(t285107, NM(4173), SITE(189451), nullptr, uint32_t(0)); });
}
}
if (equal(x_114435, TX(14100))) {
{
(void)f6382();
(void)f6402();
}
}
if (equal(x_114435, TX(4818))) {
(void)f6402();
}
if (equal(x_114435, TX(4882))) {
(void)f6427(TX(4882), undefined);
}
if (equal(x_114435, TX(18700))) {
(void)f6427(TX(4882), Value(true));
}
if (equal(x_114435, TX(2507))) {
(void)({ const bool t285109 = true; set(({ const Value t285108[] = {TX(4843)}; call(G.__6031, undefined, t285108, uint32_t(1)); }), NM(1096), Value(t285109), SITE(189452)); t285109; });
}
return undefined;
}
// function 181391
Value w22187(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6237, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6227, undefined, nullptr, uint32_t(0));
return undefined;
}
// stuckIn 182848
Value w22518(const Call& c) { Globals& G = *now_; (void)c;     Value g_114942 = c[0]; 
return (truthy(({ const bool t287407 = ((!truthy(g_114942) || !truthy(get(G.S36_6058, NM(1787), SITE(191492)))) || !truthy(get(get(G.S36_6058, NM(2398), SITE(191493)), NM(4175), SITE(191494)))); t287407 ? Value(t287407) : get(get(G.S36_6058, NM(1075), SITE(191495)), NM(688), SITE(191496)); })) ? TX(2) : (truthy(({ const bool t287406 = equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(0.0)); t287406 ? Value(t287406) : ({ const Value t287405 = ({ const bool t287404 = equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(1.0)); !t287404 ? Value(t287404) : get(get(G.S36_6058, NM(2398), SITE(191488)), NM(1752), SITE(191489)); }); !truthy(t287405) ? t287405 : Value(!equal(get(get(G.S36_6058, NM(1075), SITE(191490)), NM(4200), SITE(191491)), TX(14364))); }); })) ? TX(2) : ((equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_6058, NM(1075), SITE(191486)), NM(4200), SITE(191487)), TX(14364))) ? TX(19244) : (less(get(G.S36_6058, NM(2001), SITE(191485)), Value(0.6), 0) ? TX(19245) : TX(2)))));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f20, "roadshape.js:68 at15"},
{(const void*)f109, "mould.js:22 over23"},
{(const void*)w209, "germanyview.js:106 function"},
{(const void*)w221, "germanyview.js:120 function"},
{(const void*)f260, "alpsview.js:27 Y"},
{(const void*)w305, "germanyland.js:119 function"},
{(const void*)w471, "road.js:218 function"},
{(const void*)f480, "road.js:229 heavens"},
{(const void*)w532, "bodylight.js:19 function"},
{(const void*)w611, "carart.js:1297 function"},
{(const void*)w634, "carart.js:1359 function"},
{(const void*)w840, "figure.js:211 skis"},
{(const void*)w842, "figure.js:211 cane"},
{(const void*)w850, "figure.js:212 handfan"},
{(const void*)f927, "fauna.js:213 at15"},
{(const void*)w972, "wildkin.js:117 function"},
{(const void*)f1026, "stationroom.js:84 rows4"},
{(const void*)w1060, "roadstop.js:20 function"},
{(const void*)f1067, "roadstop.js:33 H6"},
{(const void*)w1080, "roadstop.js:45 function"},
{(const void*)g1184, "stationlocal.js:65 function"}, {(const void*)w1184, "stationlocal.js:65 function"},
{(const void*)w1237, "stationlocal.js:98 function"},
{(const void*)w1288, "stationlocal.js:128 function"},
{(const void*)w1520, "stationrest.js:51 function"},
{(const void*)w1557, "stationrest.js:63 function"},
{(const void*)g1611, "stationmoonrest.js:36 function"}, {(const void*)w1611, "stationmoonrest.js:36 function"},
{(const void*)w1720, "stationmoon.js:35 function"},
{(const void*)w1908, "roadcut.js:39 function"},
{(const void*)w1945, "roadpaint.js:22 function"},
{(const void*)f2001, "roadpaint.js:76 mid5"}, {(const void*)w2001, "roadpaint.js:76 mid5"},
{(const void*)w2061, "light.js:129 function"},
{(const void*)f2083, "roadview.js:188 drawRoad"}, {(const void*)w2083, "roadview.js:188 drawRoad"},
{(const void*)f2129, "roadview.js:390 glowOver"},
{(const void*)f2185, "roadview.js:491 body3"},
{(const void*)f2243, "roadview.js:579 pt"},
{(const void*)f2273, "roadview.js:668 guards"},
{(const void*)f2305, "roadview.js:702 slab3"},
{(const void*)f2449, "roadview.js:626 edge5"}, {(const void*)w2449, "roadview.js:626 edge5"},
{(const void*)f2524, "alpsland.js:50 X"}, {(const void*)w2524, "alpsland.js:50 X"},
{(const void*)f2542, "tow.js:8 joint2"},
{(const void*)w2570, "nevadaview.js:116 function"},
{(const void*)w2620, "nevadaland.js:55 function"},
{(const void*)f2650, "nevadaland.js:126 great"},
{(const void*)w2673, "nevadaland.js:162 function"},
{(const void*)w3095, "floridaview.js:347 function"},
{(const void*)w3127, "floridaplaces.js:118 function"},
{(const void*)f3148, "moonlock.js:15 locksFor"},
{(const void*)w3433, "moonlockview.js:90 function"},
{(const void*)w3611, "japantokyo.js:135 function"},
{(const void*)w3637, "japantokyo.js:164 function"},
{(const void*)f3767, "japanplaces.js:11 W9"},
{(const void*)w3812, "coarse.js:45 function"},
{(const void*)f3834, "coarse.js:83 h4"},
{(const void*)w3954, "earth.js:75 function"},
{(const void*)w3963, "earth.js:82 function"},
{(const void*)f4122, "fans.js:33 arm3"},
{(const void*)f4163, "sites.js:334 x"},
{(const void*)w4271, "form3.js:40 function"},
{(const void*)w4334, "form3.js:158 function"},
{(const void*)f4459, "houses.js:58 one9"},
{(const void*)w4526, "meet.js:43 function"},
{(const void*)f4599, "tokyo.js:15 F7"}, {(const void*)w4599, "tokyo.js:15 F7"},
{(const void*)w4705, "skin.js:39 function"},
{(const void*)f4756, "solid.js:43 wideH"}, {(const void*)w4756, "solid.js:43 wideH"},
{(const void*)w4759, "solid.js:47 function"},
{(const void*)w4883, "solid.js:140 function"},
{(const void*)f4956, "traffic.js:521 hays"},
{(const void*)w4977, "out.js:83 function"},
{(const void*)w5240, "builder.js:38 function"},
{(const void*)w5450, "career.js:716 function"},
{(const void*)w5557, "career.js:928 function"},
{(const void*)w5704, "shopunder.js:39 function"},
{(const void*)w5714, "shopunder.js:49 view"},
{(const void*)w5750, "shopollie.js:72 function"},
{(const void*)w5818, "shopdrive.js:40 function"},
{(const void*)w5837, "shopdrive.js:53 function"},
{(const void*)w5856, "shophome.js:55 function"},
{(const void*)w5881, "shophome.js:64 function"},
{(const void*)w5884, "shophome.js:64 function"},
{(const void*)w5928, "shopshed.js:123 function"},
{(const void*)w5980, "shopshed.js:193 function"},
{(const void*)w6025, "shopshed.js:240 fx"},
{(const void*)w6109, "shoppaint.js:44 at"},
{(const void*)w6200, "shopacts.js:141 function"},
{(const void*)w6225, "shoplife.js:72 function"},
{(const void*)f6352, "storynear.js:89 T5"},
{(const void*)w6418, "main.js:339 function"},
{(const void*)w6429, "main.js:516 function"},
{(const void*)w6655, "draw.js:332 function"},
{(const void*)w6810, "dials2.js:332 max"},
{(const void*)w6879, "dials.js:30 amp"},
{(const void*)w7052, "dials.js:378 back"},
{(const void*)w7134, "dials.js:463 arc"},
{(const void*)w7203, "clocks.js:33 bar"},
{(const void*)w7305, "clocks.js:304 function"},
{(const void*)w7405, "roadshape.js:39 wantOf"},
{(const void*)w7410, "roadshape.js:78 tracksOf"},
{(const void*)w7436, "motion.js:103 lamp"},
{(const void*)w7453, "keysigns.js:3 pic"},
{(const void*)w7459, "keysigns.js:37 chip2"},
{(const void*)w7532, "many.js:26 function"},
{(const void*)w7579, "form.js:45 save"},
{(const void*)w7595, "water.js:57 function"},
{(const void*)w7607, "water.js:86 near"},
{(const void*)w7609, "waterface.js:5 winter"},
{(const void*)w7706, "germanydom.js:20 lit3"},
{(const void*)f7715, "germanydom.js:40 h4"},
{(const void*)w7732, "germanydom.js:58 function"},
{(const void*)w7804, "pumproofs.js:63 function"},
{(const void*)w7845, "germanystation.js:71 function"},
{(const void*)w7877, "alpsview.js:37 function"},
{(const void*)f7885, "alpsview.js:44 q2"},
{(const void*)w7940, "alpsview.js:131 stags"},
{(const void*)w8141, "germanyland.js:145 function"},
{(const void*)w8148, "germanyland.js:170 inPit"},
{(const void*)w8149, "germanyland.js:170 function"},
{(const void*)w8192, "germanylittles.js:13 heap"},
{(const void*)w8201, "germanylittles.js:36 bikes"},
{(const void*)w8249, "germanylittles.js:116 boars"},
{(const void*)w8304, "loads.js:9 carried"},
{(const void*)w8318, "loads.js:24 function"},
{(const void*)w8659, "roadroom.js:12 constructor"},
{(const void*)w8860, "figure.js:32 backache"},
{(const void*)w8934, "figure.js:107 downdog"},
{(const void*)w8999, "wildkin.js:30 ready"},
{(const void*)w9075, "roadside.js:99 free_"},
{(const void*)w9076, "roadyard.js:12 beside"},
{(const void*)w9158, "stationkinds.js:59 function"},
{(const void*)w9207, "roadstop.js:111 r"},
{(const void*)w9226, "roadstop.js:130 function"},
{(const void*)w9283, "stationlocal.js:27 function"},
{(const void*)w9322, "stationplays.js:15 breed"},
{(const void*)w9572, "stationlife.js:213 function"},
{(const void*)w9584, "stationlife.js:223 pieces"},
{(const void*)w9816, "roadage.js:55 end"},
{(const void*)w9915, "cloudpaint.js:10 function"},
{(const void*)w9922, "cloudpaint.js:19 wo"},
{(const void*)w9949, "cloudpaint.js:147 fall"},
{(const void*)w9970, "cloudpaint.js:178 function"},
{(const void*)w9978, "skylight.js:6 openOf"},
{(const void*)w9979, "skylight.js:7 place2"},
{(const void*)w10062, "wild.js:10 when"},
{(const void*)w10271, "shopthings.js:102 spanner"},
{(const void*)w10351, "shopwrecks.js:83 plan"},
{(const void*)w10463, "stills.js:12 kept4"},
{(const void*)w10707, "alpsland.js:67 lookOf4"},
{(const void*)w10760, "alpslittles.js:19 gelato"},
{(const void*)w10840, "nevadaview.js:12 pen4"},
{(const void*)w10852, "nevadaview.js:22 flick"},
{(const void*)w10873, "nevadaview.js:42 paloverde"},
{(const void*)w10874, "nevadaview.js:42 prickly"},
{(const void*)w10907, "nevadaview.js:207 function"},
{(const void*)w10961, "nevadaview.js:277 function"},
{(const void*)w10983, "nevadaview.js:312 plot"},
{(const void*)w11075, "nevadaregions.js:6 dry"},
{(const void*)w11356, "nevadalittles.js:109 oldwreck"},
{(const void*)w11360, "nevadalittles.js:113 blackbear"},
{(const void*)f11448, "nevadacity.js:48 w"},
{(const void*)w11455, "nevadacity.js:58 function"},
{(const void*)w11486, "nevadacity.js:144 function"},
{(const void*)w11511, "africaplants.js:3 many2"},
{(const void*)w11532, "africaplants.js:22 maize"},
{(const void*)w11540, "africaplants.js:29 quiver"},
{(const void*)w11682, "africalittles.js:94 whalebones"},
{(const void*)f11798, "stalls.js:17 up6"},
{(const void*)w11805, "stalls.js:22 onPavement"},
{(const void*)f11806, "stalls.js:22 up6"},
{(const void*)w11940, "asiaview.js:61 banana"},
{(const void*)w11951, "asiaview.js:61 banj"},
{(const void*)w12067, "asiaview.js:422 function"},
{(const void*)w12275, "africaplaces.js:182 function"},
{(const void*)w12317, "africa.js:7 green2"},
{(const void*)w12329, "africa.js:14 plain4"},
{(const void*)w12382, "africa.js:172 species"},
{(const void*)w12416, "asiabazaar.js:32 function"},
{(const void*)f12429, "asiabazaar.js:52 r"},
{(const void*)w12511, "floridaview.js:8 boat2"},
{(const void*)w12521, "floridaview.js:17 tint"},
{(const void*)w12716, "floridaplaces.js:17 body"},
{(const void*)w12856, "floridaplaces.js:262 otters"},
{(const void*)w12934, "florida.js:26 snow"},
{(const void*)w12973, "florida.js:99 function"},
{(const void*)w12984, "florida.js:155 function"},
{(const void*)w13029, "moonstamp.js:5 mixc3"},
{(const void*)w13041, "moonstamp.js:23 windows"},
{(const void*)w13052, "moonstamp.js:54 function"},
{(const void*)w13297, "moonlockview.js:118 mixc"},
{(const void*)w13348, "moonstation.js:52 function"},
{(const void*)f13361, "moonstation.js:72 mat5"}, {(const void*)w13361, "moonstation.js:72 mat5"},
{(const void*)w13418, "dreamview.js:130 pts"},
{(const void*)w13471, "japankit.js:15 himawari"},
{(const void*)w13532, "japankit.js:105 sasa"},
{(const void*)w13551, "japankit.js:189 way"},
{(const void*)w13627, "japansights.js:23 function"},
{(const void*)w13767, "japanlittles.js:68 egrets"},
{(const void*)w13919, "japan.js:83 species"},
{(const void*)w14031, "earth.js:22 needles"},
{(const void*)w14049, "roofs.js:9 soffit"},
{(const void*)w14248, "sites.js:108 tea"},
{(const void*)w14433, "moon.js:26 narrow"},
{(const void*)w14459, "moon.js:53 function"},
{(const void*)w14478, "moon.js:74 function"},
{(const void*)f14531, "moon.js:119 bar3"},
{(const void*)w14577, "moon.js:152 function"},
{(const void*)w14653, "moon.js:188 drop"},
{(const void*)w14666, "moon.js:211 function"},
{(const void*)w14754, "meet.js:1 barrier"},
{(const void*)w14851, "scene.js:25 stalls2"},
{(const void*)w14900, "scene.js:105 function"},
{(const void*)w14904, "scene.js:110 function"},
{(const void*)w15012, "scene.js:229 field"},
{(const void*)w15018, "scene.js:232 blown"},
{(const void*)f15081, "scene.js:293 W9"},
{(const void*)f15095, "scene.js:315 r"},
{(const void*)f15102, "scene.js:331 add10"},
{(const void*)w15104, "scene.js:331 function"},
{(const void*)w15295, "traffic.js:22 seat"},
{(const void*)w15424, "traffic.js:289 nose"},
{(const void*)w15428, "traffic.js:292 face"},
{(const void*)w15447, "traffic.js:342 tops"},
{(const void*)w15536, "traffic.js:496 nose"},
{(const void*)w15656, "traffic.js:676 back"},
{(const void*)w15677, "eight.js:79 bonnet"},
{(const void*)w15720, "eight.js:565 dash"},
{(const void*)f15754, "young.js:16 D10"},
{(const void*)w15770, "young.js:33 function"},
{(const void*)f16015, "cars3.js:56 T5"},
{(const void*)w16058, "cars3.js:440 bonnet"},
{(const void*)w16208, "hoods.js:106 draw"},
{(const void*)w16282, "maker.js:6 mesh"},
{(const void*)w16334, "rules.js:38 function"},
{(const void*)f16403, "moonview.js:77 V5"},
{(const void*)w16451, "rubber.js:9 lift"},
{(const void*)w16473, "others.js:39 rolls"},
{(const void*)w16641, "view.js:183 moths"},
{(const void*)f16648, "room.js:12 at15"},
{(const void*)w16685, "room.js:52 ln"},
{(const void*)f16737, "eight.js:76 tube7"},
{(const void*)w16766, "cars3.js:44 door"},
{(const void*)w16819, "cab.js:59 dial"},
{(const void*)w16856, "heat.js:3 clamp18"},
{(const void*)w17088, "crash.js:104 function"},
{(const void*)w17133, "ride.js:67 function"},
{(const void*)w17147, "strip.js:16 skip"},
{(const void*)w17212, "profile.js:4 mine3"},
{(const void*)w17320, "crowd.js:99 again"},
{(const void*)w17345, "crowd.js:207 stir"},
{(const void*)w17355, "crowd.js:227 function"},
{(const void*)w17423, "surroundlife.js:19 function"},
{(const void*)w17535, "surroundlife.js:136 function"},
{(const void*)w17596, "surroundlife.js:199 function"},
{(const void*)w17654, "surround.js:51 function"},
{(const void*)w17702, "surround.js:101 function"},
{(const void*)w17763, "surround.js:162 function"},
{(const void*)w17951, "station.js:200 function"},
{(const void*)w17988, "radio.js:35 function"},
{(const void*)w18003, "announcer.js:24 keep"},
{(const void*)w18034, "announcer.js:62 function"},
{(const void*)w18092, "announcer.js:108 wipe"},
{(const void*)w18105, "announcer.js:117 function"},
{(const void*)w18112, "announcer.js:128 function"},
{(const void*)w18132, "stage.js:63 floor"},
{(const void*)w18140, "stage.js:75 function"},
{(const void*)w18272, "venue.js:140 function"},
{(const void*)w18278, "venue.js:151 function"},
{(const void*)w18383, "tour.js:65 warm"},
{(const void*)w18486, "tour.js:280 function"},
{(const void*)w18508, "hello.js:6 ease12"},
{(const void*)w18541, "hello.js:44 close"},
{(const void*)w18553, "hello.js:58 fit"},
{(const void*)w18790, "story.js:318 ask"},
{(const void*)w18875, "story.js:448 none"},
{(const void*)w18928, "career.js:79 given"},
{(const void*)w18942, "career.js:111 whose"},
{(const void*)w19016, "career.js:287 total"},
{(const void*)w19024, "career.js:299 hornOf"},
{(const void*)w19070, "career.js:410 sellerOf"},
{(const void*)w19100, "career.js:487 title"},
{(const void*)w19340, "career.js:920 function"},
{(const void*)w19502, "career.js:1065 n"},
{(const void*)w19620, "shopmarta.js:1 LIVE"},
{(const void*)w19642, "shopcar.js:40 function"},
{(const void*)w19816, "shopollie.js:112 function"},
{(const void*)w19889, "shopollie.js:191 function"},
{(const void*)w19921, "shopdrive.js:1 DIM"},
{(const void*)w20022, "shophome.js:85 function"},
{(const void*)w20266, "shopacts.js:169 function"},
{(const void*)w20344, "shoplife.js:35 function"},
{(const void*)w20371, "shoplife.js:43 function"},
{(const void*)w20408, "shoplife.js:57 function"},
{(const void*)w20440, "shopvoice.js:71 stop"},
{(const void*)w20484, "shopsound.js:66 hold"},
{(const void*)w20547, "shop.js:73 function"},
{(const void*)w20582, "shop.js:108 smoke"},
{(const void*)w20618, "shopview.js:30 function"},
{(const void*)w20655, "shopdeal.js:41 back"},
{(const void*)w20668, "shopdeal.js:54 function"},
{(const void*)w20669, "shopdeal.js:54 function"},
{(const void*)w20705, "shopbig.js:38 sec6"},
{(const void*)w20725, "shopbig.js:67 title"},
{(const void*)w20894, "firstevening.js:77 function"},
{(const void*)w20943, "firstevening.js:173 note"},
{(const void*)w21004, "tin.js:60 reach"},
{(const void*)w21026, "tin.js:103 block"},
{(const void*)w21058, "lastweek.js:52 function"},
{(const void*)w21283, "weekcard.js:186 function"},
{(const void*)w21388, "storyart.js:79 function"},
{(const void*)w21759, "storyview.js:40 heard"},
{(const void*)w21899, "careerview.js:193 function"},
{(const void*)w21998, "storyvoice.js:26 on13"},
{(const void*)w22060, "main.js:192 function"},
{(const void*)w22187, "main.js:323 function"},
{(const void*)w22518, "main.js:600 stuckIn"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
