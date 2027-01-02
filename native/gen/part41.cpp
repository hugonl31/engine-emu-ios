#include "game.hpp"
// function 10840
Value w75(const Call& c) { (void)c;     Value p_9254 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_9254, 0.0))))), element(p_9254, 1.0), element(p_9254, 2.0)});
}
// function 13542
Value w121(const Call& c) { (void)c;     Value v_9467 = c[0]; 
return Value((num(v_9467) * 0.45));
}
// function 20251
Value w231(const Call& c) { (void)c;   const double x12_10289 = num(c.fn->held_()[0]); const double yc_10302 = num(c.fn->held_()[1]);  Value e_10320 = c[0]; 
return listed({listed({Value((x12_10289 - 1.5)), Value(yc_10302)}), listed({Value((x12_10289 + (num(e_10320) / 3.0))), Value((yc_10302 + 0.6))}), listed({add(Value(x12_10289), e_10320), Value((yc_10302 + (num(e_10320) / 3.0)))})});
}
// at19 23468
Value f245(double i2_10447, Value loop2_10440, Value pts3_10439, Value n3_10441) { 
return (truthy(loop2_10440) ? element(pts3_10439, Jmod(num(add(Value(i2_10447), n3_10441)), num(n3_10441))) : element(pts3_10439, i2_10447));
}
// shine5 24343
Value f326(Value S44_10967, Value c2_10968, Value night11_10833, Value ctx_10778, Value tone3_10796) { Globals& G = *now_; 
if (equal(get(c2_10968, NM(221), SITE(2706)), night11_10833)) {
return get(c2_10968, NM(127), SITE(2707));
}
Value g_10969 = ({ const Value t4710 = ctx_10778; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10968, NM(123), SITE(2708))); spread(t4711, get(c2_10968, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10970 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10967); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10967, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10967, ({ const Value t4716[] = {S44_10967, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10970; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10969, l_10970, tone3_10796}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10833; set(c2_10968, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10969; set(c2_10968, NM(127), t4721, SITE(2713)); t4721; });
}
// disc 38127
Value w429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11529 = c.fn->held_()[0]; const Value X_11540 = c.fn->held_()[1]; const Value Y_11541 = c.fn->held_()[2]; const double m3_11534 = num(c.fn->held_()[3]); const Value col_11545 = c.fn->held_()[4]; const bool edge8_11543 = truthy(c.fn->held_()[5]); const Value ink2_11538 = c.fn->held_()[6]; const double w0_11542 = num(c.fn->held_()[7]); const Value x_11536 = c.fn->held_()[8]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11535 = c.fn->held_()[10]; const double y_11537 = num(c.fn->held_()[11]); const Value mat5_11539 = c.fn->held_()[12];  Value a2_11578 = c[0]; Value b_11579 = c[1]; Value r4_11580 = c[2]; Value q2_11581 = c[3]; Value t6143 = c[4]; if (t6143.undef()) t6143 = Value(true); Value s2_11582 = t6143; 
(void)({ const Value t6144 = c2_11529; invoke(t6144, NM(119), SITE(3708), nullptr, uint32_t(0)); });
(void)({ const Value t6145 = c2_11529; ({ const Value t6146[] = {f420(a2_11578, x_11536, ox_11546, m3_11534, dir_11535), Value(f421(b_11579, y_11537, m3_11534)), Value(Jmax(0.6, (num(r4_11580) * m3_11534))), Value(0.0), Value(G.TAU7_1029)}; invoke(t6145, NM(275), SITE(3709), t6146, uint32_t(5)); }); });
if (truthy(q2_11581)) {
{
(void)({ const Value t6147 = f422(q2_11581, mat5_11539); set(c2_11529, NM(27), t6147, SITE(3710)); t6147; });
(void)({ const Value t6148 = c2_11529; invoke(t6148, NM(204), SITE(3711), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6149 = s2_11582; !truthy(t6149) ? t6149 : Value((edge8_11543 || !truthy(q2_11581))); }))) {
{
(void)({ const Value t6150 = ink2_11538; set(c2_11529, NM(289), t6150, SITE(3712)); t6150; });
(void)({ const double t6151 = w0_11542; set(c2_11529, NM(290), Value(t6151), SITE(3713)); t6151; });
(void)({ const Value t6152 = c2_11529; invoke(t6152, NM(291), SITE(3714), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lake 39150
Value f474(Value K2_12016, Value b_12017) { Globals& G = *now_; 
const Value t6959 = K2_12016; needObject(t6959); Value c2_12018 = get(t6959, NM(186), SITE(4243)); Value css12_12019 = get(t6959, NM(479), SITE(4244)); Value mixc18_12020 = get(t6959, NM(480), SITE(4245)); Value L5_12021 = get(t6959, NM(207), SITE(4246)); Value PX_12022 = get(t6959, NM(523), SITE(4247)); Value PY_12023 = get(t6959, NM(524), SITE(4248)); Value box11_12024 = get(t6959, NM(488), SITE(4249)); Value right3_12025 = get(t6959, NM(526), SITE(4250)); Value f3_12026 = get(t6959, NM(116), SITE(4251)); Value dz_12027 = get(t6959, NM(517), SITE(4252)); Value s2_12028 = get(t6959, NM(103), SITE(4253)); Value time_12029 = get(t6959, NM(507), SITE(4254)); Value here3_12030 = get(t6959, NM(504), SITE(4255)); Value land3_12031 = get(t6959, NM(104), SITE(4256)); Value white2_12032 = get(t6959, NM(559), SITE(4257)); Value tone3_12033 = get(t6959, NM(372), SITE(4258)); Value airy2_12034 = get(t6959, NM(519), SITE(4259)); Value frost_12035 = get(t6959, NM(512), SITE(4260)); Value doy_12036 = get(t6959, NM(560), SITE(4261)); Value W9_12037 = get(land3_12031, NM(561), SITE(4262)); Value k_12038 = get(b_12017, NM(152), SITE(4263)); Value H7_12039 = get(b_12017, NM(207), SITE(4264));
(void)({ const Value t6961 = b_12017; Value t6960 = get(t6961, NM(562), SITE(4265)); if (!truthy(t6960)) { t6960 = ({ const Value t6962 = Value(function(w475, "", 0, {k_12038, b_12017, W9_12037}, 2)); call(t6962, undefined, nullptr, uint32_t(0)); }); set(t6961, NM(562), t6960, SITE(4266)); } t6960; });
Value P15_12040 = Value(array()); double pad3_12041 = 40.0;
double y02_12042 = 1000000000.0; double y12_12043 = (-1000000000.0);
{
Value T6_12061 = get(b_12017, NM(562), SITE(4267));
double i0_12063 = 0.0; double i1_12064 = (num(lengthOf(T6_12061, SITE(4268))) - 1.0);
while (truthy(({ const Value t6966 = ({ const bool t6964 = ({ double t6963 = i0_12063; (t6963 < i1_12064); }); !t6964 ? Value(t6964) : Value(f476(i0_12063, T6_12061, PX_12022, box11_12024, pad3_12041, right3_12025)); }); !truthy(t6966) ? t6966 : Value(({ double t6965 = f476(i0_12063, T6_12061, PX_12022, box11_12024, pad3_12041, right3_12025); (t6965 == f476((i0_12063 + 1.0), T6_12061, PX_12022, box11_12024, pad3_12041, right3_12025)); })); }))) {
(i0_12063 = (i0_12063 + 1.0));
}
while (truthy(({ const Value t6970 = ({ const bool t6968 = ({ double t6967 = i1_12064; (t6967 > i0_12063); }); !t6968 ? Value(t6968) : Value(f476(i1_12064, T6_12061, PX_12022, box11_12024, pad3_12041, right3_12025)); }); !truthy(t6970) ? t6970 : Value(({ double t6969 = f476(i1_12064, T6_12061, PX_12022, box11_12024, pad3_12041, right3_12025); (t6969 == f476((i1_12064 - 1.0), T6_12061, PX_12022, box11_12024, pad3_12041, right3_12025)); })); }))) {
(i1_12064 = (i1_12064 - 1.0));
}
{ double i_12071 = i0_12063;
for (; ({ double t6972 = i_12071; (t6972 <= i1_12064); }); (i_12071 = (i_12071 + 1.0))) {
{
const Value t6973 = listOf(element(T6_12061, i_12071)); Value X_12072 = element(t6973, 0.0); Value n3_12073 = element(t6973, 1.0); Value q2_12074 = element(t6973, 2.0); Value yn_12075 = ({ const Value t6974[] = {H7_12039, n3_12073}; call(PY_12023, undefined, t6974, uint32_t(2)); }); Value yf_12076 = ({ const Value t6975[] = {H7_12039, q2_12074}; call(PY_12023, undefined, t6975, uint32_t(2)); });
(void)({ const Value t6976 = P15_12040; ({ const Value t6977[] = {listed({({ const Value t6978[] = {X_12072, n3_12073}; call(PX_12022, undefined, t6978, uint32_t(2)); }), yn_12075, ({ const Value t6979[] = {X_12072, q2_12074}; call(PX_12022, undefined, t6979, uint32_t(2)); }), yf_12076, X_12072, n3_12073, q2_12074})}; invoke(t6976, NM(2), SITE(4269), t6977, uint32_t(1)); }); });
if (!truthy(f476(i_12071, T6_12061, PX_12022, box11_12024, pad3_12041, right3_12025))) {
{
(void)(y02_12042 = Jmin(y02_12042, num(yf_12076)));
(void)(y12_12043 = Jmax(y12_12043, num(yn_12075)));
}
}
}
} }
}
if ((less(lengthOf(P15_12040, SITE(4270)), Value(2.0), 0) || (({ double t6980 = y12_12043; (t6980 - y02_12042); }) < 0.6))) {
return undefined;
}
if (({ double t6981 = y02_12042; less(Value(t6981), get(K2_12016, NM(521), SITE(4271)), 1); })) {
return undefined;
}
Value rough_12044 = ({ const Value t6982[] = {K2_12016}; call(G.roughOf_1092, undefined, t6982, uint32_t(1)); }); Value run9_12045 = (truthy(get(k_12038, NM(563), SITE(4272))) ? Value((0.55 + (0.45 * num(rough_12044)))) : rough_12044); Value far8_12046 = ({ const Value t6983[] = {get(b_12017, NM(450), SITE(4273))}; call(airy2_12034, undefined, t6983, uint32_t(1)); }); double ice_12047 = ({ double t6988 = ({ Value t6986 = ({ const Value t6984[] = {white2_12032, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t6984, uint32_t(3)); }); (num(t6986) * num(({ const Value t6985[] = {doy_12036}; call(G.winter_1091, undefined, t6985, uint32_t(1)); }))); }); (t6988 * (truthy(({ const Value t6987 = get(k_12038, NM(563), SITE(4274)); truthy(t6987) ? t6987 : Value(less(get(b_12017, NM(57), SITE(4275)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_12048 = (num(right3_12025) - num(get(box11_12024, NM(7), SITE(4276)))); double mid6_12049 = (num(f3_12026) / num(add(Value(std::sqrt(({ Value t6989 = get(b_12017, NM(450), SITE(4277)); (num(t6989) * num(get(b_12017, NM(57), SITE(4278)))); }))), dz_12027)));

{
Value col_12080 = ({ Value t6990 = made(SHAPE(64), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t6990, get(k_12038, NM(569), SITE(4279))); }); Value wide4_12081 = ({ Value t6991 = made(SHAPE(64), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t6991, get(k_12038, NM(569), SITE(4280))); });
if (truthy(({ const Value t6992 = col_12080; !truthy(t6992) ? t6992 : Value(less(white2_12032, Value(0.6), 0)); }))) {
{
(void)({ const Value t6993 = c2_12018; invoke(t6993, NM(119), SITE(4281), nullptr, uint32_t(0)); });
(void)({ const Value t6994 = P15_12040; ({ const Value t6995[] = {Value(function(w479, "", 2, {wide4_12081, b_12017, c2_12018, PX_12022, PY_12023, H7_12039}, 2))}; invoke(t6994, NM(21), SITE(4282), t6995, uint32_t(1)); }); });
{ Value i_12086 = lengthOf(P15_12040, SITE(4283));
for (; truthy(({ const double t6997 = num(i_12086); i_12086 = Value((t6997 - 1.0)); t6997; })); ) {
{
Value p_12087 = element(P15_12040, i_12086); double q2_12088 = ({ Value t6999 = element(p_12087, 5.0); (num(t6999) * (1.0 - (num(wide4_12081) * (0.7 + (0.5 * num(({ const Value t6998[] = {get(b_12017, NM(532), SITE(4284)), Value(3122.0), Value((num(element(p_12087, 4.0)) / 30.0))}; call(G.noise_269, undefined, t6998, uint32_t(3)); }))))))); });
(void)({ const Value t7000 = c2_12018; ({ const Value t7001[] = {({ const Value t7002[] = {element(p_12087, 4.0), Value(q2_12088)}; call(PX_12022, undefined, t7002, uint32_t(2)); }), ({ const Value t7003[] = {add(H7_12039, Value(0.3)), Value(q2_12088)}; call(PY_12023, undefined, t7003, uint32_t(2)); })}; invoke(t7000, NM(276), SITE(4285), t7001, uint32_t(2)); }); });
}
} }
(void)({ const Value t7004 = c2_12018; invoke(t7004, NM(277), SITE(4286), nullptr, uint32_t(0)); });
(void)({ const Value t7009 = ({ const Value t7005[] = {({ const Value t7006[] = {get(b_12017, NM(450), SITE(4287)), ({ const Value t7007 = L5_12021; ({ const Value t7008[] = {col_12080}; invoke(t7007, NM(193), SITE(4288), t7008, uint32_t(1)); }); })}; call(tone3_12033, undefined, t7006, uint32_t(2)); }), Value(0.92)}; call(css12_12019, undefined, t7005, uint32_t(2)); }); set(c2_12018, NM(27), t7009, SITE(4289)); t7009; });
(void)({ const Value t7010 = c2_12018; invoke(t7010, NM(204), SITE(4290), nullptr, uint32_t(0)); });
}
}
}
Value own9_12051 = ({ const Value t7011 = L5_12021; ({ const Value t7012[] = {get(k_12038, NM(178), SITE(4291))}; invoke(t7011, NM(193), SITE(4292), t7012, uint32_t(1)); }); }); double el2_12052 = (3.0 + (24.0 * num(rough_12044))); Value see3_12054 = (truthy(get(k_12038, NM(162), SITE(4294))) ? Value(0.25) : ({ double t7016 = ({ double t7014 = (0.2 + (0.2 * num(rough_12044))); (t7014 + (0.1 * num(({ const Value t7013[] = {Value(mid6_12049), Value(0.5), Value(3.0)}; call(G.ease_267, undefined, t7013, uint32_t(3)); })))); }); add(Value(t7016), ({ const Value t7015 = get(k_12038, NM(570), SITE(4293)); truthy(t7015) ? t7015 : Value(0.0); })); }));
(void)({ const Value t7017 = c2_12018; invoke(t7017, NM(35), SITE(4295), nullptr, uint32_t(0)); });
(void)f477(c2_12018, P15_12040);
(void)({ const Value t7018 = c2_12018; invoke(t7018, NM(121), SITE(4296), nullptr, uint32_t(0)); });
{
Value g_12093 = ({ const Value t7019 = c2_12018; ({ const Value t7020[] = {get(box11_12024, NM(7), SITE(4297)), Value(0.0), right3_12025, Value(0.0)}; invoke(t7019, NM(301), SITE(4298), t7020, uint32_t(4)); }); });
{ double i_12094 = 0.0;
for (; (i_12094 <= 4.0); (i_12094 = (i_12094 + 1.0))) {
{
Value q2_12095 = f481((i_12094 / 4.0), mixc18_12020, L5_12021, own9_12051, see3_12054, far8_12046, w_12048, f3_12026, el2_12052, here3_12030);
if ((ice_12047 > 0.0)) {
(void)(q2_12095 = ({ const Value t7022[] = {q2_12095, ({ const Value t7023[] = {({ const Value t7024[] = {get(L5_12021, NM(104), SITE(4299)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_12021, NM(502), SITE(4300))))))}; call(mixc18_12020, undefined, t7024, uint32_t(3)); }), Value(1.0)}; call(frost_12035, undefined, t7023, uint32_t(2)); }), Value((ice_12047 * 0.94))}; call(mixc18_12020, undefined, t7022, uint32_t(3)); }));
}
(void)({ const Value t7025 = g_12093; ({ const Value t7026[] = {Value((i_12094 / 4.0)), ({ const Value t7027[] = {q2_12095}; call(css12_12019, undefined, t7027, uint32_t(1)); })}; invoke(t7025, NM(45), SITE(4301), t7026, uint32_t(2)); }); });
}
} }
(void)({ const Value t7028 = g_12093; set(c2_12018, NM(27), t7028, SITE(4302)); t7028; });
(void)({ const Value t7029 = c2_12018; ({ const Value t7030[] = {get(box11_12024, NM(7), SITE(4303)), Value((y02_12042 - 1.0)), Value(w_12048), Value((({ double t7031 = y12_12043; (t7031 - y02_12042); }) + 3.0))}; invoke(t7029, NM(46), SITE(4304), t7030, uint32_t(4)); }); });
}
if ((ice_12047 < 0.5)) {
for (Walk t7032(listed({Value(0.38), Value(0.7)})); t7032.next();) { Value u_12096 = t7032.now();
{
(void)({ const Value t7033 = c2_12018; invoke(t7033, NM(119), SITE(4305), nullptr, uint32_t(0)); });
(void)({ const Value t7034 = P15_12040; ({ const Value t7035[] = {Value(function(w482, "", 2, {u_12096, b_12017, c2_12018}, 2))}; invoke(t7034, NM(21), SITE(4306), t7035, uint32_t(1)); }); });
{ Value i_12101 = lengthOf(P15_12040, SITE(4307));
for (; truthy(({ const double t7037 = num(i_12101); i_12101 = Value((t7037 - 1.0)); t7037; })); ) {
(void)({ const Value t7038 = c2_12018; ({ const Value t7039[] = {element(element(P15_12040, i_12101), 0.0), add(element(element(P15_12040, i_12101), 1.0), Value(1.0))}; invoke(t7038, NM(276), SITE(4308), t7039, uint32_t(2)); }); });
} }
(void)({ const Value t7040 = c2_12018; invoke(t7040, NM(277), SITE(4309), nullptr, uint32_t(0)); });
(void)({ const Value t7043 = ({ const Value t7041[] = {({ const Value t7042[] = {get(L5_12021, NM(104), SITE(4310)), own9_12051, Value((0.25 + (0.6 * num(get(L5_12021, NM(502), SITE(4311))))))}; call(mixc18_12020, undefined, t7042, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_12044))))}; call(css12_12019, undefined, t7041, uint32_t(2)); }); set(c2_12018, NM(27), t7043, SITE(4312)); t7043; });
(void)({ const Value t7044 = c2_12018; invoke(t7044, NM(204), SITE(4313), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t7045 = (ice_12047 < 0.9); !t7045 ? Value(t7045) : get(land3_12031, NM(555), SITE(4314)); }))) {
{
double keep4_12102 = ({ double t7046 = ((1.0 - ice_12047) * (0.62 - (0.46 * num(rough_12044)))); (t7046 * (1.0 - (0.6 * num(far8_12046)))); });
(void)({ Value t7047 = get(b_12017, NM(57), SITE(4315)); double t7048 = y02_12042; f473(K2_12016, H7_12039, t7047, Value(t7048), keep4_12102, own9_12051, get(b_12017, NM(532), SITE(4316))); });
}
}
(void)({ const Value t7049 = c2_12018; invoke(t7049, NM(119), SITE(4317), nullptr, uint32_t(0)); });
(void)({ const Value t7050 = P15_12040; ({ const Value t7051[] = {Value(function(w483, "", 2, {c2_12018}, 2))}; invoke(t7050, NM(21), SITE(4318), t7051, uint32_t(1)); }); });
(void)({ const Value t7054 = ({ const Value t7052[] = {({ const Value t7053[] = {get(L5_12021, NM(104), SITE(4319)), G.BLACK4_1089, Value(0.3)}; call(mixc18_12020, undefined, t7053, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_12046))) * (1.0 - ice_12047)))}; call(css12_12019, undefined, t7052, uint32_t(2)); }); set(c2_12018, NM(289), t7054, SITE(4320)); t7054; });
(void)({ const Value t7056 = ({ const Value t7055[] = {Value((0.8 * mid6_12049)), Value(0.8), Value(2.2)}; call(G.clamp4_264, undefined, t7055, uint32_t(3)); }); set(c2_12018, NM(290), t7056, SITE(4321)); t7056; });
(void)({ const Value t7057 = c2_12018; invoke(t7057, NM(291), SITE(4322), nullptr, uint32_t(0)); });
if ((ice_12047 < 0.5)) {
{
(void)({ const Value t7058[] = {K2_12016, made(SHAPE(65), {H7_12039, get(b_12017, NM(450), SITE(4323)), get(b_12017, NM(57), SITE(4324)), Value(double(i32(num(get(b_12017, NM(532), SITE(4325)))) & i32(65535.0))), run9_12045, get(k_12038, NM(178), SITE(4326)), Value((1.0 - (0.6 * num(far8_12046))))})}; call(G.waves_7376, undefined, t7058, uint32_t(2)); });
}
} else {
{
(void)({ const Value t7059 = c2_12018; invoke(t7059, NM(119), SITE(4327), nullptr, uint32_t(0)); });
{ double e_12105 = 0.0;
for (; (e_12105 < 7.0); (e_12105 = (e_12105 + 1.0))) {
{
Value X_12106 = ({ Value t7063 = get(b_12017, NM(103), SITE(4328)); add(t7063, Value(({ double t7062 = ((num(({ const Value t7061[] = {get(b_12017, NM(532), SITE(4329)), Value(3112.0), Value(e_12105)}; call(G.hash_268, undefined, t7061, uint32_t(3)); })) - 0.5) * 1.6); (t7062 * num(get(b_12017, NM(295), SITE(4330)))); }))); }); Value z_12107 = ({ const Value t7064[] = {get(b_12017, NM(450), SITE(4331)), get(b_12017, NM(57), SITE(4332)), Value((0.15 + (0.7 * num(({ const Value t7065[] = {get(b_12017, NM(532), SITE(4333)), Value(3113.0), Value(e_12105)}; call(G.hash_268, undefined, t7065, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7064, uint32_t(3)); }); Value x_12108 = ({ const Value t7066[] = {X_12106, z_12107}; call(PX_12022, undefined, t7066, uint32_t(2)); }); Value y_12109 = ({ const Value t7067[] = {H7_12039, z_12107}; call(PY_12023, undefined, t7067, uint32_t(2)); }); double r4_12110 = ({ double t7069 = ((10.0 + (30.0 * num(({ const Value t7068[] = {get(b_12017, NM(532), SITE(4334)), Value(3114.0), Value(e_12105)}; call(G.hash_268, undefined, t7068, uint32_t(3)); })))) * num(f3_12026)); (t7069 / num(add(z_12107, dz_12027))); });
(void)({ const Value t7070 = c2_12018; ({ const Value t7071[] = {add(x_12108, Value(r4_12110)), y_12109}; invoke(t7070, NM(326), SITE(4335), t7071, uint32_t(2)); }); });
(void)({ const Value t7072 = c2_12018; ({ const Value t7073[] = {x_12108, y_12109, Value(r4_12110), Value(Jmax(1.0, (r4_12110 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_1087)}; invoke(t7072, NM(324), SITE(4336), t7073, uint32_t(7)); }); });
}
} }
(void)({ const Value t7076 = ({ const Value t7074[] = {({ const Value t7075[] = {get(L5_12021, NM(104), SITE(4337)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_12021, NM(502), SITE(4338))))))}; call(mixc18_12020, undefined, t7075, uint32_t(3)); }), Value((0.4 * ice_12047))}; call(css12_12019, undefined, t7074, uint32_t(2)); }); set(c2_12018, NM(27), t7076, SITE(4339)); t7076; });
(void)({ const Value t7077 = c2_12018; invoke(t7077, NM(204), SITE(4340), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7078 = c2_12018; invoke(t7078, NM(40), SITE(4341), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7082 = ({ const Value t7081 = ({ const Value t7080 = ({ const Value t7079 = get(k_12038, NM(571), SITE(4342)); !truthy(t7079) ? t7079 : Value((ice_12047 < 0.1)); }); !truthy(t7080) ? t7080 : Value(less(get(L5_12021, NM(65), SITE(4343)), Value(0.9), 0)); }); !truthy(t7081) ? t7081 : Value(less(get(here3_12030, NM(542), SITE(4344)), Value(0.1), 0)); }); !truthy(t7082) ? t7082 : Value(less(rough_12044, Value(0.85), 0)); }))) {
{ double e_12111 = 0.0;
for (; (e_12111 < 3.0); (e_12111 = (e_12111 + 1.0))) {
{
if (less(({ const Value t7084[] = {get(b_12017, NM(532), SITE(4345)), Value(3115.0), Value(e_12111)}; call(G.hash_268, undefined, t7084, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_12112 = ({ Value t7090 = ({ Value t7087 = get(b_12017, NM(103), SITE(4346)); add(t7087, Value(({ double t7086 = ((num(({ const Value t7085[] = {get(b_12017, NM(532), SITE(4347)), Value(3116.0), Value(e_12111)}; call(G.hash_268, undefined, t7085, uint32_t(3)); })) - 0.5) * 1.1); (t7086 * num(get(b_12017, NM(295), SITE(4348)))); }))); }); add(t7090, Value((30.0 * std::sin(({ double t7089 = ({ double t7088 = (num(time_12029) * 0.02); (t7088 * num(add(Value(0.5), rough_12044))); }); (t7089 + (e_12111 * 2.0)); }))))); }); Value S44_12113 = ({ const Value t7091 = W9_12037; ({ const Value t7092[] = {b_12017, X_12112}; invoke(t7091, NM(572), SITE(4349), t7092, uint32_t(2)); }); });
if (!truthy(S44_12113)) {
continue;
}
Value z_12114 = ({ const Value t7093[] = {element(S44_12113, 0.0), element(S44_12113, 1.0), Value((0.3 + (0.4 * num(({ const Value t7094[] = {get(b_12017, NM(532), SITE(4350)), Value(3117.0), Value(e_12111)}; call(G.hash_268, undefined, t7094, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7093, uint32_t(3)); }); Value x_12115 = ({ const Value t7095[] = {X_12112, z_12114}; call(PX_12022, undefined, t7095, uint32_t(2)); }); Value y_12116 = ({ const Value t7096[] = {H7_12039, z_12114}; call(PY_12023, undefined, t7096, uint32_t(2)); }); double q2_12117 = Jmax(3.4, ({ double t7097 = (8.5 * num(f3_12026)); (t7097 / num(add(z_12114, dz_12027))); })); double heel_12118 = ({ double t7098 = (q2_12117 * (0.05 + (0.28 * num(rough_12044)))); (t7098 * (less(get(here3_12030, NM(505), SITE(4351)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_12116, get(K2_12016, NM(521), SITE(4352)), 1) || less(x_12115, Value((num(get(box11_12024, NM(7), SITE(4353))) - 20.0)), 0)) || less(x_12115, add(right3_12025, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t7101 = ({ const Value t7099[] = {({ const Value t7100[] = {get(L5_12021, NM(104), SITE(4354)), G.WHITE4_1088, Value((0.2 + (0.75 * num(get(L5_12021, NM(502), SITE(4355))))))}; call(mixc18_12020, undefined, t7100, uint32_t(3)); }), Value(0.95)}; call(css12_12019, undefined, t7099, uint32_t(2)); }); set(c2_12018, NM(27), t7101, SITE(4356)); t7101; });
(void)({ const Value t7102 = c2_12018; invoke(t7102, NM(119), SITE(4357), nullptr, uint32_t(0)); });
(void)({ const Value t7103 = c2_12018; ({ const Value t7104[] = {x_12115, Value((num(y_12116) - 1.0))}; invoke(t7103, NM(326), SITE(4358), t7104, uint32_t(2)); }); });
(void)({ const Value t7105 = c2_12018; ({ const Value t7106[] = {add(x_12115, Value(heel_12118)), Value((num(y_12116) - (q2_12117 * 1.25)))}; invoke(t7105, NM(276), SITE(4359), t7106, uint32_t(2)); }); });
(void)({ const Value t7107 = c2_12018; ({ const Value t7108[] = {add(x_12115, Value((q2_12117 * 0.5))), Value((num(y_12116) - 1.2))}; invoke(t7107, NM(276), SITE(4360), t7108, uint32_t(2)); }); });
(void)({ const Value t7109 = c2_12018; ({ const Value t7110[] = {Value((num(x_12115) - 0.8)), Value((num(y_12116) - 1.0))}; invoke(t7109, NM(326), SITE(4361), t7110, uint32_t(2)); }); });
(void)({ const Value t7111 = c2_12018; ({ const Value t7112[] = {Value((num(add(x_12115, Value(heel_12118))) - 0.6)), Value((num(y_12116) - q2_12117))}; invoke(t7111, NM(276), SITE(4362), t7112, uint32_t(2)); }); });
(void)({ const Value t7113 = c2_12018; ({ const Value t7114[] = {Value((num(x_12115) - (q2_12117 * 0.34))), Value((num(y_12116) - 1.2))}; invoke(t7113, NM(276), SITE(4363), t7114, uint32_t(2)); }); });
(void)({ const Value t7115 = c2_12018; invoke(t7115, NM(204), SITE(4364), nullptr, uint32_t(0)); });
(void)({ const Value t7120 = ({ const Value t7116[] = {({ const Value t7117[] = {get(L5_12021, NM(104), SITE(4365)), ({ const Value t7118 = L5_12021; ({ const Value t7119[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t7118, NM(193), SITE(4366), t7119, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_12020, undefined, t7117, uint32_t(3)); })}; call(css12_12019, undefined, t7116, uint32_t(1)); }); set(c2_12018, NM(27), t7120, SITE(4367)); t7120; });
(void)({ const Value t7121 = c2_12018; ({ const Value t7122[] = {Value((num(x_12115) - (q2_12117 * 0.42))), Value((num(y_12116) - 1.2)), Value((q2_12117 * 0.92)), Value(1.5)}; invoke(t7121, NM(46), SITE(4368), t7122, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_12038, NM(569), SITE(4369)), TX(508)) && less(get(b_12017, NM(450), SITE(4370)), Value(420.0), 0))) {
{
double m3_12119 = (num(f3_12026) / num(add(get(b_12017, NM(450), SITE(4371)), dz_12027))); Value dry6_12120 = get(K2_12016, NM(294), SITE(4372));
(void)({ const Value t7123 = c2_12018; invoke(t7123, NM(119), SITE(4373), nullptr, uint32_t(0)); });
{ double i_12121 = 1.0;
for (; ({ double t7125 = i_12121; less(Value(t7125), lengthOf(P15_12040, SITE(4374)), 0); }); (i_12121 = (i_12121 + 1.0))) {
{
const Value t7126 = listOf(element(P15_12040, (i_12121 - 1.0))); Value xa_12122 = element(t7126, 0.0); Value ya_12123 = element(t7126, 1.0); Value X_12124 = element(t7126, 4.0); const Value t7127 = listOf(element(P15_12040, i_12121)); Value xb_12125 = element(t7127, 0.0); Value yb_12126 = element(t7127, 1.0);
if (less(({ const Value t7128[] = {get(b_12017, NM(532), SITE(4375)), Value(3118.0), Value((num(X_12124) / 26.0))}; call(G.noise_269, undefined, t7128, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_12127 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_12125) - num(xa_12122))) / 2.6)) | i32(0.0))));
{ double e_12128 = 0.0;
for (; (e_12128 < n3_12127); (e_12128 = (e_12128 + 1.0))) {
{
double u_12129 = (num(({ double t7131 = e_12128; add(Value(t7131), ({ const Value t7130[] = {get(b_12017, NM(532), SITE(4376)), Value(3119.0), Value(i_12121), Value(e_12128)}; call(G.hash_268, undefined, t7130, uint32_t(4)); })); })) / n3_12127); Value x_12130 = ({ const Value t7132[] = {xa_12122, xb_12125, Value(u_12129)}; call(G.mix3_265, undefined, t7132, uint32_t(3)); }); Value y_12131 = add(({ const Value t7133[] = {ya_12123, yb_12126, Value(u_12129)}; call(G.mix3_265, undefined, t7133, uint32_t(3)); }), Value(1.0)); double h4_12132 = ((1.3 + (1.2 * num(({ const Value t7134[] = {get(b_12017, NM(532), SITE(4377)), Value(3120.0), Value(i_12121), Value(e_12128)}; call(G.hash_268, undefined, t7134, uint32_t(4)); })))) * m3_12119); double sway2_12133 = ({ double t7137 = ((num(({ const Value t7135 = get(here3_12030, NM(505), SITE(4378)); truthy(t7135) ? t7135 : Value(0.0); })) * (-0.02)) * h4_12132); (t7137 * (1.0 + (0.4 * std::sin(({ double t7136 = (num(time_12029) * 1.7); (t7136 + (num(X_12124) * 0.3)); }))))); });
(void)({ const Value t7138 = c2_12018; ({ const Value t7139[] = {Value((num(x_12130) - 0.6)), y_12131}; invoke(t7138, NM(326), SITE(4379), t7139, uint32_t(2)); }); });
(void)({ const Value t7140 = c2_12018; ({ const Value t7141[] = {add(x_12130, Value(sway2_12133)), Value((num(y_12131) - h4_12132))}; invoke(t7140, NM(276), SITE(4380), t7141, uint32_t(2)); }); });
(void)({ const Value t7142 = c2_12018; ({ const Value t7143[] = {add(x_12130, Value(0.7)), y_12131}; invoke(t7142, NM(276), SITE(4381), t7143, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7150 = ({ const Value t7144[] = {({ const Value t7145[] = {get(b_12017, NM(450), SITE(4382)), ({ const Value t7146[] = {({ const Value t7147 = L5_12021; ({ const Value t7148[] = {({ const Value t7149[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_12120}; call(mixc18_12020, undefined, t7149, uint32_t(3)); })}; invoke(t7147, NM(193), SITE(4383), t7148, uint32_t(1)); }); }), Value(0.5)}; call(frost_12035, undefined, t7146, uint32_t(2)); })}; call(tone3_12033, undefined, t7145, uint32_t(2)); }), Value(0.95)}; call(css12_12019, undefined, t7144, uint32_t(2)); }); set(c2_12018, NM(27), t7150, SITE(4384)); t7150; });
(void)({ const Value t7151 = c2_12018; invoke(t7151, NM(204), SITE(4385), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wordOf 41196
Value f526(Value w_12453, Value i_12454, Value accent_12455) { Globals& G = *now_; 
Value land3_12456 = get(get(w_12453, NM(104), SITE(4812)), NM(80), SITE(4813)); Value k_12457 = ({ const Value t7885[] = {land3_12456, i_12454}; call(G.kindOf2_1242, undefined, t7885, uint32_t(2)); }); Value own9_12458 = element(G.SLABWORD_1259, k_12457); Value t_12459 = ({ const Value t7893 = ({ Value t7887; t7887 = ({ const Value t7888 = own9_12458; if (t7888.none()) goto L7886; get(t7888, NM(174), SITE(4814)); }); L7886: t7887; }); truthy(t7893) ? t7893 : (equal(land3_12456, TX(56)) ? get(i_12454, NM(91), SITE(4815)) : (equal(land3_12456, TX(531)) ? ({ const Value t7889[] = {i_12454}; call(G.larkOf_1254, undefined, t7889, uint32_t(1)); }) : (equal(k_12457, TX(530)) ? TX(518) : (equal(k_12457, TX(529)) ? G.NDEGE_1261 : (equal(land3_12456, TX(48)) ? ({ Value t7891 = G.GAS_1258; element(t7891, Jmod(num(({ const Value t7890 = get(i_12454, NM(516), SITE(4816)); truthy(t7890) ? t7890 : Value(0.0); })), 4.0)); }) : (equal(land3_12456, TX(49)) ? (equal(k_12457, TX(176)) ? TX(519) : (equal(k_12457, TX(25)) ? TX(520) : (equal(get(i_12454, NM(256), SITE(4817)), TX(525)) ? TX(521) : (equal(k_12457, TX(524)) ? TX(522) : TX(523))))) : ((equal(land3_12456, TX(527)) || equal(k_12457, TX(528))) ? ({ const Value t7892[] = {w_12453, get(i_12454, NM(103), SITE(4818)), TX(54)}; call(G.wordAt_1196, undefined, t7892, uint32_t(3)); }) : ((equal(land3_12456, TX(47)) && !equal(k_12457, TX(526))) ? TX(518) : TX(2))))))))); });
if (truthy(({ const bool t7894 = !truthy(t_12459); t7894 ? Value(t7894) : get(get(w_12453, NM(104), SITE(4819)), NM(601), SITE(4820)); }))) {
return null;
}
double h4_12460 = (truthy(own9_12458) ? 0.84 : (equal(land3_12456, TX(56)) ? 1.1 : (equal(k_12457, TX(528)) ? 0.94 : 0.8)));
Value look7_12461 = (truthy(own9_12458) ? ({ Obj* t7895 = object(2); copyInto(t7895, own9_12458); t7895->put(NM(174), ({ 0.0; undefined; })); Value{t7895}; }) : (equal(k_12457, TX(529)) ? made(SHAPE(68), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_12457, TX(534)) ? made(SHAPE(69), {null, listed({Value((num(element(accent_12455, 0.0)) * 0.55)), Value((num(element(accent_12455, 1.0)) * 0.55)), Value((num(element(accent_12455, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_12457, TX(524)) || equal(k_12457, TX(533))) ? made(SHAPE(70), {G.CREAM3_1222, accent_12455, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land3_12456, TX(56)) ? made(SHAPE(71), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_12457, TX(528)) ? made(SHAPE(71), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_12457, TX(530)) ? made(SHAPE(68), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land3_12456, TX(48)) ? made(SHAPE(68), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_12457, TX(25)) ? made(SHAPE(68), {accent_12455, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land3_12456, TX(47)) ? made(SHAPE(71), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(68), {(equal(k_12457, TX(532)) ? G.LARK_1215 : accent_12455), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t7896 = object(5); t7896->put(NM(174), t_12459); t7896->put(NM(140), Value(h4_12460)); t7896->put(NM(4), Value(Jmax((h4_12460 * 1.8), Jmin(9.0, (((({ Value t7898 = ({ const Value t7897[] = {t_12459}; call(G.wideOf_1204, undefined, t7897, uint32_t(1)); }); (num(t7898) * (equal(land3_12456, TX(531)) ? 1.95 : 1.0)); }) * h4_12460) * 0.82) + (h4_12460 * 0.9)))))); copyInto(t7896, look7_12461); t7896->put(NM(174), t_12459); Value{t7896}; });
}
// function 45585
Value w595(const Call& c) { (void)c;     Value v_13022 = c[0]; 
return Value((num(v_13022) * 0.9));
}
// heart 45649
Value f598(Value K2_13042, Value q2_13043, Value T6_13044) { Globals& G = *now_; 
const Value t9313 = q2_13043; needObject(t9313); Value kind3_13045 = get(t9313, NM(83), SITE(5694)); Value g_13046 = get(t9313, NM(127), SITE(5695)); Value m3_13047 = get(T6_13044, NM(302), SITE(5696)); Value r4_13048 = Value(function(w599, "r4", 1, {K2_13042, g_13046}, 2)); Value P15_13049 = f419(K2_13042, made(SHAPE(76), {Value(({ Value t9314 = get(T6_13044, NM(481), SITE(5697)); (num(t9314) - ((num(get(element(G.CHURCH_1135, kind3_13045), NM(4), SITE(5698))) / 2.0) * num(m3_13047))); })), add(get(T6_13044, NM(8), SITE(5699)), Value(1.0)), m3_13047, ({ const Value t9315[] = {K2_13042}; call(G.near_1101, undefined, t9315, uint32_t(1)); }), get(K2_13042, NM(190), SITE(5700)), r4_13048}), undefined);
(void)({ const Value t9316 = element(G.CHURCH_1135, kind3_13045); ({ const Value t9317[] = {P15_13049, r4_13048, Value(double(i32(num(g_13046)) & i32(1023.0)))}; invoke(t9316, NM(451), SITE(5701), t9317, uint32_t(3)); }); });
{
const Value t9318 = listOf(element(G.LIT4_1368, kind3_13045)); Value x02_13051 = element(t9318, 0.0); Value x12_13052 = element(t9318, 1.0); Value up6_13053 = element(t9318, 2.0);
(void)({ const Value t9319 = P15_13049; ({ const Value t9320[] = {listed({listed({x02_13051, Value((-2.0))}), listed({x02_13051, up6_13053}), listed({x12_13052, up6_13053}), listed({x12_13052, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9319, NM(493), SITE(5702), t9320, uint32_t(3)); }); });
}
(void)({ const Value t9321 = P15_13049; ({ const Value t9322[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9321, NM(500), SITE(5703), t9322, uint32_t(5)); }); });
(void)({ const Value t9323 = P15_13049; ({ const Value t9324[] = {add(get(element(G.CHURCH_1135, kind3_13045), NM(4), SITE(5704)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9323, NM(500), SITE(5705), t9324, uint32_t(5)); }); });
return undefined;
}
Value w598(const Call& c) { (void)c;  return Value(f598(c[0], c[1], c[2])); }
// end0 48058
Value f741(Value c2_13687, Box* land3_13155, Box* REG_13156, Box* seed2_13153) { Globals& G = *now_; 
return ({ const Value t10433 = c2_13687; Value t10432 = get(t10433, NM(739), SITE(6433)); if (!truthy(t10432)) { t10432 = ({ const Value t10434[] = {land3_13155->v, element(REG_13156->v, get(c2_13687, NM(199), SITE(6435))), f740(c2_13687, REG_13156, seed2_13153)}; call(G.usual_307, undefined, t10434, uint32_t(3)); }); set(t10433, NM(739), t10432, SITE(6434)); } t10432; });
}
// tempAt 48146
double f756(Value s2_13753, Value h4_13754, Value t_13755, Value w_13756, Box* day0_13161, Box* of4_13208, Box* land3_13155, Box* blend4_13198, Box* REG_13156, Box* find2_13194, Box* EDGE8_13197, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; 
double day17_13757 = Jmod(num(add(day0_13161->v, Value((num(t_13755) / 24.0)))), 365.0); Value dry6_13758 = f751(s2_13753, Value(function(w757, "", 1, {}, 2)), blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); Value warm16_13759 = f751(s2_13753, Value(function(w758, "", 1, {}, 2)), blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); Value sea_13760 = f751(s2_13753, Value(function(w759, "", 1, {}, 2)), blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); Value clim_13761 = ({ const Value t10545 = get(land3_13155->v, NM(742), SITE(6539)); truthy(t10545) ? t10545 : listed({Value(9.0), Value(9.5)}); });
double season5_13762 = ({ Value t10549 = element(clim_13761, 0.0); (num(t10549) - ({ double t10548 = ({ Value t10546 = element(clim_13761, 1.0); (num(t10546) * std::cos(((((day17_13757 - 20.0) / 365.0) * 2.0) * G.PI2_1408))); }); (t10548 * num(({ const Value t10547[] = {Value(1.0), Value(0.65), sea_13760}; call(G.mix3_265, undefined, t10547, uint32_t(3)); }))); })); }); double daily_13763 = ({ double t10555 = ({ double t10554 = ({ double t10552 = (-std::cos(({ double t10550 = (((Jmod(num(t_13755), 24.0) - 3.0) / 24.0) * 2.0); (t10550 * G.PI2_1408); }))); (t10552 * num(({ const Value t10551[] = {Value(4.5), Value(9.0), dry6_13758}; call(G.mix3_265, undefined, t10551, uint32_t(3)); }))); }); (t10554 * num(({ const Value t10553[] = {Value(1.0), Value(0.55), sea_13760}; call(G.mix3_265, undefined, t10553, uint32_t(3)); }))); }); (t10555 * (1.0 - (0.6 * num(get(w_13756, NM(551), SITE(6540)))))); });
double T6_13764 = ({ double t10557 = ({ Value t10556 = add(add(Value(season5_13762), warm16_13759), Value(daily_13763)); (num(t10556) - (0.0065 * num(h4_13754))); }); (t10557 - (2.5 * num(get(w_13756, NM(542), SITE(6541))))); });
return ((T6_13764 > 3.0) ? (T6_13764 - ((0.8 * (T6_13764 - 3.0)) * num(({ const Value t10558[] = {h4_13754, Value((num(({ const Value t10559[] = {land3_13155->v, Value(day17_13757)}; call(G.snowAt_1420, undefined, t10559, uint32_t(2)); })) - 160.0)), add(({ const Value t10560[] = {land3_13155->v, Value(day17_13757)}; call(G.snowAt_1420, undefined, t10560, uint32_t(2)); }), Value(120.0))}; call(G.ease_267, undefined, t10558, uint32_t(3)); })))) : T6_13764);
}
// can 58226
Value w1001(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value it_15596 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14286 = (num(x_15594) - 0.03); f991(Value(t14286), Value((num(y_15595) - 0.03)), 0.066, 0.13, it_15596, undefined, area6_15589); });
}
// bucket 58298
Value w1018(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value o_15592 = c.fn->held_()[4]; const Value line10_15587 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
(void)({ const Value t14379[] = {listed({listed({Value((num(x_15594) - 0.13)), Value((num(y_15595) - 0.1))}), listed({add(x_15594, Value(0.15)), Value((num(y_15595) - 0.1))}), listed({add(x_15594, Value(0.11)), Value((num(y_15595) - 0.38))}), listed({Value((num(x_15594) - 0.09)), Value((num(y_15595) - 0.38))})}), ({ const Value t14380[] = {({ const Value t14381 = get(o_15592, NM(792), SITE(9375)); truthy(t14381) ? t14381 : TX(827); })}; call(tint4_15586, undefined, t14380, uint32_t(1)); })}; call(area6_15589, undefined, t14379, uint32_t(2)); });
(void)f992(listed({listed({Value((num(x_15594) - 0.13)), Value((num(y_15595) - 0.1))}), listed({x_15594, add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.15)), Value((num(y_15595) - 0.1))})}), 0.012, undefined, line10_15587, c2_15583, w_15584);
return undefined;
}
// wear4 61666
Value f1186(Value id_16617, Value o_16618) { Globals& G = *now_; if (missing(o_16618)) o_16618 = Value(object()); 
bool kid3_16619 = less(({ const Value t18314 = get(o_16618, NM(152), SITE(11621)); truthy(t18314) ? t18314 : Value(1.0); }), Value(0.8), 0); double cut3_16620 = std::floor((num(({ const Value t18315[] = {id_16617, Value(8101.0)}; call(G.hash_268, undefined, t18315, uint32_t(2)); })) * 6.0)); Value top3_16621 = (equal(get(o_16618, NM(83), SITE(11623)), TX(1087)) ? TX(1086) : ({ const Value t18317 = get(o_16618, NM(13), SITE(11622)); truthy(t18317) ? t18317 : ({ const Value t18316[] = {(kid3_16619 ? G.KIDS_2061 : G.TOPS_2059), id_16617, Value(8102.0)}; call(G.q_2064, undefined, t18316, uint32_t(3)); }); })); Value legs_16622 = ((kid3_16619 && less(({ const Value t18319[] = {id_16617, Value(8103.0)}; call(G.hash_268, undefined, t18319, uint32_t(2)); }), Value(0.5), 0)) ? top3_16621 : ((cut3_16620 == 0.0) ? top3_16621 : ({ const Value t18318[] = {G.LEGS4_2060, id_16617, Value(8104.0)}; call(G.q_2064, undefined, t18318, uint32_t(3)); })));
return made(SHAPE(169), {top3_16621, legs_16622, ({ const Value t18320[] = {G.BOOTS_2062, id_16617, Value(8105.0)}; call(G.q_2064, undefined, t18320, uint32_t(3)); }), ({ const Value t18321[] = {G.PACKS_2063, id_16617, Value(8106.0)}; call(G.q_2064, undefined, t18321, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t18322 = get(o_16618, NM(138), SITE(11624)); truthy(t18322) ? t18322 : ((cut3_16620 == 1.0) ? TX(1088) : Value(0.0)); }), ({ const Value t18323 = get(o_16618, NM(909), SITE(11625)); truthy(t18323) ? t18323 : Value(0.0); }), get(o_16618, NM(789), SITE(11626)), Value((truthy(({ const Value t18326 = get(o_16618, NM(582), SITE(11627)); !truthy(t18326) ? t18326 : Value(less(({ const Value t18325[] = {id_16617, Value(8107.0)}; call(G.hash_268, undefined, t18325, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t18324[] = {id_16617, Value(8108.0)}; call(G.hash_268, undefined, t18324, uint32_t(2)); })))) : 0.0)), ({ const Value t18327[] = {(kid3_16619 ? G.KIDS_2061 : G.TOPS_2059), id_16617, Value(8109.0)}; call(G.q_2064, undefined, t18327, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t18329 = ({ const Value t18328 = get(o_16618, NM(794), SITE(11628)); truthy(t18328) ? t18328 : get(o_16618, NM(394), SITE(11629)); }); truthy(t18329) ? t18329 : Value(0.0); }), ({ const Value t18330 = get(o_16618, NM(282), SITE(11630)); truthy(t18330) ? t18330 : Value(0.0); }), made(SHAPE(170), {(less(({ const Value t18332[] = {id_16617, Value(8110.0)}; call(G.hash_268, undefined, t18332, uint32_t(2)); }), Value(0.5), 0) ? legs_16622 : ({ const Value t18331[] = {G.BOOTS_2062, id_16617, Value(8111.0)}; call(G.q_2064, undefined, t18331, uint32_t(3)); })), (((cut3_16620 == 2.0) || kid3_16619) ? ({ const Value t18333[] = {listed({TX(1089), TX(1090), TX(824), TX(1091)}), id_16617, Value(8112.0)}; call(G.q_2064, undefined, t18333, uint32_t(3)); }) : Value(0.0)), ((cut3_16620 == 3.0) ? ({ const Value t18334[] = {G.TOPS_2059, id_16617, Value(8113.0)}; call(G.q_2064, undefined, t18334, uint32_t(3)); }) : Value(0.0)), Value((((cut3_16620 == 1.0) || (cut3_16620 == 4.0)) || (cut3_16620 == 5.0))), Value((cut3_16620 == 4.0))})});
}
// lanes 62850
Value f1248(Value K2_17002, Value i_17003, Value slab4_17004, Value mark3_17005, Value lines7_17006, Value arrows2_17007, double reach9_17008) { if (missing(reach9_17008)) reach9_17008 = 46.0; 
const Value t19281 = K2_17002; needObject(t19281); Value c2_17009 = get(t19281, NM(186), SITE(12226)); Value world_17010 = get(t19281, NM(515), SITE(12227)); Value css12_17011 = get(t19281, NM(479), SITE(12228)); Value PX_17012 = get(t19281, NM(523), SITE(12229)); Value PY_17013 = get(t19281, NM(524), SITE(12230)); Value X0_17014 = get(t19281, NM(613), SITE(12231)); Value X1_17015 = get(t19281, NM(614), SITE(12232));
for (Walk t19282(lines7_17006); t19282.next();) { const Value t19283 = listOf(t19282.now()); Value z_17016 = element(t19283, 0.0); Value al_17017 = element(t19283, 1.0);
{ double X_17018 = (num(get(i_17003, NM(103), SITE(12233))) - reach9_17008);
for (; ({ double t19285 = X_17018; less(Value(t19285), add(get(i_17003, NM(103), SITE(12234)), Value(reach9_17008)), 0); }); (void)(X_17018 = (X_17018 + 4.5))) {
(void)({ const Value t19286[] = {Value(X_17018), Value((X_17018 + 2.4)), Value((num(z_17016) - 0.06)), add(z_17016, Value(0.06)), mark3_17005, Value((0.62 * num(al_17017)))}; call(slab4_17004, undefined, t19286, uint32_t(6)); });
} }
}
for (Walk t19287(arrows2_17007); t19287.next();) { Value z_17019 = t19287.now();
for (Walk t19288(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19288.next();) { Value x_17020 = t19288.now();
{
Value X_17021 = add(get(i_17003, NM(103), SITE(12235)), x_17020);
if ((less(X_17021, Value((num(X0_17014) - 3.0)), 0) || less(X_17021, add(X1_17015, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19289 = c2_17009; invoke(t19289, NM(119), SITE(12236), nullptr, uint32_t(0)); });
(void)({ const Value t19290 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19291[] = {Value(function(w1250, "", 2, {c2_17009, PX_17012, X_17021, z_17019, PY_17013, world_17010}, 2))}; invoke(t19290, NM(21), SITE(12237), t19291, uint32_t(1)); }); });
(void)({ const Value t19292 = c2_17009; invoke(t19292, NM(277), SITE(12238), nullptr, uint32_t(0)); });
(void)({ const Value t19294 = ({ const Value t19293[] = {mark3_17005, Value(0.5)}; call(css12_17011, undefined, t19293, uint32_t(2)); }); set(c2_17009, NM(27), t19294, SITE(12239)); t19294; });
(void)({ const Value t19295 = c2_17009; invoke(t19295, NM(204), SITE(12240), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 64463
static Sleeper g1397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17598 = c.fn->held_()[0]; Box* i_17610 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t21164 = S44_17598; ({ const Value t21165[] = {Value((num(i_17610->v) * 4.0))}; invoke(t21164, NM(859), SITE(13365), t21165, uint32_t(1)); }); })});
Value b_17611 = ({ const Value t21166 = S44_17598; ({ const Value t21167[] = {TX(1135), TX(9)}; invoke(t21166, NM(1138), SITE(13366), t21167, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21168 = b_17611; ({ const Value t21169[] = {({ Value t21170 = add(get(S44_17598, NM(7), SITE(13367)), Value(2.2)); add(t21170, Value((num(i_17610->v) * 0.7))); }), get(S44_17598, NM(522), SITE(13368))}; invoke(t21168, NM(1136), SITE(13369), t21169, uint32_t(2)); }); })});
(void)({ const double t21171 = (-1.0); set(b_17611, NM(370), Value(t21171), SITE(13370)); t21171; });
(void)(co_await Each{({ const Value t21172 = b_17611; ({ const Value t21173[] = {({ const Value t21174 = S44_17598; ({ const Value t21175[] = {TX(1431), TX(1432), TX(1433), TX(1434)}; invoke(t21174, NM(1137), SITE(13371), t21175, uint32_t(4)); }); }), ({ const Value t21176 = S44_17598; ({ const Value t21177[] = {Value(22.0), Value(34.0)}; invoke(t21176, NM(126), SITE(13372), t21177, uint32_t(2)); }); })}; invoke(t21172, NM(1140), SITE(13373), t21173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21178 = b_17611; ({ const Value t21179[] = {TX(1432), Value(3.0)}; invoke(t21178, NM(1140), SITE(13374), t21179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21180 = b_17611; ({ const Value t21181[] = {Value(1.0)}; invoke(t21180, NM(143), SITE(13375), t21181, uint32_t(1)); }); })});
co_return undefined;
}
Value w1397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64556
Value w1410(const Call& c) { (void)c;     Value a2_17636 = c[0]; 
return ({ const Value t21333 = a2_17636; ({ const Value t21334[] = {TX(1183), Value(2.0)}; invoke(t21333, NM(1140), SITE(13483), t21334, uint32_t(2)); }); });
}
// function 64996
static Sleeper g1488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17790 = c[0]; 
Value a2_17791 = ({ const Value t22274 = S44_17790; ({ const Value t22275[] = {TX(1122), ({ const Value t22276 = S44_17790; ({ const Value t22277[] = {TX(13), TX(9)}; invoke(t22276, NM(1137), SITE(14151), t22277, uint32_t(2)); }); })}; invoke(t22274, NM(1138), SITE(14152), t22275, uint32_t(2)); }); });
(void)({ const Value t22278 = TX(1499); set(a2_17791, NM(84), t22278, SITE(14153)); t22278; });
(void)({ const Value t22280 = ({ const Value t22279 = TX(1379); set(a2_17791, NM(361), t22279, SITE(14154)); t22279; }); set(a2_17791, NM(698), t22280, SITE(14155)); t22280; });
(void)(co_await Each{({ const Value t22281 = a2_17791; ({ const Value t22282[] = {get(S44_17790, NM(7), SITE(14156)), get(S44_17790, NM(522), SITE(14157)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22281, NM(1136), SITE(14158), t22282, uint32_t(3)); }); })});
Value b_17792 = ({ const Value t22283 = S44_17790; ({ const Value t22284[] = {TX(1135)}; invoke(t22283, NM(1138), SITE(14159), t22284, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22285 = b_17792; ({ const Value t22286[] = {add(get(S44_17790, NM(7), SITE(14160)), Value(1.0)), get(S44_17790, NM(522), SITE(14161))}; invoke(t22285, NM(1136), SITE(14162), t22286, uint32_t(2)); }); })});
(void)({ const double t22287 = 1.0; set(a2_17791, NM(370), Value(t22287), SITE(14163)); t22287; });
(void)({ const double t22288 = (-1.0); set(b_17792, NM(370), Value(t22288), SITE(14164)); t22288; });
(void)(co_await Each{({ const Value t22289 = b_17792; ({ const Value t22290[] = {TX(929), Value(2.0)}; invoke(t22289, NM(1140), SITE(14165), t22290, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22291 = b_17792; ({ const Value t22292[] = {TX(1446), Value(3.0)}; invoke(t22291, NM(1140), SITE(14166), t22292, uint32_t(2)); }); })});
(void)({ const Value t22293 = S44_17790; ({ const Value t22294[] = {TX(1409), Value((-24.0)), b_17792}; invoke(t22293, NM(1122), SITE(14167), t22294, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22295 = b_17792; ({ const Value t22296[] = {TX(1379), Value(1.5), made(SHAPE(182), {TX(1500)})}; invoke(t22295, NM(1140), SITE(14168), t22296, uint32_t(3)); }); })});
Value hi_17793 = (equal(get(get(S44_17790, NM(1093), SITE(14169)), NM(200), SITE(14170)), TX(1277)) ? TX(1265) : TX(1484));
(void)(co_await Each{({ const Value t22297 = S44_17790; ({ const Value t22298[] = {({ const Value t22299 = a2_17791; ({ const Value t22300[] = {hi_17793, Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22299, NM(1140), SITE(14171), t22300, uint32_t(3)); }); }), ({ const Value t22301 = b_17792; ({ const Value t22302[] = {hi_17793, Value(2.0)}; invoke(t22301, NM(1140), SITE(14172), t22302, uint32_t(2)); }); })}; invoke(t22297, NM(292), SITE(14173), t22298, uint32_t(2)); }); })});
(void)({ const Value t22303 = S44_17790; ({ const Value t22304[] = {({ const Value t22305 = b_17792; invoke(t22305, NM(143), SITE(14174), nullptr, uint32_t(0)); })}; invoke(t22303, NM(453), SITE(14175), t22304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22306 = a2_17791; ({ const Value t22307[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22306, NM(143), SITE(14176), t22307, uint32_t(2)); }); })});
co_return undefined;
}
Value w1488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65050
static Sleeper g1496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17810 = c[0]; 
Value c2_17811 = listed({({ const Value t22397 = S44_17810; ({ const Value t22398[] = {TX(1388), Value((num(get(S44_17810, NM(7), SITE(14237))) - 0.4)), get(S44_17810, NM(522), SITE(14238))}; invoke(t22397, NM(411), SITE(14239), t22398, uint32_t(3)); }); }), ({ const Value t22399 = S44_17810; ({ const Value t22400[] = {TX(1388), add(get(S44_17810, NM(7), SITE(14240)), Value(0.5)), get(S44_17810, NM(522), SITE(14241)), made(SHAPE(280), {TX(867)})}; invoke(t22399, NM(411), SITE(14242), t22400, uint32_t(4)); }); }), ({ const Value t22401 = S44_17810; ({ const Value t22402[] = {TX(1503), get(S44_17810, NM(7), SITE(14243)), add(get(S44_17810, NM(522), SITE(14244)), Value(0.1)), made(SHAPE(280), {({ const Value t22403 = S44_17810; ({ const Value t22404[] = {TX(1288), TX(1286), TX(1287)}; invoke(t22403, NM(1137), SITE(14245), t22404, uint32_t(3)); }); })})}; invoke(t22401, NM(411), SITE(14246), t22402, uint32_t(4)); }); })}); Value a2_17812 = ({ const Value t22405 = S44_17810; ({ const Value t22406[] = {TX(1346), TX(13)}; invoke(t22405, NM(1138), SITE(14247), t22406, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22407 = a2_17812; ({ const Value t22408[] = {Value((num(get(S44_17810, NM(7), SITE(14248))) - 1.0)), get(S44_17810, NM(522), SITE(14249))}; invoke(t22407, NM(1136), SITE(14250), t22408, uint32_t(2)); }); })});
(void)({ const double t22409 = 1.0; set(a2_17812, NM(370), Value(t22409), SITE(14251)); t22409; });
(void)({ const Value t22410 = TX(1324); set(a2_17812, NM(698), t22410, SITE(14252)); t22410; });
Value st6_17813 = ({ const Value t22411 = S44_17810; ({ const Value t22412[] = {TX(1501), Value((num(get(S44_17810, NM(7), SITE(14253))) - 1.0)), add(get(S44_17810, NM(522), SITE(14254)), Value(0.02)), made(SHAPE(280), {TX(517)})}; invoke(t22411, NM(411), SITE(14255), t22412, uint32_t(4)); }); });
{ double i_17814 = 0.0;
for (; (i_17814 < 3.0); (i_17814 = (i_17814 + 1.0))) {
{
Value b_17815 = ({ const Value t22414 = S44_17810; ({ const Value t22415[] = {TX(1135), TX(9)}; invoke(t22414, NM(1138), SITE(14256), t22415, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22416 = S44_17810; ({ const Value t22417[] = {({ const Value t22418 = b_17815; ({ const Value t22419[] = {add(get(S44_17810, NM(7), SITE(14257)), Value(1.2)), get(S44_17810, NM(522), SITE(14258))}; invoke(t22418, NM(1136), SITE(14259), t22419, uint32_t(2)); }); }), ({ const Value t22420 = a2_17812; ({ const Value t22421[] = {({ const Value t22422 = S44_17810; ({ const Value t22423[] = {TX(1324), TX(1468), TX(1469)}; invoke(t22422, NM(1137), SITE(14260), t22423, uint32_t(3)); }); }), Value(7.0)}; invoke(t22420, NM(1140), SITE(14261), t22421, uint32_t(2)); }); })}; invoke(t22416, NM(292), SITE(14262), t22417, uint32_t(2)); }); })});
(void)({ const double t22424 = (-1.0); set(b_17815, NM(370), Value(t22424), SITE(14263)); t22424; });
(void)(co_await Each{({ const Value t22425 = b_17815; ({ const Value t22426[] = {TX(929), Value(1.5)}; invoke(t22425, NM(1140), SITE(14264), t22426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22427 = b_17815; ({ const Value t22428[] = {TX(117), Value(1.5)}; invoke(t22427, NM(1140), SITE(14265), t22428, uint32_t(2)); }); })});
(void)({ const Value t22429 = S44_17810; ({ const Value t22430[] = {TX(1409), Value((-24.0)), b_17815}; invoke(t22429, NM(1122), SITE(14266), t22430, uint32_t(3)); }); });
(void)({ const Value t22431 = TX(1290); set(b_17815, NM(84), t22431, SITE(14267)); t22431; });
(void)({ const Value t22432 = TX(1504); set(b_17815, NM(792), t22432, SITE(14268)); t22432; });
(void)(co_await Each{({ const Value t22433 = b_17815; ({ const Value t22434[] = {TX(1126), ({ const Value t22435 = S44_17810; ({ const Value t22436[] = {Value(4.0), Value(8.0)}; invoke(t22435, NM(126), SITE(14269), t22436, uint32_t(2)); }); })}; invoke(t22433, NM(1140), SITE(14270), t22434, uint32_t(2)); }); })});
(void)({ const Value t22437 = S44_17810; ({ const Value t22438[] = {({ const Value t22439 = b_17815; ({ const Value t22440[] = {Value(1.0)}; invoke(t22439, NM(143), SITE(14271), t22440, uint32_t(1)); }); })}; invoke(t22437, NM(453), SITE(14272), t22438, uint32_t(1)); }); });
}
} }
(void)({ const double t22441 = 0.0; set(a2_17812, NM(698), Value(t22441), SITE(14273)); t22441; });
(void)(co_await Each{({ const Value t22442 = a2_17812; ({ const Value t22443[] = {TX(1182), Value(3.0)}; invoke(t22442, NM(1140), SITE(14274), t22443, uint32_t(2)); }); })});
(void)({ const Value t22444 = c2_17811; ({ const Value t22445[] = {Value(function(w1497, "", 1, {}, 2))}; invoke(t22444, NM(21), SITE(14275), t22445, uint32_t(1)); }); });
(void)({ const bool t22446 = true; set(st6_17813, NM(1144), Value(t22446), SITE(14276)); t22446; });
(void)(co_await Each{({ const Value t22447 = a2_17812; ({ const Value t22448[] = {Value((-1.0))}; invoke(t22447, NM(143), SITE(14277), t22448, uint32_t(1)); }); })});
co_return undefined;
}
Value w1496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66699
Value w1695(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18259 = c.fn->held_()[0]; const Value k_18262 = c.fn->held_()[1]; const Value T6_18261 = c.fn->held_()[2];  Value i_18264 = c[0]; 
return ({ const Value t25854 = S44_18259; ({ const Value t25855[] = {k_18262, null, made(SHAPE(275), {({ Value t25856 = add(get(T6_18261, NM(7), SITE(16553)), Value(2.4)); add(t25856, Value((num(i_18264) * 0.5))); }), Value(({ double t25857 = (G.TZ_2130 - 0.5); (t25857 + (num(i_18264) * 0.12)); })), Value((equal(k_18262, TX(1455)) ? 0.8 : 0.85))})}; invoke(t25854, NM(1139), SITE(16554), t25855, uint32_t(3)); }); });
}
// function 66898
Value w1724(const Call& c) { (void)c;   const Value p_18337 = c.fn->held_()[0];  Value a2_18338 = c[0]; Value i_18339 = c[1]; 
return ({ const Value t26304 = a2_18338; ({ const Value t26305[] = {p_18337, Value((3.6 + (num(i_18339) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t26304, NM(1140), SITE(16832), t26305, uint32_t(3)); }); });
}
// function 67558
static Sleeper g1794(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18563 = c[0]; 
Value l_18564 = listed({({ const Value t27738 = S44_18563; ({ const Value t27739[] = {({ const Value t27740 = S44_18563; ({ const Value t27741[] = {TX(1123), TX(53), TX(1346)}; invoke(t27740, NM(1137), SITE(17757), t27741, uint32_t(3)); }); }), ({ const Value t27742 = S44_18563; ({ const Value t27743[] = {TX(13), TX(9)}; invoke(t27742, NM(1137), SITE(17758), t27743, uint32_t(2)); }); })}; invoke(t27738, NM(1138), SITE(17759), t27739, uint32_t(2)); }); }), ({ const Value t27744 = S44_18563; ({ const Value t27745[] = {({ const Value t27746 = S44_18563; ({ const Value t27747[] = {TX(1346), TX(1122), TX(1169)}; invoke(t27746, NM(1137), SITE(17760), t27747, uint32_t(3)); }); }), TX(13)}; invoke(t27744, NM(1138), SITE(17761), t27745, uint32_t(2)); }); })});
(void)({ const Value t27748 = l_18564; ({ const Value t27749[] = {Value(function(w1795, "", 1, {}, 2))}; invoke(t27748, NM(21), SITE(17762), t27749, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27750 = S44_18563; ({ const Value t27751[] = {({ const Value t27752 = element(l_18564, 0.0); ({ const Value t27753[] = {Value((num(get(S44_18563, NM(7), SITE(17763))) - 0.4)), get(S44_18563, NM(522), SITE(17764)), G.slow2_2169}; invoke(t27752, NM(1136), SITE(17765), t27753, uint32_t(3)); }); }), ({ const Value t27754 = element(l_18564, 1.0); ({ const Value t27755[] = {add(get(S44_18563, NM(7), SITE(17766)), Value(0.5)), get(S44_18563, NM(522), SITE(17767)), G.slow2_2169}; invoke(t27754, NM(1136), SITE(17768), t27755, uint32_t(3)); }); })}; invoke(t27750, NM(292), SITE(17769), t27751, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27756 = S44_18563; ({ const Value t27757[] = {({ const Value t27758 = element(l_18564, 0.0); ({ const Value t27759[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27758, NM(1140), SITE(17770), t27759, uint32_t(3)); }); }), ({ const Value t27760 = element(l_18564, 1.0); ({ const Value t27761[] = {TX(1213), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27760, NM(1140), SITE(17771), t27761, uint32_t(3)); }); })}; invoke(t27756, NM(292), SITE(17772), t27757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27762 = S44_18563; ({ const Value t27763[] = {({ const Value t27764 = element(l_18564, 0.0); ({ const Value t27765[] = {TX(1133), Value(4.0)}; invoke(t27764, NM(1140), SITE(17773), t27765, uint32_t(2)); }); }), ({ const Value t27766 = element(l_18564, 1.0); ({ const Value t27767[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(1079)})}; invoke(t27766, NM(1140), SITE(17774), t27767, uint32_t(3)); }); })}; invoke(t27762, NM(292), SITE(17775), t27763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27768[] = {S44_18563, element(l_18564, 0.0), element(l_18564, 1.0), ({ const Value t27769 = S44_18563; ({ const Value t27770[] = {Value(8.0), Value(18.0)}; invoke(t27769, NM(126), SITE(17776), t27770, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27768, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27771 = S44_18563; ({ Arr* t27772 = array(1); spread(t27772, ({ const Value t27773 = l_18564; ({ const Value t27774[] = {Value(function(w1796, "", 1, {}, 2))}; invoke(t27773, NM(16), SITE(17777), t27774, uint32_t(1)); }); })); const Value t27772r = invoke(t27771, NM(292), SITE(17778), t27772->a, uint32_t(t27772->n)); keep(t27772); t27772r; }); })});
co_return undefined;
}
Value w1794(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1794(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69273
static Sleeper g1865(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18797 = c.fn->held_()[0]; const Value c2_18800 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29178 = S44_18797; ({ const Value t29179[] = {Value(3.0)}; invoke(t29178, NM(859), SITE(18706), t29179, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29180 = c2_18800; ({ const Value t29181[] = {TX(1400), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29180, NM(1140), SITE(18707), t29181, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29182 = c2_18800; ({ const Value t29183[] = {TX(1418), Value(4.0)}; invoke(t29182, NM(1140), SITE(18708), t29183, uint32_t(2)); }); })});
co_return undefined;
}
Value w1865(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1865(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69422
Value w1888(const Call& c) { (void)c;     Value a2_18858 = c[0]; 
return ({ const Value t29529 = a2_18858; ({ const Value t29530[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29529, NM(1140), SITE(18944), t29530, uint32_t(3)); }); });
}
// function 70858
Value w1938(const Call& c) { (void)c;     Value e_19081 = c[0]; 
return ({ const Value t30128 = ({ const Value t30126 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_19081))))); ({ const Value t30127[] = {Value(16.0)}; invoke(t30126, NM(1202), SITE(19401), t30127, uint32_t(1)); }); }); ({ const Value t30129[] = {Value(2.0), TX(10)}; invoke(t30128, NM(1203), SITE(19402), t30129, uint32_t(2)); }); });
}
// drawPost 72766
Value f1966(Value K2_19295, Value kind3_19296, Value x_19297, double y_19298, double m3_19299, Value far8_19300, double g_19301, double smear_19302, Value mo_19303, Value e_19304) { Globals& G = *now_; 
const Value t30756 = K2_19295; needObject(t30756); Value c2_19305 = get(t30756, NM(186), SITE(20081)); Value css12_19306 = get(t30756, NM(479), SITE(20082)); Value mixc18_19307 = get(t30756, NM(480), SITE(20083)); Value L5_19308 = get(t30756, NM(207), SITE(20084)); Value paint4_19309 = Value(function(w1967, "paint4", 1, {mixc18_19307, kind3_19296, L5_19308, Value(g_19301)}, 2));
if (equal(kind3_19296, TX(626))) {
{
Value shines_19323 = Value(function(w1968, "shines", 1, {mixc18_19307, L5_19308, Value(g_19301)}, 2));
(void)({ Value t30766 = ({ Value t30758; t30758 = ({ const Value t30759 = e_19304; if (t30759.none()) goto L30757; get(t30759, NM(34), SITE(20085)); }); L30757: t30758; }); Value t30767 = ({ Value t30761; t30761 = ({ const Value t30762 = e_19304; if (t30762.none()) goto L30760; get(t30762, NM(256), SITE(20086)); }); L30760: t30761; }); f1970(K2_19295, x_19297, y_19298, m3_19299, paint4_19309, shines_19323, smear_19302, t30766, t30767, ({ Value t30764; t30764 = ({ const Value t30765 = e_19304; if (t30765.none()) goto L30763; get(t30765, NM(1070), SITE(20087)); }); L30763: t30764; })); });
return undefined;
}
}
Value P15_19310 = ({ const Value t30768 = element(G.POST_1454, kind3_19296); truthy(t30768) ? t30768 : get(G.POST_1454, NM(1236), SITE(20088)); }); Value w0_19311 = get(P15_19310, NM(4), SITE(20089)); double W9_19312 = ({ double t30772 = ((num(w0_19311) * m3_19299) + ((smear_19302 * m3_19299) * 0.22)); (t30772 + (truthy(({ const Value t30771 = mo_19303; !truthy(t30771) ? t30771 : Value(!truthy(far8_19300)); })) ? (0.3 * num(({ const Value t30769 = mo_19303; ({ const Value t30770[] = {Value(m3_19299)}; invoke(t30769, NM(211), SITE(20090), t30770, uint32_t(1)); }); }))) : 0.0)); }); double thin4_19313 = ({ double t30774 = Jpow(((num(w0_19311) * m3_19299) / W9_19312), 0.5); (t30774 * (truthy(({ const Value t30773 = mo_19303; !truthy(t30773) ? t30773 : Value(!truthy(far8_19300)); })) ? (1.0 - (0.5 * num(get(mo_19303, NM(452), SITE(20091))))) : 1.0)); }); double H7_19314 = (num(get(P15_19310, NM(227), SITE(20092))) * m3_19299); Value eye5_19315 = (truthy(far8_19300) ? get(P15_19310, NM(57), SITE(20093)) : get(P15_19310, NM(459), SITE(20094)));
(void)({ const Value t30776 = ({ const Value t30775[] = {f1967(get(P15_19310, NM(6), SITE(20095)), undefined, mixc18_19307, kind3_19296, L5_19308, g_19301), Value((0.95 * thin4_19313))}; call(css12_19306, undefined, t30775, uint32_t(2)); }); set(c2_19305, NM(27), t30776, SITE(20096)); t30776; });
(void)({ const Value t30777 = c2_19305; ({ const Value t30778[] = {Value((num(x_19297) - (W9_19312 / 2.0))), Value((y_19298 - H7_19314)), Value(W9_19312), Value(H7_19314)}; invoke(t30777, NM(46), SITE(20097), t30778, uint32_t(4)); }); });
if (truthy(get(P15_19310, NM(255), SITE(20098)))) {
{
const Value t30779 = listOf(get(P15_19310, NM(255), SITE(20099))); Value a2_19325 = element(t30779, 0.0); Value b_19326 = element(t30779, 1.0); double t_19327 = (({ double t30780 = (num(get(P15_19310, NM(1237), SITE(20100))) * m3_19299); (t30780 * (truthy(far8_19300) ? 0.5 : (-0.5))); }) * 0.6); double l_19328 = (num(x_19297) - (W9_19312 / 2.0)); Value r4_19329 = add(x_19297, Value((W9_19312 / 2.0)));
(void)({ const Value t30782 = ({ const Value t30781[] = {f1967(get(P15_19310, NM(178), SITE(20101)), Value(0.4), mixc18_19307, kind3_19296, L5_19308, g_19301), Value((0.9 * thin4_19313))}; call(css12_19306, undefined, t30781, uint32_t(2)); }); set(c2_19305, NM(27), t30782, SITE(20102)); t30782; });
(void)({ const Value t30783 = c2_19305; invoke(t30783, NM(119), SITE(20103), nullptr, uint32_t(0)); });
(void)({ const Value t30784 = c2_19305; ({ const Value t30785[] = {Value(l_19328), Value(((y_19298 - (num(a2_19325) * m3_19299)) - t_19327))}; invoke(t30784, NM(326), SITE(20104), t30785, uint32_t(2)); }); });
(void)({ const Value t30786 = c2_19305; ({ const Value t30787[] = {r4_19329, Value(((y_19298 - (num(a2_19325) * m3_19299)) + t_19327))}; invoke(t30786, NM(276), SITE(20105), t30787, uint32_t(2)); }); });
(void)({ const Value t30788 = c2_19305; ({ const Value t30789[] = {r4_19329, Value(((y_19298 - (num(b_19326) * m3_19299)) + t_19327))}; invoke(t30788, NM(276), SITE(20106), t30789, uint32_t(2)); }); });
(void)({ const Value t30790 = c2_19305; ({ const Value t30791[] = {Value(l_19328), Value(((y_19298 - (num(b_19326) * m3_19299)) - t_19327))}; invoke(t30790, NM(276), SITE(20107), t30791, uint32_t(2)); }); });
(void)({ const Value t30792 = c2_19305; invoke(t30792, NM(277), SITE(20108), nullptr, uint32_t(0)); });
(void)({ const Value t30793 = c2_19305; invoke(t30793, NM(204), SITE(20109), nullptr, uint32_t(0)); });
}
}
double ey_19317 = (y_19298 - (num(get(P15_19310, NM(287), SITE(20110))) * m3_19299));
if (truthy(eye5_19315)) {
{
if (truthy(get(P15_19310, NM(15), SITE(20111)))) {
{
double R6_19332 = Jmax(1.3, (num(get(P15_19310, NM(15), SITE(20112))) * m3_19299));
(void)({ const Value t30794 = f1969(eye5_19315, 0.98, css12_19306, g_19301, mixc18_19307, L5_19308, thin4_19313); set(c2_19305, NM(27), t30794, SITE(20113)); t30794; });
(void)({ const Value t30795 = c2_19305; invoke(t30795, NM(119), SITE(20114), nullptr, uint32_t(0)); });
(void)({ const Value t30796 = c2_19305; ({ const Value t30797[] = {x_19297, Value(ey_19317), Value((R6_19332 + ((W9_19312 - (num(w0_19311) * m3_19299)) / 2.0))), Value(R6_19332), Value(0.0), Value(0.0), Value(G.TAU23_2272)}; invoke(t30796, NM(324), SITE(20115), t30797, uint32_t(7)); }); });
(void)({ const Value t30798 = c2_19305; invoke(t30798, NM(204), SITE(20116), nullptr, uint32_t(0)); });
(void)({ const Value t30800 = ({ const Value t30799[] = {f1967(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc18_19307, kind3_19296, L5_19308, g_19301), Value((0.5 * thin4_19313))}; call(css12_19306, undefined, t30799, uint32_t(2)); }); set(c2_19305, NM(289), t30800, SITE(20117)); t30800; });
(void)({ const double t30801 = 0.6; set(c2_19305, NM(290), Value(t30801), SITE(20118)); t30801; });
(void)({ const Value t30802 = c2_19305; invoke(t30802, NM(291), SITE(20119), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_19296, TX(623))) {
{
double w_19333 = Jmax(W9_19312, (0.1 * m3_19299));
(void)({ const Value t30803 = f1969(eye5_19315, 0.95, css12_19306, g_19301, mixc18_19307, L5_19308, thin4_19313); set(c2_19305, NM(27), t30803, SITE(20120)); t30803; });
(void)({ const Value t30804 = c2_19305; ({ const Value t30805[] = {Value((num(x_19297) - (w_19333 / 2.0))), Value((y_19298 - (1.18 * m3_19299))), Value(w_19333), Value((0.12 * m3_19299))}; invoke(t30804, NM(46), SITE(20121), t30805, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t30808 = ({ const Value t30807 = ({ const Value t30806 = far8_19300; !truthy(t30806) ? t30806 : Value(!equal(kind3_19296, TX(624))); }); !truthy(t30807) ? t30807 : Value(!equal(kind3_19296, TX(625))); }); !truthy(t30808) ? t30808 : Value(!equal(kind3_19296, TX(452))); }))) {
{
(void)({ const Value t30809 = f1969(eye5_19315, 0.9, css12_19306, g_19301, mixc18_19307, L5_19308, thin4_19313); set(c2_19305, NM(27), t30809, SITE(20122)); t30809; });
for (Walk t30810(listed({Value(0.035), Value((-0.075))})); t30810.next();) { Value d_19334 = t30810.now();
(void)({ const Value t30811 = c2_19305; ({ const Value t30812[] = {Value((num(x_19297) - (W9_19312 * 0.24))), Value((ey_19317 + (num(d_19334) * m3_19299))), Value((W9_19312 * 0.48)), Value((0.055 * m3_19299))}; invoke(t30811, NM(46), SITE(20123), t30812, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30813 = f1969(eye5_19315, 0.9, css12_19306, g_19301, mixc18_19307, L5_19308, thin4_19313); set(c2_19305, NM(27), t30813, SITE(20124)); t30813; });
(void)({ const Value t30814 = c2_19305; ({ const Value t30815[] = {Value((num(x_19297) - (W9_19312 * 0.3))), Value((ey_19317 - (0.085 * m3_19299))), Value((W9_19312 * 0.6)), Value((0.17 * m3_19299))}; invoke(t30814, NM(46), SITE(20125), t30815, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_19318 = ({ const Value t30816[] = {Value(((g_19301 - 0.25) / 0.6))}; call(G.clamp4_264, undefined, t30816, uint32_t(1)); }); Value glow4_19319 = ({ const Value t30817 = eye5_19315; truthy(t30817) ? t30817 : (equal(kind3_19296, TX(25)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_2273); }); Value col_19320 = (truthy(({ const Value t30818 = eye5_19315; !truthy(t30818) ? t30818 : Value(less(element(eye5_19315, 1.0), Value(200.0), 1)); })) ? G.LAMP2_2273 : glow4_19319);
if (less(ring7_19318, Value(0.0), 1)) {
{
(void)({ const Value t30820 = ({ const Value t30819[] = {col_19320, Value(((0.05 * num(ring7_19318)) * thin4_19313))}; call(css12_19306, undefined, t30819, uint32_t(2)); }); set(c2_19305, NM(27), t30820, SITE(20126)); t30820; });
(void)({ const Value t30821 = c2_19305; invoke(t30821, NM(119), SITE(20127), nullptr, uint32_t(0)); });
(void)({ const Value t30822 = c2_19305; ({ const Value t30823[] = {x_19297, Value(ey_19317), Value(5.0), Value(0.0), Value(G.TAU23_2272)}; invoke(t30822, NM(275), SITE(20128), t30823, uint32_t(5)); }); });
(void)({ const Value t30824 = c2_19305; invoke(t30824, NM(204), SITE(20129), nullptr, uint32_t(0)); });
(void)({ Value t30826; t30826 = ({ const Value t30827 = mo_19303; if (t30827.none()) goto L30825; ({ const Value t30828[] = {K2_19295, x_19297, Value(ey_19317), Value(m3_19299), col_19320, ring7_19318}; invoke(t30827, NM(133), SITE(20130), t30828, uint32_t(6)); }); }); L30825: t30826; });
}
}
return undefined;
}
// stone2 72877
Value f1972(Value K2_19364, Value x_19365, double y_19366, double m3_19367, Value n3_19368, Value a2_19369, Value txt_19370) { 
const Value t30918 = K2_19364; needObject(t30918); Value c2_19371 = get(t30918, NM(186), SITE(20184)); Value css12_19372 = get(t30918, NM(479), SITE(20185)); Value mixc18_19373 = get(t30918, NM(480), SITE(20186)); Value L5_19374 = get(t30918, NM(207), SITE(20187)); double k_19375 = (m3_19367 * 1.5); double w_19376 = (0.44 * k_19375); double b_19377 = (0.5 * k_19375); double R6_19378 = (w_19376 / 2.0); Value pale2_19379 = ({ const Value t30919[] = {({ const Value t30920[] = {get(L5_19374, NM(104), SITE(20188)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19369))))}; call(mixc18_19373, undefined, t30920, uint32_t(3)); })}; call(css12_19372, undefined, t30919, uint32_t(1)); }); Value red_19380 = ({ const Value t30921[] = {({ const Value t30922[] = {get(L5_19374, NM(104), SITE(20189)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19369))))}; call(mixc18_19373, undefined, t30922, uint32_t(3)); })}; call(css12_19372, undefined, t30921, uint32_t(1)); }); Value rim4_19381 = ({ const Value t30923[] = {({ const Value t30924[] = {get(L5_19374, NM(104), SITE(20190)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19373, undefined, t30924, uint32_t(3)); }), Value(0.8)}; call(css12_19372, undefined, t30923, uint32_t(2)); });
(void)({ const Value t30925 = pale2_19379; set(c2_19371, NM(27), t30925, SITE(20191)); t30925; });
(void)({ const Value t30926 = c2_19371; ({ const Value t30927[] = {Value((num(x_19365) - R6_19378)), Value((y_19366 - b_19377)), Value(w_19376), Value((b_19377 + 1.0))}; invoke(t30926, NM(46), SITE(20192), t30927, uint32_t(4)); }); });
(void)({ const Value t30928 = red_19380; set(c2_19371, NM(27), t30928, SITE(20193)); t30928; });
(void)({ const Value t30929 = c2_19371; invoke(t30929, NM(119), SITE(20194), nullptr, uint32_t(0)); });
(void)({ const Value t30930 = c2_19371; ({ const Value t30931[] = {x_19365, Value((y_19366 - b_19377)), Value(R6_19378), Value(M_PI), Value(0.0)}; invoke(t30930, NM(275), SITE(20195), t30931, uint32_t(5)); }); });
(void)({ const Value t30932 = c2_19371; invoke(t30932, NM(277), SITE(20196), nullptr, uint32_t(0)); });
(void)({ const Value t30933 = c2_19371; invoke(t30933, NM(204), SITE(20197), nullptr, uint32_t(0)); });
(void)({ const Value t30934 = rim4_19381; set(c2_19371, NM(289), t30934, SITE(20198)); t30934; });
(void)({ const double t30935 = 0.8; set(c2_19371, NM(290), Value(t30935), SITE(20199)); t30935; });
(void)({ const Value t30936 = c2_19371; invoke(t30936, NM(119), SITE(20200), nullptr, uint32_t(0)); });
(void)({ const Value t30937 = c2_19371; ({ const Value t30938[] = {Value((num(x_19365) - R6_19378)), Value(y_19366)}; invoke(t30937, NM(326), SITE(20201), t30938, uint32_t(2)); }); });
(void)({ const Value t30939 = c2_19371; ({ const Value t30940[] = {Value((num(x_19365) - R6_19378)), Value((y_19366 - b_19377))}; invoke(t30939, NM(276), SITE(20202), t30940, uint32_t(2)); }); });
(void)({ const Value t30941 = c2_19371; ({ const Value t30942[] = {x_19365, Value((y_19366 - b_19377)), Value(R6_19378), Value(M_PI), Value(0.0)}; invoke(t30941, NM(275), SITE(20203), t30942, uint32_t(5)); }); });
(void)({ const Value t30943 = c2_19371; ({ const Value t30944[] = {add(x_19365, Value(R6_19378)), Value(y_19366)}; invoke(t30943, NM(276), SITE(20204), t30944, uint32_t(2)); }); });
(void)({ const Value t30945 = c2_19371; invoke(t30945, NM(291), SITE(20205), nullptr, uint32_t(0)); });
(void)({ const Value t30946[] = {n3_19368, x_19365, Value((y_19366 - (b_19377 * 0.36))), ({ const Value t30947[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19369))))}; call(css12_19372, undefined, t30947, uint32_t(2)); }), Value(Jmin((w_19376 / (0.58 * num(lengthOf(Value(toStr(n3_19368)), SITE(20206))))), (b_19377 * 0.62))), Value(700.0)}; call(txt_19370, undefined, t30946, uint32_t(6)); });
(void)({ const Value t30948[] = {TX(627), x_19365, Value(((y_19366 - b_19377) - (R6_19378 * 0.18))), ({ const Value t30949[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19369))))}; call(css12_19372, undefined, t30949, uint32_t(2)); }), Value((R6_19378 * 0.8)), Value(700.0)}; call(txt_19370, undefined, t30948, uint32_t(6)); });
return undefined;
}
// h4 74197
double f1998(double a2_19999, Value b_20000, Value seed2_19985, Value r4_19986, double i_19987, Box* n3_19992) { Globals& G = *now_; 
return (a2_19999 + ({ double t32088 = (num(b_20000) - a2_19999); (t32088 * num(({ const Value t32087[] = {seed2_19985, add(Value(3260.0), get(r4_19986, NM(1291), SITE(20581))), Value(i_19987), (n3_19992->v = Value((num(n3_19992->v) + 1.0)))}; call(G.hash_268, undefined, t32087, uint32_t(4)); }))); }));
}
// function 79653
Value w2127(const Call& c) { (void)c;   const Value o_20930 = c.fn->held_()[0]; const Value c2_20931 = c.fn->held_()[1];  Value p_21068 = c[0]; Value x_21069 = c[1]; Value y_21070 = c[2]; Value k_21071 = c[3]; 
if (equal(get(p_21068, NM(152), SITE(21825)), TX(85))) {
(void)f2125(p_21068, x_21069, y_21070, k_21071, true, o_20930, c2_20931);
}
return undefined;
}
// strong 80275
double f2172(Value p_21360) { 
return (0.36 + (0.64 * num(p_21360)));
}
// deg 82558
double f2283(Value Y2_22481, Box* yh_22220, Box* f3_22208) { Globals& G = *now_; 
return ({ double t37469 = std::atan(((num(yh_22220->v) - num(Y2_22481)) / num(f3_22208->v))); (t37469 / G.RAD8_2642); });
}
Value w2283(const Call& c) { (void)c; Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2283(c[0], yh_22220, f3_22208)); }
// rainbow 82672
Value f2292(Value turn9_22577, Box* sky3_22226, Box* here3_22215, Box* L5_22245, Box* sunEl_22227, Value world_22189, Box* s2_22210, Value st6_22190, Box* f3_22208, Box* c2_22187) { Globals& G = *now_; 
Value el2_22578 = get(get(sky3_22226->v, NM(501), SITE(24107)), NM(547), SITE(24108)); double a2_22579 = ({ double t37613 = ({ double t37609 = ({ double t37607 = ({ double t37605 = ({ double t37603 = (1.3 * num(get(here3_22215->v, NM(729), SITE(24109)))); (t37603 * (1.0 - (0.93 * num(({ const Value t37602[] = {get(L5_22245->v, NM(1255), SITE(24110)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37602, uint32_t(3)); }))))); }); (t37605 * (1.0 - num(({ const Value t37604[] = {get(here3_22215->v, NM(542), SITE(24111)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37604, uint32_t(3)); })))); }); (t37607 * num(({ const Value t37606[] = {sunEl_22227->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37606, uint32_t(3)); }))); }); (t37609 * (1.0 - num(({ const Value t37608[] = {sunEl_22227->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37608, uint32_t(3)); })))); }); (t37613 * num(({ const Value t37610[] = {({ const Value t37611[] = {get(world_22189, NM(516), SITE(24112)), Value(880.0), Value(({ double t37612 = (num(s2_22210->v) / 60000.0); (t37612 + (num(get(st6_22190, NM(174), SITE(24113))) * 0.1)); }))}; call(G.noise_269, undefined, t37611, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37610, uint32_t(3)); }))); });
if ((a2_22579 < 0.03)) {
return undefined;
}
Value az_22580 = add(get(get(sky3_22226->v, NM(501), SITE(24114)), NM(550), SITE(24115)), Value(M_PI)); Value band7_22581 = listed({listed({Value(42.4), TX(1976)}), listed({Value(41.9), TX(1977)}), listed({Value(41.4), TX(1978)}), listed({Value(40.9), TX(1979)}), listed({Value(40.4), TX(1980)}), listed({Value(39.9), TX(1981)})});
double N8_22582 = 24.0;
(void)({ Value t37615 = c2_22187->v; ({ const double t37614 = Jmax(1.0, ((((num(f3_22208->v) * G.RAD8_2642) * 2.5) / N8_22582) * 1.9)); set(t37615, NM(290), Value(t37614), SITE(24116)); t37614; }); });
{ double n3_22589 = 0.0;
for (; (n3_22589 <= N8_22582); (n3_22589 = (n3_22589 + 1.0))) {
{
const Value t37617 = listOf(f2293(n3_22589, N8_22582, band7_22581)); Value r4_22590 = element(t37617, 0.0); Value q2_22591 = element(t37617, 1.0); Value dim15_22592 = element(t37617, 2.0);
(void)({ const Value t37618 = c2_22187->v; invoke(t37618, NM(119), SITE(24117), nullptr, uint32_t(0)); });
bool pen7_22593 = false;
{ double i_22594 = 0.0;
for (; (i_22594 <= 40.0); (i_22594 = (i_22594 + 1.0))) {
{
double t_22595 = ((-1.6) + ((3.2 * i_22594) / 40.0)); double R6_22596 = (num(r4_22590) * G.RAD8_2642); double e_22597 = std::asin(num(({ const Value t37620[] = {Value((((-std::sin(num(el2_22578))) * std::cos(R6_22596)) + ((std::cos(num(el2_22578)) * std::sin(R6_22596)) * std::cos(t_22595)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37620, uint32_t(3)); }))); double da_22598 = std::atan2((std::sin(R6_22596) * std::sin(t_22595)), ((std::cos(R6_22596) * std::cos(num(el2_22578))) + ((std::sin(R6_22596) * std::sin(num(el2_22578))) * std::cos(t_22595)))); Value p_22599 = ((e_22597 > (-0.01)) ? ({ const Value t37621[] = {add(az_22580, Value(da_22598)), Value(e_22597)}; call(turn9_22577, undefined, t37621, uint32_t(2)); }) : null);
if (!truthy(p_22599)) {
{
(void)(pen7_22593 = false);
continue;
}
}
if (pen7_22593) { (void)({ const Value t37622 = c2_22187->v; ({ const Value t37623[] = {element(p_22599, 0.0), element(p_22599, 1.0)}; invoke(t37622, NM(276), SITE(24118), t37623, uint32_t(2)); }); });
 } else { (void)({ const Value t37624 = c2_22187->v; ({ const Value t37625[] = {element(p_22599, 0.0), element(p_22599, 1.0)}; invoke(t37624, NM(326), SITE(24119), t37625, uint32_t(2)); }); });
 }
(void)(pen7_22593 = true);
}
} }
(void)({ Value t37628 = c2_22187->v; ({ const Value t37627 = ({ const Value t37626[] = {q2_22591, Value(((0.22 * a2_22579) * num(dim15_22592)))}; call(G.css2_2578, undefined, t37626, uint32_t(2)); }); set(t37628, NM(289), t37627, SITE(24120)); t37627; }); });
(void)({ const Value t37629 = c2_22187->v; invoke(t37629, NM(291), SITE(24121), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// picnic2 86260
Value f2540(double x_24443, Value y_24444, Value a2_24445, Box* c2_22187) { Globals& G = *now_; 
(void)({ Value t42346 = c2_22187->v; ({ const Value t42345 = ({ const Value t42344[] = {G.WHITE10_2655, a2_24445}; call(G.css2_2578, undefined, t42344, uint32_t(2)); }); set(t42346, NM(289), t42345, SITE(26802)); t42345; }); });
(void)({ const double t42347 = 1.2; set(c2_22187->v, NM(290), Value(t42347), SITE(26803)); t42347; });
(void)({ const Value t42348 = c2_22187->v; invoke(t42348, NM(119), SITE(26804), nullptr, uint32_t(0)); });
(void)({ const Value t42349 = c2_22187->v; ({ const Value t42350[] = {Value((x_24443 - 4.0)), Value((num(y_24444) - 2.0))}; invoke(t42349, NM(326), SITE(26805), t42350, uint32_t(2)); }); });
(void)({ const Value t42351 = c2_22187->v; ({ const Value t42352[] = {Value((x_24443 + 4.0)), Value((num(y_24444) - 2.0))}; invoke(t42351, NM(276), SITE(26806), t42352, uint32_t(2)); }); });
(void)({ const Value t42353 = c2_22187->v; ({ const Value t42354[] = {Value((x_24443 - 6.0)), add(y_24444, Value(1.4))}; invoke(t42353, NM(326), SITE(26807), t42354, uint32_t(2)); }); });
(void)({ const Value t42355 = c2_22187->v; ({ const Value t42356[] = {Value((x_24443 + 6.0)), add(y_24444, Value(1.4))}; invoke(t42355, NM(276), SITE(26808), t42356, uint32_t(2)); }); });
(void)({ const Value t42357 = c2_22187->v; ({ const Value t42358[] = {Value((x_24443 - 2.4)), Value((num(y_24444) - 2.0))}; invoke(t42357, NM(326), SITE(26809), t42358, uint32_t(2)); }); });
(void)({ const Value t42359 = c2_22187->v; ({ const Value t42360[] = {Value((x_24443 - 4.4)), add(y_24444, Value(5.0))}; invoke(t42359, NM(276), SITE(26810), t42360, uint32_t(2)); }); });
(void)({ const Value t42361 = c2_22187->v; ({ const Value t42362[] = {Value((x_24443 + 2.4)), Value((num(y_24444) - 2.0))}; invoke(t42361, NM(326), SITE(26811), t42362, uint32_t(2)); }); });
(void)({ const Value t42363 = c2_22187->v; ({ const Value t42364[] = {Value((x_24443 + 4.4)), add(y_24444, Value(5.0))}; invoke(t42363, NM(276), SITE(26812), t42364, uint32_t(2)); }); });
(void)({ const Value t42365 = c2_22187->v; invoke(t42365, NM(291), SITE(26813), nullptr, uint32_t(0)); });
return undefined;
}
// function 82852
Value w2642(const Call& c) { (void)c;   const Value X_24986 = c.fn->held_()[0];  Value i_24992 = c[0]; 
return Value((((equal(get(i_24992, NM(83), SITE(27496)), TX(486)) && !truthy(get(i_24992, NM(459), SITE(27497)))) && less(X_24986, get(i_24992, NM(103), SITE(27498)), 1)) && less(X_24986, get(i_24992, NM(101), SITE(27499)), 0)));
}
// function 86437
Value w2703(const Call& c) { (void)c;   Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25263 = c.fn->held_()[1]; const Value laneZ2_22455 = c.fn->held_()[2]; const Value world_22189 = c.fn->held_()[3]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22188 = c.fn->held_()[7]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22253 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22252 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22248 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22251 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22190 = c.fn->held_()[28]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22216 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22191 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22330 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22232 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2547(o_25263, f2701(o_25263, world_22189), undefined, world_22189, f3_22208, dz_22200, PX_22223, box11_22188, right3_22222, PY_22224, vel_22196, headlamp_22462, glare2_22262, thick_22264, c2_22187, L5_22245, time_22202, own9_22195, mo_22194, veh_22460, carX_22218, s2_22210, yh_22220, H0_22217, need3_22253, bore2_22252, SOFT11_22248, onGround_22251, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, land3_22205, v_22197, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, near14_22339, clearOf_22346, kit__22295, eye5_22216, note2_22293, rests_22191, LIT6_22330, facing_22232, w_22192);
}
// season 91935
Value f2843(Value l_26116, Value d_26117) { Globals& G = *now_; 
double k_26118 = Jround(num(d_26117));
if ((equal(get(G.season_7678, NM(152), SITE(28899)), Value(k_26118)) && equal(get(G.season_7678, NM(123), SITE(28900)), l_26116))) {
return get(G.season_7678, NM(117), SITE(28901));
}
double bare6_26119 = ({ Value t45598 = ({ const Value t45596[] = {d_26117, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45596, uint32_t(3)); }); Jmax(num(t45598), (1.0 - num(({ const Value t45597[] = {d_26117, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45597, uint32_t(3)); })))); });
(void)({ const double t45599 = k_26118; set(G.season_7678, NM(152), Value(t45599), SITE(28902)); t45599; });
(void)({ const Value t45600 = l_26116; set(G.season_7678, NM(123), t45600, SITE(28903)); t45600; });
return ({ const Value t45610 = ({ Obj* t45601 = object(5); copyInto(t45601, l_26116); t45601->put(NM(1647), ({ Value t45603 = ({ const Value t45602[] = {d_26117}; call(G.ASPEN_2929, undefined, t45602, uint32_t(1)); }); f2844(t45603, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_26119); })); t45601->put(NM(1648), ({ Value t45605 = ({ const Value t45604[] = {Value((less(add(d_26117, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_26117) - 14.0))))}; call(G.COTTON_2930, undefined, t45604, uint32_t(1)); }); f2844(t45605, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26119); })); t45601->put(NM(1649), ({ Value t45607 = ({ const Value t45606[] = {Value(Jmax(1.0, (num(d_26117) - 10.0)))}; call(G.POPLAR_2931, undefined, t45606, uint32_t(1)); }); f2844(t45607, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_26119); })); t45601->put(NM(15), ({ Value t45609 = ({ const Value t45608[] = {Value(Jmax(1.0, (num(d_26117) - 14.0)))}; call(G.COTTON_2930, undefined, t45608, uint32_t(1)); }); f2844(t45609, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26119); })); Value{t45601}; }); set(G.season_7678, NM(117), t45610, SITE(28904)); t45610; });
}
Value w2843(const Call& c) { (void)c;  return Value(f2843(c[0], c[1])); }
// function 92548
Value w2911(const Call& c) { (void)c;   const double w_26589 = num(c.fn->held_()[0]); const double h4_26588 = num(c.fn->held_()[1]); const Value K4_26592 = c.fn->held_()[2];  Value e_26594 = c[0]; 
return listed({Value((((10.0 - (w_26589 / 2.0)) + 0.5) + (num(e_26594) * 1.07))), Value((h4_26588 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26592, NM(507), SITE(29479))) * 2.0) - num(e_26594))))))});
}
// function 92616
Value w2915(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26572 = c.fn->held_()[0];  Value K4_26617 = c[0]; Value P16_26618 = c[1]; 
return ({ const Value t46594 = P16_26618; ({ const Value t46595[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46596 = K4_26617; ({ const Value t46597[] = {({ const Value t46598 = K4_26617; ({ const Value t46599[] = {({ const Value t46600 = get(K4_26617, NM(207), SITE(29492)); ({ const Value t46601[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46600, NM(193), SITE(29493), t46601, uint32_t(1)); }); }), ({ const Value t46602[] = {K4_26617, Value(double(i32(num(i_26572)) & i32(7.0))), Value(11.0)}; call(G.hue2_2936, undefined, t46602, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26617, NM(207), SITE(29494)), NM(65), SITE(29495))))))}; invoke(t46598, NM(480), SITE(29496), t46599, uint32_t(3)); }); })}; invoke(t46596, NM(479), SITE(29497), t46597, uint32_t(1)); }); })}; invoke(t46594, NM(488), SITE(29498), t46595, uint32_t(5)); }); });
}
// function 98939
Value w3020(const Call& c) { (void)c;   const Value K2_27331 = c.fn->held_()[0]; const Value X_27332 = c.fn->held_()[1]; const Value z_27333 = c.fn->held_()[2]; const Value i_27334 = c.fn->held_()[3];   
(void)({ const Value t48181 = K2_27331; ({ const Value t48182[] = {Value((num(X_27332) - 2.9)), z_27333, ({ Obj* t48183 = object(3); copyInto(t48183, ({ const Value t48184 = K2_27331; ({ const Value t48185[] = {i_27334}; invoke(t48184, NM(578), SITE(30438), t48185, uint32_t(1)); }); })); t48183->put(NM(361), TX(1324)); t48183->put(NM(818), TX(1501)); Value{t48183}; })}; invoke(t48181, NM(579), SITE(30439), t48182, uint32_t(3)); }); });
(void)({ const Value t48186 = K2_27331; ({ const Value t48187[] = {add(X_27332, Value(3.8)), z_27333, ({ Obj* t48188 = object(4); copyInto(t48188, ({ const Value t48189 = K2_27331; ({ const Value t48190[] = {add(i_27334, Value(1.0))}; invoke(t48189, NM(578), SITE(30440), t48190, uint32_t(1)); }); })); t48188->put(NM(84), ((Jmod(num(get(K2_27331, NM(507), SITE(30441))), 20.0) < 9.0) ? TX(1079) : TX(1078))); t48188->put(NM(297), Value(2.0)); t48188->put(NM(597), TX(2174)); Value{t48188}; })}; invoke(t48186, NM(579), SITE(30442), t48187, uint32_t(3)); }); });
return undefined;
}
// tarp 100290
Value w3066(const Call& c) { (void)c;     Value S44_27697 = c[0]; Value x_27698 = c[1]; Value w_27699 = c[2]; Value h4_27700 = c[3]; Value col_27701 = c[4]; Value t48938 = c[5]; if (t48938.undef()) t48938 = Value(object()); const Value t48939 = t48938; needObject(t48939); Value stripe_27702 = get(t48939, NM(348), SITE(30912)); Value t48940 = get(t48939, NM(675), SITE(30913)); if (t48940.undef()) t48940 = Value(0.25); Value slope2_27703 = t48940; 
const Value t48941 = S44_27697; needObject(t48941); Value P15_27704 = get(t48941, NM(892), SITE(30914)); Value mat5_27705 = get(t48941, NM(484), SITE(30915)); Value r4_27706 = get(t48941, NM(61), SITE(30916));
(void)({ const Value t48942 = P15_27704; ({ const Value t48943[] = {listed({listed({listed({Value(((num(x_27698) - (num(w_27699) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27698) - (num(w_27699) / 2.0)) + 0.1)), h4_27700})}), listed({listed({Value((num(add(x_27698, Value((num(w_27699) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27698, Value((num(w_27699) / 2.0)))) - 0.1)), add(h4_27700, slope2_27703)})})}), get(S44_27697, NM(53), SITE(30917)), get(S44_27697, NM(407), SITE(30918))}; invoke(t48942, NM(210), SITE(30919), t48943, uint32_t(3)); }); });
Value top3_27707 = listed({listed({Value(((num(x_27698) - (num(w_27699) / 2.0)) - 0.3)), Value((num(h4_27700) - 0.16))}), listed({Value((num(x_27698) - (num(w_27699) / 2.0))), add(h4_27700, Value(0.12))}), listed({add(x_27698, Value((num(w_27699) * 0.1))), Value((num(add(h4_27700, Value((num(slope2_27703) * 0.6)))) - 0.05))}), listed({add(add(x_27698, Value((num(w_27699) / 2.0))), Value(0.1)), add(add(h4_27700, slope2_27703), Value(0.12))}), listed({add(add(x_27698, Value((num(w_27699) / 2.0))), Value(0.35)), Value((num(add(h4_27700, slope2_27703)) - 0.2))})}); Value low9_27708 = Value(array());
{ double e_27709 = 6.0;
for (; (e_27709 >= 0.0); (e_27709 = (e_27709 - 1.0))) {
(void)({ const Value t48945 = low9_27708; ({ const Value t48946[] = {listed({Value(({ double t48948 = ((num(x_27698) - (num(w_27699) / 2.0)) - 0.3); (t48948 + (({ Value t48947 = add(w_27699, Value(0.65)); (num(t48947) * e_27709); }) / 6.0)); })), Value(({ double t48952 = ({ double t48950 = ({ double t48949 = (num(h4_27700) - 0.18); (t48949 + (((num(slope2_27703) * e_27709) / 6.0) * 0.9)); }); (t48950 - (truthy(double(i32(e_27709) & i32(1.0))) ? 0.0 : 0.13)); }); (t48952 - (0.04 * num(({ const Value t48951[] = {Value((40.0 + e_27709))}; call(r4_27706, undefined, t48951, uint32_t(1)); })))); }))})}; invoke(t48945, NM(2), SITE(30920), t48946, uint32_t(1)); }); });
} }
(void)({ const Value t48953 = P15_27704; ({ const Value t48954[] = {({ Arr* t48955 = array(2); spread(t48955, top3_27707); spread(t48955, low9_27708); Value{t48955}; }), ({ const Value t48956[] = {col_27701}; call(mat5_27705, undefined, t48956, uint32_t(1)); })}; invoke(t48953, NM(487), SITE(30921), t48954, uint32_t(2)); }); });
if (truthy(stripe_27702)) {
{ double e_27710 = 0.0;
for (; (e_27710 < 3.0); (e_27710 = (e_27710 + 1.0))) {
{
double a2_27711 = ({ double t48958 = (num(x_27698) - (num(w_27699) / 2.0)); (t48958 + (num(w_27699) * (0.08 + (e_27710 * 0.33)))); }); double b_27712 = (num(w_27699) * 0.15); Value y_27713 = add(h4_27700, Value((num(slope2_27703) * (0.08 + (e_27710 * 0.33)))));
(void)({ const Value t48959 = P15_27704; ({ const Value t48960[] = {listed({listed({Value(a2_27711), add(y_27713, Value(0.08))}), listed({Value((a2_27711 + b_27712)), add(y_27713, Value(0.1))}), listed({Value(((a2_27711 + b_27712) + 0.06)), Value((num(y_27713) - 0.24))}), listed({Value((a2_27711 - 0.04)), Value((num(y_27713) - 0.24))})}), ({ const Value t48961[] = {stripe_27702}; call(mat5_27705, undefined, t48961, uint32_t(1)); }), Value(false)}; invoke(t48959, NM(487), SITE(30922), t48960, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 100790
Value w3085(const Call& c) { (void)c;   const Value w_27822 = c.fn->held_()[0];  Value __27850 = c[0]; Value e_27851 = c[1]; 
return listed({listed({Value(((num(w_27822) * num(e_27851)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27822) * num(e_27851)) / 15.0)), Value(4.5)})});
}
// function 101479
Value w3117(const Call& c) { (void)c;     Value a2_28041 = c[0]; Value b_28042 = c[1]; 
return Value(({ Value t49603 = element(b_28042, 2.0); (num(t49603) - num(element(a2_28041, 2.0))); }));
}
// function 103796
Value w3187(const Call& c) { (void)c;   const double X_28705 = num(c.fn->held_()[0]); const Value z_28679 = c.fn->held_()[1];  Value q2_28714 = c[0]; 
return Value(({ double t51073 = std::fabs((num(get(q2_28714, NM(103), SITE(32164))) - X_28705)); (t51073 < (45.0 + (num(z_28679) * 0.1))); }));
}
// oldbridge 109857
Value f3291(Value K2_29687) { Globals& G = *now_; 
const Value t53171 = K2_29687; needObject(t53171); Value c2_29688 = get(t53171, NM(186), SITE(33261)); Value css12_29689 = get(t53171, NM(479), SITE(33262)); Value mixc18_29690 = get(t53171, NM(480), SITE(33263)); Value L5_29691 = get(t53171, NM(207), SITE(33264)); Value PX_29692 = get(t53171, NM(523), SITE(33265)); Value PY_29693 = get(t53171, NM(524), SITE(33266)); Value f3_29694 = get(t53171, NM(116), SITE(33267)); Value dz_29695 = get(t53171, NM(517), SITE(33268)); Value box11_29696 = get(t53171, NM(488), SITE(33269)); Value right3_29697 = get(t53171, NM(526), SITE(33270)); double z_29698 = 104.0; double m3_29699 = (num(f3_29694) / num(add(Value(z_29698), dz_29695))); double deck4_29700 = 4.6; double G23_29701 = 13.0; Value near__29702 = ({ const Value t53172 = get(K2_29687, NM(450), SITE(33271)); ({ const Value t53173[] = {Value(function(w3292, "", 1, {}, 2))}; invoke(t53172, NM(70), SITE(33272), t53173, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29702, SITE(33273)))) {
return undefined;
}
for (Walk t53174(near__29702); t53174.next();) { Value b_29704 = t53174.now();
{
double a0_29705 = ({ Value t53178 = add(get(b_29704, NM(103), SITE(33274)), Value(40.0)); Jmax(num(t53178), (num(({ Value t53177 = get(K2_29687, NM(103), SITE(33275)); add(t53177, Value((({ Value t53176 = get(box11_29696, NM(7), SITE(33276)); (num(t53176) - num(({ const Value t53175[] = {get(K2_29687, NM(103), SITE(33277)), Value(z_29698)}; call(PX_29692, undefined, t53175, uint32_t(2)); }))); }) / m3_29699))); })) - 20.0)); }); double b0_29706 = ({ double t53181 = (num(get(b_29704, NM(101), SITE(33278))) - 40.0); Jmin(t53181, num(add(({ Value t53180 = get(K2_29687, NM(103), SITE(33279)); add(t53180, Value(((num(right3_29697) - num(({ const Value t53179[] = {get(K2_29687, NM(103), SITE(33280)), Value(z_29698)}; call(PX_29692, undefined, t53179, uint32_t(2)); }))) / m3_29699))); }), Value(20.0)))); });
if ((b0_29706 <= a0_29705)) {
continue;
}
Value gone2_29707 = ({ Value t53184 = get(b_29704, NM(103), SITE(33281)); add(t53184, Value(({ Value t53183 = get(b_29704, NM(85), SITE(33282)); (num(t53183) * (0.38 + (0.24 * num(({ const Value t53182[] = {Value(double(i32(num(get(b_29704, NM(103), SITE(33283)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t53182, uint32_t(2)); }))))); }))); }); Value col_29709 = ({ const Value t53185 = K2_29687; ({ const Value t53186[] = {Value(z_29698), ({ const Value t53187 = L5_29691; ({ const Value t53188[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t53187, NM(193), SITE(33284), t53188, uint32_t(1)); }); })}; invoke(t53185, NM(372), SITE(33285), t53186, uint32_t(2)); }); }); Value y_29710 = ({ const Value t53189[] = {Value(deck4_29700), Value(z_29698)}; call(PY_29693, undefined, t53189, uint32_t(2)); }); Value y02_29711 = ({ const Value t53190[] = {Value(0.0), Value(z_29698)}; call(PY_29693, undefined, t53190, uint32_t(2)); });
(void)({ const Value t53191 = c2_29688; invoke(t53191, NM(119), SITE(33286), nullptr, uint32_t(0)); });
{ double i_29713 = std::floor((a0_29705 / G23_29701));
for (; (i_29713 <= (b0_29706 / G23_29701)); (i_29713 = (i_29713 + 1.0))) {
{
double X_29714 = (i_29713 * G23_29701);
if ((less(Value(X_29714), add(get(b_29704, NM(103), SITE(33287)), Value(40.0)), 0) || (X_29714 > (num(get(b_29704, NM(101), SITE(33288))) - 40.0)))) {
continue;
}
Value x_29715 = ({ const Value t53193[] = {Value(X_29714), Value(z_29698)}; call(PX_29692, undefined, t53193, uint32_t(2)); }); double w_29716 = (1.5 * m3_29699);
if (!f3293(X_29714, gone2_29707, G23_29701)) {
(void)({ const Value t53194 = c2_29688; ({ const Value t53195[] = {Value((num(x_29715) - (w_29716 / 2.0))), add(y_29710, Value((0.9 * m3_29699))), Value(w_29716), Value(((num(y02_29711) - num(y_29710)) - (0.9 * m3_29699)))}; invoke(t53194, NM(120), SITE(33289), t53195, uint32_t(4)); }); });
} else {
(void)({ const Value t53196 = c2_29688; ({ const Value t53197[] = {Value((num(x_29715) - (w_29716 / 2.0))), add(y_29710, Value((2.6 * m3_29699))), Value(w_29716), Value(((num(y02_29711) - num(y_29710)) - (2.6 * m3_29699)))}; invoke(t53196, NM(120), SITE(33290), t53197, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t53200 = ({ const Value t53198[] = {({ const Value t53199[] = {col_29709, G.BLACK15_3436, Value(0.22)}; call(mixc18_29690, undefined, t53199, uint32_t(3)); })}; call(css12_29689, undefined, t53198, uint32_t(1)); }); set(c2_29688, NM(27), t53200, SITE(33291)); t53200; });
(void)({ const Value t53201 = c2_29688; invoke(t53201, NM(204), SITE(33292), nullptr, uint32_t(0)); });
(void)({ const Value t53203 = ({ const Value t53202[] = {get(K2_29687, NM(49), SITE(33293)), Value(0.5)}; call(css12_29689, undefined, t53202, uint32_t(2)); }); set(c2_29688, NM(289), t53203, SITE(33294)); t53203; });
(void)({ const double t53204 = 0.8; set(c2_29688, NM(290), Value(t53204), SITE(33295)); t53204; });
(void)({ const Value t53205 = c2_29688; invoke(t53205, NM(291), SITE(33296), nullptr, uint32_t(0)); });
(void)({ const Value t53206 = c2_29688; invoke(t53206, NM(119), SITE(33297), nullptr, uint32_t(0)); });
for (Walk t53207(listed({listed({Value(a0_29705), Value(Jmin(b0_29706, (num(gone2_29707) - (G23_29701 * 1.5))))}), listed({Value(Jmax(a0_29705, num(add(gone2_29707, Value((G23_29701 * 1.5)))))), Value(b0_29706)})})); t53207.next();) { const Value t53208 = listOf(t53207.now()); Value p_29717 = element(t53208, 0.0); Value q2_29718 = element(t53208, 1.0);
if (less(q2_29718, p_29717, 1)) {
(void)({ const Value t53209 = c2_29688; ({ const Value t53210[] = {({ const Value t53211[] = {p_29717, Value(z_29698)}; call(PX_29692, undefined, t53211, uint32_t(2)); }), y_29710, Value(((num(q2_29718) - num(p_29717)) * m3_29699)), Value((1.0 * m3_29699))}; invoke(t53209, NM(120), SITE(33298), t53210, uint32_t(4)); }); });
}
}
(void)({ const Value t53213 = ({ const Value t53212[] = {col_29709}; call(css12_29689, undefined, t53212, uint32_t(1)); }); set(c2_29688, NM(27), t53213, SITE(33299)); t53213; });
(void)({ const Value t53214 = c2_29688; invoke(t53214, NM(204), SITE(33300), nullptr, uint32_t(0)); });
(void)({ const Value t53215 = c2_29688; invoke(t53215, NM(291), SITE(33301), nullptr, uint32_t(0)); });
(void)({ const Value t53216 = c2_29688; invoke(t53216, NM(119), SITE(33302), nullptr, uint32_t(0)); });
{ double i_29719 = std::floor((a0_29705 / 6.5));
for (; (i_29719 <= (b0_29706 / 6.5)); (i_29719 = (i_29719 + 1.0))) {
{
double X_29720 = (i_29719 * 6.5);
if ((((f3293(X_29720, gone2_29707, G23_29701) || f3293((X_29720 + 6.5), gone2_29707, G23_29701)) || less(Value(X_29720), add(get(b_29704, NM(103), SITE(33303)), Value(40.0)), 0)) || (X_29720 > (num(get(b_29704, NM(101), SITE(33304))) - 46.0)))) {
continue;
}
Value x_29721 = ({ const Value t53218[] = {Value(X_29720), Value(z_29698)}; call(PX_29692, undefined, t53218, uint32_t(2)); }); Value x2_29722 = ({ const Value t53219[] = {Value((X_29720 + 6.5)), Value(z_29698)}; call(PX_29692, undefined, t53219, uint32_t(2)); });
(void)({ const Value t53220 = c2_29688; ({ const Value t53221[] = {x_29721, y_29710}; invoke(t53220, NM(326), SITE(33305), t53221, uint32_t(2)); }); });
(void)({ const Value t53222 = c2_29688; ({ const Value t53223[] = {x_29721, Value((num(y_29710) - (1.1 * m3_29699)))}; invoke(t53222, NM(276), SITE(33306), t53223, uint32_t(2)); }); });
(void)({ const Value t53224 = c2_29688; ({ const Value t53225[] = {x_29721, Value((num(y_29710) - (1.0 * m3_29699)))}; invoke(t53224, NM(326), SITE(33307), t53225, uint32_t(2)); }); });
(void)({ const Value t53226 = c2_29688; ({ const Value t53227[] = {x2_29722, Value((num(y_29710) - (1.0 * m3_29699)))}; invoke(t53226, NM(276), SITE(33308), t53227, uint32_t(2)); }); });
(void)({ const Value t53228 = c2_29688; ({ const Value t53229[] = {x_29721, Value((num(y_29710) - (0.55 * m3_29699)))}; invoke(t53228, NM(326), SITE(33309), t53229, uint32_t(2)); }); });
(void)({ const Value t53230 = c2_29688; ({ const Value t53231[] = {x2_29722, Value((num(y_29710) - (0.55 * m3_29699)))}; invoke(t53230, NM(276), SITE(33310), t53231, uint32_t(2)); }); });
}
} }
(void)({ const Value t53236 = ({ const Value t53232[] = {({ const Value t53233[] = {({ const Value t53234 = L5_29691; ({ const Value t53235[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t53234, NM(193), SITE(33311), t53235, uint32_t(1)); }); }), get(L5_29691, NM(49), SITE(33312)), Value(0.3)}; call(mixc18_29690, undefined, t53233, uint32_t(3)); }), Value(0.75)}; call(css12_29689, undefined, t53232, uint32_t(2)); }); set(c2_29688, NM(289), t53236, SITE(33313)); t53236; });
(void)({ const double t53237 = 0.9; set(c2_29688, NM(290), Value(t53237), SITE(33314)); t53237; });
(void)({ const Value t53238 = c2_29688; invoke(t53238, NM(291), SITE(33315), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 111700
Value w3332(const Call& c) { (void)c;   const double a2_30042 = num(c.fn->held_()[0]); const double w_30043 = num(c.fn->held_()[1]);  Value __30078 = c[0]; Value e_30079 = c[1]; 
return listed({listed({Value((a2_30042 + ((num(e_30079) * w_30043) / 4.0))), Value(0.5)}), listed({Value((a2_30042 + ((num(e_30079) * w_30043) / 4.0))), Value(3.1)})});
}
// function 115557
Value w3411(const Call& c) { (void)c;   const Value q2_30707 = c.fn->held_()[0]; Box* k_30796 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30797 = c[0]; 
return Value(({ double t55807 = ({ double t55804 = ({ double t55803 = ({ Value t55802 = ({ Value t55801 = get(q2_30707, NM(1718), SITE(34791)); element(t55801, k_30796->v); }); (num(t55802) - num(get(o_30797, NM(103), SITE(34792)))); }); (t55803 * num(get(o_30797, NM(370), SITE(34793)))); }); (t55804 - (num(get(o_30797, NM(85), SITE(34794))) / 2.0)); }); (t55807 < ({ double t55806 = (14.0 + (num(get(o_30797, NM(296), SITE(34795))) * 2.0)); (t55806 + (({ Value t55805 = get(o_30797, NM(296), SITE(34796)); (num(t55805) * num(get(o_30797, NM(296), SITE(34797)))); }) / 3.0)); })); }));
}
// r4 117453
Value f3472(Value n3_31278, Value Q6_31257, double key7_31262, Box* i_31269) { Globals& G = *now_; 
return ({ const Value t56707[] = {add(get(Q6_31257, NM(516), SITE(35435)), Value(key7_31262)), add(Value(7320.0), n3_31278), i_31269->v}; call(G.hash_268, undefined, t56707, uint32_t(3)); });
}
Value w3472(const Call& c) { (void)c; const Value Q6_31257 = c.fn->held_()[0]; const double key7_31262 = num(c.fn->held_()[1]); Box* i_31269 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3472(c[0], Q6_31257, key7_31262, i_31269)); }
// function 117856
Value w3526(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31497 = c.fn->held_()[0]; const double X_31502 = num(c.fn->held_()[1]); const Value r4_31501 = c.fn->held_()[2];   
return ({ const Value t57296 = U2_31497; ({ const Value t57297[] = {TX(2328), Value(X_31502), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57298[] = {Value(1.0)}; call(r4_31501, undefined, t57298, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3665, NM(1749), SITE(35762))}; invoke(t57296, NM(1152), SITE(35763), t57297, uint32_t(7)); }); });
}
// function 117864
Value w3531(const Call& c) { (void)c;   const Value K2_31495 = c.fn->held_()[0]; const Value Q6_31496 = c.fn->held_()[1]; const Value U2_31497 = c.fn->held_()[2];   
return f3540(K2_31495, Q6_31496, U2_31497, 58.2);
}
// streetGlass 118701
Value f3606(Value K2_32096) { Globals& G = *now_; 
for (Walk t58811(({ const Value t58812[] = {get(K2_32096, NM(515), SITE(36657)), Value((num(get(K2_32096, NM(103), SITE(36658))) - 3200.0)), add(get(K2_32096, NM(103), SITE(36659)), Value(3200.0))}; call(G.domesNear_3641, undefined, t58812, uint32_t(3)); })); t58811.next();) { Value d_32097 = t58811.now();
{
Value Q6_32098 = ({ const Value t58813[] = {get(K2_32096, NM(515), SITE(36660)), d_32097}; call(G.domePlace_3713, undefined, t58813, uint32_t(2)); }); const Value t58815 = listOf(({ const Value t58814[] = {K2_32096, Value(60.0), Value(60.0)}; call(G.span3_3705, undefined, t58814, uint32_t(3)); })); Value x02_32099 = element(t58815, 0.0); Value x12_32100 = element(t58815, 1.0);
if ((less(get(d_32097, NM(101), SITE(36661)), x02_32099, 1) && less(get(d_32097, NM(103), SITE(36662)), x12_32100, 0))) {
(void)f3478(K2_32096, Q6_32098);
}
(void)f3594(K2_32096, Q6_32098, TX(132));
}
}
return undefined;
}
// function 118822
Value w3633(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58996[] = {Value(0.014)}; call(G.space_3755, undefined, t58996, uint32_t(1)); });
}
// guests 119103
Value f3654(Value E2_32375, double view10_32376, Value turn8_32377, double big4_32378) { Globals& G = *now_; 
const Value t59275 = E2_32375; needObject(t59275); Value w_32379 = get(t59275, NM(515), SITE(37005)); Value c2_32380 = get(t59275, NM(186), SITE(37006)); Value L5_32381 = get(t59275, NM(207), SITE(37007)); Value box11_32382 = get(t59275, NM(488), SITE(37008)); Value right3_32383 = get(t59275, NM(526), SITE(37009)); Value yh_32384 = get(t59275, NM(872), SITE(37010)); Value f3_32385 = get(t59275, NM(116), SITE(37011)); Value time_32386 = get(t59275, NM(507), SITE(37012)); Value seed2_32387 = get(w_32379, NM(516), SITE(37013)); double wide4_32388 = (truthy(get(get(E2_32375, NM(268), SITE(37016)), NM(15), SITE(37017))) ? Jmin(1.0, (((num(right3_32383) - num(get(box11_32382, NM(7), SITE(37014)))) / 2.0) / num(f3_32385))) : std::atan((((num(right3_32383) - num(get(box11_32382, NM(7), SITE(37015)))) / 2.0) / num(f3_32385)))); double bright3_32389 = (0.75 + (0.25 * num(get(L5_32381, NM(549), SITE(37018)))));
{
Value e_32390 = f3638(seed2_32387, TX(610), time_32386);
if (truthy(e_32390)) {
{
Value v0_32391 = ({ const Value t59276[] = {w_32379, TX(610), get(e_32390, NM(126), SITE(37019)), Value(view10_32376)}; call(G.start_3768, undefined, t59276, uint32_t(4)); }); double d_32392 = (less(({ const Value t59277 = e_32390; ({ const Value t59278[] = {Value(4.0)}; invoke(t59277, NM(61), SITE(37020), t59278, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32393 = ({ const Value t59279[] = {add(v0_32391, Value(((d_32392 * ((1.3 * wide4_32388) + 0.3)) * ((2.0 * num(get(e_32390, NM(125), SITE(37021)))) - 1.0)))), Value(({ double t59282 = (0.3 + (0.14 * num(({ const Value t59280 = e_32390; ({ const Value t59281[] = {Value(5.0)}; invoke(t59280, NM(61), SITE(37022), t59281, uint32_t(1)); }); })))); (t59282 - (0.1 * Jpow(((2.0 * num(get(e_32390, NM(125), SITE(37023)))) - 1.0), 2.0))); }))}; call(turn8_32377, undefined, t59279, uint32_t(2)); });
if (truthy(p_32393)) {
{
(void)({ const Value t59283[] = {c2_32380, element(p_32393, 0.0), element(p_32393, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32389)}; call(G.dot2_3770, undefined, t59283, uint32_t(6)); });
(void)({ const Value t59285 = ({ const Value t59284[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32389))}; call(G.css2_2578, undefined, t59284, uint32_t(2)); }); set(c2_32380, NM(27), t59285, SITE(37024)); t59285; });
(void)({ const Value t59286 = c2_32380; ({ const Value t59287[] = {Value((num(element(p_32393, 0.0)) - 4.5)), Value((num(element(p_32393, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59286, NM(46), SITE(37025), t59287, uint32_t(4)); }); });
(void)({ const Value t59288 = c2_32380; ({ const Value t59289[] = {add(element(p_32393, 0.0), Value(1.5)), Value((num(element(p_32393, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59288, NM(46), SITE(37026), t59289, uint32_t(4)); }); });
if ((Jmod(num(time_32386), 2.4) < 0.16)) {
(void)({ const Value t59290[] = {c2_32380, element(p_32393, 0.0), element(p_32393, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3769, undefined, t59290, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32394 = f3638(seed2_32387, TX(2352), time_32386);
if (truthy(e_32394)) {
{
Value v0_32395 = ({ const Value t59291[] = {w_32379, TX(2352), get(e_32394, NM(126), SITE(37027)), Value(view10_32376)}; call(G.start_3768, undefined, t59291, uint32_t(4)); }); Value t_32396 = get(e_32394, NM(174), SITE(37028)); double h4_32397 = ((1.9 * num(t_32396)) * num(t_32396)); double d_32398 = (less(({ const Value t59292 = e_32394; ({ const Value t59293[] = {Value(4.0)}; invoke(t59292, NM(61), SITE(37029), t59293, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32399 = ((d_32398 * num(({ const Value t59294[] = {t_32396, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59294, uint32_t(3)); }))) * 7600.0); double D11_32400 = 17000.0; Value p_32401 = ({ const Value t59295[] = {add(add(v0_32395, Value((((num(({ const Value t59296 = e_32394; ({ const Value t59297[] = {Value(5.0)}; invoke(t59296, NM(61), SITE(37030), t59297, uint32_t(1)); }); })) - 0.5) * wide4_32388) * 0.9))), Value(std::atan((X_32399 / D11_32400)))), Value(std::atan((h4_32397 / D11_32400)))}; call(turn8_32377, undefined, t59295, uint32_t(2)); });
if (truthy(({ const Value t59299 = p_32401; !truthy(t59299) ? t59299 : Value(({ Value t59298 = element(p_32401, 1.0); less(t59298, Value((num(get(box11_32382, NM(8), SITE(37031))) - 40.0)), 1); })); }))) {
{
const Value t59300 = listOf(p_32401); Value x_32402 = element(t59300, 0.0); Value y_32403 = element(t59300, 1.0); double a2_32404 = Jmin(1.0, (num(t_32396) / 2.0)); double lean6_32405 = ((d_32398 * num(({ const Value t59301[] = {t_32396, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59301, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59302 = c2_32380; invoke(t59302, NM(35), SITE(37032), nullptr, uint32_t(0)); });
(void)({ const Value t59303 = c2_32380; ({ const Value t59304[] = {x_32402, y_32403}; invoke(t59303, NM(187), SITE(37033), t59304, uint32_t(2)); }); });
(void)({ const Value t59305 = c2_32380; ({ const Value t59306[] = {Value(((-lean6_32405) * (-1.0)))}; invoke(t59305, NM(279), SITE(37034), t59306, uint32_t(1)); }); });
Value g_32406 = ({ const Value t59307 = c2_32380; ({ const Value t59308[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32396))) * big4_32378))}; invoke(t59307, NM(301), SITE(37035), t59308, uint32_t(4)); }); }); double W9_32407 = ((3.0 + (0.22 * num(t_32396))) * big4_32378); double l_32408 = ((20.0 + (0.5 * num(t_32396))) * big4_32378);
(void)({ const Value t59309 = g_32406; ({ const Value t59310[] = {Value(0.0), ({ const Value t59311[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32404))}; call(G.css2_2578, undefined, t59311, uint32_t(2)); })}; invoke(t59309, NM(45), SITE(37036), t59310, uint32_t(2)); }); });
(void)({ const Value t59312 = g_32406; ({ const Value t59313[] = {Value(1.0), ({ const Value t59314[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2578, undefined, t59314, uint32_t(2)); })}; invoke(t59312, NM(45), SITE(37037), t59313, uint32_t(2)); }); });
(void)({ const Value t59315 = g_32406; set(c2_32380, NM(27), t59315, SITE(37038)); t59315; });
(void)({ const Value t59316 = c2_32380; invoke(t59316, NM(119), SITE(37039), nullptr, uint32_t(0)); });
(void)({ const Value t59317 = c2_32380; ({ const Value t59318[] = {Value((-1.0)), Value(0.0)}; invoke(t59317, NM(326), SITE(37040), t59318, uint32_t(2)); }); });
(void)({ const Value t59319 = c2_32380; ({ const Value t59320[] = {Value(((-W9_32407) * 0.8)), Value((l_32408 * 0.3)), Value((-W9_32407)), Value(l_32408)}; invoke(t59319, NM(327), SITE(37041), t59320, uint32_t(4)); }); });
(void)({ const Value t59321 = c2_32380; ({ const Value t59322[] = {Value(W9_32407), Value(l_32408)}; invoke(t59321, NM(276), SITE(37042), t59322, uint32_t(2)); }); });
(void)({ const Value t59323 = c2_32380; ({ const Value t59324[] = {Value((W9_32407 * 0.8)), Value((l_32408 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59323, NM(327), SITE(37043), t59324, uint32_t(4)); }); });
(void)({ const Value t59325 = c2_32380; invoke(t59325, NM(204), SITE(37044), nullptr, uint32_t(0)); });
(void)({ const Value t59326 = c2_32380; invoke(t59326, NM(40), SITE(37045), nullptr, uint32_t(0)); });
(void)({ const Value t59327[] = {c2_32380, x_32402, y_32403, Value((12.0 * big4_32378)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32404))}; call(G.lamp6_3769, undefined, t59327, uint32_t(6)); });
(void)({ const Value t59328[] = {c2_32380, x_32402, y_32403, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32404)}; call(G.dot2_3770, undefined, t59328, uint32_t(6)); });
if (less(t_32396, Value(26.0), 0)) {
(void)({ const Value t59329[] = {c2_32380, element(p_32401, 0.0), Value((num(yh_32384) - 2.0)), Value((60.0 * big4_32378)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32396) / 26.0))))}; call(G.lamp6_3769, undefined, t59329, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32409 = f3638(seed2_32387, TX(1540), time_32386);
if (truthy(e_32409)) {
{
Value v0_32410 = ({ const Value t59330[] = {w_32379, TX(1540), get(e_32409, NM(126), SITE(37046)), Value(view10_32376)}; call(G.start_3768, undefined, t59330, uint32_t(4)); }); Value way4_32411 = ({ Value t59334 = G.WAYS_3758; element(t59334, std::floor(({ Value t59333 = ({ const Value t59331 = e_32409; ({ const Value t59332[] = {Value(3.0)}; invoke(t59331, NM(61), SITE(37047), t59332, uint32_t(1)); }); }); (num(t59333) * num(lengthOf(G.WAYS_3758, SITE(37048)))); }))); }); double d_32412 = (less(({ const Value t59335 = e_32409; ({ const Value t59336[] = {Value(4.0)}; invoke(t59335, NM(61), SITE(37049), t59336, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32413 = (0.2 + (0.16 * num(({ const Value t59337 = e_32409; ({ const Value t59338[] = {Value(5.0)}; invoke(t59337, NM(61), SITE(37050), t59338, uint32_t(1)); }); })))); Value u_32414 = get(e_32409, NM(125), SITE(37051));
if (equal(way4_32411, TX(113))) {
{
Value p_32418 = ({ double t59340 = ((d_32412 * (wide4_32388 + 0.06)) * ((2.0 * num(u_32414)) - 1.0)); f3655(Value(t59340), ({ double t59339 = (el2_32413 + (0.02 * std::sin((num(u_32414) * 9.0)))); (t59339 + (0.012 * std::sin((num(time_32386) * 0.7)))); }), turn8_32377, v0_32410); }); double a2_32419 = (bright3_32389 * (0.62 + (0.38 * std::sin(({ double t59341 = (num(time_32386) * 0.9); (t59341 + (2.0 * std::sin((num(time_32386) * 0.23)))); })))));
if (truthy(p_32418)) {
{
(void)({ const Value t59342[] = {c2_32380, element(p_32418, 0.0), element(p_32418, 1.0), Value((15.0 * big4_32378)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32419))}; call(G.lamp6_3769, undefined, t59342, uint32_t(6)); });
(void)({ const Value t59343[] = {c2_32380, element(p_32418, 0.0), element(p_32418, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32419)}; call(G.dot2_3770, undefined, t59343, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32411, TX(591))) {
for (Walk t59344(listed({Value(0.0), Value(1.0)})); t59344.next();) { Value k_32420 = t59344.now();
{
double q2_32421 = ({ double t59345 = (num(time_32386) * 0.5); (t59345 + (num(k_32420) * M_PI)); }); Value p_32422 = ({ double t59346 = (((d_32412 * (wide4_32388 + 0.06)) * ((2.0 * num(u_32414)) - 1.0)) + (0.022 * std::cos(q2_32421))); f3655(Value(t59346), ((el2_32413 + (0.012 * std::sin(q2_32421))) + (0.03 * num(u_32414))), turn8_32377, v0_32410); });
if (truthy(p_32422)) {
{
(void)({ const Value t59347[] = {c2_32380, element(p_32422, 0.0), element(p_32422, 1.0), Value((11.0 * big4_32378)), (truthy(k_32420) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32389))}; call(G.lamp6_3769, undefined, t59347, uint32_t(6)); });
(void)({ const Value t59348[] = {c2_32380, element(p_32422, 0.0), element(p_32422, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32389)}; call(G.dot2_3770, undefined, t59348, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32411, TX(2353))) {
{
Value m3_32423 = f3655(Value(((d_32412 * (wide4_32388 + 0.2)) * ((2.0 * num(u_32414)) - 1.0))), (el2_32413 + 0.06), turn8_32377, v0_32410); double R6_32424 = (21.0 * big4_32378);
if (truthy(m3_32423)) {
{
double q2_32425 = ((-0.12) * d_32412); Value l_32426 = ({ const Value t59349 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59350[] = {Value(function(w3656, "", 1, {Value(q2_32425), Value(d_32412), m3_32423, Value(R6_32424)}, 2))}; invoke(t59349, NM(16), SITE(37052), t59350, uint32_t(1)); }); });
(void)({ const Value t59351 = c2_32380; invoke(t59351, NM(119), SITE(37053), nullptr, uint32_t(0)); });
(void)({ const Value t59352 = l_32426; ({ const Value t59353[] = {Value(function(w3657, "", 2, {c2_32380}, 2))}; invoke(t59352, NM(21), SITE(37054), t59353, uint32_t(1)); }); });
(void)({ const Value t59354 = c2_32380; invoke(t59354, NM(277), SITE(37055), nullptr, uint32_t(0)); });
(void)({ const Value t59355 = TX(2354); set(c2_32380, NM(27), t59355, SITE(37056)); t59355; });
(void)({ const Value t59356 = c2_32380; invoke(t59356, NM(204), SITE(37057), nullptr, uint32_t(0)); });
(void)({ const Value t59358 = ({ const Value t59357[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2578, undefined, t59357, uint32_t(2)); }); set(c2_32380, NM(289), t59358, SITE(37058)); t59358; });
(void)({ const double t59359 = 0.8; set(c2_32380, NM(290), Value(t59359), SITE(37059)); t59359; });
(void)({ const Value t59360 = c2_32380; invoke(t59360, NM(291), SITE(37060), nullptr, uint32_t(0)); });
for (Walk t59361(l_32426); t59361.next();) { Value p_32431 = t59361.now();
{
(void)({ const Value t59362[] = {c2_32380, element(p_32431, 0.0), element(p_32431, 1.0), Value((8.0 * big4_32378)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32389))}; call(G.lamp6_3769, undefined, t59362, uint32_t(6)); });
(void)({ const Value t59363[] = {c2_32380, element(p_32431, 0.0), element(p_32431, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32389))}; call(G.dot2_3770, undefined, t59363, uint32_t(6)); });
}
}
(void)({ const Value t59364[] = {c2_32380, element(m3_32423, 0.0), element(m3_32423, 1.0), Value((10.0 * big4_32378)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32386) * 1.1)))))}; call(G.lamp6_3769, undefined, t59364, uint32_t(6)); });
}
}
}
} else {
{
Value t_32432 = get(e_32409, NM(174), SITE(37061)); Value T6_32433 = get(e_32409, NM(1294), SITE(37062)); double off3_32434 = ({ double t59367 = (M_PI - num(v0_32410)); (t59367 - ({ double t59366 = G.TAU50_3750; (t59366 * Jround(({ double t59365 = (M_PI - num(v0_32410)); (t59365 / G.TAU50_3750); }))); })); }); double stay_32435 = ((((((off3_32434 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59368 = e_32409; ({ const Value t59369[] = {Value(6.0)}; invoke(t59368, NM(61), SITE(37063), t59369, uint32_t(1)); }); }))))) * wide4_32388); double go4_32436 = (num(T6_32433) - 1.1); double k_32437 = (less(t_32432, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32432) / 9.0)), 3.0)) : 1.0); double q2_32438 = (less(t_32432, Value(go4_32436), 1) ? Jpow(((num(t_32432) - go4_32436) / 1.1), 2.4) : 0.0); Value p_32439 = ({ Value t59371 = add(({ const Value t59370[] = {Value(((-d_32412) * (wide4_32388 + 0.1))), Value(stay_32435), Value(k_32437)}; call(G.mix3_265, undefined, t59370, uint32_t(3)); }), Value((((d_32412 * q2_32438) * 2.2) * wide4_32388))); f3655(t59371, (((el2_32413 + ((0.012 * std::sin((num(time_32386) * 0.6))) * (1.0 - q2_32438))) + (0.14 * (1.0 - k_32437))) + (0.5 * q2_32438)), turn8_32377, v0_32410); });
if (truthy(p_32439)) {
{
double r4_32440 = (11.0 * big4_32378); const Value t59372 = listOf(p_32439); Value x_32441 = element(t59372, 0.0); Value y_32442 = element(t59372, 1.0);
if ((q2_32438 > 0.0)) {
{
(void)({ const Value t59374 = ({ const Value t59373[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2578, undefined, t59373, uint32_t(2)); }); set(c2_32380, NM(289), t59374, SITE(37064)); t59374; });
(void)({ const double t59375 = 2.0; set(c2_32380, NM(290), Value(t59375), SITE(37065)); t59375; });
(void)({ const Value t59376 = c2_32380; invoke(t59376, NM(119), SITE(37066), nullptr, uint32_t(0)); });
(void)({ const Value t59377 = c2_32380; ({ const Value t59378[] = {x_32441, y_32442}; invoke(t59377, NM(326), SITE(37067), t59378, uint32_t(2)); }); });
(void)({ const Value t59379 = c2_32380; ({ const Value t59380[] = {Value((num(x_32441) - (((d_32412 * 90.0) * big4_32378) * Jmin(1.0, (q2_32438 * 6.0))))), add(y_32442, Value(((22.0 * big4_32378) * Jmin(1.0, (q2_32438 * 6.0)))))}; invoke(t59379, NM(276), SITE(37068), t59380, uint32_t(2)); }); });
(void)({ const Value t59381 = c2_32380; invoke(t59381, NM(291), SITE(37069), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59382[] = {c2_32380, x_32441, add(y_32442, Value(2.0)), Value((r4_32440 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32386) * 1.7)))))}; call(G.lamp6_3769, undefined, t59382, uint32_t(6)); });
(void)({ const Value t59383 = c2_32380; invoke(t59383, NM(35), SITE(37070), nullptr, uint32_t(0)); });
(void)({ const Value t59384 = c2_32380; ({ const Value t59385[] = {x_32441, y_32442}; invoke(t59384, NM(187), SITE(37071), t59385, uint32_t(2)); }); });
(void)({ const Value t59386 = c2_32380; ({ const Value t59387[] = {Value(((-0.06) * d_32412))}; invoke(t59386, NM(279), SITE(37072), t59387, uint32_t(1)); }); });
(void)({ const Value t59388 = c2_32380; invoke(t59388, NM(119), SITE(37073), nullptr, uint32_t(0)); });
(void)({ const Value t59389 = c2_32380; ({ const Value t59390[] = {Value((-r4_32440)), Value(0.0)}; invoke(t59389, NM(326), SITE(37074), t59390, uint32_t(2)); }); });
(void)({ const Value t59391 = c2_32380; ({ const Value t59392[] = {Value(((-r4_32440) * 0.4)), Value(((-r4_32440) * 0.34)), Value(0.0), Value(((-r4_32440) * 0.36))}; invoke(t59391, NM(327), SITE(37075), t59392, uint32_t(4)); }); });
(void)({ const Value t59393 = c2_32380; ({ const Value t59394[] = {Value((r4_32440 * 0.4)), Value(((-r4_32440) * 0.34)), Value(r4_32440), Value(0.0)}; invoke(t59393, NM(327), SITE(37076), t59394, uint32_t(4)); }); });
(void)({ const Value t59395 = c2_32380; ({ const Value t59396[] = {Value((r4_32440 * 0.4)), Value((r4_32440 * 0.2)), Value(0.0), Value((r4_32440 * 0.21))}; invoke(t59395, NM(327), SITE(37077), t59396, uint32_t(4)); }); });
(void)({ const Value t59397 = c2_32380; ({ const Value t59398[] = {Value(((-r4_32440) * 0.4)), Value((r4_32440 * 0.2)), Value((-r4_32440)), Value(0.0)}; invoke(t59397, NM(327), SITE(37078), t59398, uint32_t(4)); }); });
(void)({ const Value t59401 = ({ const Value t59399[] = {({ const Value t59400[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32381, NM(502), SITE(37079)))))}; call(G.mixc3_2579, undefined, t59400, uint32_t(3)); })}; call(G.css2_2578, undefined, t59399, uint32_t(1)); }); set(c2_32380, NM(27), t59401, SITE(37080)); t59401; });
(void)({ const Value t59402 = c2_32380; invoke(t59402, NM(204), SITE(37081), nullptr, uint32_t(0)); });
(void)({ const Value t59404 = ({ const Value t59403[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2578, undefined, t59403, uint32_t(2)); }); set(c2_32380, NM(289), t59404, SITE(37082)); t59404; });
(void)({ const double t59405 = 0.8; set(c2_32380, NM(290), Value(t59405), SITE(37083)); t59405; });
(void)({ const Value t59406 = c2_32380; invoke(t59406, NM(291), SITE(37084), nullptr, uint32_t(0)); });
{ double i_32443 = 0.0;
for (; (i_32443 < 5.0); (i_32443 = (i_32443 + 1.0))) {
{
double a2_32444 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59408 = (num(time_32386) * 2.2); (t59408 - (i_32443 * 1.1)); })))));
(void)({ const Value t59410 = ({ const Value t59409[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32444)}; call(G.css2_2578, undefined, t59409, uint32_t(2)); }); set(c2_32380, NM(27), t59410, SITE(37085)); t59410; });
(void)({ const Value t59411 = c2_32380; ({ const Value t59412[] = {Value(((((i_32443 - 2.0) * r4_32440) * 0.34) - 0.7)), Value((r4_32440 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59411, NM(46), SITE(37086), t59412, uint32_t(4)); }); });
}
} }
(void)({ const Value t59413 = c2_32380; invoke(t59413, NM(40), SITE(37087), nullptr, uint32_t(0)); });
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
// function 121745
Value w3764(const Call& c) { (void)c;   const double x_33264 = num(c.fn->held_()[0]); const Value name_33250 = c.fn->held_()[1]; const double h4_33266 = num(c.fn->held_()[2]); const double y_33265 = num(c.fn->held_()[3]); const double post2_33267 = num(c.fn->held_()[4]);  Value d_33268 = c[0]; 
return listed({listed({Value((x_33264 + (((num(d_33268) * num(lengthOf(name_33250, SITE(38176)))) * h4_33266) * 0.24))), Value(((y_33265 - 0.35) - post2_33267))}), listed({Value((x_33264 + (((num(d_33268) * num(lengthOf(name_33250, SITE(38177)))) * h4_33266) * 0.24))), Value((y_33265 - 0.3))})});
}
// function 122858
Value w3795(const Call& c) { (void)c;     Value q2_33555 = c[0]; 
return ({ const Value t61927 = get(q2_33555, NM(1118), SITE(38559)); truthy(t61927) ? t61927 : Value(0.0); });
}
// function 123617
Value w3872(const Call& c) { (void)c;   const Value a2_34094 = c.fn->held_()[0]; const Value w_34095 = c.fn->held_()[1];  Value __34106 = c[0]; Value e_34107 = c[1]; Value l_34108 = c[2]; 
Value x_34109 = ({ Value t63121 = add(a2_34094, Value(0.8)); add(t63121, Value(({ double t63120 = ((num(w_34095) - 1.6) * num(e_34107)); (t63120 / Jmax(3.0, (double(i32((num(w_34095) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_34109, Value(4.0)}), listed({x_34109, Value(5.2)})});
}
// r4 123745
Value f3876(double n3_34155, Value s2_34144) { Globals& G = *now_; 
return ({ const Value t63305[] = {s2_34144, Value(n3_34155), Value(39.0)}; call(G.hash_268, undefined, t63305, uint32_t(3)); });
}
// function 125236
Value w4013(const Call& c) { (void)c;   const double h4_35155 = num(c.fn->held_()[0]); const Value w_35158 = c.fn->held_()[1]; const Value K2_35152 = c.fn->held_()[2]; const Value s2_35156 = c.fn->held_()[3]; const double a2_35154 = num(c.fn->held_()[4]); const Value P15_35153 = c.fn->held_()[5]; const Value f3_35157 = c.fn->held_()[6];  const Value t66157 = listOf(c[0]); Value q2_35161 = element(t66157, 0.0); Value L__35162 = element(t66157, 1.0); Value e_35163 = c[1]; 
double y_35164 = ((h4_35155 - 0.9) - (num(e_35163) * 1.5)); double d_35165 = ((1.0 - num(w_35158)) * 0.9); Value up6_35168 = Value(array()); Value lo_35169 = Value(array());
{ double i_35172 = 0.0;
for (; (i_35172 <= 6.0); (i_35172 = (i_35172 + 1.0))) {
{
double u_35173 = (i_35172 / 6.0); double k_35174 = ((0.46 * (1.0 - (0.55 * u_35173))) * (0.8 + (0.2 * num(w_35158))));
(void)({ const Value t66159 = up6_35168; ({ const Value t66160[] = {listed({Value(f4015(u_35173, a2_35154, L__35162, w_35158)), Value(((y_35164 + f4014(u_35173, K2_35152, e_35163, s2_35156, d_35165, L__35162)) + k_35174))})}; invoke(t66159, NM(2), SITE(40626), t66160, uint32_t(1)); }); });
(void)({ const Value t66161 = lo_35169; ({ const Value t66162[] = {listed({Value(f4015(u_35173, a2_35154, L__35162, w_35158)), Value(((y_35164 + f4014(u_35173, K2_35152, e_35163, s2_35156, d_35165, L__35162)) - k_35174))})}; invoke(t66161, NM(2), SITE(40627), t66162, uint32_t(1)); }); });
}
} }
(void)({ const Value t66163 = P15_35153; ({ const Value t66164[] = {({ Arr* t66165 = array(5); spread(t66165, up6_35168); t66165->push(listed({Value(f4015(1.12, a2_35154, L__35162, w_35158)), Value(((y_35164 + f4014(1.0, K2_35152, e_35163, s2_35156, d_35165, L__35162)) + 0.42))})); t66165->push(listed({Value(f4015(1.05, a2_35154, L__35162, w_35158)), Value((y_35164 + f4014(1.0, K2_35152, e_35163, s2_35156, d_35165, L__35162)))})); t66165->push(listed({Value(f4015(1.12, a2_35154, L__35162, w_35158)), Value(((y_35164 + f4014(1.0, K2_35152, e_35163, s2_35156, d_35165, L__35162)) - 0.42))})); spread(t66165, ({ const Value t66166 = lo_35169; invoke(t66166, NM(59), SITE(40628), nullptr, uint32_t(0)); })); Value{t66165}; }), ({ const Value t66167[] = {q2_35161}; call(f3_35157, undefined, t66167, uint32_t(1)); })}; invoke(t66163, NM(487), SITE(40629), t66164, uint32_t(2)); }); });
(void)({ const Value t66168 = P15_35153; ({ const Value t66169[] = {Value(f4015(0.12, a2_35154, L__35162, w_35158)), Value(((y_35164 + f4014(0.12, K2_35152, e_35163, s2_35156, d_35165, L__35162)) + 0.08)), Value(0.15), ({ const Value t66170[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_35157, undefined, t66170, uint32_t(1)); }), Value(false)}; invoke(t66168, NM(349), SITE(40630), t66169, uint32_t(5)); }); });
if (less(get(P15_35153, NM(302), SITE(40631)), Value(4.0), 1)) {
(void)({ const Value t66171 = P15_35153; ({ const Value t66172[] = {({ const Value t66173 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t66174[] = {Value(function(w4016, "", 1, {Value(y_35164), Value(a2_35154), L__35162, w_35158, K2_35152, e_35163, s2_35156, Value(d_35165)}, 2))}; invoke(t66173, NM(16), SITE(40632), t66174, uint32_t(1)); }); }), ({ const Value t66175[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_35157, undefined, t66175, uint32_t(1)); }), Value(0.8)}; invoke(t66171, NM(210), SITE(40633), t66172, uint32_t(3)); }); });
}
return undefined;
}
// strollers 126481
Value f4035(Value K2_35364) { Globals& G = *now_; 
Value t_35365 = ({ const Value t66579[] = {K2_35364}; call(G.hourOf_3917, undefined, t66579, uint32_t(1)); }); double G23_35366 = 3.6; const Value t66580 = K2_35364; needObject(t66580); Value c2_35367 = get(t66580, NM(186), SITE(40898)); Value world_35368 = get(t66580, NM(515), SITE(40899)); Value d_35369 = ({ const Value t66581[] = {K2_35364}; call(G.dayOf2_3916, undefined, t66581, uint32_t(1)); }); bool dress9_35370 = less(get(get(K2_35364, NM(504), SITE(40900)), NM(542), SITE(40901)), Value(0.1), 0);
double any2_35371 = 0.0;
for (Walk t66582(listed({get(K2_35364, NM(613), SITE(40902)), get(K2_35364, NM(103), SITE(40903)), get(K2_35364, NM(614), SITE(40904))})); t66582.next();) { Value X_35372 = t66582.now();
if (truthy(({ Value t66587 = G.CROWD_4091; element(t66587, ({ Value t66584; t66584 = ({ const Value t66586 = ({ const Value t66585[] = {K2_35364, X_35372}; call(G.lookAt2_3985, undefined, t66585, uint32_t(2)); }); if (t66586.none()) goto L66583; get(t66586, NM(256), SITE(40905)); }); L66583: t66584; })); }))) {
(void)(any2_35371 = 1.0);
}
}
if (!truthy(any2_35371)) {
return undefined;
}
{ double row9_35373 = 0.0;
for (; (row9_35373 < 3.0); (row9_35373 = (row9_35373 + 1.0))) {
{ double i_35374 = std::floor(((num(get(K2_35364, NM(613), SITE(40906))) - 26.0) / G23_35366)); double e_35375 = std::ceil((num(add(get(K2_35364, NM(614), SITE(40907)), Value(26.0))) / G23_35366));
for (; (i_35374 <= e_35375); (i_35374 = (i_35374 + 1.0))) {
{
double s2_35376 = ({ double t66590 = (i_35374 * 3.0); (t66590 + row9_35373); }); Value h4_35377 = ({ const Value t66591[] = {Value(s2_35376), Value(71.0)}; call(G.hash_268, undefined, t66591, uint32_t(2)); }); double X0_35378 = (num(({ double t66593 = i_35374; add(Value(t66593), ({ const Value t66592[] = {Value(s2_35376), Value(72.0)}; call(G.hash_268, undefined, t66592, uint32_t(2)); })); })) * G23_35366); Value look7_35379 = ({ Value t66595; t66595 = ({ const Value t66597 = ({ const Value t66596[] = {K2_35364, Value(X0_35378)}; call(G.lookAt2_3985, undefined, t66596, uint32_t(2)); }); if (t66597.none()) goto L66594; get(t66597, NM(256), SITE(40908)); }); L66594: t66595; }); Value n3_35380 = element(G.CROWD_4091, look7_35379);
if (!truthy(n3_35380)) {
continue;
}
Value on14_35381 = ({ const Value t66598[] = {Value((((({ double t66603 = (num(n3_35380) * num(({ const Value t66600 = ({ const Value t66599 = element(G.BUSY_4093, look7_35379); truthy(t66599) ? t66599 : G.DAYTIME_4094; }); ({ const Value t66601[] = {t_35365}; call(t66600, undefined, t66601, uint32_t(1)); }); }))); (t66603 * (1.0 - (0.45 * num(({ const Value t66602[] = {Value((num(get(get(K2_35364, NM(504), SITE(40909)), NM(542), SITE(40910))) * 2.0))}; call(G.clamp4_264, undefined, t66602, uint32_t(1)); }))))); }) * 0.62) - num(h4_35377)) * 45.0))}; call(G.clamp4_264, undefined, t66598, uint32_t(1)); });
if ((((((less(on14_35381, Value(0.02), 0) || less(({ const Value t66604 = world_35368; ({ const Value t66605[] = {Value((X0_35378 - 24.0))}; invoke(t66604, NM(659), SITE(40911), t66605, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66606 = world_35368; ({ const Value t66607[] = {Value(X0_35378)}; invoke(t66606, NM(659), SITE(40912), t66607, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66608 = world_35368; ({ const Value t66609[] = {Value((X0_35378 + 24.0))}; invoke(t66608, NM(659), SITE(40913), t66609, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66611; t66611 = ({ const Value t66613 = ({ const Value t66612[] = {K2_35364, Value((X0_35378 - 25.0))}; call(G.lookAt2_3985, undefined, t66612, uint32_t(2)); }); if (t66613.none()) goto L66610; get(t66613, NM(256), SITE(40914)); }); L66610: t66611; }))) || !truthy(({ Value t66615; t66615 = ({ const Value t66617 = ({ const Value t66616[] = {K2_35364, Value((X0_35378 + 25.0))}; call(G.lookAt2_3985, undefined, t66616, uint32_t(2)); }); if (t66617.none()) goto L66614; get(t66617, NM(256), SITE(40915)); }); L66614: t66615; })))) {
continue;
}
double dir_35382 = (less(({ const Value t66618[] = {Value(s2_35376), Value(73.0)}; call(G.hash_268, undefined, t66618, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35383 = less(({ const Value t66619[] = {Value(s2_35376), Value(74.0)}; call(G.hash_268, undefined, t66619, uint32_t(2)); }), Value(0.14), 0); const Value t66623 = listOf((still13_35383 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66620[] = {get(K2_35364, NM(507), SITE(40916)), Value((0.8 + (0.75 * num(({ const Value t66621[] = {Value(s2_35376), Value(75.0)}; call(G.hash_268, undefined, t66621, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66622[] = {Value(s2_35376), Value(76.0)}; call(G.hash_268, undefined, t66622, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3979, undefined, t66620, uint32_t(5)); }))); Value u_35384 = element(t66623, 0.0); Value a2_35385 = element(t66623, 1.0);
if (((num(a2_35385) * num(on14_35381)) < 0.03)) {
continue;
}
Value g_35386 = get(c2_35367, NM(30), SITE(40917)); double z_35387 = ({ double t66625 = (46.2 - (row9_35373 * 1.35)); (t66625 + (0.5 * num(({ const Value t66624[] = {Value(s2_35376), Value(77.0)}; call(G.hash_268, undefined, t66624, uint32_t(2)); })))); }); double X_35388 = (X0_35378 + (dir_35382 * num(u_35384))); bool pair3_35389 = (!still13_35383 && less(({ const Value t66626[] = {Value(s2_35376), Value(78.0)}; call(G.hash_268, undefined, t66626, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66627 = ((num(g_35386) * num(a2_35385)) * num(on14_35381)); set(c2_35367, NM(30), Value(t66627), SITE(40918)); t66627; });

if (pair3_35389) {
(void)f4036((X_35388 - (dir_35382 * 0.75)), (s2_35376 + 50021.0), still13_35383, u_35384, look7_35379, dress9_35370, t_35365, K2_35364, z_35387, d_35369, dir_35382);
}
(void)f4036(X_35388, s2_35376, still13_35383, u_35384, look7_35379, dress9_35370, t_35365, K2_35364, z_35387, d_35369, dir_35382);
(void)({ const Value t66628 = g_35386; set(c2_35367, NM(30), t66628, SITE(40919)); t66628; });
}
} }
} }
return undefined;
}
// rail4 129766
Value f4103(double k_35924, double y02_35925, double y12_35926, Value col_35927, Value L5_35880, Value R6_35890, Value p_35910, Value q2_35911, Value side8_35918, Value at__35882) { 
return ({ const Value t67456 = L5_35880; ({ const Value t67457[] = {f4098(p_35910, ({ const Value t67458 = f4101(k_35924, side8_35918); ({ const Value t67459[] = {p_35910}; call(t67458, undefined, t67459, uint32_t(1)); }); }), Value(y02_35925), at__35882), f4098(q2_35911, ({ const Value t67460 = f4101(k_35924, side8_35918); ({ const Value t67461[] = {q2_35911}; call(t67460, undefined, t67461, uint32_t(1)); }); }), Value(y02_35925), at__35882), f4098(q2_35911, ({ const Value t67462 = f4101(k_35924, side8_35918); ({ const Value t67463[] = {q2_35911}; call(t67462, undefined, t67463, uint32_t(1)); }); }), Value(y12_35926), at__35882), f4098(p_35910, ({ const Value t67464 = f4101(k_35924, side8_35918); ({ const Value t67465[] = {p_35910}; call(t67464, undefined, t67465, uint32_t(1)); }); }), Value(y12_35926), at__35882), col_35927, Value(3.0)}; invoke(t67456, NM(767), SITE(41360), t67457, uint32_t(6)); }); });
}
// corner5 129870
Value f4122(Value t_36065, Value k_36066, Value L5_36006, Value m3_36061) { 
bool out__36067 = (equal(k_36066, TX(275)) || equal(k_36066, TX(2565))); Value c2_36068 = (equal(element(k_36066, 0.0), TX(2564)) ? get(t_36065, NM(537), SITE(41466)) : get(t_36065, NM(1795), SITE(41467)));
(void)({ const Value t67609 = L5_36006; ({ const Value t67610[] = {element(t_36065, k_36066), c2_36068, Value(0.0), Value(({ double t67611 = Jmod(num(get(t_36065, NM(481), SITE(41468))), 4000.0); (t67611 + (equal(k_36066, TX(275)) ? (-9.0) : (equal(k_36066, TX(2564)) ? (-4.0) : (equal(k_36066, TX(246)) ? 4.0 : 9.0)))); })), get(t_36065, NM(522), SITE(41469)), m3_36061, Value((out__36067 ? 0.06 : 1.0))}; invoke(t67609, NM(691), SITE(41470), t67610, uint32_t(7)); }); });
return undefined;
}
// N36 130286
Value f4214(double k_36482, double x_36483, Value sd_36444) { Globals& G = *now_; 
return ({ const Value t68506[] = {sd_36444, Value(k_36482), Value(x_36483)}; call(G.noise_269, undefined, t68506, uint32_t(3)); });
}
// function 130509
Value w4235(const Call& c) { (void)c;   const Value r4_36708 = c.fn->held_()[0]; Box* m3_36767 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36689 = c.fn->held_()[2]; Box* i_36707 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36703 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36705 = c.fn->held_()[5];  Value e_36769 = c[0]; 
return f4234(add(e_36769, Value((40.0 * num(m3_36767->v)))), sd_36689, i_36707, j_36703, side8_36705);
}
// high4 132195
double f4381(Value o_37901, Value B14_37856, double mid6_37869, double wide4_37870) { Globals& G = *now_; 
return ({ double t70803 = (G.TOP6_4348 + 0.75); (t70803 + (truthy(({ const Value t70802 = get(B14_37856, NM(885), SITE(43739)); !truthy(t70802) ? t70802 : Value((std::fabs((num(o_37901) - mid6_37869)) < Jmin((wide4_37870 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// function 132503
Value w4419(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38236 = c.fn->held_()[0]; const Value s2_38235 = c.fn->held_()[1];  Value h4_38237 = c[0]; 
return Value((equal(get(h4_38237, NM(271), SITE(44029)), e_38236) && ({ double t71428 = std::fabs((num(get(h4_38237, NM(481), SITE(44030))) - num(s2_38235))); less(Value(t71428), add(get(({ const Value t71427[] = {h4_38237}; call(G.niche_1541, undefined, t71427, uint32_t(1)); }), NM(295), SITE(44031)), Value(0.2)), 0); })));
}
// Y 132568
double f4427(Value v_38316, double h4_38286, double high4_38287, double k_38292) { 
return ((h4_38286 + (high4_38287 * 0.2)) + (num(v_38316) * k_38292));
}
// dim15 135624
Value f4557(Value c2_39368, double k_39369) { 
return listed({Value((num(element(c2_39368, 0.0)) * k_39369)), Value((num(element(c2_39368, 1.0)) * k_39369)), Value((num(element(c2_39368, 2.0)) * k_39369))});
}
// function 137917
Value w4619(const Call& c) { (void)c;     Value a2_39744 = c[0]; Value b_39745 = c[1]; 
return Value((num(a2_39744) - num(b_39745)));
}
// function 138108
Value w4668(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39773 = c.fn->held_()[0]; Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_40010 = c[0]; 
return Value(((((((!equal(q2_40010, s2_39773) && ({ Value t74306 = get(q2_40010, NM(126), SITE(45965)); less(t74306, get(s2_39773, NM(126), SITE(45966)), 1); })) && ({ Value t74308 = ({ const Value t74307[] = {get(q2_40010, NM(321), SITE(45967)), get(q2_40010, NM(322), SITE(45968)), get(s2_39773, NM(321), SITE(45969)), get(s2_39773, NM(322), SITE(45970))}; call(G.cross4_4518, undefined, t74307, uint32_t(4)); }); less(t74308, Value((less(get(s2_39773, NM(140), SITE(45972)), Value(30.0), 1) ? (0.25 * num(get(s2_39773, NM(4), SITE(45971)))) : 0.1)), 1); })) && ({ Value t74309 = get(q2_40010, NM(369), SITE(45973)); less(t74309, add(get(s2_39773, NM(368), SITE(45974)), Value(2.0)), 1); })) && ({ Value t74310 = get(q2_40010, NM(129), SITE(45975)); less(t74310, add(B14_39785->v, Value(0.2)), 0); })) && less(get(q2_40010, NM(140), SITE(45976)), Value(2.0), 1)) && !(less(get(s2_39773, NM(140), SITE(45977)), Value(20.0), 1) && ({ Value t74312 = get(q2_40010, NM(368), SITE(45978)); less(t74312, ({ Value t74311 = get(s2_39773, NM(368), SITE(45979)); add(t74311, Value((0.8 * num(get(s2_39773, NM(140), SITE(45980)))))); }), 1); }))));
}
// ds 138562
double f4736(Value x_40408, Value b_40409, Value sg_40367, double cs2_40376, double sn_40377) { 
return ({ double t74919 = (less(sg_40367, Value(0.0), 0) ? (num(x_40408) * cs2_40376) : ((-num(x_40408)) * cs2_40376)); (t74919 + (num(b_40409) * sn_40377)); });
}
// lamps2 138848
double f4782(Value x_40672, double X_40673, Value Y_40674, Value H7_40675, Value q2_40676) { Globals& G = *now_; 
double W9_40677 = Jround((num(H7_40675) * 0.37)); double s2_40678 = (num(H7_40675) / 7.3); double r4_40679 = (s2_40678 * 0.36); Value a2_40680 = ({ const Value t75215 = get(q2_40676, NM(396), SITE(46783)); truthy(t75215) ? t75215 : Value(0.0); }); double cx_40682 = (X_40673 + (W9_40677 / 2.0)); double d_40683 = (W9_40677 * 0.235); Value on14_40684 = TX(2619); Value M7_40685 = get(q2_40676, NM(1892), SITE(46784)); Value T6_40686 = get(q2_40676, NM(1893), SITE(46785));
(void)({ const Value t75216 = TX(2620); set(x_40672, NM(27), t75216, SITE(46786)); t75216; });
(void)({ const Value t75217 = TX(2621); set(x_40672, NM(289), t75217, SITE(46787)); t75217; });
(void)({ const double t75218 = 1.0; set(x_40672, NM(290), Value(t75218), SITE(46788)); t75218; });
(void)({ const Value t75219 = x_40672; invoke(t75219, NM(119), SITE(46789), nullptr, uint32_t(0)); });
(void)({ const Value t75220 = x_40672; ({ const Value t75221[] = {Value((X_40673 + 0.5)), add(Y_40674, Value(0.5)), Value(W9_40677), H7_40675, Value(5.0)}; invoke(t75220, NM(1634), SITE(46790), t75221, uint32_t(5)); }); });
(void)({ const Value t75222 = x_40672; invoke(t75222, NM(204), SITE(46791), nullptr, uint32_t(0)); });
(void)({ const Value t75223 = x_40672; invoke(t75223, NM(291), SITE(46792), nullptr, uint32_t(0)); });
(void)({ const Value t75224 = TX(2622); set(x_40672, NM(27), t75224, SITE(46793)); t75224; });
(void)({ const Value t75225 = x_40672; ({ const Value t75226[] = {Value((cx_40682 - 0.5)), add(Y_40674, Value(6.0)), Value(1.0), Value((num(H7_40675) - 12.0))}; invoke(t75225, NM(46), SITE(46794), t75226, uint32_t(4)); }); });

for (Walk t75227(listed({listed({Value((-d_40683)), T6_40686}), listed({Value(d_40683), M7_40685})})); t75227.next();) { const Value t75228 = listOf(t75227.now()); Value e_40695 = element(t75228, 0.0); Value l_40696 = element(t75228, 1.0);
{
(void)({ const double t75231 = (truthy(({ const Value t75230 = ({ const Value t75229 = get(q2_40676, NM(145), SITE(46795)); !truthy(t75229) ? t75229 : T6_40686; }); !truthy(t75230) ? t75230 : Value(less(e_40695, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40672, NM(30), Value(t75231), SITE(46796)); t75231; });
(void)({ Value t75235 = add(Value(cx_40682), e_40695); Value t75236 = f4783(Value(0.0), Y_40674, s2_40678); f4784(t75235, t75236, Value(!!truthy(({ Value t75233; t75233 = ({ const Value t75234 = l_40696; if (t75234.none()) goto L75232; get(t75234, NM(1894), SITE(46797)); }); L75232: t75233; }))), on14_40684, 0.86, x_40672, r4_40679); });
(void)({ Value t75240 = add(Value(cx_40682), e_40695); Value t75241 = f4783(Value(1.0), Y_40674, s2_40678); f4784(t75240, t75241, Value(!!truthy(({ Value t75238; t75238 = ({ const Value t75239 = l_40696; if (t75239.none()) goto L75237; get(t75239, NM(1621), SITE(46798)); }); L75237: t75238; }))), on14_40684, 0.86, x_40672, r4_40679); });
{ double i_40697 = 0.0;
for (; (i_40697 < 3.0); (i_40697 = (i_40697 + 1.0))) {
(void)({ Value t75245 = add(Value(cx_40682), e_40695); Value t75246 = f4783(Value((i_40697 + 2.0)), Y_40674, s2_40678); Value t75247 = ({ const Value t75244 = ({ const bool t75243 = less(e_40695, Value(0.0), 1); t75243 ? Value(t75243) : T6_40686; }); !truthy(t75244) ? t75244 : Value((truthy(get(q2_40676, NM(1895), SITE(46799))) ? equal(a2_40680, Value(3.0)) : equal(a2_40680, Value((i_40697 + 1.0))))); }); f4784(t75245, t75246, t75247, get(G.C_30, NM(32), SITE(46800)), MISSING, x_40672, r4_40679); });
} }
(void)({ Value t75248 = add(Value(cx_40682), e_40695); Value t75249 = f4783(Value(5.0), Y_40674, s2_40678); f4784(t75248, t75249, Value((less(a2_40680, Value(4.0), 3) && (less(e_40695, Value(0.0), 0) ? !!truthy(T6_40686) : !truthy(get(M7_40685, NM(159), SITE(46801)))))), TX(2623), MISSING, x_40672, r4_40679); });
(void)({ Value t75253 = add(Value(cx_40682), e_40695); Value t75254 = f4783(Value(6.0), Y_40674, s2_40678); bool t75255 = !!truthy(({ Value t75251; t75251 = ({ const Value t75252 = l_40696; if (t75252.none()) goto L75250; get(t75252, NM(159), SITE(46802)); }); L75250: t75251; })); f4784(t75253, t75254, Value(t75255), get(G.C_30, NM(24), SITE(46803)), MISSING, x_40672, r4_40679); });
}
}
(void)({ const double t75256 = 1.0; set(x_40672, NM(30), Value(t75256), SITE(46804)); t75256; });
if (truthy(({ const Value t75257 = get(q2_40676, NM(145), SITE(46805)); !truthy(t75257) ? t75257 : T6_40686; }))) {
{
double g_40698 = Jmin(4.0, (r4_40679 * 0.6));
(void)({ const Value t75258 = TX(200); set(x_40672, NM(289), t75258, SITE(46806)); t75258; });
(void)({ const double t75259 = 1.5; set(x_40672, NM(290), Value(t75259), SITE(46807)); t75259; });
(void)({ const Value t75260 = x_40672; invoke(t75260, NM(119), SITE(46808), nullptr, uint32_t(0)); });
(void)({ const Value t75261 = x_40672; ({ const Value t75262[] = {Value((((cx_40682 + d_40683) - r4_40679) - g_40698)), Value(((num(f4783(Value(0.0), Y_40674, s2_40678)) - r4_40679) - g_40698)), Value((2.0 * (r4_40679 + g_40698))), Value((s2_40678 + (2.0 * (r4_40679 + g_40698)))), Value(5.0)}; invoke(t75261, NM(1634), SITE(46809), t75262, uint32_t(5)); }); });
(void)({ const Value t75263 = x_40672; invoke(t75263, NM(291), SITE(46810), nullptr, uint32_t(0)); });
if (less(get(q2_40676, NM(145), SITE(46811)), Value(1.0), 1)) {
{
(void)({ const Value t75265 = ({ const Value t75264[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75264, uint32_t(2)); }); set(x_40672, NM(26), t75265, SITE(46812)); t75265; });
(void)({ const Value t75266 = TX(11); set(x_40672, NM(31), t75266, SITE(46813)); t75266; });
(void)({ const double t75267 = 3.0; set(x_40672, NM(290), Value(t75267), SITE(46814)); t75267; });
(void)({ const Value t75268 = TX(225); set(x_40672, NM(303), t75268, SITE(46815)); t75268; });
(void)({ const Value t75269 = TX(2624); set(x_40672, NM(289), t75269, SITE(46816)); t75269; });
(void)({ const Value t75270 = x_40672; ({ const Value t75271[] = {TX(2625), Value((cx_40682 + d_40683)), Value((num(Y_40674) - 4.0))}; invoke(t75270, NM(1896), SITE(46817), t75271, uint32_t(3)); }); });
(void)({ const Value t75272 = get(G.C_30, NM(39), SITE(46818)); set(x_40672, NM(27), t75272, SITE(46819)); t75272; });
(void)({ const Value t75273 = x_40672; ({ const Value t75274[] = {TX(2625), Value((cx_40682 + d_40683)), Value((num(Y_40674) - 4.0))}; invoke(t75273, NM(33), SITE(46820), t75274, uint32_t(3)); }); });
(void)({ const Value t75275 = TX(13); set(x_40672, NM(31), t75275, SITE(46821)); t75275; });
}
}
}
}
if (truthy(get(q2_40676, NM(632), SITE(46822)))) {
{
(void)({ const Value t75276 = TX(9); set(x_40672, NM(31), t75276, SITE(46823)); t75276; });
(void)({ const Value t75277 = TX(2626); set(x_40672, NM(1897), t75277, SITE(46824)); t75277; });

(void)({ const Value t75279 = ({ const Value t75278[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75278, uint32_t(2)); }); set(x_40672, NM(26), t75279, SITE(46825)); t75279; });
(void)f4785(0.0, 2.0, get(({ const Value t75280 = x_40672; ({ const Value t75281[] = {TX(2627)}; invoke(t75280, NM(28), SITE(46826), t75281, uint32_t(1)); }); }), NM(29), SITE(46827)), x_40672, X_40673, s2_40678, Y_40674);
if (truthy(get(M7_40685, NM(159), SITE(46828)))) {
(void)f4785(6.0, 1.0, get(({ const Value t75282 = x_40672; ({ const Value t75283[] = {TX(2628)}; invoke(t75282, NM(28), SITE(46829), t75283, uint32_t(1)); }); }), NM(29), SITE(46830)), x_40672, X_40673, s2_40678, Y_40674);
}
for (Walk t75284(({ Arr* t75286 = array(3); t75286->push(listed({Value(0.0), TX(2627), get(M7_40685, NM(1894), SITE(46831))})); t75286->push(listed({Value(1.0), TX(2629), get(M7_40685, NM(1621), SITE(46832))})); spread(t75286, (truthy(get(M7_40685, NM(159), SITE(46833))) ? listed({listed({Value(6.0), TX(2628), Value(1.0)})}) : Value(array()))); Value{t75286}; })); t75284.next();) { const Value t75285 = listOf(t75284.now()); Value i_40703 = element(t75285, 0.0); Value s22_40704 = element(t75285, 1.0); Value lit8_40705 = element(t75285, 2.0);
{
(void)({ const Value t75288 = ({ const Value t75287[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75287, uint32_t(2)); }); set(x_40672, NM(26), t75288, SITE(46834)); t75288; });
(void)({ const double t75289 = 3.0; set(x_40672, NM(290), Value(t75289), SITE(46835)); t75289; });
(void)({ const Value t75290 = TX(225); set(x_40672, NM(303), t75290, SITE(46836)); t75290; });
(void)({ const Value t75291 = TX(2624); set(x_40672, NM(289), t75291, SITE(46837)); t75291; });
(void)({ const Value t75292 = x_40672; ({ const Value t75293[] = {s22_40704, Value((X_40673 - 7.0)), f4783(i_40703, Y_40674, s2_40678)}; invoke(t75292, NM(1896), SITE(46838), t75293, uint32_t(3)); }); });
(void)({ const Value t75294 = (equal(i_40703, Value(6.0)) ? get(G.C_30, NM(24), SITE(46839)) : (truthy(lit8_40705) ? TX(2619) : get(G.C_30, NM(211), SITE(46840)))); set(x_40672, NM(27), t75294, SITE(46841)); t75294; });
(void)({ const Value t75295 = x_40672; ({ const Value t75296[] = {s22_40704, Value((X_40673 - 7.0)), f4783(i_40703, Y_40674, s2_40678)}; invoke(t75295, NM(33), SITE(46842), t75296, uint32_t(3)); }); });
}
}
(void)({ const Value t75297 = TX(13); set(x_40672, NM(31), t75297, SITE(46843)); t75297; });
(void)({ const Value t75298 = TX(2630); set(x_40672, NM(1897), t75298, SITE(46844)); t75298; });
}
}
return W9_40677;
}
// hash3 139171
double f4794(double q2_40774) { 
double s2_40775 = (std::sin(((q2_40774 * 91.7) + 3.1)) * 43758.5453);
return (s2_40775 - std::floor(s2_40775));
}
// on14 140203
Value f4875(Value e_41287, double i_41288, Value c2_41289, Value A3_41270, double X_41275) { 
Value p_41290 = f4874(e_41287, i_41288, A3_41270, X_41275);
(void)({ const Value t76543 = A3_41270; ({ const Value t76544[] = {p_41290, Value(0.38), c2_41289, Value(0.95)}; invoke(t76543, NM(1059), SITE(47563), t76544, uint32_t(4)); }); });
(void)({ const Value t76545 = A3_41270; ({ const Value t76546[] = {p_41290, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76545, NM(1059), SITE(47564), t76546, uint32_t(4)); }); });
return undefined;
}
// col 140455
Value f4905(Value X_41496, Value cache2_41478, Value sc_41471, Value out10_41473) { 
Value p_41497 = ({ const Value t77068 = cache2_41478; ({ const Value t77069[] = {X_41496}; invoke(t77068, NM(75), SITE(47929), t77069, uint32_t(1)); }); });
if (!truthy(p_41497)) {
(void)({ const Value t77070 = cache2_41478; ({ const Value t77071[] = {X_41496, (p_41497 = ({ const Value t77072 = sc_41471; ({ const Value t77073[] = {X_41496, out10_41473}; invoke(t77072, NM(178), SITE(47930), t77073, uint32_t(2)); }); }))}; invoke(t77070, NM(76), SITE(47931), t77071, uint32_t(2)); }); });
}
return p_41497;
}
// horizon 140874
Value f4962(Value sc_41879, Value w_41880, Value s2_41881) { Globals& G = *now_; 
Value id_41882 = get(get(w_41880, NM(104), SITE(48200)), NM(80), SITE(48201)); Value rows6_41883 = element(G.ROWS10_4683, id_41882); Value marks5_41884 = element(G.MARKS3_4685, id_41882); Value out10_41885 = Value(array());
if (truthy(({ const Value t77463 = get(w_41880, NM(457), SITE(48202)); truthy(t77463) ? t77463 : Value((!truthy(rows6_41883) && !truthy(marks5_41884))); }))) {
return out10_41885;
}
{ Value X_41886 = Value((num(s2_41881) - 1500.0)); double n3_41887 = 0.0;
for (; (({ Value t77465 = X_41886; less(t77465, add(s2_41881, Value(14000.0)), 0); }) && (n3_41887 < 40.0)); (n3_41887 = (n3_41887 + 1.0))) {
{
Value c2_41888 = ({ const Value t77466 = w_41880; ({ const Value t77467[] = {X_41886}; invoke(t77466, NM(455), SITE(48203), t77467, uint32_t(1)); }); });
(void)(X_41886 = add(get(c2_41888, NM(101), SITE(48204)), Value(0.5)));
Value l_41889 = ({ const Value t77469 = c2_41888; Value t77468 = get(t77469, NM(1941), SITE(48205)); if (!truthy(t77468)) { t77468 = ({ Arr* t77470 = array(2); spread(t77470, ({ const Value t77476 = ({ const Value t77475 = ({ Value t77472; t77472 = ({ const Value t77473 = marks5_41884; if (t77473.none()) goto L77471; ({ const Value t77474[] = {c2_41888}; call(t77473, undefined, t77474, uint32_t(1)); }); }); L77471: t77472; }); truthy(t77475) ? t77475 : Value(array()); }); ({ const Value t77477[] = {Value(function(w4963, "", 1, {}, 2))}; invoke(t77476, NM(16), SITE(48207), t77477, uint32_t(1)); }); })); spread(t77470, ({ const Value t77483 = ({ const Value t77482 = ({ Value t77479; t77479 = ({ const Value t77480 = rows6_41883; if (t77480.none()) goto L77478; ({ const Value t77481[] = {get(c2_41888, NM(329), SITE(48208))}; call(t77480, undefined, t77481, uint32_t(1)); }); }); L77478: t77479; }); truthy(t77482) ? t77482 : Value(array()); }); ({ const Value t77484[] = {Value(function(w4964, "", 1, {c2_41888, id_41882}, 2))}; invoke(t77483, NM(206), SITE(48209), t77484, uint32_t(1)); }); })); Value{t77470}; }); set(t77469, NM(1941), t77468, SITE(48206)); } t77468; });
for (Walk t77485(l_41889); t77485.next();) { Value g_41904 = t77485.now();
{
(void)({ const bool t77486 = true; set(g_41904, NM(57), Value(t77486), SITE(48210)); t77486; });
(void)({ const Value t77487 = TX(2689); set(g_41904, NM(603), t77487, SITE(48211)); t77487; });
(void)({ const Value t77489 = ({ Value t77488 = add(add(TX(2689), get(g_41904, NM(522), SITE(48212))), TX(115)); add(t77488, Value(Jround(num(get(g_41904, NM(103), SITE(48213)))))); }); set(g_41904, NM(221), t77489, SITE(48214)); t77489; });
if ((({ Value t77491 = ({ Value t77490 = get(g_41904, NM(103), SITE(48215)); add(t77490, Value((num(element(get(g_41904, NM(111), SITE(48216)), 0.0)) / 2.0))); }); less(t77491, Value((num(s2_41881) - 60.0)), 1); }) && ({ double t77492 = (num(get(g_41904, NM(103), SITE(48217))) - num(s2_41881)); (t77492 < ((num(get(g_41904, NM(522), SITE(48218))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t77493 = out10_41885; ({ const Value t77494[] = {g_41904}; invoke(t77493, NM(2), SITE(48219), t77494, uint32_t(1)); }); });
}
}
}
}
} }
return out10_41885;
}
// at19 144142
Value f5009(Value l_42174, Value y_42175, Value base11_42161, double N8_42165) { Globals& G = *now_; 
Value i_42176 = ({ const Value t77786[] = {Value((num(y_42175) - num(base11_42161))), Value(0.0), Value((N8_42165 - 1.0))}; call(G.clamp4_264, undefined, t77786, uint32_t(3)); }); double a2_42177 = std::floor(num(i_42176));
return ({ const Value t77787[] = {element(l_42174, a2_42177), element(l_42174, Jmin((N8_42165 - 1.0), (a2_42177 + 1.0))), Value((num(i_42176) - a2_42177))}; call(G.mix3_265, undefined, t77787, uint32_t(3)); });
}
// smooth3 144215
Value f5033(Value l_42286, double r4_42287) { 
Value have3_42288 = ({ const Value t78074 = ({ const Value t78072 = l_42286; ({ const Value t78073[] = {Value(function(w5034, "", 2, {}, 2))}; invoke(t78072, NM(16), SITE(48502), t78073, uint32_t(1)); }); }); ({ const Value t78075[] = {Value(function(w5035, "", 1, {}, 2))}; invoke(t78074, NM(70), SITE(48503), t78075, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42288, SITE(48504)))) {
return null;
}
return ({ const Value t78076 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t78077[] = {Value(function(w5036, "", 1, {l_42286, have3_42288, Value(r4_42287)}, 2))}; invoke(t78076, NM(16), SITE(48505), t78077, uint32_t(1)); }); });
}
// function 144421
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const double k_42497 = num(c.fn->held_()[0]); const double kS_42494 = num(c.fn->held_()[1]); const double S44_42493 = num(c.fn->held_()[2]);  Value __42507 = c[0]; Value x_42508 = c[1]; 
return ({ const Value t78282[] = {Value(std::floor(((3.0 + ((num(x_42508) - 3.5) / k_42497)) * kS_42494))), Value(0.0), Value((S44_42493 - 1.0))}; call(G.clamp4_264, undefined, t78282, uint32_t(3)); });
}
// plan 144877
Value w5155(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42555 = c.fn->held_()[0]; const Value len3_42570 = c.fn->held_()[1];  Value z_42955 = c[0]; 
return ({ const Value t79574[] = {get(E2_42555, NM(142), SITE(49395)), Value((num(z_42955) / num(len3_42570)))}; call(G.line6_4765, undefined, t79574, uint32_t(2)); });
}
// of4 144970
Value f5178(Value l_43041, Value base11_42815) { 
return Value(function(w5179, "", 1, {base11_42815, l_43041}, 2));
}
// function 145012
Value w5191(const Call& c) { (void)c;   const Value q2_43084 = c.fn->held_()[0]; const Value nor_42830 = c.fn->held_()[1];  const Value t79732 = listOf(c[0]); Value a2_43093 = element(t79732, 0.0); Value b_43094 = element(t79732, 1.0); 
return ({ const Value t79733[] = {element(element(nor_42830, a2_43093), b_43094)}; call(q2_43084, undefined, t79733, uint32_t(1)); });
}
// over21 145576
Value f5273(Value P15_43618, Value place9_43619) { Globals& G = *now_; 
Value w_43620 = ({ Value t79984; t79984 = ({ const Value t79985 = element(G.OUT2_2516, place9_43619); if (t79985.none()) goto L79983; element(t79985, 0.0); }); L79983: t79984; });
if (equal(w_43620, TX(2236))) {
{
Value top3_43621 = TX(2745);
(void)({ const Value t79986 = P15_43618; ({ const Value t79987[] = {add(top3_43621, TX(2746)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t79986, NM(127), SITE(49580), t79987, uint32_t(4)); }); });
(void)({ const Value t79988 = P15_43618; ({ const Value t79989[] = {top3_43621, Value(0.35), TX(70), Value(0.9)}; invoke(t79988, NM(117), SITE(49581), t79989, uint32_t(4)); }); });
(void)({ const Value t79990 = P15_43618; ({ const Value t79991[] = {TX(2747), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t79990, NM(117), SITE(49582), t79991, uint32_t(4)); }); });
}
}
if (equal(w_43620, TX(2748))) {
{
(void)({ const Value t79992 = P15_43618; ({ const Value t79993[] = {TX(2749), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t79992, NM(116), SITE(49583), t79993, uint32_t(2)); }); });
{ double q2_43623 = (-2.0);
for (; (q2_43623 <= 2.0); (q2_43623 = (q2_43623 + 1.0))) {
{
double a2_43624 = (q2_43623 * 0.7); double X_43625 = (30.0 + (std::sin(a2_43624) * 34.0)); double Y_43626 = ((-13.0) + (std::cos(a2_43624) * 34.0)); double S44_43627 = std::sin(a2_43624); double C7_43628 = std::cos(a2_43624);
(void)({ const Value t79995 = P15_43618; ({ const Value t79996[] = {glue({TX(89), f5274(12.0, (-6.4), S44_43627, C7_43628), TX(69), f5274(34.0, (-6.4), S44_43627, C7_43628), TX(69), f5274(34.0, 6.4, S44_43627, C7_43628), TX(69), f5274(12.0, 6.4, S44_43627, C7_43628), TX(91)}), TX(128)}; invoke(t79995, NM(116), SITE(49584), t79996, uint32_t(2)); }); });
{ double e_43632 = 14.0;
for (; (e_43632 < 34.0); (void)(e_43632 = (e_43632 + 2.4))) {
(void)({ const Value t79998 = P15_43618; ({ const Value t79999[] = {glue({TX(89), f5274(e_43632, (-6.6), S44_43627, C7_43628), TX(69), f5274(e_43632, 6.6, S44_43627, C7_43628)}), Value(0.8), TX(70), Value(0.6)}; invoke(t79998, NM(117), SITE(49585), t79999, uint32_t(4)); }); });
} }
(void)({ const Value t80000 = P15_43618; ({ const Value t80001[] = {glue({TX(89), f5274(33.0, (-6.0), S44_43627, C7_43628), TX(69), f5274(43.0, (-7.6), S44_43627, C7_43628), TX(69), f5274(43.0, 7.6, S44_43627, C7_43628), TX(69), f5274(33.0, 6.0, S44_43627, C7_43628), TX(91)}), TX(129)}; invoke(t80000, NM(116), SITE(49586), t80001, uint32_t(2)); }); });
(void)({ const Value t80002 = P15_43618; ({ const Value t80003[] = {glue({TX(89), f5274(33.0, (-6.0), S44_43627, C7_43628), TX(69), f5274(43.0, (-7.6), S44_43627, C7_43628), TX(69), f5274(43.0, 7.6, S44_43627, C7_43628), TX(69), f5274(33.0, 6.0, S44_43627, C7_43628), TX(91)}), Value(0.4), TX(70), Value(0.8)}; invoke(t80002, NM(117), SITE(49587), t80003, uint32_t(4)); }); });
(void)({ X_43625; undefined; });
(void)({ Y_43626; undefined; });
}
} }

(void)f5275(14.6, TX(70), P15_43618);
(void)f5275(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_43618);
(void)f5275(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_43618);
{ double q2_43635 = 0.0;
for (; (q2_43635 < 12.0); (q2_43635 = (q2_43635 + 1.0))) {
{
double a2_43636 = (({ double t80005 = q2_43635; (t80005 * G.TAU60_4769); }) / 12.0); double u_43637 = (30.0 + (std::sin(a2_43636) * 11.4)); double v_43638 = ((-13.0) + (std::cos(a2_43636) * 11.4));
(void)({ const Value t80006 = P15_43618; ({ const Value t80007[] = {glue({TX(89), Value((u_43637 - 0.6)), TX(1), Value(v_43638), TX(2750), Value((u_43637 + 0.6)), TX(1), Value(v_43638), TX(2750), Value((u_43637 - 0.6)), TX(1), Value(v_43638), TX(91)}), TX(152)}; invoke(t80006, NM(116), SITE(49588), t80007, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_43620, TX(2751))) {
{
(void)({ const Value t80008 = P15_43618; ({ const Value t80009[] = {TX(2752), TX(70), Value(0.9)}; invoke(t80008, NM(116), SITE(49589), t80009, uint32_t(3)); }); });
(void)({ const Value t80010 = P15_43618; ({ const Value t80011[] = {TX(2753), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t80010, NM(127), SITE(49590), t80011, uint32_t(4)); }); });
double far8_43639 = 0.46; Value ring7_43640 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t80012(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t80012.next();) { const Value t80013 = listOf(t80012.now()); Value x_43641 = element(t80013, 0.0); Value d_43642 = element(t80013, 1.0);
{
Value at19_43643 = Value(function(w5276, "at19", 2, {x_43641, d_43642}, 2));
{ double n3_43650 = (less(d_43642, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_43650 >= 0.0); (n3_43650 = (n3_43650 - 1.0))) {
{
double k_43651 = (1.0 / (1.0 + ((n3_43650 + 0.4) * 0.2))); double X_43652 = (num(add(x_43641, Value((num(d_43642) * 8.6)))) * k_43651); double Y_43653 = ((-9.6) * k_43651);
(void)({ const Value t80015 = P15_43618; ({ const Value t80016[] = {glue({TX(89), Value((X_43652 - ((num(d_43642) * 2.8) * k_43651))), TX(1), Value((Y_43653 - (2.8 * k_43651))), TX(69), Value(X_43652), TX(1), Value(Y_43653), TX(69), Value((X_43652 + ((num(d_43642) * 1.4) * k_43651))), TX(1), Value((Y_43653 + (2.2 * k_43651)))}), Value((2.6 * k_43651)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t80015, NM(117), SITE(49591), t80016, uint32_t(4)); }); });
(void)({ const Value t80017 = P15_43618; ({ const Value t80018[] = {glue({TX(89), Value((X_43652 + ((num(d_43642) * 0.2) * k_43651))), TX(1), Value((Y_43653 + (2.3 * k_43651))), TX(69), Value((X_43652 + ((num(d_43642) * 2.7) * k_43651))), TX(1), Value((Y_43653 + (1.7 * k_43651))), TX(69), Value((X_43652 + ((num(d_43642) * 2.4) * k_43651))), TX(1), Value((Y_43653 + (2.9 * k_43651))), TX(69), Value((X_43652 + ((num(d_43642) * 0.5) * k_43651))), TX(1), Value((Y_43653 + (3.1 * k_43651))), TX(91)}), TX(70)}; invoke(t80017, NM(116), SITE(49592), t80018, uint32_t(2)); }); });
}
} }
{
Value l_43654 = listed({({ const Value t80019[] = {Value((-7.0)), Value((-7.0)), Value(far8_43639)}; call(at19_43643, undefined, t80019, uint32_t(3)); }), ({ const Value t80020[] = {Value(7.0), Value((-7.0)), Value(far8_43639)}; call(at19_43643, undefined, t80020, uint32_t(3)); }), ({ const Value t80021[] = {Value((-7.0)), Value((-7.0))}; call(at19_43643, undefined, t80021, uint32_t(2)); }), ({ const Value t80022[] = {Value(7.0), Value((-7.0))}; call(at19_43643, undefined, t80022, uint32_t(2)); })}); Value xs_43655 = ({ const Value t80023 = l_43654; ({ const Value t80024[] = {Value(function(w5278, "", 1, {}, 2))}; invoke(t80023, NM(16), SITE(49593), t80024, uint32_t(1)); }); }); double a2_43656 = num(({ const Value t80025 = global(NM(14), SITE(49594)); ({ Arr* t80026 = array(1); spread(t80026, xs_43655); const Value t80026r = invoke(t80025, NM(134), SITE(49595), t80026->a, uint32_t(t80026->n)); keep(t80026); t80026r; }); })); double b_43657 = num(({ const Value t80027 = global(NM(14), SITE(49596)); ({ Arr* t80028 = array(1); spread(t80028, xs_43655); const Value t80028r = invoke(t80027, NM(130), SITE(49597), t80028->a, uint32_t(t80028->n)); keep(t80028); t80028r; }); })); Value hi_43658 = (({ Value t80029 = element(element(l_43654, 0.0), 0.0); less(t80029, element(element(l_43654, 1.0), 0.0), 0); }) ? listed({element(l_43654, 0.0), element(l_43654, 1.0)}) : listed({element(l_43654, 1.0), element(l_43654, 0.0)}));
(void)({ const Value t80030 = P15_43618; ({ const Value t80031[] = {glue({TX(89), Value(a2_43656), TX(2754), f5277((less(element(element(hi_43658, 0.0), 0.0), Value((a2_43656 + 0.01)), 2) ? element(hi_43658, 0.0) : listed({Value(a2_43656), Value((-9.0))}))), TX(69), f5277(element(hi_43658, 0.0)), TX(69), f5277(element(hi_43658, 1.0)), TX(69), f5277((less(element(element(hi_43658, 1.0), 0.0), Value((b_43657 - 0.01)), 3) ? element(hi_43658, 1.0) : listed({Value(b_43657), Value((-9.0))}))), TX(69), Value(b_43657), TX(2755)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t80030, NM(116), SITE(49598), t80031, uint32_t(2)); }); });
}
{ double j_43660 = 0.0;
for (; (j_43660 < 7.0); (j_43660 = (j_43660 + 1.0))) {
{
const Value t80033 = listOf(listed({element(ring7_43640, j_43660), element(ring7_43640, (j_43660 + 1.0))})); Value a2_43661 = element(t80033, 0.0); Value b_43662 = element(t80033, 1.0); double top3_43663 = ({ double t80036 = (num(({ Value t80034 = element(a2_43661, 1.0); add(t80034, element(b_43662, 1.0)); })) / 2.0); (t80036 - (num(({ Value t80035 = element(a2_43661, 0.0); add(t80035, element(b_43662, 0.0)); })) * 0.18)); });
(void)({ const Value t80037 = P15_43618; ({ const Value t80038[] = {glue({TX(89), f5277(({ Arr* t80039 = array(1); spread(t80039, a2_43661); const Value t80039r = call(at19_43643, undefined, t80039->a, uint32_t(t80039->n)); keep(t80039); t80039r; })), TX(69), f5277(({ Arr* t80040 = array(1); spread(t80040, b_43662); const Value t80040r = call(at19_43643, undefined, t80040->a, uint32_t(t80040->n)); keep(t80040); t80040r; })), TX(69), f5277(({ Arr* t80041 = array(2); spread(t80041, b_43662); t80041->push(Value(far8_43639)); const Value t80041r = call(at19_43643, undefined, t80041->a, uint32_t(t80041->n)); keep(t80041); t80041r; })), TX(69), f5277(({ Arr* t80042 = array(2); spread(t80042, a2_43661); t80042->push(Value(far8_43639)); const Value t80042r = call(at19_43643, undefined, t80042->a, uint32_t(t80042->n)); keep(t80042); t80042r; })), TX(91)}), ({ const Value t80043 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t80044[] = {Value(function(w5279, "", 1, {Value(top3_43663)}, 2))}; invoke(t80043, NM(16), SITE(49599), t80044, uint32_t(1)); }); })}; invoke(t80037, NM(116), SITE(49600), t80038, uint32_t(2)); }); });
}
} }
Value f3_43645 = add(add(TX(89), ({ const Value t80047 = ({ const Value t80045 = ring7_43640; ({ const Value t80046[] = {Value(function(w5280, "", 1, {at19_43643}, 2))}; invoke(t80045, NM(16), SITE(49601), t80046, uint32_t(1)); }); }); ({ const Value t80048[] = {TX(69)}; invoke(t80047, NM(17), SITE(49602), t80048, uint32_t(1)); }); })), TX(91));
(void)({ const Value t80049 = P15_43618; ({ const Value t80050[] = {f3_43645, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t80049, NM(127), SITE(49603), t80050, uint32_t(4)); }); });
(void)({ const Value t80051 = P15_43618; ({ const Value t80052[] = {f3_43645, Value(0.35), TX(70), Value(0.9)}; invoke(t80051, NM(117), SITE(49604), t80052, uint32_t(4)); }); });
for (Walk t80053(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t80053.next();) { Value q2_43666 = t80053.now();
{
const Value t80055 = listOf(({ Arr* t80054 = array(1); spread(t80054, q2_43666); const Value t80054r = call(at19_43643, undefined, t80054->a, uint32_t(t80054->n)); keep(t80054); t80054r; })); Value X_43667 = element(t80055, 0.0); Value Y_43668 = element(t80055, 1.0);
(void)({ const Value t80056 = P15_43618; ({ const Value t80057[] = {glue({TX(89), Value((num(X_43667) - 0.4)), TX(1), Y_43668, TX(2756), add(X_43667, Value(0.4)), TX(1), Y_43668, TX(2756), Value((num(X_43667) - 0.4)), TX(1), Y_43668, TX(91)}), TX(152)}; invoke(t80056, NM(116), SITE(49605), t80057, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// pits 147936
Value f5313(Value A3_43871, Value s2_43872, double from4_43873, Value K2_43874, Value L5_43875, double veil4_43876, double cover3_43877, Value wet7_43878) { Globals& G = *now_; 
Value w_43879 = get(A3_43871, NM(4), SITE(49801));
if (truthy(({ const Value t80356 = get(w_43879, NM(457), SITE(49802)); truthy(t80356) ? t80356 : get(A3_43871, NM(548), SITE(49803)); }))) {
return undefined;
}
Value age2_43880 = ({ const Value t80357[] = {w_43879}; call(G.ageOf_1930, undefined, t80357, uint32_t(1)); }); Value l_43881 = ({ const Value t80358 = age2_43880; ({ const Value t80359[] = {Value(from4_43873), add(s2_43872, Value(G.SEEN4_4893))}; invoke(t80358, NM(1975), SITE(49804), t80359, uint32_t(2)); }); }); Value gl_43882 = get(A3_43871, NM(537), SITE(49805)); Value T6_43883 = get(A3_43871, NM(1565), SITE(49806)); Value E2_43884 = get(A3_43871, NM(287), SITE(49807));
if (!truthy(lengthOf(l_43881, SITE(49808)))) {
return undefined;
}
double n3_43885 = 0.0;
for (Walk t80360(l_43881); t80360.next();) { Value p_43897 = t80360.now();
{
Value more8_43898 = ({ Value t80361 = G.MORE2_4901; element(t80361, get(p_43897, NM(152), SITE(49809))); }); double a0_43899 = (({ Value t80362 = get(p_43897, NM(103), SITE(49810)); (num(t80362) - num(get(p_43897, NM(85), SITE(49811)))); }) - num(more8_43898)); Value b0_43900 = add(({ Value t80363 = get(p_43897, NM(103), SITE(49812)); add(t80363, get(p_43897, NM(85), SITE(49813))); }), more8_43898); Value q2_43901 = ({ const Value t80364 = w_43879; ({ const Value t80365[] = {get(p_43897, NM(103), SITE(49814))}; invoke(t80364, NM(661), SITE(49815), t80365, uint32_t(1)); }); }); double r4_43902 = (({ double t80367 = G.OURS_289; (t80367 - num(({ const Value t80366[] = {q2_43901}; call(G.nearOf_298, undefined, t80366, uint32_t(1)); }))); }) - 0.01); double left_43903 = (({ double t80369 = G.OURS_289; (t80369 - num(({ const Value t80368[] = {q2_43901}; call(G.farOf_299, undefined, t80368, uint32_t(1)); }))); }) + 0.01); double x02_43904 = ({ double t80371 = Jmax(left_43903, (({ Value t80370 = get(p_43897, NM(7), SITE(49816)); (num(t80370) - num(get(p_43897, NM(4), SITE(49817)))); }) - num(more8_43898))); (t80371 - num(get(p_43897, NM(7), SITE(49818)))); }); double x12_43905 = ({ double t80373 = Jmin(r4_43902, num(add(({ Value t80372 = get(p_43897, NM(7), SITE(49819)); add(t80372, get(p_43897, NM(4), SITE(49820))); }), more8_43898))); (t80373 - num(get(p_43897, NM(7), SITE(49821)))); }); double m3_43906 = Jmax(1.0, std::ceil(({ double t80374 = (num(b0_43900) - a0_43899); (t80374 / G.STEP12_4895); })));
if ((((x12_43905 <= x02_43904) || less(b0_43900, Value(from4_43873), 0)) || ({ double t80376 = ({ double t80375 = n3_43885; (t80375 + ((m3_43906 * 6.0) * G.V2_4894)); }); less(Value(t80376), lengthOf(G.F4_4897, SITE(49822)), 1); }))) {
continue;
}
{ double i_43907 = 0.0;
for (; (i_43907 < m3_43906); (i_43907 = (i_43907 + 1.0))) {
{
double a3_43908 = (a0_43899 + (({ double t80378 = (num(b0_43900) - a0_43899); (t80378 * i_43907); }) / m3_43906)); double b2_43909 = (a0_43899 + (({ double t80379 = (num(b0_43900) - a0_43899); (t80379 * (i_43907 + 1.0)); }) / m3_43906)); Value ya_43910 = ({ const Value t80380 = w_43879; ({ const Value t80381[] = {Value(a3_43908)}; invoke(t80380, NM(42), SITE(49823), t80381, uint32_t(1)); }); }); Value yb_43911 = ({ const Value t80382 = w_43879; ({ const Value t80383[] = {Value(b2_43909)}; invoke(t80382, NM(42), SITE(49824), t80383, uint32_t(1)); }); });
(void)({ const Value t80384 = T6_43883; ({ const Value t80385[] = {Value(a3_43908), G.Q3_4898}; invoke(t80384, NM(81), SITE(49825), t80385, uint32_t(2)); }); });
(void)({ const Value t80386 = T6_43883; ({ const Value t80387[] = {Value(b2_43909), G.R4_4899}; invoke(t80386, NM(81), SITE(49826), t80387, uint32_t(2)); }); });
for (Walk t80388(G.CORNER3_4900); t80388.next();) { const Value t80389 = listOf(t80388.now()); Value e_43912 = element(t80389, 0.0); Value k2_43913 = element(t80389, 1.0);
{
Value t_43914 = (truthy(e_43912) ? G.R4_4899 : G.Q3_4898); double o_43915 = (less(k2_43913, Value(0.0), 0) ? x02_43904 : x12_43905); Value z_43916 = add(get(p_43897, NM(7), SITE(49827)), Value(o_43915));
(void)({ Value t80394 = G.F4_4897; double t80395 = ({ const double t80392 = n3_43885; n3_43885 = (t80392 + 1.0); t80392; }); ({ const double t80393 = ({ Value t80391 = ({ Value t80390 = get(t_43914, NM(7), SITE(49828)); add(t80390, Value((std::cos(num(get(t_43914, NM(60), SITE(49829)))) * num(z_43916)))); }); (num(t80391) - num(element(E2_43884, 0.0))); }); put(t80394, Value(t80395), Value(t80393)); t80393; }); });
(void)({ Value t80399 = G.F4_4897; double t80400 = ({ const double t80397 = n3_43885; n3_43885 = (t80397 + 1.0); t80397; }); ({ const double t80398 = ({ Value t80396 = (truthy(e_43912) ? yb_43911 : ya_43910); (num(t80396) - num(element(E2_43884, 1.0))); }); put(t80399, Value(t80400), Value(t80398)); t80398; }); });
(void)({ Value t80405 = G.F4_4897; double t80406 = ({ const double t80403 = n3_43885; n3_43885 = (t80403 + 1.0); t80403; }); ({ const double t80404 = ({ Value t80402 = ({ Value t80401 = get(t_43914, NM(522), SITE(49830)); add(t80401, Value((std::sin(num(get(t_43914, NM(60), SITE(49831)))) * num(z_43916)))); }); (num(t80402) - num(element(E2_43884, 2.0))); }); put(t80405, Value(t80406), Value(t80404)); t80404; }); });
(void)({ Value t80409 = G.F4_4897; ({ const double t80408 = o_43915; put(t80409, Value(({ const double t80407 = n3_43885; n3_43885 = (t80407 + 1.0); t80407; })), Value(t80408)); t80408; }); });
(void)({ Value t80413 = G.F4_4897; double t80414 = ({ const double t80411 = n3_43885; n3_43885 = (t80411 + 1.0); t80411; }); ({ const double t80412 = ({ double t80410 = (truthy(e_43912) ? b2_43909 : a3_43908); (t80410 - num(get(p_43897, NM(103), SITE(49832)))); }); put(t80413, Value(t80414), Value(t80412)); t80412; }); });
(void)({ Value t80418 = G.F4_4897; double t80419 = ({ const double t80416 = n3_43885; n3_43885 = (t80416 + 1.0); t80416; }); ({ const Value t80417 = ({ Value t80415 = get(p_43897, NM(152), SITE(49833)); add(t80415, Value(Jmin(0.9, num(get(p_43897, NM(64), SITE(49834)))))); }); put(t80418, Value(t80419), t80417); t80417; }); });
(void)({ Value t80422 = G.F4_4897; double t80423 = ({ const double t80420 = n3_43885; n3_43885 = (t80420 + 1.0); t80420; }); ({ const Value t80421 = get(p_43897, NM(7), SITE(49835)); put(t80422, Value(t80423), t80421); t80421; }); });
(void)({ Value t80426 = G.F4_4897; double t80427 = ({ const double t80424 = n3_43885; n3_43885 = (t80424 + 1.0); t80424; }); ({ const Value t80425 = get(p_43897, NM(516), SITE(49836)); put(t80426, Value(t80427), t80425); t80425; }); });
(void)({ Value t80430 = G.F4_4897; double t80431 = ({ const double t80428 = n3_43885; n3_43885 = (t80428 + 1.0); t80428; }); ({ const Value t80429 = get(p_43897, NM(472), SITE(49837)); put(t80430, Value(t80431), t80429); t80429; }); });
{ double c2_43917 = 0.0;
for (; (c2_43917 < 16.0); (c2_43917 = (c2_43917 + 1.0))) {
(void)({ Value t80436 = G.F4_4897; double t80437 = ({ const double t80434 = n3_43885; n3_43885 = (t80434 + 1.0); t80434; }); ({ const Value t80435 = ({ Value t80433 = get(p_43897, NM(365), SITE(49838)); element(t80433, c2_43917); }); put(t80436, Value(t80437), t80435); t80435; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_43885)) {
return undefined;
}
Value sun_43886 = get(get(K2_43874, NM(544), SITE(49839)), NM(501), SITE(49840)); double up6_43887 = Jmax(0.02, std::sin(num(get(sun_43886, NM(547), SITE(49841))))); double at19_43888 = ({ Value t80440 = add(s2_43872, Value(25.0)); Jmin(num(t80440), num(get(({ const Value t80438 = l_43881; ({ const Value t80439[] = {Value((-1.0))}; invoke(t80438, NM(81), SITE(49842), t80439, uint32_t(1)); }); }), NM(103), SITE(49843)))); }); Value k_43889 = ({ const Value t80441 = age2_43880; ({ const Value t80442[] = {Value(at19_43888)}; invoke(t80441, NM(256), SITE(49844), t80442, uint32_t(1)); }); }); Value Z7_43890 = ({ const Value t80443 = w_43879; ({ const Value t80444[] = {Value(at19_43888)}; invoke(t80443, NM(661), SITE(49845), t80444, uint32_t(1)); }); }); Value M7_43891 = f785(w_43879, Value(at19_43888)); Value a2_43893 = get(({ const Value t80445 = T6_43883; ({ const Value t80446[] = {s2_43872, G.Q3_4898}; invoke(t80445, NM(81), SITE(49846), t80446, uint32_t(2)); }); }), NM(60), SITE(49847)); Value b_43894 = get(({ const Value t80447 = T6_43883; ({ const Value t80448[] = {add(s2_43872, Value(60.0)), G.R4_4899}; invoke(t80447, NM(81), SITE(49848), t80448, uint32_t(2)); }); }), NM(60), SITE(49849)); const Value t80451 = listOf(({ const Value t80449 = age2_43880; ({ const Value t80450[] = {Value(at19_43888)}; invoke(t80449, NM(1538), SITE(49850), t80450, uint32_t(1)); }); })); Value mud_43895 = element(t80451, 0.0); Value sand3_43896 = element(t80451, 1.0);
(void)({ const Value t80452 = gl_43882; ({ const Value t80453[] = {TX(2765), made(SHAPE(786), {listed({Value(({ double t80454 = std::sin(num(get(sun_43886, NM(550), SITE(49851)))); (t80454 * std::cos(num(get(sun_43886, NM(547), SITE(49852))))); })), Value(up6_43887), Value(({ double t80455 = (-std::cos(num(get(sun_43886, NM(550), SITE(49853))))); (t80455 * std::cos(num(get(sun_43886, NM(547), SITE(49854))))); })), Value(({ double t80457 = Jmin(1.0, num(get(L5_43875, NM(513), SITE(49855)))); (t80457 * num(({ const Value t80456[] = {Value(std::sin(num(get(sun_43886, NM(547), SITE(49856))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t80456, uint32_t(3)); }))); }))}), listed({a2_43893, Value(((num(b_43894) - num(a2_43893)) / 60.0)), Value(cover3_43877), Value(veil4_43876)}), mud_43895, sand3_43896, wet7_43878, (truthy(({ const Value t80460 = get(M7_43891, NM(452), SITE(49860)); !truthy(t80460) ? t80460 : Value(!equal(get(M7_43891, NM(452), SITE(49861)), TX(92))); })) ? ({ const Value t80458 = f5314(get(M7_43891, NM(452), SITE(49857)), k_43889); ({ const Value t80459[] = {Value(function(w5316, "", 2, {}, 2))}; invoke(t80458, NM(16), SITE(49858), t80459, uint32_t(1)); }); }) : f5314(get(M7_43891, NM(452), SITE(49859)), k_43889)), listed({Value(1.78), Value((-num(add(({ double t80463 = (3.7 * (num(({ Value t80461 = get(Z7_43890, NM(126), SITE(49862)); add(t80461, get(Z7_43890, NM(302), SITE(49863))); })) - 1.0)); add(Value(t80463), ({ const Value t80462 = get(Z7_43890, NM(1430), SITE(49864)); truthy(t80462) ? t80462 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t80452, NM(855), SITE(49865), t80453, uint32_t(2)); }); });
(void)({ const Value t80464 = gl_43882; ({ const Value t80465[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80464, NM(76), SITE(49866), t80465, uint32_t(2)); }); });
(void)({ const Value t80466 = gl_43882; ({ const Value t80467[] = {TX(2765), G.F4_4897, Value(n3_43885)}; invoke(t80466, NM(780), SITE(49867), t80467, uint32_t(3)); }); });
return undefined;
}
// leg2 152185
Value f5366(Value c2_44407, Value a2_44408, double i_44409, Value tint4_44410) { Globals& G = *now_; 
Value cloth4_44411 = (({ Value t81524 = tint4_44410; equal(t81524, get(get(a2_44408, NM(256), SITE(50662)), NM(49), SITE(50663))); }) ? get(get(a2_44408, NM(256), SITE(50658)), NM(204), SITE(50659)) : get(get(a2_44408, NM(256), SITE(50660)), NM(57), SITE(50661)));
(void)(tint4_44410 = get(get(a2_44408, NM(256), SITE(50664)), NM(49), SITE(50665)));
Value s2_44412 = get(a2_44408, NM(103), SITE(50666)); double r4_44413 = (truthy(i_44409) ? 1.0 : (-1.0)); double b_44414 = (3.0 + (i_44409 * 3.0)); Value f3_44415 = element(s2_44412, (b_44414 + 2.0)); double C1_44416 = std::cos(num(f3_44415)); double S110_44417 = std::sin(num(f3_44415)); double sp_44418 = (r4_44413 * 0.1);
(void)({ Value t81525 = element(s2_44412, 0.0); Value t81526 = element(s2_44412, b_44414); Value t81527 = element(s2_44412, (b_44414 + 1.0)); double t81528 = G.TH_5050; f5363(Value(0.0), t81525, t81526, t81527, Value(t81528), Value(G.SH2_5051), Value(1.0)); });
(void)({ Value t81535 = ({ const Value t81529[] = {Value(0.0), Value((r4_44413 * 0.08))}; call(G.fx_5085, undefined, t81529, uint32_t(2)); }); Value t81536 = ({ const Value t81530[] = {Value((num(element(s2_44412, 0.0)) - 0.02))}; call(G.fy_5086, undefined, t81530, uint32_t(1)); }); Value t81537 = ({ const Value t81531[] = {element(G.J3_5079, 0.0), Value(sp_44418)}; call(G.fx_5085, undefined, t81531, uint32_t(2)); }); Value t81538 = ({ const Value t81532[] = {element(G.J3_5079, 1.0)}; call(G.fy_5086, undefined, t81532, uint32_t(1)); }); Value t81539 = ({ const Value t81533[] = {element(G.J3_5079, 2.0), Value(sp_44418)}; call(G.fx_5085, undefined, t81533, uint32_t(2)); }); Value t81540 = ({ const Value t81534[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81534, uint32_t(1)); }); f5364(c2_44407, 0.125, t81535, t81536, t81537, t81538, t81539, t81540, tint4_44410, cloth4_44411); });
double q2_44419 = (G.AN_5052 * 0.55); Value bx4_44420 = add(({ Value t81541 = element(G.J3_5079, 2.0); add(t81541, Value((G.BALL_5061 * C1_44416))); }), Value((q2_44419 * S110_44417))); double by3_44421 = (num(({ Value t81542 = element(G.J3_5079, 3.0); add(t81542, Value((G.BALL_5061 * S110_44417))); })) - (q2_44419 * C1_44416)); Value bend4_44422 = ((less(f3_44415, Value((-0.05)), 0) && (by3_44421 < 0.07)) ? Value(0.0) : f3_44415);
(void)({ const Value t81543 = c2_44407; invoke(t81543, NM(119), SITE(50667), nullptr, uint32_t(0)); });
(void)({ const Value t81544 = c2_44407; ({ const Value t81545[] = {({ const Value t81546[] = {add(({ Value t81547 = element(G.J3_5079, 2.0); add(t81547, Value((G.HEEL2_5057 * C1_44416))); }), Value((q2_44419 * S110_44417))), Value(sp_44418)}; call(G.fx_5085, undefined, t81546, uint32_t(2)); }), ({ const Value t81548[] = {Value((num(({ Value t81549 = element(G.J3_5079, 3.0); add(t81549, Value((G.HEEL2_5057 * S110_44417))); })) - (q2_44419 * C1_44416)))}; call(G.fy_5086, undefined, t81548, uint32_t(1)); })}; invoke(t81544, NM(326), SITE(50668), t81545, uint32_t(2)); }); });
(void)({ const Value t81550 = c2_44407; ({ const Value t81551[] = {({ const Value t81552[] = {bx4_44420, Value((sp_44418 + (r4_44413 * 0.02)))}; call(G.fx_5085, undefined, t81552, uint32_t(2)); }), ({ const Value t81553[] = {Value(by3_44421)}; call(G.fy_5086, undefined, t81553, uint32_t(1)); })}; invoke(t81550, NM(276), SITE(50669), t81551, uint32_t(2)); }); });
(void)({ const Value t81554 = c2_44407; ({ const Value t81555[] = {({ const Value t81556[] = {add(bx4_44420, Value((({ double t81557 = G.TOE_5058; (t81557 - G.BALL_5061); }) * std::cos(num(bend4_44422))))), Value((sp_44418 + (r4_44413 * 0.03)))}; call(G.fx_5085, undefined, t81556, uint32_t(2)); }), ({ const Value t81558[] = {Value((by3_44421 + (({ double t81559 = G.TOE_5058; (t81559 - G.BALL_5061); }) * std::sin(num(bend4_44422)))))}; call(G.fy_5086, undefined, t81558, uint32_t(1)); })}; invoke(t81554, NM(276), SITE(50670), t81555, uint32_t(2)); }); });
(void)({ const double t81562 = ({ double t81561 = ({ double t81560 = (less(G.Fk_5082, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81560, (0.075 * num(G.Fk_5082))); }); (t81561 + (less(G.Fk_5082, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44407, NM(290), Value(t81562), SITE(50671)); t81562; });
(void)({ const Value t81563 = (less(G.Fk_5082, Value(14.0), 0) ? get(get(a2_44408, NM(256), SITE(50672)), NM(1898), SITE(50673)) : tint4_44410); set(c2_44407, NM(289), t81563, SITE(50674)); t81563; });
(void)({ const Value t81564 = c2_44407; invoke(t81564, NM(291), SITE(50675), nullptr, uint32_t(0)); });
if (less(G.Fk_5082, Value(14.0), 3)) {
{
(void)({ const double t81565 = (0.075 * num(G.Fk_5082)); set(c2_44407, NM(290), Value(t81565), SITE(50676)); t81565; });
(void)({ const Value t81566 = get(get(a2_44408, NM(256), SITE(50677)), NM(1898), SITE(50678)); set(c2_44407, NM(289), t81566, SITE(50679)); t81566; });
(void)({ const Value t81567 = c2_44407; invoke(t81567, NM(291), SITE(50680), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 156784
Value w5432(const Call& c) { (void)c;   const Value q2_44790 = c.fn->held_()[0];  Value a2_44793 = c[0]; Value v_44794 = c[1]; Value i_44795 = c[2]; 
return add(a2_44793, Value((num(v_44794) * num(element(q2_44790, i_44795)))));
}
// theirs 156878
Value f5437(Value net5_44831, Value cars6_44832, Value shape12_44833) { Globals& G = *now_; 
Value i_44834 = get(net5_44831, NM(2028), SITE(51269));
if ((looseEqual(i_44834, null) || !truthy(element(cars6_44832, i_44834)))) {
return null;
}
Value kind3_44835 = ({ const Value t82481[] = {i_44834}; call(shape12_44833, undefined, t82481, uint32_t(1)); }); Value pos_44836 = Value(array()); Value tape2_44837 = ({ const Value t82482[] = {pos_44836, Value(10.0), Value(3.0)}; construct(G.Tape_5197, t82482, uint32_t(3)); }); Value coat3_44838 = ({ const Value t82483[] = {kind3_44835, ({ const Value t82484 = net5_44831; ({ const Value t82485[] = {TX(2592)}; invoke(t82484, NM(2029), SITE(51270), t82485, uint32_t(1)); }); })}; call(G.coatOf_5205, undefined, t82483, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44834, get(net5_44831, NM(2030), SITE(51271)), kind3_44835, coat3_44838, pos_44836, get(net5_44831, NM(707), SITE(51272)), Value(function(w5438, "now", 1, {net5_44831, tape2_44837, kind3_44835, coat3_44838}, 0))});
}
// field4 158083
Value f5456(Value me_45117, Value track3_45118, Value cars6_45119, double n3_45120, Value level2_45121, Value r4_45122) { Globals& G = *now_; 
Value T6_45123 = ({ const Value t83032[] = {get(me_45117, NM(532), SITE(51700)), track3_45118, get(me_45117, NM(2011), SITE(51701)), ({ const Value t83033 = get(me_45117, NM(449), SITE(51702)); truthy(t83033) ? t83033 : Value(1.0); })}; call(G.taken_5309, undefined, t83032, uint32_t(4)); }); double want_45124 = (num(T6_45123) * ({ Value t83036 = add(Value(1.0), element(G.BIAS_5300, level2_45121)); (num(t83036) - ({ Value t83035 = ({ const Value t83034[] = {get(track3_45118, NM(85), SITE(51703)), get(me_45117, NM(532), SITE(51704))}; call(G.longer2_5296, undefined, t83034, uint32_t(2)); }); (num(t83035) * num(get(element(G.LONG10_5295, level2_45121), NM(1146), SITE(51705)))); })); })); Value two11_45125 = ({ const Value t83037[] = {get(me_45117, NM(532), SITE(51706))}; call(G.bike_5305, undefined, t83037, uint32_t(1)); }); Value l_45126 = Value(array()); Value out10_45127 = Value(array()); Value far8_45128 = Value(array());
if (({ Value t83038 = get(me_45117, NM(532), SITE(51707)); !equal(t83038, Value(G.LORRY_5302)); })) {
{
for (Walk t83039(cars6_45119); t83039.next();) { Value i_45131 = t83039.now();
if (truthy(({ const Value t83044 = ({ const bool t83042 = (!equal(i_45131, get(me_45117, NM(532), SITE(51708))) && !truthy(({ const Value t83040 = G.LAW2_5304; ({ const Value t83041[] = {i_45131}; invoke(t83040, NM(84), SITE(51709), t83041, uint32_t(1)); }); }))); !t83042 ? Value(t83042) : f5453(i_45131); }); !truthy(t83044) ? t83044 : Value(equal(({ const Value t83043[] = {i_45131}; call(G.bike_5305, undefined, t83043, uint32_t(1)); }), two11_45125)); }))) {
(void)({ const Value t83045 = l_45126; ({ const Value t83046[] = {made(SHAPE(806), {i_45131, get(f5453(i_45131), NM(2011), SITE(51710)), ({ const Value t83047[] = {i_45131, track3_45118}; call(G.taken_5309, undefined, t83047, uint32_t(2)); }), TX(2), Value(1.0)})}; invoke(t83045, NM(2), SITE(51711), t83046, uint32_t(1)); }); });
}
}
}
}
Value near14_45129 = ({ const Value t83048 = l_45126; ({ const Value t83049[] = {Value(function(w5457, "", 1, {Value(want_45124)}, 2))}; invoke(t83048, NM(70), SITE(51712), t83049, uint32_t(1)); }); });
while (truthy(({ const bool t83050 = less(lengthOf(out10_45127, SITE(51713)), Value(n3_45120), 0); !t83050 ? Value(t83050) : lengthOf(near14_45129, SITE(51714)); }))) {
(void)({ const Value t83051 = out10_45127; ({ const Value t83052[] = {element(({ const Value t83053 = near14_45129; ({ const Value t83054[] = {Value(({ double t83056 = (num(lengthOf(near14_45129, SITE(51715))) - 1.0); Jmin(t83056, double(i32(({ Value t83055 = call(r4_45122, undefined, nullptr, uint32_t(0)); (num(t83055) * num(lengthOf(near14_45129, SITE(51716)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t83053, NM(540), SITE(51717), t83054, uint32_t(2)); }); }), 0.0)}; invoke(t83051, NM(2), SITE(51718), t83052, uint32_t(1)); }); });
}
if (less(lengthOf(out10_45127, SITE(51719)), Value(n3_45120), 0)) {
{
for (Walk t83057(l_45126); t83057.next();) { Value q2_45133 = t83057.now();
if ((!truthy(({ const Value t83058 = out10_45127; ({ const Value t83059[] = {q2_45133}; invoke(t83058, NM(443), SITE(51720), t83059, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_45133, NM(174), SITE(51721))) / want_45124) - 1.0)) < 0.2))) {
{
Value w_45134 = f5459(q2_45133, track3_45118, want_45124);
if (({ double t83060 = std::fabs(num(get(w_45134, NM(442), SITE(51722)))); (t83060 <= G.NEAR7_5301); })) {
(void)({ const Value t83061 = far8_45128; ({ const Value t83062[] = {w_45134}; invoke(t83061, NM(2), SITE(51723), t83062, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t83063 = far8_45128; ({ const Value t83064[] = {Value(function(w5458, "", 2, {}, 2))}; invoke(t83063, NM(78), SITE(51724), t83064, uint32_t(1)); }); });
while (truthy(({ const bool t83065 = less(lengthOf(out10_45127, SITE(51725)), Value(n3_45120), 0); !t83065 ? Value(t83065) : lengthOf(far8_45128, SITE(51726)); }))) {
(void)({ const Value t83066 = out10_45127; ({ const Value t83067[] = {({ const Value t83068 = far8_45128; invoke(t83068, NM(224), SITE(51727), nullptr, uint32_t(0)); })}; invoke(t83066, NM(2), SITE(51728), t83067, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_45127, SITE(51729)), Value(n3_45120), 0)) {
{
Value q2_45137 = made(SHAPE(806), {get(me_45117, NM(532), SITE(51730)), get(f5453(get(me_45117, NM(532), SITE(51731))), NM(2011), SITE(51732)), T6_45123, TX(2877), ({ const Value t83069 = get(me_45117, NM(449), SITE(51733)); truthy(t83069) ? t83069 : Value(1.0); })});
(void)({ const Value t83071 = ({ const Value t83070[] = {get(q2_45137, NM(532), SITE(51734)), track3_45118, get(q2_45137, NM(2011), SITE(51735)), get(q2_45137, NM(449), SITE(51736))}; call(G.taken_5309, undefined, t83070, uint32_t(4)); }); set(q2_45137, NM(174), t83071, SITE(51737)); t83071; });
(void)({ const Value t83072 = out10_45127; ({ const Value t83073[] = {q2_45137}; invoke(t83072, NM(2), SITE(51738), t83073, uint32_t(1)); }); });
}
}
{ double k_45138 = 0.0;
for (; ({ double t83075 = k_45138; less(Value(t83075), lengthOf(out10_45127, SITE(51739)), 0); }); (k_45138 = (k_45138 + 1.0))) {
{
Value q2_45139 = element(out10_45127, k_45138); double to2_45140 = (want_45124 * (1.0 + (0.012 * (num(call(r4_45122, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_45139, NM(174), SITE(51740))) / to2_45140) - 1.0)) > 0.003) && ({ Value t83076 = get(q2_45139, NM(532), SITE(51741)); !equal(t83076, get(me_45117, NM(532), SITE(51742))); }))) {
{
Value w_45141 = f5459(made(SHAPE(807), {get(q2_45139, NM(532), SITE(51743)), get(f5453(get(q2_45139, NM(532), SITE(51744))), NM(2011), SITE(51745))}), track3_45118, to2_45140);
if (({ double t83077 = std::fabs(num(get(w_45141, NM(442), SITE(51746)))); (t83077 < std::fabs(((num(get(q2_45139, NM(174), SITE(51747))) / to2_45140) - 1.0))); })) {
(void)({ const Value t83078 = w_45141; put(out10_45127, Value(k_45138), t83078); t83078; });
}
}
}
}
} }
Value who3_45130 = ({ const Value t83079 = G.DRIVERS_5299; invoke(t83079, NM(74), SITE(51748), nullptr, uint32_t(0)); });
for (Walk t83080(out10_45127); t83080.next();) { Value q2_45142 = t83080.now();
{
(void)({ const Value t83084 = element(({ const Value t83081 = who3_45130; ({ const Value t83082[] = {Value(double(i32(({ Value t83083 = call(r4_45122, undefined, nullptr, uint32_t(0)); (num(t83083) * num(lengthOf(who3_45130, SITE(51749)))); })) | i32(0.0))), Value(1.0)}; invoke(t83081, NM(540), SITE(51750), t83082, uint32_t(2)); }); }), 0.0); set(q2_45142, NM(425), t83084, SITE(51751)); t83084; });
(void)({ const Value t83085 = get(f5453(get(q2_45142, NM(532), SITE(51752))), NM(91), SITE(51753)); set(q2_45142, NM(91), t83085, SITE(51754)); t83085; });
}
}
return out10_45127;
}
// bubble2 163086
Value f5474(Value x_45210, Value text2_45211, Value a2_45212, double top3_45213, Value w_45214, double alpha_45215, Value wide4_45216) { Globals& G = *now_; if (missing(alpha_45215)) alpha_45215 = 1.0; if (missing(wide4_45216)) wide4_45216 = Value(128.0); 
if (!(alpha_45215 > 0.01)) {
return undefined;
}
(void)({ const Value t83170 = ({ const Value t83169[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83169, uint32_t(2)); }); set(x_45210, NM(26), t83170, SITE(51812)); t83170; });
Value words2_45217 = ({ const Value t83171 = text2_45211; ({ const Value t83172[] = {TX(67)}; invoke(t83171, NM(20), SITE(51813), t83172, uint32_t(1)); }); }); Value L5_45218 = listed({TX(2)});
for (Walk t83173(words2_45217); t83173.next();) { Value q2_45224 = t83173.now();
{
Value s2_45225 = (truthy(({ const Value t83176 = L5_45218; ({ const Value t83177[] = {Value((-1.0))}; invoke(t83176, NM(81), SITE(51815), t83177, uint32_t(1)); }); })) ? add(add(({ const Value t83174 = L5_45218; ({ const Value t83175[] = {Value((-1.0))}; invoke(t83174, NM(81), SITE(51814), t83175, uint32_t(1)); }); }), TX(67)), q2_45224) : q2_45224);
if (truthy(({ const bool t83182 = less(get(({ const Value t83178 = x_45210; ({ const Value t83179[] = {s2_45225}; invoke(t83178, NM(28), SITE(51816), t83179, uint32_t(1)); }); }), NM(29), SITE(51817)), wide4_45216, 1); !t83182 ? Value(t83182) : ({ const Value t83180 = L5_45218; ({ const Value t83181[] = {Value((-1.0))}; invoke(t83180, NM(81), SITE(51818), t83181, uint32_t(1)); }); }); }))) {
(void)({ const Value t83183 = L5_45218; ({ const Value t83184[] = {q2_45224}; invoke(t83183, NM(2), SITE(51819), t83184, uint32_t(1)); }); });
} else {
(void)({ const Value t83185 = s2_45225; put(L5_45218, Value((num(lengthOf(L5_45218, SITE(51820))) - 1.0)), t83185); t83185; });
}
}
}
double W9_45219 = num(add(({ const Value t83186 = global(NM(14), SITE(51821)); ({ Arr* t83187 = array(1); spread(t83187, ({ const Value t83188 = L5_45218; ({ const Value t83189[] = {Value(function(w5475, "", 1, {x_45210}, 2))}; invoke(t83188, NM(16), SITE(51822), t83189, uint32_t(1)); }); })); const Value t83187r = invoke(t83186, NM(130), SITE(51823), t83187->a, uint32_t(t83187->n)); keep(t83187); t83187r; }); }), Value(14.0))); double H7_45220 = ((num(lengthOf(L5_45218, SITE(51824))) * 14.0) + 8.0); Value l_45221 = ({ const Value t83190[] = {Value((num(a2_45212) - (W9_45219 * 0.5))), Value(4.0), Value(((num(w_45214) - W9_45219) - 4.0))}; call(G.clamp29_5442, undefined, t83190, uint32_t(3)); }); double y_45222 = Jmax(3.0, ((top3_45213 - H7_45220) - 7.0)); Value p_45223 = ({ const Value t83191[] = {a2_45212, add(l_45221, Value(10.0)), Value((num(add(l_45221, Value(W9_45219))) - 10.0))}; call(G.clamp29_5442, undefined, t83191, uint32_t(3)); });
(void)({ const Value t83192 = x_45210; invoke(t83192, NM(35), SITE(51825), nullptr, uint32_t(0)); });
(void)({ const double t83193 = alpha_45215; set(x_45210, NM(30), Value(t83193), SITE(51826)); t83193; });
(void)({ const Value t83194 = TX(2893); set(x_45210, NM(27), t83194, SITE(51827)); t83194; });
(void)({ const Value t83195 = G.INK8_5445; set(x_45210, NM(289), t83195, SITE(51828)); t83195; });
(void)({ const double t83196 = 1.2; set(x_45210, NM(290), Value(t83196), SITE(51829)); t83196; });
(void)({ const Value t83197 = x_45210; invoke(t83197, NM(119), SITE(51830), nullptr, uint32_t(0)); });
(void)({ const Value t83198 = x_45210; ({ const Value t83199[] = {l_45221, Value(y_45222), Value(W9_45219), Value(H7_45220), Value(6.0)}; invoke(t83198, NM(1634), SITE(51831), t83199, uint32_t(5)); }); });
(void)({ const Value t83200 = x_45210; invoke(t83200, NM(291), SITE(51832), nullptr, uint32_t(0)); });
(void)({ const Value t83201 = x_45210; invoke(t83201, NM(204), SITE(51833), nullptr, uint32_t(0)); });
(void)({ const Value t83202 = x_45210; invoke(t83202, NM(119), SITE(51834), nullptr, uint32_t(0)); });
(void)({ const Value t83203 = x_45210; ({ const Value t83204[] = {Value((num(p_45223) - 5.0)), Value(((y_45222 + H7_45220) - 0.6))}; invoke(t83203, NM(326), SITE(51835), t83204, uint32_t(2)); }); });
(void)({ const Value t83205 = x_45210; ({ const Value t83206[] = {p_45223, Value(((y_45222 + H7_45220) + 6.0))}; invoke(t83205, NM(276), SITE(51836), t83206, uint32_t(2)); }); });
(void)({ const Value t83207 = x_45210; ({ const Value t83208[] = {add(p_45223, Value(5.0)), Value(((y_45222 + H7_45220) - 0.6))}; invoke(t83207, NM(276), SITE(51837), t83208, uint32_t(2)); }); });
(void)({ const Value t83209 = x_45210; invoke(t83209, NM(204), SITE(51838), nullptr, uint32_t(0)); });
(void)({ const Value t83210 = x_45210; invoke(t83210, NM(119), SITE(51839), nullptr, uint32_t(0)); });
(void)({ const Value t83211 = x_45210; ({ const Value t83212[] = {Value((num(p_45223) - 5.0)), Value((y_45222 + H7_45220))}; invoke(t83211, NM(326), SITE(51840), t83212, uint32_t(2)); }); });
(void)({ const Value t83213 = x_45210; ({ const Value t83214[] = {p_45223, Value(((y_45222 + H7_45220) + 6.0))}; invoke(t83213, NM(276), SITE(51841), t83214, uint32_t(2)); }); });
(void)({ const Value t83215 = x_45210; ({ const Value t83216[] = {add(p_45223, Value(5.0)), Value((y_45222 + H7_45220))}; invoke(t83215, NM(276), SITE(51842), t83216, uint32_t(2)); }); });
(void)({ const Value t83217 = x_45210; invoke(t83217, NM(291), SITE(51843), nullptr, uint32_t(0)); });
(void)({ const Value t83218 = TX(2894); set(x_45210, NM(27), t83218, SITE(51844)); t83218; });
(void)({ const Value t83219 = TX(11); set(x_45210, NM(31), t83219, SITE(51845)); t83219; });
(void)({ const Value t83220 = L5_45218; ({ const Value t83221[] = {Value(function(w5476, "", 2, {x_45210, l_45221, Value(W9_45219), Value(y_45222)}, 2))}; invoke(t83220, NM(21), SITE(51846), t83221, uint32_t(1)); }); });
(void)({ const Value t83222 = x_45210; invoke(t83222, NM(40), SITE(51847), nullptr, uint32_t(0)); });
(void)({ const Value t83223 = TX(13); set(x_45210, NM(31), t83223, SITE(51848)); t83223; });
return listed({l_45221, Value(y_45222), Value(W9_45219), Value(H7_45220)});
}
// curve5 165332
Value w5490(const Call& c) { Globals& G = *now_; (void)c;     Value x_45306 = c[0]; Value L5_45307 = c[1]; Value l_45308 = c[2]; Value e_45309 = c[3]; Value y_45310 = c[4]; Value t83405 = c[5]; if (t83405.undef()) t83405 = Value(object()); const Value t83406 = t83405; needObject(t83406); Value t83407 = get(t83406, NM(522), SITE(52013)); if (t83407.undef()) t83407 = Value(23.0); Value z_45311 = t83407; Value t83408 = get(t83406, NM(1276), SITE(52014)); if (t83408.undef()) t83408 = TX(2923); Value grey2_45312 = t83408; Value inline_45313 = get(t83406, NM(2082), SITE(52015)); 
Value V5_45314 = ({ const Value t83409[] = {L5_45307, TX(1005)}; call(G.of3_5490, undefined, t83409, uint32_t(2)); });
(void)({ const Value t83411 = ({ const Value t83410[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83410, uint32_t(2)); }); set(x_45306, NM(26), t83411, SITE(52016)); t83411; });
Value nw_45315 = (truthy(inline_45313) ? add(get(({ const Value t83412 = x_45306; ({ const Value t83413[] = {get(V5_45314, NM(302), SITE(52017))}; invoke(t83412, NM(28), SITE(52018), t83413, uint32_t(1)); }); }), NM(29), SITE(52019)), Value(6.0)) : Value(0.0));
while ((less(z_45311, Value(11.0), 1) && ({ Value t83415 = ({ const Value t83414[] = {x_45306, V5_45314, Value(0.0), Value(0.0), z_45311, grey2_45312, Value(0.0)}; call(G.sweep_5489, undefined, t83414, uint32_t(7)); }); less(t83415, Value(((num(e_45309) - num(l_45308)) - num(nw_45315))), 1); }))) {
(void)(z_45311 = Value((num(z_45311) - 0.5)));
}
(void)({ const Value t83416[] = {x_45306, (truthy(inline_45313) ? get(V5_45314, NM(302), SITE(52020)) : get(V5_45314, NM(126), SITE(52021))), l_45308, (truthy(inline_45313) ? y_45310 : Value(((num(y_45310) - (num(z_45311) * 1.05)) - 3.0))), Value(12.0), ({ const Value t83417 = get(V5_45314, NM(186), SITE(52022)); truthy(t83417) ? t83417 : grey2_45312; })}; call(G.label_60, undefined, t83416, uint32_t(6)); });
(void)({ const Value t83418[] = {x_45306, V5_45314, add(l_45308, nw_45315), y_45310, z_45311, grey2_45312}; call(G.sweep_5489, undefined, t83418, uint32_t(6)); });
return undefined;
}
// function 173302
Value w5689(const Call& c) { (void)c;     Value __46165 = c[0]; Value k2_46166 = c[1]; 
return k2_46166;
}
// ctx 173155
Value f5697(Value s2_46180, Box* n3_46087, Value D11_46086) { 
Value st6_46181 = ({ const Value t85253 = get(s2_46180, NM(2212), SITE(53844)); truthy(t85253) ? t85253 : made(SHAPE(881), {Value(object()), Value(object())}); }); Value bests_46182 = ({ const Value t85256 = ({ const Value t85254 = global(NM(50), SITE(53845)); ({ const Value t85255[] = {get(get(s2_46180, NM(2104), SITE(53846)), NM(2086), SITE(53847))}; invoke(t85254, NM(71), SITE(53848), t85255, uint32_t(1)); }); }); ({ const Value t85257[] = {Value(function(w5698, "", 1, {}, 2))}; invoke(t85256, NM(16), SITE(53849), t85257, uint32_t(1)); }); }); Value best2_46183 = element(({ const Value t85258 = bests_46182; ({ const Value t85259[] = {Value(function(w5699, "", 2, {}, 2))}; invoke(t85258, NM(78), SITE(53850), t85259, uint32_t(1)); }); }), 0.0); Value both2_46184 = ({ const Value t85263 = ({ const Value t85260 = global(NM(50), SITE(53851)); ({ const Value t85261[] = {({ const Value t85262 = get(get(s2_46180, NM(2104), SITE(53852)), NM(57), SITE(53853)); truthy(t85262) ? t85262 : Value(object()); })}; invoke(t85260, NM(112), SITE(53854), t85261, uint32_t(1)); }); }); ({ const Value t85264[] = {Value(function(w5700, "", 1, {s2_46180}, 2))}; invoke(t85263, NM(208), SITE(53855), t85264, uint32_t(1)); }); });
return made(SHAPE(882), {s2_46180, get(st6_46181, NM(116), SITE(53856)), get(st6_46181, NM(2138), SITE(53857)), Value(f5696(s2_46180, D11_46086)), ({ const Value t85265 = D11_46086; ({ const Value t85266[] = {s2_46180}; invoke(t85265, NM(1463), SITE(53858), t85266, uint32_t(1)); }); }), ({ const Value t85267 = best2_46183; !truthy(t85267) ? t85267 : element(best2_46183, 1.0); }), (truthy(both2_46184) ? element(get(get(s2_46180, NM(2104), SITE(53859)), NM(2086), SITE(53860)), both2_46184) : Value(0.0)), (truthy(both2_46184) ? element(get(get(s2_46180, NM(2104), SITE(53861)), NM(57), SITE(53862)), both2_46184) : Value(0.0)), ({ const Value t85269 = get(get(st6_46181, NM(116), SITE(53863)), NM(154), SITE(53864)); !t85269.none() ? t85269 : Value((less(get(get(s2_46180, NM(2104), SITE(53865)), NM(2235), SITE(53866)), Value(4.0), 1) && (({ Value t85268 = get(get(s2_46180, NM(2104), SITE(53867)), NM(2235), SITE(53868)); (num(t85268) / Jmax(1.0, num(get(get(s2_46180, NM(2104), SITE(53869)), NM(1177), SITE(53870))))); }) > 0.55))); })});
}
Value w5697(const Call& c) { (void)c; Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46086 = c.fn->held_()[1]; return Value(f5697(c[0], n3_46087, D11_46086)); }
// standing 173344
Value w5714(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46086 = c.fn->held_()[2];  Value s2_46226 = c[0]; Value o_46227 = c[1]; 
return ({ const Value t85338[] = {f5697(s2_46226, n3_46087, D11_46086), o_46227}; call(G.standing3_8298, undefined, t85338, uint32_t(2)); });
}
// function 173574
Value w5756(const Call& c) { (void)c;   const Value ref_46385 = c.fn->held_()[0];  Value c3_46397 = c[0]; 
return Value(({ Value t85741 = get(c3_46397, NM(80), SITE(54315)); equal(t85741, Value(num(ref_46385))); }));
}
// rnd4 173621
double f5764(Value s2_46412) { 
(void)({ const double t85774 = double(i32(num(add(get(s2_46412, NM(61), SITE(54371)), Value(1831565813.0)))) | i32(0.0)); set(s2_46412, NM(61), Value(t85774), SITE(54372)); t85774; });
double t_46413 = ({ double t85776 = ({ Value t85775 = get(s2_46412, NM(61), SITE(54373)); double(i32(num(t85775)) ^ i32(double(u32(num(get(s2_46412, NM(61), SITE(54374)))) >> (u32(15.0) & 31)))); }); Jimul(t85776, double(i32(1.0) | i32(num(get(s2_46412, NM(61), SITE(54375)))))); });
(void)(t_46413 = ({ double t85780 = ({ double t85779 = t_46413; (t85779 + ({ double t85778 = ({ double t85777 = t_46413; double(i32(t85777) ^ i32(double(u32(t_46413) >> (u32(7.0) & 31)))); }); Jimul(t85778, double(i32(61.0) | i32(t_46413))); })); }); double(i32(t85780) ^ i32(t_46413)); }));
return (double(u32(({ double t85781 = t_46413; double(i32(t85781) ^ i32(double(u32(t_46413) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// useCars2 173708
Value f5765(Value list5_46414, Value mixed_46415) { Globals& G = *now_; if (missing(mixed_46415)) mixed_46415 = Value(array()); 
(void)(G.T5_5772 = ({ const Value t85782 = global(NM(50), SITE(54376)); ({ const Value t85783[] = {({ const Value t85787 = ({ const Value t85785 = ({ Arr* t85784 = array(2); spread(t85784, list5_46414); spread(t85784, mixed_46415); Value{t85784}; }); ({ const Value t85786[] = {G.withShort_8239}; invoke(t85785, NM(16), SITE(54377), t85786, uint32_t(1)); }); }); ({ const Value t85788[] = {Value(function(w5766, "", 1, {}, 2))}; invoke(t85787, NM(16), SITE(54378), t85788, uint32_t(1)); }); })}; invoke(t85782, NM(1388), SITE(54379), t85783, uint32_t(1)); }); }));
for (Keys t85789(G.LATER2_5768); t85789.next();) { Value i_46420 = t85789.now();
if (truthy(element(G.T5_5772, i_46420))) {
{
(void)({ Value t85791 = G.CARS6_5767; ({ const Value t85790 = element(G.LATER2_5768, i_46420); put(t85791, i_46420, t85790); t85790; }); });
Value g_46421 = ({ Value t85793; t85793 = ({ const Value t85795 = ({ Value t85794 = G.GROUPS2_5805; element(t85794, element(G.LATERGROUP_5770, i_46420)); }); if (t85795.none()) goto L85792; get(t85795, NM(1516), SITE(54380)); }); L85792: t85793; });
if (truthy(({ const Value t85798 = g_46421; !truthy(t85798) ? t85798 : Value(!truthy(({ const Value t85796 = g_46421; ({ const Value t85797[] = {Value(num(i_46420))}; invoke(t85796, NM(443), SITE(54381), t85797, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85799 = g_46421; ({ const Value t85800[] = {Value(num(i_46420))}; invoke(t85799, NM(2), SITE(54382), t85800, uint32_t(1)); }); });
}
}
}
}
for (Keys t85801(G.LATERGUESTS_5769); t85801.next();) { Value i_46422 = t85801.now();
if (truthy(element(G.T5_5772, i_46422))) {
(void)({ Value t85803 = G.GUESTS_5771; ({ const Value t85802 = element(G.LATERGUESTS_5769, i_46422); put(t85803, i_46422, t85802); t85802; }); });
}
}
for (Walk t85804(mixed_46415); t85804.next();) { const Value t85805 = t85804.now(); needObject(t85805); Value i_46423 = get(t85805, NM(532), SITE(54383));
{
Value b_46424 = ({ Value t85807 = G.CARS6_5767; element(t85807, ({ const Value t85806[] = {i_46423}; call(G.bodyOf_127, undefined, t85806, uint32_t(1)); })); }); Value k_46425 = ({ const Value t85808[] = {i_46423}; call(G.kitOf_132, undefined, t85808, uint32_t(1)); }); Value q2_46426 = element(G.KITS_130, k_46425); bool d_46427 = !truthy(q2_46426);
if (!truthy(b_46424)) {
continue;
}
double more8_46428 = (truthy(({ Value t85811; t85811 = ({ const Value t85812 = q2_46426; if (t85812.none()) goto L85810; get(t85812, NM(2276), SITE(54385)); }); L85810: t85811; })) ? ((-num(get(b_46424, NM(2262), SITE(54384)))) * 0.4) : (truthy(q2_46426) ? Jround((num(({ const Value t85809[] = {k_46425}; call(G.partsOf2_5707, undefined, t85809, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46429 = ({ Value t85814; t85814 = ({ const Value t85815 = q2_46426; if (t85815.none()) goto L85813; get(t85815, NM(1502), SITE(54386)); }); L85813: t85814; }); bool keep4_46430 = equal(({ Value t85817; t85817 = ({ const Value t85818 = q2_46426; if (t85818.none()) goto L85816; get(t85818, NM(1316), SITE(54387)); }); L85816: t85817; }), i_46423);
(void)({ const Value t85819 = global(NM(50), SITE(54388)); ({ const Value t85820[] = {G.CARS6_5767, i_46423, made(SHAPE(904), {Value(false), Value(true), (d_46427 ? ({ const Value t85821[] = {get(b_46424, NM(2261), SITE(54389)), Value((num(get(b_46424, NM(2262), SITE(54390))) * 0.3)), get(b_46424, NM(2149), SITE(54391)), get(b_46424, NM(488), SITE(54392)), get(b_46424, NM(2279), SITE(54393)), get(b_46424, NM(2151), SITE(54394)), get(b_46424, NM(995), SITE(54395)), Value(9.0), get(b_46424, NM(652), SITE(54396)), get(b_46424, NM(83), SITE(54397)), get(b_46424, NM(459), SITE(54398)), get(b_46424, NM(785), SITE(54399)), Value(1.0), Value(0.0)}; call(G.row7_5766, undefined, t85821, uint32_t(14)); }) : ({ const Value t85822[] = {add(get(b_46424, NM(2261), SITE(54400)), Value(more8_46428)), add(get(b_46424, NM(2262), SITE(54401)), Value(more8_46428)), get(x_46429, NM(2149), SITE(54402)), (keep4_46430 ? (truthy(({ Value t85824; t85824 = get(({ const Value t85827 = ({ const Value t85825 = get(q2_46426, NM(885), SITE(54405)); ({ const Value t85826[] = {Value(function(w5770, "", 1, {}, 2))}; invoke(t85825, NM(208), SITE(54406), t85826, uint32_t(1)); }); }); if (t85827.none()) goto L85823; get(t85827, NM(400), SITE(54407)); }), NM(2200), SITE(54408)); L85823: t85824; })) ? Value(Jround((num(get(x_46429, NM(488), SITE(54403))) * 0.6))) : get(b_46424, NM(488), SITE(54404))) : get(x_46429, NM(488), SITE(54409))), get(x_46429, NM(2279), SITE(54410)), get(x_46429, NM(2151), SITE(54411)), get(b_46424, NM(995), SITE(54412)), Value(9.0), get(b_46424, NM(652), SITE(54413)), get(b_46424, NM(83), SITE(54414)), get(b_46424, NM(459), SITE(54415)), get(x_46429, NM(785), SITE(54416)), Value(1.0), Value(0.0)}; call(G.row7_5766, undefined, t85822, uint32_t(14)); }))})}; invoke(t85819, NM(1618), SITE(54417), t85820, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46415, SITE(54418)))) {
(void)({ Value t85833 = G.GROUPS2_5805; ({ const Value t85832 = made(SHAPE(905), {TX(3343), ({ const Value t85830 = ({ const Value t85828 = mixed_46415; ({ const Value t85829[] = {Value(function(w5771, "", 1, {}, 2))}; invoke(t85828, NM(70), SITE(54419), t85829, uint32_t(1)); }); }); ({ const Value t85831[] = {Value(function(w5772, "", 1, {}, 2))}; invoke(t85830, NM(16), SITE(54420), t85831, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85833, NM(2280), t85832, SITE(54421)); t85832; }); });
}
return undefined;
}
// job 174601
Value f5861(Value s2_46756, Value car3_46757, Value what_46758, Value who3_46759) { Globals& G = *now_; 
Value c2_46760 = ({ Value t86909 = G.CARS6_5767; element(t86909, get(car3_46757, NM(532), SITE(55324))); }); Value h4_46761 = element(G.HANDS_5801, who3_46759); Value j_46762 = element(G.JOBS_5937, what_46758); Value f3_46763 = element(G.FAULTS_5789, what_46758); Value part3_46764 = ({ const Value t86916 = ({ Value t86911; t86911 = ({ const Value t86912 = j_46762; if (t86912.none()) goto L86910; get(t86912, NM(1946), SITE(55325)); }); L86910: t86911; }); truthy(t86916) ? t86916 : ({ Value t86914; t86914 = ({ const Value t86915 = f3_46763; if (t86915.none()) goto L86913; get(t86915, NM(1946), SITE(55326)); }); L86913: t86914; }); }); Value b_46765 = ({ const Value t86917[] = {get(car3_46757, NM(532), SITE(55327))}; call(G.baseOf2_5840, undefined, t86917, uint32_t(1)); });
Value full_46766 = undefined;
if (truthy(f3_46763)) {
(void)(full_46766 = (equal(what_46758, TX(3025)) ? get(c2_46760, NM(2279), SITE(55328)) : (equal(what_46758, TX(1676)) ? get(c2_46760, NM(2151), SITE(55329)) : Value(({ Value t86918 = get(f3_46763, NM(758), SITE(55330)); (num(t86918) * num(element(b_46765, part3_46764))); })))));
}
if (truthy(({ const Value t86921 = f3_46763; !truthy(t86921) ? t86921 : Value(!truthy(({ const Value t86919 = G.ONCE4_5792; ({ const Value t86920[] = {what_46758}; invoke(t86919, NM(443), SITE(55331), t86920, uint32_t(1)); }); }))); }))) {
(void)(full_46766 = Value(({ Value t86926 = full_46766; (num(t86926) * num(({ const Value t86922[] = {({ const Value t86925 = ({ const Value t86923 = get(car3_46757, NM(2147), SITE(55332)); ({ const Value t86924[] = {Value(function(w5862, "", 1, {what_46758}, 2))}; invoke(t86923, NM(208), SITE(55333), t86924, uint32_t(1)); }); }); truthy(t86925) ? t86925 : Value(object()); })}; call(G.grown5_5791, undefined, t86922, uint32_t(1)); }))); })));
} else {
if (truthy(f3_46763)) {
} else {
if (equal(what_46758, TX(3518))) {
(void)(full_46766 = Value(((((num(get(c2_46760, NM(2261), SITE(55334))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_46758, TX(120))) {
(void)(full_46766 = ({ Value t86929 = ({ const Value t86927[] = {get(car3_46757, NM(532), SITE(55335)), Value(Jmax(4.0, (92.0 - num(get(car3_46757, NM(6), SITE(55336))))))}; call(G.bodyBill_5850, undefined, t86927, uint32_t(2)); }); add(t86929, Value((truthy(({ const Value t86928[] = {car3_46757, TX(3034)}; call(G.has8_5838, undefined, t86928, uint32_t(2)); })) ? (num(get(c2_46760, NM(2261), SITE(55337))) * 0.14) : 0.0))); }));
} else {
(void)(full_46766 = Value(({ double t86931 = ({ Value t86930 = get(j_46762, NM(152), SITE(55338)); (num(t86930) * num(element(b_46765, part3_46764))); }); (t86931 * ((equal(what_46758, TX(3519)) && less(get(car3_46757, NM(2001), SITE(55339)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_46766 = Value(({ double t86932 = (equal(get(c2_46760, NM(83), SITE(55340)), TX(1617)) ? 15.0 : 45.0); Jmax(t86932, num(full_46766)); })));
double parts5_46767 = (num(full_46766) * 0.6); double hours2_46768 = ({ double t86934 = Jmax(1.5, ((num(full_46766) * 0.4) / 110.0)); (t86934 * num((equal(who3_46759, TX(3155)) ? Value(1.0) : ({ const Value t86933[] = {car3_46757}; call(G.labour_5890, undefined, t86933, uint32_t(1)); })))); }); bool hard_46769 = ((less(get(c2_46760, NM(2261), SITE(55341)), Value(100000.0), 1) || (equal(get(car3_46757, NM(532), SITE(55342)), Value(21.0)) && equal(part3_46764, TX(178)))) && !truthy(({ const Value t86937 = ({ const Value t86935 = f3_46763; !truthy(t86935) ? t86935 : Value(!equal(part3_46764, TX(178))); }); !truthy(t86937) ? t86937 : Value(less(({ const Value t86936 = get(car3_46757, NM(2201), SITE(55343)); truthy(t86936) ? t86936 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_46770 = ({ const Value t86938[] = {Value((equal(who3_46759, TX(3155)) ? parts5_46767 : (parts5_46767 + (hours2_46768 * num(get(h4_46761, NM(1723), SITE(55344)))))))}; call(G.round52_5757, undefined, t86938, uint32_t(1)); }); double evenings_46771 = (equal(who3_46759, TX(3155)) ? Jmax(1.0, Jround((hours2_46768 / 3.0))) : 0.0); Value weeks4_46772 = (equal(who3_46759, TX(3155)) ? Value(0.0) : ({ Value t86939 = get(h4_46761, NM(2192), SITE(55345)); add(t86939, Value((((equal(who3_46759, TX(3161)) && equal(part3_46764, TX(3028))) && less(full_46766, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_46773 = (truthy(get(car3_46757, NM(2161), SITE(55355))) ? TX(3520) : (truthy(({ const Value t86947 = get(car3_46757, NM(288), SITE(55353)); !truthy(t86947) ? t86947 : ({ const Value t86945 = listed({TX(3528), TX(3519)}); ({ const Value t86946[] = {what_46758}; invoke(t86945, NM(443), SITE(55354), t86946, uint32_t(1)); }); }); })) ? TX(3521) : (truthy(({ const bool t86944 = equal(what_46758, TX(3518)); !t86944 ? Value(t86944) : get(car3_46757, NM(584), SITE(55352)); })) ? TX(3522) : ((equal(what_46758, TX(3528)) && less(get(car3_46757, NM(2001), SITE(55351)), Value(0.0), 2)) ? TX(3523) : ((equal(who3_46759, TX(3155)) && hard_46769) ? TX(3524) : ((equal(who3_46759, TX(3159)) && hard_46769) ? TX(3525) : ((equal(who3_46759, TX(3160)) && !truthy(({ const Value t86943[] = {get(car3_46757, NM(532), SITE(55350)), part3_46764}; call(G.ollieDoes_5802, undefined, t86943, uint32_t(2)); }))) ? TX(3205) : (truthy(get(car3_46757, NM(2148), SITE(55349))) ? TX(3526) : (({ Value t86942 = get(car3_46757, NM(143), SITE(55348)); less(t86942, ({ const Value t86941[] = {s2_46756}; call(G.stamp2_5870, undefined, t86941, uint32_t(1)); }), 1); }) ? ({ const Value t86940[] = {s2_46756, car3_46757}; call(G.whoHas_6020, undefined, t86940, uint32_t(2)); }) : (less(cost_46770, get(s2_46756, NM(2121), SITE(55347)), 1) ? TX(3527) : ((equal(who3_46759, TX(3155)) && less(get(s2_46756, NM(2188), SITE(55346)), Value(1.0), 0)) ? TX(3200) : TX(2))))))))))));
Value chance_46774 = (equal(who3_46759, TX(3155)) ? ({ const Value t86948[] = {Value(({ double t86950 = ((0.42 * (1.0 - (num(get(s2_46756, NM(260), SITE(55356))) / 100.0))) * ((hours2_46768 > 10.0) ? 1.3 : 1.0)); (t86950 * (1.0 - ((0.4 * num(({ const Value t86949 = get(car3_46757, NM(2201), SITE(55357)); truthy(t86949) ? t86949 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp43_5752, undefined, t86948, uint32_t(3)); }) : get(h4_46761, NM(2202), SITE(55358)));
return made(SHAPE(942), {cost_46770, Value(evenings_46771), weeks4_46772, off3_46773, chance_46774});
}
// function 177719
Value w6056(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47477 = c[0]; 
return ({ const Value t89584[] = {p2_47477, ({ const Value t89585 = get(s2_47420, NM(488), SITE(57850)); truthy(t89585) ? t89585 : TX(4146); })}; call(G.box9_2475, undefined, t89584, uint32_t(2)); });
}
// function 177757
Value w6075(const Call& c) { (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47496 = c[0]; 
return ({ const Value t89637 = p2_47496; ({ const Value t89638[] = {Value(0.04), Value(0.0), Value(function(w6076, "", 1, {s2_47420}, 2))}; invoke(t89637, NM(638), SITE(57875), t89638, uint32_t(3)); }); });
}
// function 179032
Value w6171(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47880 = c[0]; 
(void)({ const Value t90417 = p2_47880; ({ const Value t90418[] = {TX(4300), TX(4301)}; invoke(t90417, NM(473), SITE(58368), t90418, uint32_t(2)); }); });
(void)({ const Value t90419 = p2_47880; ({ const Value t90420[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4302), G.BRASS_6116, Value(0.008)}; invoke(t90419, NM(61), SITE(58369), t90420, uint32_t(7)); }); });
(void)({ const Value t90421 = p2_47880; ({ const Value t90422[] = {({ const Value t90423 = global(NM(122), SITE(58370)); ({ const Value t90424[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6172, "", 2, {}, 2))}; invoke(t90423, NM(123), SITE(58371), t90424, uint32_t(2)); }); }), TX(4303)}; invoke(t90421, NM(124), SITE(58372), t90422, uint32_t(2)); }); });
(void)({ const Value t90425 = p2_47880; ({ const Value t90426[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6116}; invoke(t90425, NM(171), SITE(58373), t90426, uint32_t(4)); }); });
(void)({ const Value t90427 = p2_47880; ({ const Value t90428[] = {Value(0.21), Value(0.51), Value(0.158), TX(4304)}; invoke(t90427, NM(171), SITE(58374), t90428, uint32_t(4)); }); });
return undefined;
}
// function 179131
Value w6185(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47918 = c[0]; 
(void)({ const Value t90572 = p2_47918; ({ const Value t90573[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6108 - 0.74)), ({ const Value t90574 = p2_47918; ({ const Value t90575[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4356)}), listed({Value(0.35), TX(4357)}), listed({Value(1.0), TX(4358)})}; invoke(t90574, NM(127), SITE(58440), t90575, uint32_t(7)); }); }), Value(0.0)}; invoke(t90572, NM(61), SITE(58441), t90573, uint32_t(6)); }); });
for (Walk t90576(listed({Value(1.5), Value(2.4)})); t90576.next();) { Value y_47919 = t90576.now();
(void)({ const Value t90577 = p2_47918; ({ const Value t90578[] = {Value((-0.075)), y_47919, Value(0.15), Value(0.04), TX(4359)}; invoke(t90577, NM(61), SITE(58442), t90578, uint32_t(5)); }); });
}
(void)({ const Value t90579 = p2_47918; ({ const Value t90580[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1843)}; invoke(t90579, NM(61), SITE(58443), t90580, uint32_t(5)); }); });
return undefined;
}
// function 179256
Value w6199(const Call& c) { (void)c;   const Value n3_47950 = c.fn->held_()[0]; const Value c2_47949 = c.fn->held_()[1]; const Value d_47932 = c.fn->held_()[2];  Value p3_47951 = c[0]; 
return ({ const Value t90679 = p3_47951; ({ const Value t90680[] = {(equal(n3_47950, Value(0.0)) ? TX(4375) : TX(4376)), f6192(c2_47949, d_47932), Value(0.0)}; invoke(t90679, NM(473), SITE(58480), t90680, uint32_t(3)); }); });
}
// plan8 180340
Value f6275(Value i_48228, Value wide4_48229, Value G23_48230, Value q2_48231) { Globals& G = *now_; if (missing(wide4_48229)) wide4_48229 = Value(0.0); if (missing(q2_48231)) q2_48231 = Value(object()); 
if (truthy(({ const Value t91511 = G23_48230; !truthy(t91511) ? t91511 : Value(!truthy(({ const Value t91510[] = {G23_48230}; call(G.fits2_6202, undefined, t91510, uint32_t(1)); }))); }))) {
return f6231(i_48228, wide4_48229, G23_48230, made(SHAPE(1036), {TX(3336)}));
}
Value H7_48232 = ({ const Value t91512 = get(q2_48231, NM(690), SITE(58905)); truthy(t91512) ? t91512 : G.NONE11_6204; }); Value A3_48233 = element(G.ART2_708, i_48228); double c2_48234 = (num(({ Value t91513 = get(A3_48233, NM(394), SITE(58906)); add(t91513, get(A3_48233, NM(166), SITE(58907))); })) / 2.0); double h4_48235 = ({ double t91514 = G.HALF8_6201; Jmax(t91514, (num(lengthOf(A3_48233, SITE(58908))) / 2.0)); }); double l_48236 = ((c2_48234 - h4_48235) - 0.22); double r4_48237 = ((c2_48234 + h4_48235) + 0.2); Value W9_48238 = Value(array()); Value bench2_48240 = ({ const Value t91515[] = {H7_48232, TX(2021)}; call(G.has9_6206, undefined, t91515, uint32_t(2)); });
(void)f6276(TX(2021), (l_48236 - 1.62), 0.0, TX(2606), made(SHAPE(287), {(truthy(bench2_48240) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6193, NM(2453), SITE(58909)))}), W9_48238);
double top3_48241 = (truthy(bench2_48240) ? 0.88 : 0.8);
if (truthy(bench2_48240)) {
(void)f6276(TX(4091), (l_48236 - 0.5), 0.88, TX(2021), undefined, W9_48238);
}
(void)f6276(TX(4092), (l_48236 - 1.56), top3_48241, TX(2021), undefined, W9_48238);
(void)f6276(TX(4489), (l_48236 - 1.14), top3_48241, TX(2021), made(SHAPE(287), {listed({Value(0.3), Value(0.06)})}), W9_48238);
(void)f6276(TX(1538), (l_48236 - 0.74), top3_48241, TX(2021), made(SHAPE(287), {listed({Value(0.16), Value(0.09)})}), W9_48238);
(void)f6276(TX(4490), (l_48236 - 1.6), 1.24, TX(1535), made(SHAPE(287), {listed({Value(1.25), Value(0.78)})}), W9_48238);
(void)f6276(TX(4096), (c2_48234 - 2.0), 1.4, TX(1535), made(SHAPE(287), {listed({Value(0.92), Value(0.72)})}), W9_48238);
(void)f6276(TX(4097), (c2_48234 - 0.94), 1.42, TX(1535), made(SHAPE(287), {listed({Value(0.4), Value(0.59)})}), W9_48238);
(void)f6276(TX(567), (c2_48234 - 0.34), 1.9, TX(1535), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48238);
(void)({ const Value t91518 = ({ const Value t91516 = get(H7_48232, NM(1485), SITE(58910)); ({ const Value t91517[] = {Value((-2.0))}; invoke(t91516, NM(74), SITE(58911), t91517, uint32_t(1)); }); }); ({ const Value t91519[] = {Value(function(w6277, "", 2, {Value(c2_48234), W9_48238}, 2))}; invoke(t91518, NM(21), SITE(58912), t91519, uint32_t(1)); }); });
{ double n3_48251 = 0.0;
for (; ({ double t91521 = n3_48251; (t91521 < Jmin(5.0, num(get(H7_48232, NM(2294), SITE(58913))))); }); (n3_48251 = (n3_48251 + 1.0))) {
(void)({ Value t91522 = add(TX(1078), Value(n3_48251)); double t91523 = ((c2_48234 + 1.12) - (n3_48251 * 0.15)); f6276(t91522, t91523, 1.93, TX(567), made(SHAPE(287), {listed({Value(0.13), Value(0.24)})}), W9_48238); });
} }
(void)f6276(TX(4105), (c2_48234 - 0.34), 1.36, TX(1535), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48238);
(void)f6276(TX(528), (c2_48234 - 0.3), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_48238);
if (truthy(get(get(H7_48232, NM(38), SITE(58914)), NM(310), SITE(58915)))) {
(void)f6276(TX(2775), (c2_48234 + 0.42), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.3), Value(0.26)})}), W9_48238);
}
(void)f6276(TX(4255), (c2_48234 + 0.8), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.46), Value(0.15)})}), W9_48238);
(void)f6276(TX(4491), (c2_48234 + 1.52), 1.72, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.24)})}), W9_48238);
if (truthy(get(H7_48232, NM(1224), SITE(58916)))) {
(void)f6276(TX(3025), (c2_48234 + 1.56), 1.2, TX(1535), made(SHAPE(287), {listed({Value(0.3), Value(0.4)})}), W9_48238);
}
(void)f6276(TX(4492), (r4_48237 + 0.04), 0.0, TX(2606), undefined, W9_48238);
(void)f6276(TX(4493), (r4_48237 + 0.1), 0.85, TX(4492), made(SHAPE(287), {listed({Value(0.2), Value(0.26)})}), W9_48238);
(void)f6276(TX(4494), (r4_48237 + 0.14), 1.42, TX(1535), undefined, W9_48238);
(void)f6276(TX(77), (r4_48237 + 0.76), 0.0, TX(2606), undefined, W9_48238);
(void)f6276(TX(4495), (r4_48237 + 0.92), 2.24, TX(1535), made(SHAPE(287), {listed({Value(0.14), Value(0.06)})}), W9_48238);
if (truthy(get(get(H7_48232, NM(38), SITE(58917)), NM(2454), SITE(58918)))) {
(void)f6276(TX(3360), (r4_48237 + 0.8), 1.44, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.32)})}), W9_48238);
}
if (truthy(lengthOf(get(H7_48232, NM(2199), SITE(58919)), SITE(58920)))) {
(void)f6276(TX(53), (r4_48237 + 1.38), 0.0, TX(2606), made(SHAPE(994), {TX(4496)}), W9_48238);
} else {
if (truthy(({ const Value t91524[] = {H7_48232, TX(4210)}; call(G.has9_6206, undefined, t91524, uint32_t(2)); }))) {
(void)f6276(TX(4210), (r4_48237 + 1.42), 0.0, TX(2606), undefined, W9_48238);
} else {
(void)f6276(TX(71), (r4_48237 + 1.42), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.5), Value(0.9)})}), W9_48238);
}
}
(void)f6276(TX(1372), (r4_48237 + 1.46), 1.06, TX(1535), made(SHAPE(287), {listed({Value(0.56), Value(1.1)})}), W9_48238);
if (less(wide4_48229, Value(0.9), 1)) {
(void)f6276(TX(1582), (l_48236 - 2.12), 0.0, TX(2606), undefined, W9_48238);
}
if (truthy(({ const Value t91527 = ({ const bool t91526 = less(wide4_48229, Value(0.75), 1); !t91526 ? Value(t91526) : ({ const Value t91525[] = {H7_48232, TX(4210)}; call(G.has9_6206, undefined, t91525, uint32_t(2)); }); }); !truthy(t91527) ? t91527 : lengthOf(get(H7_48232, NM(2199), SITE(58921)), SITE(58922)); }))) {
(void)f6276(TX(4210), (r4_48237 + 2.3), 0.0, TX(2606), undefined, W9_48238);
}
if (truthy(({ const Value t91528[] = {H7_48232, TX(4497)}; call(G.has9_6206, undefined, t91528, uint32_t(2)); }))) {
(void)f6276(TX(4090), (l_48236 - 1.42), 0.155, TX(2021), undefined, W9_48238);
}
return made(SHAPE(1037), {W9_48238, ({ const Value t91529 = global(NM(50), SITE(58923)); ({ const Value t91530[] = {({ const Value t91531 = W9_48238; ({ const Value t91532[] = {Value(function(w6278, "", 1, {}, 2))}; invoke(t91531, NM(16), SITE(58924), t91532, uint32_t(1)); }); })}; invoke(t91529, NM(1388), SITE(58925), t91530, uint32_t(1)); }); }), Value(l_48236), Value(r4_48237), Value(c2_48234), Value((l_48236 - 0.62)), Value((l_48236 - 0.06)), H7_48232, Value(top3_48241), Value((c2_48234 + 0.15)), Value((r4_48237 + 0.34)), Value(1.0)});
}
Value w6275(const Call& c) { (void)c;  return Value(f6275(c[0], c[1], c[2], c[3])); }
// function 180847
Value w6327(const Call& c) { (void)c;   const Value p2_48363 = c.fn->held_()[0];  const Value t92008 = listOf(c[0]); Value q2_48364 = element(t92008, 0.0); Value a2_48365 = element(t92008, 1.0); Value y_48366 = element(t92008, 2.0); 
return ({ const Value t92009 = p2_48363; ({ const Value t92010[] = {a2_48365, y_48366, Value(function(w6328, "", 1, {q2_48364}, 2))}; invoke(t92009, NM(638), SITE(59187), t92010, uint32_t(3)); }); });
}
// function 181099
Value w6343(const Call& c) { (void)c;     Value p2_48404 = c[0]; 
(void)({ const Value t92108 = p2_48404; ({ const Value t92109[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4636)}; invoke(t92108, NM(61), SITE(59259), t92109, uint32_t(5)); }); });
(void)({ const Value t92110 = p2_48404; ({ const Value t92111[] = {TX(4637), Value(0.08), Value(0.055), Value(0.034), TX(4378)}; invoke(t92110, NM(174), SITE(59260), t92111, uint32_t(5)); }); });
(void)({ const Value t92112 = p2_48404; ({ const Value t92113[] = {TX(4638), Value(0.08), Value(0.03), Value(0.014), TX(4551)}; invoke(t92112, NM(174), SITE(59261), t92113, uint32_t(5)); }); });
(void)({ const Value t92114 = p2_48404; ({ const Value t92115[] = {TX(4639), Value(0.08), Value(0.01), Value(0.014), TX(4551)}; invoke(t92114, NM(174), SITE(59262), t92115, uint32_t(5)); }); });
return undefined;
}
// at 181849
Value w6364(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48490 = c.fn->held_()[0]; const Value r4_48489 = c.fn->held_()[1]; const Value y_48491 = c.fn->held_()[2]; const Value X_48488 = c.fn->held_()[3];  Value t_48493 = c[0]; 
Value u_48494 = ({ const Value t92332[] = {t_48493, Value(2.8), Value(3.9)}; call(G.S37_6242, undefined, t92332, uint32_t(3)); }); Value M7_48495 = listed({({ const Value t92333 = z_48490; ({ const Value t92334[] = {t_48493}; invoke(t92333, NM(81), SITE(59358), t92334, uint32_t(1)); }); }), ({ const Value t92335 = r4_48489; ({ const Value t92336[] = {t_48493}; invoke(t92335, NM(81), SITE(59359), t92336, uint32_t(1)); }); }), ({ const Value t92337 = y_48491; ({ const Value t92338[] = {t_48493}; invoke(t92337, NM(81), SITE(59360), t92338, uint32_t(1)); }); })});
if (truthy(({ const Value t92339[] = {t_48493, Value(2.7), Value(3.9)}; call(G.on7_6243, undefined, t92339, uint32_t(3)); }))) {
(void)({ Value t92342 = element(M7_48495, 1.0); Value t92343 = ({ const Value t92340[] = {add(X_48488, Value(0.5)), add(X_48488, Value(0.72)), u_48494}; call(G.mix24_6237, undefined, t92340, uint32_t(3)); }); Value t92344 = ({ const Value t92341[] = {Value(0.62), Value(0.9), u_48494}; call(G.mix24_6237, undefined, t92341, uint32_t(3)); }); f6118(t92342, t92343, t92344, made(SHAPE(1013), {Value(1.0)})); });
}
if ((less(t_48493, Value(3.9), 1) && less(t_48493, Value(12.9), 0))) {
(void)({ Value t92345 = element(M7_48495, 1.0); Value t92346 = add(X_48488, Value(0.74)); f6118(t92345, t92346, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48493, Value(13.0), 1)) {
{
(void)({ const Value t92347 = TX(1568); set(element(M7_48495, 1.0), NM(361), t92347, SITE(59361)); t92347; });
(void)({ const double t92348 = 0.0; set(element(M7_48495, 1.0), NM(174), Value(t92348), SITE(59362)); t92348; });
(void)({ const Value t92349 = TX(1446); set(element(M7_48495, 2.0), NM(361), t92349, SITE(59363)); t92349; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48495, listed({Value(function(w6365, "", 1, {X_48488}, 2))}), listed({Value(function(w6367, "", 1, {t_48493, X_48488, u_48494}, 2))})});
}
// sheet10 182479
Value f6538(Value p_49018, Value G23_48999, Value t_49011, double D11_49004, double A3_49001) { 
double a2_49019 = (num(get(G23_48999, NM(394), SITE(60055))) - 0.5); Value b_49020 = add(get(G23_48999, NM(166), SITE(60056)), Value(0.55)); double h4_49021 = Jmax(2.6, num(add(get(G23_48999, NM(227), SITE(60057)), Value(0.4))));
(void)({ const Value t93351 = p_49018; ({ const Value t93352[] = {Value(a2_49019), Value(0.01), Value((num(b_49020) - a2_49019)), Value(h4_49021), TX(4773), TX(4774), Value(0.0), Value(0.01)}; invoke(t93351, NM(61), SITE(60058), t93352, uint32_t(8)); }); });
{ double x_49022 = (a2_49019 + 0.22); double n3_49023 = 0.0;
for (; less(Value(x_49022), b_49020, 0); (void)(x_49022 = (x_49022 + 0.31)), (n3_49023 = (n3_49023 + 1.0))) {
(void)({ const Value t93354 = p_49018; ({ const Value t93355[] = {listed({listed({Value(x_49022), Value(h4_49021)}), listed({Value(({ double t93358 = ({ double t93356 = x_49022; (t93356 + (0.05 * std::sin((n3_49023 * 2.3)))); }); (t93358 + ((less(t_49011, Value(D11_49004), 0) && less(t_49011, Value(A3_49001), 1)) ? (0.012 * std::sin(({ double t93357 = (num(t_49011) * 5.0); (t93357 + n3_49023); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_49023) & i32(1.0))) ? TX(4775) : TX(4776)), Value(0.016)}; invoke(t93354, NM(117), SITE(60059), t93355, uint32_t(3)); }); });
} }
{ double x_49024 = (a2_49019 + 0.1);
for (; less(Value(x_49024), b_49020, 0); (void)(x_49024 = (x_49024 + 0.72))) {
(void)({ const Value t93360 = p_49018; ({ const Value t93361[] = {Value(x_49024), Value((h4_49021 - 0.02)), Value(function(w6539, "", 1, {}, 2)), Value((0.06 * std::sin((x_49024 * 5.0))))}; invoke(t93360, NM(638), SITE(60060), t93361, uint32_t(4)); }); });
} }
return undefined;
}
Value w6538(const Call& c) { (void)c; const Value G23_48999 = c.fn->held_()[0]; const Value t_49011 = c.fn->held_()[1]; const double D11_49004 = num(c.fn->held_()[2]); const double A3_49001 = num(c.fn->held_()[3]); return Value(f6538(c[0], G23_48999, t_49011, D11_49004, A3_49001)); }
// hand2 185476
Value f6696(Value a2_49709, Value b_49710, Value t_49711, Value t0_49712, Value what_49713) { Globals& G = *now_; 
Value u_49714 = ({ const Value t94591[] = {t_49711, t0_49712, add(t0_49712, Value(0.9))}; call(G.S41_6386, undefined, t94591, uint32_t(3)); }); Value x_49715 = ({ const Value t94592[] = {({ Value t94593 = get(a2_49709, NM(7), SITE(60825)); add(t94593, Value((0.4 * num(get(a2_49709, NM(370), SITE(60826)))))); }), ({ Value t94594 = get(b_49710, NM(7), SITE(60827)); add(t94594, Value((0.4 * num(get(b_49710, NM(370), SITE(60828)))))); }), u_49714}; call(G.mix29_6383, undefined, t94592, uint32_t(3)); });
for (Walk t94595(listed({listed({a2_49709, Value((less(t_49711, Value((num(t0_49712) - 0.5)), 1) && less(t_49711, add(t0_49712, Value(1.0)), 0)))}), listed({b_49710, Value((less(t_49711, Value((num(t0_49712) - 0.2)), 1) && less(t_49711, add(t0_49712, Value(1.5)), 0)))})})); t94595.next();) { const Value t94596 = listOf(t94595.now()); Value m3_49716 = element(t94596, 0.0); Value k_49717 = element(t94596, 1.0);
if (truthy(k_49717)) {
{
(void)({ const Value t94597 = TX(509); set(m3_49716, NM(361), t94597, SITE(60829)); t94597; });
(void)f6118(m3_49716, (((less(u_49714, Value(0.0), 1) && less(u_49714, Value(1.0), 0)) || equal(m3_49716, (less(u_49714, Value(0.5), 0) ? a2_49709 : b_49710))) ? x_49715 : ({ Value t94598 = get(m3_49716, NM(7), SITE(60830)); add(t94598, Value((0.4 * num(get(m3_49716, NM(370), SITE(60831)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_49711, Value((num(t0_49712) - 0.5)), 1) && less(t_49711, add(t0_49712, Value(1.4)), 0)) ? Value(function(w6697, "", 1, {x_49715, what_49713}, 2)) : null);
}
// CRASH2 191410
Value f6793(double held6_50129) { 
return made(SHAPE(1194), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4247), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4722), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(5022), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6794, "back", 3, {Value(held6_50129)}, 2)), Value(function(w6797, "live", 3, {Value(held6_50129)}, 2)), Value(function(w6799, "over", 1, {Value(held6_50129)}, 2))});
}
// function 191425
Value w6798(const Call& c) { (void)c;     Value p2_50138 = c[0]; 
(void)({ const Value t95438 = p2_50138; ({ const Value t95439[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95438, NM(239), SITE(61492), t95439, uint32_t(4)); }); });
(void)({ const Value t95440 = p2_50138; ({ const Value t95441[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1198), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95440, NM(1146), SITE(61493), t95441, uint32_t(5)); }); });
return undefined;
}
// near14 192724
Value f6807(Value k_50176, Value all6_50168, Value prices_50163, Value P15_50167) { 
return ({ const Value t95540 = all6_50168; ({ const Value t95541[] = {Value(function(w6808, "", 1, {prices_50163, P15_50167, k_50176}, 2))}; invoke(t95540, NM(70), SITE(61550), t95541, uint32_t(1)); }); });
}
// function 196329
Value w6868(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50367 = c.fn->held_()[0];  Value k_50371 = c[0]; 
return Value((!equal(k_50371, TX(178)) || equal(n3_50367, get(G.S43_6810, NM(677), SITE(62418)))));
}
// set 59
Value w6956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50596 = c[0]; Value car3_50597 = c[1]; 
if (!looseEqual(mode_50596, null)) {
(void)({ const double t98010 = num(mode_50596); set(self, NM(1230), Value(t98010), SITE(64300)); t98010; });
}
(void)({ const Value t98013 = (equal(get(self, NM(1230), SITE(64304)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t98012 = equal(get(self, NM(1230), SITE(64303)), Value(2.0)); !t98012 ? Value(t98012) : car3_50597; })) ? ({ const Value t98011[] = {get(car3_50597, NM(711), SITE(64301)), get(car3_50597, NM(652), SITE(64302))}; call(G.own_20, undefined, t98011, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(779), t98013, SITE(64305)); t98013; });
(void)({ const Value t98014 = get(get(self, NM(779), SITE(64308)), NM(1119), SITE(64309)); const Value t98015 = listOf(t98014); ({ const Value t98016 = element(t98015, 0.0); set(self, NM(152), t98016, SITE(64306)); t98016; }); ({ const Value t98017 = element(t98015, 1.0); set(self, NM(126), t98017, SITE(64307)); t98017; }); t98014; });
return undefined;
}
// metric 520
Value w7002(const Call& c) { (void)c;     Value car3_50741 = c[0]; 
return listed({listed({TX(2814), listed({listed({TX(2864), TX(2823), TX(2824), Value(0.0), get(car3_50741, NM(2532), SITE(64771))}), listed({TX(5385), TX(2826), TX(2827), Value(0.0), get(car3_50741, NM(2533), SITE(64772)), Value(0.0), Value(0.0), Value(((-num(get(car3_50741, NM(2533), SITE(64773)))) * 0.3))}), listed({TX(5386), TX(5387), TX(5388), Value(1.0), Value((equal(get(car3_50741, NM(2073), SITE(64774)), TX(1330)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5389), TX(5390), TX(5388), Value(0.0), get(car3_50741, NM(2534), SITE(64775))}), listed({TX(5391), TX(5392), TX(5114), Value(0.0), Value((equal(get(car3_50741, NM(2073), SITE(64776)), TX(1330)) ? 130.0 : 300.0))}), listed({TX(5393), TX(5394), TX(5395), Value(1.0), Value(40.0)}), listed({TX(5396), TX(5397), TX(5114), Value(1.0), Value(50.0)}), listed({TX(4548), TX(5398), TX(4548), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5399), ({ Arr* t98474 = array(6); t98474->push((equal(get(car3_50741, NM(2073), SITE(64780)), TX(1330)) ? listed({TX(1667), TX(5400), TX(1667), Value(2.0), Value(1.1)}) : listed({TX(5228), TX(5401), TX(5228), Value(2.0), Value((num(get(car3_50741, NM(2070), SITE(64777))) * 1.8)), Value((num(get(car3_50741, NM(2070), SITE(64778))) * 1.12)), Value((num(get(car3_50741, NM(2070), SITE(64779))) * 1.35))}))); spread(t98474, (equal(get(car3_50741, NM(2073), SITE(64781)), TX(2876)) ? listed({listed({TX(5402), TX(5403), TX(5404), Value(0.0), Value(170.0)})}) : Value(array()))); t98474->push(listed({TX(2681), TX(5405), TX(5406), Value(0.0), Value((num(get(car3_50741, NM(2532), SITE(64782))) * 1.25))})); t98474->push(listed({TX(54), TX(5407), TX(5406), Value(1.0), Value((num(get(car3_50741, NM(2532), SITE(64783))) * 0.09))})); t98474->push(listed({TX(5408), TX(5409), TX(5324), Value(1.0), ({ const Value t98478 = ({ Value t98476; t98476 = ({ const Value t98477 = get(car3_50741, NM(752), SITE(64784)); if (t98477.none()) goto L98475; get(t98477, NM(130), SITE(64785)); }); L98475: t98476; }); truthy(t98478) ? t98478 : Value(60.0); })})); spread(t98474, (less(({ Value t98480; t98480 = ({ const Value t98481 = get(car3_50741, NM(2359), SITE(64786)); if (t98481.none()) goto L98479; get(t98481, NM(2304), SITE(64787)); }); L98479: t98480; }), Value(0.0), 1) ? listed({listed({TX(1263), TX(5410), TX(5114), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98474}; })}), listed({TX(3551), ({ const Value t98482 = listed({listed({TX(5411), TX(5412), TX(5297), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5413), TX(5414), TX(5297), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5415), TX(5416), TX(5388), Value(1.0), Value(7.0)}), listed({TX(5417), TX(5418), TX(5297), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98483[] = {Value(function(w7003, "", 1, {car3_50741}, 2))}; invoke(t98482, NM(70), SITE(64788), t98483, uint32_t(1)); }); })}), listed({TX(5419), listed({listed({TX(5420), TX(5421), TX(5422), Value(0.0), get(car3_50741, NM(2536), SITE(64789))}), listed({TX(3025), TX(5423), TX(5114), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5424), TX(5161), TX(5297), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5425), TX(5426), TX(5427), Value(0.0), get(car3_50741, NM(2006), SITE(64790))}), listed({TX(5428), TX(5429), TX(5430), Value(0.0), Value(900.0)})})}), listed({TX(5431), listed({listed({TX(199), TX(5432), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5433), TX(5434), TX(5297), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5435), TX(5436), TX(5297), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3303), TX(5437), TX(5114), Value(0.0), Value(100.0)})})})});
}
// c2 545
Value f7005(Value v_50753, Value unit5_50745) { Globals& G = *now_; 
return ({ const Value t98504 = G.U_21; ({ const Value t98505[] = {unit5_50745, v_50753}; invoke(t98504, NM(267), SITE(64801), t98505, uint32_t(2)); }); });
}
// function 954
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51013 = c[0]; Value b_51014 = c[1]; 
return Value(({ Value t99081 = ({ const Value t99077 = G.GROUPED_118; ({ const Value t99078[] = {a2_51013}; invoke(t99077, NM(229), SITE(65268), t99078, uint32_t(1)); }); }); (num(t99081) - num(({ const Value t99079 = G.GROUPED_118; ({ const Value t99080[] = {b_51014}; invoke(t99079, NM(229), SITE(65269), t99080, uint32_t(1)); }); }))); }));
}
// draw 1091
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51123 = c[0]; 
(void)({ Value t99269 = G.HUD_71; ({ const Value t99268 = Value(array()); set(t99269, NM(2251), t99268, SITE(65512)); t99268; }); });
if (truthy(({ const Value t99270 = get(self, NM(1146), SITE(65513)); !truthy(t99270) ? t99270 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t99271 = self; ({ const Value t99272[] = {t_51123}; invoke(t99271, NM(819), SITE(65514), t99272, uint32_t(1)); }); });
}
(void)({ const Value t99273 = TX(2); set(self, NM(2715), t99273, SITE(65515)); t99273; });
Value x_51124 = ({ const Value t99274 = get(self, NM(103), SITE(65516)); invoke(t99274, NM(1293), SITE(65517), nullptr, uint32_t(0)); });
if (truthy(({ const bool t99278 = (!truthy(x_51124) || !truthy(get(self, NM(186), SITE(65518)))); t99278 ? Value(t99278) : ({ const Value t99277 = ({ const Value t99275 = get(G.HUD_71, NM(474), SITE(65519)); !truthy(t99275) ? t99275 : Value(!truthy(get(self, NM(417), SITE(65520)))); }); !truthy(t99277) ? t99277 : Value(!truthy(({ const Value t99276 = get(G.EYE_113, NM(654), SITE(65521)); !truthy(t99276) ? t99276 : get(G.low_68, NM(2579), SITE(65522)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t99279 = get(self, NM(417), SITE(65523)); truthy(t99279) ? t99279 : get(G.low_68, NM(2579), SITE(65524)); }))) {
return ({ const Value t99280 = self; ({ const Value t99281[] = {x_51124, t_51123}; invoke(t99280, NM(210), SITE(65525), t99281, uint32_t(2)); }); });
}
Value all6_51125 = ({ const Value t99282 = self; ({ const Value t99283[] = {Value(99.0)}; invoke(t99282, NM(446), SITE(65526), t99283, uint32_t(1)); }); });
if (!equal(get(self, NM(1294), SITE(65527)), all6_51125)) {
{
(void)({ const Value t99284 = all6_51125; set(self, NM(1294), t99284, SITE(65528)); t99284; });
(void)({ const bool t99285 = true; set(get(self, NM(103), SITE(65529)), NM(2580), Value(t99285), SITE(65530)); t99285; });
}
}
(void)({ Value t99289 = G.HUD_71; ({ const Value t99288 = ({ const Value t99286 = all6_51125; ({ const Value t99287[] = {Value(function(w7106, "", 1, {}, 2))}; invoke(t99286, NM(16), SITE(65531), t99287, uint32_t(1)); }); }); set(t99289, NM(2251), t99288, SITE(65532)); t99288; }); });
const Value t99290 = get(self, NM(103), SITE(65533)); needObject(t99290); Value w_51126 = get(t99290, NM(4), SITE(65534)); Value h4_51127 = get(t99290, NM(140), SITE(65535)); double L5_51128 = std::ceil((num(lengthOf(all6_51125, SITE(65536))) / 2.0)); Value row9_51129 = ({ const Value t99291 = get(self, NM(1502), SITE(65537)); !truthy(t99291) ? t99291 : lengthOf(all6_51125, SITE(65538)); }); Value cw_51130 = (truthy(row9_51129) ? Value(((num(w_51126) - (14.0 * (num(row9_51129) - 1.0))) / num(row9_51129))) : ({ const Value t99292[] = {w_51126}; call(G.flank_109, undefined, t99292, uint32_t(1)); })); double ch2_51131 = (truthy(row9_51129) ? 62.0 : Jmin(66.0, (num(h4_51127) / 4.0))); double y02_51132 = ((num(h4_51127) - (ch2_51131 * 4.0)) / 2.0); double fs_51134 = Jmin(Jmin(25.0, (ch2_51131 * 0.42)), Jmax(13.0, ((ch2_51131 - 31.0) / 0.82))); double foot8_51135 = ((!truthy(row9_51129) && (ch2_51131 < 39.0)) ? 6.5 : 9.0); double over25_51136 = ((foot8_51135 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t99293 = get(get(self, NM(103), SITE(65539)), NM(2580), SITE(65540)); truthy(t99293) ? t99293 : Value(!truthy(get(self, NM(2716), SITE(65541)))); }))) {
{
(void)({ const Value t99295 = ({ const Value t99294[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t99294, uint32_t(2)); }); set(x_51124, NM(26), t99295, SITE(65542)); t99295; });
double n3_51139 = (num(get(({ const Value t99296 = x_51124; ({ const Value t99297[] = {TX(10)}; invoke(t99296, NM(28), SITE(65543), t99297, uint32_t(1)); }); }), NM(29), SITE(65544))) / 100.0); double dot4_51140 = (num(get(({ const Value t99298 = x_51124; ({ const Value t99299[] = {TX(2884)}; invoke(t99298, NM(28), SITE(65545), t99299, uint32_t(1)); }); }), NM(29), SITE(65546))) / 100.0); double minus_51141 = (num(get(({ const Value t99300 = x_51124; ({ const Value t99301[] = {TX(5096)}; invoke(t99300, NM(28), SITE(65547), t99301, uint32_t(1)); }); }), NM(29), SITE(65548))) / 100.0);
(void)({ const Value t99303 = ({ const Value t99302[] = {Value(12.0)}; call(G.F_31, undefined, t99302, uint32_t(1)); }); set(x_51124, NM(26), t99303, SITE(65549)); t99303; });
(void)({ const Value t99306 = ({ const Value t99304 = all6_51125; ({ const Value t99305[] = {Value(function(w7108, "", 1, {Value(dot4_51140), Value(minus_51141), Value(n3_51139), Value(fs_51134), cw_51130, x_51124}, 2))}; invoke(t99304, NM(16), SITE(65550), t99305, uint32_t(1)); }); }); set(self, NM(2716), t99306, SITE(65551)); t99306; });
}
}
(void)({ const Value t99307 = get(self, NM(103), SITE(65552)); ({ const Value t99308[] = {Value(function(w7111, "", 1, {all6_51125, Value(ch2_51131), Value(foot8_51135), Value(fs_51134), Value(over25_51136), cw_51130, row9_51129, h4_51127, Value(L5_51128), w_51126, Value(y02_51132)}, 2))}; invoke(t99307, NM(1964), SITE(65553), t99308, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65554)))) {
{
(void)({ const Value t99309 = TX(2617); set(x_51124, NM(468), t99309, SITE(65555)); t99309; });
(void)({ const Value t99310 = glue({TX(5462), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65556))))), TX(22)}); set(x_51124, NM(27), t99310, SITE(65557)); t99310; });
(void)({ const Value t99311 = all6_51125; ({ const Value t99312[] = {Value(function(w7113, "", 2, {x_51124, cw_51130, Value(ch2_51131), row9_51129, h4_51127, Value(L5_51128), w_51126, Value(y02_51132)}, 2))}; invoke(t99311, NM(21), SITE(65558), t99312, uint32_t(1)); }); });
(void)({ const Value t99313 = TX(493); set(x_51124, NM(468), t99313, SITE(65559)); t99313; });
}
}
(void)({ const Value t99314 = all6_51125; ({ const Value t99315[] = {Value(function(w7114, "", 2, {Value(ch2_51131), Value(foot8_51135), t_51123, cw_51130, x_51124, row9_51129, h4_51127, Value(L5_51128), w_51126, Value(y02_51132), self}, 2))}; invoke(t99314, NM(21), SITE(65560), t99315, uint32_t(1)); }); });
(void)({ const double t99316 = 1.0; set(x_51124, NM(30), Value(t99316), SITE(65561)); t99316; });
return undefined;
}
// lin 4690
Value w7395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_53036 = c[0]; Value y02_53037 = c[1]; Value x12_53038 = c[2]; Value y12_53039 = c[3]; Value s2_53040 = restArgs(c, 4); 
Value g_53041 = ({ const Value t103674 = get(self, NM(7), SITE(68294)); ({ const Value t103675[] = {x02_53036, y02_53037, x12_53038, y12_53039}; invoke(t103674, NM(301), SITE(68295), t103675, uint32_t(4)); }); });
(void)({ const Value t103676 = s2_53040; ({ const Value t103677[] = {Value(function(w7396, "", 2, {g_53041, s2_53040}, 2))}; invoke(t103676, NM(21), SITE(68296), t103677, uint32_t(1)); }); });
return g_53041;
}
// back 5100
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value p_53345 = c[0]; Value S44_53346 = c[1]; 
Value x_53347 = get(p_53345, NM(7), SITE(68688));
(void)({ const Value t104262 = p_53345; ({ const Value t104263[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t104264 = p_53345; ({ const Value t104265[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5527), TX(6190), TX(5519), TX(5604)}; invoke(t104264, NM(335), SITE(68689), t104265, uint32_t(8)); }); })}; invoke(t104262, NM(488), SITE(68690), t104263, uint32_t(6)); }); });
(void)({ const Value t104266 = p_53345; ({ const Value t104267[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t104268 = p_53345; ({ const Value t104269[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6191), TX(5686)}; invoke(t104268, NM(335), SITE(68691), t104269, uint32_t(7)); }); }), TX(5519)}; invoke(t104266, NM(488), SITE(68692), t104267, uint32_t(7)); }); });
(void)({ const Value t104270 = p_53345; ({ const Value t104271[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t104270, NM(2759), SITE(68693), t104271, uint32_t(4)); }); });
(void)({ const Value t104272 = p_53345; ({ const Value t104273[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t104272, NM(2759), SITE(68694), t104273, uint32_t(4)); }); });
(void)({ const Value t104274 = p_53345; ({ const Value t104275[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t104276 = p_53345; ({ const Value t104277[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t104276, NM(312), SITE(68695), t104277, uint32_t(3)); }); })}; invoke(t104274, NM(349), SITE(68696), t104275, uint32_t(4)); }); });
(void)({ const Value t104278 = p_53345; ({ const Value t104279[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1897)}; invoke(t104278, NM(48), SITE(68697), t104279, uint32_t(5)); }); });
(void)({ const Value t104280 = p_53345; ({ const Value t104281[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5791)}; invoke(t104280, NM(349), SITE(68698), t104281, uint32_t(4)); }); });
(void)({ const Value t104282 = p_53345; ({ const Value t104283[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6192)}; invoke(t104282, NM(349), SITE(68699), t104283, uint32_t(4)); }); });
(void)({ const Value t104284 = p_53345; ({ const Value t104285[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6193), ({ const Value t104286 = p_53345; ({ const Value t104287[] = {S44_53346, Value(0.0)}; invoke(t104286, NM(1510), SITE(68700), t104287, uint32_t(2)); }); }), ({ const Value t104288 = p_53345; ({ const Value t104289[] = {S44_53346, get(S44_53346, NM(130), SITE(68701))}; invoke(t104288, NM(1510), SITE(68702), t104289, uint32_t(2)); }); })}; invoke(t104284, NM(48), SITE(68703), t104285, uint32_t(7)); }); });
(void)({ const Value t104290 = p_53345; ({ const Value t104291[] = {S44_53346, Value(62.0), made(SHAPE(1343), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6194)}), TX(5691)})}; invoke(t104290, NM(2748), SITE(68704), t104291, uint32_t(3)); }); });
(void)({ const Value t104292 = p_53345; ({ const Value t104293[] = {S44_53346, get(S44_53346, NM(24), SITE(68705)), get(S44_53346, NM(130), SITE(68706)), Value(65.0), Value(5.0), TX(5691)}; invoke(t104292, NM(1121), SITE(68707), t104293, uint32_t(6)); }); });
(void)({ const Value t104294 = p_53345; ({ const Value t104295[] = {S44_53346, Value(41.0), Value(16.5), TX(309), made(SHAPE(1298), {({ Obj* t104296 = object(3); copyInto(t104296, G.BOLD_170); t104296->put(NM(4), Value(0.56)); t104296->put(NM(174), Value(0.19)); Value{t104296}; }), TX(6195)})}; invoke(t104294, NM(2749), SITE(68708), t104295, uint32_t(5)); }); });
(void)({ const Value t104297 = p_53345; ({ const Value t104298[] = {add(TX(5781), get(S44_53346, NM(2750), SITE(68709))), Value(0.0), Value(29.0), Value(8.0), TX(6161), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104297, NM(440), SITE(68710), t104298, uint32_t(6)); }); });
(void)({ const Value t104299 = p_53345; ({ const Value t104300[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t104301 = p_53345; ({ const Value t104302[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t104301, NM(1848), SITE(68711), t104302, uint32_t(3)); }); }), TX(5519)}; invoke(t104299, NM(509), SITE(68712), t104300, uint32_t(4)); }); });
(void)({ const Value t104303 = p_53345; ({ const Value t104304[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t104303, NM(154), SITE(68713), t104304, uint32_t(7)); }); });
(void)({ const Value t104305 = p_53345; ({ const Value t104306[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t104305, NM(154), SITE(68714), t104306, uint32_t(7)); }); });
return undefined;
}
// function 8799
Value w7844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t109421 = listOf(c[0]); Value k_55165 = element(t109421, 0.0); Value v_55166 = element(t109421, 1.0); 
return listed({k_55165, listed({({ const Value t109422[] = {Value(({ Value t109423 = element(v_55166, 0.0); (num(t109423) / Jmax(1.0, num(lengthOf(get(self, NM(459), SITE(72907)), SITE(72908))))); }))}; call(G.r1_244, undefined, t109422, uint32_t(1)); }), Value(Jround(num(element(v_55166, 1.0))))})});
}
// draw 10504
Value w7974(const Call& c) { (void)c;     Value x_55909 = c[0]; Value w_55910 = c[1]; Value h4_55911 = c[2]; 
Value g_55912 = ({ const Value t110876 = x_55909; ({ const Value t110877[] = {Value(0.0), Value(0.0), Value(0.0), h4_55911}; invoke(t110876, NM(301), SITE(73980), t110877, uint32_t(4)); }); });
(void)({ const Value t110878 = listed({listed({TX(6872), Value(0.0)}), listed({TX(6873), Value(0.3)}), listed({TX(6874), Value(0.46)}), listed({TX(4834), Value(0.5)}), listed({TX(6875), Value(0.62)}), listed({TX(6876), Value(0.82)}), listed({TX(6877), Value(1.0)})}); ({ const Value t110879[] = {Value(function(w7975, "", 1, {g_55912}, 2))}; invoke(t110878, NM(21), SITE(73981), t110879, uint32_t(1)); }); });
(void)({ const Value t110880 = g_55912; set(x_55909, NM(27), t110880, SITE(73982)); t110880; });
(void)({ const Value t110881 = x_55909; ({ const Value t110882[] = {Value(0.0), Value(0.0), w_55910, h4_55911}; invoke(t110881, NM(46), SITE(73983), t110882, uint32_t(4)); }); });
return undefined;
}
// back 13574
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56757 = c[0]; 
(void)({ const Value t113895 = P15_56757; ({ const Value t113896[] = {({ const Value t113897[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113897, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113895, NM(117), SITE(74869), t113896, uint32_t(4)); }); });
(void)f117(P15_56757, 119.0, 128.0, 386.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113898(listed({Value(368.0)})); t113898.next();) { Value y_56758 = t113898.now();
(void)({ const Value t113899 = P15_56757; ({ const Value t113900[] = {({ const Value t113901[] = {Value(30.0), y_56758, Value(90.0), add(y_56758, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113901, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113899, NM(129), SITE(74870), t113900, uint32_t(3)); }); });
}
(void)f118(P15_56757, 118.0, undefined);
(void)({ const Value t113902[] = {P15_56757, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113902, uint32_t(4)); });
(void)({ const Value t113903[] = {P15_56757, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113903, uint32_t(4)); });
(void)({ const Value t113904[] = {P15_56757, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113904, uint32_t(3)); });
return undefined;
}
// head 14979
Value w8365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57041 = c[0]; Value y_57042 = c[1]; Value front7_57043 = c[2]; Value skin4_57044 = c[3]; Value top3_57045 = c[4]; Value brim_57046 = c[5]; 
if (truthy(({ const Value t115349 = P15_57041; invoke(t115349, NM(200), SITE(75340), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115350 = P15_57041; ({ const Value t115351[] = {({ const Value t115352[] = {Value((-5.0)), Value((num(y_57042) - 17.0)), Value(5.0), Value((num(y_57042) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t115352, uint32_t(5)); }), skin4_57044}; invoke(t115350, NM(116), SITE(75341), t115351, uint32_t(2)); }); });
(void)({ const Value t115353 = P15_57041; ({ const Value t115354[] = {({ const Value t115355[] = {Value(0.0), y_57042, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115355, uint32_t(4)); }), (truthy(front7_57043) ? skin4_57044 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t115353, NM(116), SITE(75342), t115354, uint32_t(2)); }); });
if (truthy(front7_57043)) {
(void)({ const Value t115356 = P15_57041; ({ const Value t115357[] = {({ const Value t115358[] = {Value(0.0), y_57042, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115358, uint32_t(4)); }), Value((num(y_57042) - 11.0)), add(y_57042, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t115356, NM(127), SITE(75343), t115357, uint32_t(4)); }); });
}
Value d_57047 = glue({TX(7159), Value((num(y_57042) - (truthy(front7_57043) ? (-2.0) : 3.0))), TX(7160), add(y_57042, Value(15.0)), TX(7161), add(y_57042, Value(15.0)), TX(7162), Value((num(y_57042) - (truthy(front7_57043) ? (-2.0) : 3.0))), TX(125), add(y_57042, Value((truthy(front7_57043) ? 4.0 : (-4.4)))), TX(7163), Value((num(y_57042) - (truthy(front7_57043) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t115359 = P15_57041; ({ const Value t115360[] = {d_57047, top3_57045}; invoke(t115359, NM(116), SITE(75344), t115360, uint32_t(2)); }); });
(void)({ const Value t115361 = P15_57041; ({ const Value t115362[] = {d_57047, Value((num(y_57042) - 4.0)), add(y_57042, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t115361, NM(127), SITE(75345), t115362, uint32_t(4)); }); });
(void)({ const Value t115363 = P15_57041; ({ const Value t115364[] = {d_57047, Value(0.4), TX(70), Value(0.6)}; invoke(t115363, NM(117), SITE(75346), t115364, uint32_t(4)); }); });
if (truthy(brim_57046)) {
(void)({ const Value t115365 = P15_57041; ({ const Value t115366[] = {({ const Value t115367[] = {Value(0.0), add(y_57042, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t115367, uint32_t(4)); }), top3_57045}; invoke(t115365, NM(116), SITE(75347), t115366, uint32_t(2)); }); });
}
return undefined;
}
// crowd 15287
Value w8377(const Call& c) { (void)c;     Value P15_57090 = c[0]; Value l_57091 = c[1]; Value t115807 = c[2]; if (t115807.undef()) t115807 = Value(0.9); Value s2_57092 = t115807; 
return ({ const Value t115808 = l_57091; ({ const Value t115809[] = {Value(function(w8378, "", 1, {P15_57090, s2_57092}, 2))}; invoke(t115808, NM(21), SITE(75547), t115809, uint32_t(1)); }); });
}
// draw 25961
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58543 = c[0]; 
Value c2_58544 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t123424[] = {P15_58543, Value(6.0), Value(23.0)}; call(G.stalks_751, undefined, t123424, uint32_t(3)); });
for (Walk t123425(listed({Value((-1.0)), Value(1.0)})); t123425.next();) { Value k_58545 = t123425.now();
(void)({ const Value t123426[] = {P15_58543, listed({listed({Value((num(k_58545) * 5.0)), Value(0.6)}), listed({Value((num(k_58545) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_58544}; call(G.spoke2_749, undefined, t123426, uint32_t(5)); });
}
(void)({ const Value t123427[] = {P15_58543, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_58544}; call(G.spoke2_749, undefined, t123427, uint32_t(5)); });
(void)({ const Value t123428[] = {P15_58543, Value(18.2), Value(3.5), c2_58544}; call(G.rim_748, undefined, t123428, uint32_t(4)); });
(void)({ const Value t123429 = P15_58543; ({ const Value t123430[] = {({ const Value t123431[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_741, undefined, t123431, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t123429, NM(117), SITE(78348), t123430, uint32_t(4)); }); });
(void)({ const Value t123432 = P15_58543; ({ const Value t123433[] = {({ const Value t123434[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123434, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t123432, NM(116), SITE(78349), t123433, uint32_t(2)); }); });
(void)({ const Value t123435 = P15_58543; ({ const Value t123436[] = {({ const Value t123437[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123437, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123435, NM(117), SITE(78350), t123436, uint32_t(4)); }); });
(void)({ const Value t123438 = P15_58543; ({ const Value t123439[] = {({ const Value t123440[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_741, undefined, t123440, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123438, NM(127), SITE(78351), t123439, uint32_t(4)); }); });
(void)({ const Value t123441 = P15_58543; ({ const Value t123442[] = {({ const Value t123443[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123443, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t123441, NM(116), SITE(78352), t123442, uint32_t(2)); }); });
(void)({ const Value t123444 = P15_58543; ({ const Value t123445[] = {({ const Value t123446[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123446, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t123444, NM(117), SITE(78353), t123445, uint32_t(4)); }); });
{ double i_58546 = 0.0;
for (; (i_58546 < 6.0); (i_58546 = (i_58546 + 1.0))) {
{
double a2_58547 = (((i_58546 * M_PI) / 3.0) + 0.5);
(void)({ const Value t123448 = P15_58543; ({ const Value t123449[] = {({ const Value t123450[] = {({ const Value t123451[] = {Value((std::cos(a2_58547) * 7.3))}; call(G.R_733, undefined, t123451, uint32_t(1)); }), ({ const Value t123452[] = {Value((0.4 + (std::sin(a2_58547) * 5.4)))}; call(G.R_733, undefined, t123452, uint32_t(1)); }), Value(0.45)}; call(G.ov4_741, undefined, t123450, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123448, NM(116), SITE(78354), t123449, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 27377
Value w8813(const Call& c) { (void)c;     Value v_58804 = c[0]; 
return element(v_58804, 1.0);
}
// rear 30117
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59514 = c[0]; 
(void)({ const Value t130088 = P15_59514; ({ const Value t130089[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t130088, NM(150), SITE(80805), t130089, uint32_t(3)); }); });
(void)({ const Value t130090[] = {P15_59514, ({ const Value t130091[] = {G.S25_855}; call(G.hull2_835, undefined, t130091, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t130090, uint32_t(5)); });
(void)({ const Value t130092[] = {P15_59514, ({ const Value t130093[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t130093, uint32_t(1)); }), ({ const Value t130094[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t130094, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t130092, uint32_t(5)); });
(void)({ const Value t130095 = P15_59514; ({ const Value t130096[] = {TX(9650), TX(70)}; invoke(t130095, NM(116), SITE(80806), t130096, uint32_t(2)); }); });
(void)({ const Value t130097 = P15_59514; ({ const Value t130098[] = {TX(9651), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t130097, NM(117), SITE(80807), t130098, uint32_t(4)); }); });
Value lidd_59515 = ({ const Value t130099[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130099, uint32_t(1)); });
(void)({ const Value t130100 = P15_59514; ({ const Value t130101[] = {({ const Value t130102[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130102, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130100, NM(127), SITE(80808), t130101, uint32_t(4)); }); });
(void)({ const Value t130103 = P15_59514; ({ const Value t130104[] = {TX(9652), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t130103, NM(127), SITE(80809), t130104, uint32_t(4)); }); });
(void)({ const Value t130105 = P15_59514; ({ const Value t130106[] = {TX(9653), Value(0.4), TX(123), Value(0.4)}; invoke(t130105, NM(117), SITE(80810), t130106, uint32_t(4)); }); });
(void)({ const Value t130107 = P15_59514; ({ const Value t130108[] = {TX(287), ({ const Value t130109[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t130109, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t130107, NM(133), SITE(80811), t130108, uint32_t(3)); }); });
(void)({ const Value t130110 = P15_59514; ({ const Value t130111[] = {lidd_59515, Value(0.55), TX(123), Value(0.85)}; invoke(t130110, NM(117), SITE(80812), t130111, uint32_t(4)); }); });
(void)({ const Value t130112 = P15_59514; ({ const Value t130113[] = {TX(9654), Value(0.55), TX(123), Value(0.8)}; invoke(t130112, NM(128), SITE(80813), t130113, uint32_t(4)); }); });
(void)({ const Value t130114 = P15_59514; ({ const Value t130115[] = {({ const Value t130116[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t130116, uint32_t(3)); }), TX(70)}; invoke(t130114, NM(116), SITE(80814), t130115, uint32_t(2)); }); });
(void)({ const Value t130117 = P15_59514; ({ const Value t130118[] = {({ const Value t130119[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t130119, uint32_t(3)); }), TX(116)}; invoke(t130117, NM(116), SITE(80815), t130118, uint32_t(2)); }); });
(void)({ const Value t130120 = P15_59514; ({ const Value t130121[] = {({ const Value t130122[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t130122, uint32_t(3)); }), TX(70)}; invoke(t130120, NM(129), SITE(80816), t130121, uint32_t(2)); }); });
(void)({ const Value t130123 = P15_59514; ({ const Value t130124[] = {TX(60), ({ const Value t130125[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130125, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t130123, NM(133), SITE(80817), t130124, uint32_t(3)); }); });
(void)({ const Value t130126 = P15_59514; ({ const Value t130127[] = {({ const Value t130128[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t130128, uint32_t(3)); }), TX(70)}; invoke(t130126, NM(129), SITE(80818), t130127, uint32_t(2)); }); });
(void)({ const Value t130129 = P15_59514; ({ const Value t130130[] = {TX(279), ({ const Value t130131[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130131, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t130129, NM(133), SITE(80819), t130130, uint32_t(3)); }); });
if (!truthy(({ const Value t130132[] = {P15_59514, TX(279)}; call(G.on_841, undefined, t130132, uint32_t(2)); }))) {
{
(void)({ const Value t130133 = P15_59514; ({ const Value t130134[] = {({ const Value t130135[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130135, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130133, NM(135), SITE(80820), t130134, uint32_t(4)); }); });
(void)({ const Value t130136 = P15_59514; ({ const Value t130137[] = {({ const Value t130138[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t130138, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t130136, NM(129), SITE(80821), t130137, uint32_t(2)); }); });
(void)({ const Value t130139 = P15_59514; ({ const Value t130140[] = {({ const Value t130141[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t130141, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t130139, NM(128), SITE(80822), t130140, uint32_t(4)); }); });
(void)({ const Value t130142 = P15_59514; ({ const Value t130143[] = {({ const Value t130144[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130144, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130142, NM(135), SITE(80823), t130143, uint32_t(4)); }); });
}
}
(void)({ const Value t130145 = P15_59514; ({ const Value t130146[] = {({ const Value t130147[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t130147, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t130145, NM(129), SITE(80824), t130146, uint32_t(2)); }); });
(void)({ const Value t130148 = P15_59514; ({ const Value t130149[] = {TX(143), ({ const Value t130150[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t130150, uint32_t(3)); })}; invoke(t130148, NM(133), SITE(80825), t130149, uint32_t(2)); }); });
(void)({ const Value t130151 = P15_59514; ({ const Value t130152[] = {TX(9655), TX(92), Value(0.35)}; invoke(t130151, NM(129), SITE(80826), t130152, uint32_t(3)); }); });
(void)({ const Value t130153 = P15_59514; ({ const Value t130154[] = {TX(9656), TX(92), Value(0.3)}; invoke(t130153, NM(129), SITE(80827), t130154, uint32_t(3)); }); });
(void)({ const Value t130155 = P15_59514; ({ const Value t130156[] = {({ const Value t130157[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t130157, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130155, NM(127), SITE(80828), t130156, uint32_t(4)); }); });
(void)({ const Value t130158 = P15_59514; ({ const Value t130159[] = {({ const Value t130160[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t130160, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t130158, NM(127), SITE(80829), t130159, uint32_t(4)); }); });
(void)({ const Value t130161 = P15_59514; ({ const Value t130162[] = {TX(9657), Value(0.4), TX(123), Value(0.45)}; invoke(t130161, NM(117), SITE(80830), t130162, uint32_t(4)); }); });
(void)({ const Value t130163 = P15_59514; ({ const Value t130164[] = {TX(9658), TX(70)}; invoke(t130163, NM(116), SITE(80831), t130164, uint32_t(2)); }); });
(void)({ const Value t130165[] = {P15_59514, TX(144), ({ const Value t130166[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130166, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t130165, uint32_t(4)); });
(void)({ const Value t130167 = P15_59514; ({ const Value t130168[] = {({ const Value t130169[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130169, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130167, NM(116), SITE(80832), t130168, uint32_t(2)); }); });
(void)({ const Value t130170 = P15_59514; ({ const Value t130171[] = {({ const Value t130172[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130172, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t130170, NM(117), SITE(80833), t130171, uint32_t(4)); }); });
{ double x_59517 = 23.0;
for (; (x_59517 < 36.0); (void)(x_59517 = (x_59517 + 1.9))) {
(void)({ const Value t130174 = P15_59514; ({ const Value t130175[] = {glue({TX(89), Value(x_59517), TX(9659), Value(x_59517), TX(9660)}), Value(0.2), TX(70), Value(0.3)}; invoke(t130174, NM(128), SITE(80834), t130175, uint32_t(4)); }); });
} }
for (Walk t130176(listed({Value(44.7), Value(46.4), Value(48.1)})); t130176.next();) { Value y_59518 = t130176.now();
(void)({ const Value t130177 = P15_59514; ({ const Value t130178[] = {glue({TX(9661), y_59518, TX(9662), y_59518}), Value(0.2), TX(70), Value(0.3)}; invoke(t130177, NM(128), SITE(80835), t130178, uint32_t(4)); }); });
}
(void)({ const Value t130179 = P15_59514; ({ const Value t130180[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t130179, NM(136), SITE(80836), t130180, uint32_t(4)); }); });
Value du_59516 = TX(9663);
(void)({ const Value t130181 = P15_59514; ({ const Value t130182[] = {TX(9664), TX(70)}; invoke(t130181, NM(116), SITE(80837), t130182, uint32_t(2)); }); });
(void)({ const Value t130183 = P15_59514; ({ const Value t130184[] = {du_59516, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130183, NM(116), SITE(80838), t130184, uint32_t(2)); }); });
(void)({ const Value t130185 = P15_59514; ({ const Value t130186[] = {du_59516, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t130185, NM(127), SITE(80839), t130186, uint32_t(4)); }); });
(void)({ const Value t130187 = P15_59514; ({ const Value t130188[] = {TX(9665), TX(70)}; invoke(t130187, NM(116), SITE(80840), t130188, uint32_t(2)); }); });
(void)({ const Value t130189 = P15_59514; ({ const Value t130190[] = {TX(9666), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130189, NM(129), SITE(80841), t130190, uint32_t(2)); }); });
(void)({ const Value t130191 = P15_59514; ({ const Value t130192[] = {TX(9667), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t130191, NM(128), SITE(80842), t130192, uint32_t(4)); }); });
(void)({ const Value t130193 = P15_59514; ({ const Value t130194[] = {TX(9668), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t130193, NM(116), SITE(80843), t130194, uint32_t(2)); }); });
(void)({ const Value t130195 = P15_59514; ({ const Value t130196[] = {TX(9669), TX(120)}; invoke(t130195, NM(129), SITE(80844), t130196, uint32_t(2)); }); });
(void)({ const Value t130197 = P15_59514; ({ const Value t130198[] = {TX(9669), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130197, NM(135), SITE(80845), t130198, uint32_t(4)); }); });
(void)({ const Value t130199 = P15_59514; ({ const Value t130200[] = {TX(9670), Value(0.5), TX(123), Value(0.8)}; invoke(t130199, NM(128), SITE(80846), t130200, uint32_t(4)); }); });
(void)({ const Value t130201 = P15_59514; ({ const Value t130202[] = {TX(9671), TX(70)}; invoke(t130201, NM(116), SITE(80847), t130202, uint32_t(2)); }); });
for (Walk t130203(listed({Value((-48.0)), Value((-38.4))})); t130203.next();) { Value x_59519 = t130203.now();
{
(void)({ const Value t130204 = P15_59514; ({ const Value t130205[] = {x_59519, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t130204, NM(153), SITE(80848), t130205, uint32_t(5)); }); });
(void)({ const Value t130206 = P15_59514; ({ const Value t130207[] = {({ const Value t130208[] = {x_59519, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t130208, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t130206, NM(117), SITE(80849), t130207, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59514, NM(171), SITE(80850)), NM(1194), SITE(80851)))) {
{
(void)({ const Value t130209 = P15_59514; ({ const Value t130210[] = {TX(9672), TX(120)}; invoke(t130209, NM(129), SITE(80852), t130210, uint32_t(2)); }); });
(void)({ const Value t130211 = P15_59514; ({ const Value t130212[] = {TX(9672), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t130211, NM(135), SITE(80853), t130212, uint32_t(4)); }); });
(void)({ const Value t130213 = P15_59514; ({ const Value t130214[] = {TX(9673), Value(0.4), TX(123), Value(0.7)}; invoke(t130213, NM(128), SITE(80854), t130214, uint32_t(4)); }); });
(void)({ const Value t130215 = P15_59514; ({ const Value t130216[] = {TX(9674), TX(281)}; invoke(t130215, NM(116), SITE(80855), t130216, uint32_t(2)); }); });
(void)({ const Value t130217 = P15_59514; ({ const Value t130218[] = {TX(9675), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t130217, NM(127), SITE(80856), t130218, uint32_t(4)); }); });
(void)({ const Value t130219 = P15_59514; ({ const Value t130220[] = {TX(9676), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t130219, NM(127), SITE(80857), t130220, uint32_t(4)); }); });
(void)({ const Value t130221 = P15_59514; ({ const Value t130222[] = {TX(9677), Value(0.4), TX(123), Value(0.8)}; invoke(t130221, NM(117), SITE(80858), t130222, uint32_t(4)); }); });
Value pl_59520 = TX(9678);
(void)({ const Value t130223 = P15_59514; ({ const Value t130224[] = {pl_59520, TX(120)}; invoke(t130223, NM(129), SITE(80859), t130224, uint32_t(2)); }); });
(void)({ const Value t130225 = P15_59514; ({ const Value t130226[] = {pl_59520, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t130225, NM(135), SITE(80860), t130226, uint32_t(4)); }); });
(void)({ const Value t130227 = P15_59514; ({ const Value t130228[] = {pl_59520, Value(0.4), TX(123), Value(0.7)}; invoke(t130227, NM(128), SITE(80861), t130228, uint32_t(4)); }); });
}
}
return undefined;
}
// box11 30577
Value f8970(double x02_59596, double x12_59597, double y02_59598, double y12_59599, Value P15_59591) { Globals& G = *now_; 
return ({ const Value t130966 = P15_59591; ({ const Value t130967[] = {({ const Value t130968[] = {Value(x02_59596), Value(y02_59598), Value((x12_59597 - x02_59596)), Value((y12_59599 - y02_59598)), Value(0.6)}; call(G.rr_837, undefined, t130968, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130966, NM(117), SITE(81137), t130967, uint32_t(4)); }); });
}
// dash 33818
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60428 = c[0]; 
(void)({ const Value t136602 = P15_60428; ({ const Value t136603[] = {({ const Value t136604[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136604, uint32_t(5)); }), TX(70)}; invoke(t136602, NM(116), SITE(83298), t136603, uint32_t(2)); }); });
(void)({ const Value t136605 = P15_60428; ({ const Value t136606[] = {({ const Value t136607[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136607, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136605, NM(127), SITE(83299), t136606, uint32_t(4)); }); });
(void)({ const Value t136608 = P15_60428; ({ const Value t136609[] = {({ const Value t136610[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136610, uint32_t(4)); }), TX(70)}; invoke(t136608, NM(116), SITE(83300), t136609, uint32_t(2)); }); });
Value d_60429 = ({ const Value t136611[] = {TX(10930)}; call(G.shut_739, undefined, t136611, uint32_t(1)); });
(void)({ const Value t136612 = P15_60428; ({ const Value t136613[] = {d_60429, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136612, NM(116), SITE(83301), t136613, uint32_t(2)); }); });
(void)({ const Value t136614 = P15_60428; ({ const Value t136615[] = {d_60429, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136614, NM(127), SITE(83302), t136615, uint32_t(4)); }); });
(void)({ const Value t136616 = P15_60428; ({ const Value t136617[] = {({ const Value t136618[] = {TX(10931)}; call(G.shut_739, undefined, t136618, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136616, NM(116), SITE(83303), t136617, uint32_t(2)); }); });
(void)({ const Value t136619 = P15_60428; ({ const Value t136620[] = {({ const Value t136621[] = {TX(10932)}; call(G.shut_739, undefined, t136621, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136619, NM(127), SITE(83304), t136620, uint32_t(4)); }); });
(void)({ const Value t136622 = P15_60428; ({ const Value t136623[] = {({ const Value t136624[] = {TX(10933)}; call(G.shut_739, undefined, t136624, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136622, NM(127), SITE(83305), t136623, uint32_t(4)); }); });
{ double k_60431 = 0.0;
for (; (k_60431 < 6.0); (k_60431 = (k_60431 + 1.0))) {
{
double y_60432 = ((-21.8) - (k_60431 * 2.6)); Value e_60433 = ({ Value t136626 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136626, k_60431); });
(void)({ const Value t136627 = P15_60428; ({ const Value t136628[] = {glue({TX(10934), Value(y_60432), TX(69), e_60433, TX(1), Value((y_60432 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136627, NM(117), SITE(83306), t136628, uint32_t(4)); }); });
(void)({ const Value t136629 = P15_60428; ({ const Value t136630[] = {glue({TX(10934), Value((y_60432 - 0.9)), TX(69), e_60433, TX(1), Value((y_60432 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136629, NM(117), SITE(83307), t136630, uint32_t(4)); }); });
}
} }
(void)({ const Value t136631 = P15_60428; ({ const Value t136632[] = {TX(10935), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136631, NM(117), SITE(83308), t136632, uint32_t(4)); }); });
(void)({ const Value t136633 = P15_60428; ({ const Value t136634[] = {({ const Value t136635[] = {TX(10936)}; call(G.run2_740, undefined, t136635, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136633, NM(117), SITE(83309), t136634, uint32_t(4)); }); });
(void)({ const Value t136636 = P15_60428; ({ const Value t136637[] = {({ const Value t136638[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136638, uint32_t(5)); }), TX(70)}; invoke(t136636, NM(116), SITE(83310), t136637, uint32_t(2)); }); });
(void)({ const Value t136639[] = {P15_60428, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136639, uint32_t(7)); });
(void)({ const Value t136640 = P15_60428; ({ const Value t136641[] = {({ const Value t136642[] = {TX(10937)}; call(G.run2_740, undefined, t136642, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136640, NM(117), SITE(83311), t136641, uint32_t(4)); }); });
(void)({ const Value t136643 = P15_60428; ({ const Value t136644[] = {({ const Value t136645[] = {TX(10938)}; call(G.shut_739, undefined, t136645, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136643, NM(127), SITE(83312), t136644, uint32_t(4)); }); });
(void)({ const Value t136646 = P15_60428; ({ const Value t136647[] = {({ const Value t136648[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136648, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136646, NM(116), SITE(83313), t136647, uint32_t(2)); }); });
(void)({ const Value t136649 = P15_60428; ({ const Value t136650[] = {({ const Value t136651[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136651, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136649, NM(116), SITE(83314), t136650, uint32_t(2)); }); });
(void)({ const Value t136652 = P15_60428; ({ const Value t136653[] = {({ const Value t136654[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136654, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136652, NM(116), SITE(83315), t136653, uint32_t(2)); }); });
(void)({ const Value t136655 = P15_60428; ({ const Value t136656[] = {TX(10939), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136655, NM(117), SITE(83316), t136656, uint32_t(4)); }); });
(void)({ const Value t136657 = P15_60428; ({ const Value t136658[] = {({ const Value t136659[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136659, uint32_t(5)); }), TX(152)}; invoke(t136657, NM(116), SITE(83317), t136658, uint32_t(2)); }); });
for (Walk t136660(listed({Value(60.0), Value(64.4), Value(80.0)})); t136660.next();) { Value x_60434 = t136660.now();
(void)({ const Value t136661 = P15_60428; ({ const Value t136662[] = {({ const Value t136663[] = {x_60434, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136663, uint32_t(3)); }), TX(70)}; invoke(t136661, NM(116), SITE(83318), t136662, uint32_t(2)); }); });
}
(void)({ const Value t136664 = P15_60428; ({ const Value t136665[] = {({ const Value t136666[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136666, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136664, NM(116), SITE(83319), t136665, uint32_t(3)); }); });
for (Walk t136667(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136667.next();) { const Value t136668 = listOf(t136667.now()); Value x_60435 = element(t136668, 0.0); Value c3_60436 = element(t136668, 1.0);
{
(void)({ const Value t136669 = P15_60428; ({ const Value t136670[] = {({ const Value t136671[] = {x_60435, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136671, uint32_t(3)); }), TX(70)}; invoke(t136669, NM(116), SITE(83320), t136670, uint32_t(2)); }); });
(void)({ const Value t136672 = P15_60428; ({ const Value t136673[] = {({ const Value t136674[] = {x_60435, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136674, uint32_t(3)); }), c3_60436}; invoke(t136672, NM(116), SITE(83321), t136673, uint32_t(2)); }); });
}
}
Value c2_60430 = ({ const Value t136675[] = {TX(10940)}; call(G.shut_739, undefined, t136675, uint32_t(1)); });
(void)({ const Value t136676 = P15_60428; ({ const Value t136677[] = {c2_60430, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136676, NM(116), SITE(83322), t136677, uint32_t(2)); }); });
(void)({ const Value t136678 = P15_60428; ({ const Value t136679[] = {c2_60430, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136678, NM(127), SITE(83323), t136679, uint32_t(4)); }); });
(void)({ const Value t136680 = P15_60428; ({ const Value t136681[] = {({ const Value t136682[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136682, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136680, NM(116), SITE(83324), t136681, uint32_t(2)); }); });
(void)({ const Value t136683 = P15_60428; ({ const Value t136684[] = {({ const Value t136685[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136685, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136683, NM(116), SITE(83325), t136684, uint32_t(3)); }); });
for (Walk t136686(listed({Value(44.4), Value(60.0)})); t136686.next();) { Value x_60437 = t136686.now();
(void)({ const Value t136687 = P15_60428; ({ const Value t136688[] = {({ const Value t136689[] = {x_60437, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136689, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136687, NM(116), SITE(83326), t136688, uint32_t(2)); }); });
}
(void)({ const Value t136690 = P15_60428; ({ const Value t136691[] = {({ const Value t136692[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136692, uint32_t(5)); }), TX(70)}; invoke(t136690, NM(116), SITE(83327), t136691, uint32_t(2)); }); });
(void)({ const Value t136693 = P15_60428; ({ const Value t136694[] = {({ const Value t136695[] = {TX(10941)}; call(G.shut_739, undefined, t136695, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136693, NM(127), SITE(83328), t136694, uint32_t(4)); }); });
(void)({ const Value t136696 = P15_60428; ({ const Value t136697[] = {TX(10942), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136696, NM(117), SITE(83329), t136697, uint32_t(4)); }); });
(void)({ const Value t136698 = P15_60428; ({ const Value t136699[] = {({ const Value t136700[] = {TX(10943)}; call(G.shut_739, undefined, t136700, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136698, NM(127), SITE(83330), t136699, uint32_t(4)); }); });
return undefined;
}
// swell 35054
Value w9136(const Call& c) { (void)c;     Value P15_60745 = c[0]; Value x02_60746 = c[1]; Value x12_60747 = c[2]; Value y02_60748 = c[3]; Value y12_60749 = c[4]; Value h4_60750 = c[5]; Value t138906 = c[6]; if (t138906.undef()) t138906 = Value(8.0); Value s2_60751 = t138906; Value t138907 = c[7]; if (t138907.undef()) t138907 = Value(object()); Value o_60752 = t138907; 
(void)({ Value t138909; t138909 = ({ const Value t138910 = get(get(P15_60745, NM(171), SITE(84105)), NM(628), SITE(84106)); if (t138910.none()) goto L138908; ({ const Value t138911[] = {({ Obj* t138912 = object(7); t138912->put(NM(321), x02_60746); t138912->put(NM(322), x12_60747); t138912->put(NM(368), y02_60748); t138912->put(NM(369), y12_60749); t138912->put(NM(140), h4_60750); t138912->put(NM(103), s2_60751); copyInto(t138912, o_60752); Value{t138912}; })}; invoke(t138910, NM(2), SITE(84107), t138911, uint32_t(1)); }); }); L138908: t138909; });
return undefined;
}
// plain 35134
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60862 = c[0]; Value L5_60863 = c[1]; Value X_60864 = c[2]; Value t139116 = c[3]; if (t139116.undef()) t139116 = Value(object()); Value o_60865 = t139116; 
const Value t139118 = listOf(({ const Value t139117[] = {P15_60862, L5_60863, X_60864, o_60865}; call(G.gap_926, undefined, t139117, uint32_t(4)); })); Value x_60866 = element(t139118, 0.0); Value y_60867 = element(t139118, 1.0); double a2_60868 = (num(x_60866) * num(({ const Value t139119 = get(o_60865, NM(2745), SITE(84179)); !t139119.none() ? t139119 : Value(0.66); }))); double b_60869 = (num(x_60866) * num(({ const Value t139120 = get(o_60865, NM(1872), SITE(84180)); !t139120.none() ? t139120 : Value(0.46); }))); Value q2_60870 = ({ const Value t139121 = get(o_60865, NM(368), SITE(84181)); !t139121.none() ? t139121 : Value(0.0); });
if (truthy(({ const Value t139122 = get(o_60865, NM(13), SITE(84182)); truthy(t139122) ? t139122 : get(get(P15_60862, NM(171), SITE(84183)), NM(628), SITE(84184)); }))) {
(void)({ const Value t139123[] = {P15_60862, ({ const Value t139124[] = {Value(a2_60868), q2_60870, Value(b_60869), Value((num(y_60867) - 2.0)), ({ const Value t139125 = get(o_60865, NM(2898), SITE(84185)); truthy(t139125) ? t139125 : Value(0.0); })}; call(G.between_937, undefined, t139124, uint32_t(5)); }), q2_60870, y_60867, ({ const Value t139126 = get(o_60865, NM(13), SITE(84186)); truthy(t139126) ? t139126 : Value(0.05); })}; call(G.raise_929, undefined, t139123, uint32_t(5)); });
}
(void)({ const Value t139127[] = {P15_60862, ({ const Value t139128[] = {Value(a2_60868), q2_60870, Value(b_60869), Value((num(y_60867) - 2.0)), ({ const Value t139129 = get(o_60865, NM(2898), SITE(84187)); truthy(t139129) ? t139129 : Value(0.0); })}; call(G.two3_935, undefined, t139128, uint32_t(5)); }), ({ const Value t139130 = get(o_60865, NM(116), SITE(84188)); !t139130.none() ? t139130 : Value(0.3); })}; call(G.fold_928, undefined, t139127, uint32_t(3)); });
if (truthy(get(o_60865, NM(2899), SITE(84189)))) {
(void)({ const Value t139131[] = {P15_60862, Value((num(x_60866) * 0.42)), get(o_60865, NM(2899), SITE(84190))}; call(G.jets_934, undefined, t139131, uint32_t(3)); });
}
return listed({x_60866, y_60867});
}
// D11 35297
Value f9175(double m3_60969, double w_60970, Value L5_60964) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t139394[] = {Value((m3_60969 - w_60970))}; call(G.N3_922, undefined, t139394, uint32_t(1)); }), TX(1), ({ const Value t139395[] = {Value((num(L5_60964) - 31.0))}; call(G.N3_922, undefined, t139395, uint32_t(1)); }), TX(69), ({ const Value t139396[] = {Value((m3_60969 + w_60970))}; call(G.N3_922, undefined, t139396, uint32_t(1)); }), TX(1), ({ const Value t139397[] = {Value((num(L5_60964) - 31.0))}; call(G.N3_922, undefined, t139397, uint32_t(1)); }), TX(90), ({ const Value t139398[] = {Value((m3_60969 + w_60970))}; call(G.N3_922, undefined, t139398, uint32_t(1)); }), TX(1), ({ const Value t139399[] = {Value((num(L5_60964) - 20.0))}; call(G.N3_922, undefined, t139399, uint32_t(1)); }), TX(67), ({ const Value t139400[] = {Value(m3_60969)}; call(G.N3_922, undefined, t139400, uint32_t(1)); }), TX(1), ({ const Value t139401[] = {Value((num(L5_60964) - 19.0))}; call(G.N3_922, undefined, t139401, uint32_t(1)); }), TX(90), ({ const Value t139402[] = {Value((m3_60969 - w_60970))}; call(G.N3_922, undefined, t139402, uint32_t(1)); }), TX(1), ({ const Value t139403[] = {Value((num(L5_60964) - 20.0))}; call(G.N3_922, undefined, t139403, uint32_t(1)); }), TX(67), ({ const Value t139404[] = {Value((m3_60969 - w_60970))}; call(G.N3_922, undefined, t139404, uint32_t(1)); }), TX(1), ({ const Value t139405[] = {Value((num(L5_60964) - 31.0))}; call(G.N3_922, undefined, t139405, uint32_t(1)); }), TX(91)});
}
// door 35906
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61480 = c[0]; 
(void)({ const Value t140438 = D11_61480; ({ const Value t140439[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140438, NM(117), SITE(84582), t140439, uint32_t(4)); }); });
(void)({ const Value t140440 = D11_61480; ({ const Value t140441[] = {({ const Value t140442 = D11_61480; ({ const Value t140443[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140442, NM(488), SITE(84583), t140443, uint32_t(5)); }); }), TX(70)}; invoke(t140440, NM(116), SITE(84584), t140441, uint32_t(2)); }); });
(void)({ const Value t140444 = D11_61480; ({ const Value t140445[] = {({ const Value t140446 = D11_61480; ({ const Value t140447[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140446, NM(488), SITE(84585), t140447, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t140444, NM(48), SITE(84586), t140445, uint32_t(4)); }); });
(void)({ const Value t140448 = D11_61480; ({ const Value t140449[] = {({ const Value t140450 = D11_61480; ({ const Value t140451[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t140450, NM(488), SITE(84587), t140451, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140448, NM(116), SITE(84588), t140449, uint32_t(4)); }); });
(void)({ const Value t140452 = D11_61480; ({ const Value t140453[] = {({ const Value t140454 = D11_61480; ({ const Value t140455[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t140454, NM(488), SITE(84589), t140455, uint32_t(5)); }); }), TX(59), Value(0.8), Value(1.2)}; invoke(t140452, NM(116), SITE(84590), t140453, uint32_t(4)); }); });
(void)({ const Value t140456 = D11_61480; ({ const Value t140457[] = {TX(11345), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t140456, NM(117), SITE(84591), t140457, uint32_t(5)); }); });
(void)({ const Value t140458 = D11_61480; ({ const Value t140459[] = {TX(11346), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t140458, NM(117), SITE(84592), t140459, uint32_t(5)); }); });
(void)({ const Value t140460 = D11_61480; ({ const Value t140461[] = {TX(11347), Value(0.4), TX(70), Value(0.7)}; invoke(t140460, NM(48), SITE(84593), t140461, uint32_t(4)); }); });
(void)({ const Value t140462[] = {D11_61480, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_952, undefined, t140462, uint32_t(4)); });
return undefined;
}
// function 40196
Value w9554(const Call& c) { (void)c;   const Value l_62740 = c.fn->held_()[0]; const double at19_62741 = num(c.fn->held_()[1]);  Value __62745 = c[0]; Value e_62746 = c[1]; 
return element(l_62740, ({ Value t144356 = add(Value(at19_62741), e_62746); Jmod(num(t144356), num(lengthOf(l_62740, SITE(86914)))); }));
}
// function 40513
Value w9589(const Call& c) { (void)c;   const Value K2_62888 = c.fn->held_()[0]; const Value z_62890 = c.fn->held_()[1];  Value X1_62893 = c[0]; 
return ({ const Value t144684 = get(K2_62888, NM(104), SITE(87140)); ({ const Value t144685[] = {X1_62893, z_62890}; invoke(t144684, NM(81), SITE(87141), t144685, uint32_t(2)); }); });
}
// moneyAt 40954
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value w_63138 = c[0]; Value X_63139 = c[1]; Value p_63140 = c[2]; 
Value f3_63141 = ({ Value t145326 = G.MONEY_1193; element(t145326, ({ const Value t145325[] = {w_63138, X_63139}; call(G.peopleAt_1189, undefined, t145325, uint32_t(2)); })); });
return (truthy(f3_63141) ? ({ const Value t145327[] = {p_63140}; call(f3_63141, undefined, t145327, uint32_t(1)); }) : null);
}
// brickOf 41118
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value i_63176 = c[0]; 
return (truthy(({ const Value t145375 = G.LOWLAND_1217; ({ const Value t145376[] = {get(i_63176, NM(623), SITE(87582))}; invoke(t145375, NM(84), SITE(87583), t145376, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// h 41126
Value w9652(const Call& c) { (void)c;     Value o_63183 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63183)) * 0.087)));
}
// topAhead 41169
Value w9671(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63211 = c[0]; Value i_63212 = c[1]; 
Value k_63213 = ({ const Value t145461[] = {land3_63211, i_63212}; call(G.kindOf2_1242, undefined, t145461, uint32_t(2)); });
return (truthy(element(G.SLABS_1177, k_63213)) ? Value(function(w9672, "", 0, {k_63213}, 2)) : (equal(k_63213, TX(530)) ? Value(function(w9673, "", 1, {}, 2)) : (equal(k_63213, TX(529)) ? Value(function(w9674, "", 1, {}, 2)) : (equal(k_63213, TX(1106)) ? Value(function(w9675, "", 1, {}, 2)) : (equal(k_63213, TX(179)) ? Value(function(w9676, "", 0, {}, 2)) : (equal(k_63213, TX(528)) ? Value(function(w9677, "", 0, {}, 2)) : (equal(k_63213, TX(534)) ? Value(function(w9678, "", 0, {}, 2)) : (equal(k_63213, TX(524)) ? Value(function(w9679, "", 0, {}, 2)) : (equal(k_63213, TX(533)) ? Value(function(w9680, "", 0, {}, 2)) : null)))))))));
}
// function 41178
Value w9686(const Call& c) { (void)c;      
return Value(4.97);
}
// p 42071
Value f9786(Value X_63717, Value h4_63718, Value K2_63697, Value z_63705) { 
return listed({({ const Value t146864 = K2_63697; ({ const Value t146865[] = {X_63717, z_63705}; invoke(t146864, NM(523), SITE(88542), t146865, uint32_t(2)); }); }), ({ const Value t146866 = K2_63697; ({ const Value t146867[] = {h4_63718, z_63705}; invoke(t146866, NM(524), SITE(88543), t146867, uint32_t(2)); }); })});
}
// snowman 42902
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64122 = c[0]; Value q2_64123 = c[1]; Value T6_64124 = c[2]; 
const Value t147961 = K2_64122; needObject(t147961); Value c2_64125 = get(t147961, NM(186), SITE(89323)); Value css12_64126 = get(t147961, NM(479), SITE(89324)); Value L5_64127 = get(t147961, NM(207), SITE(89325)); const Value t147962 = T6_64124; needObject(t147962); Value x_64128 = get(t147962, NM(7), SITE(89326)); Value y_64129 = get(t147962, NM(8), SITE(89327)); Value m3_64130 = get(t147962, NM(302), SITE(89328));
(void)({ const Value t147963 = T6_64124; ({ const Value t147964[] = {x_64128, y_64129, Value(0.7)}; invoke(t147963, NM(239), SITE(89329), t147964, uint32_t(3)); }); });
(void)({ const Value t147968 = ({ const Value t147965[] = {({ const Value t147966 = K2_64122; ({ const Value t147967[] = {get(L5_64127, NM(104), SITE(89330)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64127, NM(502), SITE(89331))))))}; invoke(t147966, NM(480), SITE(89332), t147967, uint32_t(3)); }); })}; call(css12_64126, undefined, t147965, uint32_t(1)); }); set(c2_64125, NM(27), t147968, SITE(89333)); t147968; });
(void)({ const Value t147969 = get(T6_64124, NM(190), SITE(89334)); set(c2_64125, NM(289), t147969, SITE(89335)); t147969; });
(void)({ const double t147970 = 0.9; set(c2_64125, NM(290), Value(t147970), SITE(89336)); t147970; });
for (Walk t147971(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t147971.next();) { const Value t147972 = listOf(t147971.now()); Value b_64131 = element(t147972, 0.0); Value r4_64132 = element(t147972, 1.0);
{
(void)({ const Value t147973 = c2_64125; invoke(t147973, NM(119), SITE(89337), nullptr, uint32_t(0)); });
(void)({ const Value t147974 = c2_64125; ({ const Value t147975[] = {x_64128, Value((num(y_64129) - (num(b_64131) * num(m3_64130)))), Value((num(r4_64132) * num(m3_64130))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147974, NM(275), SITE(89338), t147975, uint32_t(5)); }); });
(void)({ const Value t147976 = c2_64125; invoke(t147976, NM(204), SITE(89339), nullptr, uint32_t(0)); });
(void)({ const Value t147977 = c2_64125; invoke(t147977, NM(291), SITE(89340), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147980 = ({ const Value t147978 = T6_64124; ({ const Value t147979[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t147978, NM(204), SITE(89341), t147979, uint32_t(1)); }); }); set(c2_64125, NM(27), t147980, SITE(89342)); t147980; });
(void)({ const Value t147981 = c2_64125; invoke(t147981, NM(119), SITE(89343), nullptr, uint32_t(0)); });
(void)({ const Value t147982 = c2_64125; ({ const Value t147983[] = {x_64128, Value((num(y_64129) - (1.86 * num(m3_64130))))}; invoke(t147982, NM(326), SITE(89344), t147983, uint32_t(2)); }); });
(void)({ const Value t147984 = c2_64125; ({ const Value t147985[] = {add(x_64128, Value((0.38 * num(m3_64130)))), Value((num(y_64129) - (1.8 * num(m3_64130))))}; invoke(t147984, NM(276), SITE(89345), t147985, uint32_t(2)); }); });
(void)({ const Value t147986 = c2_64125; ({ const Value t147987[] = {x_64128, Value((num(y_64129) - (1.77 * num(m3_64130))))}; invoke(t147986, NM(276), SITE(89346), t147987, uint32_t(2)); }); });
(void)({ const Value t147988 = c2_64125; invoke(t147988, NM(204), SITE(89347), nullptr, uint32_t(0)); });
(void)({ const Value t147989 = TX(728); set(c2_64125, NM(27), t147989, SITE(89348)); t147989; });
(void)({ const Value t147990 = c2_64125; ({ const Value t147991[] = {Value((num(x_64128) - (0.28 * num(m3_64130)))), Value((num(y_64129) - (2.14 * num(m3_64130)))), Value((0.56 * num(m3_64130))), Value((0.08 * num(m3_64130)))}; invoke(t147990, NM(46), SITE(89349), t147991, uint32_t(4)); }); });
(void)({ const Value t147992 = c2_64125; ({ const Value t147993[] = {Value((num(x_64128) - (0.2 * num(m3_64130)))), Value((num(y_64129) - (2.5 * num(m3_64130)))), Value((0.4 * num(m3_64130))), Value((0.38 * num(m3_64130)))}; invoke(t147992, NM(46), SITE(89350), t147993, uint32_t(4)); }); });
for (Walk t147994(listed({Value(1.15), Value(1.38)})); t147994.next();) { Value b_64133 = t147994.now();
(void)({ const Value t147995 = c2_64125; ({ const Value t147996[] = {add(x_64128, Value((0.02 * num(m3_64130)))), Value((num(y_64129) - (num(b_64133) * num(m3_64130)))), Value(1.5), Value(1.5)}; invoke(t147995, NM(46), SITE(89351), t147996, uint32_t(4)); }); });
}
if (less(get(get(K2_64122, NM(207), SITE(89352)), NM(577), SITE(89353)), Value((-2.0)), 1)) {
{
(void)({ const Value t147997 = K2_64122; ({ const Value t147998[] = {add(get(q2_64123, NM(103), SITE(89354)), Value(1.6)), get(q2_64123, NM(522), SITE(89355)), ({ const Value t147999[] = {K2_64122, get(q2_64123, NM(532), SITE(89356)), made(SHAPE(124), {TX(1080), Value((-1.0))})}; call(G.kid_1299, undefined, t147999, uint32_t(3)); })}; invoke(t147997, NM(579), SITE(89357), t147998, uint32_t(3)); }); });
(void)({ const Value t148000 = K2_64122; ({ const Value t148001[] = {Value((num(get(q2_64123, NM(103), SITE(89358))) - 1.5)), get(q2_64123, NM(522), SITE(89359)), ({ const Value t148002[] = {K2_64122, add(get(q2_64123, NM(532), SITE(89360)), Value(1.0)), made(SHAPE(124), {TX(1417), Value(1.0)})}; call(G.kid_1299, undefined, t148002, uint32_t(3)); })}; invoke(t148000, NM(579), SITE(89361), t148001, uint32_t(3)); }); });
}
}
return undefined;
}
// villagers 43096
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64213 = c[0]; Value q2_64214 = c[1]; Value T6_64215 = c[2]; 
(void)({ const Value t148311 = K2_64213; ({ const Value t148312[] = {q2_64214, Value(45.0), Value(1.25), ({ Obj* t148313 = object(3); copyInto(t148313, ({ const Value t148314 = K2_64213; ({ const Value t148315[] = {get(q2_64214, NM(532), SITE(89590))}; invoke(t148314, NM(578), SITE(89591), t148315, uint32_t(1)); }); })); t148313->put(NM(297), Value((less(get(K2_64213, NM(559), SITE(89593)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148316 = T6_64215; ({ const Value t148317[] = {Value(3.0)}; invoke(t148316, NM(61), SITE(89592), t148317, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148313->put(NM(597), ({ Value t148318 = G.HATS_1298; element(t148318, Jmod(std::fabs(num(get(q2_64214, NM(532), SITE(89594)))), 5.0)); })); Value{t148313}; }), (less(({ const Value t148319 = T6_64215; ({ const Value t148320[] = {Value(4.0)}; invoke(t148319, NM(61), SITE(89595), t148320, uint32_t(1)); }); }), Value(0.3), 0) ? TX(970) : null), (less(({ const Value t148323 = T6_64215; ({ const Value t148324[] = {Value(5.0)}; invoke(t148323, NM(61), SITE(89598), t148324, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148321 = K2_64213; ({ const Value t148322[] = {add(get(q2_64214, NM(532), SITE(89596)), Value(9.0))}; invoke(t148321, NM(578), SITE(89597), t148322, uint32_t(1)); }); }) : null)}; invoke(t148311, NM(1606), SITE(89599), t148312, uint32_t(6)); }); });
if (less(({ const Value t148325 = T6_64215; ({ const Value t148326[] = {Value(6.0)}; invoke(t148325, NM(61), SITE(89600), t148326, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148327 = K2_64213; ({ const Value t148328[] = {add(get(q2_64214, NM(103), SITE(89601)), Value(7.0)), get(q2_64214, NM(522), SITE(89602)), ({ Obj* t148329 = object(3); copyInto(t148329, ({ const Value t148330 = K2_64213; ({ const Value t148331[] = {add(get(q2_64214, NM(532), SITE(89603)), Value(4.0))}; invoke(t148330, NM(578), SITE(89604), t148331, uint32_t(1)); }); })); t148329->put(NM(361), TX(509)); t148329->put(NM(370), Value((-1.0))); Value{t148329}; })}; invoke(t148327, NM(579), SITE(89605), t148328, uint32_t(3)); }); });
(void)({ const Value t148332 = K2_64213; ({ const Value t148333[] = {add(get(q2_64214, NM(103), SITE(89606)), Value(8.1)), get(q2_64214, NM(522), SITE(89607)), ({ Obj* t148334 = object(3); copyInto(t148334, ({ const Value t148335 = K2_64213; ({ const Value t148336[] = {add(get(q2_64214, NM(532), SITE(89608)), Value(5.0))}; invoke(t148335, NM(578), SITE(89609), t148336, uint32_t(1)); }); })); t148334->put(NM(361), TX(636)); t148334->put(NM(370), Value((-1.0))); Value{t148334}; })}; invoke(t148332, NM(579), SITE(89610), t148333, uint32_t(3)); }); });
}
return undefined;
}
// busstop 43106
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64221 = c[0]; Value q2_64222 = c[1]; Value T6_64223 = c[2]; 
const Value t148352 = K2_64221; needObject(t148352); Value c2_64224 = get(t148352, NM(186), SITE(89621)); Value css12_64225 = get(t148352, NM(479), SITE(89622)); Value L5_64226 = get(t148352, NM(207), SITE(89623)); const Value t148353 = T6_64223; needObject(t148353); Value x_64227 = get(t148353, NM(7), SITE(89624)); Value y_64228 = get(t148353, NM(8), SITE(89625)); Value m3_64229 = get(t148353, NM(302), SITE(89626)); Value ink2_64230 = get(t148353, NM(190), SITE(89627));
(void)({ const Value t148354 = ink2_64230; set(c2_64224, NM(289), t148354, SITE(89628)); t148354; });
(void)({ const double t148355 = 1.0; set(c2_64224, NM(290), Value(t148355), SITE(89629)); t148355; });
(void)({ const Value t148358 = ({ const Value t148356 = T6_64223; ({ const Value t148357[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148356, NM(204), SITE(89630), t148357, uint32_t(1)); }); }); set(c2_64224, NM(27), t148358, SITE(89631)); t148358; });
(void)({ const Value t148359 = c2_64224; invoke(t148359, NM(119), SITE(89632), nullptr, uint32_t(0)); });
(void)({ const Value t148360 = c2_64224; ({ const Value t148361[] = {Value((num(x_64227) - (1.8 * num(m3_64229)))), Value((num(y_64228) - (2.3 * num(m3_64229)))), Value((3.4 * num(m3_64229))), Value((2.3 * num(m3_64229)))}; invoke(t148360, NM(120), SITE(89633), t148361, uint32_t(4)); }); });
(void)({ const Value t148362 = c2_64224; invoke(t148362, NM(204), SITE(89634), nullptr, uint32_t(0)); });
(void)({ const Value t148363 = c2_64224; invoke(t148363, NM(291), SITE(89635), nullptr, uint32_t(0)); });
(void)({ const Value t148369 = ({ const Value t148364[] = {({ const Value t148365 = K2_64221; ({ const Value t148366[] = {({ const Value t148367 = L5_64226; ({ const Value t148368[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148367, NM(193), SITE(89636), t148368, uint32_t(1)); }); }), G.WARM6_1283, Value((0.3 * num(get(L5_64226, NM(65), SITE(89637)))))}; invoke(t148365, NM(480), SITE(89638), t148366, uint32_t(3)); }); })}; call(css12_64225, undefined, t148364, uint32_t(1)); }); set(c2_64224, NM(27), t148369, SITE(89639)); t148369; });
(void)({ const Value t148370 = c2_64224; ({ const Value t148371[] = {Value((num(x_64227) - (1.6 * num(m3_64229)))), Value((num(y_64228) - (2.0 * num(m3_64229)))), Value((3.0 * num(m3_64229))), Value((1.9 * num(m3_64229)))}; invoke(t148370, NM(46), SITE(89640), t148371, uint32_t(4)); }); });
(void)({ const Value t148372 = c2_64224; invoke(t148372, NM(119), SITE(89641), nullptr, uint32_t(0)); });
(void)({ const Value t148373 = c2_64224; ({ const Value t148374[] = {Value((num(x_64227) - (2.2 * num(m3_64229)))), Value((num(y_64228) - (2.25 * num(m3_64229))))}; invoke(t148373, NM(326), SITE(89642), t148374, uint32_t(2)); }); });
(void)({ const Value t148375 = c2_64224; ({ const Value t148376[] = {add(x_64227, Value((2.0 * num(m3_64229)))), Value((num(y_64228) - (2.25 * num(m3_64229))))}; invoke(t148375, NM(276), SITE(89643), t148376, uint32_t(2)); }); });
(void)({ const Value t148377 = c2_64224; ({ const Value t148378[] = {add(x_64227, Value((1.6 * num(m3_64229)))), Value((num(y_64228) - (3.0 * num(m3_64229))))}; invoke(t148377, NM(276), SITE(89644), t148378, uint32_t(2)); }); });
(void)({ const Value t148379 = c2_64224; ({ const Value t148380[] = {Value((num(x_64227) - (1.8 * num(m3_64229)))), Value((num(y_64228) - (3.0 * num(m3_64229))))}; invoke(t148379, NM(276), SITE(89645), t148380, uint32_t(2)); }); });
(void)({ const Value t148381 = c2_64224; invoke(t148381, NM(277), SITE(89646), nullptr, uint32_t(0)); });
(void)({ const Value t148384 = ({ const Value t148382 = T6_64223; ({ const Value t148383[] = {(less(get(K2_64221, NM(559), SITE(89647)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148382, NM(204), SITE(89648), t148383, uint32_t(1)); }); }); set(c2_64224, NM(27), t148384, SITE(89649)); t148384; });
(void)({ const Value t148385 = c2_64224; invoke(t148385, NM(204), SITE(89650), nullptr, uint32_t(0)); });
(void)({ const Value t148386 = c2_64224; invoke(t148386, NM(291), SITE(89651), nullptr, uint32_t(0)); });
(void)({ const Value t148387 = c2_64224; invoke(t148387, NM(119), SITE(89652), nullptr, uint32_t(0)); });
(void)({ const Value t148388 = c2_64224; ({ const Value t148389[] = {add(x_64227, Value((2.8 * num(m3_64229)))), y_64228}; invoke(t148388, NM(326), SITE(89653), t148389, uint32_t(2)); }); });
(void)({ const Value t148390 = c2_64224; ({ const Value t148391[] = {add(x_64227, Value((2.8 * num(m3_64229)))), Value((num(y_64228) - (2.4 * num(m3_64229))))}; invoke(t148390, NM(276), SITE(89654), t148391, uint32_t(2)); }); });
(void)({ const Value t148392 = c2_64224; invoke(t148392, NM(291), SITE(89655), nullptr, uint32_t(0)); });
(void)({ const Value t148393 = c2_64224; invoke(t148393, NM(119), SITE(89656), nullptr, uint32_t(0)); });
(void)({ const Value t148394 = c2_64224; ({ const Value t148395[] = {add(x_64227, Value((2.8 * num(m3_64229)))), Value((num(y_64228) - (2.7 * num(m3_64229)))), Value((0.34 * num(m3_64229))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148394, NM(275), SITE(89657), t148395, uint32_t(5)); }); });
(void)({ const Value t148398 = ({ const Value t148396 = T6_64223; ({ const Value t148397[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148396, NM(204), SITE(89658), t148397, uint32_t(1)); }); }); set(c2_64224, NM(27), t148398, SITE(89659)); t148398; });
(void)({ const Value t148399 = c2_64224; invoke(t148399, NM(204), SITE(89660), nullptr, uint32_t(0)); });
(void)({ const Value t148400 = c2_64224; invoke(t148400, NM(291), SITE(89661), nullptr, uint32_t(0)); });
(void)({ const Value t148403 = ({ const Value t148401 = T6_64223; ({ const Value t148402[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148401, NM(204), SITE(89662), t148402, uint32_t(1)); }); }); set(c2_64224, NM(27), t148403, SITE(89663)); t148403; });
(void)({ const Value t148404 = c2_64224; ({ const Value t148405[] = {Value((num(x_64227) - (1.5 * num(m3_64229)))), Value((num(y_64228) - (0.46 * num(m3_64229)))), Value((2.8 * num(m3_64229))), Value((0.09 * num(m3_64229)))}; invoke(t148404, NM(46), SITE(89664), t148405, uint32_t(4)); }); });
for (Walk t148406(listed({Value((-1.35)), Value(1.05)})); t148406.next();) { Value a2_64231 = t148406.now();
(void)({ const Value t148407 = c2_64224; ({ const Value t148408[] = {add(x_64227, Value((num(a2_64231) * num(m3_64229)))), Value((num(y_64228) - (0.4 * num(m3_64229)))), Value((0.1 * num(m3_64229))), Value((0.4 * num(m3_64229)))}; invoke(t148407, NM(46), SITE(89665), t148408, uint32_t(4)); }); });
}
if (less(get(L5_64226, NM(577), SITE(89666)), Value((-4.0)), 1)) {
{
(void)({ const Value t148409 = K2_64221; ({ const Value t148410[] = {Value((num(get(q2_64222, NM(103), SITE(89667))) - 0.8)), get(q2_64222, NM(522), SITE(89668)), ({ Obj* t148411 = object(2); copyInto(t148411, ({ const Value t148412 = K2_64221; ({ const Value t148413[] = {get(q2_64222, NM(532), SITE(89669))}; invoke(t148412, NM(578), SITE(89670), t148413, uint32_t(1)); }); })); t148411->put(NM(361), TX(1324)); Value{t148411}; })}; invoke(t148409, NM(579), SITE(89671), t148410, uint32_t(3)); }); });
if (less(({ const Value t148414 = T6_64223; ({ const Value t148415[] = {Value(1.0)}; invoke(t148414, NM(61), SITE(89672), t148415, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148416 = K2_64221; ({ const Value t148417[] = {add(get(q2_64222, NM(103), SITE(89673)), Value(0.9)), get(q2_64222, NM(522), SITE(89674)), ({ Obj* t148418 = object(3); copyInto(t148418, ({ const Value t148419 = K2_64221; ({ const Value t148420[] = {add(get(q2_64222, NM(532), SITE(89675)), Value(2.0))}; invoke(t148419, NM(578), SITE(89676), t148420, uint32_t(1)); }); })); t148418->put(NM(361), TX(636)); t148418->put(NM(84), ({ 0.0; undefined; })); Value{t148418}; })}; invoke(t148416, NM(579), SITE(89677), t148417, uint32_t(3)); }); });
}
}
}
return undefined;
}
// port 44948
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value X_65149 = c[0]; Value z_65150 = c[1]; Value base11_65151 = c[2]; Value k_65152 = c[3]; Value sd_65153 = c[4]; Value w_65154 = c[5]; 
Value V5_65155 = get(G.LEVEL2_1328, NM(636), SITE(91476)); Value B14_65156 = ({ const Value t151296[] = {w_65154, X_65149}; call(G.far3_1114, undefined, t151296, uint32_t(2)); }); Value q2_65157 = ({ const Value t151297[] = {sd_65153, add(Value(1440.0), k_65152), Value((num(X_65149) / ((num(z_65150) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151297, uint32_t(3)); });
if (less(z_65150, Value(62.0), 0)) {
return Value((num(base11_65151) - 0.8));
}
if (less(z_65150, Value(80.0), 0)) {
return Value(({ Value t151298 = add(V5_65155, Value(2.6)); Jmax(num(t151298), (num(base11_65151) - 5.0)); }));
}
if (((less(z_65150, Value(262.0), 0) && less(z_65150, B14_65156, 0)) || (less(z_65150, Value(300.0), 0) && less(B14_65156, Value(262.0), 1)))) {
return Value((num(V5_65155) - 4.0));
}
if (less(z_65150, Value(1000.0), 0)) {
return ({ Value t151299 = add(V5_65155, Value(5.6)); add(t151299, Value((0.5 * num(q2_65157)))); });
}
return ({ Value t151303 = ({ Value t151302 = add(V5_65155, Value(8.0)); add(t151302, Value(({ double t151301 = (less(z_65150, Value(3000.0), 1) ? 26.0 : 9.0); (t151301 * num(add(Value(0.5), ({ const Value t151300[] = {sd_65153, add(Value(1441.0), k_65152), Value((num(X_65149) / ((num(z_65150) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151300, uint32_t(3)); })))); }))); }); add(t151303, Value((2.0 * num(q2_65157)))); });
}
// function 45789
Value w10047(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65569 = c.fn->held_()[0];  Value K2_65570 = c[0]; Value i_65571 = c[1]; Value T6_65572 = c[2]; 
if (truthy(({ const Value t152152[] = {K2_65570, i_65571, get(i_65571, NM(522), SITE(92016))}; call(G.wet2_1372, undefined, t152152, uint32_t(3)); }))) {
(void)({ const Value t152153 = G.sights3_1321; const Value t152154 = element(t152153, k_65569); ({ const Value t152155[] = {K2_65570, i_65571, T6_65572}; call(t152154, t152153, t152155, uint32_t(3)); }); });
}
return undefined;
}
// hayracks 46577
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65811 = c[0]; Value q2_65812 = c[1]; Value T6_65813 = c[2]; 
Value P15_65814 = f419(K2_65811, T6_65813, undefined);
(void)({ const Value t152668 = P15_65814; ({ const Value t152669[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t152668, NM(494), SITE(92359), t152669, uint32_t(8)); }); });
(void)({ const Value t152670 = P15_65814; ({ const Value t152671[] = {({ const Value t152672 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t152673[] = {Value(function(w10107, "", 1, {}, 2))}; invoke(t152672, NM(16), SITE(92360), t152673, uint32_t(1)); }); }), get(P15_65814, NM(190), SITE(92361)), Value(0.6)}; invoke(t152670, NM(210), SITE(92362), t152671, uint32_t(3)); }); });
(void)({ const Value t152674 = P15_65814; ({ const Value t152675[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t152674, NM(488), SITE(92363), t152675, uint32_t(5)); }); });
(void)({ const Value t152676 = P15_65814; ({ const Value t152677[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_65814, NM(190), SITE(92364)), Value(0.7)}; invoke(t152676, NM(210), SITE(92365), t152677, uint32_t(3)); }); });
if ((less(get(K2_65811, NM(559), SITE(92366)), Value(0.5), 1) || less(get(K2_65811, NM(294), SITE(92367)), Value(0.7), 1))) {
return undefined;
}
{ double e_65816 = 0.0;
for (; (e_65816 < 5.0); (e_65816 = (e_65816 + 1.0))) {
{
double a2_65817 = (e_65816 * 2.6);
(void)({ const Value t152679 = P15_65814; ({ const Value t152680[] = {listed({listed({Value((a2_65817 - 0.95)), Value(0.25)}), listed({Value((a2_65817 - 0.8)), Value(1.2)}), listed({Value((a2_65817 - 0.1)), Value(2.0)}), listed({Value((a2_65817 + 0.6)), Value(1.3)}), listed({Value((a2_65817 + 0.95)), Value(0.3)})}), ({ Value t152681 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t152681, double(i32(e_65816) & i32(1.0))); })}; invoke(t152679, NM(487), SITE(92368), t152680, uint32_t(2)); }); });
(void)({ const Value t152682 = P15_65814; ({ const Value t152683[] = {listed({listed({listed({Value(a2_65817), Value(0.0)}), listed({Value(a2_65817), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t152682, NM(210), SITE(92369), t152683, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152686 = ({ const Value t152684[] = {K2_65811}; call(G.out_1386, undefined, t152684, uint32_t(1)); }); !truthy(t152686) ? t152686 : ({ const Value t152685[] = {K2_65811}; call(G.warm3_1387, undefined, t152685, uint32_t(1)); }); }))) {
(void)({ const Value t152687[] = {K2_65811, q2_65812, Value(12.4), made(SHAPE(1575), {TX(1080), TX(1393), Value(2.0), TX(11759)})}; call(G.one4_1388, undefined, t152687, uint32_t(4)); });
}
return undefined;
}
// function 48850
Value w10231(const Call& c) { (void)c;   const double r4_66356 = num(c.fn->held_()[0]); const Value v2_66355 = c.fn->held_()[1]; const bool on14_66357 = truthy(c.fn->held_()[2]);  Value __66358 = c[0]; Value i_66359 = c[1]; 
{ double e_66360 = (-r4_66356);
for (; (e_66360 <= r4_66356); (e_66360 = (e_66360 + 1.0))) {
if (equal(({ const Value t153933 = element(v2_66355, add(i_66359, Value(e_66360))); !t153933.none() ? t153933 : element(v2_66355, i_66359); }), Value(on14_66357))) {
return Value(on14_66357);
}
} }
return Value(!on14_66357);
}
// cell 49129
Value w10275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66560 = c[0]; Value X_66561 = c[1]; 
Value q2_66562 = ({ Value t154404; t154404 = ({ const Value t154406 = ({ const Value t154405 = M7_66560; if (t154405.none()) goto L154403; get(t154405, NM(450), SITE(93490)); }); if (t154406.none()) goto L154403; ({ const Value t154407[] = {Value(std::floor((num(X_66561) / 100.0)))}; invoke(t154406, NM(75), SITE(93491), t154407, uint32_t(1)); }); }); L154403: t154404; });
return (truthy(({ Value t154409; t154409 = ({ const Value t154410 = q2_66562; if (t154410.none()) goto L154408; get(t154410, NM(137), SITE(93492)); }); L154408: t154409; })) ? q2_66562 : null);
}
// solids 49173
Value w10280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66621 = c[0]; Value M7_66622 = c[1]; Value a2_66623 = c[2]; Value b_66624 = c[3]; 
Value out10_66625 = ({ const Value t154474 = self; Value t154473 = get(t154474, NM(2946), SITE(93510)); if (!truthy(t154473)) { t154473 = Value(array()); set(t154474, NM(2946), t154473, SITE(93511)); } t154473; });
(void)({ const double t154475 = 0.0; set(out10_66625, NM(82), Value(t154475), SITE(93512)); t154475; });
if (!truthy(({ Value t154477; t154477 = ({ const Value t154478 = M7_66622; if (t154478.none()) goto L154476; get(t154478, NM(450), SITE(93513)); }); L154476: t154477; }))) {
return out10_66625;
}
Value w_66626 = get(T6_66621, NM(4), SITE(93514));
{ double n3_66638 = std::floor(((num(a2_66623) - 1.0) / 500.0));
for (; truthy(({ const Value t154481 = ({ const Value t154480 = get(T6_66621, NM(518), SITE(93515)); !truthy(t154480) ? t154480 : Value(!truthy(get(get(w_66626, NM(104), SITE(93516)), NM(1079), SITE(93517)))); }); !truthy(t154481) ? t154481 : Value(less(Value((n3_66638 * 500.0)), b_66624, 2)); })); (n3_66638 = (n3_66638 + 1.0))) {
for (Walk t154482(({ const Value t154483 = get(T6_66621, NM(518), SITE(93518)); ({ const Value t154484[] = {Value(n3_66638)}; invoke(t154483, NM(1435), SITE(93519), t154484, uint32_t(1)); }); })); t154482.next();) { Value X_66639 = t154482.now();
if (!truthy(({ const Value t154485 = self; ({ const Value t154486[] = {M7_66622, X_66639}; invoke(t154485, NM(1311), SITE(93520), t154486, uint32_t(2)); }); }))) {
(void)f10281(X_66639, Value(0.15), add(({ const Value t154487[] = {({ const Value t154488 = w_66626; ({ const Value t154489[] = {X_66639}; invoke(t154488, NM(661), SITE(93521), t154489, uint32_t(1)); }); }), Value(1.0), Value(false)}; call(G.signOff_1514, undefined, t154487, uint32_t(3)); }), Value(0.9)), Value(0.6), Value(2.0), Value(1.5), undefined, a2_66623, b_66624, w_66626, out10_66625);
}
}
} }
{ double k_66640 = std::floor(((num(a2_66623) - 20.0) / 100.0));
for (; ({ double t154491 = (k_66640 * 100.0); less(Value(t154491), add(b_66624, Value(20.0)), 2); }); (k_66640 = (k_66640 + 1.0))) {
{
Value q2_66641 = ({ const Value t154492 = get(M7_66622, NM(450), SITE(93522)); ({ const Value t154493[] = {Value(k_66640)}; invoke(t154492, NM(75), SITE(93523), t154493, uint32_t(1)); }); });
if (truthy(({ Value t154495; t154495 = ({ const Value t154496 = q2_66641; if (t154496.none()) goto L154494; get(t154496, NM(637), SITE(93524)); }); L154494: t154495; }))) {
{
for (Walk t154497(get(q2_66641, NM(637), SITE(93525))); t154497.next();) { Value i_66642 = t154497.now();
if (truthy(({ Value t154499; t154499 = ({ const Value t154500 = i_66642; if (t154500.none()) goto L154498; get(t154500, NM(81), SITE(93526)); }); L154498: t154499; }))) {
(void)({ Value t154503 = element(get(i_66642, NM(81), SITE(93527)), 0.0); Value t154504 = element(get(i_66642, NM(81), SITE(93528)), 1.0); Value t154505 = element(get(i_66642, NM(81), SITE(93529)), 2.0); Value t154506 = element(get(i_66642, NM(81), SITE(93530)), 3.0); Value t154507 = ({ const Value t154501 = element(get(i_66642, NM(81), SITE(93531)), 4.0); truthy(t154501) ? t154501 : Value(0.0); }); f10281(t154503, t154504, t154505, t154506, t154507, ({ const Value t154502 = element(get(i_66642, NM(81), SITE(93532)), 5.0); truthy(t154502) ? t154502 : Value(1.0); }), i_66642, a2_66623, b_66624, w_66626, out10_66625); });
}
}
}
}
if (truthy(({ Value t154509; t154509 = ({ const Value t154510 = q2_66641; if (t154510.none()) goto L154508; get(t154510, NM(2947), SITE(93533)); }); L154508: t154509; }))) {
{ double j_66643 = 0.0;
for (; ({ double t154512 = (j_66643 + 2.0); less(Value(t154512), lengthOf(get(q2_66641, NM(2947), SITE(93534)), SITE(93535)), 0); }); (void)(j_66643 = (j_66643 + 3.0))) {
(void)({ Value t154517 = ({ Value t154513 = get(q2_66641, NM(2947), SITE(93536)); element(t154513, j_66643); }); Value t154518 = ({ Value t154514 = get(q2_66641, NM(2947), SITE(93537)); element(t154514, (j_66643 + 1.0)); }); Value t154519 = ({ Value t154515 = get(q2_66641, NM(2947), SITE(93538)); element(t154515, (j_66643 + 2.0)); }); f10281(t154517, Value(0.05), t154518, t154519, Value(2.0), add(({ Value t154516 = get(q2_66641, NM(2947), SITE(93539)); element(t154516, (j_66643 + 2.0)); }), Value(0.3)), undefined, a2_66623, b_66624, w_66626, out10_66625); });
} }
}
}
} }
{ double k_66644 = std::floor((num(a2_66623) / 200.0));
for (; less(Value((k_66644 * 200.0)), b_66624, 2); (k_66644 = (k_66644 + 1.0))) {
{
Value t_66645 = ({ Value t154522; t154522 = ({ const Value t154525 = ({ const Value t154523 = get(M7_66622, NM(53), SITE(93540)); ({ const Value t154524[] = {Value(k_66644)}; invoke(t154523, NM(75), SITE(93541), t154524, uint32_t(1)); }); }); if (t154525.none()) goto L154521; get(t154525, NM(2948), SITE(93542)); }); L154521: t154522; });
if (truthy(t_66645)) {
{ double i_66646 = 0.0;
for (; ({ double t154527 = (i_66646 + 1.0); less(Value(t154527), lengthOf(t_66645, SITE(93543)), 0); }); (void)(i_66646 = (i_66646 + 2.0))) {
(void)({ Value t154528 = element(t_66645, i_66646); f10281(t154528, Value(0.25), element(t_66645, (i_66646 + 1.0)), Value(0.28), undefined, undefined, undefined, a2_66623, b_66624, w_66626, out10_66625); });
} }
}
}
} }
return out10_66625;
}
// constructor 49591
Value w10300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66727 = c[0]; Value at19_66728 = c[1]; Value hole5_66729 = c[2]; 
const Value t154648 = K2_66727; needObject(t154648); Value near14_66730 = get(t154648, NM(450), SITE(93629)); Value world_66731 = get(t154648, NM(515), SITE(93630)); Value l_66732 = Value(array());
(void)({ const Value t154649 = K2_66727; set(self, NM(1204), t154649, SITE(93631)); t154649; });
(void)({ const Value t154650 = at19_66728; set(self, NM(81), t154650, SITE(93632)); t154650; });
(void)({ const Value t154653 = ({ const Value t154652 = ({ Value t154651 = G.LOOK2_1573; element(t154651, get(get(world_66731, NM(104), SITE(93633)), NM(80), SITE(93634))); }); truthy(t154652) ? t154652 : G.green_1572; }); set(self, NM(256), t154653, SITE(93635)); t154653; });
for (Walk t154654(near14_66730); t154654.next();) { Value t_66741 = t154654.now();
if ((equal(get(t_66741, NM(83), SITE(93636)), TX(486)) && !truthy(get(t_66741, NM(459), SITE(93637))))) {
{
Value a2_66742 = ({ Value t154655 = get(t_66741, NM(103), SITE(93638)); add(t154655, element(G.PAVED_992, 0.0)); }); double b_66743 = ({ Value t154656 = get(t_66741, NM(101), SITE(93639)); (num(t154656) - num(element(G.PAVED_992, 1.0))); });
if (((less(Value(b_66743), a2_66742, 1) && (b_66743 > (num(get(K2_66727, NM(613), SITE(93640))) - 90.0))) && less(a2_66742, add(get(K2_66727, NM(614), SITE(93641)), Value(90.0)), 0))) {
(void)({ const Value t154657 = l_66732; ({ const Value t154658[] = {listed({a2_66742, Value(b_66743)})}; invoke(t154657, NM(2), SITE(93642), t154658, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t154659 = l_66732; ({ const Value t154660[] = {Value(function(w10301, "", 2, {}, 2))}; invoke(t154659, NM(78), SITE(93643), t154660, uint32_t(1)); }); });
Box* R6_66733 = box(Value(array()));
for (Walk t154661(l_66732); t154661.next();) { Value q2_66746 = t154661.now();
{
Value e2_66747 = ({ Value t154662 = R6_66733->v; element(t154662, (num(lengthOf(R6_66733->v, SITE(93644))) - 1.0)); });
if (truthy(({ const Value t154664 = e2_66747; !truthy(t154664) ? t154664 : Value(({ Value t154663 = element(q2_66746, 0.0); less(t154663, add(element(e2_66747, 1.0), Value(1.0)), 2); })); }))) {
(void)({ const double t154666 = ({ Value t154665 = element(e2_66747, 1.0); Jmax(num(t154665), num(element(q2_66746, 1.0))); }); put(e2_66747, Value(1.0), Value(t154666)); t154666; });
} else {
(void)({ const Value t154667 = R6_66733->v; ({ const Value t154668[] = {({ Arr* t154669 = array(1); spread(t154669, q2_66746); Value{t154669}; })}; invoke(t154667, NM(2), SITE(93645), t154668, uint32_t(1)); }); });
}
}
}
Value cut3_66734 = Value(function(w10302, "cut3", 2, {Value(reinterpret_cast<uint64_t>(R6_66733), 0)}, 2));
for (Walk t154670(hole5_66729); t154670.next();) { Value q2_66753 = t154670.now();
(void)({ Arr* t154671 = array(1); spread(t154671, q2_66753); const Value t154671r = call(cut3_66734, undefined, t154671->a, uint32_t(t154671->n)); keep(t154671); t154671r; });
}
for (Walk t154672(near14_66730); t154672.next();) { Value i_66754 = t154672.now();
if (equal(get(i_66754, NM(83), SITE(93646)), TX(592))) {
(void)({ const Value t154673[] = {Value((num(get(i_66754, NM(103), SITE(93647))) - 1.0)), add(get(i_66754, NM(101), SITE(93648)), Value(1.0))}; call(cut3_66734, undefined, t154673, uint32_t(2)); });
}
}
(void)({ const Value t154674 = R6_66733->v; set(self, NM(329), t154674, SITE(93649)); t154674; });
(void)({ const Value t154679 = ({ const Value t154677 = ({ const Value t154675 = near14_66730; ({ const Value t154676[] = {Value(function(w10305, "", 1, {}, 2))}; invoke(t154675, NM(70), SITE(93650), t154676, uint32_t(1)); }); }); ({ const Value t154678[] = {Value(function(w10306, "", 1, {}, 2))}; invoke(t154677, NM(16), SITE(93651), t154678, uint32_t(1)); }); }); set(self, NM(98), t154679, SITE(93652)); t154679; });
(void)({ const Value t154684 = ({ const Value t154682 = ({ const Value t154680 = near14_66730; ({ const Value t154681[] = {Value(function(w10307, "", 1, {}, 2))}; invoke(t154680, NM(70), SITE(93653), t154681, uint32_t(1)); }); }); ({ const Value t154683[] = {Value(function(w10308, "", 1, {}, 2))}; invoke(t154682, NM(16), SITE(93654), t154683, uint32_t(1)); }); }); set(self, NM(1291), t154684, SITE(93655)); t154684; });
(void)({ const Value t154685 = get(world_66731, NM(516), SITE(93656)); set(self, NM(516), t154685, SITE(93657)); t154685; });
(void)({ const Value t154686 = Value(array()); set(self, NM(892), t154686, SITE(93658)); t154686; });
(void)({ const Value t154687 = Value(array()); set(self, NM(365), t154687, SITE(93659)); t154687; });
if (truthy(lengthOf(R6_66733->v, SITE(93660)))) {
{
double k_66759 = (std::floor(({ double t154688 = (num(get(K2_66727, NM(613), SITE(93661))) - 8.0); (t154688 / G.LOT_1570); })) - 1.0); double e2_66760 = (std::ceil(({ Value t154689 = add(get(K2_66727, NM(614), SITE(93662)), Value(8.0)); (num(t154689) / G.LOT_1570); })) + 1.0);
{ double i_66761 = k_66759;
for (; (i_66761 <= e2_66760); (i_66761 = (i_66761 + 1.0))) {
{
Value p_66762 = ({ const Value t154691 = self; ({ const Value t154692[] = {Value(i_66761)}; invoke(t154691, NM(1790), SITE(93663), t154692, uint32_t(1)); }); });
if (truthy(p_66762)) {
(void)({ const Value t154693 = get(self, NM(892), SITE(93664)); ({ const Value t154694[] = {p_66762}; invoke(t154693, NM(2), SITE(93665), t154694, uint32_t(1)); }); });
}
}
} }
{ double i_66763 = (std::floor(({ Value t154696 = get(K2_66727, NM(613), SITE(93666)); (num(t154696) / G.CELL6_1571); })) - 1.0);
for (; ({ double t154698 = ({ double t154697 = i_66763; (t154697 * G.CELL6_1571); }); less(Value(t154698), get(K2_66727, NM(614), SITE(93667)), 0); }); (i_66763 = (i_66763 + 1.0))) {
{
double a2_66764 = (({ double t154699 = i_66763; (t154699 * G.CELL6_1571); }) + 6.0); double b_66765 = (a2_66764 + 23.0);
if (truthy(({ const Value t154716 = ({ const Value t154713 = ({ const Value t154707 = ({ const Value t154704 = ({ const Value t154700 = get(self, NM(329), SITE(93668)); ({ const Value t154701[] = {Value(function(w10309, "", 1, {Value(a2_66764), Value(b_66765)}, 2))}; invoke(t154700, NM(73), SITE(93669), t154701, uint32_t(1)); }); }); !truthy(t154704) ? t154704 : Value(!truthy(({ const Value t154702 = get(self, NM(98), SITE(93670)); ({ const Value t154703[] = {Value(function(w10310, "", 1, {Value(a2_66764), Value(b_66765)}, 2))}; invoke(t154702, NM(73), SITE(93671), t154703, uint32_t(1)); }); }))); }); !truthy(t154707) ? t154707 : Value(!truthy(({ const Value t154705 = get(self, NM(1291), SITE(93672)); ({ const Value t154706[] = {Value(function(w10311, "", 1, {Value(b_66765), Value(a2_66764)}, 2))}; invoke(t154705, NM(73), SITE(93673), t154706, uint32_t(1)); }); }))); }); !truthy(t154713) ? t154713 : ({ const bool t154712 = less(({ const Value t154708[] = {get(self, NM(516), SITE(93674)), Value(1421.0), Value(i_66763)}; call(G.hash_268, undefined, t154708, uint32_t(3)); }), Value(0.6), 0); t154712 ? Value(t154712) : ({ const Value t154711 = get(world_66731, NM(104), SITE(93675)); !truthy(t154711) ? t154711 : ({ const Value t154709 = K2_66727; ({ const Value t154710[] = {Value(a2_66764), Value(b_66765)}; invoke(t154709, NM(1594), SITE(93676), t154710, uint32_t(2)); }); }); }); }); }); !truthy(t154716) ? t154716 : Value(!less(get(({ const Value t154714 = world_66731; ({ const Value t154715[] = {Value(((a2_66764 + b_66765) / 2.0))}; invoke(t154714, NM(661), SITE(93677), t154715, uint32_t(1)); }); }), NM(740), SITE(93678)), Value(0.02), 1)); }))) {
(void)({ const Value t154717 = get(self, NM(365), SITE(93679)); ({ const Value t154718[] = {listed({Value(a2_66764), Value(b_66765)})}; invoke(t154717, NM(2), SITE(93680), t154718, uint32_t(1)); }); });
}
}
} }
}
}
Value M7_66735 = get(at19_66728, NM(1424), SITE(93681)); double z_66736 = ({ double t154722 = ({ Value t154720 = element(get(at19_66728, NM(556), SITE(93682)), 0.0); Value t154721 = ({ Value t154719 = get(at19_66728, NM(556), SITE(93683)); element(t154719, double(i32(num(M7_66735)) >> (u32(1.0) & 31))); }); Jmax(Jmax(num(t154720), num(t154721)), num(element(get(at19_66728, NM(556), SITE(93684)), M7_66735))); }); (t154722 - G.KERB2_1565); }); double e_66737 = ({ double t154723 = (1000.0 * num(add(Value(z_66736), get(K2_66727, NM(517), SITE(93685))))); (t154723 / num(get(K2_66727, NM(116), SITE(93686)))); }); Value x02_66738 = ({ const Value t154724 = K2_66727; ({ const Value t154725[] = {get(K2_66727, NM(103), SITE(93687)), Value(z_66736)}; invoke(t154724, NM(523), SITE(93688), t154725, uint32_t(2)); }); }); double L0_66739 = (({ Value t154726 = get(K2_66727, NM(103), SITE(93689)); (num(t154726) - (((num(x02_66738) - num(get(get(K2_66727, NM(488), SITE(93690)), NM(7), SITE(93691)))) * e_66737) / 1000.0)); }) - 2.0); Value L1_66740 = add(({ Value t154727 = get(K2_66727, NM(103), SITE(93692)); add(t154727, Value((((num(get(K2_66727, NM(526), SITE(93693))) - num(x02_66738)) * e_66737) / 1000.0))); }), Value(2.0));
(void)({ const double t154728 = Jmax(L0_66739, num(get(at19_66728, NM(613), SITE(93694)))); set(self, NM(60), Value(t154728), SITE(93695)); t154728; });
(void)({ const double t154730 = Jmin(num(L1_66740), num(({ Value t154729 = get(at19_66728, NM(613), SITE(93696)); add(t154729, Value((num(M7_66735) * num(get(at19_66728, NM(1422), SITE(93697)))))); }))); set(self, NM(129), Value(t154730), SITE(93698)); t154730; });
(void)({ const Value t154733 = ({ const Value t154731 = get(self, NM(892), SITE(93699)); ({ const Value t154732[] = {Value(function(w10312, "", 1, {self}, 2))}; invoke(t154731, NM(70), SITE(93700), t154732, uint32_t(1)); }); }); set(self, NM(892), t154733, SITE(93701)); t154733; });
(void)({ const Value t154736 = ({ const Value t154734 = get(self, NM(365), SITE(93702)); ({ const Value t154735[] = {Value(function(w10313, "", 1, {self}, 2))}; invoke(t154734, NM(70), SITE(93703), t154735, uint32_t(1)); }); }); set(self, NM(365), t154736, SITE(93704)); t154736; });
(void)({ const Value t154739 = ({ const Value t154737 = get(self, NM(892), SITE(93705)); ({ const Value t154738[] = {Value(function(w10314, "", 1, {}, 2))}; invoke(t154737, NM(73), SITE(93706), t154738, uint32_t(1)); }); }); set(self, NM(211), t154739, SITE(93707)); t154739; });
return self;
}
// zf 49891
double f10350(Value X_67035, Value edge8_67014, Value o_66996) { 
return ({ Value t155206 = ({ const Value t155205[] = {X_67035}; call(edge8_67014, undefined, t155205, uint32_t(1)); }); (num(t155206) - num(get(o_66996, NM(473), SITE(94061)))); });
}
// at19 50593
Value f10391(Value v_67181, Value x_67178, Value y_67179) { 
return listed({({ Value t155379 = element(v_67181, 0.0); add(t155379, Value((num(x_67178) * 100.0))); }), ({ Value t155380 = element(v_67181, 1.0); add(t155380, Value((num(y_67179) * 100.0))); }), element(v_67181, 2.0)});
}
// where 53153
Value w10623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68038 = c[0]; Value b_68039 = c[1]; Value n3_68040 = c[2]; Value t_68041 = c[3]; Value rear2_68042 = c[4]; 
Value T6_68043 = get(self, NM(807), SITE(96282)); double cab3_68044 = (-(num(({ const Value t157588 = get(T6_68043, NM(4), SITE(96283)); ({ const Value t157589[] = {get(o_68038, NM(103), SITE(96284)), get(o_68038, NM(81), SITE(96285)), get(o_68038, NM(370), SITE(96286))}; invoke(t157588, NM(522), SITE(96287), t157589, uint32_t(3)); }); })) - 30.0)); double to2_68045 = (({ Value t157592 = get(o_68038, NM(428), SITE(96293)); equal(t157592, ({ 0.0; undefined; })); }) ? cab3_68044 : (-(num(({ const Value t157590 = get(T6_68043, NM(4), SITE(96288)); ({ const Value t157591[] = {get(o_68038, NM(103), SITE(96289)), get(o_68038, NM(428), SITE(96290)), get(o_68038, NM(370), SITE(96291))}; invoke(t157590, NM(522), SITE(96292), t157591, uint32_t(3)); }); })) - 30.0))); double rate_68046 = ({ double t157598 = G.LANE3_1794; (t157598 * ((({ Value t157596 = get(o_68038, NM(2222), SITE(96298)); !equal(t157596, ({ 0.0; undefined; })); }) || ({ Value t157597 = get(o_68038, NM(3010), SITE(96299)); !equal(t157597, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t157593 = get(get(T6_68043, NM(1520), SITE(96294)), NM(863), SITE(96295)); ({ const Value t157594[] = {o_68038}; invoke(t157593, NM(1723), SITE(96296), t157594, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t157595 = get(o_68038, NM(803), SITE(96297)); truthy(t157595) ? t157595 : Value(0.0); })))))); }); double way4_68047 = (truthy(n3_68040) ? (num(get(b_68039, NM(140), SITE(96300))) * 1.5) : (num(get(b_68039, NM(140), SITE(96301))) * 0.8)); double off3_68048 = ({ double t157601 = (num(get(b_68039, NM(8), SITE(96302))) - cab3_68044); (t157601 - (truthy(rear2_68042) ? ({ double t157600 = ({ double t157599 = std::tan(num(get(b_68039, NM(60), SITE(96303)))); (t157599 * num(get(b_68039, NM(140), SITE(96304)))); }); (t157600 * num(get(o_68038, NM(370), SITE(96305)))); }) : 0.0)); });
return ({ Value t157603 = add(Value(cab3_68044), ({ const Value t157602[] = {Value((to2_68045 - cab3_68044)), Value(((-rate_68046) * num(t_68041))), Value((rate_68046 * num(t_68041)))}; call(G.clamp4_264, undefined, t157602, uint32_t(3)); })); add(t157603, Value((off3_68048 * std::exp((((-num(get(o_68038, NM(296), SITE(96306)))) * num(t_68041)) / Jmax(1.0, way4_68047)))))); });
}
// function 53385
Value w10647(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_68198 = c[0]; 
return Value(({ Value t157933 = get(e_68198, NM(779), SITE(96620)); equal(t157933, get(self, NM(807), SITE(96621))); }));
}
// stays_ 53705
Value w10682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68408 = get(self, NM(807), SITE(96982)); Value m3_68409 = ({ const Value t158343 = self; ({ const Value t158344[] = {get(T6_68408, NM(103), SITE(96983)), get(T6_68408, NM(296), SITE(96984))}; invoke(t158343, NM(1893), SITE(96985), t158344, uint32_t(2)); }); }); Value w_68410 = ({ const Value t158345 = self; ({ const Value t158346[] = {get(T6_68408, NM(103), SITE(96986)), get(T6_68408, NM(296), SITE(96987))}; invoke(t158345, NM(611), SITE(96988), t158346, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(96989)), null) && !({ Value t158347 = get(T6_68408, NM(143), SITE(96990)); less(t158347, Value((num(get(self, NM(126), SITE(96991))) - 0.5)), 1); })) || less(w_68410, Value(G.SLIM_1814), 0)) || ({ Value t158355 = get(T6_68408, NM(143), SITE(96992)); less(t158355, Value(({ double t158354 = (num(add(({ const Value t158351 = ({ Value t158349; t158349 = ({ const Value t158350 = get(self, NM(779), SITE(96993)); if (t158350.none()) goto L158348; get(t158350, NM(126), SITE(96994)); }); L158348: t158349; }); !t158351.none() ? t158351 : get(self, NM(126), SITE(96995)); }), m3_68409)) - 1.0); (t158354 + (num(({ const Value t158352 = self; ({ const Value t158353[] = {w_68410}; invoke(t158352, NM(440), SITE(96996), t158353, uint32_t(1)); }); })) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t158356 = (num(m3_68409) - 1.0); set(self, NM(152), Value(t158356), SITE(96997)); t158356; });
(void)({ const Value t158359 = ({ const Value t158357 = self; ({ const Value t158358[] = {w_68410}; invoke(t158357, NM(440), SITE(96998), t158358, uint32_t(1)); }); }); set(self, NM(62), t158359, SITE(96999)); t158359; });
return Value(({ const bool t158360 = true; set(self, NM(3030), Value(t158360), SITE(97000)); t158360; }));
}
// band 53953
Value w10698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68501 = c[0]; 
Value w_68502 = ({ const Value t158654 = self; ({ const Value t158655[] = {o_68501}; invoke(t158654, NM(1126), SITE(97309), t158655, uint32_t(1)); }); });
return (truthy(({ const Value t158659 = w_68502; !truthy(t158659) ? t158659 : Value(less(element(w_68502, 0.0), Value(4.0), 0)); })) ? ({ Obj* t158656 = object(4); t158656->put(NM(779), get(self, NM(807), SITE(97310))); copyInto(t158656, ({ const Value t158657 = self; ({ const Value t158658[] = {element(w_68502, 0.0), element(w_68502, 1.0)}; invoke(t158657, NM(1274), SITE(97311), t158658, uint32_t(2)); }); })); t158656->put(NM(1246), element(w_68502, 0.0)); t158656->put(NM(1247), element(w_68502, 1.0)); Value{t158656}; }) : null);
}
// function 55381
Value w10813(const Call& c) { (void)c;   const Value o_69156 = c.fn->held_()[0]; const Value secs2_69157 = c.fn->held_()[1]; const Value E2_69158 = c.fn->held_()[2];  Value x_69159 = c[0]; 
return Value((((less(get(x_69159, NM(370), SITE(99495)), Value(0.0), 0) && !truthy(get(x_69159, NM(757), SITE(99496)))) && ({ Value t160766 = get(x_69159, NM(103), SITE(99497)); less(t160766, Value((num(get(o_69156, NM(103), SITE(99498))) - 6.0)), 1); })) && less(Value(({ double t160770 = ({ Value t160767 = get(x_69159, NM(103), SITE(99499)); (num(t160767) - (num(get(x_69159, NM(85), SITE(99500))) / 2.0)); }); (t160770 - ((less(get(x_69159, NM(296), SITE(99503)), Value(0.5), 1) ? ({ Value t160769 = get(x_69159, NM(296), SITE(99501)); Jmax(num(t160769), num(({ const Value t160768 = get(x_69159, NM(2537), SITE(99502)); truthy(t160768) ? t160768 : Value(0.0); }))); }) : 0.0) * num(secs2_69157))); })), E2_69158, 0)));
}
// function 55441
Value w10821(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69181 = c.fn->held_()[0]; const Value near14_69192 = c.fn->held_()[1];  Value x_69199 = c[0]; 
return ({ const bool t160869 = (({ Value t160864 = get(x_69199, NM(103), SITE(99632)); less(t160864, get(o_69181, NM(103), SITE(99633)), 1); }) && (f10820(x_69199, o_69181) < 2.5)); !t160869 ? Value(t160869) : ({ const Value t160865[] = {x_69199, get(o_69181, NM(81), SITE(99634)), Value((num(add(({ Value t160868 = ({ const Value t160866[] = {x_69199}; call(G.halfOf_1802, undefined, t160866, uint32_t(1)); }); add(t160868, ({ const Value t160867[] = {o_69181}; call(G.halfOf_1802, undefined, t160867, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near14_69192, undefined, t160865, uint32_t(3)); }); });
}
// function 55645
Value w10835(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_69277 = c[0]; 
return Value((((((less(get(o_69277, NM(370), SITE(100059)), Value(0.0), 1) && !truthy(get(o_69277, NM(757), SITE(100060)))) && less(get(o_69277, NM(81), SITE(100061)), Value(0.6), 0)) && ({ Value t161189 = get(o_69277, NM(103), SITE(100062)); less(t161189, get(self, NM(103), SITE(100063)), 1); })) && ({ Value t161190 = get(self, NM(296), SITE(100064)); less(t161190, add(get(o_69277, NM(296), SITE(100065)), Value(0.5)), 1); })) && (({ double t161193 = ({ Value t161191 = get(o_69277, NM(103), SITE(100066)); (num(t161191) - num(get(self, NM(103), SITE(100067)))); }); (t161193 / ({ Value t161192 = get(self, NM(296), SITE(100068)); (num(t161192) - num(get(o_69277, NM(296), SITE(100069)))); })); }) < 9.0)));
}
// function 57024
Value w10904(const Call& c) { (void)c;     Value v_69721 = c[0]; 
return Value((1.0 - ((1.0 - num(v_69721)) * 0.8)));
}
// function 57347
Value w10966(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_70088 = c.fn->held_()[0]; const Value on14_70095 = c.fn->held_()[1]; const Value near14_70093 = c.fn->held_()[2]; const Value far8_70094 = c.fn->held_()[3]; const Value j_70087 = c.fn->held_()[4]; const Value area6_70091 = c.fn->held_()[5]; const Value k_70089 = c.fn->held_()[6];  Value h4_70107 = c[0]; 
Value X_70108 = add(S03_70088, Value(({ Value t163336 = ({ const Value t163335[] = {Value(0.0)}; call(h4_70107, undefined, t163335, uint32_t(1)); }); (num(t163336) * G.CELL8_1903); }))); double l_70109 = (7.0 + (24.0 * Jpow(num(({ const Value t163337[] = {Value(1.0)}; call(h4_70107, undefined, t163337, uint32_t(1)); })), 1.4))); double side8_70110 = (less(({ const Value t163338[] = {Value(2.0)}; call(h4_70107, undefined, t163338, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t163339[] = {X_70108, add(X_70108, Value(l_70109))}; call(on14_70095, undefined, t163339, uint32_t(2)); }))) {
(void)({ const Value t163340 = self; ({ const Value t163341[] = {X_70108, Value(l_70109), Value((0.3 + (0.8 * num(({ const Value t163342[] = {Value(3.0)}; call(h4_70107, undefined, t163342, uint32_t(1)); }))))), Value(side8_70110), near14_70093, far8_70094, j_70087, ({ const Value t163343[] = {Value(4.0)}; call(h4_70107, undefined, t163343, uint32_t(1)); }), Value(function(w10967, "", 1, {area6_70091, k_70089}, 2))}; invoke(t163340, NM(3133), SITE(102033), t163341, uint32_t(9)); }); });
}
return undefined;
}
// trumpet 57545
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value t_70261 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t163603[] = {Value((num(t_70261) * 12.0))}; call(G.sin4_1932, undefined, t163603, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// shrug 57558
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value t_70272 = c[0]; 
Value a2_70273 = ({ const Value t163627[] = {t_70272, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1943, undefined, t163627, uint32_t(4)); });
return made(SHAPE(1709), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_70273))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_70273))))}), Value(0.05)});
}
// eye3 61337
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70606 = c[0]; Value e_70607 = c[1]; Value m3_70608 = c[2]; Value o_70609 = c[3]; 
const Value t164175 = listOf(e_70607); Value X_70610 = element(t164175, 0.0); Value Y_70611 = element(t164175, 1.0); Value r4_70612 = element(t164175, 2.0); Value T6_70613 = ({ Value t164178 = ({ const Value t164176 = get(o_70609, NM(507), SITE(102322)); truthy(t164176) ? t164176 : Value(0.0); }); add(t164178, Value((num(({ const Value t164177 = get(o_70609, NM(80), SITE(102323)); truthy(t164177) ? t164177 : Value(0.0); })) * 1.7))); }); double R6_70614 = Jmax(num(r4_70612), (0.55 / num(m3_70608)));
(void)({ const Value t164179 = c2_70606; invoke(t164179, NM(119), SITE(102324), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_70613), 4.3) < 0.13)) {
{
(void)({ const Value t164180 = c2_70606; ({ const Value t164181[] = {Value((num(X_70610) - R6_70614)), Y_70611}; invoke(t164180, NM(326), SITE(102325), t164181, uint32_t(2)); }); });
(void)({ const Value t164182 = c2_70606; ({ const Value t164183[] = {add(X_70610, Value(R6_70614)), Y_70611}; invoke(t164182, NM(276), SITE(102326), t164183, uint32_t(2)); }); });
(void)({ const Value t164184 = TX(11882); set(c2_70606, NM(289), t164184, SITE(102327)); t164184; });
(void)({ const double t164185 = (R6_70614 * 0.6); set(c2_70606, NM(290), Value(t164185), SITE(102328)); t164185; });
(void)({ const Value t164186 = c2_70606; invoke(t164186, NM(291), SITE(102329), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t164187 = c2_70606; ({ const Value t164188[] = {X_70610, Y_70611, Value(R6_70614), Value(0.0), Value(G.TAU19_2035)}; invoke(t164187, NM(275), SITE(102330), t164188, uint32_t(5)); }); });
(void)({ const Value t164189 = TX(11882); set(c2_70606, NM(27), t164189, SITE(102331)); t164189; });
(void)({ const Value t164190 = c2_70606; invoke(t164190, NM(204), SITE(102332), nullptr, uint32_t(0)); });
if (((num(r4_70612) * num(m3_70608)) > 1.1)) {
{
(void)({ const Value t164191 = c2_70606; invoke(t164191, NM(119), SITE(102333), nullptr, uint32_t(0)); });
(void)({ const Value t164192 = c2_70606; ({ const Value t164193[] = {add(X_70610, Value((num(r4_70612) * 0.3))), add(Y_70611, Value((num(r4_70612) * 0.35))), Value((num(r4_70612) * 0.3)), Value(0.0), Value(G.TAU19_2035)}; invoke(t164192, NM(275), SITE(102334), t164193, uint32_t(5)); }); });
(void)({ const Value t164194 = TX(984); set(c2_70606, NM(27), t164194, SITE(102335)); t164194; });
(void)({ const Value t164195 = c2_70606; invoke(t164195, NM(204), SITE(102336), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// outfit 61695
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70639 = c[0]; Value a2_70640 = c[1]; Value t164234 = c[2]; if (t164234.undef()) t164234 = (equal(get(a2_70640, NM(83), SITE(102358)), TX(1087)) ? Value(7.0) : get(a2_70640, NM(80), SITE(102357))); Value id_70641 = t164234; 
return ({ Obj* t164235 = object(5); copyInto(t164235, f1186(id_70641, a2_70640)); t164235->put(NM(470), get(get(K2_70639, NM(207), SITE(102359)), NM(65), SITE(102360))); t164235->put(NM(169), Value(function(w11188, "face", 1, {K2_70639}, 2))); copyInto(t164235, (truthy(get(a2_70640, NM(1185), SITE(102361))) ? made(SHAPE(1751), {made(SHAPE(1752), {TX(11883), Value(1.0)}), TX(11884), TX(11884), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t164235, (truthy(get(a2_70640, NM(84), SITE(102366))) ? made(SHAPE(182), {(truthy(({ const Value t164238 = G.NOTOUT_2070; ({ const Value t164239[] = {get(a2_70640, NM(84), SITE(102364))}; invoke(t164238, NM(84), SITE(102365), t164239, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t164237 = ({ Value t164236 = G.PACKET_2065; element(t164236, get(a2_70640, NM(84), SITE(102362))); }); truthy(t164237) ? t164237 : get(a2_70640, NM(84), SITE(102363)); }))}) : Value(0.0))); Value{t164235}; });
}
// reach4 63754
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71330 = c[0]; Value name_71331 = c[1]; 
Value w_71332 = ({ const Value t166602 = G.WIDE5_2145; ({ const Value t166603[] = {element(S44_71330, name_71331)}; invoke(t166602, NM(75), SITE(104155), t166603, uint32_t(1)); }); });
if (({ Value t166604 = w_71332; equal(t166604, ({ 0.0; undefined; })); })) {
{
(void)(w_71332 = Value(0.6));
for (Walk t166605(listed({element(S44_71330, name_71331), element(S44_71330, add(name_71331, TX(498)))})); t166605.next();) { Value l_71333 = t166605.now();
for (Walk t166606(({ const Value t166607 = l_71333; truthy(t166607) ? t166607 : Value(array()); })); t166606.next();) { Value g_71334 = t166606.now();
for (Walk t166608((truthy(get(g_71334, NM(51), SITE(104157))) ? get(g_71334, NM(51), SITE(104156)) : listed({g_71334}))); t166608.next();) { Value q2_71335 = t166608.now();
for (Walk t166609(q2_71335); t166609.next();) { Value p_71336 = t166609.now();
(void)(w_71332 = Value(({ Value t166610 = w_71332; double t166611 = (std::fabs(num(element(p_71336, 0.0))) + 0.02); Jmax(Jmax(num(t166610), t166611), (less(lengthOf(p_71336, SITE(104158)), Value(2.0), 1) ? (std::fabs(num(element(p_71336, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t166612 = G.WIDE5_2145; ({ const Value t166613[] = {element(S44_71330, name_71331), w_71332}; invoke(t166612, NM(76), SITE(104159), t166613, uint32_t(2)); }); });
}
}
return w_71332;
}
// seats2 66613
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71473 = c[0]; 
return listed({listed({Value(({ Value t167236 = get(T6_71473, NM(7), SITE(104616)); (num(t167236) - G.SEAT2_2129); })), Value((G.TZ_2130 - 0.04)), Value(1.0)}), listed({({ Value t167237 = get(T6_71473, NM(7), SITE(104617)); add(t167237, Value(G.SEAT2_2129)); }), Value((G.TZ_2130 - 0.04)), Value((-1.0))}), listed({Value((({ Value t167238 = get(T6_71473, NM(7), SITE(104618)); (num(t167238) - G.SEAT2_2129); }) - 0.16)), Value((G.TZ_2130 + 0.42)), Value(1.0)}), listed({add(({ Value t167239 = get(T6_71473, NM(7), SITE(104619)); add(t167239, Value(G.SEAT2_2129)); }), Value(0.16)), Value((G.TZ_2130 + 0.42)), Value((-1.0))})});
}
// function 68782
static Sleeper g11467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71700 = c[0]; 
Value L5_71701 = get(get(S44_71700, NM(219), SITE(105736)), NM(104), SITE(105737)); Value k_71702 = (equal(L5_71701, TX(47)) ? TX(1455) : (equal(L5_71701, TX(487)) ? TX(1331) : (equal(L5_71701, TX(527)) ? TX(1486) : (truthy(({ const Value t168799 = S44_71700; ({ const Value t168800[] = {Value(0.5)}; invoke(t168799, NM(124), SITE(105738), t168800, uint32_t(1)); }); })) ? TX(11930) : TX(11931))))); bool walks2_71703 = equal(k_71702, TX(1486)); Value n3_71704 = ({ const Value t168801 = S44_71700; ({ const Value t168802[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t168801, NM(1137), SITE(105739), t168802, uint32_t(3)); }); }); Value l_71705 = Value(array()); Value c2_71706 = ({ const Value t168803 = S44_71700; ({ const Value t168804[] = {TX(1144), get(S44_71700, NM(7), SITE(105740)), get(S44_71700, NM(522), SITE(105741)), Value(30.0)}; invoke(t168803, NM(1149), SITE(105742), t168804, uint32_t(4)); }); }); Value side8_71707 = ({ const Value t168805 = S44_71700; ({ const Value t168806[] = {Value((-1.0)), Value(1.0)}; invoke(t168805, NM(1137), SITE(105743), t168806, uint32_t(2)); }); });
(void)({ c2_71706; undefined; });
{ double i_71711 = 0.0;
for (; less(Value(i_71711), n3_71704, 0); (i_71711 = (i_71711 + 1.0))) {
(void)({ const Value t168808 = l_71705; ({ const Value t168809[] = {({ const Value t168810 = S44_71700; ({ const Value t168811[] = {k_71702, null, made(SHAPE(1770), {(walks2_71703 ? (less(side8_71707, Value(0.0), 1) ? Value(({ double t168812 = (num(element(get(S44_71700, NM(545), SITE(105744)), 0.0)) - 1.0); (t168812 - (i_71711 * 0.6)); })) : ({ Value t168813 = add(element(get(S44_71700, NM(545), SITE(105745)), 1.0), Value(1.0)); add(t168813, Value((i_71711 * 0.6))); })) : Value(({ Value t168814 = get(S44_71700, NM(7), SITE(105746)); (num(t168814) - (num(side8_71707) * (9.0 + (i_71711 * 1.3)))); }))), ({ Value t168817 = get(S44_71700, NM(522), SITE(105747)); add(t168817, ({ const Value t168815 = S44_71700; ({ const Value t168816[] = {Value((-0.3)), Value(0.3)}; invoke(t168815, NM(126), SITE(105748), t168816, uint32_t(2)); }); })); }), (walks2_71703 ? Value(0.0) : ({ const Value t168818 = S44_71700; ({ const Value t168819[] = {Value(4.0), Value(6.0)}; invoke(t168818, NM(126), SITE(105749), t168819, uint32_t(2)); }); })), (equal(k_71702, TX(11931)) ? ({ const Value t168820 = S44_71700; ({ const Value t168821[] = {Value(1.15), Value(1.3)}; invoke(t168820, NM(126), SITE(105750), t168821, uint32_t(2)); }); }) : Value(1.0)), side8_71707})}; invoke(t168810, NM(1139), SITE(105751), t168811, uint32_t(3)); }); })}; invoke(t168808, NM(2), SITE(105752), t168809, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t168822 = S44_71700; ({ Arr* t168823 = array(1); spread(t168823, ({ const Value t168824 = l_71705; ({ const Value t168825[] = {Value(function(w11468, "", 2, {S44_71700, n3_71704, Value(walks2_71703)}, 2))}; invoke(t168824, NM(16), SITE(105753), t168825, uint32_t(1)); }); })); const Value t168823r = invoke(t168822, NM(292), SITE(105754), t168823->a, uint32_t(t168823->n)); keep(t168823); t168823r; }); })});
Value jobs_71708 = ({ const Value t168826 = l_71705; ({ const Value t168827[] = {Value(function(w11470, "", 1, {S44_71700}, 2))}; invoke(t168826, NM(16), SITE(105755), t168827, uint32_t(1)); }); });
Value q2_71709 = ({ const Value t168828 = jobs_71708; ({ const Value t168829[] = {Value(function(w11472, "", 1, {S44_71700}, 2))}; invoke(t168828, NM(16), SITE(105756), t168829, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168830 = S44_71700; ({ const Value t168831[] = {Value(function(w11473, "", 0, {q2_71709, S44_71700}, 2)), Value(40.0)}; invoke(t168830, NM(1151), SITE(105757), t168831, uint32_t(2)); }); })});
for (Walk t168832(q2_71709); t168832.next();) { Value j_71719 = t168832.now();
(void)({ const bool t168833 = true; set(j_71719, NM(862), Value(t168833), SITE(105758)); t168833; });
}
Value to2_71710 = ({ const Value t168834 = S44_71700; ({ const Value t168835[] = {Value((-1.0)), Value(1.0)}; invoke(t168834, NM(1137), SITE(105759), t168835, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168836 = S44_71700; ({ Arr* t168837 = array(1); spread(t168837, ({ const Value t168838 = l_71705; ({ const Value t168839[] = {Value(function(w11475, "", 2, {S44_71700, Value(walks2_71703), to2_71710}, 2))}; invoke(t168838, NM(16), SITE(105760), t168839, uint32_t(1)); }); })); const Value t168837r = invoke(t168836, NM(292), SITE(105761), t168837->a, uint32_t(t168837->n)); keep(t168837); t168837r; }); })});
co_return undefined;
}
Value w11467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 70046
Value w11533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71941 = c[0]; Value play_71942 = c[1]; Value spot7_71943 = c[2]; 
(void)({ const Value t169836 = life_71941; set(self, NM(1093), t169836, SITE(106534)); t169836; });
(void)({ const Value t169837 = play_71942; set(self, NM(1112), t169837, SITE(106535)); t169837; });
(void)({ const Value t169838 = spot7_71943; set(self, NM(1059), t169838, SITE(106536)); t169838; });
(void)({ const Value t169843 = ({ const Value t169842 = ({ Value t169840; t169840 = ({ const Value t169841 = spot7_71943; if (t169841.none()) goto L169839; get(t169841, NM(7), SITE(106537)); }); L169839: t169840; }); !t169842.none() ? t169842 : Value(0.0); }); set(self, NM(7), t169843, SITE(106538)); t169843; });
(void)({ const Value t169848 = ({ const Value t169847 = ({ Value t169845; t169845 = ({ const Value t169846 = spot7_71943; if (t169846.none()) goto L169844; get(t169846, NM(522), SITE(106539)); }); L169844: t169845; }); !t169847.none() ? t169847 : get(G.Z2_2220, NM(784), SITE(106540)); }); set(self, NM(522), t169848, SITE(106541)); t169848; });
(void)({ const Value t169849 = Value(array()); set(self, NM(117), t169849, SITE(106542)); t169849; });
(void)({ const Value t169850 = Value(array()); set(self, NM(1623), t169850, SITE(106543)); t169850; });
(void)({ const double t169851 = 0.0; set(self, NM(174), Value(t169851), SITE(106544)); t169851; });
(void)({ const Value t169852 = Value(array()); set(self, NM(1516), t169852, SITE(106545)); t169852; });
return self;
}
// function 70280
Value w11576(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_72035 = c.fn->held_()[0];   
return ({ const Value t170178 = get(get(self, NM(1093), SITE(106803)), NM(3163), SITE(106804)); ({ const Value t170179[] = {q2_72035}; invoke(t170178, NM(115), SITE(106805), t170179, uint32_t(1)); }); });
}
// function 70624
Value w11623(const Call& c) { (void)c;   const Value H7_72181 = c.fn->held_()[0];  Value p_72193 = c[0]; 
return element(H7_72181, get(p_72193, NM(80), SITE(107429)));
}
// function 70626
Value w11628(const Call& c) { (void)c;     Value q2_72199 = c[0]; 
return element(get(q2_72199, NM(140), SITE(107438)), 1.0);
}
// pen 72908
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_2509;
}
// starSide 72914
Value w11822(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7624;
}
// lamp 72956
Value w11859(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_2489;
}
// size 73765
Value w11949(const Call& c) { (void)c;     Value q2_73889 = c[0]; 
return Value(({ Value t173820 = get(get(q2_73889, NM(923), SITE(109089)), NM(29), SITE(109090)); (num(t173820) * num(get(get(q2_73889, NM(923), SITE(109091)), NM(42), SITE(109092)))); }));
}
// ink 74669
Value w11992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74072 = c[0]; 
const Value t174448 = get(q2_74072, NM(189), SITE(109802)); needObject(t174448); Value L5_74073 = get(t174448, NM(207), SITE(109803)); Value X_74074 = get(t174448, NM(481), SITE(109804)); Value t_74075 = get(t174448, NM(174), SITE(109805)); Value lay5_74076 = get(t174448, NM(1309), SITE(109806)); Value K2_74077 = get(t174448, NM(1204), SITE(109807)); Value grim_74078 = get(t174448, NM(1321), SITE(109808)); Value haze2_74079 = get(t174448, NM(612), SITE(109809)); Value k_74080 = get(q2_74072, NM(1072), SITE(109810)); Value el2_74081 = get(L5_74073, NM(547), SITE(109811)); const Value t174451 = listOf(({ const Value t174449 = L5_74073; ({ const Value t174450[] = {X_74074, Value((std::atan(num(t_74075)) / G.RAD5_2327)), lay5_74076}; invoke(t174449, NM(551), SITE(109812), t174450, uint32_t(3)); }); })); Value under13_74082 = element(t174451, 0.0); Value rim4_74083 = element(t174451, 1.0); Value sky3_74084 = ({ const Value t174452 = L5_74073; ({ const Value t174453[] = {X_74074, Value((std::atan(num(t_74075)) / G.RAD5_2327))}; invoke(t174452, NM(544), SITE(109813), t174453, uint32_t(2)); }); }); const Value t174454 = K2_74077; needObject(t174454); Value mixc18_74085 = get(t174454, NM(480), SITE(109814)); double cover3_74086 = ({ Value t174460 = ({ const Value t174455 = get(get(K2_74077, NM(504), SITE(109815)), NM(551), SITE(109816)); truthy(t174455) ? t174455 : Value(0.0); }); (num(t174460) * (1.0 - (0.5 * num(({ const Value t174456[] = {({ Value t174458; t174458 = ({ const Value t174459 = get(self, NM(329), SITE(109817)); if (t174459.none()) goto L174457; get(t174459, NM(60), SITE(109818)); }); L174457: t174458; })}; call(G.openOf_2323, undefined, t174456, uint32_t(1)); }))))); }); Value deck4_74087 = ({ const Value t174461[] = {Value(cover3_74086), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t174461, uint32_t(3)); });
(void)({ Value t174463 = get(self, NM(3177), SITE(109820)); ({ const Value t174462 = get(L5_74073, NM(126), SITE(109819)); set(t174463, NM(126), t174462, SITE(109821)); t174462; }); });
double sun_74088 = ({ double t174467 = ({ double t174466 = ({ Value t174465 = ({ const Value t174464[] = {el2_74081, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t174464, uint32_t(3)); }); (num(t174465) * (1.0 - num(get(L5_74073, NM(1255), SITE(109822))))); }); (t174466 * (1.0 - (0.62 * num(deck4_74087)))); }); (t174467 * (1.0 - (0.6 * num(grim_74078)))); }); double low9_74089 = ({ Value t174470 = ({ const Value t174468[] = {el2_74081, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t174468, uint32_t(3)); }); (num(t174470) * (1.0 - num(({ const Value t174469[] = {el2_74081, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t174469, uint32_t(3)); })))); });
Value lit8_74090 = ({ const Value t174471[] = {rim4_74083, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_74080, NM(559), SITE(109823))) * sun_74088))}; call(mixc18_74085, undefined, t174471, uint32_t(3)); }); Value shade10_74091 = ({ const Value t174472[] = {({ const Value t174473[] = {under13_74082, sky3_74084, Value(0.35)}; call(mixc18_74085, undefined, t174473, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t174474 = ((0.34 * num(get(L5_74073, NM(502), SITE(109824)))) * (1.0 - low9_74089)); (t174474 * (equal(k_74080, get(G.LOOK6_2344, NM(3189), SITE(109825))) ? 0.3 : 1.0)); }))}; call(mixc18_74085, undefined, t174472, uint32_t(3)); }); Value mid6_74092 = ({ const Value t174475[] = {under13_74082, lit8_74090, Value(0.52)}; call(mixc18_74085, undefined, t174475, uint32_t(3)); });
if ((less(get(L5_74073, NM(549), SITE(109826)), Value(0.0), 1) && !equal(k_74080, get(G.LOOK6_2344, NM(3189), SITE(109827))))) {
(void)(shade10_74091 = ({ const Value t174476[] = {shade10_74091, get(L5_74073, NM(104), SITE(109828)), Value((0.42 * num(get(L5_74073, NM(549), SITE(109829)))))}; call(mixc18_74085, undefined, t174476, uint32_t(3)); }));
}
if (less(grim_74078, Value(0.0), 1)) {
{
(void)(shade10_74091 = ({ const Value t174477[] = {shade10_74091, ({ const Value t174478[] = {get(L5_74073, NM(104), SITE(109830)), get(L5_74073, NM(13), SITE(109831)), Value(0.5)}; call(mixc18_74085, undefined, t174478, uint32_t(3)); }), Value((0.62 * num(grim_74078)))}; call(mixc18_74085, undefined, t174477, uint32_t(3)); }));
(void)(mid6_74092 = ({ const Value t174479[] = {mid6_74092, shade10_74091, Value((0.55 * num(grim_74078)))}; call(mixc18_74085, undefined, t174479, uint32_t(3)); }));
(void)(lit8_74090 = ({ const Value t174480[] = {lit8_74090, mid6_74092, Value((0.3 * num(grim_74078)))}; call(mixc18_74085, undefined, t174480, uint32_t(3)); }));
}
}
if (equal(get(q2_74072, NM(83), SITE(109832)), TX(1809))) {
{
(void)(shade10_74091 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_74092 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_74090 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_74072, NM(83), SITE(109833)), TX(1801))) {
{
Value base11_74105 = ({ const Value t174481[] = {({ const Value t174482[] = {get(L5_74073, NM(506), SITE(109834)), get(L5_74073, NM(57), SITE(109835)), Value((0.4 * (1.0 - num(({ const Value t174483[] = {el2_74081, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t174483, uint32_t(3)); })))))}; call(mixc18_74085, undefined, t174482, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_74073, NM(502), SITE(109836))))))}; call(mixc18_74085, undefined, t174481, uint32_t(3)); });
(void)(shade10_74091 = ({ const Value t174484[] = {base11_74105, get(L5_74073, NM(57), SITE(109837)), Value(0.35)}; call(mixc18_74085, undefined, t174484, uint32_t(3)); }));
(void)(mid6_74092 = base11_74105);
(void)(lit8_74090 = ({ const Value t174485[] = {base11_74105, rim4_74083, Value(0.3)}; call(mixc18_74085, undefined, t174485, uint32_t(3)); }));
}
}
if ((equal(k_74080, get(G.LOOK6_2344, NM(1807), SITE(109838))) && equal(lay5_74076, Value(0.0)))) {
{
double gone2_74106 = ({ Value t174488 = ({ const Value t174486[] = {Value((-num(el2_74081))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t174486, uint32_t(3)); }); (num(t174488) * (1.0 - num(({ const Value t174487[] = {Value((-num(el2_74081))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t174487, uint32_t(3)); })))); }); Value blue2_74107 = ({ const Value t174489[] = {({ const Value t174490[] = {sky3_74084, get(L5_74073, NM(13), SITE(109839)), Value(0.55)}; call(mixc18_74085, undefined, t174490, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_74085, undefined, t174489, uint32_t(3)); });
if ((gone2_74106 > 0.0)) {
{
(void)(shade10_74091 = ({ const Value t174491[] = {shade10_74091, blue2_74107, Value((0.82 * gone2_74106))}; call(mixc18_74085, undefined, t174491, uint32_t(3)); }));
(void)(mid6_74092 = ({ const Value t174492[] = {mid6_74092, blue2_74107, Value((0.7 * gone2_74106))}; call(mixc18_74085, undefined, t174492, uint32_t(3)); }));
(void)(lit8_74090 = ({ const Value t174493[] = {lit8_74090, blue2_74107, Value((0.34 * gone2_74106))}; call(mixc18_74085, undefined, t174493, uint32_t(3)); }));
}
}
}
}
if (equal(k_74080, get(G.LOOK6_2344, NM(3190), SITE(109840)))) {
{
double dusk5_74108 = (low9_74089 * (1.0 - num(get(L5_74073, NM(549), SITE(109841)))));
(void)(shade10_74091 = ({ const Value t174494[] = {({ const Value t174495[] = {sky3_74084, get(L5_74073, NM(13), SITE(109842)), Value(0.5)}; call(mixc18_74085, undefined, t174495, uint32_t(3)); }), ({ const Value t174496[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_74078), num(({ const Value t174497[] = {({ const Value t174498 = get(get(K2_74077, NM(504), SITE(109843)), NM(542), SITE(109844)); truthy(t174498) ? t174498 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t174497, uint32_t(3)); }))))}; call(mixc18_74085, undefined, t174496, uint32_t(3)); }), Value(({ double t174500 = ((0.84 * num(get(L5_74073, NM(502), SITE(109845)))) * (1.0 - (0.35 * dusk5_74108))); (t174500 * (1.0 - (0.55 * num(({ const Value t174499 = get(L5_74073, NM(486), SITE(109846)); truthy(t174499) ? t174499 : Value(0.0); }))))); }))}; call(mixc18_74085, undefined, t174494, uint32_t(3)); }));
if ((dusk5_74108 > 0.0)) {
(void)(shade10_74091 = ({ const Value t174501[] = {shade10_74091, ({ const Value t174502[] = {get(L5_74073, NM(13), SITE(109847)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_74085, undefined, t174502, uint32_t(3)); }), Value((0.7 * dusk5_74108))}; call(mixc18_74085, undefined, t174501, uint32_t(3)); }));
}
if (less(get(L5_74073, NM(549), SITE(109848)), Value(0.0), 1)) {
(void)(shade10_74091 = ({ const Value t174503[] = {shade10_74091, get(L5_74073, NM(104), SITE(109849)), Value((0.5 * num(get(L5_74073, NM(549), SITE(109850)))))}; call(mixc18_74085, undefined, t174503, uint32_t(3)); }));
}
(void)(lit8_74090 = ({ const Value t174504[] = {rim4_74083, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_74073, NM(502), SITE(109851)))) * (1.0 - dusk5_74108)))}; call(mixc18_74085, undefined, t174504, uint32_t(3)); }));
(void)(mid6_74092 = ({ const Value t174505[] = {shade10_74091, lit8_74090, Value(0.36)}; call(mixc18_74085, undefined, t174505, uint32_t(3)); }));
if (less(grim_74078, Value(0.0), 1)) {
{
(void)(mid6_74092 = ({ const Value t174506[] = {mid6_74092, shade10_74091, Value((0.4 * num(grim_74078)))}; call(mixc18_74085, undefined, t174506, uint32_t(3)); }));
(void)(lit8_74090 = ({ const Value t174507[] = {lit8_74090, mid6_74092, Value((0.55 * num(grim_74078)))}; call(mixc18_74085, undefined, t174507, uint32_t(3)); }));
}
}
}
}
if (equal(k_74080, get(G.LOOK6_2344, NM(1275), SITE(109852)))) {
{
Value dark5_74109 = ({ const Value t174508[] = {({ const Value t174509[] = {sky3_74084, get(L5_74073, NM(13), SITE(109853)), Value(0.5)}; call(mixc18_74085, undefined, t174509, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_74073, NM(502), SITE(109854)))) * (1.0 - (0.5 * low9_74089))))}; call(mixc18_74085, undefined, t174508, uint32_t(3)); });
(void)(shade10_74091 = (less(get(L5_74073, NM(549), SITE(109857)), Value(0.0), 1) ? ({ const Value t174510[] = {dark5_74109, get(L5_74073, NM(104), SITE(109855)), Value((0.5 * num(get(L5_74073, NM(549), SITE(109856)))))}; call(mixc18_74085, undefined, t174510, uint32_t(3)); }) : dark5_74109));
(void)(mid6_74092 = ({ const Value t174511[] = {shade10_74091, sky3_74084, Value(0.42)}; call(mixc18_74085, undefined, t174511, uint32_t(3)); }));
(void)(lit8_74090 = ({ const Value t174512[] = {sky3_74084, rim4_74083, Value((0.25 * num(get(L5_74073, NM(502), SITE(109858)))))}; call(mixc18_74085, undefined, t174512, uint32_t(3)); }));
}
}
if ((less(haze2_74079, Value(0.0), 1) && !equal(get(q2_74072, NM(83), SITE(109859)), TX(1809)))) {
{
(void)(shade10_74091 = ({ const Value t174513[] = {shade10_74091, sky3_74084, haze2_74079}; call(mixc18_74085, undefined, t174513, uint32_t(3)); }));
(void)(mid6_74092 = ({ const Value t174514[] = {mid6_74092, sky3_74084, haze2_74079}; call(mixc18_74085, undefined, t174514, uint32_t(3)); }));
(void)(lit8_74090 = ({ const Value t174515[] = {lit8_74090, sky3_74084, Value((num(haze2_74079) * 0.8))}; call(mixc18_74085, undefined, t174515, uint32_t(3)); }));
}
}
Value T6_74093 = get(self, NM(3180), SITE(109860)); double crisp_74094 = (sun_74088 * (equal(k_74080, get(G.LOOK6_2344, NM(1807), SITE(109863))) ? 0.55 : (equal(k_74080, get(G.LOOK6_2344, NM(136), SITE(109862))) ? 0.7 : (equal(k_74080, get(G.LOOK6_2344, NM(775), SITE(109861))) ? 0.45 : 0.0))));
{ double i_74110 = 0.0;
for (; (i_74110 < 256.0); (i_74110 = (i_74110 + 1.0))) {
{
double u_74111 = (i_74110 / 255.0);
(void)(u_74111 = ({ double t174519 = u_74111; (t174519 + ((({ Value t174518 = ({ const Value t174517[] = {Value(u_74111), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t174517, uint32_t(3)); }); (num(t174518) - u_74111); }) * 0.85) * crisp_74094)); }));
double a2_74112 = ((u_74111 < 0.5) ? (u_74111 * 2.0) : ((u_74111 * 2.0) - 1.0)); Value p_74113 = ((u_74111 < 0.5) ? shade10_74091 : mid6_74092); Value r4_74114 = ((u_74111 < 0.5) ? mid6_74092 : lit8_74090);
{ double e2_74115 = 0.0;
for (; (e2_74115 < 3.0); (e2_74115 = (e2_74115 + 1.0))) {
(void)({ double t174525 = ({ double t174523 = (i_74110 * 3.0); (t174523 + e2_74115); }); ({ const Value t174524 = ({ Value t174522 = element(p_74113, e2_74115); add(t174522, Value((({ Value t174521 = element(r4_74114, e2_74115); (num(t174521) - num(element(p_74113, e2_74115))); }) * a2_74112))); }); put(T6_74093, Value(t174525), t174524); t174524; }); });
} }
}
} }
Value o_74095 = ((less(get(L5_74073, NM(549), SITE(109868)), Value(0.6), 1) && less(get(L5_74073, NM(548), SITE(109869)), Value(0.05), 1)) ? get(get(K2_74077, NM(544), SITE(109864)), NM(548), SITE(109865)) : get(get(K2_74077, NM(544), SITE(109866)), NM(501), SITE(109867))); double e_74096 = Jmax((-0.12), num(get(o_74095, NM(547), SITE(109870)))); double d_74097 = ({ double t174527 = ({ Value t174526 = get(o_74095, NM(550), SITE(109871)); (num(t174526) - num(get(K2_74077, NM(545), SITE(109872)))); }); (t174527 - num((truthy(get(get(K2_74077, NM(268), SITE(109873)), NM(15), SITE(109874))) ? X_74074 : Value(std::atan(num(X_74074)))))); }); double up6_74098 = std::sin(e_74096); Value fire4_74099 = (truthy(get(L5_74073, NM(1326), SITE(109876))) ? element(get(L5_74073, NM(1326), SITE(109875)), lay5_74076) : Value(0.0));
double lx2_74100 = ((std::sin(d_74097) * std::cos(e_74096)) * 1.1); double ly2_74101 = ({ double t174530 = ((up6_74098 * 1.15) + (0.24 * (1.0 - num(fire4_74099)))); (t174530 - ({ double t174529 = (0.1 * num(fire4_74099)); (t174529 * (1.0 - num(({ const Value t174528[] = {el2_74081, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t174528, uint32_t(3)); })))); })); }); double lz_74102 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_74097))));
double l_74103 = ({ const double t174531 = Jhypot({lx2_74100, ly2_74101, lz_74102}); truthy(t174531) ? t174531 : 1.0; }); double flat12_74104 = (1.0 - (0.5 * num(deck4_74087)));
(void)({ const Value t174540 = made(SHAPE(1849), {({ const Value t174532 = get(get(q2_74072, NM(189), SITE(109877)), NM(265), SITE(109878)); !t174532.none() ? t174532 : Value(0.4); }), Value((lx2_74100 / l_74103)), Value((ly2_74101 / l_74103)), Value((lz_74102 / l_74103)), Value(({ Value t174534 = get(k_74080, NM(459), SITE(109879)); (num(t174534) * num(({ const Value t174533[] = {Value(1.0), Value(0.55), fire4_74099}; call(G.mix3_265, undefined, t174533, uint32_t(3)); }))); })), Value(({ Value t174535 = get(k_74080, NM(1252), SITE(109880)); (num(t174535) - (0.1 * num(grim_74078))); })), Value(({ double t174538 = (num(get(k_74080, NM(886), SITE(109881))) * flat12_74104); (t174538 * num(({ const Value t174536[] = {Value(0.45), Value(1.0), Value(({ Value t174537 = get(L5_74073, NM(502), SITE(109882)); Jmax(num(t174537), num(get(L5_74073, NM(548), SITE(109883)))); }))}; call(G.mix3_265, undefined, t174536, uint32_t(3)); }))); })), Value(({ double t174539 = (num(get(k_74080, NM(68), SITE(109884))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_74097))))); (t174539 * (1.0 - num(deck4_74087))); }))}); set(self, NM(1870), t174540, SITE(109885)); t174540; });
return undefined;
}
// news 75325
Value w12017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_74181 = c[0]; 
(void)({ const Value t174741 = d_74181; set(self, NM(780), t174741, SITE(110075)); t174741; });
if (({ Value t174742 = get(self, NM(3192), SITE(110076)); equal(t174742, Value(G.LIVE2_2362)); })) {
(void)({ const Value t174743 = self; ({ const Value t174744[] = {(truthy(d_74181) ? TX(12033) : TX(3549)), Value((truthy(get(self, NM(1398), SITE(110077))) ? 0.0 : 20.0))}; invoke(t174743, NM(610), SITE(110078), t174744, uint32_t(2)); }); });
}
return undefined;
}
// LANDSCAPE 75939
Value w12060(const Call& c) { (void)c;     Value l_74409 = c[0]; 
return ({ const Value t175621 = ({ Value t175620 = made(SHAPE(1858), {TX(49), TX(49), TX(1799), TX(1799), TX(1799)}); element(t175620, get(l_74409, NM(80), SITE(110847))); }); truthy(t175621) ? t175621 : TX(2689); });
}
// tiles 76231
Value w12082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74541 = c[0]; Value e_74542 = c[1]; Value c2_74543 = c[2]; Value P15_74544 = c[3]; Value t_74545 = c[4]; 
(void)({ const Value t176061 = ({ const Value t176060[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74544, undefined, t176060, uint32_t(1)); }); set(c2_74543, NM(27), t176061, SITE(111195)); t176061; });
{ double i_74546 = 0.0;
for (; (i_74546 < 5.0); (i_74546 = (i_74546 + 1.0))) {
{
(void)({ const Value t176063 = c2_74543; invoke(t176063, NM(35), SITE(111196), nullptr, uint32_t(0)); });
(void)({ const Value t176064 = c2_74543; ({ const Value t176065[] = {Value(({ double t176067 = ((-i_74546) * 0.9); (t176067 + (0.5 * std::sin(({ double t176066 = (num(t_74545) * 2.0); (t176066 + (i_74546 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t176068 = (num(t_74545) * 1.7); (t176068 + (i_74546 * 1.3)); }))))}; invoke(t176064, NM(187), SITE(111197), t176065, uint32_t(2)); }); });
(void)({ const Value t176069 = c2_74543; ({ const Value t176070[] = {Value(({ double t176071 = (num(t_74545) * (4.0 + i_74546)); (t176071 + i_74546); }))}; invoke(t176069, NM(279), SITE(111198), t176070, uint32_t(1)); }); });
(void)({ const Value t176072 = c2_74543; invoke(t176072, NM(119), SITE(111199), nullptr, uint32_t(0)); });
(void)({ const Value t176073 = c2_74543; ({ const Value t176074[] = {Value((-0.2)), Value((-0.06))}; invoke(t176073, NM(326), SITE(111200), t176074, uint32_t(2)); }); });
(void)({ const Value t176075 = c2_74543; ({ const Value t176076[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t176075, NM(327), SITE(111201), t176076, uint32_t(4)); }); });
(void)({ const Value t176077 = c2_74543; ({ const Value t176078[] = {Value(0.2), Value(0.02)}; invoke(t176077, NM(276), SITE(111202), t176078, uint32_t(2)); }); });
(void)({ const Value t176079 = c2_74543; ({ const Value t176080[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t176079, NM(327), SITE(111203), t176080, uint32_t(4)); }); });
(void)({ const Value t176081 = c2_74543; invoke(t176081, NM(277), SITE(111204), nullptr, uint32_t(0)); });
(void)({ const Value t176082 = c2_74543; invoke(t176082, NM(204), SITE(111205), nullptr, uint32_t(0)); });
(void)({ const Value t176083 = c2_74543; invoke(t176083, NM(40), SITE(111206), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76645
Value w12112(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74670 = c.fn->held_()[0]; const Value e_74676 = c.fn->held_()[1];   
return ({ const Value t176693 = self; ({ const Value t176694[] = {K2_74670, e_74676}; invoke(t176693, NM(1155), SITE(111650), t176694, uint32_t(2)); }); });
}
// xAt 76813
Value f12127(Value h4_74799, Value K2_74767, Value q2_74768, Value time_74774, Value z_74776) { Globals& G = *now_; 
return ({ const Value t177028 = K2_74767; ({ const Value t177029[] = {({ Value t177039 = ({ Value t177035 = ({ Value t177030 = get(q2_74768, NM(481), SITE(111961)); add(t177030, Value(((num(get(q2_74768, NM(1966), SITE(111962))) * num(h4_74799)) * 0.55))); }); add(t177035, Value(({ double t177034 = (22.0 * num(({ const Value t177031[] = {Value(7.0), Value(1.0), Value(({ double t177032 = (num(h4_74799) / 120.0); (t177032 + (num(time_74774) * 0.16)); }))}; call(G.noise_269, undefined, t177031, uint32_t(3)); }))); (t177034 * num(({ const Value t177033[] = {h4_74799, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t177033, uint32_t(3)); }))); }))); }); add(t177039, Value(({ double t177038 = (6.0 * std::sin(({ double t177036 = (num(h4_74799) / 38.0); (t177036 - (num(time_74774) * 1.3)); }))); (t177038 * num(({ const Value t177037[] = {h4_74799, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t177037, uint32_t(3)); }))); }))); }), z_74776}; invoke(t177028, NM(523), SITE(111963), t177029, uint32_t(2)); }); });
}
// blade 77009
Value w12144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74881 = c[0]; Value i_74882 = c[1]; 
Value W9_74883 = get(self, NM(1013), SITE(112077));
if ((!truthy(get(W9_74883, NM(3215), SITE(112078))) || !truthy(get(self, NM(2056), SITE(112079))))) {
return Value(0.0);
}
double u_74884 = ({ Value t177190 = get(W9_74883, NM(1394), SITE(112080)); (num(t177190) * (1.0 + ({ Value t177189 = get(W9_74883, NM(1920), SITE(112081)); (num(t177189) * num(({ const Value t177186 = W9_74883; ({ const Value t177187[] = {Value(({ double t177188 = (num(X_74881) - num(get(W9_74883, NM(103), SITE(112082)))); (t177188 * num(get(self, NM(1009), SITE(112083)))); }))}; invoke(t177186, NM(3215), SITE(112084), t177187, uint32_t(1)); }); }))); }))); }); double l_74885 = (((0.0022 * u_74884) * u_74884) / (1.0 + ((0.0026 * u_74884) * u_74884)));
return Value(((l_74885 < 0.01) ? 0.0 : ({ double t177194 = (l_74885 * num(get(self, NM(2954), SITE(112085)))); (t177194 * (1.0 + (0.4 * std::sin(({ double t177193 = ({ Value t177192 = get(self, NM(507), SITE(112086)); (num(t177192) * (4.4 + (0.8 * num(({ const Value t177191[] = {Value((num(i_74882) * 0.37))}; call(G.frac2_2411, undefined, t177191, uint32_t(1)); }))))); }); (t177193 + (num(i_74882) * 1.7)); }))))); })));
}
// in 77908
Value w12208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75749 = c[0]; Value b_75750 = c[1]; Value f3_75751 = c[2]; Value t178652 = c[3]; if (t178652.undef()) t178652 = Value(0.0); Value rot_75752 = t178652; Value t178653 = c[4]; if (t178653.undef()) t178653 = Value(1.0); Value sx_75753 = t178653; Value t178654 = c[5]; if (t178654.undef()) t178654 = sx_75753; Value sy_75754 = t178654; 
Value x_75755 = get(self, NM(7), SITE(113347));
(void)({ const Value t178655 = x_75755; invoke(t178655, NM(35), SITE(113348), nullptr, uint32_t(0)); });
(void)({ const Value t178656 = x_75755; ({ const Value t178657[] = {a2_75749, b_75750}; invoke(t178656, NM(187), SITE(113349), t178657, uint32_t(2)); }); });
if (truthy(rot_75752)) {
(void)({ const Value t178658 = x_75755; ({ const Value t178659[] = {rot_75752}; invoke(t178658, NM(279), SITE(113350), t178659, uint32_t(1)); }); });
}
if ((!equal(sx_75753, Value(1.0)) || !equal(sy_75754, Value(1.0)))) {
(void)({ const Value t178660 = x_75755; ({ const Value t178661[] = {sx_75753, sy_75754}; invoke(t178660, NM(188), SITE(113351), t178661, uint32_t(2)); }); });
}
Value was_75756 = get(self, NM(152), SITE(113352));
(void)({ const Value t178662 = self; const Value t178664 = get(t178662, NM(152), SITE(113353)); const double t178665 = (num(t178664) * std::fabs(num(sx_75753))); set(t178662, NM(152), Value(t178665), SITE(113354)); t178665; });
(void)({ const Value t178666[] = {self}; call(f3_75751, undefined, t178666, uint32_t(1)); });
(void)({ const Value t178667 = was_75756; set(self, NM(152), t178667, SITE(113355)); t178667; });
(void)({ const Value t178668 = x_75755; invoke(t178668, NM(40), SITE(113356), nullptr, uint32_t(0)); });
return undefined;
}
// function 78548
Value w12278(const Call& c) { (void)c;   const Value p_76032 = c.fn->held_()[0]; const Value l_76035 = c.fn->held_()[1];  Value q2_76036 = c[0]; Value n3_76037 = c[1]; 
return ({ const Value t179439 = p_76032; ({ const Value t179440[] = {q2_76036, Value(0.21), Value(({ double t179441 = (less(lengthOf(l_76035, SITE(113794)), Value(1.0), 1) ? 0.135 : 0.09); (t179441 - (num(n3_76037) * 0.085)); })), Value(((less(lengthOf(l_76035, SITE(113795)), Value(1.0), 1) || less(lengthOf(q2_76036, SITE(113796)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4310)}; invoke(t179439, NM(174), SITE(113797), t179440, uint32_t(5)); }); });
}
// rng 78697
Value w12306(const Call& c) { (void)c;     Box* s2_76115 = box(c[0]); 
return Value(function(w12307, "", 0, {Value(reinterpret_cast<uint64_t>(s2_76115), 0)}, 2));
}
// function 79103
Value w12364(const Call& c) { (void)c;     Value n3_76281 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_76281) * 0.228))), Value(1.02)});
}
// r4 79220
Value f12377(double e_76330, Value s2_76322) { Globals& G = *now_; 
return ({ const Value t180091[] = {s2_76322, Value(e_76330)}; call(G.hash_268, undefined, t180091, uint32_t(2)); });
}
// step_ 79836
Value w12413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76507 = c[0]; Value T6_76508 = c[1]; const Value t180347 = c[2]; needObject(t180347); Value own9_76509 = get(t180347, NM(459), SITE(114268)); Value vel_76510 = get(t180347, NM(1527), SITE(114269)); Value zMe_76511 = get(t180347, NM(1526), SITE(114270)); Value len3_76512 = get(t180347, NM(85), SITE(114271)); Value off3_76513 = get(t180347, NM(442), SITE(114272)); Value white2_76514 = get(t180347, NM(559), SITE(114273)); Value t180348 = get(t180347, NM(203), SITE(114274)); if (t180348.undef()) t180348 = Value(0.0); Value hard_76515 = t180348; Value t180349 = get(t180347, NM(707), SITE(114275)); if (t180349.undef()) t180349 = Value(0.0); Value cross6_76516 = t180349; 
Value t_76517 = get(K2_76507, NM(507), SITE(114276)); double dt_76518 = (equal(get(self, NM(174), SITE(114278)), null) ? 0.0 : (num(t_76517) - num(get(self, NM(174), SITE(114277)))));
(void)({ const Value t180350 = t_76517; set(self, NM(174), t180350, SITE(114279)); t180350; });
if (((dt_76518 < 0.0) || (dt_76518 > 0.4))) {
{
(void)({ const double t180351 = 0.0; set(get(self, NM(117), SITE(114280)), NM(82), Value(t180351), SITE(114281)); t180351; });
(void)({ const Value t180352 = get(self, NM(3025), SITE(114282)); invoke(t180352, NM(478), SITE(114283), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_76518)) {
return undefined;
}
const Value t180353 = K2_76507; needObject(t180353); Value world_76519 = get(t180353, NM(515), SITE(114284)); Value here3_76520 = get(t180353, NM(504), SITE(114285)); Value land3_76521 = get(world_76519, NM(104), SITE(114286)); Value wet7_76522 = ({ const Value t180354 = get(here3_76520, NM(729), SITE(114287)); truthy(t180354) ? t180354 : Value(0.0); }); Value wind_76523 = ({ const Value t180359 = ({ const Value t180358 = ({ Value t180356; t180356 = ({ const Value t180357 = get(here3_76520, NM(505), SITE(114288)); if (t180357.none()) goto L180355; get(t180357, NM(1119), SITE(114289)); }); L180355: t180356; }); !t180358.none() ? t180358 : get(here3_76520, NM(505), SITE(114290)); }); !t180359.none() ? t180359 : Value(0.0); });
if (truthy(({ const Value t180363 = ({ Value t180361; t180361 = ({ const Value t180362 = get(T6_76508, NM(1520), SITE(114291)); if (t180362.none()) goto L180360; get(t180362, NM(3050), SITE(114292)); }); L180360: t180361; }); !truthy(t180363) ? t180363 : Value((std::fabs(num(vel_76510)) > 3.0)); }))) {
{
Value q2_76527 = ({ const Value t180366 = ({ const Value t180364 = get(self, NM(3025), SITE(114293)); ({ const Value t180365[] = {TX(4825)}; invoke(t180364, NM(75), SITE(114294), t180365, uint32_t(1)); }); }); truthy(t180366) ? t180366 : listed({Value(0.0), Value(0.0)}); });
(void)({ const Value t180367 = q2_76527; const Value t180368 = Value(0.0); const Value t180369 = element(t180367, t180368); const Value t180370 = add(t180369, Value((dt_76518 * Jmin(70.0, (22.0 + (1.6 * std::fabs(num(vel_76510)))))))); put(t180367, t180368, t180370); t180370; });
{ for (; less(element(q2_76527, 0.0), Value(0.0), 1); (void)({ const Value t180371 = q2_76527; const Value t180372 = Value(0.0); const Value t180373 = element(t180371, t180372); const double t180374 = (num(t180373) - num(add(Value(0.5), ({ const Value t180375 = self; invoke(t180375, NM(1391), SITE(114295), nullptr, uint32_t(0)); })))); put(t180371, t180372, Value(t180374)); t180374; })) {
if (({ Value t180377 = lengthOf(get(self, NM(117), SITE(114296)), SITE(114297)); less(t180377, Value(G.MOST8_2551), 0); })) {
(void)({ const Value t180378 = get(self, NM(117), SITE(114298)); ({ const Value t180379[] = {made(SHAPE(1878), {add(own9_76509, Value((((num(({ const Value t180380 = self; invoke(t180380, NM(1391), SITE(114299), nullptr, uint32_t(0)); })) - 0.6) * num(len3_76512)) * 0.8))), add(zMe_76511, Value(0.92)), Value((0.35 + (0.4 * num(({ const Value t180381 = self; invoke(t180381, NM(1391), SITE(114300), nullptr, uint32_t(0)); }))))), Value((num(vel_76510) * (0.25 + (0.6 * num(({ const Value t180382 = self; invoke(t180382, NM(1391), SITE(114301), nullptr, uint32_t(0)); })))))), Value(((-0.5) + (2.6 * num(({ const Value t180383 = self; invoke(t180383, NM(1391), SITE(114302), nullptr, uint32_t(0)); }))))), Value(0.0), Value((0.2 + (0.35 * num(({ const Value t180384 = self; invoke(t180384, NM(1391), SITE(114303), nullptr, uint32_t(0)); }))))), Value(true), TX(12328), listed({Value(255.0), Value(190.0), Value(96.0)}), Value((0.018 + (0.02 * num(({ const Value t180385 = self; invoke(t180385, NM(1391), SITE(114304), nullptr, uint32_t(0)); }))))), Value(0.0), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t180378, NM(2), SITE(114305), t180379, uint32_t(1)); }); });
}
} }
(void)({ const Value t180386 = get(self, NM(3025), SITE(114306)); ({ const Value t180387[] = {TX(4825), q2_76527}; invoke(t180386, NM(76), SITE(114307), t180387, uint32_t(2)); }); });
}
}
bool air_76524 = !truthy(({ const Value t180390 = get(land3_76521, NM(601), SITE(114308)); !truthy(t180390) ? t180390 : Value(!truthy(({ const Value t180388 = land3_76521; ({ const Value t180389[] = {world_76519, own9_76509}; invoke(t180388, NM(601), SITE(114309), t180389, uint32_t(2)); }); }))); })); double G23_76525 = (air_76524 ? 9.81 : 1.62);
(void)({ const double t180391 = 0.0; set(self, NM(203), Value(t180391), SITE(114310)); t180391; });
{ Value i_76528 = lengthOf(get(self, NM(117), SITE(114311)), SITE(114312));
for (; truthy(({ const double t180393 = num(i_76528); i_76528 = Value((t180393 - 1.0)); t180393; })); ) {
{
Value p_76529 = ({ Value t180394 = get(self, NM(117), SITE(114313)); element(t180394, i_76528); });
(void)({ const Value t180395 = p_76529; const Value t180397 = get(t180395, NM(174), SITE(114314)); const Value t180398 = add(t180397, Value(dt_76518)); set(t180395, NM(174), t180398, SITE(114315)); t180398; });
if (truthy(get(p_76529, NM(203), SITE(114316)))) {
({ const Value t180399 = self; const Value t180401 = get(t180399, NM(203), SITE(114317)); const double t180402 = (num(t180401) + 1.0); set(t180399, NM(203), Value(t180402), SITE(114318)); t180402; });
} else {
if (equal(get(p_76529, NM(83), SITE(114319)), TX(2767))) {
(void)({ const Value t180403 = p_76529; const Value t180405 = get(t180403, NM(522), SITE(114320)); const double t180406 = (num(t180405) - (({ double t180407 = (num(cross6_76516) * 0.6); (t180407 * Jmin(1.0, num(get(p_76529, NM(174), SITE(114321))))); }) * dt_76518)); set(t180403, NM(522), Value(t180406), SITE(114322)); t180406; });
}
}
if (({ Value t180408 = get(p_76529, NM(174), SITE(114323)); less(t180408, get(p_76529, NM(101), SITE(114324)), 1); })) {
{
(void)({ Value t180412 = get(self, NM(117), SITE(114327)); Value t180413 = i_76528; ({ const Value t180411 = ({ const Value t180409 = get(self, NM(117), SITE(114325)); ({ const Value t180410[] = {Value((-1.0))}; invoke(t180409, NM(81), SITE(114326), t180410, uint32_t(1)); }); }); put(t180412, t180413, t180411); t180411; }); });
(void)({ const Value t180414 = get(self, NM(117), SITE(114328)); invoke(t180414, NM(79), SITE(114329), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_76529, NM(203), SITE(114330)))) {
{
(void)({ const Value t180415 = p_76529; const Value t180417 = get(t180415, NM(8), SITE(114331)); const double t180418 = (num(t180417) - (G23_76525 * dt_76518)); set(t180415, NM(8), Value(t180418), SITE(114332)); t180418; });
if (air_76524) {
(void)({ const Value t180419 = p_76529; const Value t180421 = get(t180419, NM(7), SITE(114333)); const double t180422 = (num(t180421) * std::exp(((-dt_76518) * 0.7))); set(t180419, NM(7), Value(t180422), SITE(114334)); t180422; });
}
(void)({ const Value t180423 = p_76529; const Value t180425 = get(t180423, NM(481), SITE(114335)); const Value t180426 = add(t180425, Value((num(get(p_76529, NM(7), SITE(114336))) * dt_76518))); set(t180423, NM(481), t180426, SITE(114337)); t180426; });
(void)({ const Value t180427 = p_76529; const Value t180429 = get(t180427, NM(140), SITE(114338)); const Value t180430 = add(t180429, Value((num(get(p_76529, NM(8), SITE(114339))) * dt_76518))); set(t180427, NM(140), t180430, SITE(114340)); t180430; });
if (less(get(p_76529, NM(140), SITE(114341)), Value(0.0), 2)) {
{
(void)({ Value t180434 = get(self, NM(117), SITE(114344)); Value t180435 = i_76528; ({ const Value t180433 = ({ const Value t180431 = get(self, NM(117), SITE(114342)); ({ const Value t180432[] = {Value((-1.0))}; invoke(t180431, NM(81), SITE(114343), t180432, uint32_t(1)); }); }); put(t180434, t180435, t180433); t180433; }); });
(void)({ const Value t180436 = get(self, NM(117), SITE(114345)); invoke(t180436, NM(79), SITE(114346), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_76530 = std::exp(((-dt_76518) * 2.6)); double w_76531 = ({ double t180438 = (num(wind_76523) * 0.8); (t180438 * num(({ const Value t180437[] = {Value((num(get(p_76529, NM(140), SITE(114347))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp11_2547, undefined, t180437, uint32_t(3)); }))); });
(void)({ const double t180439 = (w_76531 + ((num(get(p_76529, NM(7), SITE(114348))) - w_76531) * e_76530)); set(p_76529, NM(7), Value(t180439), SITE(114349)); t180439; });
(void)({ const Value t180440 = p_76529; const Value t180442 = get(t180440, NM(8), SITE(114350)); const double t180443 = (num(t180442) * std::exp(((-dt_76518) * 2.2))); set(t180440, NM(8), Value(t180443), SITE(114351)); t180443; });
(void)({ const Value t180444 = p_76529; const Value t180446 = get(t180444, NM(481), SITE(114352)); const Value t180447 = add(t180446, Value((num(get(p_76529, NM(7), SITE(114353))) * dt_76518))); set(t180444, NM(481), t180447, SITE(114354)); t180447; });
(void)({ const Value t180448 = p_76529; const Value t180450 = get(t180448, NM(140), SITE(114355)); const Value t180451 = add(t180450, Value((num(get(p_76529, NM(8), SITE(114356))) * dt_76518))); set(t180448, NM(140), t180451, SITE(114357)); t180451; });
(void)({ const Value t180452 = p_76529; const Value t180454 = get(t180452, NM(61), SITE(114358)); const Value t180455 = add(t180454, Value((truthy(get(p_76529, NM(1552), SITE(114364))) ? ((({ Value t180457 = get(p_76529, NM(1552), SITE(114359)); (num(t180457) * Jmax(0.0, (1.0 - ({ Value t180456 = get(p_76529, NM(61), SITE(114360)); (num(t180456) / num(get(p_76529, NM(34), SITE(114361)))); })))); }) + 0.12) * dt_76518) : ({ double t180458 = (dt_76518 * (0.95 + (0.8 * num(get(p_76529, NM(127), SITE(114362)))))); (t180458 * std::exp(((-num(get(p_76529, NM(174), SITE(114363)))) * 0.9))); })))); set(t180452, NM(61), t180455, SITE(114365)); t180455; });
}
}
}
} }
if (truthy(({ const Value t180459 = get(here3_76520, NM(695), SITE(114366)); !truthy(t180459) ? t180459 : Value(!truthy(white2_76514)); }))) {
return undefined;
}
Value cars6_76526 = ({ Arr* t180460 = array(2); spread(t180460, get(T6_76508, NM(117), SITE(114367))); t180460->push(null); Value{t180460}; });
for (Walk t180461(cars6_76526); t180461.next();) { Value o_76532 = t180461.now();
{
if (truthy(({ const Value t180464 = o_76532; !truthy(t180464) ? t180464 : ({ const Value t180463 = ({ const Value t180462 = get(o_76532, NM(757), SITE(114368)); truthy(t180462) ? t180462 : Value((std::fabs((num(get(o_76532, NM(103), SITE(114369))) - num(own9_76509))) > 70.0)); }); truthy(t180463) ? t180463 : Value(equal(get(o_76532, NM(152), SITE(114370)), TX(2166))); }); }))) {
continue;
}
Value from4_76533 = lengthOf(get(self, NM(117), SITE(114371)), SITE(114372)); Value v_76534 = (truthy(o_76532) ? Value(({ Value t180465 = get(o_76532, NM(296), SITE(114373)); (num(t180465) * num(get(o_76532, NM(370), SITE(114374)))); })) : vel_76510); double a2_76535 = std::fabs(num(v_76534));
if (!(a2_76535 >= 3.0)) {
continue;
}
Value s2_76536 = (truthy(o_76532) ? get(o_76532, NM(103), SITE(114375)) : own9_76509); double dir_76537 = Jsign(num(v_76534)); Value L5_76538 = (truthy(o_76532) ? ({ const Value t180466 = get(o_76532, NM(85), SITE(114376)); truthy(t180466) ? t180466 : Value(4.5); }) : len3_76512); Value out10_76539 = (truthy(o_76532) ? ({ const Value t180467 = get(o_76532, NM(1415), SITE(114377)); truthy(t180467) ? t180467 : Value(0.0); }) : get(get(T6_76508, NM(1064), SITE(114378)), NM(1415), SITE(114379))); Value z_76540 = (truthy(o_76532) ? ({ const Value t180468 = world_76519; ({ const Value t180469[] = {get(o_76532, NM(103), SITE(114380)), get(o_76532, NM(81), SITE(114381)), get(o_76532, NM(370), SITE(114382))}; invoke(t180468, NM(522), SITE(114383), t180469, uint32_t(3)); }); }) : zMe_76511); Value id_76541 = ({ const Value t180470 = o_76532; truthy(t180470) ? t180470 : self; }); Value on14_76542 = (truthy(({ Value t180474; t180474 = ({ const Value t180475 = get(world_76519, NM(1903), SITE(114385)); if (t180475.none()) goto L180473; get(t180475, NM(93), SITE(114386)); }); L180473: t180474; })) ? TX(42) : ({ const Value t180471 = world_76519; ({ const Value t180472[] = {s2_76536}; invoke(t180471, NM(93), SITE(114384), t180472, uint32_t(1)); }); })); bool red_76543 = (equal(on14_76542, TX(613)) && equal(get(land3_76521, NM(80), SITE(114387)), TX(487))); Value made5_76544 = (red_76543 ? TX(42) : on14_76542); bool two11_76545 = less(L5_76538, Value(2.6), 0); double side8_76546 = (truthy(o_76532) ? (less(get(o_76532, NM(370), SITE(114388)), Value(0.0), 0) ? 1.0 : (-1.0)) : (less(get(T6_76508, NM(143), SITE(114389)), Value(0.5), 1) ? 1.0 : (-1.0))); double ds_76547 = (a2_76535 * dt_76518); double rear2_76548 = (num(s2_76536) - ((dir_76537 * num(L5_76538)) * 0.32)); Value front7_76549 = add(s2_76536, Value(((dir_76537 * num(L5_76538)) * 0.28)));
if ((less(out10_76539, Value(0.08), 1) && (!truthy(off3_76513) || !truthy(o_76532)))) {
{
Value deep4_76550 = (truthy(o_76532) ? Value(0.0) : ({ const Value t180476 = get(get(T6_76508, NM(1064), SITE(114390)), NM(64), SITE(114391)); truthy(t180476) ? t180476 : Value(0.0); })); Value kind3_76551 = ({ const Value t180477[] = {world_76519, s2_76536, made(SHAPE(1881), {white2_76514, wet7_76522})}; call(G.verge2_7634, undefined, t180477, uint32_t(3)); }); Value col_76552 = ({ const Value t180478 = self; ({ const Value t180479[] = {K2_76507, kind3_76551, s2_76536}; invoke(t180478, NM(193), SITE(114392), t180479, uint32_t(3)); }); }); bool four4_76553 = (!two11_76545 && less(out10_76539, Value(1.4), 1)); Value red2_76554 = ({ const bool t180484 = equal(kind3_76551, TX(1956)); t180484 ? Value(t180484) : ({ const bool t180483 = equal(kind3_76551, TX(1120)); !t180483 ? Value(t180483) : ({ const bool t180482 = equal(get(land3_76521, NM(80), SITE(114393)), TX(487)); t180482 ? Value(t180482) : get(({ const Value t180480 = world_76519; ({ const Value t180481[] = {s2_76536}; invoke(t180480, NM(665), SITE(114394), t180481, uint32_t(1)); }); }), NM(719), SITE(114395)); }); }); }); double dry6_76555 = (equal(kind3_76551, TX(1953)) ? 1.0 : (1.0 - num(({ const Value t180485[] = {Value(((num(wet7_76522) - 0.08) / 0.3))}; call(G.clamp11_2547, undefined, t180485, uint32_t(1)); })))); double force2_76556 = ({ double t180492 = ({ double t180490 = (({ double t180488 = (num((truthy(red2_76554) ? get(G.LOOSE_2554, NM(1399), SITE(114396)) : ({ const Value t180486 = element(G.LOOSE_2554, kind3_76551); truthy(t180486) ? t180486 : Value(0.0); }))) * dry6_76555); (t180488 * num(({ const Value t180487[] = {Value(a2_76535), Value(4.5), Value(26.0)}; call(G.ease6_2548, undefined, t180487, uint32_t(3)); }))); }) * (two11_76545 ? 0.4 : (four4_76553 ? 1.0 : 0.6))); (t180490 * num(({ const Value t180489[] = {Value((num(out10_76539) * 6.0))}; call(G.clamp11_2547, undefined, t180489, uint32_t(1)); }))); }); (t180492 * (truthy(o_76532) ? 1.0 : (1.0 + (1.1 * num(({ const Value t180491[] = {deep4_76550, Value(1.5), Value(5.0)}; call(G.ease6_2548, undefined, t180491, uint32_t(3)); })))))); }); Value thrown_76557 = ({ const Value t180500 = ({ const bool t180496 = !truthy(o_76532); !t180496 ? Value(t180496) : ({ Value t180494; t180494 = ({ const Value t180495 = get(T6_76508, NM(1520), SITE(114397)); if (t180495.none()) goto L180493; get(t180495, NM(2077), SITE(114398)); }); L180493: t180494; }); }); !truthy(t180500) ? t180500 : ({ Value t180498; t180498 = ({ const Value t180499 = get(T6_76508, NM(92), SITE(114399)); if (t180499.none()) goto L180497; get(t180499, NM(203), SITE(114400)); }); L180497: t180498; }); }); double much2_76558 = ({ Value t180503 = ({ const Value t180501[] = {Value((num(out10_76539) * 1.6))}; call(G.clamp11_2547, undefined, t180501, uint32_t(1)); }); (num(t180503) * num(({ const Value t180502[] = {Value((17.0 / a2_76535)), Value(0.4), Value(1.0)}; call(G.clamp11_2547, undefined, t180502, uint32_t(3)); }))); });
if ((((((!truthy(o_76532) && !two11_76545) && less(deep4_76550, Value(1.5), 1)) && !equal(kind3_76551, TX(1953))) && !equal(kind3_76551, TX(452))) && (dry6_76555 > 0.2))) {
for (Walk t180504(listed({Value((-0.75)), Value(0.75)})); t180504.next();) { Value e_76560 = t180504.now();
(void)({ const Value t180505 = self; ({ const Value t180506[] = {add(TX(75), e_76560), TX(1956), Value(rear2_76548), add(z_76540, e_76560), v_76534, Value(ds_76547), Value(({ double t180509 = (0.55 * num(({ const Value t180507[] = {deep4_76550, Value(1.5), Value(4.0)}; call(G.ease6_2548, undefined, t180507, uint32_t(3)); }))); (t180509 * num(({ const Value t180508[] = {Value((17.0 / a2_76535)), Value(0.4), Value(1.0)}; call(G.clamp11_2547, undefined, t180508, uint32_t(3)); }))); })), (truthy(red2_76554) ? ({ const Value t180510 = self; ({ const Value t180511[] = {K2_76507, s2_76536, f2129(world_76519, s2_76536)}; invoke(t180510, NM(612), SITE(114401), t180511, uint32_t(3)); }); }) : ({ const Value t180512 = self; ({ const Value t180513[] = {K2_76507, s2_76536, f2129(world_76519, s2_76536)}; invoke(t180512, NM(1413), SITE(114402), t180513, uint32_t(3)); }); })), Value(dir_76537), Value(0.2)}; invoke(t180505, NM(374), SITE(114403), t180506, uint32_t(10)); }); });
}
}
if (truthy(force2_76556)) {
(void)({ const Value t180514 = self; ({ const Value t180515[] = {id_76541, Value(rear2_76548), (four4_76553 ? z_76540 : add(z_76540, Value((side8_76546 * 0.8)))), v_76534, Value(ds_76547), Value(Jmin(1.0, force2_76556)), (truthy(red2_76554) ? ({ const Value t180516 = self; ({ const Value t180517[] = {K2_76507, s2_76536, f2129(world_76519, s2_76536)}; invoke(t180516, NM(612), SITE(114404), t180517, uint32_t(3)); }); }) : ({ const Value t180518 = self; ({ const Value t180519[] = {K2_76507, kind3_76551, col_76552}; invoke(t180518, NM(285), SITE(114405), t180519, uint32_t(3)); }); })), Value(dir_76537), Value((four4_76553 ? 0.78 : 0.08))}; invoke(t180514, NM(2071), SITE(114406), t180515, uint32_t(9)); }); });
}
if (equal(kind3_76551, TX(1954))) {
(void)({ const Value t180520 = self; ({ const Value t180521[] = {id_76541, Value(rear2_76548), (four4_76553 ? z_76540 : add(z_76540, Value((side8_76546 * 0.8)))), v_76534, Value(ds_76547), Value(({ double t180524 = (num(({ const Value t180522[] = {Value(a2_76535), Value(7.0), Value(30.0)}; call(G.ease6_2548, undefined, t180522, uint32_t(3)); })) * (two11_76545 ? 0.4 : (four4_76553 ? 1.0 : 0.6))); (t180524 * num(({ const Value t180523[] = {Value((num(out10_76539) * 6.0))}; call(G.clamp11_2547, undefined, t180523, uint32_t(1)); }))); })), ({ const Value t180525 = K2_76507; ({ const Value t180526[] = {col_76552, get(get(K2_76507, NM(207), SITE(114407)), NM(506), SITE(114408)), Value(0.5)}; invoke(t180525, NM(480), SITE(114409), t180526, uint32_t(3)); }); }), Value(dir_76537), Value((four4_76553 ? 0.78 : 0.08)), Value(true)}; invoke(t180520, NM(2071), SITE(114410), t180521, uint32_t(10)); }); });
}
if (truthy(thrown_76557)) {
{
Value c2_76561 = (truthy(({ const Value t180533 = get(T6_76508, NM(732), SITE(114416)); !truthy(t180533) ? t180533 : Value((dry6_76555 < 0.5)); })) ? ({ const Value t180527 = K2_76507; ({ const Value t180528[] = {col_76552, get(get(K2_76507, NM(207), SITE(114411)), NM(506), SITE(114412)), Value(0.5)}; invoke(t180527, NM(480), SITE(114413), t180528, uint32_t(3)); }); }) : (truthy(red2_76554) ? ({ const Value t180529 = self; ({ const Value t180530[] = {K2_76507, s2_76536, f2129(world_76519, s2_76536)}; invoke(t180529, NM(612), SITE(114414), t180530, uint32_t(3)); }); }) : ({ const Value t180531 = self; ({ const Value t180532[] = {K2_76507, kind3_76551, col_76552}; invoke(t180531, NM(285), SITE(114415), t180532, uint32_t(3)); }); })));
(void)({ const Value t180534 = self; ({ const Value t180535[] = {Value(rear2_76548), z_76540, v_76534, c2_76561, Value(dir_76537), Value((equal(kind3_76551, TX(1954)) ? 0.5 : (0.55 + (0.45 * dry6_76555))))}; invoke(t180534, NM(2260), SITE(114417), t180535, uint32_t(6)); }); });
(void)({ const Value t180536 = self; ({ const Value t180537[] = {front7_76549, z_76540, v_76534, c2_76561, Value(dir_76537), Value(0.5)}; invoke(t180536, NM(2260), SITE(114418), t180537, uint32_t(6)); }); });
}
}
double less2_76559 = ((force2_76556 > 0.05) ? 0.25 : 1.0);
(void)({ const Value t180538 = self; ({ const Value t180539[] = {id_76541, kind3_76551, Value(rear2_76548), add(z_76540, Value((side8_76546 * 0.8))), v_76534, Value(ds_76547), Value(much2_76558), col_76552, Value(dir_76537), Value(less2_76559)}; invoke(t180538, NM(374), SITE(114419), t180539, uint32_t(10)); }); });
if (!two11_76545) {
(void)({ const Value t180540 = self; ({ const Value t180541[] = {(truthy(o_76532) ? get(o_76532, NM(80), SITE(114420)) : TX(250)), kind3_76551, front7_76549, add(z_76540, Value((side8_76546 * 0.8))), v_76534, Value((ds_76547 * 0.5)), Value(much2_76558), col_76552, Value(dir_76537), Value(less2_76559)}; invoke(t180540, NM(374), SITE(114421), t180541, uint32_t(10)); }); });
}
if (((!truthy(o_76532) && !two11_76545) && less(({ Value t180543; t180543 = ({ const Value t180544 = get(T6_76508, NM(92), SITE(114422)); if (t180544.none()) goto L180542; get(t180544, NM(143), SITE(114423)); }); L180542: t180543; }), Value(1.2), 1))) {
(void)({ const Value t180545 = self; ({ const Value t180546[] = {TX(3005), kind3_76551, Value(rear2_76548), Value((num(z_76540) - (side8_76546 * 0.8))), v_76534, Value(ds_76547), Value(({ double t180548 = (num(get(get(T6_76508, NM(92), SITE(114424)), NM(143), SITE(114425))) - 1.0); (t180548 * num(({ const Value t180547[] = {Value((17.0 / a2_76535)), Value(0.4), Value(1.0)}; call(G.clamp11_2547, undefined, t180547, uint32_t(3)); }))); })), col_76552, Value(dir_76537), Value(less2_76559)}; invoke(t180545, NM(374), SITE(114426), t180546, uint32_t(10)); }); });
}
}
} else {
if ((((((equal(made5_76544, TX(42)) && !truthy(off3_76513)) && equal(({ Value t180550; t180550 = ({ const Value t180551 = get(world_76519, NM(1903), SITE(114427)); if (t180551.none()) goto L180549; get(t180551, NM(93), SITE(114428)); }); L180549: t180550; }), Value(1.0))) && air_76524) && less(white2_76514, Value(0.3), 0)) && !less(wet7_76522, Value(0.3), 1))) {
{
double wide4_76562 = (two11_76545 ? 0.05 : (less(L5_76538, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76563 = ({ const Value t180552 = self; ({ const Value t180553[] = {K2_76507}; invoke(t180552, NM(551), SITE(114429), t180553, uint32_t(1)); }); }); double m3_76564 = ({ double t180556 = (1.0 - (0.6 * num(({ const Value t180554[] = {Value((num(wet7_76522) / 0.3))}; call(G.clamp11_2547, undefined, t180554, uint32_t(1)); })))); (t180556 * (truthy(o_76532) ? 1.0 : (1.0 + (0.5 * num(({ const Value t180555[] = {Value(((std::fabs(num(hard_76515)) - 3.0) / 6.0))}; call(G.clamp11_2547, undefined, t180555, uint32_t(1)); })))))); });
(void)({ const Value t180557 = self; ({ const Value t180558[] = {(truthy(o_76532) ? get(o_76532, NM(80), SITE(114430)) : TX(1087)), Value(rear2_76548), z_76540, v_76534, Value(ds_76547), Value(m3_76564), col_76563, Value(dir_76537), Value(wide4_76562)}; invoke(t180557, NM(3261), SITE(114431), t180558, uint32_t(9)); }); });
if (!two11_76545) {
(void)({ const Value t180559 = self; ({ const Value t180560[] = {add((truthy(o_76532) ? get(o_76532, NM(80), SITE(114432)) : TX(1087)), TX(250)), front7_76549, z_76540, v_76534, Value(ds_76547), Value((m3_76564 * 0.35)), col_76563, Value(dir_76537), Value(wide4_76562), Value(1.0)}; invoke(t180559, NM(3261), SITE(114433), t180560, uint32_t(10)); }); });
}
(void)({ const Value t180561 = self; ({ const Value t180562[] = {id_76541, TX(1956), Value(rear2_76548), z_76540, v_76534, Value(ds_76547), Value(0.35), ({ const Value t180563 = self; ({ const Value t180564[] = {K2_76507, s2_76536}; invoke(t180563, NM(1413), SITE(114434), t180564, uint32_t(2)); }); }), Value(dir_76537)}; invoke(t180561, NM(374), SITE(114435), t180562, uint32_t(9)); }); });
}
} else {
if ((((red_76543 && !truthy(off3_76513)) && less(white2_76514, Value(0.3), 0)) && !less(wet7_76522, Value(0.3), 1))) {
{
double wide4_76565 = (two11_76545 ? 0.05 : (less(L5_76538, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76566 = ({ const Value t180565 = self; ({ const Value t180566[] = {K2_76507, s2_76536}; invoke(t180565, NM(612), SITE(114436), t180566, uint32_t(2)); }); }); double m3_76567 = ({ double t180567 = (less(L5_76538, Value(7.0), 1) ? 0.62 : 0.42); (t180567 * (1.0 - (2.6 * num(wet7_76522)))); });
(void)({ const Value t180568 = self; ({ const Value t180569[] = {(truthy(o_76532) ? get(o_76532, NM(80), SITE(114437)) : TX(1087)), Value(rear2_76548), z_76540, v_76534, Value(ds_76547), Value(m3_76567), col_76566, Value(dir_76537), Value(wide4_76565)}; invoke(t180568, NM(3261), SITE(114438), t180569, uint32_t(9)); }); });
(void)({ const Value t180570 = self; ({ const Value t180571[] = {id_76541, TX(1956), Value(rear2_76548), z_76540, v_76534, Value(ds_76547), Value(0.3), col_76566, Value(dir_76537)}; invoke(t180570, NM(374), SITE(114439), t180571, uint32_t(9)); }); });
}
} else {
if ((equal(made5_76544, TX(42)) && !truthy(off3_76513))) {
{
Value Q6_76568 = ({ const Value t180573 = ({ Value t180572 = G.DIRT_311; element(t180572, get(land3_76521, NM(80), SITE(114440))); }); truthy(t180573) ? t180573 : made(SHAPE(1882), {Value(1.0)}); }); bool moon3_76569 = !air_76524; Value kind3_76570 = (moon3_76569 ? TX(452) : (less(white2_76514, Value(0.3), 1) ? TX(1953) : (less(wet7_76522, Value(0.3), 1) ? TX(1954) : TX(1956)))); Value col_76571 = ((moon3_76569 || equal(kind3_76570, TX(1953))) ? ({ const Value t180574 = self; ({ const Value t180575[] = {K2_76507, kind3_76570, s2_76536}; invoke(t180574, NM(193), SITE(114441), t180575, uint32_t(3)); }); }) : ({ const Value t180576 = self; ({ const Value t180577[] = {K2_76507, s2_76536}; invoke(t180576, NM(1413), SITE(114442), t180577, uint32_t(2)); }); }));
(void)({ const Value t180578 = self; ({ const Value t180579[] = {id_76541, kind3_76570, Value(rear2_76548), z_76540, v_76534, Value(ds_76547), Value(({ double t180584 = (equal(kind3_76570, TX(1956)) ? (truthy(({ Value t180581; t180581 = ({ const Value t180582 = get(world_76519, NM(1903), SITE(114444)); if (t180582.none()) goto L180580; get(t180582, NM(93), SITE(114445)); }); L180580: t180581; })) ? 1.0 : (0.3 * num(get(Q6_76568, NM(915), SITE(114443))))) : 0.24); (t180584 * (1.0 - (0.6 * num(({ const Value t180583[] = {wet7_76522}; call(G.clamp11_2547, undefined, t180583, uint32_t(1)); }))))); })), col_76571, Value(dir_76537)}; invoke(t180578, NM(374), SITE(114446), t180579, uint32_t(9)); }); });
}
} else {
if ((((equal(made5_76544, TX(613)) && !truthy(off3_76513)) && less(white2_76514, Value(0.3), 0)) && less(wet7_76522, Value(0.3), 0))) {
(void)({ const Value t180585 = self; ({ const Value t180586[] = {id_76541, TX(613), Value(rear2_76548), z_76540, v_76534, Value(ds_76547), Value((0.16 * (1.0 - (3.0 * num(wet7_76522))))), ({ const Value t180587 = self; ({ const Value t180588[] = {K2_76507}; invoke(t180587, NM(1113), SITE(114447), t180588, uint32_t(1)); }); }), Value(dir_76537)}; invoke(t180585, NM(374), SITE(114448), t180586, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_76532) && less(wet7_76522, Value(0.3), 1)) && less(out10_76539, Value(0.08), 0)) && air_76524) && less(get(here3_76520, NM(608), SITE(114449)), Value((-1.0)), 1)) && less(white2_76514, Value(0.3), 0))) {
(void)({ const Value t180589 = self; ({ const Value t180590[] = {TX(2290), TX(1217), Value(rear2_76548), z_76540, v_76534, Value(ds_76547), Value((0.75 * num(wet7_76522))), ({ const Value t180591 = K2_76507; ({ const Value t180592[] = {get(get(K2_76507, NM(207), SITE(114450)), NM(506), SITE(114451)), get(K2_76507, NM(1234), SITE(114452)), Value(0.3)}; invoke(t180591, NM(480), SITE(114453), t180592, uint32_t(3)); }); }), Value(dir_76537)}; invoke(t180589, NM(374), SITE(114454), t180590, uint32_t(9)); }); });
}
if ((truthy(o_76532) ? ((less(get(o_76532, NM(2153), SITE(114455)), Value(0.0), 1) && less(get(o_76532, NM(296), SITE(114456)), Value(9.0), 1)) && less(get(o_76532, NM(392), SITE(114457)), Value(0.5), 1)) : ((std::fabs(num(get(T6_76508, NM(3033), SITE(114458)))) > 7.5) || (std::fabs(num(hard_76515)) > 8.2)))) {
{
if (((((less(out10_76539, Value(0.08), 0) && !equal(made5_76544, TX(42))) && !equal(made5_76544, TX(613))) && less(wet7_76522, Value(0.3), 0)) && air_76524)) {
(void)({ const Value t180593 = self; ({ const Value t180594[] = {(truthy(o_76532) ? get(o_76532, NM(80), SITE(114459)) : TX(2582)), TX(1214), Value(rear2_76548), z_76540, v_76534, Value(ds_76547), Value(0.28), ({ const Value t180595 = K2_76507; ({ const Value t180596[] = {({ const Value t180597 = get(K2_76507, NM(207), SITE(114460)); ({ const Value t180598[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t180597, NM(193), SITE(114461), t180598, uint32_t(1)); }); }), get(get(K2_76507, NM(207), SITE(114462)), NM(506), SITE(114463)), Value(0.3)}; invoke(t180595, NM(480), SITE(114464), t180596, uint32_t(3)); }); }), Value(dir_76537)}; invoke(t180593, NM(374), SITE(114465), t180594, uint32_t(9)); }); });
}
}
}
if (less(lengthOf(get(self, NM(117), SITE(114466)), SITE(114467)), from4_76533, 1)) {
{
Value red2_76572 = ({ const Value t180602 = (less(out10_76539, Value(0.08), 1) ? f2129(world_76519, s2_76536) : ({ const Value t180599[] = {land3_76521, ({ const Value t180600 = world_76519; ({ const Value t180601[] = {s2_76536}; invoke(t180600, NM(665), SITE(114468), t180601, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180599, uint32_t(2)); })); ({ const Value t180603[] = {Value(function(w12414, "", 2, {}, 2))}; invoke(t180602, NM(16), SITE(114469), t180603, uint32_t(1)); }); }); Value at19_76573 = (less(out10_76539, Value(0.08), 1) ? ({ const Value t180604[] = {world_76519, s2_76536, made(SHAPE(1881), {white2_76514, wet7_76522})}; call(G.verge2_7634, undefined, t180604, uint32_t(3)); }) : (equal(made5_76544, TX(613)) ? TX(613) : TX(2)));
{ Value i_76576 = from4_76533;
for (; ({ Value t180606 = i_76576; less(t180606, lengthOf(get(self, NM(117), SITE(114470)), SITE(114471)), 0); }); (i_76576 = Value((num(i_76576) + 1.0)))) {
{
Value p_76577 = ({ Value t180607 = get(self, NM(117), SITE(114472)); element(t180607, i_76576); });
(void)({ const Value t180609 = p_76577; Value t180608 = get(t180609, NM(1757), SITE(114473)); if (!truthy(t180608)) { t180608 = (truthy(({ const Value t180618 = ({ Value t180617 = G.RAW2_2553; element(t180617, get(p_76577, NM(83), SITE(114479))); }); !truthy(t180618) ? t180618 : Value(!equal(get(p_76577, NM(83), SITE(114480)), TX(1120))); })) ? ({ Value t180610 = G.RAW2_2553; element(t180610, get(p_76577, NM(83), SITE(114475))); }) : (truthy(({ const Value t180616 = ({ const Value t180611 = at19_76573; !truthy(t180611) ? t180611 : Value(!equal(at19_76573, TX(1956))); }); !truthy(t180616) ? t180616 : Value(!truthy(({ const bool t180615 = equal(at19_76573, TX(1120)); !t180615 ? Value(t180615) : ({ const bool t180614 = equal(get(land3_76521, NM(80), SITE(114476)), TX(487)); t180614 ? Value(t180614) : get(({ const Value t180612 = world_76519; ({ const Value t180613[] = {s2_76536}; invoke(t180612, NM(665), SITE(114477), t180613, uint32_t(1)); }); }), NM(719), SITE(114478)); }); }))); })) ? element(G.RAW2_2553, at19_76573) : red2_76572)); set(t180609, NM(1757), t180608, SITE(114474)); } t180608; });
}
} }
}
}
}
}
return undefined;
}
// old 81294
Value w12487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76898 = c[0]; 
Value a2_76899 = get(e_76898, NM(2715), SITE(114815)); Value b_76900 = get(self, NM(2715), SITE(114816));
{ double i_76901 = 0.0;
for (; ({ double t181151 = i_76901; less(Value(t181151), lengthOf(b_76900, SITE(114817)), 0); }); (i_76901 = (i_76901 + 1.0))) {
if (((({ Value t181152 = element(a2_76899, i_76901); (num(t181152) - num(element(b_76900, i_76901))); }) > 1.2) || (({ Value t181153 = element(b_76900, i_76901); (num(t181153) - num(element(a2_76899, i_76901))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t181154 = get(e_76898, NM(302), SITE(114818)); (num(t181154) / num(get(e_76898, NM(3265), SITE(114819)))); }) - 1.0)) > 0.012));
}
// at7 88024
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78001 = c[0]; Value X_78002 = c[1]; Value z_78003 = c[2]; Value t183824 = c[3]; if (t183824.undef()) t183824 = Value(0.0); Value seed2_78004 = t183824; 
return f419(K2_78001, made(SHAPE(76), {({ const Value t183825 = K2_78001; ({ const Value t183826[] = {X_78002, z_78003}; invoke(t183825, NM(523), SITE(116453), t183826, uint32_t(2)); }); }), add(({ const Value t183827 = K2_78001; ({ const Value t183828[] = {({ const Value t183829 = get(K2_78001, NM(104), SITE(116454)); ({ const Value t183830[] = {X_78002, z_78003}; invoke(t183829, NM(81), SITE(116455), t183830, uint32_t(2)); }); }), z_78003}; invoke(t183827, NM(524), SITE(116456), t183828, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t183831 = get(K2_78001, NM(116), SITE(116457)); (num(t183831) / num(add(z_78003, get(K2_78001, NM(517), SITE(116458))))); })), ({ const Value t183832[] = {K2_78001, z_78003}; call(G.matAt2_2740, undefined, t183832, uint32_t(2)); }), ({ const Value t183833 = K2_78001; ({ const Value t183834[] = {({ const Value t183835 = K2_78001; ({ const Value t183836[] = {get(K2_78001, NM(49), SITE(116459)), get(get(K2_78001, NM(207), SITE(116460)), NM(506), SITE(116461)), ({ const Value t183837 = K2_78001; ({ const Value t183838[] = {z_78003}; invoke(t183837, NM(519), SITE(116462), t183838, uint32_t(1)); }); })}; invoke(t183835, NM(480), SITE(116463), t183836, uint32_t(3)); }); }), Value(0.55)}; invoke(t183833, NM(479), SITE(116464), t183834, uint32_t(2)); }); }), Value(function(w12639, "r", 1, {seed2_78004}, 2))}), undefined);
}
// h4 88222
Value f12667(double n3_78122, Value sd_78119) { Globals& G = *now_; 
return ({ const Value t184220[] = {sd_78119, Value(n3_78122)}; call(G.hash_268, undefined, t184220, uint32_t(2)); });
}
// cowfight 89326
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78685 = c[0]; Value q2_78686 = c[1]; Value T6_78687 = c[2]; 
if (!truthy(({ const Value t185262[] = {K2_78685}; call(G.out4_2813, undefined, t185262, uint32_t(1)); }))) {
return undefined;
}
Value P15_78688 = f419(K2_78685, T6_78687, undefined); double u_78689 = (0.5 * std::sin((num(get(K2_78685, NM(507), SITE(117359))) * 0.5)));
(void)({ const Value t185263 = K2_78685; ({ const Value t185264[] = {TX(910), Value(((num(get(q2_78686, NM(103), SITE(117360))) - 1.2) + u_78689)), get(q2_78686, NM(522), SITE(117361)), made(SHAPE(482), {Value(1.0), Value((num(get(K2_78685, NM(507), SITE(117362))) * 0.8)), TX(12472), get(K2_78685, NM(507), SITE(117363))})}; invoke(t185263, NM(1161), SITE(117364), t185264, uint32_t(4)); }); });
(void)({ const Value t185265 = K2_78685; ({ const Value t185266[] = {TX(910), add(add(get(q2_78686, NM(103), SITE(117365)), Value(1.9)), Value(u_78689)), get(q2_78686, NM(522), SITE(117366)), made(SHAPE(482), {Value((-1.0)), Value((num(get(K2_78685, NM(507), SITE(117367))) * 0.8)), TX(12473), get(K2_78685, NM(507), SITE(117368))})}; invoke(t185265, NM(1161), SITE(117369), t185266, uint32_t(4)); }); });
(void)({ const Value t185267 = P15_78688; ({ const Value t185268[] = {({ Arr* t185269 = array(3); t185269->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t185269->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t185269, ({ const Value t185270 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t185271[] = {Value(function(w12800, "", 1, {}, 2))}; invoke(t185270, NM(16), SITE(117370), t185271, uint32_t(1)); }); })); Value{t185269}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t185267, NM(210), SITE(117371), t185268, uint32_t(3)); }); });
{ double e_78691 = 0.0;
for (; (e_78691 < 10.0); (e_78691 = (e_78691 + 1.0))) {
(void)({ const Value t185273[] = {K2_78685, q2_78686, Value(((e_78691 < 5.0) ? ((-10.4) + (e_78691 * 1.1)) : (1.0 + (e_78691 * 1.05)))), made(SHAPE(1904), {Value(((e_78691 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78691, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12474)}), Value(e_78691)}; call(G.one6_2816, undefined, t185273, uint32_t(5)); });
} }
return undefined;
}
// dusk2 90354
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79142 = c[0]; 
double e_79143 = (num(get(get(get(K2_79142, NM(544), SITE(117824)), NM(501), SITE(117825)), NM(547), SITE(117826))) / 0.01745);
return Value(({ double t186140 = ({ Value t186139 = ({ const Value t186137[] = {Value(e_79143), Value((-2.5)), Value(1.0)}; call(G.ease_267, undefined, t186137, uint32_t(3)); }); (num(t186139) * (1.0 - num(({ const Value t186138[] = {Value(e_79143), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t186138, uint32_t(3)); })))); }); (t186140 * (1.0 - (num(get(get(K2_79142, NM(504), SITE(117827)), NM(551), SITE(117828))) * 0.8))); }));
}
// function 90654
Value w12915(const Call& c) { (void)c;   const Value P15_79171 = c.fn->held_()[0];  const Value t186248 = listOf(c[0]); Value x_79182 = element(t186248, 0.0); Value y_79183 = element(t186248, 1.0); 
return listed({({ const Value t186249 = P15_79171; ({ const Value t186250[] = {x_79182}; invoke(t186249, NM(481), SITE(117891), t186250, uint32_t(1)); }); }), ({ const Value t186251 = P15_79171; ({ const Value t186252[] = {y_79183}; invoke(t186251, NM(485), SITE(117892), t186252, uint32_t(1)); }); })});
}
// function 90997
Value w12935(const Call& c) { Globals& G = *now_; (void)c;   const Value i_79347 = c.fn->held_()[0]; const Value K2_79346 = c.fn->held_()[1]; const Value P15_79350 = c.fn->held_()[2]; const Value T6_79348 = c.fn->held_()[3]; const Value L5_79353 = c.fn->held_()[4];   
double f3_79374 = (1.0 + (0.3 * num(({ const Value t186983[] = {Value(3.0), get(i_79347, NM(516), SITE(118313)), Value((num(get(K2_79346, NM(507), SITE(118314))) * 6.0))}; call(G.noise_269, undefined, t186983, uint32_t(3)); }))));
(void)({ const Value t186984[] = {K2_79346, ({ const Value t186985 = P15_79350; ({ const Value t186986[] = {Value((-7.0))}; invoke(t186985, NM(481), SITE(118315), t186986, uint32_t(1)); }); }), ({ const Value t186987 = P15_79350; ({ const Value t186988[] = {Value(0.6)}; invoke(t186987, NM(485), SITE(118316), t186988, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_79348, NM(302), SITE(118317)))) * f3_79374)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_79353, NM(65), SITE(118318)))))}; call(G.glow2_2850, undefined, t186984, uint32_t(6)); });
(void)({ const Value t186989 = P15_79350; ({ const Value t186990[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_79374))}), listed({Value((-7.0)), Value((1.1 * f3_79374))}), listed({Value((-6.8)), Value((0.6 * f3_79374))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186991 = K2_79346; ({ const Value t186992[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186991, NM(479), SITE(118319), t186992, uint32_t(2)); }); }), Value(false)}; invoke(t186989, NM(487), SITE(118320), t186990, uint32_t(3)); }); });
(void)({ const Value t186993[] = {K2_79346, i_79347, Value((-9.0)), Value((num(get(i_79347, NM(522), SITE(118321))) - 1.0)), Value((31.0 + Jmod(num(get(i_79347, NM(516), SITE(118322))), 60.0))), made(SHAPE(1576), {TX(1324), TX(2173)})}; call(G.people2_2885, undefined, t186993, uint32_t(6)); });
(void)({ const Value t186994[] = {K2_79346, i_79347, Value((-5.0)), Value((num(get(i_79347, NM(522), SITE(118323))) - 1.0)), Value((32.0 + Jmod(num(get(i_79347, NM(516), SITE(118324))), 60.0))), made(SHAPE(1527), {TX(1324), TX(2173), Value((-1.0))})}; call(G.people2_2885, undefined, t186994, uint32_t(6)); });
return undefined;
}
// tortoise 91314
Value w12980(const Call& c) { (void)c;     Value K2_79605 = c[0]; Value q2_79606 = c[1]; Value T6_79607 = c[2]; 
Value X_79608 = ({ Value t187743 = get(q2_79606, NM(103), SITE(118861)); add(t187743, Value((2.4 * std::sin(({ double t187742 = (num(get(K2_79605, NM(507), SITE(118862))) * 0.02); (t187742 + (num(({ const Value t187740 = T6_79607; ({ const Value t187741[] = {Value(1.0)}; invoke(t187740, NM(61), SITE(118863), t187741, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t187744 = K2_79605; ({ const Value t187745[] = {TX(1478), X_79608, get(q2_79606, NM(522), SITE(118864)), made(SHAPE(1916), {Value(((std::cos(({ double t187748 = (num(get(K2_79605, NM(507), SITE(118865))) * 0.02); (t187748 + (num(({ const Value t187746 = T6_79607; ({ const Value t187747[] = {Value(1.0)}; invoke(t187746, NM(61), SITE(118866), t187747, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79605, NM(507), SITE(118867))) * 1.4)), TX(12572)})}; invoke(t187744, NM(1161), SITE(118868), t187745, uint32_t(4)); }); });
return undefined;
}
// stem 91888
Value w13049(const Call& c) { (void)c;     Value x02_79972 = c[0]; Value y02_79973 = c[1]; Value x12_79974 = c[2]; Value y12_79975 = c[3]; Value w0_79976 = c[4]; Value w1_79977 = c[5]; 
return listed({listed({Value((num(x02_79972) - num(w0_79976))), y02_79973}), listed({Value((num(x12_79974) - num(w1_79977))), y12_79975}), listed({add(x12_79974, w1_79977), y12_79975}), listed({add(x02_79972, w0_79976), y02_79973})});
}
// function 92502
Value w13089(const Call& c) { (void)c;   const double X_80130 = num(c.fn->held_()[0]); const Value G23_80120 = c.fn->held_()[1];  Value q2_80136 = c[0]; 
return Value((((equal(get(q2_80136, NM(83), SITE(119563)), TX(587)) && less(get(q2_80136, NM(522), SITE(119564)), Value(135.0), 0)) && ({ Value t188885 = add(Value(X_80130), G23_80120); less(t188885, Value((num(get(q2_80136, NM(103), SITE(119565))) - 34.0)), 1); })) && less(Value(X_80130), add(get(q2_80136, NM(103), SITE(119566)), Value(40.0)), 0)));
}
// function 92692
Value w13097(const Call& c) { Globals& G = *now_; (void)c;     const Value t188907 = listOf(c[0]); Value k_80148 = element(t188907, 0.0); Value f3_80149 = element(t188907, 1.0); 
return listed({k_80148, (truthy(({ const Value t188910 = G.FLOAT2_2959; ({ const Value t188911[] = {k_80148}; invoke(t188910, NM(443), SITE(119580), t188911, uint32_t(1)); }); })) ? f3_80149 : ({ const Value t188908 = global(NM(50), SITE(119578)); ({ const Value t188909[] = {Value(function(w13098, "", 3, {f3_80149}, 2)), made(SHAPE(1002), {f3_80149})}; invoke(t188908, NM(55), SITE(119579), t188909, uint32_t(2)); }); }))});
}
// species 93127
Value w13124(const Call& c) { (void)c;     Value r4_80191 = c[0]; 
return (less(r4_80191, Value(0.7), 0) ? listed({TX(26), Value(0.3), Value(0.8)}) : listed({TX(504), Value(0.5), Value(1.6)}));
}
// function 94569
Value w13237(const Call& c) { (void)c;   const Value a2_80831 = c.fn->held_()[0]; const Value b_80832 = c.fn->held_()[1]; const Value w_80833 = c.fn->held_()[2];  Value __80834 = c[0]; Value e_80835 = c[1]; 
return listed({listed({a2_80831, ({ Value t190559 = add(b_80832, Value(0.5)); add(t190559, Value((num(e_80835) * 0.55))); })}), listed({add(a2_80831, w_80833), ({ Value t190560 = add(b_80832, Value(0.5)); add(t190560, Value((num(e_80835) * 0.55))); })})});
}
// huntlodge 94614
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80857 = c[0]; Value i_80858 = c[1]; Value T6_80859 = c[2]; 
(void)({ const Value t190623[] = {K2_80857, i_80858, Value(function(w13242, "", 0, {K2_80857, T6_80859, i_80858}, 2))}; call(G.rooted_3011, undefined, t190623, uint32_t(3)); });
(void)({ const Value t190624[] = {K2_80857, i_80858, Value(Jmax(53.0, (num(get(i_80858, NM(522), SITE(120602))) - 5.0))), listed({listed({Value((-18.0)), TX(1738), element(G.PAINT_3012, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_3012, 3.0)}), listed({Value(15.0), TX(1738), element(G.PAINT_3012, 5.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190624, uint32_t(4)); });
return undefined;
}
// y 94955
Value f13274(double a2_81066) { Globals& G = *now_; 
return ((a2_81066 < 0.0) ? ({ const Value t191234[] = {Value(0.0), Value(36.0), ({ const Value t191235[] = {Value(a2_81066), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t191235, uint32_t(3)); })}; call(G.mix3_265, undefined, t191234, uint32_t(3)); }) : ({ const Value t191236[] = {Value(38.0), Value(0.0), ({ const Value t191237[] = {Value(a2_81066), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t191237, uint32_t(3)); })}; call(G.mix3_265, undefined, t191236, uint32_t(3)); }));
}
// at19 96830
Value f13486(double a2_82288, double b_82289, Value u_82290, double vx_82280, double vy_82281) { Globals& G = *now_; 
return listed({({ const Value t194454[] = {Value(a2_82288), Value(vx_82280), u_82290}; call(G.mix3_265, undefined, t194454, uint32_t(3)); }), ({ const Value t194455[] = {Value(b_82289), Value(vy_82281), u_82290}; call(G.mix3_265, undefined, t194455, uint32_t(3)); })});
}
// species 97475
Value w13527(const Call& c) { (void)c;     Value r4_82536 = c[0]; 
return (less(r4_82536, Value(0.8), 0) ? listed({TX(26), Value(0.5), Value(1.3)}) : (less(r4_82536, Value(0.94), 0) ? listed({TX(2017), Value(0.6), Value(1.6)}) : listed({TX(2569), Value(2.4), Value(5.0)})));
}
// function 97565
Value w13530(const Call& c) { (void)c;     Value q2_82539 = c[0]; 
return Value(!truthy(({ const Value t194958 = listed({TX(12695), TX(12804), TX(2019)}); ({ const Value t194959[] = {element(q2_82539, 0.0)}; invoke(t194958, NM(443), SITE(123283), t194959, uint32_t(1)); }); })));
}
// far4 97834
Value w13544(const Call& c) { (void)c;     Value g_82586 = c[0]; Value l_82587 = c[1]; 
(void)({ const Value t194997 = l_82587; set(g_82586, NM(57), t194997, SITE(123293)); t194997; });
return g_82586;
}
// spot 98078
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82844 = c[0]; Value X_82845 = c[1]; Value z_82846 = c[2]; Value t195309 = c[3]; if (t195309.undef()) t195309 = get(K2_82844, NM(190), SITE(123365)); Value ink2_82847 = t195309; Value t195310 = c[4]; if (t195310.undef()) t195310 = Value(1.0); Value dir_82848 = t195310; Value y_82849 = c[5]; 
return ({ const Value t195311[] = {K2_82844, ({ const Value t195312 = K2_82844; ({ const Value t195313[] = {X_82845, z_82846}; invoke(t195312, NM(523), SITE(123366), t195313, uint32_t(2)); }); }), ({ const Value t195315 = y_82849; !t195315.none() ? t195315 : ({ const Value t195314[] = {K2_82844, X_82845, z_82846}; call(G.floor5_3114, undefined, t195314, uint32_t(3)); }); }), Value(({ Value t195316 = get(K2_82844, NM(116), SITE(123367)); (num(t195316) / num(add(z_82846, get(K2_82844, NM(517), SITE(123368))))); })), ink2_82847, dir_82848}; call(G.pen4_2849, undefined, t195311, uint32_t(6)); });
}
// function 98614
Value w13683(const Call& c) { (void)c;   const Value T6_83188 = c.fn->held_()[0];  Value o_83194 = c[0]; 
return ({ const Value t195958 = T6_83188; ({ const Value t195959[] = {o_83194}; invoke(t195958, NM(204), SITE(123744), t195959, uint32_t(1)); }); });
}
// function 98711
Value w13696(const Call& c) { (void)c;   const Value K2_83251 = c.fn->held_()[0]; const Value q2_83252 = c.fn->held_()[1];  Value X_83263 = c[0]; 
return ({ const Value t196226 = get(K2_83251, NM(104), SITE(123912)); ({ const Value t196227[] = {X_83263, get(q2_83252, NM(522), SITE(123913))}; invoke(t196226, NM(81), SITE(123914), t196227, uint32_t(2)); }); });
}
// pitch 99406
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83716 = c[0]; Value i_83717 = c[1]; Value T6_83718 = c[2]; 
if (!truthy(({ const Value t197661[] = {K2_83716, i_83717, Value((-38.0)), Value(38.0)}; call(G.wide2_3142, undefined, t197661, uint32_t(4)); }))) {
return undefined;
}
const Value t197662 = K2_83716; needObject(t197662); Value c2_83719 = get(t197662, NM(186), SITE(124905)); Value PX_83720 = get(t197662, NM(523), SITE(124906)); Value PY_83721 = get(t197662, NM(524), SITE(124907)); Value y_83722 = ({ const Value t197663 = get(K2_83716, NM(104), SITE(124908)); ({ const Value t197664[] = {get(i_83717, NM(103), SITE(124909)), get(i_83717, NM(522), SITE(124910))}; invoke(t197663, NM(81), SITE(124911), t197664, uint32_t(2)); }); }); Value wood5_83724 = ({ const Value t197665 = T6_83718; ({ const Value t197666[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t197665, NM(484), SITE(124912), t197666, uint32_t(1)); }); });
(void)({ const Value t197667 = c2_83719; invoke(t197667, NM(119), SITE(124913), nullptr, uint32_t(0)); });
(void)({ const Value t197668 = c2_83719; ({ const Value t197669[] = {({ const Value t197670[] = {Value((num(get(i_83717, NM(103), SITE(124914))) - 33.0)), Value((num(get(i_83717, NM(522), SITE(124915))) - 6.0))}; call(PX_83720, undefined, t197670, uint32_t(2)); }), f13781(Value((num(get(i_83717, NM(522), SITE(124916))) - 6.0)), PY_83721, y_83722)}; invoke(t197668, NM(326), SITE(124917), t197669, uint32_t(2)); }); });
(void)({ const Value t197671 = c2_83719; ({ const Value t197672[] = {({ const Value t197673[] = {add(get(i_83717, NM(103), SITE(124918)), Value(33.0)), Value((num(get(i_83717, NM(522), SITE(124919))) - 6.0))}; call(PX_83720, undefined, t197673, uint32_t(2)); }), f13781(Value((num(get(i_83717, NM(522), SITE(124920))) - 6.0)), PY_83721, y_83722)}; invoke(t197671, NM(276), SITE(124921), t197672, uint32_t(2)); }); });
(void)({ const Value t197674 = c2_83719; ({ const Value t197675[] = {({ const Value t197676[] = {add(get(i_83717, NM(103), SITE(124922)), Value(33.0)), add(get(i_83717, NM(522), SITE(124923)), Value(13.0))}; call(PX_83720, undefined, t197676, uint32_t(2)); }), f13781(add(get(i_83717, NM(522), SITE(124924)), Value(13.0)), PY_83721, y_83722)}; invoke(t197674, NM(276), SITE(124925), t197675, uint32_t(2)); }); });
(void)({ const Value t197677 = c2_83719; ({ const Value t197678[] = {({ const Value t197679[] = {Value((num(get(i_83717, NM(103), SITE(124926))) - 33.0)), add(get(i_83717, NM(522), SITE(124927)), Value(13.0))}; call(PX_83720, undefined, t197679, uint32_t(2)); }), f13781(add(get(i_83717, NM(522), SITE(124928)), Value(13.0)), PY_83721, y_83722)}; invoke(t197677, NM(276), SITE(124929), t197678, uint32_t(2)); }); });
(void)({ const Value t197680 = c2_83719; invoke(t197680, NM(277), SITE(124930), nullptr, uint32_t(0)); });
(void)({ const Value t197687 = ({ const Value t197681 = K2_83716; ({ const Value t197682[] = {({ const Value t197683 = K2_83716; ({ const Value t197684[] = {get(i_83717, NM(522), SITE(124931)), ({ const Value t197685 = get(K2_83716, NM(207), SITE(124932)); ({ const Value t197686[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t197685, NM(193), SITE(124933), t197686, uint32_t(1)); }); })}; invoke(t197683, NM(372), SITE(124934), t197684, uint32_t(2)); }); }), Value(0.8)}; invoke(t197681, NM(479), SITE(124935), t197682, uint32_t(2)); }); }); set(c2_83719, NM(27), t197687, SITE(124936)); t197687; });
(void)({ const Value t197688 = c2_83719; invoke(t197688, NM(204), SITE(124937), nullptr, uint32_t(0)); });
for (Walk t197689(listed({Value((-32.0)), Value(32.0)})); t197689.next();) { Value a2_83726 = t197689.now();
{
Value P15_83727 = ({ const Value t197690[] = {K2_83716, i_83717, T6_83718, a2_83726}; call(G.at9_3141, undefined, t197690, uint32_t(4)); });
(void)({ const Value t197691 = P15_83727; ({ const Value t197692[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83724, Value(Jmax(1.4, (0.12 * num(get(P15_83727, NM(302), SITE(124938))))))}; invoke(t197691, NM(210), SITE(124939), t197692, uint32_t(3)); }); });
}
}
(void)({ const Value t197693[] = {K2_83716, ({ const Value t197694[] = {K2_83716, get(i_83717, NM(516), SITE(124940)), Value(0.0)}; call(G.day10_3104, undefined, t197694, uint32_t(3)); }), Value(function(w13782, "", 0, {K2_83716, i_83717, T6_83718}, 2))}; call(G.show_3106, undefined, t197693, uint32_t(3)); });
return undefined;
}
// function 100082
Value w13812(const Call& c) { (void)c;     Value __83943 = c[0]; Value e_83944 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83944) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83944) * 0.73))), Value(7.1)})});
}
// function 100686
Value w13899(const Call& c) { (void)c;   const Value S44_84232 = c.fn->held_()[0];   
{ double e_84236 = 0.0;
for (; (e_84236 < 3.0); (e_84236 = (e_84236 + 1.0))) {
(void)({ double t199270 = ((-1.1) + (e_84236 * 1.0)); Value t199271 = ((e_84236 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3068(S44_84232, t199270, 0.94, 0.98, 0.46, t199271, 5.0, (e_84236 * 11.0)); });
} }
(void)({ const Value t199272 = S44_84232; ({ const Value t199273[] = {Value(2.6), made(SHAPE(2074), {Value(0.0), Value((-1.0))})}; invoke(t199272, NM(579), SITE(125908), t199273, uint32_t(2)); }); });
return undefined;
}
// function 100859
Value w13918(const Call& c) { (void)c;   const Value K2_84291 = c.fn->held_()[0]; const Value z_84294 = c.fn->held_()[1];  Value X_84298 = c[0]; 
return ({ const Value t199481 = get(K2_84291, NM(104), SITE(126039)); ({ const Value t199482[] = {X_84298, Value((num(z_84294) - 0.8))}; invoke(t199481, NM(81), SITE(126040), t199482, uint32_t(2)); }); });
}
// cone4 101937
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84664 = c[0]; Value x_84665 = c[1]; Value y_84666 = c[2]; Value m3_84667 = c[3]; Value t200101 = c[4]; if (t200101.undef()) t200101 = Value(1.74); Value up6_84668 = t200101; Value t200102 = c[5]; if (t200102.undef()) t200102 = Value(0.27); Value w_84669 = t200102; Value t200103 = c[6]; if (t200103.undef()) t200103 = Value(53.0); Value z_84670 = t200103; 
if ((less(m3_84667, Value(2.6), 3) && equal(({ const Value t200104[] = {get(K2_84664, NM(515), SITE(126301)), get(K2_84664, NM(103), SITE(126302))}; call(G.peopleAt_1189, undefined, t200104, uint32_t(2)); }), TX(1277)))) {
(void)({ const Value t200105[] = {K2_84664, x_84665, y_84666, m3_84667, up6_84668, w_84669, z_84670}; call(G.hat2_3248, undefined, t200105, uint32_t(7)); });
}
return undefined;
}
// rear 102733
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85264 = c[0]; Value k_85265 = c[1]; Value f3_85266 = c[2]; 
Value h4_85267 = ({ Value t201890 = G.BIKES_3261; element(t201890, Jmod(num(k_85265), 7.0)); }); Value q2_85268 = ({ const Value t201891 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201892[] = {Value(function(w14063, "", 1, {h4_85267}, 2))}; invoke(t201891, NM(16), SITE(127454), t201892, uint32_t(1)); }); }); double g_85269 = ((Jmod((num(k_85265) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t201893 = P15_85264; ({ const Value t201894[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t201895[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_85266, undefined, t201895, uint32_t(1)); })}; invoke(t201893, NM(488), SITE(127455), t201894, uint32_t(5)); }); });
(void)({ const Value t201896 = P15_85264; ({ const Value t201897[] = {listed({listed({listed({Value(((-0.3) + g_85269)), Value(1.03)}), listed({Value((0.32 + g_85269)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t201898[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_85266, undefined, t201898, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_85264, NM(302), SITE(127456))))))}; invoke(t201896, NM(210), SITE(127457), t201897, uint32_t(3)); }); });
for (Walk t201899(listed({Value((-1.0)), Value(1.0)})); t201899.next();) { Value d_85271 = t201899.now();
(void)({ const Value t201900 = P15_85264; ({ const Value t201901[] = {Value(((num(d_85271) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t201902[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_85266, undefined, t201902, uint32_t(1)); })}; invoke(t201900, NM(488), SITE(127458), t201901, uint32_t(5)); }); });
}
(void)({ const Value t201903 = P15_85264; ({ const Value t201904[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t201905[] = {q2_85268}; call(f3_85266, undefined, t201905, uint32_t(1)); })}; invoke(t201903, NM(487), SITE(127459), t201904, uint32_t(2)); }); });
(void)({ const Value t201906 = P15_85264; ({ const Value t201907[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201908[] = {q2_85268}; call(f3_85266, undefined, t201908, uint32_t(1)); })}; invoke(t201906, NM(487), SITE(127460), t201907, uint32_t(2)); }); });
(void)({ const Value t201909 = P15_85264; ({ const Value t201910[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201911[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_85266, undefined, t201911, uint32_t(1)); })}; invoke(t201909, NM(487), SITE(127461), t201910, uint32_t(2)); }); });
(void)({ const Value t201912 = P15_85264; ({ const Value t201913[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201914[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_85266, undefined, t201914, uint32_t(1)); }), Value(false)}; invoke(t201912, NM(488), SITE(127462), t201913, uint32_t(6)); }); });
(void)({ const Value t201915 = P15_85264; ({ const Value t201916[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201917[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_85266, undefined, t201917, uint32_t(1)); })}; invoke(t201915, NM(488), SITE(127463), t201916, uint32_t(5)); }); });
(void)({ const Value t201918 = P15_85264; ({ const Value t201919[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201920[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_85266, undefined, t201920, uint32_t(1)); })}; invoke(t201918, NM(488), SITE(127464), t201919, uint32_t(5)); }); });
return undefined;
}
// function 104307
Value w14143(const Call& c) { (void)c;   const Value K2_85848 = c.fn->held_()[0];  Value q2_85851 = c[0]; 
return Value(((equal(get(q2_85851, NM(83), SITE(128523)), TX(486)) && ({ double t203424 = (num(get(q2_85851, NM(103), SITE(128524))) - 700.0); less(Value(t203424), get(K2_85848, NM(103), SITE(128525)), 0); })) && ({ Value t203425 = add(get(q2_85851, NM(101), SITE(128526)), Value(700.0)); less(t203425, get(K2_85848, NM(103), SITE(128527)), 1); })));
}
// boma 106159
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86938 = c[0]; Value i_86939 = c[1]; Value T6_86940 = c[2]; 
const Value t206602 = T6_86940; needObject(t206602); Value r4_86941 = get(t206602, NM(61), SITE(130403)); Value P15_86942 = ({ const Value t206603[] = {K2_86938, T6_86940}; call(G.P02_3314, undefined, t206603, uint32_t(2)); }); Value mud_86943 = ({ const Value t206604 = T6_86940; ({ const Value t206605[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t206604, NM(484), SITE(130404), t206605, uint32_t(1)); }); });
{ double e_86946 = 0.0;
for (; (e_86946 < 5.0); (e_86946 = (e_86946 + 1.0))) {
{
double a2_86947 = ({ double t206608 = ((-24.0) + (e_86946 * 11.0)); (t206608 + (2.0 * num(({ const Value t206607[] = {Value(e_86946)}; call(r4_86941, undefined, t206607, uint32_t(1)); })))); });
(void)({ const Value t206609 = P15_86942; ({ const Value t206610[] = {listed({listed({Value(a2_86947), Value(0.0)}), listed({Value(a2_86947), Value(1.2), Value((a2_86947 + 0.8)), Value(1.5)}), listed({Value((a2_86947 + 3.0)), Value(1.9), Value((a2_86947 + 5.6)), Value(1.5)}), listed({Value((a2_86947 + 6.4)), Value(1.2), Value((a2_86947 + 6.4)), Value(0.0)})}), mud_86943}; invoke(t206609, NM(722), SITE(130405), t206610, uint32_t(2)); }); });
(void)({ const Value t206611 = P15_86942; ({ const Value t206612[] = {listed({listed({Value((a2_86947 + 2.4)), Value(0.0)}), listed({Value((a2_86947 + 2.4)), Value(1.1)}), listed({Value((a2_86947 + 3.2)), Value(1.1)}), listed({Value((a2_86947 + 3.2)), Value(0.0)})}), ({ const Value t206613[] = {K2_86938, Value(0.6)}; call(G.shade8_3316, undefined, t206613, uint32_t(2)); })}; invoke(t206611, NM(487), SITE(130406), t206612, uint32_t(2)); }); });
if (less(get(T6_86940, NM(302), SITE(130407)), Value(3.0), 1)) {
(void)({ const Value t206614 = P15_86942; ({ const Value t206615[] = {listed({listed({listed({Value((a2_86947 + 0.4)), Value(0.7)}), listed({Value((a2_86947 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_86947 + 1.0)), Value(1.2)}), listed({Value((a2_86947 + 5.6)), Value(1.2)})})}), ({ const Value t206616[] = {K2_86938, Value(0.12)}; call(G.shade8_3316, undefined, t206616, uint32_t(2)); }), Value(0.7)}; invoke(t206614, NM(210), SITE(130408), t206615, uint32_t(3)); }); });
}
}
} }
Value d_86944 = ({ const Value t206617[] = {K2_86938, get(i_86939, NM(516), SITE(130409))}; call(G.day10_3104, undefined, t206617, uint32_t(2)); }); Value l_86945 = Value(array());
{ double e_86948 = 0.0;
for (; (e_86948 < 5.0); (e_86948 = (e_86948 + 1.0))) {
(void)({ const Value t206619 = K2_86938; ({ const Value t206620[] = {((e_86948 == 3.0) ? TX(1146) : TX(1614)), Value(({ double t206621 = (num(get(i_86939, NM(103), SITE(130410))) - 14.0); (t206621 + (e_86948 * 6.4)); })), Value((num(get(i_86939, NM(522), SITE(130411))) - 1.0)), made(SHAPE(2099), {Value((truthy(double(i32(e_86948) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_86948) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t206622 = get(K2_86938, NM(507), SITE(130412)); add(t206622, Value(e_86948)); }), TX(12520), Value(double(i32(e_86948) & i32(3.0)))})}; invoke(t206619, NM(1161), SITE(130413), t206620, uint32_t(4)); }); });
} }
{ double e_86949 = 0.0;
for (; (e_86949 < 40.0); (e_86949 = (e_86949 + 1.0))) {
{
double a2_86950 = ((-31.0) + (e_86949 * 1.6));
(void)({ const Value t206624 = l_86945; ({ const Value t206625[] = {listed({listed({Value(a2_86950), Value(0.0)}), listed({Value((a2_86950 + (1.3 * (num(({ const Value t206626[] = {get(i_86939, NM(516), SITE(130414)), Value(e_86949)}; call(G.hash_268, undefined, t206626, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t206627[] = {Value(e_86949), get(i_86939, NM(516), SITE(130415))}; call(G.hash_268, undefined, t206627, uint32_t(2)); })))))})}), listed({listed({Value((a2_86950 + 0.6)), Value(0.0)}), listed({Value((a2_86950 - 0.5)), Value(0.9)})})}; invoke(t206624, NM(2), SITE(130416), t206625, uint32_t(2)); }); });
}
} }
(void)({ const Value t206628 = P15_86942; ({ const Value t206629[] = {l_86945, ({ const Value t206630 = T6_86940; ({ const Value t206631[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t206630, NM(484), SITE(130417), t206631, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86940, NM(302), SITE(130418))))))}; invoke(t206628, NM(210), SITE(130419), t206629, uint32_t(3)); }); });
(void)({ const Value t206632[] = {K2_86938, d_86944, Value(function(w14286, "", 0, {K2_86938, i_86939}, 2))}; call(G.show_3106, undefined, t206632, uint32_t(3)); });
if (less(get(get(K2_86938, NM(207), SITE(130420)), NM(65), SITE(130421)), Value(0.01), 1)) {
(void)({ const Value t206633[] = {K2_86938, Value((1.0 - num(d_86944))), Value(function(w14287, "", 0, {K2_86938, P15_86942}, 2))}; call(G.show_3106, undefined, t206633, uint32_t(3)); });
}
return undefined;
}
// function 106361
Value w14305(const Call& c) { (void)c;   const Value K2_87087 = c.fn->held_()[0]; const Value i_87088 = c.fn->held_()[1];   
{ double e_87100 = 0.0;
for (; (e_87100 < 3.0); (e_87100 = (e_87100 + 1.0))) {
(void)({ const Value t207099 = K2_87087; ({ const Value t207100[] = {Value(({ double t207101 = (num(get(i_87088, NM(103), SITE(130650))) - 8.0); (t207101 + (e_87100 * 1.6)); })), Value((num(get(i_87088, NM(522), SITE(130651))) - 1.6)), ({ Obj* t207102 = object(3); copyInto(t207102, ({ const Value t207103 = K2_87087; ({ const Value t207104[] = {({ Value t207105 = get(i_87088, NM(516), SITE(130652)); add(t207105, Value(e_87100)); })}; invoke(t207103, NM(578), SITE(130653), t207104, uint32_t(1)); }); })); t207102->put(NM(361), ((e_87100 == 1.0) ? TX(1080) : TX(509))); t207102->put(NM(370), Value((truthy(double(i32(e_87100) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t207102}; })}; invoke(t207099, NM(579), SITE(130654), t207100, uint32_t(3)); }); });
} }
return undefined;
}
// wonderhouse 106486
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87186 = c[0]; Value i_87187 = c[1]; Value T6_87188 = c[2]; 
Value P15_87189 = ({ const Value t207402[] = {K2_87186, i_87187, T6_87188}; call(G.PT2_3315, undefined, t207402, uint32_t(3)); }); Value w_87190 = ({ const Value t207403 = T6_87188; ({ const Value t207404[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t207403, NM(484), SITE(130855), t207404, uint32_t(1)); }); }); Value g_87191 = ({ const Value t207405 = T6_87188; ({ const Value t207406[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t207405, NM(484), SITE(130856), t207406, uint32_t(1)); }); }); const Value t207407 = T6_87188; needObject(t207407); Value r4_87192 = get(t207407, NM(61), SITE(130857));
(void)({ const Value t207408 = P15_87189; ({ const Value t207409[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t207410 = T6_87188; ({ const Value t207411[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t207410, NM(484), SITE(130858), t207411, uint32_t(1)); }); })}; invoke(t207408, NM(488), SITE(130859), t207409, uint32_t(5)); }); });
{ Box* f3_87194 = box(Value(0.0));
for (bool t207412 = false;; t207412 = true) { if (t207412) { f3_87194 = box(f3_87194->v); (f3_87194->v = Value((num(f3_87194->v) + 1.0)));
 } if (!less(f3_87194->v, Value(3.0), 0)) break;
{
(void)({ const Value t207413[] = {K2_87186, P15_87189, Value((-14.6)), Value(29.2), Value(((num(f3_87194->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_87192, Value((10.0 + (num(f3_87194->v) * 9.0))), ({ const Value t207414 = T6_87188; ({ const Value t207415[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t207414, NM(484), SITE(130860), t207415, uint32_t(1)); }); }), Value(equal(f3_87194->v, Value(0.0)))}; call(G.wins_3333, undefined, t207413, uint32_t(11)); });
(void)({ const Value t207416 = P15_87189; ({ const Value t207417[] = {Value((-17.4)), Value(((num(f3_87194->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_87190}; invoke(t207416, NM(488), SITE(130861), t207417, uint32_t(5)); }); });
if (truthy(f3_87194->v)) {
(void)({ const Value t207418 = P15_87189; ({ const Value t207419[] = {({ Arr* t207420 = array(2); t207420->push(listed({listed({Value((-17.2)), Value(((num(f3_87194->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_87194->v) * 5.0) + 1.0))})})); spread(t207420, ({ const Value t207421 = global(NM(122), SITE(130862)); ({ const Value t207422[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14317, "", 2, {Value(reinterpret_cast<uint64_t>(f3_87194), 0)}, 2))}; invoke(t207421, NM(123), SITE(130863), t207422, uint32_t(2)); }); })); Value{t207420}; }), w_87190, Value(0.8)}; invoke(t207418, NM(210), SITE(130864), t207419, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t207423 = P15_87189; ({ const Value t207424[] = {({ const Value t207425 = global(NM(122), SITE(130865)); ({ const Value t207426[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14318, "", 2, {}, 2))}; invoke(t207425, NM(123), SITE(130866), t207426, uint32_t(2)); }); }), w_87190, Value(Jmax(1.3, (0.3 * num(get(T6_87188, NM(302), SITE(130867))))))}; invoke(t207423, NM(210), SITE(130868), t207424, uint32_t(3)); }); });
(void)({ const Value t207427 = P15_87189; ({ const Value t207428[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t207429 = T6_87188; ({ const Value t207430[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t207429, NM(484), SITE(130869), t207430, uint32_t(1)); }); })}; invoke(t207427, NM(487), SITE(130870), t207428, uint32_t(2)); }); });
(void)({ const Value t207431 = P15_87189; ({ const Value t207432[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_87190}; invoke(t207431, NM(488), SITE(130871), t207432, uint32_t(5)); }); });
(void)({ const Value t207433 = P15_87189; ({ const Value t207434[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_87191}; invoke(t207433, NM(488), SITE(130872), t207434, uint32_t(5)); }); });
(void)({ const Value t207435 = P15_87189; ({ const Value t207436[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t207437 = T6_87188; ({ const Value t207438[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t207437, NM(484), SITE(130873), t207438, uint32_t(1)); }); })}; invoke(t207435, NM(349), SITE(130874), t207436, uint32_t(4)); }); });
double h4_87193 = Jmod(num(get(get(K2_87186, NM(268), SITE(130875)), NM(174), SITE(130876))), 12.0);
(void)({ const Value t207439 = P15_87189; ({ const Value t207440[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_87193 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_87193 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_87193, 1.0) * G.TAU43_3308)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_87193, 1.0) * G.TAU43_3308)) * 0.9)))})})}), get(T6_87188, NM(49), SITE(130877)), Value(1.0)}; invoke(t207439, NM(210), SITE(130878), t207440, uint32_t(3)); }); });
(void)({ const Value t207441 = P15_87189; ({ const Value t207442[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_87191}; invoke(t207441, NM(487), SITE(130879), t207442, uint32_t(2)); }); });
if (less(get(get(K2_87186, NM(207), SITE(130880)), NM(65), SITE(130881)), Value(0.01), 1)) {
(void)({ const Value t207443[] = {K2_87186, P15_87189, ({ const Value t207444 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t207445[] = {Value(function(w14319, "", 1, {}, 2))}; invoke(t207444, NM(16), SITE(130882), t207445, uint32_t(1)); }); }), G.WARM17_3310, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207443, uint32_t(6)); });
}
return undefined;
}
// dunes 106897
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value X_87506 = c[0]; Value z_87507 = c[1]; Value base11_87508 = c[2]; Value k_87509 = c[3]; Value sd_87510 = c[4]; 
if (less(z_87507, Value(60.0), 0)) {
return base11_87508;
}
Value n3_87511 = ({ const Value t208258[] = {sd_87510, k_87509, X_87506, z_87507}; call(G.roll3_3357, undefined, t208258, uint32_t(4)); }); double W9_87512 = 410.0; double u_87513 = (({ double t208263 = ({ double t208261 = ({ double t208259 = (num(z_87507) * 0.86); (t208259 + (num(X_87506) * 0.62)); }); (t208261 + (60.0 * num(({ const Value t208260[] = {sd_87510, Value(612.0), Value((num(X_87506) / 900.0))}; call(G.noise_269, undefined, t208260, uint32_t(3)); })))); }); (t208263 + (46.0 * num(({ const Value t208262[] = {sd_87510, Value(613.0), Value((num(z_87507) / 700.0))}; call(G.noise_269, undefined, t208262, uint32_t(3)); })))); }) / W9_87512); double a2_87514 = (1.0 - std::fabs((((u_87513 - std::floor(u_87513)) * 2.0) - 1.0))); double tall2_87515 = (14.0 + (7.0 * num(({ const Value t208264[] = {sd_87510, Value(614.0), Value(((std::floor(u_87513) * 3.7) + (num(X_87506) / 5200.0)))}; call(G.noise_269, undefined, t208264, uint32_t(3)); })))); double far8_87516 = (less(z_87507, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t208269 = (num(add(base11_87508, Value(({ double t208268 = ({ double t208267 = ((tall2_87515 * far8_87516) * num(({ const Value t208265[] = {z_87507, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t208265, uint32_t(3)); }))); (t208267 * num(({ const Value t208266[] = {Value(a2_87514), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t208266, uint32_t(3)); }))); }); (t208268 * (0.84 + (0.22 * num(n3_87511)))); })))) - 2.0); (t208269 + (less(z_87507, Value(9000.0), 1) ? (30.0 * num(n3_87511)) : 0.0)); }));
}
// sabal 109712
Value w14577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209505[] = {Value(6.0), Value(function(w14578, "", 1, {}, 2))}; call(G.set7_3205, undefined, t209505, uint32_t(2)); });
}
// function 110568
Value w14636(const Call& c) { (void)c;   const Value a2_88545 = c.fn->held_()[0]; const Value w_88546 = c.fn->held_()[1]; const Value h4_88547 = c.fn->held_()[2];  Value __88549 = c[0]; Value e_88550 = c[1]; 
return listed({listed({Value(({ double t210757 = (num(a2_88545) - (num(w_88546) * 0.5)); (t210757 + ((num(e_88550) * num(w_88546)) / 6.0)); })), Value((2.5 * num(h4_88547)))}), listed({Value(({ double t210758 = (num(a2_88545) - (num(w_88546) * 0.16)); (t210758 + (((num(e_88550) * num(w_88546)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_88547)))})});
}
// evac 111330
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89076 = c[0]; Value q2_89077 = c[1]; Value T6_89078 = c[2]; 
Value P15_89079 = ({ const Value t212426[] = {K2_89076, T6_89078}; call(G.small6_3446, undefined, t212426, uint32_t(2)); }); const Value t212427 = K2_89076; needObject(t212427); Value c2_89080 = get(t212427, NM(186), SITE(133831));
(void)({ const Value t212428 = P15_89079; ({ const Value t212429[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t212430 = T6_89078; ({ const Value t212431[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212430, NM(204), SITE(133832), t212431, uint32_t(1)); }); }), Value(1.7)}; invoke(t212428, NM(210), SITE(133833), t212429, uint32_t(3)); }); });
(void)({ const Value t212432 = P15_89079; ({ const Value t212433[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t212434 = T6_89078; ({ const Value t212435[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t212434, NM(204), SITE(133834), t212435, uint32_t(1)); }); })}; invoke(t212432, NM(488), SITE(133835), t212433, uint32_t(5)); }); });
(void)({ const Value t212436 = c2_89080; invoke(t212436, NM(119), SITE(133836), nullptr, uint32_t(0)); });
(void)({ const Value t212437 = c2_89080; ({ const Value t212438[] = {({ const Value t212439 = P15_89079; ({ const Value t212440[] = {Value(0.0)}; invoke(t212439, NM(481), SITE(133837), t212440, uint32_t(1)); }); }), ({ const Value t212441 = P15_89079; ({ const Value t212442[] = {Value(2.75)}; invoke(t212441, NM(485), SITE(133838), t212442, uint32_t(1)); }); }), Value((0.34 * num(get(P15_89079, NM(302), SITE(133839))))), Value(0.0), Value(G.TAU44_3433)}; invoke(t212437, NM(275), SITE(133840), t212438, uint32_t(5)); }); });
(void)({ const Value t212445 = ({ const Value t212443 = K2_89076; ({ const Value t212444[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212443, NM(479), SITE(133841), t212444, uint32_t(2)); }); }); set(c2_89080, NM(289), t212445, SITE(133842)); t212445; });
(void)({ const double t212446 = Jmax(1.0, (0.09 * num(get(P15_89079, NM(302), SITE(133843))))); set(c2_89080, NM(290), Value(t212446), SITE(133844)); t212446; });
(void)({ const Value t212447 = c2_89080; invoke(t212447, NM(291), SITE(133845), nullptr, uint32_t(0)); });
(void)({ const double t212448 = 0.9; set(c2_89080, NM(290), Value(t212448), SITE(133846)); t212448; });
(void)({ const Value t212449 = P15_89079; ({ const Value t212450[] = {TX(13422), Value(0.0), Value(2.1), Value(0.2), ({ const Value t212451 = K2_89076; ({ const Value t212452[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212451, NM(479), SITE(133847), t212452, uint32_t(2)); }); })}; invoke(t212449, NM(39), SITE(133848), t212450, uint32_t(5)); }); });
(void)({ const Value t212453 = P15_89079; ({ const Value t212454[] = {TX(13423), Value(0.0), Value(1.84), Value(0.22), ({ const Value t212455 = K2_89076; ({ const Value t212456[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212455, NM(479), SITE(133849), t212456, uint32_t(2)); }); })}; invoke(t212453, NM(39), SITE(133850), t212454, uint32_t(5)); }); });
return undefined;
}
// function 112007
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value i_89411 = c[0]; 
return ({ Value t213341 = G.SHORES2_3523; element(t213341, get(i_89411, NM(603), SITE(134461))); });
}
// minigolf 113650
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90248 = c[0]; Value i_90249 = c[1]; Value T6_90250 = c[2]; 
Value P15_90251 = ({ const Value t215969[] = {K2_90248, T6_90250}; call(G.P04_3508, undefined, t215969, uint32_t(2)); }); const Value t215970 = T6_90250; needObject(t215970); Value mat5_90252 = get(t215970, NM(484), SITE(135827)); Value r4_90253 = get(t215970, NM(61), SITE(135828)); Value rock3_90254 = ({ const Value t215971[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_90252, undefined, t215971, uint32_t(1)); }); double up6_90255 = Jmod(num(({ Value t215972 = get(K2_90248, NM(507), SITE(135829)); add(t215972, Value(Jmod(num(get(i_90249, NM(516), SITE(135830))), 20.0))); })), 20.0);
(void)({ const Value t215973 = P15_90251; ({ const Value t215974[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_90254}; invoke(t215973, NM(487), SITE(135831), t215974, uint32_t(2)); }); });
(void)({ const Value t215975 = P15_90251; ({ const Value t215976[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t215977[] = {K2_90248, Value(0.12)}; call(G.dark3_3510, undefined, t215977, uint32_t(2)); }), Value(false)}; invoke(t215975, NM(487), SITE(135832), t215976, uint32_t(3)); }); });
Value wtr_90256 = ({ const Value t215978[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_90252, undefined, t215978, uint32_t(1)); });
(void)({ const Value t215979 = P15_90251; ({ const Value t215980[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_90256, Value(false)}; invoke(t215979, NM(487), SITE(135833), t215980, uint32_t(3)); }); });
(void)({ const Value t215981 = P15_90251; ({ const Value t215982[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t215983 = K2_90248; ({ const Value t215984[] = {({ const Value t215985 = K2_90248; ({ const Value t215986[] = {get(get(K2_90248, NM(207), SITE(135834)), NM(506), SITE(135835)), G.WHITE18_3500, Value(0.6)}; invoke(t215985, NM(480), SITE(135836), t215986, uint32_t(3)); }); }), Value(0.7)}; invoke(t215983, NM(479), SITE(135837), t215984, uint32_t(2)); }); }), Value(1.0)}; invoke(t215981, NM(210), SITE(135838), t215982, uint32_t(3)); }); });
if ((up6_90255 < 4.0)) {
{
{ double e_90259 = 0.0;
for (; (e_90259 < 7.0); (e_90259 = (e_90259 + 1.0))) {
{
Value u_90260 = ({ Value t215988 = get(K2_90248, NM(507), SITE(135839)); f379(t215988, 1.2, e_90259, Value(7.0), undefined); });
(void)({ Value t215999 = get(K2_90248, NM(186), SITE(135840)); Value t216000 = ({ const Value t215989 = P15_90251; ({ const Value t215990[] = {Value(((-4.7) + (((e_90259 - 3.0) * num(u_90260)) * 1.2)))}; invoke(t215989, NM(481), SITE(135841), t215990, uint32_t(1)); }); }); Value t216001 = ({ const Value t215991 = P15_90251; ({ const Value t215992[] = {Value(({ double t215993 = (13.0 + (7.0 * num(u_90260))); (t215993 - ((5.0 * num(u_90260)) * num(u_90260))); }))}; invoke(t215991, NM(485), SITE(135842), t215992, uint32_t(1)); }); }); double t216002 = ({ double t215994 = (0.5 + (1.3 * num(u_90260))); (t215994 * num(get(P15_90251, NM(302), SITE(135843)))); }); Value t216003 = ({ const Value t215995 = K2_90248; ({ const Value t215996[] = {get(get(K2_90248, NM(207), SITE(135844)), NM(506), SITE(135845)), G.WHITE18_3500, Value(0.7)}; invoke(t215995, NM(480), SITE(135846), t215996, uint32_t(3)); }); }); double t216004 = ({ double t215998 = (0.5 * (1.0 - num(u_90260))); (t215998 * num(({ const Value t215997[] = {Value(Jmin(up6_90255, (4.0 - up6_90255))), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t215997, uint32_t(3)); }))); }); f417(t215999, t216000, t216001, t216002, t216003, Value(t216004), Value(e_90259)); });
}
} }
}
}
(void)({ const Value t216005 = P15_90251; ({ const Value t216006[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t216007[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_90252, undefined, t216007, uint32_t(1)); })}; invoke(t216005, NM(488), SITE(135847), t216006, uint32_t(5)); }); });
for (Walk t216008(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t216008.next();) { const Value t216009 = listOf(t216008.now()); Value x_90261 = element(t216009, 0.0); Value q2_90262 = element(t216009, 1.0);
{
(void)({ const Value t216010 = P15_90251; ({ const Value t216011[] = {listed({listed({listed({x_90261, Value(0.4)}), listed({x_90261, Value(2.6)})})}), ({ const Value t216012[] = {G.CREAM5_3507}; call(mat5_90252, undefined, t216012, uint32_t(1)); }), Value(1.2)}; invoke(t216010, NM(210), SITE(135848), t216011, uint32_t(3)); }); });
(void)({ const Value t216013 = P15_90251; ({ const Value t216014[] = {listed({listed({x_90261, Value(2.6)}), listed({add(x_90261, Value(1.1)), Value(2.2)}), listed({x_90261, Value(1.8)})}), ({ const Value t216015[] = {q2_90262}; call(mat5_90252, undefined, t216015, uint32_t(1)); })}; invoke(t216013, NM(487), SITE(135849), t216014, uint32_t(2)); }); });
}
}
Value h4_90257 = ({ const Value t216016[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_90252, undefined, t216016, uint32_t(1)); });
(void)({ const Value t216017 = P15_90251; ({ const Value t216018[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_90257}; invoke(t216017, NM(722), SITE(135850), t216018, uint32_t(2)); }); });
(void)({ const Value t216019 = P15_90251; ({ const Value t216020[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_90257, Value(Jmax(1.4, (0.34 * num(get(P15_90251, NM(302), SITE(135851))))))}; invoke(t216019, NM(210), SITE(135852), t216020, uint32_t(3)); }); });
(void)({ const Value t216021 = P15_90251; ({ const Value t216022[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t216023[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_90252, undefined, t216023, uint32_t(1)); })}; invoke(t216021, NM(487), SITE(135853), t216022, uint32_t(2)); }); });
Value b_90258 = ({ const Value t216024[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_90252, undefined, t216024, uint32_t(1)); });
(void)({ const Value t216025 = P15_90251; ({ const Value t216026[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_90258}; invoke(t216025, NM(722), SITE(135854), t216026, uint32_t(2)); }); });
(void)({ const Value t216027 = P15_90251; ({ const Value t216028[] = {Value((-12.0)), Value(4.4), Value(0.8), b_90258}; invoke(t216027, NM(349), SITE(135855), t216028, uint32_t(4)); }); });
(void)({ const Value t216029 = P15_90251; ({ const Value t216030[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t216031[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_90252, undefined, t216031, uint32_t(1)); }), Value(false)}; invoke(t216029, NM(722), SITE(135856), t216030, uint32_t(3)); }); });
(void)({ const Value t216032 = P15_90251; ({ const Value t216033[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_90258, Value(Jmax(1.8, (0.5 * num(get(P15_90251, NM(302), SITE(135857))))))}; invoke(t216032, NM(210), SITE(135858), t216033, uint32_t(3)); }); });
(void)({ const Value t216034 = P15_90251; ({ const Value t216035[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t216036[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_90252, undefined, t216036, uint32_t(1)); }), Value(1.5)}; invoke(t216034, NM(210), SITE(135859), t216035, uint32_t(3)); }); });
(void)({ const Value t216037 = P15_90251; ({ const Value t216038[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t216039[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_90252, undefined, t216039, uint32_t(1)); })}; invoke(t216037, NM(488), SITE(135860), t216038, uint32_t(5)); }); });
(void)({ const Value t216040 = P15_90251; ({ const Value t216041[] = {({ Value t216042 = listed({TX(13479), TX(13480), TX(13481)}); element(t216042, Jmod(num(get(i_90249, NM(516), SITE(135861))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t216043[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_90252, undefined, t216043, uint32_t(1)); })}; invoke(t216040, NM(39), SITE(135862), t216041, uint32_t(5)); }); });
(void)({ const Value t216044[] = {K2_90248, P15_90251, ({ Value t216045 = listed({TX(13479), TX(13480), TX(13481)}); element(t216045, Jmod(num(get(i_90249, NM(516), SITE(135863))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_3193, NM(24), SITE(135864)), Value((less(get(get(K2_90248, NM(207), SITE(135865)), NM(65), SITE(135866)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3201, undefined, t216044, uint32_t(8)); });
if (less(get(get(K2_90248, NM(268), SITE(135867)), NM(174), SITE(135868)), Value(9.0), 1)) {
{ double e_90263 = 0.0;
for (; (e_90263 < 4.0); (e_90263 = (e_90263 + 1.0))) {
(void)({ const Value t216047 = K2_90248; ({ const Value t216048[] = {Value(({ double t216049 = (num(get(i_90249, NM(103), SITE(135869))) - 24.0); (t216049 + (e_90263 * 13.0)); })), Value((num(get(i_90249, NM(522), SITE(135870))) - 1.0)), ({ Obj* t216050 = object(4); copyInto(t216050, ({ const Value t216051 = K2_90248; ({ const Value t216052[] = {({ Value t216053 = get(i_90249, NM(516), SITE(135871)); add(t216053, Value(e_90263)); })}; invoke(t216051, NM(578), SITE(135872), t216052, uint32_t(1)); }); })); t216050->put(NM(361), (truthy(double(i32(e_90263) & i32(1.0))) ? TX(1080) : TX(509))); t216050->put(NM(370), Value((truthy(double(i32(e_90263) & i32(1.0))) ? 1.0 : (-1.0)))); t216050->put(NM(152), Value(((e_90263 == 2.0) ? 0.7 : 1.0))); Value{t216050}; })}; invoke(t216047, NM(579), SITE(135873), t216048, uint32_t(3)); }); });
} }
}
for (Walk t216054(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t216054.next();) { Value x_90264 = t216054.now();
(void)({ double t216057 = (7.0 + (3.0 * num(({ const Value t216055[] = {add(x_90264, Value(30.0))}; call(r4_90253, undefined, t216055, uint32_t(1)); })))); double t216058 = double(i32(num(add(get(i_90249, NM(516), SITE(135874)), x_90264))) & i32(1023.0)); f3307(K2_90248, P15_90251, x_90264, Value(t216057), Value(t216058), ({ const Value t216056[] = {G.LEAF2_3504}; call(mat5_90252, undefined, t216056, uint32_t(1)); }), undefined); });
}
(void)({ const Value t216059[] = {K2_90248, P15_90251, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t216059, uint32_t(6)); });
if (less(get(get(K2_90248, NM(207), SITE(135875)), NM(65), SITE(135876)), Value(0.01), 1)) {
(void)({ const Value t216060[] = {K2_90248, ({ const Value t216061 = P15_90251; ({ const Value t216062[] = {Value((-5.0))}; invoke(t216061, NM(481), SITE(135877), t216062, uint32_t(1)); }); }), ({ const Value t216063 = P15_90251; ({ const Value t216064[] = {Value(7.0)}; invoke(t216063, NM(485), SITE(135878), t216064, uint32_t(1)); }); }), Value((11.0 * num(get(P15_90251, NM(302), SITE(135879))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_90248, NM(207), SITE(135880)), NM(65), SITE(135881)))))}; call(G.glow3_3199, undefined, t216060, uint32_t(6)); });
}
return undefined;
}
// regions8 114388
Value w14962(const Call& c) { Globals& G = *now_; (void)c;     Value base11_90676 = c[0]; Value deco_90677 = c[1]; 
return made(SHAPE(2137), {({ Obj* t217205 = object(42); copyInto(t217205, base11_90676); t217205->put(NM(91), TX(13494)); t217205->put(NM(1533), listed({Value(150.0), Value(140.0), Value(126.0)})); t217205->put(NM(677), Value(5.4)); t217205->put(NM(96), Value(4000.0)); t217205->put(NM(714), Value(0.4)); t217205->put(NM(655), listed({Value(360.0), Value(480.0)})); t217205->put(NM(715), Value(0.3)); t217205->put(NM(130), Value(3.0)); t217205->put(NM(672), Value(60.0)); t217205->put(NM(673), Value(28.0)); t217205->put(NM(61), listed({Value(900.0), Value(3400.0)})); t217205->put(NM(682), Value(0.75)); t217205->put(NM(685), Value(5.0)); t217205->put(NM(505), Value(3.0)); t217205->put(NM(670), listed({TX(486)})); t217205->put(NM(462), Value(true)); t217205->put(NM(87), Value(2.2)); t217205->put(NM(721), Value(9.0)); t217205->put(NM(845), TX(572)); t217205->put(NM(704), Value(false)); t217205->put(NM(177), listed({Value(900.0), Value(1300.0)})); t217205->put(NM(699), Value(true)); t217205->put(NM(3346), Value(true)); t217205->put(NM(676), made(SHAPE(1226), {Value(0.0)})); t217205->put(NM(175), Value(4.0)); t217205->put(NM(701), Value(false)); t217205->put(NM(702), Value(true)); t217205->put(NM(192), G.city_3564); t217205->put(NM(692), Value(array())); t217205->put(NM(1416), Value(0.0)); t217205->put(NM(3347), Value(1.0)); t217205->put(NM(696), listed({listed({TX(13495), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13496), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(13497), Value(1900.0), Value(4200.0)}), listed({TX(13498), Value(330.0), Value(520.0)}), listed({TX(12361), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13499), Value(420.0), Value(800.0)}), listed({TX(13500), Value(380.0), Value(700.0)})})); t217205->put(NM(611), listed({Value(156.0), Value(150.0), Value(118.0)})); t217205->put(NM(1081), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t217205->put(NM(104), listed({Value(0.002), Value(8.0)})); t217205->put(NM(475), Value(0.0)); t217205->put(NM(454), Value(0.0)); t217205->put(NM(1114), get(deco_90677, NM(1114), SITE(136528))); t217205->put(NM(732), listed({listed({TX(11631), Value(5.0)}), listed({TX(13501), Value(3.0)}), listed({TX(12011), Value(0.8)}), listed({TX(11632), Value(1.0)}), listed({TX(12618), Value(0.5)})})); t217205->put(NM(589), listed({listed({TX(13502), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3580}), listed({TX(1267), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3580}), listed({TX(13503), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3580}), listed({TX(13504), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14963, "", 1, {}, 2))}), listed({TX(13505), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3579}), listed({TX(13506), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13507), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13508), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3579}), listed({TX(13509), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t217205->put(NM(1563), listed({listed({TX(13510), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13511), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t217205}; })});
}
// function 115667
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90862 = c[0]; Value k_90863 = c[1]; 
return add(q2_90862, get(element(G.HALL_3625, k_90863), NM(87), SITE(136707)));
}
// function 116426
Value w15144(const Call& c) { (void)c;     Value v_91403 = c[0]; 
return Value((num(v_91403) * 0.3));
}
// lamp5 116668
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91520 = c[0]; Value x_91521 = c[1]; Value y_91522 = c[2]; Value t218730 = c[3]; if (t218730.undef()) t218730 = Value(2.2); Value r4_91523 = t218730; Value t218731 = c[4]; if (t218731.undef()) t218731 = Value(0.5); Value a2_91524 = t218731; 
if (less(get(get(get(E2_91520, NM(1204), SITE(137324)), NM(207), SITE(137325)), NM(65), SITE(137326)), Value(0.03), 1)) {
(void)({ const Value t218732[] = {get(E2_91520, NM(1204), SITE(137327)), ({ const Value t218733 = get(E2_91520, NM(892), SITE(137328)); ({ const Value t218734[] = {x_91521}; invoke(t218733, NM(481), SITE(137329), t218734, uint32_t(1)); }); }), ({ const Value t218735 = get(E2_91520, NM(892), SITE(137330)); ({ const Value t218736[] = {y_91522}; invoke(t218735, NM(485), SITE(137331), t218736, uint32_t(1)); }); }), Value((num(r4_91523) * num(get(E2_91520, NM(302), SITE(137332))))), G.WARM21_3648, Value((num(a2_91524) * num(get(get(get(E2_91520, NM(1204), SITE(137333)), NM(207), SITE(137334)), NM(65), SITE(137335)))))}; call(G.glow3_3199, undefined, t218732, uint32_t(6)); });
}
return undefined;
}
// slide 116730
Value w15186(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91568 = c[0]; 
(void)({ const Value t218841 = E2_91568; ({ const Value t218842[] = {TX(1096), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t218841, NM(691), SITE(137405), t218842, uint32_t(5)); }); });
if (truthy(({ const bool t218843 = less(get(E2_91568, NM(1141), SITE(137406)), Value(0.3), 1); !t218843 ? Value(t218843) : get(E2_91568, NM(502), SITE(137407)); }))) {
{
double u_91569 = Jmod(num(({ double t218846 = (num(get(E2_91568, NM(174), SITE(137408))) / 6.0); add(Value(t218846), ({ const Value t218844 = E2_91568; ({ const Value t218845[] = {Value(4.0)}; invoke(t218844, NM(61), SITE(137409), t218845, uint32_t(1)); }); })); })), 1.0);
if ((u_91569 < 0.45)) {
{
double q2_91570 = Jpow(num(({ const Value t218847[] = {Value(u_91569), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t218847, uint32_t(3)); })), 1.3);
(void)({ const Value t218848[] = {E2_91568, Value(1.0), ({ const Value t218849[] = {Value((-1.0)), Value(3.1), Value(q2_91570)}; call(G.mix3_265, undefined, t218849, uint32_t(3)); }), made(SHAPE(2152), {TX(1324), Value(1.0), ({ const Value t218850[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91570 * 1.12)))}; call(G.mix3_265, undefined, t218850, uint32_t(3)); })})}; call(G.kid2_3694, undefined, t218848, uint32_t(4)); });
}
} else {
if ((u_91569 < 0.7)) {
(void)({ const Value t218851[] = {E2_91568, Value(1.0), Value(3.6), made(SHAPE(124), {TX(1240), Value((-1.0))})}; call(G.kid2_3694, undefined, t218851, uint32_t(4)); });
}
}
(void)({ const Value t218852[] = {E2_91568, Value(2.0), Value((-1.6)), made(SHAPE(2152), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91569 - 0.5)))))})}; call(G.kid2_3694, undefined, t218852, uint32_t(4)); });
}
}
return undefined;
}
// function 119371
Value w15319(const Call& c) { (void)c;     Value p_91981 = c[0]; 
return ({ const Value t219724 = p_91981; ({ const Value t219725[] = {Value(0.0), Value(4.0)}; invoke(t219724, NM(74), SITE(138010), t219725, uint32_t(2)); }); });
}
// ROOF3 119588
Value w15331(const Call& c) { (void)c;     Value B14_92036 = c[0]; Value w_92037 = c[1]; Value h4_92038 = c[2]; Value sd_92039 = c[3]; 
(void)({ const Value t219860 = B14_92036; ({ const Value t219861[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t219860, NM(488), SITE(138072), t219861, uint32_t(6)); }); });
(void)({ const Value t219862 = B14_92036; ({ const Value t219863[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t219862, NM(488), SITE(138073), t219863, uint32_t(6)); }); });
{ double x_92041 = (-6.0);
for (; (x_92041 < 6.0); (void)(x_92041 = (x_92041 + 3.0))) {
(void)({ const Value t219865 = B14_92036; ({ const Value t219866[] = {listed({listed({Value(x_92041), Value(0.0)}), listed({Value(x_92041), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t219865, NM(49), SITE(138074), t219866, uint32_t(4)); }); });
} }
(void)({ const Value t219867 = B14_92036; ({ const Value t219868[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t219867, NM(49), SITE(138075), t219868, uint32_t(4)); }); });
(void)({ const Value t219869 = B14_92036; ({ const Value t219870[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t219869, NM(488), SITE(138076), t219870, uint32_t(6)); }); });
(void)({ const Value t219871 = B14_92036; ({ const Value t219872[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219871, NM(488), SITE(138077), t219872, uint32_t(6)); }); });
double y_92040 = 1.5;
if ((Jmod(num(sd_92039), 3.0) == 0.0)) {
{
{ double x_92042 = (-4.6);
for (; (x_92042 < 4.6); (void)(x_92042 = (x_92042 + 0.5))) {
(void)({ const Value t219874 = B14_92036; ({ const Value t219875[] = {Value(x_92042), Value(y_92040), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t219874, NM(488), SITE(138078), t219875, uint32_t(6)); }); });
} }
(void)({ const Value t219876 = B14_92036; ({ const Value t219877[] = {Value((-4.7)), Value((y_92040 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t219876, NM(488), SITE(138079), t219877, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_92039), 3.0) == 1.0)) {
{
(void)({ const Value t219878 = B14_92036; ({ const Value t219879[] = {listed({listed({Value((-6.0)), Value((y_92040 + 0.32))}), listed({Value(6.0), Value((y_92040 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t219878, NM(49), SITE(138080), t219879, uint32_t(3)); }); });
(void)({ const Value t219880 = B14_92036; ({ const Value t219881[] = {listed({listed({Value((-6.0)), Value((y_92040 + 0.7))}), listed({Value(6.0), Value((y_92040 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t219880, NM(49), SITE(138081), t219881, uint32_t(3)); }); });
for (Walk t219882(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t219882.next();) { Value x_92043 = t219882.now();
(void)({ const Value t219883 = B14_92036; ({ const Value t219884[] = {x_92043, Value(y_92040), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219883, NM(488), SITE(138082), t219884, uint32_t(5)); }); });
}
}
} else {
{ double j_92044 = 0.0;
for (; (j_92044 < 2.0); (j_92044 = (j_92044 + 1.0))) {
{ double i_92045 = 0.0;
for (; ({ double t219887 = i_92045; (t219887 < (9.0 - j_92044)); }); (i_92045 = (i_92045 + 1.0))) {
{
double x_92046 = ({ double t219888 = ((-5.0) + (i_92045 * 1.1)); (t219888 + (j_92044 * 0.55)); }); double Y_92047 = (y_92040 + (j_92044 * 0.36));
(void)({ const Value t219889 = B14_92036; ({ const Value t219890[] = {listed({listed({Value(x_92046), Value(Y_92047)}), listed({Value((x_92046 - 0.1)), Value((Y_92047 + 0.2))}), listed({Value((x_92046 + 0.1)), Value((Y_92047 + 0.38))}), listed({Value((x_92046 + 0.9)), Value((Y_92047 + 0.38))}), listed({Value((x_92046 + 1.06)), Value((Y_92047 + 0.18))}), listed({Value((x_92046 + 0.94)), Value(Y_92047)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t219889, NM(487), SITE(138083), t219890, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_92037; undefined; });
(void)({ h4_92038; undefined; });
return undefined;
}
// function 119926
Value w15350(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92092 = c.fn->held_()[0]; const Value B14_92093 = c.fn->held_()[1];  Value c2_92094 = c[0]; 
Value K2_92095 = ({ const Value t219946[] = {c2_92094, null, add(Value(3.0), i_92092), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3801, undefined, t219946, uint32_t(6)); }); double k_92096 = (1.0 - (0.5 * num(get(B14_92093, NM(126), SITE(138110)))));
(void)({ Value t219948 = get(K2_92095, NM(207), SITE(138111)); ({ const Value t219947 = Value(function(w15351, "", 1, {Value(k_92096), B14_92093}, 2)); set(t219948, NM(193), t219947, SITE(138112)); t219947; }); });
(void)f3465(K2_92095, Value(0.0), Value(1.0), ({ Obj* t219949 = object(6); copyInto(t219949, f3462(Value(((311.0 * num(i_92092)) + 17.0)))); copyInto(t219949, ((Jmod(num(i_92092), 5.0) == 4.0) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219949->put(NM(370), Value((truthy(double(i32(num(i_92092)) & i32(1.0))) ? 1.0 : (-1.0)))); t219949->put(NM(361), ({ Value t219950 = listed({TX(635), TX(637), TX(636), TX(635), TX(637), TX(1213)}); element(t219950, Jmod(num(i_92092), 6.0)); })); t219949->put(NM(80), Value(Jmod((num(i_92092) * 7.0), 97.0))); t219949->put(NM(323), Value((0.25 + (0.1 * num(get(B14_92093, NM(126), SITE(138113))))))); Value{t219949}; }), 0.0);
return undefined;
}
// x 120122
double f15367(double q2_92232, double d_92223) { 
return (q2_92232 * d_92223);
}
// sw 122354
double f15558(double i_93289, Value K2_93278, Value a2_93280) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_93278, NM(507), SITE(139880))) * 1.3) + (i_93289 * 0.8))), a2_93280))));
}
// X 122373
double f15561(double u_93306, double b_93300, Value s2_93299) { 
return ((b_93300 * std::sin((u_93306 * 2.6))) + (0.08 * std::sin(num(add(Value((u_93306 * 7.0)), s2_93299)))));
}
// crowd3 124550
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93836 = c[0]; Value X_93837 = c[1]; Value z_93838 = c[2]; Value n3_93839 = c[3]; Value seed2_93840 = c[4]; Value w_93841 = c[5]; Value t223834 = c[6]; if (t223834.undef()) t223834 = Value(object()); Value o_93842 = t223834; 
{ double j_93843 = 0.0;
for (; less(Value(j_93843), n3_93839, 0); (j_93843 = (j_93843 + 1.0))) {
(void)({ const Value t223836 = K2_93836; ({ const Value t223837[] = {add(X_93837, Value(((num(({ const Value t223838[] = {seed2_93840, Value(j_93843)}; call(G.hash_268, undefined, t223838, uint32_t(2)); })) - 0.5) * num(w_93841)))), add(z_93838, Value((0.6 * (num(({ const Value t223839[] = {seed2_93840, Value(j_93843), Value(2.0)}; call(G.hash_268, undefined, t223839, uint32_t(3)); })) - 0.5)))), ({ Obj* t223840 = object(4); copyInto(t223840, ({ const Value t223841 = K2_93836; ({ const Value t223842[] = {Value(({ double t223843 = (num(seed2_93840) * 7.0); (t223843 + j_93843); }))}; invoke(t223841, NM(578), SITE(140249), t223842, uint32_t(1)); }); })); t223840->put(NM(370), Value((less(({ const Value t223844[] = {seed2_93840, Value(j_93843), Value(3.0)}; call(G.hash_268, undefined, t223844, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t223840->put(NM(361), ({ Value t223847 = listed({TX(509), TX(636), TX(509), TX(1324)}); element(t223847, double(i32(({ Value t223846 = ({ const Value t223845[] = {seed2_93840, Value(j_93843), Value(4.0)}; call(G.hash_268, undefined, t223845, uint32_t(3)); }); (num(t223846) * (truthy(get(o_93842, NM(244), SITE(140250))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t223840, o_93842); Value{t223840}; })}; invoke(t223836, NM(579), SITE(140251), t223837, uint32_t(3)); }); });
} }
return undefined;
}
// pole2 124567
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93875 = c[0]; Value P15_93876 = c[1]; Value a2_93877 = c[2]; Value h4_93878 = c[3]; Value w_93879 = c[4]; Value hh_93880 = c[5]; Value t_93881 = c[6]; Value q2_93882 = c[7]; Value t223877 = c[8]; if (t223877.undef()) t223877 = Value(object()); Value o_93883 = t223877; 
Value f3_93884 = ({ const Value t223878[] = {K2_93875}; call(G.near6_3195, undefined, t223878, uint32_t(1)); });
(void)({ const Value t223879 = P15_93876; ({ const Value t223880[] = {listed({listed({listed({a2_93877, Value(0.0)}), listed({a2_93877, h4_93878})})}), ({ const Value t223881[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93884, undefined, t223881, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93876, NM(302), SITE(140273))))))}; invoke(t223879, NM(210), SITE(140274), t223880, uint32_t(3)); }); });
(void)({ const Value t223882[] = {K2_93875, P15_93876, Value((num(a2_93877) - (num(w_93879) / 2.0))), h4_93878, w_93879, hh_93880, t_93881, q2_93882, o_93883}; call(G.plate5_3934, undefined, t223882, uint32_t(9)); });
return undefined;
}
// bamboogrove 125610
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94208 = c[0]; Value i_94209 = c[1]; Value T6_94210 = c[2]; 
Value P15_94211 = ({ const Value t224812[] = {K2_94208, T6_94210}; call(G.at10_4036, undefined, t224812, uint32_t(2)); }); Value f3_94212 = ({ const Value t224813[] = {K2_94208}; call(G.near6_3195, undefined, t224813, uint32_t(1)); }); Value s2_94213 = get(i_94209, NM(516), SITE(140753)); Value dim15_94214 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_94216 = 0.0;
for (; (e_94216 <= 28.0); (e_94216 = (e_94216 + 1.0))) {
{
double u_94217 = (((e_94216 / 28.0) * 2.0) - 1.0);
(void)({ const Value t224815 = dim15_94214; ({ const Value t224816[] = {listed({Value(((u_94217 * 21.4) + ((std::fabs(u_94217) > 0.9) ? (0.5 * num(({ const Value t224817[] = {s2_94213, Value(3.0), Value(e_94216)}; call(G.noise_269, undefined, t224817, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_94217), 7.0))) + (1.1 * num(({ const Value t224818[] = {s2_94213, Value(5.0), Value((e_94216 * 0.8))}; call(G.noise_269, undefined, t224818, uint32_t(3)); })))))})}; invoke(t224815, NM(2), SITE(140754), t224816, uint32_t(1)); }); });
}
} }
(void)({ const Value t224819 = dim15_94214; ({ const Value t224820[] = {listed({Value(21.6), Value(0.0)})}; invoke(t224819, NM(2), SITE(140755), t224820, uint32_t(1)); }); });
(void)({ const Value t224821 = P15_94211; ({ const Value t224822[] = {dim15_94214, ({ const Value t224823 = K2_94208; ({ const Value t224824[] = {({ const Value t224825 = K2_94208; ({ const Value t224826[] = {({ const Value t224827 = get(K2_94208, NM(207), SITE(140756)); ({ const Value t224828[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t224827, NM(193), SITE(140757), t224828, uint32_t(1)); }); }), G.BLACK21_3911, Value(0.3)}; invoke(t224825, NM(480), SITE(140758), t224826, uint32_t(3)); }); })}; invoke(t224823, NM(479), SITE(140759), t224824, uint32_t(1)); }); }), Value(false)}; invoke(t224821, NM(487), SITE(140760), t224822, uint32_t(3)); }); });
{ double q2_94218 = 0.0;
for (; (q2_94218 < 3.0); (q2_94218 = (q2_94218 + 1.0))) {
{
Value l_94219 = Value(array()); Value n3_94220 = ({ Value t224830 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t224830, q2_94218); });
{ double e_94221 = 0.0;
for (; less(Value(e_94221), n3_94220, 0); (e_94221 = (e_94221 + 1.0))) {
{
double x_94222 = ((-21.0) + ((42.0 * ({ double t224833 = e_94221; (t224833 + (0.8 * num(({ const Value t224832[] = {s2_94213, Value(e_94221), Value(q2_94218)}; call(G.hash_268, undefined, t224832, uint32_t(3)); })))); })) / num(n3_94220))); double sw_94223 = ({ double t224838 = (({ double t224836 = (0.5 + (0.5 * q2_94218)); (t224836 * std::sin(({ double t224835 = ({ double t224834 = (num(get(K2_94208, NM(507), SITE(140761))) * 0.5); (t224834 + (e_94221 * 0.7)); }); (t224835 + q2_94218); }))); }) * 0.22); (t224838 * (1.0 + (num(({ const Value t224837 = get(get(K2_94208, NM(504), SITE(140762)), NM(505), SITE(140763)); truthy(t224837) ? t224837 : Value(0.0); })) * 0.1))); }); double h4_94224 = (15.0 + (4.0 * num(({ const Value t224839[] = {s2_94213, Value(e_94221), Value((q2_94218 + 5.0))}; call(G.hash_268, undefined, t224839, uint32_t(3)); }))));
(void)({ const Value t224840 = l_94219; ({ const Value t224841[] = {listed({listed({Value(x_94222), Value(0.0)}), listed({Value((x_94222 + (sw_94223 * 0.3))), Value((h4_94224 * 0.5))}), listed({Value(((x_94222 + sw_94223) + (0.6 * (num(({ const Value t224842[] = {s2_94213, Value(e_94221), Value(9.0)}; call(G.hash_268, undefined, t224842, uint32_t(3)); })) - 0.5)))), Value(h4_94224)})})}; invoke(t224840, NM(2), SITE(140764), t224841, uint32_t(1)); }); });
}
} }
(void)({ const Value t224843 = P15_94211; ({ const Value t224844[] = {l_94219, ({ const Value t224845 = K2_94208; ({ const Value t224846[] = {({ const Value t224847 = K2_94208; ({ const Value t224848[] = {({ const Value t224849 = get(K2_94208, NM(207), SITE(140765)); ({ const Value t224850[] = {({ Value t224851 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t224851, q2_94218); })}; invoke(t224849, NM(193), SITE(140766), t224850, uint32_t(1)); }); }), get(get(K2_94208, NM(207), SITE(140767)), NM(104), SITE(140768)), Value(0.14)}; invoke(t224847, NM(480), SITE(140769), t224848, uint32_t(3)); }); })}; invoke(t224845, NM(479), SITE(140770), t224846, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t224852 = (0.09 + (0.045 * q2_94218)); (t224852 * num(get(P15_94211, NM(302), SITE(140771)))); })))}; invoke(t224843, NM(210), SITE(140772), t224844, uint32_t(3)); }); });
}
} }
{ double e_94225 = 0.0;
for (; (e_94225 < 18.0); (e_94225 = (e_94225 + 1.0))) {
(void)({ const Value t224854 = P15_94211; ({ const Value t224855[] = {({ const Value t224856[] = {add(s2_94213, Value(e_94225)), Value(((-21.0) + ((42.0 * (e_94225 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t224857[] = {s2_94213, Value(e_94225), Value(3.0)}; call(G.hash_268, undefined, t224857, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3211, undefined, t224856, uint32_t(7)); }), ({ const Value t224858[] = {({ Value t224859 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t224859, Jmod(e_94225, 3.0)); })}; call(f3_94212, undefined, t224858, uint32_t(1)); }), Value(false)}; invoke(t224854, NM(487), SITE(140773), t224855, uint32_t(3)); }); });
} }
if (!truthy(get(K2_94208, NM(757), SITE(140774)))) {
(void)({ const Value t224860 = P15_94211; ({ const Value t224861[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t224862[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_94212, undefined, t224862, uint32_t(1)); }), Value(false)}; invoke(t224860, NM(487), SITE(140775), t224861, uint32_t(3)); }); });
}
Value fe_94215 = Value(array());
{ double e_94226 = 0.0;
for (; (e_94226 < 42.0); (e_94226 = (e_94226 + 1.0))) {
if ((std::fabs(((-21.0) + e_94226)) > 3.0)) {
(void)({ const Value t224864 = fe_94215; ({ const Value t224865[] = {listed({listed({Value(((-21.0) + e_94226)), Value(0.0)}), listed({Value(((-20.8) + e_94226)), Value(1.5)})})}; invoke(t224864, NM(2), SITE(140776), t224865, uint32_t(1)); }); });
}
} }
(void)({ const Value t224866 = P15_94211; ({ const Value t224867[] = {fe_94215, ({ const Value t224868[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_94212, undefined, t224868, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_94211, NM(302), SITE(140777))))))}; invoke(t224866, NM(210), SITE(140778), t224867, uint32_t(3)); }); });
(void)({ const Value t224869 = P15_94211; ({ const Value t224870[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t224871[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_94212, undefined, t224871, uint32_t(1)); }), Value(1.2)}; invoke(t224869, NM(210), SITE(140779), t224870, uint32_t(3)); }); });
if (less(get(get(K2_94208, NM(207), SITE(140780)), NM(502), SITE(140781)), Value(0.3), 1)) {
{
(void)({ const Value t224872[] = {K2_94208, get(i_94209, NM(103), SITE(140782)), get(i_94209, NM(522), SITE(140783)), Value(1.0), s2_94213, Value(1.0)}; call(G.crowd3_4038, undefined, t224872, uint32_t(6)); });
(void)({ const Value t224873[] = {K2_94208, get(i_94209, NM(103), SITE(140784)), Value((num(get(i_94209, NM(522), SITE(140785))) - 0.8)), s2_94213, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4040, undefined, t224873, uint32_t(7)); });
}
}
return undefined;
}
// diamond 126459
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94724 = c[0]; Value P15_94725 = c[1]; Value a2_94726 = c[2]; Value b_94727 = c[3]; Value r4_94728 = c[4]; Value draw5_94729 = c[5]; 
(void)({ const Value t226267 = P15_94725; ({ const Value t226268[] = {listed({listed({Value((num(a2_94726) - num(r4_94728))), b_94727}), listed({a2_94726, add(b_94727, r4_94728)}), listed({add(a2_94726, r4_94728), b_94727}), listed({a2_94726, Value((num(b_94727) - num(r4_94728)))})}), ({ const Value t226270 = ({ const Value t226269[] = {K2_94724}; call(G.near6_3195, undefined, t226269, uint32_t(1)); }); ({ const Value t226271[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t226270, undefined, t226271, uint32_t(1)); }); })}; invoke(t226267, NM(487), SITE(141505), t226268, uint32_t(2)); }); });
(void)({ Value t226273; t226273 = ({ const Value t226274 = draw5_94729; if (t226274.none()) goto L226272; call(t226274, undefined, nullptr, uint32_t(0)); }); L226272: t226273; });
return undefined;
}
// granny 126633
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94841 = c[0]; Value q2_94842 = c[1]; Value T6_94843 = c[2]; 
(void)({ const Value t226619[] = {K2_94841, get(q2_94842, NM(103), SITE(141700)), get(q2_94842, NM(522), SITE(141701)), get(q2_94842, NM(532), SITE(141702)), Value(30.0), Value(0.5), Value(object()), Value(function(w15809, "", 3, {K2_94841, q2_94842, T6_94843}, 2))}; call(G.goes_4040, undefined, t226619, uint32_t(8)); });
return undefined;
}
// shovellers 127422
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95437 = c[0]; Value q2_95438 = c[1]; Value T6_95439 = c[2]; 
Value P15_95440 = ({ const Value t228404[] = {K2_95437, T6_95439}; call(G.at11_4075, undefined, t228404, uint32_t(2)); }); Value w_95441 = ({ const Value t228405 = K2_95437; ({ const Value t228406[] = {({ const Value t228407 = K2_95437; ({ const Value t228408[] = {({ const Value t228409 = get(K2_95437, NM(207), SITE(142728)); ({ const Value t228410[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228409, NM(193), SITE(142729), t228410, uint32_t(1)); }); }), get(get(K2_95437, NM(207), SITE(142730)), NM(104), SITE(142731)), Value(0.1)}; invoke(t228407, NM(480), SITE(142732), t228408, uint32_t(3)); }); })}; invoke(t228405, NM(479), SITE(142733), t228406, uint32_t(1)); }); }); Value f3_95442 = ({ const Value t228411[] = {K2_95437}; call(G.near6_3195, undefined, t228411, uint32_t(1)); });
(void)({ const Value t228412 = P15_95440; ({ const Value t228413[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_95441}; invoke(t228412, NM(722), SITE(142734), t228413, uint32_t(2)); }); });
{ double j_95443 = 0.0;
for (; (j_95443 < 2.0); (j_95443 = (j_95443 + 1.0))) {
{
(void)({ const Value t228415 = K2_95437; ({ const Value t228416[] = {({ Value t228417 = get(q2_95438, NM(103), SITE(142735)); add(t228417, Value((j_95443 * (-1.8)))); }), get(q2_95438, NM(522), SITE(142736)), ({ Obj* t228418 = object(6); copyInto(t228418, ({ const Value t228419 = K2_95437; ({ const Value t228420[] = {({ Value t228421 = get(q2_95438, NM(532), SITE(142737)); add(t228421, Value(j_95443)); })}; invoke(t228419, NM(578), SITE(142738), t228420, uint32_t(1)); }); })); t228418->put(NM(361), TX(1080)); t228418->put(NM(507), Value(({ double t228422 = (num(get(K2_95437, NM(507), SITE(142739))) * 0.5); (t228422 + (j_95443 * 1.6)); }))); t228418->put(NM(370), Value(1.0)); t228418->put(NM(297), Value(3.0)); t228418->put(NM(597), ({ Value t228423 = listed({TX(13750), TX(13812)}); element(t228423, j_95443); })); Value{t228418}; })}; invoke(t228415, NM(579), SITE(142740), t228416, uint32_t(3)); }); });
(void)({ const Value t228424 = P15_95440; ({ const Value t228425[] = {listed({listed({listed({Value(((j_95443 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_95443 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t228426[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95442, undefined, t228426, uint32_t(1)); }), Value(1.3)}; invoke(t228424, NM(210), SITE(142741), t228425, uint32_t(3)); }); });
(void)({ const Value t228427 = P15_95440; ({ const Value t228428[] = {Value(((j_95443 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t228429[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95442, undefined, t228429, uint32_t(1)); })}; invoke(t228427, NM(488), SITE(142742), t228428, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 130622
Value w16117(const Call& c) { (void)c;   const Value X_96321 = c.fn->held_()[0]; const Value d_96322 = c.fn->held_()[1]; const Value k_96323 = c.fn->held_()[2];  Value s2_96324 = c[0]; 
double e_96325 = (num(s2_96324) - num(X_96321));
return Value((((e_96325 > (-2.0)) && (e_96325 < 70.0)) && less(d_96322, Value((7.0 + (((std::fabs(num(k_96323)) * e_96325) * (70.0 - e_96325)) * 0.5))), 0)));
}
// b 131211
Value f16147(Value v_96557, Value d_96558, Value a2_96524, Value m3_96526, double y2_96554) { 
return ({ const Value t230278[] = {add(m3_96526, element(v_96557, 0.0)), element(v_96557, 1.0), add(Value(y2_96554), d_96558)}; call(a2_96524, undefined, t230278, uint32_t(3)); });
}
// head6 131289
Value f16163(double d_96668, double k_96669, Value a2_96613, double s2_96626, double o_96627, Value g_96628, Value red_96619, Value L5_96611) { Globals& G = *now_; 
Value c2_96671 = ({ const Value t230487[] = {red_96619, Value(k_96669)}; call(G.dim7_4295, undefined, t230487, uint32_t(2)); }); Value l_96672 = listed({f16164(1.5, 10.6, a2_96613, s2_96626, d_96668, o_96627, g_96628), f16164(1.5, 12.2, a2_96613, s2_96626, d_96668, o_96627, g_96628), f16164((-1.6), 12.2, a2_96613, s2_96626, d_96668, o_96627, g_96628), f16164((-1.6), 10.6, a2_96613, s2_96626, d_96668, o_96627, g_96628)});
(void)({ const Value t230488 = L5_96611; ({ Arr* t230489 = array(3); spread(t230489, ((k_96669 == 1.0) ? ({ const Value t230490 = l_96672; invoke(t230490, NM(59), SITE(144050), nullptr, uint32_t(0)); }) : l_96672)); t230489->push(c2_96671); t230489->push(Value(3.0)); const Value t230489r = invoke(t230488, NM(767), SITE(144051), t230489->a, uint32_t(t230489->n)); keep(t230489); t230489r; }); });
Value t_96673 = listed({f16164((-1.6), 9.9, a2_96613, s2_96626, d_96668, o_96627, g_96628), f16164((-1.6), 12.9, a2_96613, s2_96626, d_96668, o_96627, g_96628), f16164((-3.6), 11.4, a2_96613, s2_96626, d_96668, o_96627, g_96628), f16164((-3.6), 11.4, a2_96613, s2_96626, d_96668, o_96627, g_96628)});
(void)({ const Value t230491 = L5_96611; ({ Arr* t230492 = array(3); spread(t230492, ((k_96669 == 1.0) ? t_96673 : listed({element(t_96673, 1.0), element(t_96673, 0.0), element(t_96673, 2.0), element(t_96673, 3.0)}))); t230492->push(c2_96671); t230492->push(Value(3.0)); const Value t230492r = invoke(t230491, NM(767), SITE(144052), t230492->a, uint32_t(t230492->n)); keep(t230492); t230492r; }); });
return undefined;
}
// dim9 132304
Value w16252(const Call& c) { (void)c;     Value c2_97202 = c[0]; Value k_97203 = c[1]; 
return listed({Value((num(element(c2_97202, 0.0)) * num(k_97203))), Value((num(element(c2_97202, 1.0)) * num(k_97203))), Value((num(element(c2_97202, 2.0)) * num(k_97203)))});
}
// banyan 133316
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97561 = c[0]; Value d_97562 = c[1]; Value h4_97563 = c[2]; Value t231777 = c[3]; if (t231777.undef()) t231777 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97564 = t231777; 
(void)({ const Value t231778 = self; ({ const Value t231779[] = {X_97561, d_97562}; invoke(t231778, NM(81), SITE(144791), t231779, uint32_t(2)); }); });
double w_97565 = (num(h4_97563) * 0.75);
for (Walk t231780(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t231780.next();) { const Value t231781 = listOf(t231780.now()); Value e_97566 = element(t231781, 0.0); Value g_97567 = element(t231781, 1.0); Value q2_97568 = element(t231781, 2.0);
(void)({ const Value t231782 = self; ({ const Value t231783[] = {Value(({ Value t231784 = add(X_97561, e_97566); (num(t231784) - (num(q2_97568) / 2.0)); })), ({ Value t231785 = add(X_97561, e_97566); add(t231785, Value((num(q2_97568) / 2.0))); }), Value(({ Value t231786 = add(d_97562, g_97567); (num(t231786) - (num(q2_97568) / 2.0)); })), ({ Value t231787 = add(d_97562, g_97567); add(t231787, Value((num(q2_97568) / 2.0))); }), Value(0.0), Value((num(h4_97563) * 0.55)), ({ const Value t231788[] = {get(G.C2_4392, NM(52), SITE(144792)), Value((0.9 + (0.2 * num(q2_97568))))}; call(G.dim10_4391, undefined, t231788, uint32_t(2)); })}; invoke(t231782, NM(488), SITE(144793), t231783, uint32_t(7)); }); });
}
{ double i_97569 = 0.0;
for (; (i_97569 < 9.0); (i_97569 = (i_97569 + 1.0))) {
{
double a2_97570 = (((i_97569 / 9.0) * M_PI) * 2.0); double u_97571 = (0.35 + (0.6 * num(({ const Value t231790[] = {Value(i_97569), Value(671.0), X_97561}; call(G.hash_268, undefined, t231790, uint32_t(3)); }))));
(void)({ const Value t231791 = self; ({ const Value t231792[] = {add(X_97561, Value(((std::cos(a2_97570) * w_97565) * u_97571))), add(d_97562, Value((((std::sin(a2_97570) * w_97565) * u_97571) * 0.7))), Value((truthy(Jmod(i_97569, 3.0)) ? (num(h4_97563) * 0.2) : 0.0)), Value((num(h4_97563) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97569, 3.0) == 0.0))))), ({ const Value t231793[] = {get(G.C2_4392, NM(52), SITE(144794)), Value(0.86)}; call(G.dim10_4391, undefined, t231793, uint32_t(2)); })}; invoke(t231791, NM(700), SITE(144795), t231792, uint32_t(6)); }); });
}
} }
{ double i_97572 = 0.0;
for (; (i_97572 < 9.0); (i_97572 = (i_97572 + 1.0))) {
{
double a2_97573 = (((i_97572 / 8.0) * M_PI) * 2.0); double q2_97574 = ((i_97572 == 8.0) ? 0.0 : (w_97565 * 0.62));
(void)({ const Value t231795 = self; ({ const Value t231796[] = {add(X_97561, Value((std::cos(a2_97573) * q2_97574))), Value((num(h4_97563) * ((i_97572 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97572 * 2.1))))))), add(d_97562, Value(((std::sin(a2_97573) * q2_97574) * 0.72))), Value((num(h4_97563) * (0.26 + (0.05 * num(({ const Value t231797[] = {Value(i_97572), Value(672.0), X_97561}; call(G.hash_268, undefined, t231797, uint32_t(3)); })))))), ({ const Value t231798[] = {c2_97564, Value((0.84 + (0.24 * num(({ const Value t231799[] = {Value(i_97572), Value(673.0), X_97561}; call(G.hash_268, undefined, t231799, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t231798, uint32_t(2)); }), Value(0.62)}; invoke(t231795, NM(261), SITE(144796), t231796, uint32_t(6)); }); });
}
} }
return undefined;
}
// tank 133408
Value w16316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97621 = c[0]; Value d_97622 = c[1]; Value t231927 = c[2]; if (t231927.undef()) t231927 = Value(13.0); Value h4_97623 = t231927; Value t231928 = c[3]; if (t231928.undef()) t231928 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97624 = t231928; 
(void)({ const Value t231929 = self; ({ const Value t231930[] = {X_97621, d_97622}; invoke(t231929, NM(81), SITE(144849), t231930, uint32_t(2)); }); });
double r4_97625 = 2.6;
for (Walk t231931(listed({Value((-1.7)), Value(1.7)})); t231931.next();) { Value a2_97626 = t231931.now();
for (Walk t231932(listed({Value((-1.7)), Value(1.7)})); t231932.next();) { Value e_97627 = t231932.now();
(void)({ const Value t231933 = self; ({ const Value t231934[] = {Value((num(add(X_97621, a2_97626)) - 0.2)), add(add(X_97621, a2_97626), Value(0.2)), Value((num(add(d_97622, e_97627)) - 0.2)), add(add(d_97622, e_97627), Value(0.2)), Value(0.0), h4_97623, ({ const Value t231935[] = {c2_97624, Value(0.84)}; call(G.dim10_4391, undefined, t231935, uint32_t(2)); })}; invoke(t231933, NM(488), SITE(144850), t231934, uint32_t(7)); }); });
}
}
for (Walk t231936(listed({Value((num(h4_97623) * 0.33)), Value((num(h4_97623) * 0.66))})); t231936.next();) { Value y_97628 = t231936.now();
(void)({ const Value t231937 = self; ({ const Value t231938[] = {Value((num(X_97621) - 1.8)), add(X_97621, Value(1.8)), Value((num(d_97622) - 1.8)), add(d_97622, Value(1.8)), y_97628, add(y_97628, Value(0.25)), ({ const Value t231939[] = {c2_97624, Value(0.78)}; call(G.dim10_4391, undefined, t231939, uint32_t(2)); })}; invoke(t231937, NM(488), SITE(144851), t231938, uint32_t(7)); }); });
}
{ double i_97629 = 0.0;
for (; (i_97629 < 8.0); (i_97629 = (i_97629 + 1.0))) {
{
double a2_97630 = ((((i_97629 + 0.5) / 8.0) * M_PI) * 2.0); double b_97631 = (a2_97630 + (M_PI / 4.0)); double f3_97633 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97630 + 0.4))))));
if ((!truthy(get(self, NM(1850), SITE(144852))) && (std::sin(((a2_97630 + b_97631) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231941 = self; ({ const Value t231942[] = {listed({f16317(a2_97630, r4_97625, h4_97623, X_97621, d_97622), f16317(b_97631, r4_97625, h4_97623, X_97621, d_97622), f16317(b_97631, r4_97625, add(h4_97623, Value(3.0)), X_97621, d_97622), f16317(a2_97630, r4_97625, add(h4_97623, Value(3.0)), X_97621, d_97622)}), ({ const Value t231943[] = {c2_97624, Value(f3_97633)}; call(G.dim10_4391, undefined, t231943, uint32_t(2)); })}; invoke(t231941, NM(169), SITE(144853), t231942, uint32_t(2)); }); });
(void)({ const Value t231944 = self; ({ const Value t231945[] = {listed({f16317(a2_97630, (r4_97625 + 0.02), add(h4_97623, Value(2.2)), X_97621, d_97622), f16317(b_97631, (r4_97625 + 0.02), add(h4_97623, Value(2.2)), X_97621, d_97622), f16317(b_97631, (r4_97625 + 0.02), add(h4_97623, Value(2.7)), X_97621, d_97622), f16317(a2_97630, (r4_97625 + 0.02), add(h4_97623, Value(2.7)), X_97621, d_97622)}), ({ const Value t231946[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97633)}; call(G.dim10_4391, undefined, t231946, uint32_t(2)); })}; invoke(t231944, NM(169), SITE(144854), t231945, uint32_t(2)); }); });
(void)({ const Value t231947 = self; ({ const Value t231948[] = {listed({f16317(a2_97630, r4_97625, add(h4_97623, Value(3.0)), X_97621, d_97622), f16317(b_97631, r4_97625, add(h4_97623, Value(3.0)), X_97621, d_97622), f16317(b_97631, 0.2, add(h4_97623, Value(4.0)), X_97621, d_97622), f16317(a2_97630, 0.2, add(h4_97623, Value(4.0)), X_97621, d_97622)}), ({ const Value t231949[] = {c2_97624, Value((f3_97633 * 1.05))}; call(G.dim10_4391, undefined, t231949, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231947, NM(169), SITE(144855), t231948, uint32_t(4)); }); });
}
} }
for (Walk t231950(listed({Value((-0.2)), Value(0.2)})); t231950.next();) { Value e_97637 = t231950.now();
(void)({ const Value t231951 = self; ({ const Value t231952[] = {add(add(X_97621, Value(1.95)), e_97637), Value((num(d_97622) - 1.95)), Value(0.0), h4_97623, Value(0.05), get(G.C2_4392, NM(1848), SITE(144856))}; invoke(t231951, NM(700), SITE(144857), t231952, uint32_t(6)); }); });
}
{ double i_97638 = 0.0;
for (; ({ double t231954 = i_97638; (t231954 < (num(h4_97623) / 0.8)); }); (i_97638 = (i_97638 + 1.0))) {
(void)({ const Value t231955 = self; ({ const Value t231956[] = {add(X_97621, Value(1.75)), add(X_97621, Value(2.15)), Value((0.4 + (i_97638 * 0.8))), Value((0.45 + (i_97638 * 0.8))), Value((num(d_97622) - 1.95)), get(G.C2_4392, NM(1848), SITE(144858))}; invoke(t231955, NM(568), SITE(144859), t231956, uint32_t(6)); }); });
} }
return undefined;
}
// scaffold 133480
Value w16321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97674 = c[0]; Value w_97675 = c[1]; Value d_97676 = c[2]; Value t232057 = c[3]; if (t232057.undef()) t232057 = Value(2.0); Value levels_97677 = t232057; 
(void)({ const Value t232058 = self; ({ const Value t232059[] = {add(X_97674, Value((num(w_97675) / 2.0))), d_97676}; invoke(t232058, NM(81), SITE(144901), t232059, uint32_t(2)); }); });
Value bam_97678 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_97679 = std::ceil((num(w_97675) / 2.2)); double H7_97680 = ((num(levels_97677) * 1.75) + 1.1);
for (Walk t232060(listed({d_97676, add(d_97676, Value(1.3))})); t232060.next();) { Value e_97681 = t232060.now();
{ double i_97682 = 0.0;
for (; (i_97682 <= n3_97679); (i_97682 = (i_97682 + 1.0))) {
{
Value x_97683 = add(X_97674, Value(((i_97682 * num(w_97675)) / n3_97679)));
(void)({ const Value t232062 = self; ({ const Value t232063[] = {x_97683, e_97681, Value(0.0), Value((H7_97680 + (0.25 * std::sin(num(add(Value((i_97682 * 5.3)), e_97681)))))), Value(0.085), ({ const Value t232064[] = {bam_97678, Value((equal(e_97681, d_97676) ? 1.0 : 0.84))}; call(G.dim10_4391, undefined, t232064, uint32_t(2)); })}; invoke(t232062, NM(700), SITE(144902), t232063, uint32_t(6)); }); });
}
} }
}
{ double l_97684 = 0.0;
for (; less(Value(l_97684), levels_97677, 0); (l_97684 = (l_97684 + 1.0))) {
{
double y_97685 = (1.75 + (l_97684 * 1.75));
for (Walk t232066(listed({Value((num(d_97676) - 0.05)), add(d_97676, Value(1.35))})); t232066.next();) { Value e_97686 = t232066.now();
{
(void)({ const Value t232067 = self; ({ const Value t232068[] = {Value((num(X_97674) - 0.4)), Value((y_97685 - 0.12)), e_97686, add(add(X_97674, w_97675), Value(0.35)), Value((y_97685 - 0.08)), e_97686, Value(0.08), ({ const Value t232069[] = {bam_97678, Value(0.94)}; call(G.dim10_4391, undefined, t232069, uint32_t(2)); })}; invoke(t232067, NM(146), SITE(144903), t232068, uint32_t(8)); }); });
(void)({ const Value t232070 = self; ({ const Value t232071[] = {Value((num(X_97674) - 0.3)), Value((y_97685 + 0.82)), e_97686, add(add(X_97674, w_97675), Value(0.4)), Value((y_97685 + 0.86)), e_97686, Value(0.07), ({ const Value t232072[] = {bam_97678, Value(0.9)}; call(G.dim10_4391, undefined, t232072, uint32_t(2)); })}; invoke(t232070, NM(146), SITE(144904), t232071, uint32_t(8)); }); });
}
}
(void)({ const Value t232073 = self; ({ const Value t232074[] = {Value((num(X_97674) - 0.1)), add(add(X_97674, w_97675), Value(0.1)), add(d_97676, Value(0.05)), add(d_97676, Value(1.2)), Value((y_97685 - 0.04)), Value((y_97685 + 0.03)), ({ const Value t232075[] = {get(G.C2_4392, NM(53), SITE(144905)), Value((1.0 + (0.1 * l_97684)))}; call(G.dim10_4391, undefined, t232075, uint32_t(2)); })}; invoke(t232073, NM(488), SITE(144906), t232074, uint32_t(7)); }); });
{ Value x_97687 = add(X_97674, Value(0.4));
for (; ({ Value t232077 = x_97687; less(t232077, Value((num(add(X_97674, w_97675)) - 0.2)), 0); }); (void)(x_97687 = add(x_97687, Value(0.78)))) {
if (less(({ const Value t232078 = self; invoke(t232078, NM(61), SITE(144907), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t232079 = self; ({ const Value t232080[] = {x_97687, add(d_97676, Value(0.5)), Value((y_97685 + 0.04)), Value((less(({ const Value t232081 = self; invoke(t232081, NM(61), SITE(144908), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t232079, NM(1785), SITE(144909), t232080, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t232082 = self; ({ const Value t232083[] = {X_97674, Value(0.2), Value((num(d_97676) - 0.07)), add(X_97674, Value((num(w_97675) * 0.5))), Value((H7_97680 - 0.9)), Value((num(d_97676) - 0.07)), Value(0.07), ({ const Value t232084[] = {bam_97678, Value(0.96)}; call(G.dim10_4391, undefined, t232084, uint32_t(2)); })}; invoke(t232082, NM(146), SITE(144910), t232083, uint32_t(8)); }); });
return undefined;
}
// cart 133836
Value w16368(const Call& c) { (void)c;   Box* MAKE_97864 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97853 = c.fn->held_()[1]; const Value a2_97854 = c.fn->held_()[2]; const Value b_97855 = c.fn->held_()[3]; const Value g_97856 = c.fn->held_()[4]; const Value S44_97859 = c.fn->held_()[5];  Value A3_97973 = c[0]; Value B14_97974 = c[1]; 
(void)({ const Value t232612 = MAKE_97864->v; ({ const Value t232613[] = {A3_97973, B14_97974}; invoke(t232612, NM(1782), SITE(145129), t232613, uint32_t(2)); }); });
(void)f16347(A3_97973, B14_97974, 13.0, Value(function(w16369, "", 3, {B14_97974, K2_97853}, 2)), a2_97854, b_97855, g_97856, S44_97859);
return undefined;
}
// function 136007
Value w16483(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98496 = c.fn->held_()[0]; const double k_98501 = num(c.fn->held_()[1]);  const Value t234317 = listOf(c[0]); Value x_98511 = element(t234317, 0.0); Value y_98512 = element(t234317, 1.0); Value i_98513 = c[1]; 
return ({ const Value t234318 = c2_98496; const Value t234319 = element(t234318, (truthy(i_98513) ? TX(257) : TX(258))); ({ const Value t234320[] = {Value(({ double t234321 = (G.CELL16_4479 / 2.0); (t234321 + (num(x_98511) * k_98501)); })), Value(({ double t234322 = (G.CELL16_4479 - 1.0); (t234322 - (num(y_98512) * k_98501)); }))}; call(t234319, t234318, t234320, uint32_t(2)); }); });
}
// pt 136299
Value f16528(Value f3_98771, Value o_98772, Value u_98773, Value out10_98751) { Globals& G = *now_; 
Value b_98774 = ({ const Value t234807[] = {f3_98771, o_98772}; call(G.lay3_4171, undefined, t234807, uint32_t(2)); });
return listed({({ Value t234808 = get(f3_98771, NM(7), SITE(146515)); add(t234808, element(b_98774, 0.0)); }), add(Value(({ Value t234809 = get(f3_98771, NM(552), SITE(146516)); (num(t234809) - num(get(out10_98751, NM(8), SITE(146517)))); })), u_98773), ({ Value t234810 = get(f3_98771, NM(522), SITE(146518)); add(t234810, element(b_98774, 1.0)); })});
}
Value w16528(const Call& c) { (void)c; const Value out10_98751 = c.fn->held_()[0]; return Value(f16528(c[0], c[1], c[2], out10_98751)); }
// function 136413
Value w16561(const Call& c) { (void)c;     Value f3_98913 = c[0]; 
return add(get(f3_98913, NM(770), SITE(146617)), Value(0.8));
}
// function 136607
Value w16605(const Call& c) { (void)c;   const Value L5_99133 = c.fn->held_()[0]; const Value pt_99135 = c.fn->held_()[1]; const Value f3_99171 = c.fn->held_()[2]; const Value c2_99172 = c.fn->held_()[3];  Value A3_99173 = c[0]; Value B14_99174 = c[1]; Value C7_99175 = c[2]; Value D11_99176 = c[3]; 
return ({ const Value t235415 = L5_99133; ({ const Value t235416[] = {({ Arr* t235417 = array(2); t235417->push(f3_99171); spread(t235417, A3_99173); const Value t235417r = call(pt_99135, undefined, t235417->a, uint32_t(t235417->n)); keep(t235417); t235417r; }), ({ Arr* t235418 = array(2); t235418->push(f3_99171); spread(t235418, B14_99174); const Value t235418r = call(pt_99135, undefined, t235418->a, uint32_t(t235418->n)); keep(t235418); t235418r; }), ({ Arr* t235419 = array(2); t235419->push(f3_99171); spread(t235419, C7_99175); const Value t235419r = call(pt_99135, undefined, t235419->a, uint32_t(t235419->n)); keep(t235419); t235419r; }), ({ Arr* t235420 = array(2); t235420->push(f3_99171); spread(t235420, D11_99176); const Value t235420r = call(pt_99135, undefined, t235420->a, uint32_t(t235420->n)); keep(t235420); t235420r; }), c2_99172, Value(18.0)}; invoke(t235415, NM(767), SITE(146778), t235416, uint32_t(6)); }); });
}
// function 136873
Value w16687(const Call& c) { (void)c;   const Value o_99565 = c.fn->held_()[0]; const Value e_99573 = c.fn->held_()[1];  Value f3_99576 = c[0]; 
return add(({ const Value t235933[] = {f3_99576}; call(o_99565, undefined, t235933, uint32_t(1)); }), e_99573);
}
// P15 136945
Value f16710(double e_99699, double r4_99700, Value pt_99695, Value f3_99696, Value o_99697, Value wd_99689) { 
Value p_99701 = ({ const Value t236047[] = {f3_99696, add(o_99697, Value(((std::sin(e_99699) * r4_99700) * 34.0))), Value((-0.18))}; call(pt_99695, undefined, t236047, uint32_t(3)); }); double d_99702 = (((std::cos(e_99699) * r4_99700) * num(wd_99689)) * 0.8);
return listed({({ Value t236048 = element(p_99701, 0.0); add(t236048, Value((num(get(f3_99696, NM(126), SITE(147173))) * d_99702))); }), element(p_99701, 1.0), Value(({ Value t236049 = element(p_99701, 2.0); (num(t236049) - (num(get(f3_99696, NM(186), SITE(147174))) * d_99702)); }))});
}
// function 137328
Value w16762(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99976 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99977 = c[0]; 
return ({ const Value t236525[] = {i_99976->v, B14_99977}; call(G.lockHull_3803, undefined, t236525, uint32_t(2)); });
}
// without3 137862
Value w16798(const Call& c) { Globals& G = *now_; (void)c;     Value l_100145 = c[0]; Value q2_100146 = c[1]; 
Value left_100147 = Value(array()); Value gone2_100148 = Value(array());
for (Walk t236743(l_100145); t236743.next();) { Value p_100149 = t236743.now();
{
{ double i_100150 = 0.0;
for (; truthy(({ const bool t236746 = ({ double t236745 = i_100150; less(Value(t236745), lengthOf(q2_100146, SITE(147834)), 0); }); !t236746 ? Value(t236746) : p_100149; })); (i_100150 = (i_100150 + 1.0))) {
{
Value a2_100151 = element(q2_100146, i_100150); Value b_100152 = element(q2_100146, ({ double t236747 = (i_100150 + 1.0); Jmod(t236747, num(lengthOf(q2_100146, SITE(147835)))); })); Value o_100153 = ({ const Value t236748[] = {p_100149, a2_100151, b_100152, Value((-1.0))}; call(G.half2_4527, undefined, t236748, uint32_t(4)); });
if (truthy(o_100153)) {
(void)({ const Value t236749 = left_100147; ({ const Value t236750[] = {o_100153}; invoke(t236749, NM(2), SITE(147836), t236750, uint32_t(1)); }); });
}
(void)(p_100149 = ({ const Value t236751[] = {p_100149, a2_100151, b_100152, Value(1.0)}; call(G.half2_4527, undefined, t236751, uint32_t(4)); }));
}
} }
if (truthy(p_100149)) {
(void)({ const Value t236752 = gone2_100148; ({ const Value t236753[] = {p_100149}; invoke(t236752, NM(2), SITE(147837), t236753, uint32_t(1)); }); });
}
}
}
return listed({left_100147, gone2_100148});
}
// step 138977
Value w16857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_100253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_100259 = c[0]; Value pos_100260 = c[1]; Value phase2_100261 = c[2]; 
if ((less(pos_100260, Value((num(get(self, NM(1313), SITE(147995))) - 3.0)), 0) || less(phase2_100261, get(self, NM(2875), SITE(147996)), 0))) {
(void)({ const Value t236940 = self; invoke(t236940, NM(1136), SITE(147997), nullptr, uint32_t(0)); });
}
(void)({ const Value t236941 = pos_100260; set(self, NM(1313), t236941, SITE(147998)); t236941; });
(void)({ const Value t236942 = phase2_100261; set(self, NM(2875), t236942, SITE(147999)); t236942; });
(void)({ const Value t236943 = self; const Value t236945 = get(t236943, NM(174), SITE(148000)); const Value t236946 = add(t236945, dt_100259); set(t236943, NM(174), t236946, SITE(148001)); t236946; });
Value what_100262 = ({ const Value t236948 = ({ const Value t236947[] = {pos_100260, phase2_100261}; call(G.call_4563, undefined, t236947, uint32_t(2)); }); set(self, NM(603), t236948, SITE(148002)); t236948; }); Value Q6_100264 = ({ const Value t236949 = _Helper_100253->v; ({ const Value t236950[] = {what_100262, get(self, NM(174), SITE(148003)), pos_100260}; invoke(t236949, NM(737), SITE(148004), t236950, uint32_t(3)); }); }); Value P15_100265 = ({ const Value t236952 = self; Value t236951 = get(t236952, NM(892), SITE(148005)); if (!truthy(t236951)) { t236951 = Q6_100264; set(t236952, NM(892), t236951, SITE(148006)); } t236951; });
(void)({ const Value t236953 = get(Q6_100264, NM(116), SITE(148007)); set(self, NM(116), t236953, SITE(148008)); t236953; });
(void)({ const Value t236959 = made(SHAPE(2301), {({ const Value t236954 = listed({Value(0.0), Value(1.0)}); ({ const Value t236955[] = {Value(function(w16859, "", 1, {P15_100265, Q6_100264, dt_100259}, 2))}; invoke(t236954, NM(16), SITE(148009), t236955, uint32_t(1)); }); }), ({ const Value t236956 = listed({Value(0.0), Value(1.0)}); ({ const Value t236957[] = {Value(function(w16860, "", 1, {P15_100265, Q6_100264, dt_100259}, 2))}; invoke(t236956, NM(16), SITE(148010), t236957, uint32_t(1)); }); }), ({ const Value t236958[] = {get(P15_100265, NM(473), SITE(148011)), get(Q6_100264, NM(473), SITE(148012)), Value(f16858(8.0, dt_100259))}; call(G.mix9_4554, undefined, t236958, uint32_t(3)); })}); set(self, NM(892), t236959, SITE(148013)); t236959; });
bool flee_100266 = less(pos_100260, Value((num(get(self, NM(103), SITE(148014))) - 1.9)), 1); double so_100267 = ((equal(what_100262, TX(2647)) || flee_100266) ? 2.75 : 1.5); double ss_100268 = Jmax(3.4, num(add(pos_100260, Value(2.9)))); Value mo_100269 = ({ const Value t236960[] = {Value((so_100267 - num(get(self, NM(171), SITE(148015))))), Value(((-1.5) * num(dt_100259))), Value(((flee_100266 ? 3.4 : 1.5) * num(dt_100259)))}; call(G.clamp13_4553, undefined, t236960, uint32_t(3)); }); Value ms_100270 = ({ const Value t236961[] = {Value((ss_100268 - num(get(self, NM(103), SITE(148016))))), Value(((-1.2) * num(dt_100259))), Value((1.8 * num(dt_100259)))}; call(G.clamp13_4553, undefined, t236961, uint32_t(3)); });
(void)({ const Value t236962 = self; const Value t236964 = get(t236962, NM(171), SITE(148017)); const Value t236965 = add(t236964, mo_100269); set(t236962, NM(171), t236965, SITE(148018)); t236965; });
(void)({ const Value t236966 = self; const Value t236968 = get(t236966, NM(103), SITE(148019)); const Value t236969 = add(t236968, ms_100270); set(t236966, NM(103), t236969, SITE(148020)); t236969; });
(void)({ const Value t236972 = (((std::fabs(num(mo_100269)) + std::fabs(num(ms_100270))) > (0.3 * num(dt_100259))) ? ({ Value t236971 = ({ const Value t236970 = get(self, NM(784), SITE(148021)); truthy(t236970) ? t236970 : Value(0.0); }); add(t236971, Value((num(dt_100259) * 8.5))); }) : Value(0.0)); set(self, NM(784), t236972, SITE(148022)); t236972; });
(void)({ const bool t236973 = (std::fabs(num(mo_100269)) > (0.3 * num(dt_100259))); set(self, NM(271), Value(t236973), SITE(148023)); t236973; });
return undefined;
}
// cuts 140722
Value w16908(const Call& c) { (void)c;     Value sc_100491 = c[0]; Value out10_100492 = c[1]; Value a2_100493 = c[2]; Value b_100494 = c[3]; 
Value l_100495 = listed({a2_100493});
{ double X_100496 = ((std::floor(((num(a2_100493) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t237571 = X_100496; (t237571 < (num(b_100494) - 0.01)); }); (void)(X_100496 = (X_100496 + 10.0))) {
(void)({ const Value t237572 = l_100495; ({ const Value t237573[] = {Value(X_100496)}; invoke(t237572, NM(2), SITE(148409), t237573, uint32_t(1)); }); });
} }
(void)({ const Value t237574 = l_100495; ({ const Value t237575[] = {b_100494}; invoke(t237574, NM(2), SITE(148410), t237575, uint32_t(1)); }); });
return ({ const Value t237576 = l_100495; ({ const Value t237577[] = {Value(function(w16909, "", 1, {sc_100491, out10_100492}, 2))}; invoke(t237576, NM(16), SITE(148411), t237577, uint32_t(1)); }); });
}
// function 140726
Value w16909(const Call& c) { (void)c;   const Value sc_100491 = c.fn->held_()[0]; const Value out10_100492 = c.fn->held_()[1];  Value X_100497 = c[0]; 
return ({ const Value t237578 = sc_100491; ({ const Value t237579[] = {X_100497, out10_100492}; invoke(t237578, NM(178), SITE(148412), t237579, uint32_t(2)); }); });
}
// right 141282
Value w16959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100621 = c[0]; Value z_100622 = c[1]; 
Value h4_100623 = ({ const Value t237940 = self; ({ const Value t237941[] = {X_100621, z_100622}; invoke(t237940, NM(3481), SITE(148732), t237941, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148734)), NM(457), SITE(148735))) ? ({ const Value t237942 = self; ({ const Value t237943[] = {X_100621, Value((num(z_100622) - 45.0)), h4_100623}; invoke(t237942, NM(2054), SITE(148733), t237943, uint32_t(3)); }); }) : h4_100623);
}
// frost 141786
Value w17022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101096 = c[0]; Value t238804 = c[1]; if (t238804.undef()) t238804 = Value(1.0); Value k_101097 = t238804; 
return (less(get(self, NM(559), SITE(149374)), Value(0.01), 1) ? ({ const Value t238805[] = {c2_101096, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(559), SITE(149373))) * 0.88) * num(k_101097)))}; call(G.mixc12_4711, undefined, t238805, uint32_t(3)); }) : c2_101096);
}
// rills 142286
Value w17116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101488 = c[0]; Value at19_101489 = c[1]; Value P15_101490 = c[2]; Value S03_101491 = c[3]; Value len3_101492 = c[4]; 
Value W9_101493 = get(get(self, NM(104), SITE(150262)), NM(561), SITE(150263));
for (Walk t239708(({ const Value t239709 = W9_101493; ({ const Value t239710[] = {S03_101491, add(S03_101491, len3_101492)}; invoke(t239709, NM(100), SITE(150264), t239710, uint32_t(2)); }); })); t239708.next();) { Value b_101494 = t239708.now();
{
if ((!truthy(get(get(b_101494, NM(152), SITE(150265)), NM(563), SITE(150266))) || less(get(b_101494, NM(207), SITE(150267)), Value(1.0), 0))) {
continue;
}
Value was_101495 = null;
{ double i_101496 = 0.0;
for (; ({ double t239712 = i_101496; less(Value(t239712), lengthOf(P15_101490, SITE(150268)), 2); }); (i_101496 = (i_101496 + 1.0))) {
{
Value p_101497 = element(P15_101490, i_101496); Value S44_101498 = ({ const Value t239715 = p_101497; !truthy(t239715) ? t239715 : ({ const Value t239713 = W9_101493; ({ const Value t239714[] = {b_101494, get(p_101497, NM(103), SITE(150269))}; invoke(t239713, NM(572), SITE(150270), t239714, uint32_t(2)); }); }); });
Value now5_101499 = null;
if (truthy(({ const Value t239719 = ({ const Value t239718 = ({ const Value t239716 = S44_101498; !truthy(t239716) ? t239716 : Value(less(element(S44_101498, 0.0), Value(45.0), 1)); }); !truthy(t239718) ? t239718 : Value((({ Value t239717 = element(S44_101498, 1.0); (num(t239717) - num(element(S44_101498, 0.0))); }) < 110.0)); }); !truthy(t239719) ? t239719 : Value(less(element(S44_101498, 1.0), Value(700.0), 0)); }))) {
{
(void)(now5_101499 = ({ const Value t239720 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t239721[] = {Value(function(w17117, "", 1, {S44_101498, p_101497, at19_101489, b_101494, S03_101491, self}, 2))}; invoke(t239720, NM(16), SITE(150271), t239721, uint32_t(1)); }); }));
if (truthy(({ const Value t239722 = now5_101499; ({ const Value t239723[] = {Value(function(w17118, "", 1, {b_101494}, 2))}; invoke(t239722, NM(73), SITE(150272), t239723, uint32_t(1)); }); }))) {
(void)(now5_101499 = null);
}
}
}
if (truthy(({ const Value t239724 = was_101495; !truthy(t239724) ? t239724 : now5_101499; }))) {
{ double e_101504 = 0.0;
for (; (e_101504 < 2.0); (e_101504 = (e_101504 + 1.0))) {
{
const Value t239730 = listOf(listed({({ Value t239726 = was_101495; element(t239726, (e_101504 + 1.0)); }), ({ Value t239727 = was_101495; element(t239727, e_101504); }), ({ Value t239728 = now5_101499; element(t239728, e_101504); }), ({ Value t239729 = now5_101499; element(t239729, (e_101504 + 1.0)); })})); Value q2_101505 = element(t239730, 0.0); Value r4_101506 = element(t239730, 1.0); Value t_101507 = element(t239730, 2.0); Value v_101508 = element(t239730, 3.0);
(void)({ const Value t239731 = L5_101488; ({ const Value t239732[] = {get(q2_101505, NM(124), SITE(150273)), get(r4_101506, NM(124), SITE(150274)), get(t_101507, NM(124), SITE(150275)), get(v_101508, NM(124), SITE(150276)), ({ const Value t239733 = self; ({ const Value t239734[] = {get(p_101497, NM(103), SITE(150277))}; invoke(t239733, NM(3499), SITE(150278), t239734, uint32_t(1)); }); }), Value(1.0), listed({get(q2_101505, NM(103), SITE(150279)), Value((-num(get(q2_101505, NM(522), SITE(150280)))))}), listed({get(r4_101506, NM(103), SITE(150281)), Value((-num(get(r4_101506, NM(522), SITE(150282)))))}), listed({get(t_101507, NM(103), SITE(150283)), Value((-num(get(t_101507, NM(522), SITE(150284)))))}), listed({get(v_101508, NM(103), SITE(150285)), Value((-num(get(v_101508, NM(522), SITE(150286)))))})}; invoke(t239731, NM(767), SITE(150287), t239732, uint32_t(10)); }); });
}
} }
}
(void)(was_101495 = now5_101499);
}
} }
}
}
return undefined;
}
// function 142422
Value w17140(const Call& c) { (void)c;   const Value X_101650 = c.fn->held_()[0];  Value q2_101655 = c[0]; 
return Value((less(X_101650, get(q2_101655, NM(103), SITE(150485)), 1) && less(X_101650, get(q2_101655, NM(101), SITE(150486)), 0)));
}
// footAt 143417
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102659 = c[0]; Value o_102660 = c[1]; 
Value p_102661 = ({ Obj* t241966 = object(2); t241966->put(NM(103), s2_102659); copyInto(t241966, ({ const Value t241967 = get(self, NM(174), SITE(152509)); ({ const Value t241968[] = {s2_102659, Value(object())}; invoke(t241967, NM(1197), SITE(152510), t241968, uint32_t(2)); }); })); Value{t241966}; }); double z_102662 = (30.0 - num(({ const Value t241969[] = {p_102661, o_102660}; call(G.bow2_4175, undefined, t241969, uint32_t(2)); })));
double low9_102663 = 1000000000.0;
for (Walk t241970(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t241970.next();) { Value e_102664 = t241970.now();
(void)(low9_102663 = ({ double t241980 = low9_102663; Value t241981 = ({ const Value t241971 = self; ({ const Value t241972[] = {({ Obj* t241973 = object(2); copyInto(t241973, p_102661); t241973->put(NM(103), add(s2_102659, e_102664)); Value{t241973}; }), Value((-1.0)), Value((-num(o_102660))), Value(z_102662)}; invoke(t241971, NM(1005), SITE(152511), t241972, uint32_t(4)); }); }); Jmin(Jmin(t241980, num(t241981)), num(({ const Value t241974 = self; ({ const Value t241975[] = {({ const Value t241976 = self; ({ const Value t241977[] = {add(s2_102659, e_102664), ({ const Value t241979 = self; Value t241978 = get(t241979, NM(3531), SITE(152512)); if (!truthy(t241978)) { t241978 = made(SHAPE(2313), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t241979, NM(3531), t241978, SITE(152513)); } t241978; })}; invoke(t241976, NM(178), SITE(152514), t241977, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_102660))), add(s2_102659, e_102664)}; invoke(t241974, NM(775), SITE(152515), t241975, uint32_t(4)); }); }))); }));
}
return Value(low9_102663);
}
// making 143533
static Sleeper g17297(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102700 = c[0]; 
Box* kind3_102711 = box();
Value c2_102701 = get(self, NM(186), SITE(152711)); const Value t242145 = q2_102700; needObject(t242145); Value a2_102702 = get(t242145, NM(60), SITE(152712)); Value W9_102703 = get(t242145, NM(1013), SITE(152713)); Value H7_102704 = get(t242145, NM(552), SITE(152714)); Value F6_102705 = get(t242145, NM(514), SITE(152715)); Value B14_102706 = (truthy(({ const Value t242148 = get(self, NM(456), SITE(152721)); !truthy(t242148) ? t242148 : Value((std::fabs(({ Value t242147 = get(get(q2_102700, NM(268), SITE(152722)), NM(103), SITE(152723)); (num(t242147) - num(get(get(self, NM(456), SITE(152724)), NM(81), SITE(152725)))); })) < 6000.0)); })) ? get(self, NM(456), SITE(152716)) : ({ const Value t242146 = made(SHAPE(2355), {a2_102702, Value(0.0), get(get(q2_102700, NM(268), SITE(152717)), NM(103), SITE(152718)), construct(global(NM(653), SITE(152719)), nullptr, uint32_t(0))}); set(self, NM(456), t242146, SITE(152720)); t242146; }));
(void)({ const Value t242149 = B14_102706; const Value t242151 = get(t242149, NM(1297), SITE(152726)); const Value t242152 = add(t242151, ({ const Value t242153[] = {Value((num(a2_102702) - num(get(B14_102706, NM(60), SITE(152727)))))}; call(G.wrap_4736, undefined, t242153, uint32_t(1)); })); set(t242149, NM(1297), t242152, SITE(152728)); t242152; });
(void)({ const Value t242154 = a2_102702; set(B14_102706, NM(60), t242154, SITE(152729)); t242154; });
(void)({ const Value t242155 = get(get(q2_102700, NM(268), SITE(152730)), NM(103), SITE(152731)); set(B14_102706, NM(81), t242155, SITE(152732)); t242155; });
Value stay_102707 = made(SHAPE(2356), {get(B14_102706, NM(103), SITE(152733)), get(B14_102706, NM(1297), SITE(152734)), get(get(q2_102700, NM(268), SITE(152735)), NM(103), SITE(152736)), get(B14_102706, NM(871), SITE(152737)), ({ const Value t242156 = get(get(q2_102700, NM(268), SITE(152738)), NM(507), SITE(152739)); truthy(t242156) ? t242156 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102700, NM(1398), SITE(152740))))}); double low9_102708 = (({ double t242157 = (num(H7_102704) - (G.DOWN_4734 * num(F6_102705))); (t242157 + ((num(F6_102705) / 30.0) * 4.6)); }) / num(H7_102704));
if ((!equal(get(self, NM(1013), SITE(152741)), W9_102703) || !equal(get(self, NM(552), SITE(152742)), H7_102704))) {
{
(void)({ const Value t242158 = W9_102703; set(self, NM(1013), t242158, SITE(152743)); t242158; });
(void)({ const Value t242159 = H7_102704; set(self, NM(552), t242159, SITE(152744)); t242159; });
(void)({ const Value t242160 = W9_102703; set(get(c2_102701, NM(1626), SITE(152745)), NM(29), t242160, SITE(152746)); t242160; });
(void)({ const Value t242161 = H7_102704; set(get(c2_102701, NM(1626), SITE(152747)), NM(42), t242161, SITE(152748)); t242161; });
}
}
Box* r4_102709 = box(undefined);
Value one11_102710 = Value(function(w17298, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102711), 0), stay_102707, c2_102701, W9_102703, H7_102704, q2_102700, F6_102705, a2_102702, Value(low9_102708), Value(reinterpret_cast<uint64_t>(r4_102709), 0), self}, 2)); kind3_102711->v = get(({ const Value t242162[] = {get(self, NM(4), SITE(152749))}; call(G.heavenOf_2359, undefined, t242162, uint32_t(1)); }), NM(1260), SITE(152750));
Value d0_102712 = Value(0.0);
{ double i_102723 = 0.0;
for (; (i_102723 < 40.0); (i_102723 = (i_102723 + 1.0))) {
{
(void)({ const Value t242164[] = {Value(true)}; call(one11_102710, undefined, t242164, uint32_t(1)); });
if (((i_102723 > 1.0) && !truthy(get(({ const Value t242165[] = {get(self, NM(4), SITE(152751))}; call(G.heavenOf_2359, undefined, t242165, uint32_t(1)); }), NM(1141), SITE(152752))))) {
break;
}
(void)({ Value t242166 = d0_102712; if (!truthy(t242166)) { t242166 = ({ const Value t242168 = get(({ const Value t242167[] = {get(self, NM(4), SITE(152753))}; call(G.heavenOf_2359, undefined, t242167, uint32_t(1)); }), NM(3179), SITE(152754)); truthy(t242168) ? t242168 : Value(1.0); }); d0_102712 = t242166; } t242166; });
(void)(co_await Rest{Value(({ double t242172 = (0.05 + (0.15 * (1.0 - ({ Value t242170 = get(({ const Value t242169[] = {get(self, NM(4), SITE(152755))}; call(G.heavenOf_2359, undefined, t242169, uint32_t(1)); }), NM(3179), SITE(152756)); (num(t242170) / num(d0_102712)); })))); (t242172 + ({ double t242171 = (0.3 * i_102723); (t242171 / (i_102723 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152757)), NM(104), SITE(152758)), NM(1079), SITE(152759)))) {
{
(void)(co_await Each{({ const Value t242174 = ({ const Value t242173[] = {get(self, NM(4), SITE(152760))}; call(G.heavenOf_2359, undefined, t242173, uint32_t(1)); }); invoke(t242174, NM(3534), SITE(152761), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102710, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t242177 = ({ const bool t242175 = !truthy(get(self, NM(1469), SITE(152762))); t242175 ? Value(t242175) : get(q2_102700, NM(1398), SITE(152763)); }); truthy(t242177) ? t242177 : Value((std::fabs(({ Value t242176 = get(get(q2_102700, NM(268), SITE(152764)), NM(103), SITE(152765)); (num(t242176) - num(get(get(self, NM(1469), SITE(152766)), NM(103), SITE(152767)))); })) > 5200.0)); }))) {
(void)({ const Value t242178 = made(SHAPE(2357), {get(get(q2_102700, NM(268), SITE(152768)), NM(103), SITE(152769)), a2_102702}); set(self, NM(1469), t242178, SITE(152770)); t242178; });
}
double off3_102713 = ((-num(({ const Value t242179[] = {Value((num(a2_102702) - num(get(get(self, NM(1469), SITE(152771)), NM(60), SITE(152772)))))}; call(G.wrap_4736, undefined, t242179, uint32_t(1)); }))) * num(F6_102705));
double top3_102714 = Jmax(0.0, std::floor(({ Value t242180 = get(r4_102709->v, NM(872), SITE(152773)); (num(t242180) - (0.62 * num(F6_102705))); }))); double HH2_102715 = (num(H7_102704) - top3_102714); Value far8_102716 = ({ const Value t242182 = self; Value t242181 = get(t242182, NM(57), SITE(152774)); if (!truthy(t242181)) { t242181 = ({ const Value t242185 = ({ const Value t242183 = global(NM(5), SITE(152776)); ({ const Value t242184[] = {TX(19)}; invoke(t242183, NM(41), SITE(152777), t242184, uint32_t(1)); }); }); ({ const Value t242186[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242185, NM(43), SITE(152778), t242186, uint32_t(2)); }); }); set(t242182, NM(57), t242181, SITE(152775)); } t242181; });
if ((!equal(get(get(far8_102716, NM(1626), SITE(152779)), NM(29), SITE(152780)), W9_102703) || !equal(get(get(far8_102716, NM(1626), SITE(152781)), NM(42), SITE(152782)), Value(HH2_102715)))) {
{
(void)({ const Value t242187 = W9_102703; set(get(far8_102716, NM(1626), SITE(152783)), NM(29), t242187, SITE(152784)); t242187; });
(void)({ const double t242188 = HH2_102715; set(get(far8_102716, NM(1626), SITE(152785)), NM(42), Value(t242188), SITE(152786)); t242188; });
}
} else {
{
(void)({ const Value t242189 = far8_102716; ({ const Value t242190[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242189, NM(118), SITE(152787), t242190, uint32_t(6)); }); });
(void)({ const Value t242191 = far8_102716; ({ const Value t242192[] = {Value(0.0), Value(0.0), W9_102703, Value(HH2_102715)}; invoke(t242191, NM(1928), SITE(152788), t242192, uint32_t(4)); }); });
}
}
(void)({ Value t242194 = made(SHAPE(2235), {Value(0.0), Value((-top3_102714)), W9_102703, H7_102704}); Value t242195 = get(self, NM(4), SITE(152789)); f2281(far8_102716, t242194, t242195, ({ Obj* t242193 = object(15); copyInto(t242193, get(q2_102700, NM(268), SITE(152790))); t242193->put(NM(507), get(self, NM(2227), SITE(152791))); t242193->put(NM(103), get(get(self, NM(1469), SITE(152792)), NM(103), SITE(152793))); t242193->put(NM(1460), null); t242193->put(NM(81), Value(0.5)); t242193->put(NM(188), Value((num(F6_102705) / 30.0))); t242193->put(NM(1461), Value(1.0)); t242193->put(NM(450), Value(0.0)); t242193->put(NM(256), Value(0.0)); t242193->put(NM(442), Value(0.0)); t242193->put(NM(545), a2_102702); t242193->put(NM(382), TX(1972)); t242193->put(NM(15), Value(true)); t242193->put(NM(987), Value(off3_102713)); t242193->put(NM(433), Value(low9_102708)); Value{t242193}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102717 = Value(function(w17299, "sheet10", 2, {self}, 2));
Value all6_102718 = ({ const Value t242197 = self; Value t242196 = get(t242197, NM(1920), SITE(152794)); if (!truthy(t242196)) { t242196 = construct(global(NM(306), SITE(152796)), nullptr, uint32_t(0)); set(t242197, NM(1920), t242196, SITE(152795)); } t242196; }); Value clouds2_102719 = Value(array()); Value old3_102720 = ({ const Value t242199 = self; Value t242198 = get(t242199, NM(584), SITE(152797)); if (!truthy(t242198)) { t242198 = Value(array()); set(t242199, NM(584), t242198, SITE(152798)); } t242198; });
{ Value i_102729 = lengthOf(old3_102720, SITE(152799));
for (; truthy(({ const double t242201 = num(i_102729); i_102729 = Value((t242201 - 1.0)); t242201; })); ) {
if (!truthy(({ Value t242203; t242203 = ({ const Value t242204 = get(q2_102700, NM(400), SITE(152800)); if (t242204.none()) goto L242202; ({ const Value t242205[] = {get(element(old3_102720, i_102729), NM(80), SITE(152801))}; invoke(t242204, NM(443), SITE(152802), t242205, uint32_t(1)); }); }); L242202: t242203; }))) {
{
(void)({ const Value t242206 = get(self, NM(537), SITE(152803)); ({ const Value t242207[] = {element(old3_102720, i_102729)}; invoke(t242206, NM(1144), SITE(152804), t242207, uint32_t(1)); }); });
(void)({ const Value t242208 = old3_102720; ({ const Value t242209[] = {i_102729, Value(1.0)}; invoke(t242208, NM(540), SITE(152805), t242209, uint32_t(2)); }); });
}
}
} }
for (Walk t242210(get(stay_102707, NM(100), SITE(152806))); t242210.next();) { Value e_102730 = t242210.now();
{
Value p_102731 = get(e_102730, NM(779), SITE(152807));
if (!truthy(get(p_102731, NM(923), SITE(152808)))) {
continue;
}
if ((({ Value t242211 = get(p_102731, NM(2334), SITE(152809)); !equal(t242211, get(p_102731, NM(81), SITE(152810))); }) || !truthy(get(p_102731, NM(1442), SITE(152811))))) {
{
Value t_102732 = ({ const Value t242212 = get(self, NM(537), SITE(152812)); ({ const Value t242213[] = {get(p_102731, NM(879), SITE(152813)), get(p_102731, NM(1261), SITE(152814)), Value(false)}; invoke(t242212, NM(1442), SITE(152815), t242213, uint32_t(3)); }); });
(void)({ const Value t242214 = get(self, NM(537), SITE(152816)); ({ const Value t242215[] = {t_102732, get(p_102731, NM(923), SITE(152817)), Value(0.0), Value(0.0), Value(false)}; invoke(t242214, NM(204), SITE(152818), t242215, uint32_t(5)); }); });
if (truthy(get(p_102731, NM(1442), SITE(152819)))) {
(void)({ const Value t242216 = old3_102720; ({ const Value t242217[] = {get(p_102731, NM(1442), SITE(152820))}; invoke(t242216, NM(2), SITE(152821), t242217, uint32_t(1)); }); });
}
(void)({ const Value t242218 = t_102732; set(p_102731, NM(1442), t242218, SITE(152822)); t242218; });
(void)({ const Value t242219 = get(p_102731, NM(81), SITE(152823)); set(p_102731, NM(2334), t242219, SITE(152824)); t242219; });
(void)({ const Value t242220 = all6_102718; ({ const Value t242221[] = {p_102731}; invoke(t242220, NM(307), SITE(152825), t242221, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102719, SITE(152826))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t242222 = clouds2_102719; ({ const Value t242223[] = {made(SHAPE(2358), {get(e_102730, NM(80), SITE(152827)), get(get(p_102731, NM(1442), SITE(152828)), NM(80), SITE(152829)), get(e_102730, NM(1323), SITE(152830)), get(e_102730, NM(522), SITE(152831)), get(e_102730, NM(1305), SITE(152832)), get(e_102730, NM(4), SITE(152833)), get(e_102730, NM(140), SITE(152834)), get(e_102730, NM(265), SITE(152835)), get(e_102730, NM(124), SITE(152836)), get(e_102730, NM(604), SITE(152837)), get(e_102730, NM(1280), SITE(152838)), get(e_102730, NM(83), SITE(152839))})}; invoke(t242222, NM(2), SITE(152840), t242223, uint32_t(1)); }); });
}
}
for (Walk t242224(all6_102718); t242224.next();) { Value p_102733 = t242224.now();
if (!truthy(get(p_102733, NM(923), SITE(152841)))) {
{
if (truthy(get(p_102733, NM(1442), SITE(152842)))) {
(void)({ const Value t242225 = old3_102720; ({ const Value t242226[] = {get(p_102733, NM(1442), SITE(152843))}; invoke(t242225, NM(2), SITE(152844), t242226, uint32_t(1)); }); });
}
(void)({ const Value t242227 = null; set(p_102733, NM(1442), t242227, SITE(152845)); t242227; });
(void)({ const Value t242228 = all6_102718; ({ const Value t242229[] = {p_102733}; invoke(t242228, NM(115), SITE(152846), t242229, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2359), {({ const Value t242230[] = {get(self, NM(152), SITE(152847)), get(c2_102701, NM(1626), SITE(152848))}; call(sheet10_102717, undefined, t242230, uint32_t(2)); }), a2_102702, get(r4_102709->v, NM(872), SITE(152849)), W9_102703, H7_102704, F6_102705, ({ const Value t242231[] = {({ const Value t242233 = self; Value t242232 = get(t242233, NM(3536), SITE(152850)); if (!truthy(t242232)) { t242232 = Value(array()); set(t242233, NM(3536), t242232, SITE(152851)); } t242232; }), get(far8_102716, NM(1626), SITE(152852))}; call(sheet10_102717, undefined, t242231, uint32_t(2)); }), Value(top3_102714), Value(HH2_102715), clouds2_102719, get(get(q2_102700, NM(268), SITE(152853)), NM(103), SITE(152854)), ({ const Value t242235 = get(({ const Value t242234[] = {get(self, NM(4), SITE(152855))}; call(G.heavenOf_2359, undefined, t242234, uint32_t(1)); }), NM(1377), SITE(152856)); truthy(t242235) ? t242235 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t242236[] = {get(self, NM(4), SITE(152857))}; call(G.heavenOf_2359, undefined, t242236, uint32_t(1)); }), NM(460), SITE(152858))});
}
Value w17297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 144035
Value w17346(const Call& c) { (void)c;     Value n3_102946 = c[0]; 
return Value(Jround((num(n3_102946) * 0.92)));
}
// e 144114
Value f17358(Value a2_103001, Value q2_103002, Value x_102994, Value y_102995) { 
return glue({TX(89), Value((num(x_102994) - num(a2_103001))), TX(1), y_102995, TX(6931), a2_103001, TX(1), q2_103002, TX(2758), Value((2.0 * num(a2_103001))), TX(6932), a2_103001, TX(1), q2_103002, TX(2758), Value(((-2.0) * num(a2_103001))), TX(6905)});
}
// function 145566
Value w17430(const Call& c) { Globals& G = *now_; (void)c;   const double y_103256 = num(c.fn->held_()[0]);  const Value t243428 = listOf(c[0]); Value u_103287 = element(t243428, 0.0); 
return ({ const Value t243429[] = {Value(14.0), Value((y_103256 + 74.0)), Value((y_103256 + 95.0)), Value(f17426(u_103287)), Value(0.35)}; call(G.rounded_4778, undefined, t243429, uint32_t(5)); });
}
// function 146101
Value w17489(const Call& c) { (void)c;   const Value o_103445 = c.fn->held_()[0];  Value p_103447 = c[0]; 
Value m3_103448 = ({ const Value t244080 = o_103445; ({ const Value t244081[] = {get(p_103447, NM(1890), SITE(154523))}; invoke(t244080, NM(75), SITE(154524), t244081, uint32_t(1)); }); }); Value t_103449 = ({ const Value t244082 = o_103445; ({ const Value t244083[] = {get(p_103447, NM(1442), SITE(154525))}; invoke(t244082, NM(75), SITE(154526), t244083, uint32_t(1)); }); });
(void)({ const Value t244084 = o_103445; ({ const Value t244085[] = {get(p_103447, NM(1890), SITE(154527))}; invoke(t244084, NM(115), SITE(154528), t244085, uint32_t(1)); }); });
(void)({ const Value t244086 = o_103445; ({ const Value t244087[] = {get(p_103447, NM(1442), SITE(154529))}; invoke(t244086, NM(115), SITE(154530), t244087, uint32_t(1)); }); });
return ({ Obj* t244088 = object(3); copyInto(t244088, p_103447); t244088->put(NM(1890), m3_103448); t244088->put(NM(1442), t_103449); Value{t244088}; });
}
// function 146557
Value w17545(const Call& c) { (void)c;     Value d_103676 = c[0]; 
return listed({d_103676, Value(false)});
}
// function 147058
Value w17595(const Call& c) { (void)c;   const Value eye5_104048 = c.fn->held_()[0];  Value v_104050 = c[0]; Value i_104051 = c[1]; 
return Value((num(v_104050) - num(element(eye5_104048, i_104051))));
}
// step 147740
Value w17626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104294 = c[0]; 
(void)({ const Value t246052 = self; const Value t246054 = get(t246052, NM(507), SITE(156183)); const Value t246055 = add(t246054, dt_104294); set(t246052, NM(507), t246055, SITE(156184)); t246055; });
return undefined;
}
// edge8 148675
Value f17699(Value side8_104747, Value R6_104738) { 
return (less(side8_104747, Value(0.0), 1) ? element(get(R6_104738, NM(762), SITE(157255)), 0.0) : element(get(R6_104738, NM(762), SITE(157256)), 1.0));
}
// function 149496
Value w17764(const Call& c) { (void)c;   const Value s2_104958 = c.fn->held_()[0];  Value q3_105086 = c[0]; 
return ({ const Value t248536 = ({ const bool t248535 = less((truthy(get(q3_105086, NM(212), SITE(158384))) ? ({ Value t248534 = get(q3_105086, NM(481), SITE(158381)); add(t248534, get(q3_105086, NM(322), SITE(158382))); }) : get(q3_105086, NM(481), SITE(158383))), s2_104958, 1); !t248535 ? Value(t248535) : get(q3_105086, NM(174), SITE(158385)); }); !truthy(t248536) ? t248536 : get(q3_105086, NM(302), SITE(158386)); });
}
// tone 149644
Value w17782(const Call& c) { (void)c;     Value q2_105129 = c[0]; 
return q2_105129;
}
// css 150291
Value w17855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105645 = c[0]; Value t249711 = c[1]; if (t249711.undef()) t249711 = Value(1.0); Value a2_105646 = t249711; 
Value v_105647 = (equal(Value(kindOf(q2_105645)), TX(495)) ? element(get(self, NM(152), SITE(159378)), q2_105645) : q2_105645);
if (!truthy(v_105647)) {
throw Thrown{({ const Value t249712[] = {add(TX(13925), q2_105645)}; call(global(NM(1619), SITE(159379)), undefined, t249712, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t249715 = ({ const Value t249713 = self; ({ const Value t249714[] = {v_105647}; invoke(t249713, NM(372), SITE(159380), t249714, uint32_t(1)); }); }); ({ const Value t249716[] = {Value(function(w17856, "", 1, {}, 2))}; invoke(t249715, NM(16), SITE(159381), t249716, uint32_t(1)); }); }), TX(1), a2_105646, TX(22)});
}
// function 151166
Value w17920(const Call& c) { (void)c;     Value v_106187 = c[0]; 
return Value(double(i32(num(v_106187)) >> (u32(3.0) & 31)));
}
// thumb 151822
Value w17969(const Call& c) { Globals& G = *now_; (void)c;     Value o_106405 = c[0]; Value u_106406 = c[1]; 
(void)({ const Value t251410[] = {o_106405, Value(G.STAND2_5056), Value((-1.0)), Value((-3.0)), TX(1213), TX(2301)}; call(G.pose3_5072, undefined, t251410, uint32_t(6)); });
Value s2_106407 = ({ const Value t251411[] = {Value((num(u_106406) * 4.0))}; call(G.ease10_5039, undefined, t251411, uint32_t(1)); });
(void)({ const Value t251413 = ({ const Value t251412[] = {Value(0.05), Value(0.5), s2_106407}; call(G.mix12_5038, undefined, t251412, uint32_t(3)); }); put(o_106405, Value(11.0), t251413); t251413; });
(void)({ const Value t251415 = ({ const Value t251414[] = {Value((-0.62)), Value(0.04), s2_106407}; call(G.mix12_5038, undefined, t251414, uint32_t(3)); }); put(o_106405, Value(12.0), t251415); t251415; });
return undefined;
}
// hot 151841
Value w17973(const Call& c) { Globals& G = *now_; (void)c;     Value o_106417 = c[0]; Value u_106418 = c[1]; 
(void)({ const Value t251431[] = {o_106417, Value(G.STAND2_5056), Value((-7.0)), Value((-4.0)), TX(965), TX(965)}; call(G.pose3_5072, undefined, t251431, uint32_t(6)); });
(void)({ const Value t251432 = o_106417; const Value t251433 = Value(9.0); const Value t251434 = element(t251432, t251433); const Value t251435 = add(t251434, Value(0.14)); put(t251432, t251433, t251435); t251435; });
(void)({ const Value t251436 = o_106417; const Value t251437 = Value(10.0); const Value t251438 = element(t251436, t251437); const Value t251439 = add(t251438, Value((0.1 * std::sin(((num(u_106418) * G.TAU63_5032) * 3.2))))); put(t251436, t251437, t251439); t251439; });
return undefined;
}
// sit 151931
Value w17986(const Call& c) { Globals& G = *now_; (void)c;     Value o_106455 = c[0]; Value u_106456 = c[1]; 
(void)({ const Value t251542[] = {o_106455, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t251543 = (9.0 * std::sin((num(u_106456) * 3.4))); (t251543 * ((less(u_106456, Value(0.5), 1) && less(u_106456, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14033), TX(14033)}; call(G.pose3_5072, undefined, t251542, uint32_t(6)); });
(void)({ const double t251544 = 0.62; put(o_106455, Value(3.0), Value(t251544)); t251544; });
(void)({ const double t251545 = G.AN_5052; put(o_106455, Value(4.0), Value(t251545)); t251545; });
(void)({ const double t251546 = (34.0 * G.D6_5033); put(o_106455, Value(5.0), Value(t251546)); t251546; });
(void)({ const double t251547 = 0.44; put(o_106455, Value(6.0), Value(t251547)); t251547; });
(void)({ const double t251548 = G.AN_5052; put(o_106455, Value(7.0), Value(t251548)); t251548; });
(void)({ const double t251549 = (6.0 * G.D6_5033); put(o_106455, Value(8.0), Value(t251549)); t251549; });
return undefined;
}
// settles 152680
Value w18027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106634 = c[0]; Value h4_106635 = c[1]; 
return Value((((less(h4_106635, Value(0.35), 1) && (std::sin(((num(kmh_106634) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t252133 = listed({TX(776), TX(4198), TX(529)}); ({ const Value t252134[] = {get(self, NM(83), SITE(161426))}; invoke(t252133, NM(443), SITE(161427), t252134, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106634) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106635)))) : (-1.0)));
}
// laid 153297
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106952 = c[0]; Value at19_106953 = c[1]; Value tone3_106954 = c[2]; Value w_106955 = c[3]; 
if (!truthy(get(self, NM(677), SITE(162442)))) {
return undefined;
}
Value M7_106956 = get(self, NM(1424), SITE(162443)); Value A3_106957 = get(self, NM(1510), SITE(162444));
(void)({ const Value t253444 = x_106952; invoke(t253444, NM(35), SITE(162445), nullptr, uint32_t(0)); });
(void)({ const Value t253445 = TX(241); set(x_106952, NM(325), t253445, SITE(162446)); t253445; });
(void)({ const Value t253446 = TX(225); set(x_106952, NM(303), t253446, SITE(162447)); t253446; });
{ double i_106958 = 0.0;
for (; ({ double t253448 = i_106958; (t253448 < G.NM3_4583); }); (i_106958 = (i_106958 + 1.0))) {
{
Value k_106959 = element(M7_106956, ((i_106958 * 4.0) + 3.0));
if (!truthy(k_106959)) {
continue;
}
Value s0_106960 = element(M7_106956, (i_106958 * 4.0)); Value s1_106961 = element(M7_106956, ((i_106958 * 4.0) + 1.0)); Value z0_106962 = element(A3_106957, (i_106958 * 2.0)); Value z1_106963 = element(A3_106957, ((i_106958 * 2.0) + 1.0)); Value a2_106964 = ({ const Value t253449[] = {s0_106960, z0_106962}; call(at19_106953, undefined, t253449, uint32_t(2)); }); Value b_106965 = ({ const Value t253450[] = {s1_106961, z1_106963}; call(at19_106953, undefined, t253450, uint32_t(2)); });
if ((less(element(b_106965, 0.0), Value((-4.0)), 0) || ({ Value t253451 = element(a2_106964, 0.0); less(t253451, add(w_106955, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t253452 = element(M7_106956, ((i_106958 * 4.0) + 2.0)); set(x_106952, NM(30), t253452, SITE(162448)); t253452; });
(void)({ const Value t253455 = ({ const Value t253453[] = {({ Value t253454 = G.MARKR_5108; element(t253454, (num(k_106959) - 1.0)); })}; call(tone3_106954, undefined, t253453, uint32_t(1)); }); set(x_106952, NM(289), t253455, SITE(162449)); t253455; });
(void)({ const double t253456 = (equal(k_106959, Value(2.0)) ? 1.5 : 2.0); set(x_106952, NM(290), Value(t253456), SITE(162450)); t253456; });
(void)({ const Value t253457 = x_106952; invoke(t253457, NM(119), SITE(162451), nullptr, uint32_t(0)); });
(void)({ const Value t253458 = x_106952; ({ const Value t253459[] = {element(a2_106964, 0.0), add(element(a2_106964, 1.0), Value(1.0))}; invoke(t253458, NM(326), SITE(162452), t253459, uint32_t(2)); }); });
double n3_106966 = Jmin(60.0, std::ceil(((num(s1_106961) - num(s0_106960)) / 4.0)));
{ double j_106967 = 1.0;
for (; (j_106967 < n3_106966); (j_106967 = (j_106967 + 1.0))) {
{
Value q2_106968 = ({ const Value t253461[] = {add(s0_106960, Value((({ double t253462 = (num(s1_106961) - num(s0_106960)); (t253462 * j_106967); }) / n3_106966))), add(z0_106962, Value((({ double t253463 = (num(z1_106963) - num(z0_106962)); (t253463 * j_106967); }) / n3_106966)))}; call(at19_106953, undefined, t253461, uint32_t(2)); });
(void)({ const Value t253464 = x_106952; ({ const Value t253465[] = {element(q2_106968, 0.0), add(element(q2_106968, 1.0), Value(1.0))}; invoke(t253464, NM(276), SITE(162453), t253465, uint32_t(2)); }); });
}
} }
(void)({ const Value t253466 = x_106952; ({ const Value t253467[] = {Value(({ Value t253468 = element(b_106965, 0.0); Jmax(num(t253468), num(add(element(a2_106964, 0.0), Value(1.0)))); })), add(element(b_106965, 1.0), Value(1.0))}; invoke(t253466, NM(276), SITE(162454), t253467, uint32_t(2)); }); });
(void)({ const Value t253469 = x_106952; invoke(t253469, NM(291), SITE(162455), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253470 = x_106952; invoke(t253470, NM(40), SITE(162456), nullptr, uint32_t(0)); });
return undefined;
}
// function 154372
Value w18134(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107466 = c.fn->held_()[0];  Value i_107470 = c[0]; 
return Value(((num(({ const Value t254939[] = {add(Value((num(n3_107466) * 7.0)), i_107470)}; call(G.rand_5116, undefined, t254939, uint32_t(1)); })) * 2.0) - 1.0));
}
// there 155090
Value w18184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1510), SITE(164676))) && less(get(self, NM(152), SITE(164677)), Value(1.0), 3)) && !!truthy(get(self, NM(2261), SITE(164678)))) && !!truthy(get(get(get(self, NM(1510), SITE(164679)), NM(1195), SITE(164680)), NM(1077), SITE(164681)))));
}
// clocks 155129
Value w18190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107933 = c[0]; 
Value i_107934 = get(self, NM(1146), SITE(164727));
if (!truthy(({ Value t255927; t255927 = ({ const Value t255928 = element(G.ENDS_940, i_107934); if (t255928.none()) goto L255926; get(t255928, NM(1582), SITE(164728)); }); L255926: t255927; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107935 = ({ const Value t255929[] = {box11_107933}; call(G.scaleOf_5127, undefined, t255929, uint32_t(1)); }); Value m3_107936 = ({ const Value t255930[] = {i_107934, box11_107933, k_107935}; call(G.aside5_4989, undefined, t255930, uint32_t(3)); }); Value D11_107937 = ({ const Value t255931[] = {i_107934, get(element(G.ENDS_940, i_107934), NM(1582), SITE(164729))}; call(G.chief_236, undefined, t255931, uint32_t(2)); }); Value l_107938 = ({ const Value t255933 = ({ const Value t255932[] = {i_107934}; call(G.reach_228, undefined, t255932, uint32_t(1)); }); truthy(t255933) ? t255933 : listed({get(D11_107937, NM(7), SITE(164730)), get(D11_107937, NM(7), SITE(164731))}); });
return listed({Value(f18191(({ Value t255935 = element(l_107938, 0.0); Jmin(num(t255935), ({ Value t255934 = get(D11_107937, NM(7), SITE(164732)); (num(t255934) - num(get(D11_107937, NM(61), SITE(164733)))); })); }), box11_107933, m3_107936, k_107935)), Value(f18191(({ Value t255937 = element(l_107938, 1.0); Jmax(num(t255937), num(({ Value t255936 = get(D11_107937, NM(7), SITE(164734)); add(t255936, get(D11_107937, NM(61), SITE(164735))); }))); }), box11_107933, m3_107936, k_107935))});
}
// function 155368
Value w18224(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t256406 = listOf(c[0]); Value r4_108071 = element(t256406, 0.0); Value m3_108072 = element(t256406, 1.0); Value c2_108073 = element(t256406, 2.0); 
(void)({ const Value t256407 = null; set(self, NM(2977), t256407, SITE(165223)); t256407; });
if (!truthy(({ const Value t256408 = r4_108071; invoke(t256408, NM(3871), SITE(165224), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t256410 = get(self, NM(3870), SITE(165225)); ({ const Value t256409 = G.CANNOT_255; set(t256410, NM(2604), t256409, SITE(165226)); t256409; }); });
return undefined;
}
}
(void)({ const Value t256411 = get(m3_108072, NM(457), SITE(165227)); set(self, NM(457), t256411, SITE(165228)); t256411; });
(void)({ const Value t256412 = get(c2_108073, NM(3872), SITE(165229)); set(self, NM(3872), t256412, SITE(165230)); t256412; });
(void)({ const Value t256413 = made(SHAPE(2503), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t256413, SITE(165231)); t256413; });
(void)({ const Value t256415 = ({ const Value t256414[] = {get(self, NM(329), SITE(165232))}; construct(get(r4_108071, NM(3873), SITE(165233)), t256414, uint32_t(1)); }); set(self, NM(1603), t256415, SITE(165234)); t256415; });
return undefined;
}
// function 155558
Value w18240(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_108170 = c.fn->held_()[0]; const Value x_108128 = c.fn->held_()[1]; const Value plain12_108214 = c.fn->held_()[2]; const Value X_108166 = c.fn->held_()[3]; const Value w_108129 = c.fn->held_()[4]; const Value end2_108133 = c.fn->held_()[5]; const double k_108164 = num(c.fn->held_()[6]); const double m0_108213 = num(c.fn->held_()[7]); const double eye5_108165 = num(c.fn->held_()[8]); const double thin4_108211 = num(c.fn->held_()[9]); const Value smear_108210 = c.fn->held_()[10]; const Value FIN_108132 = c.fn->held_()[11];  Value y_108219 = c[0]; Value l_108220 = c[1]; 
(void)({ const Value t257221 = (truthy(ve_108170) ? ({ const Value t257220[] = {get(get(ve_108170, NM(1204), SITE(166075)), NM(36), SITE(166076)), Value((truthy(l_108220) ? 0.45 : 0.7))}; call(G.css2_2578, undefined, t257220, uint32_t(2)); }) : (truthy(l_108220) ? TX(796) : TX(2926))); set(x_108128, NM(27), t257221, SITE(166077)); t257221; });
if (!truthy(plain12_108214)) {
(void)({ const Value t257222 = x_108128; ({ const Value t257223[] = {Value(Jmax(0.0, f18238(Value((-G.BACK6_5137)), eye5_108165, k_108164))), y_108219, Value(({ double t257224 = Jmin(num(w_108129), f18238(end2_108133, eye5_108165, k_108164)); (t257224 - Jmax(0.0, f18238(Value((-G.BACK6_5137)), eye5_108165, k_108164))); })), Value(1.0)}; invoke(t257222, NM(46), SITE(166078), t257223, uint32_t(4)); }); });
}
if ((((f18238(Value((-7.0)), eye5_108165, k_108164) > 0.0) && !truthy(({ const Value t257231 = ({ Value t257226; t257226 = get(({ const Value t257227 = ve_108170; if (t257227.none()) goto L257225; get(t257227, NM(611), SITE(166079)); }), NM(2020), SITE(166080)); L257225: t257226; }); truthy(t257231) ? t257231 : Value(equal(({ Value t257229; t257229 = get(({ const Value t257230 = ve_108170; if (t257230.none()) goto L257228; get(t257230, NM(611), SITE(166081)); }), NM(2021), SITE(166082)); L257228: t257229; }), Value(0.0))); }))) && !less(({ Value t257233; t257233 = ({ const Value t257235 = ({ const Value t257234 = ve_108170; if (t257234.none()) goto L257232; get(t257234, NM(504), SITE(166083)); }); if (t257235.none()) goto L257232; get(t257235, NM(1393), SITE(166084)); }); L257232: t257233; }), Value(0.15), 1))) {
{
(void)({ const Value t257236 = TX(14101); set(x_108128, NM(27), t257236, SITE(166085)); t257236; });
(void)({ const Value t257237 = x_108128; ({ const Value t257238[] = {Value(f18238(Value((-13.0)), eye5_108165, k_108164)), add(y_108219, Value(1.0)), Value((6.0 * k_108164)), Value(3.0)}; invoke(t257237, NM(46), SITE(166086), t257238, uint32_t(4)); }); });
{ double q2_108221 = 0.0;
for (; (q2_108221 < 4.0); (q2_108221 = (q2_108221 + 1.0))) {
{
(void)({ const Value t257240 = TX(14102); set(x_108128, NM(27), t257240, SITE(166087)); t257240; });
(void)({ const Value t257241 = x_108128; ({ const Value t257242[] = {Value(f18238(Value(((-12.6) + (q2_108221 * 1.5))), eye5_108165, k_108164)), add(y_108219, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_108221) & i32(1.0)))) * k_108164)), Value(1.0)}; invoke(t257241, NM(46), SITE(166088), t257242, uint32_t(4)); }); });
}
} }
}
}
{ double m3_108222 = m0_108213;
for (; ({ double t257244 = m3_108222; (t257244 < ((eye5_108165 + (num(w_108129) / k_108164)) + 5.0)); }); (void)(m3_108222 = (m3_108222 + 5.0))) {
if ((({ double t257245 = m3_108222; (t257245 >= (-G.BACK6_5137)); }) && less(Value(m3_108222), end2_108133, 2))) {
{
bool big4_108223 = (Jmod(m3_108222, 20.0) == 0.0);
(void)({ const Value t257247 = (truthy(ve_108170) ? ({ const Value t257246[] = {get(get(ve_108170, NM(1204), SITE(166089)), NM(36), SITE(166090)), Value((big4_108223 ? 0.9 : 0.4))}; call(G.css2_2578, undefined, t257246, uint32_t(2)); }) : (big4_108223 ? TX(2774) : TX(796))); set(x_108128, NM(27), t257247, SITE(166091)); t257247; });
(void)({ const double t257248 = thin4_108211; set(x_108128, NM(30), Value(t257248), SITE(166092)); t257248; });
if (!truthy(plain12_108214)) {
(void)({ const Value t257249 = x_108128; ({ const Value t257250[] = {Value(({ double t257251 = f18238(Value(m3_108222), eye5_108165, k_108164); (t257251 - (num(smear_108210) / 2.0)); })), add(y_108219, Value(1.0)), add(Value(1.0), smear_108210), Value((big4_108223 ? 7.0 : 4.0))}; invoke(t257249, NM(46), SITE(166093), t257250, uint32_t(4)); }); });
}
(void)({ const double t257252 = 1.0; set(x_108128, NM(30), Value(t257252), SITE(166094)); t257252; });
if (truthy(({ const bool t257254 = (((big4_108223 && (Jmod(m3_108222, 100.0) == 0.0)) && (m3_108222 > 0.0)) && ({ double t257253 = m3_108222; (t257253 < (num(FIN_108132) - 4.0)); })); !t257254 ? Value(t257254) : l_108220; }))) {
{
(void)({ const Value t257256 = ({ const Value t257255[] = {Value(11.0)}; call(G.F_31, undefined, t257255, uint32_t(1)); }); set(x_108128, NM(26), t257256, SITE(166095)); t257256; });
if (truthy(ve_108170)) {
(void)({ const Value t257257 = ve_108170; ({ const Value t257258[] = {x_108128, add(Value(m3_108222), TX(1967)), Value((f18238(Value(m3_108222), eye5_108165, k_108164) + 4.0)), Value((num(y_108219) - 4.0)), get(G.C_30, NM(211), SITE(166096))}; invoke(t257257, NM(39), SITE(166097), t257258, uint32_t(5)); }); });
} else {
{
(void)({ const Value t257259 = get(G.C_30, NM(215), SITE(166098)); set(x_108128, NM(27), t257259, SITE(166099)); t257259; });
(void)({ const Value t257260 = x_108128; ({ const Value t257261[] = {add(Value(m3_108222), TX(1967)), Value((f18238(Value(m3_108222), eye5_108165, k_108164) + 4.0)), Value((num(y_108219) - 4.0))}; invoke(t257260, NM(33), SITE(166100), t257261, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// above 155815
Value w18247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108295 = c[0]; Value e_108296 = c[1]; Value y_108297 = c[2]; 
Value cab3_108298 = ({ const Value t257354 = ({ const Value t257349 = get(get(global(NM(5), SITE(166185)), NM(6), SITE(166186)), NM(18), SITE(166187)); ({ const Value t257350[] = {TX(5117)}; invoke(t257349, NM(2097), SITE(166188), t257350, uint32_t(1)); }); }); !truthy(t257354) ? t257354 : ({ Value t257352; t257352 = ({ const Value t257353 = get(self, NM(1603), SITE(166189)); if (t257353.none()) goto L257351; get(t257353, NM(2642), SITE(166190)); }); L257351: t257352; }); });
if (!truthy(cab3_108298)) {
return made(SHAPE(2515), {l_108295, Value((num(e_108296) - num(l_108295))), y_108297, Value((num(e_108296) - num(l_108295)))});
}
Value near14_108299 = ({ const Value t257355 = get(self, NM(1603), SITE(166191)); ({ const Value t257356[] = {l_108295, Value((num(y_108297) - 38.0)), e_108296, y_108297, Value(1.0)}; invoke(t257355, NM(710), SITE(166192), t257356, uint32_t(5)); }); }); Value x_108300 = (less(near14_108299, l_108295, 1) ? add(near14_108299, Value(6.0)) : l_108295);
if (((num(e_108296) - num(x_108300)) >= 200.0)) {
return made(SHAPE(2515), {x_108300, Value((num(e_108296) - num(x_108300))), y_108297, Value((num(e_108296) - num(x_108300)))});
}
return made(SHAPE(2515), {l_108295, Value((num(e_108296) - num(l_108295))), Value(Jmin(num(y_108297), (num(({ const Value t257357[] = {get(self, NM(1603), SITE(166193)), l_108295, e_108296}; call(G.crest_47, undefined, t257357, uint32_t(3)); })) - 8.0))), Value((num(e_108296) - num(l_108295)))});
}
// asked4 156888
Value w18386(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108671 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
return ({ const bool t258449 = (!!truthy(n3_108671) && !G.coming_5200); !t258449 ? Value(t258449) : ({ const Value t258448 = n3_108671; invoke(t258448, NM(1763), SITE(167279), nullptr, uint32_t(0)); }); });
}
// function 159065
Value w18560(const Call& c) { (void)c;   const Value n3_109451 = c.fn->held_()[0];  Value q2_109459 = c[0]; 
return Value((std::fabs(({ Value t260726 = get(q2_109459, NM(302), SITE(169548)); (num(t260726) - num(get(n3_109451, NM(1853), SITE(169549)))); })) < 1.0));
}
// function 160051
Value w18661(const Call& c) { (void)c;      
return null;
}
// beds 160141
Value w18670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109791 = get(self, NM(4003), SITE(171024));
if (!truthy(({ const Value t262191 = self; invoke(t262191, NM(504), SITE(171025), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2586), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109792 = ({ Value t262193 = ({ const Value t262192[] = {Value(((-21.0) + (2.5 * num(S44_109791))))}; call(G.db_5360, undefined, t262192, uint32_t(1)); }); (num(t262193) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(4002), SITE(171026))) * 1.6))))); }); Value idle5_109793 = ({ const Value t262194[] = {Value((1.25 - (({ Value t262197 = get(self, NM(174), SITE(171027)); (num(t262197) - ({ Value t262196 = ({ const Value t262195 = get(self, NM(4019), SITE(171028)); truthy(t262195) ? t262195 : Value(0.0); }); Jmax(num(t262196), num(get(get(self, NM(219), SITE(171029)), NM(4015), SITE(171030)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5359, undefined, t262194, uint32_t(2)); });
return made(SHAPE(2586), {Value((({ double t262199 = ({ double t262198 = (many4_109792 * (0.45 + (0.75 * num(get(self, NM(4006), SITE(171031)))))); (t262198 * (1.0 - (0.86 * num(get(self, NM(4007), SITE(171032)))))); }); (t262199 * (1.0 - (0.95 * num(get(self, NM(2379), SITE(171033)))))); }) * num(idle5_109793))), Value(({ double t262200 = ((many4_109792 * 0.5) * num(get(self, NM(4007), SITE(171034)))); (t262200 * (truthy(get(self, NM(2379), SITE(171035))) ? 0.0 : 1.0)); })), Value(({ double t262204 = ({ double t262203 = ((many4_109792 * 0.8) * num(({ const Value t262201[] = {Value(((num(get(self, NM(4008), SITE(171036))) - 2.0) / 3.0))}; call(G.lim2_5359, undefined, t262201, uint32_t(1)); }))); (t262203 * num(({ const Value t262202[] = {Value((num(get(self, NM(2379), SITE(171037))) * 1.5))}; call(G.lim2_5359, undefined, t262202, uint32_t(1)); }))); }); (t262204 * (truthy(get(self, NM(2379), SITE(171038))) ? 1.0 : 0.0)); })), Value(({ double t262211 = (less(S44_109791, Value(1.0), 1) ? ({ double t262209 = ({ double t262208 = ({ double t262207 = Jpow(num(({ const Value t262205[] = {Value(((num(get(self, NM(4006), SITE(171039))) - 0.32) * 1.6))}; call(G.lim2_5359, undefined, t262205, uint32_t(1)); })), 1.3); (t262207 * (truthy(({ const Value t262206 = get(self, NM(2379), SITE(171040)); truthy(t262206) ? t262206 : get(self, NM(4007), SITE(171041)); })) ? 0.0 : 1.0)); }); (t262208 * (0.4 + (0.6 * num(get(self, NM(110), SITE(171042)))))); }); (t262209 * (less(S44_109791, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t262211 * num(({ const Value t262210[] = {Value((-3.0))}; call(G.db_5360, undefined, t262210, uint32_t(1)); }))); }))});
}
// warm15 160430
Value w18874(const Call& c) { Globals& G = *now_; (void)c;     Value e_110027 = c[0]; 
return ({ const Value t263743[] = {get(e_110027, NM(608), SITE(171825)), Value(25.0), Value(30.0)}; call(G.up3_5365, undefined, t263743, uint32_t(3)); });
}
// function 160464
Value w18897(const Call& c) { (void)c;     Value e_110051 = c[0]; 
return Value(1.0);
}
// function 160545
Value w18930(const Call& c) { (void)c;     Value e_110089 = c[0]; 
return Value(({ double t264001 = ({ double t263998 = ({ bool t263995 = less(get(e_110089, NM(140), SITE(171940)), Value(1750.0), 1); (double(t263995) * num(({ const Value t263993 = e_110089; ({ const Value t263994[] = {TX(14450)}; invoke(t263993, NM(81), SITE(171941), t263994, uint32_t(1)); }); }))); }); (t263998 * num(({ const Value t263996 = e_110089; ({ const Value t263997[] = {Value(0.0), Value(5.0)}; invoke(t263996, NM(624), SITE(171942), t263997, uint32_t(2)); }); }))); }); (t264001 * num(({ const Value t263999 = e_110089; ({ const Value t264000[] = {Value(105.0), Value(205.0)}; invoke(t263999, NM(652), SITE(171943), t264000, uint32_t(2)); }); }))); }));
}
// function 160592
Value w18974(const Call& c) { (void)c;     Value e_110133 = c[0]; 
return Value((({ Value t264301 = ({ const Value t264297 = e_110133; ({ const Value t264298[] = {TX(600), TX(179), TX(13078)}; invoke(t264297, NM(81), SITE(172110), t264298, uint32_t(3)); }); }); (num(t264301) * num(({ const Value t264299 = e_110133; ({ const Value t264300[] = {Value((-2.0)), Value(3.0)}; invoke(t264299, NM(624), SITE(172111), t264300, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160650
Value w19039(const Call& c) { Globals& G = *now_; (void)c;     Value e_110198 = c[0]; 
return Value(({ double t264758 = ({ double t264755 = ({ double t264754 = ({ double t264751 = ({ Value t264748 = ({ const Value t264745 = e_110198; ({ const Value t264746[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t264745, NM(652), SITE(172360), t264746, uint32_t(3)); }); }); (num(t264748) * num(({ const Value t264747[] = {get(e_110198, NM(608), SITE(172361)), Value(23.0), Value(28.0)}; call(G.up4_5387, undefined, t264747, uint32_t(3)); }))); }); (t264751 * num(({ const Value t264749 = e_110198; ({ const Value t264750[] = {Value(2.0), Value(12.0)}; invoke(t264749, NM(624), SITE(172362), t264750, uint32_t(2)); }); }))); }); (t264754 * num(({ const Value t264752 = e_110198; ({ const Value t264753[] = {TX(2057), TX(600), TX(486)}; invoke(t264752, NM(81), SITE(172363), t264753, uint32_t(3)); }); }))); }); (t264755 * (equal(get(e_110198, NM(623), SITE(172364)), TX(14476)) ? 0.3 : 1.0)); }); (t264758 * num(({ const Value t264756 = e_110198; ({ const Value t264757[] = {Value(41.0)}; invoke(t264756, NM(96), SITE(172365), t264757, uint32_t(1)); }); }))); }));
}
// signs 161086
Value w19108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110425 = c[0]; 
if ((equal(get(get(self, NM(472), SITE(173156)), NM(104), SITE(173157)), TX(47)) && !looseEqual(get(o_110425, NM(507), SITE(173158)), null))) {
{
for (Walk t265632(({ const Value t265633 = get(self, NM(696), SITE(173159)); truthy(t265633) ? t265633 : Value(array()); })); t265632.next();) { Value i_110438 = t265632.now();
if (equal(get(i_110438, NM(603), SITE(173160)), TX(2352))) {
{
double s2_110439 = (Jmod(num(({ Value t265634 = get(o_110425, NM(507), SITE(173161)); add(t265634, Value(Jmod(num(get(i_110438, NM(516), SITE(173162))), 240.0))); })), 240.0) - 96.0); double d_110440 = ({ double t265636 = ({ Value t265635 = get(i_110438, NM(103), SITE(173163)); (num(t265635) - num(get(self, NM(1912), SITE(173164)))); }); Jhypot({t265636, num(get(i_110438, NM(522), SITE(173165))), 300.0}); }); Value key7_110441 = add(TX(2352), Value(double(i32(num(get(i_110438, NM(103), SITE(173166)))) | i32(0.0))));
if ((((s2_110439 > (d_110440 / 343.0)) && (s2_110439 < ((d_110440 / 343.0) + 3.0))) && ({ Value t265638 = get(self, NM(174), SITE(173167)); less(t265638, ({ const Value t265637 = element(get(self, NM(2205), SITE(173168)), key7_110441); !t265637.none() ? t265637 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t265640 = get(self, NM(2205), SITE(173170)); ({ const Value t265639 = add(get(self, NM(174), SITE(173169)), Value(200.0)); put(t265640, key7_110441, t265639); t265639; }); });
Value L6_110442 = ({ const Value t265641 = self; ({ const Value t265642[] = {TX(14504)}; invoke(t265641, NM(4111), SITE(173171), t265642, uint32_t(1)); }); });
if (truthy(({ const Value t265643 = lengthOf(L6_110442, SITE(173172)); !truthy(t265643) ? t265643 : Value((d_110440 < 5000.0)); }))) {
{
(void)({ const Value t265644 = get(self, NM(171), SITE(173173)); ({ const Value t265645[] = {made(SHAPE(2599), {element(L6_110442, 0.0), TX(630), get(i_110438, NM(103), SITE(173174)), get(i_110438, NM(522), SITE(173175)), Value(400.0), Value(Jmin(47.0, num(({ const Value t265646 = self; ({ const Value t265647[] = {Value(140.0), get(i_110438, NM(103), SITE(173176)), get(i_110438, NM(522), SITE(173177)), Value(300.0)}; invoke(t265646, NM(4110), SITE(173178), t265647, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265644, NM(1112), SITE(173179), t265645, uint32_t(1)); }); });
(void)({ Value t265649; t265649 = ({ const Value t265650 = self; const Value t265651 = get(t265650, NM(2104), SITE(173180)); if (t265651.none()) goto L265648; ({ const Value t265652[] = {made(SHAPE(2600), {get(self, NM(174), SITE(173181)), TX(14504)})}; call(t265651, t265650, t265652, uint32_t(1)); }); }); L265648: t265649; });
}
}
}
}
}
}
}
}
}
Value e_110426 = get(self, NM(472), SITE(173182)); Value h4_110427 = get(o_110425, NM(633), SITE(173183));
if ((looseEqual(h4_110427, null) || !equal(get(e_110426, NM(104), SITE(173184)), TX(531)))) {
return undefined;
}
double q2_110428 = std::floor(((num(h4_110427) * 4.0) + 0.000001)); Value was_110429 = get(self, NM(626), SITE(173185));
(void)({ const double t265653 = q2_110428; set(self, NM(626), Value(t265653), SITE(173186)); t265653; });
if (truthy(({ const bool t265654 = (equal(was_110429, null) || !equal(Value(q2_110428), add(was_110429, Value(1.0)))); t265654 ? Value(t265654) : get(e_110426, NM(695), SITE(173187)); }))) {
return undefined;
}
double H7_110430 = Jmod((Jmod(num(h4_110427), 24.0) + 24.0), 24.0); double n3_110431 = Jround((H7_110430 * 4.0)); bool pupils_110432 = (((less(get(e_110426, NM(2136), SITE(173188)), Value(0.0), 1) && less(get(e_110426, NM(2136), SITE(173189)), Value(6.0), 0)) && !truthy(({ const Value t265655 = e_110426; ({ const Value t265656[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t265655, NM(652), SITE(173190), t265656, uint32_t(3)); }); }))) && !truthy(({ const Value t265657 = e_110426; ({ const Value t265658[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t265657, NM(652), SITE(173191), t265658, uint32_t(3)); }); }))); Value k_110433 = ((n3_110431 == 68.0) ? TX(14505) : (truthy(({ const bool t265661 = pupils_110432; !t265661 ? Value(t265661) : ({ const Value t265659 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t265660[] = {Value(n3_110431)}; invoke(t265659, NM(443), SITE(173192), t265660, uint32_t(1)); }); }); })) ? TX(14506) : null));
if ((!truthy(k_110433) || !truthy(lengthOf(({ const Value t265662 = self; ({ const Value t265663[] = {k_110433}; invoke(t265662, NM(4111), SITE(173193), t265663, uint32_t(1)); }); }), SITE(173194))))) {
return undefined;
}
Value at19_110434 = (equal(k_110433, TX(14505)) ? ({ const Value t265668 = ({ const Value t265664 = self; ({ const Value t265665[] = {Value(2600.0)}; invoke(t265664, NM(690), SITE(173195), t265665, uint32_t(1)); }); }); truthy(t265668) ? t265668 : (truthy(({ const Value t265666 = e_110426; ({ const Value t265667[] = {TX(486)}; invoke(t265666, NM(81), SITE(173198), t265667, uint32_t(1)); }); })) ? made(SHAPE(2601), {get(self, NM(1912), SITE(173196)), Value(700.0), Value(Jround((num(get(self, NM(1912), SITE(173197))) / 4000.0)))}) : null); }) : ({ const Value t265675 = ({ const Value t265669 = get(self, NM(696), SITE(173199)); ({ const Value t265670[] = {Value(function(w19109, "", 1, {self}, 2))}; invoke(t265669, NM(208), SITE(173200), t265670, uint32_t(1)); }); }); truthy(t265675) ? t265675 : (truthy(({ const Value t265674 = ({ const Value t265671 = e_110426; ({ const Value t265672[] = {TX(486), TX(600)}; invoke(t265671, NM(81), SITE(173202), t265672, uint32_t(2)); }); }); !truthy(t265674) ? t265674 : Value(less(({ const Value t265673[] = {Value(Jround((num(get(self, NM(1912), SITE(173203))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t265673, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2601), {add(get(self, NM(1912), SITE(173201)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_110434)) {
return undefined;
}
double L5_110435 = (equal(k_110433, TX(14505)) ? 112.0 : 106.0); Value one11_110436 = Value(function(w19110, "one11", 3, {k_110433, Value(L5_110435), self}, 2)); double z_110437 = Jmax(420.0, num(({ const Value t265676[] = {get(at19_110434, NM(522), SITE(173204))}; call(G.i__5397, undefined, t265676, uint32_t(1)); })));
(void)({ const Value t265677[] = {Value((num(get(at19_110434, NM(103), SITE(173205))) - 260.0)), Value(z_110437), Value(0.5)}; call(one11_110436, undefined, t265677, uint32_t(3)); });
if (equal(k_110433, TX(14505))) {
(void)({ const Value t265678[] = {add(get(at19_110434, NM(103), SITE(173206)), Value(520.0)), Value((z_110437 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t265679[] = {({ const Value t265680 = get(at19_110434, NM(516), SITE(173207)); truthy(t265680) ? t265680 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t265679, uint32_t(2)); })))))}; call(one11_110436, undefined, t265678, uint32_t(3)); });
}
(void)({ Value t265682; t265682 = ({ const Value t265683 = self; const Value t265684 = get(t265683, NM(2104), SITE(173208)); if (t265684.none()) goto L265681; ({ const Value t265685[] = {made(SHAPE(2602), {get(self, NM(174), SITE(173209)), k_110433, h4_110427})}; call(t265684, t265683, t265685, uint32_t(1)); }); }); L265681: t265682; });
return undefined;
}
// pump 161597
Value w19160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110649 = c[0]; Value filling_110650 = c[1]; Value litres2_110651 = c[2]; 
Value f3_110652 = get(self, NM(266), SITE(173970)); bool still13_110653 = less(get(self, NM(1992), SITE(173971)), Value(3.0), 0); bool moon3_110654 = equal(get(self, NM(104), SITE(173972)), TX(452)); bool old3_110655 = (equal(get(self, NM(104), SITE(173973)), TX(48)) || equal(get(self, NM(104), SITE(173974)), TX(47))); Value on14_110656 = ({ const Value t266493 = filling_110650; truthy(t266493) ? t266493 : Value(equal(state4_110649, TX(490))); }); Value C7_110657 = Value(function(w19161, "C7", 2, {self}, 2));
bool lane3_110658 = (equal(state4_110649, TX(40)) || equal(state4_110649, TX(3025)));
if ((((((old3_110655 && lane3_110658) && !equal(get(self, NM(1313), SITE(173975)), TX(40))) && less(get(self, NM(1992), SITE(173976)), Value(1.0), 1)) && less(get(self, NM(450), SITE(173977)), Value(0.55), 1)) && ({ Value t266495 = get(self, NM(174), SITE(173978)); less(t266495, ({ const Value t266494 = get(get(self, NM(698), SITE(173979)), NM(945), SITE(173980)); !t266494.none() ? t266494 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t266497 = get(self, NM(698), SITE(173982)); ({ const Value t266496 = add(get(self, NM(174), SITE(173981)), Value(20.0)); set(t266497, NM(945), t266496, SITE(173983)); t266496; }); });
(void)({ const Value t266498 = self; ({ const Value t266499[] = {TX(1131), Value(0.1), Value((-13.0)), made(SHAPE(2579), {Value(0.2), Value(0.2)})}; invoke(t266498, NM(4045), SITE(173984), t266499, uint32_t(4)); }); });
(void)({ const Value t266500 = TX(40); set(self, NM(1313), t266500, SITE(173985)); t266500; });
}
} else {
if (!lane3_110658) {
(void)({ const Value t266501 = state4_110649; set(self, NM(1313), t266501, SITE(173986)); t266501; });
}
}
if (truthy(({ const bool t266502 = !truthy(f3_110652); !t266502 ? Value(t266502) : on14_110656; }))) {
{
(void)({ const Value t266503 = made(SHAPE(2629), {Value(still13_110653), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(173987))}); set(self, NM(266), t266503, SITE(173988)); t266503; });
if (moon3_110654) {
(void)({ const Value t266504[] = {TX(1587), Value(0.2), Value((-14.0))}; call(C7_110657, undefined, t266504, uint32_t(3)); });
}
if (still13_110653) {
{
(void)({ const Value t266505[] = {TX(927), Value(0.05), Value((-11.0))}; call(C7_110657, undefined, t266505, uint32_t(3)); });
(void)({ const Value t266506[] = {TX(537), Value(0.6), Value((-9.0))}; call(C7_110657, undefined, t266506, uint32_t(3)); });
(void)({ const Value t266507[] = {TX(14542), Value(1.65), Value((-8.0))}; call(C7_110657, undefined, t266507, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110652)) {
return undefined;
}
if (truthy(({ const Value t266508 = filling_110650; !truthy(t266508) ? t266508 : Value(!truthy(get(f3_110652, NM(220), SITE(173989)))); }))) {
{
(void)({ const bool t266509 = true; set(f3_110652, NM(220), Value(t266509), SITE(173990)); t266509; });
if (!truthy(get(f3_110652, NM(2377), SITE(173991)))) {
(void)({ const Value t266510[] = {TX(14543), Value(0.0), Value((-10.0))}; call(C7_110657, undefined, t266510, uint32_t(3)); });
}
(void)({ const bool t266511 = true; set(f3_110652, NM(2377), Value(t266511), SITE(173992)); t266511; });
(void)({ const Value t266512 = get(self, NM(174), SITE(173993)); set(f3_110652, NM(643), t266512, SITE(173994)); t266512; });
}
}
if (truthy(({ const Value t266514 = ({ const Value t266513 = filling_110650; !truthy(t266513) ? t266513 : Value(less(litres2_110651, Value(0.0), 1)); }); !truthy(t266514) ? t266514 : Value(less(litres2_110651, Value(5.0), 0)); }))) {
{
(void)({ const Value t266515 = f3_110652; const Value t266517 = get(t266515, NM(2269), SITE(173995)); const Value t266518 = add(t266517, litres2_110651); set(t266515, NM(2269), t266518, SITE(173996)); t266518; });
(void)({ const Value t266519 = f3_110652; const Value t266521 = get(t266519, NM(1026), SITE(173997)); const Value t266522 = add(t266521, litres2_110651); set(t266519, NM(1026), t266522, SITE(173998)); t266522; });
if (truthy(({ const Value t266525 = ({ const bool t266523 = old3_110655; !t266523 ? Value(t266523) : get(f3_110652, NM(757), SITE(173999)); }); !truthy(t266525) ? t266525 : Value(({ Value t266524 = get(f3_110652, NM(1026), SITE(174000)); less(t266524, Value(G.GALLON_5401), 3); })); }))) {
{
(void)({ const Value t266526 = f3_110652; const Value t266528 = get(t266526, NM(1026), SITE(174001)); const double t266529 = (num(t266528) - G.GALLON_5401); set(t266526, NM(1026), Value(t266529), SITE(174002)); t266529; });
(void)({ const Value t266530[] = {TX(14544), Value(0.0), Value((-17.0)), made(SHAPE(2630), {Value(0.1)})}; call(C7_110657, undefined, t266530, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t266531 = get(f3_110652, NM(220), SITE(174003)); !truthy(t266531) ? t266531 : Value(!truthy(filling_110650)); }))) {
{
(void)({ const bool t266532 = false; set(f3_110652, NM(220), Value(t266532), SITE(174004)); t266532; });
(void)({ const Value t266535 = ({ const Value t266533 = get(self, NM(142), SITE(174005)); ({ const Value t266534[] = {Value(function(w19162, "", 1, {}, 2))}; invoke(t266533, NM(70), SITE(174006), t266534, uint32_t(1)); }); }); set(self, NM(142), t266535, SITE(174007)); t266535; });
(void)({ const Value t266536[] = {TX(14545), Value(0.0), Value((-10.0))}; call(C7_110657, undefined, t266536, uint32_t(3)); });
(void)({ const Value t266537 = get(self, NM(174), SITE(174008)); set(f3_110652, NM(159), t266537, SITE(174009)); t266537; });
}
}
if (truthy(({ const bool t266538 = !still13_110653; !t266538 ? Value(t266538) : get(f3_110652, NM(757), SITE(174010)); }))) {
{
(void)({ const Value t266541 = ({ const Value t266539 = get(self, NM(142), SITE(174011)); ({ const Value t266540[] = {Value(function(w19163, "", 1, {}, 2))}; invoke(t266539, NM(70), SITE(174012), t266540, uint32_t(1)); }); }); set(self, NM(142), t266541, SITE(174013)); t266541; });
(void)({ const Value t266542 = null; set(self, NM(266), t266542, SITE(174014)); t266542; });
return undefined;
}
}
if ((!truthy(on14_110656) && !truthy(get(f3_110652, NM(629), SITE(174015))))) {
{
(void)({ const bool t266543 = true; set(f3_110652, NM(629), Value(t266543), SITE(174016)); t266543; });
(void)({ const Value t266546 = ({ const Value t266544 = get(self, NM(142), SITE(174017)); ({ const Value t266545[] = {Value(function(w19164, "", 1, {}, 2))}; invoke(t266544, NM(70), SITE(174018), t266545, uint32_t(1)); }); }); set(self, NM(142), t266546, SITE(174019)); t266546; });
if (truthy(get(f3_110652, NM(757), SITE(174020)))) {
{
if (truthy(({ const Value t266548 = ({ const Value t266547 = get(f3_110652, NM(2377), SITE(174021)); !truthy(t266547) ? t266547 : Value(less(get(f3_110652, NM(2269), SITE(174022)), Value(1.0), 1)); }); !truthy(t266548) ? t266548 : Value(!moon3_110654); }))) {
(void)({ const Value t266549[] = {TX(14546), Value(1.0), Value((-20.0))}; call(C7_110657, undefined, t266549, uint32_t(3)); });
}
if (truthy(({ const Value t266551 = get(f3_110652, NM(2377), SITE(174023)); truthy(t266551) ? t266551 : Value((({ Value t266550 = get(self, NM(174), SITE(174024)); (num(t266550) - num(get(f3_110652, NM(123), SITE(174025)))); }) > 1.6)); }))) {
{
(void)({ const Value t266552[] = {TX(3021), Value(1.5), Value((-9.0))}; call(C7_110657, undefined, t266552, uint32_t(3)); });
(void)({ const Value t266553[] = {TX(2301), Value(2.7), Value((-9.0))}; call(C7_110657, undefined, t266553, uint32_t(3)); });
(void)({ const Value t266554[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110657, undefined, t266554, uint32_t(3)); });
}
}
if (moon3_110654) {
(void)({ const Value t266555[] = {TX(1587), Value(5.0), Value((-14.0))}; call(C7_110657, undefined, t266555, uint32_t(3)); });
}
}
}
(void)({ const Value t266557 = ({ Value t266556 = get(self, NM(174), SITE(174026)); add(t266556, Value((truthy(get(f3_110652, NM(757), SITE(174027))) ? 5.5 : 1.0))); }); set(f3_110652, NM(101), t266557, SITE(174028)); t266557; });
}
}
if (truthy(on14_110656)) {
(void)({ const bool t266558 = false; set(f3_110652, NM(629), Value(t266558), SITE(174029)); t266558; });
} else {
if (({ Value t266560 = get(self, NM(174), SITE(174030)); less(t266560, ({ const Value t266559 = get(f3_110652, NM(101), SITE(174031)); !t266559.none() ? t266559 : Value(0.0); }), 1); })) {
(void)({ const Value t266561 = null; set(self, NM(266), t266561, SITE(174032)); t266561; });
}
}
return undefined;
}
// C7 161702
Value w19167(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110670 = num(c.fn->held_()[0]);  Value k_110680 = c[0]; Value w_110681 = c[1]; Value d_110682 = c[2]; 
return ({ const Value t266636 = self; ({ const Value t266637[] = {k_110680, w_110681, Value((num(d_110682) - 3.0)), made(SHAPE(2633), {Value(side8_110670), Value(0.3), TX(3637)})}; invoke(t266636, NM(4045), SITE(174102), t266637, uint32_t(4)); }); });
}
// function 162858
Value w19308(const Call& c) { (void)c;     Value e_111214 = c[0]; 
return ({ const Value t268382 = global(NM(2510), SITE(175742)); ({ const Value t268383[] = {TX(14560), e_111214}; invoke(t268382, NM(32), SITE(175743), t268383, uint32_t(2)); }); });
}
// function 162907
Value w19329(const Call& c) { (void)c;     Value a2_111271 = c[0]; Value b_111272 = c[1]; 
return add(a2_111271, b_111272);
}
// figures 163049
Value w19373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_111372 = c[0]; Value kmh_111373 = c[1]; Value t268818 = c[2]; if (t268818.undef()) t268818 = Value(false); Value loud_111374 = t268818; Value t268819 = c[3]; if (t268819.undef()) t268819 = Value(false); Value calm2_111375 = t268819; 
double c2_111376 = Jround((num(sec7_111372) * 100.0)); double a2_111377 = std::floor((c2_111376 / 100.0)); double z_111378 = Jmod(c2_111376, 100.0); double v_111379 = Jround((num(kmh_111373) * num(get(G.U_21, NM(152), SITE(176062))))); Value unit5_111380 = (less(get(G.U_21, NM(152), SITE(176063)), Value(1.0), 0) ? TX(1110) : TX(5464)); double h4_111381 = std::floor((v_111379 / 100.0)); Value ways3_111382 = Value(array());
Value sp_111383 = ((!(v_111379 >= 10.0) || (v_111379 >= 500.0)) ? null : (truthy(h4_111381) ? (truthy(Jmod(v_111379, 100.0)) ? listed({add(TX(979), Value(h4_111381)), add(TX(247), Value(Jmod(v_111379, 100.0))), unit5_111380}) : listed({add(TX(979), Value(h4_111381)), TX(14569), unit5_111380})) : listed({TX(624), add(TX(247), Value(v_111379)), unit5_111380}))); bool t_111384 = ((a2_111377 >= 1.0) && (a2_111377 <= 60.0));
if (truthy(({ const bool t268820 = t_111384; !t268820 ? Value(t268820) : sp_111383; }))) {
(void)({ const Value t268821 = ways3_111382; ({ const Value t268822[] = {({ Arr* t268823 = array(4); t268823->push(add(TX(72), Value(a2_111377))); t268823->push(add(TX(249), Value(z_111378))); t268823->push(Value(0.12)); spread(t268823, sp_111383); Value{t268823}; }), ({ Arr* t268824 = array(4); t268824->push(add(TX(72), Value(a2_111377))); t268824->push(add(TX(247), Value(z_111378))); t268824->push(Value(0.3)); spread(t268824, sp_111383); Value{t268824}; })}; invoke(t268821, NM(2), SITE(176064), t268822, uint32_t(2)); }); });
}
if (t_111384) {
(void)({ const Value t268825 = ways3_111382; ({ const Value t268826[] = {listed({add(TX(72), Value(a2_111377)), add(TX(247), Value(z_111378))})}; invoke(t268825, NM(2), SITE(176065), t268826, uint32_t(1)); }); });
}
return made(SHAPE(2660), {calm2_111375, (truthy(loud_111374) ? ways3_111382 : ({ Arr* t268827 = array(2); spread(t268827, ({ const Value t268828 = ways3_111382; ({ const Value t268829[] = {Value(function(w19374, "", 1, {}, 2))}; invoke(t268828, NM(16), SITE(176066), t268829, uint32_t(1)); }); })); spread(t268827, ways3_111382); Value{t268827}; }))});
}
// function 165264
Value w19594(const Call& c) { (void)c;   const Value to2_112592 = c.fn->held_()[0]; const Value x_112566 = c.fn->held_()[1];  Value q2_112603 = c[0]; Value i_112604 = c[1]; 
const Value t271980 = listOf(({ const Value t271979[] = {q2_112603}; call(to2_112592, undefined, t271979, uint32_t(1)); })); Value u_112605 = element(t271980, 0.0); Value v_112606 = element(t271980, 1.0);
if (truthy(i_112604)) {
(void)({ const Value t271981 = x_112566; ({ const Value t271982[] = {u_112605, v_112606}; invoke(t271981, NM(276), SITE(178726), t271982, uint32_t(2)); }); });
} else {
(void)({ const Value t271983 = x_112566; ({ const Value t271984[] = {u_112605, v_112606}; invoke(t271983, NM(326), SITE(178727), t271984, uint32_t(2)); }); });
}
return undefined;
}
// eye5 165895
double f19637(double x_112777, double dir_112773, double way4_112772, Value goes2_112771) { Globals& G = *now_; 
double e_112778 = ((x_112777 * dir_112773) + (way4_112772 * G.EYE6_5501));
return f19636(Value(((((x_112777 * dir_112773) < 22.0) ? Jmin(e_112778, num(get(G.STOP_1423, NM(428), SITE(179303)))) : e_112778) * dir_112773)), goes2_112771);
}
// tail 166864
Value w19709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_113153 = get(self, NM(150), SITE(180479));
return (truthy(get(W9_113153, NM(610), SITE(180482))) ? get(W9_113153, NM(857), SITE(180480)) : get(W9_113153, NM(394), SITE(180481)));
}
// fresh 167506
Value w19749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t274695(listed({get(self, NM(116), SITE(181383)), get(self, NM(61), SITE(181384)), get(self, NM(174), SITE(181385))})); t274695.next();) { Value q2_113443 = t274695.now();
(void)({ const double t274697 = ({ const double t274696 = 0.0; set(q2_113443, NM(129), Value(t274696), SITE(181386)); t274696; }); set(q2_113443, NM(522), Value(t274697), SITE(181387)); t274697; });
}
(void)({ const Value t274698 = Value(array()); set(self, NM(113), t274698, SITE(181388)); t274698; });
(void)({ const double t274699 = 9.0; set(self, NM(2055), Value(t274699), SITE(181389)); t274699; });
(void)({ const double t274700 = 16.0; set(self, NM(4), Value(t274700), SITE(181390)); t274700; });
(void)({ const double t274701 = 2.6; set(self, NM(435), Value(t274701), SITE(181391)); t274701; });
(void)({ const double t274707 = ({ const double t274706 = ({ const double t274705 = ({ const double t274704 = ({ const double t274703 = ({ const double t274702 = 0.0; set(self, NM(255), Value(t274702), SITE(181392)); t274702; }); set(self, NM(818), Value(t274703), SITE(181393)); t274703; }); set(self, NM(374), Value(t274704), SITE(181394)); t274704; }); set(self, NM(865), Value(t274705), SITE(181395)); t274705; }); set(self, NM(898), Value(t274706), SITE(181396)); t274706; }); set(self, NM(1315), Value(t274707), SITE(181397)); t274707; });
return undefined;
}
// above 168598
Value w19847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113813 = c[0]; Value e_113814 = c[1]; Value y_113815 = c[2]; 
Value cab3_113816 = ({ const Value t276364 = ({ const Value t276359 = get(get(global(NM(5), SITE(183386)), NM(6), SITE(183387)), NM(18), SITE(183388)); ({ const Value t276360[] = {TX(5117)}; invoke(t276359, NM(2097), SITE(183389), t276360, uint32_t(1)); }); }); !truthy(t276364) ? t276364 : ({ Value t276362; t276362 = ({ const Value t276363 = get(self, NM(1603), SITE(183390)); if (t276363.none()) goto L276361; get(t276363, NM(2642), SITE(183391)); }); L276361: t276362; }); });
if (!truthy(cab3_113816)) {
return made(SHAPE(2515), {l_113813, Value((num(e_113814) - num(l_113813))), y_113815, Value((num(e_113814) - num(l_113813)))});
}
Value near14_113817 = ({ const Value t276365 = get(self, NM(1603), SITE(183392)); ({ const Value t276366[] = {l_113813, Value((num(y_113815) - 38.0)), e_113814, y_113815, Value(1.0)}; invoke(t276365, NM(710), SITE(183393), t276366, uint32_t(5)); }); }); Value x_113818 = (less(near14_113817, l_113813, 1) ? add(near14_113817, Value(6.0)) : l_113813);
if ((((num(e_113814) - num(x_113818)) >= 200.0) && !truthy(get(self, NM(2540), SITE(183394))))) {
return made(SHAPE(2515), {x_113818, Value((num(e_113814) - num(x_113818))), y_113815, Value((num(e_113814) - num(x_113818)))});
}
return made(SHAPE(2515), {l_113813, Value((num(e_113814) - num(l_113813))), Value(Jmin(num(y_113815), (num(({ const Value t276367[] = {get(self, NM(1603), SITE(183395)), l_113813, e_113814}; call(G.crest_47, undefined, t276367, uint32_t(3)); })) - 8.0))), Value((num(e_113814) - num(l_113813)))});
}
// put7 169050
Value f19903(double y2_114117, Value L5_114118, Value L0__114119, Value L0_113938, double e_113910, Value x_113883, Value at19_114114, Value soft9_113908, Value range3_113944, Box* pour_113925, Box* fuel2_113926, Box* level2_113928) { if (missing(L0__114119)) L0__114119 = L0_113938; 
double W0_114120 = (e_113910 - num(L0__114119)); double air_114122 = (truthy(at19_114114) ? 5.0 : 11.0);
while ((less(lengthOf(L5_114118, SITE(184650)), Value(1.0), 1) && less(f19905(L5_114118, air_114122, x_113883), Value(W0_114120), 1))) {
{
Box* k_114130 = box(Value(0.0));
(void)({ const Value t277433 = L5_114118; ({ const Value t277434[] = {Value(function(w19907, "", 2, {L5_114118, Value(reinterpret_cast<uint64_t>(k_114130), 0)}, 2))}; invoke(t277433, NM(21), SITE(184651), t277434, uint32_t(1)); }); });
(void)({ const Value t277435 = L5_114118; ({ const Value t277436[] = {k_114130->v, Value(1.0)}; invoke(t277435, NM(540), SITE(184652), t277436, uint32_t(2)); }); });
}
}
double n3_114124 = (num(lengthOf(L5_114118, SITE(184653))) - 1.0); double gap3_114125 = (truthy(n3_114124) ? ((W0_114120 - num(({ const Value t277437 = L5_114118; ({ const Value t277438[] = {Value(function(w19908, "", 2, {x_113883}, 2)), Value(0.0)}; invoke(t277437, NM(132), SITE(184654), t277438, uint32_t(2)); }); }))) / n3_114124) : 0.0);
Box* X_114126 = box(L0__114119);
(void)({ const Value t277439 = L5_114118; ({ const Value t277440[] = {Value(function(w19909, "", 2, {soft9_113908, x_113883, Value(n3_114124), range3_113944, Value(e_113910), Value(y2_114117), Value(reinterpret_cast<uint64_t>(X_114126), 0), Value(reinterpret_cast<uint64_t>(pour_113925), 0), Value(reinterpret_cast<uint64_t>(fuel2_113926), 0), Value(reinterpret_cast<uint64_t>(level2_113928), 0), L5_114118, Value(gap3_114125)}, 2))}; invoke(t277439, NM(21), SITE(184655), t277440, uint32_t(1)); }); });
return undefined;
}
// wave 169459
Value w19936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_114246 = c[0]; Value o_114247 = c[1]; Value d_114248 = c[2]; 
Value a2_114249 = element(B14_114246, o_114247); Value b_114250 = element(B14_114246, add(o_114247, Value((2.0 * num(d_114248))))); Value c2_114251 = element(B14_114246, add(o_114247, Value((4.0 * num(d_114248))))); Value e_114252 = element(B14_114246, add(o_114247, Value((6.0 * num(d_114248))))); Value f3_114253 = add(a2_114249, c2_114251); double g_114254 = (num(a2_114249) - num(c2_114251)); Value h4_114255 = add(b_114250, e_114252); double i_114256 = (((num(b_114250) - num(e_114252)) * 1.414213562) - num(h4_114255)); Value t0_114257 = add(f3_114253, h4_114255); double t3_114258 = (num(f3_114253) - num(h4_114255)); double t1_114259 = (g_114254 + i_114256); double t2_114260 = (g_114254 - i_114256);
Value p_114261 = element(B14_114246, add(o_114247, d_114248)); Value q2_114262 = element(B14_114246, add(o_114247, Value((3.0 * num(d_114248))))); Value r4_114263 = element(B14_114246, add(o_114247, Value((5.0 * num(d_114248))))); Value s2_114264 = element(B14_114246, add(o_114247, Value((7.0 * num(d_114248))))); Value z13_114265 = add(r4_114263, q2_114262); double z10_114266 = (num(r4_114263) - num(q2_114262)); Value z11_114267 = add(p_114261, s2_114264); double z12_114268 = (num(p_114261) - num(s2_114264)); Value t7_114269 = add(z11_114267, z13_114265); double z5_114270 = ((z10_114266 + z12_114268) * 1.847759065); double t6_114271 = ((z5_114270 - (z10_114266 * 2.61312593)) - num(t7_114269)); double t5_114272 = (((num(z11_114267) - num(z13_114265)) * 1.414213562) - t6_114271); double t4_114273 = ((z5_114270 - (z12_114268 * 1.0823922)) - t5_114272);
(void)({ const Value t277717 = add(t0_114257, t7_114269); put(B14_114246, o_114247, t277717); t277717; });
(void)({ Value t277719 = add(o_114247, Value((7.0 * num(d_114248)))); ({ const double t277718 = (num(t0_114257) - num(t7_114269)); put(B14_114246, t277719, Value(t277718)); t277718; }); });
(void)({ const double t277720 = (t1_114259 + t6_114271); put(B14_114246, add(o_114247, d_114248), Value(t277720)); t277720; });
(void)({ const double t277721 = (t1_114259 - t6_114271); put(B14_114246, add(o_114247, Value((6.0 * num(d_114248)))), Value(t277721)); t277721; });
(void)({ const double t277722 = (t2_114260 + t5_114272); put(B14_114246, add(o_114247, Value((2.0 * num(d_114248)))), Value(t277722)); t277722; });
(void)({ const double t277723 = (t2_114260 - t5_114272); put(B14_114246, add(o_114247, Value((5.0 * num(d_114248)))), Value(t277723)); t277723; });
(void)({ const double t277724 = (t3_114258 + t4_114273); put(B14_114246, add(o_114247, Value((3.0 * num(d_114248)))), Value(t277724)); t277724; });
(void)({ const double t277725 = (t3_114258 - t4_114273); put(B14_114246, add(o_114247, Value((4.0 * num(d_114248)))), Value(t277725)); t277725; });
return undefined;
}
// function 170558
Value w20064(const Call& c) { (void)c;   const Value n3_114733 = c.fn->held_()[0];  Value p_114734 = c[0]; 
return Value(less(get(p_114734, NM(126), SITE(186097)), n3_114733, 1));
}
// function 171252
Value w20103(const Call& c) { (void)c;     Value b_114967 = c[0]; 
return get(b_114967, NM(85), SITE(186974));
}
// ask 172355
Value w20181(const Call& c) { (void)c;      
return listed({TX(15075), listed({listed({TX(3556), TX(15076), TX(15077)}), listed({TX(3059), TX(15078), TX(15079)})})});
}
// then 172405
Value w20198(const Call& c) { (void)c;     Value x_115177 = c[0]; Value k_115178 = c[1]; 
return (equal(k_115178, TX(537)) ? listed({listed({TX(248), TX(4256)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15126)}), listed({TX(3493), TX(15127), TX(15128)}), listed({TX(2), TX(15129)}), listed({TX(3493), TX(15130), TX(6779)})}) : listed({listed({TX(248), TX(15131)}), listed({TX(3493), TX(15132), TX(6779)}), listed({TX(2), TX(15133)}), listed({TX(3493), TX(15134), TX(6779)})}));
}
// none 172463
Value w20217(const Call& c) { (void)c;     Value x_115197 = c[0]; 
(void)({ const double t280426 = 1.0; set(get(x_115197, NM(116), SITE(187703)), NM(677), Value(t280426), SITE(187704)); t280426; });
return TX(15210);
}
// ask 172577
Value w20248(const Call& c) { (void)c;      
return listed({TX(15366), listed({listed({TX(2652), TX(15367), TX(15368)}), listed({TX(2650), TX(15369), TX(15370)}), listed({TX(3493), TX(15371), TX(15372)}), listed({TX(3240), TX(15373), TX(15374)})})});
}
// log 172915
Value w20346(const Call& c) { (void)c;     Value x_115320 = c[0]; Value k_115321 = c[1]; 
return (equal(k_115321, TX(2330)) ? TX(15714) : TX(15715));
}
// sec5 173619
Value w20449(const Call& c) { (void)c;     Value v_115427 = c[0]; Value t280616 = c[1]; if (t280616.undef()) t280616 = Value(2.0); Value d_115428 = t280616; 
return ({ const Value t280617 = v_115427; ({ const Value t280618[] = {d_115428}; invoke(t280617, NM(437), SITE(188041), t280618, uint32_t(1)); }); });
}
// useNames 173726
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115462 = c[0]; 
(void)(G.given_5774 = f3_115462);
return undefined;
}
// grown5 173777
Value w20474(const Call& c) { (void)c;     Value x_115484 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t280683 = get(x_115484, NM(127), SITE(188060)); !t280683.none() ? t280683 : Value(1.0); })))));
}
// own8 174016
Value w20537(const Call& c) { (void)c;     Value s2_115609 = c[0]; Value id_115610 = c[1]; 
return ({ const Value t280911 = get(s2_115609, NM(1516), SITE(188229)); ({ const Value t280912[] = {Value(function(w20538, "", 1, {id_115610}, 2))}; invoke(t280911, NM(208), SITE(188230), t280912, uint32_t(1)); }); });
}
// function 174139
Value w20574(const Call& c) { (void)c;     Value q2_115674 = c[0]; 
return Value(!truthy(({ const Value t281033 = regex(TX(15961), ""); ({ const Value t281034[] = {get(q2_115674, NM(442), SITE(188310))}; invoke(t281033, NM(72), SITE(188311), t281034, uint32_t(1)); }); })));
}
// sellerOf 174387
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value line10_115708 = c[0]; 
return ({ const Value t281119 = ({ Value t281112; t281112 = ({ const Value t281118 = ({ const Value t281116 = ({ const Value t281115 = ({ const Value t281113 = global(NM(50), SITE(188364)); ({ const Value t281114[] = {G.SELLER_5923}; invoke(t281113, NM(1419), SITE(188365), t281114, uint32_t(1)); }); }); invoke(t281115, NM(212), SITE(188366), nullptr, uint32_t(0)); }); ({ const Value t281117[] = {Value(function(w20602, "", 1, {line10_115708}, 2))}; invoke(t281116, NM(208), SITE(188367), t281117, uint32_t(1)); }); }); if (t281118.none()) goto L281111; element(t281118, 1.0); }); L281111: t281112; }); !t281119.none() ? t281119 : Value(2.0); });
}
// ok 174559
Value w20636(const Call& c) { (void)c;     Value s2_115756 = c[0]; 
return lengthOf(get(s2_115756, NM(1516), SITE(188434)), SITE(188435));
}
// title 174572
Value w20675(const Call& c) { (void)c;      
return TX(16015);
}
// function 174779
Value w20727(const Call& c) { (void)c;   const Value l_115851 = c.fn->held_()[0];  Value x_115857 = c[0]; 
return Value(!equal(x_115857, l_115851));
}
// function 174833
Value w20735(const Call& c) { (void)c;   const Value c2_115879 = c.fn->held_()[0];  Value x_115881 = c[0]; 
return Value(!equal(x_115881, c2_115879));
}
// renamed 176517
Value w20858(const Call& c) { Globals& G = *now_; (void)c;     Value v_116205 = c[0]; 
return (equal(Value(kindOf(v_116205)), TX(495)) ? ({ const Value t282688 = G.WAS_5997; ({ const Value t282689[] = {Value(function(w20859, "", 2, {}, 2)), v_116205}; invoke(t282688, NM(132), SITE(189593), t282689, uint32_t(2)); }); }) : (truthy(({ const Value t282699 = global(NM(122), SITE(189600)); ({ const Value t282700[] = {v_116205}; invoke(t282699, NM(773), SITE(189601), t282700, uint32_t(1)); }); })) ? ({ const Value t282690 = v_116205; ({ const Value t282691[] = {G.renamed_5998}; invoke(t282690, NM(16), SITE(189594), t282691, uint32_t(1)); }); }) : (truthy(({ const Value t282698 = v_116205; !truthy(t282698) ? t282698 : Value(equal(Value(kindOf(v_116205)), TX(193))); })) ? ({ const Value t282692 = global(NM(50), SITE(189595)); ({ const Value t282693[] = {({ const Value t282696 = ({ const Value t282694 = global(NM(50), SITE(189596)); ({ const Value t282695[] = {v_116205}; invoke(t282694, NM(71), SITE(189597), t282695, uint32_t(1)); }); }); ({ const Value t282697[] = {Value(function(w20860, "", 1, {}, 2))}; invoke(t282696, NM(16), SITE(189598), t282697, uint32_t(1)); }); })}; invoke(t282692, NM(1388), SITE(189599), t282693, uint32_t(1)); }); }) : v_116205)));
}
// function 176675
Value w20902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116288 = c[0]; 
return ({ const Value t282957[] = {glue({TX(16334), ({ const Value t282958[] = {get(c2_116288, NM(532), SITE(189917))}; call(G.the_5777, undefined, t282958, uint32_t(1)); })}), listed({TX(1567), Value(toStr(get(c2_116288, NM(80), SITE(189918))))}), made(SHAPE(852), {TX(16335)})}; call(G.go_6014, undefined, t282957, uint32_t(3)); });
}
// function 176786
Value w20967(const Call& c) { (void)c;   const Value s2_116394 = c.fn->held_()[0];  Value x_116431 = c[0]; Value y_116432 = c[1]; 
return Value(({ const double t283816 = ({ Value t283814 = ({ const Value t283809 = ({ const Value t283808 = get(s2_116394, NM(3422), SITE(190746)); truthy(t283808) ? t283808 : Value(array()); }); ({ const Value t283810[] = {get(y_116432, NM(126), SITE(190747))}; invoke(t283809, NM(443), SITE(190748), t283810, uint32_t(1)); }); }); (num(t283814) - num(({ const Value t283812 = ({ const Value t283811 = get(s2_116394, NM(3422), SITE(190749)); truthy(t283811) ? t283811 : Value(array()); }); ({ const Value t283813[] = {get(x_116431, NM(126), SITE(190750))}; invoke(t283812, NM(443), SITE(190751), t283813, uint32_t(1)); }); }))); }); truthy(t283816) ? t283816 : ({ Value t283815 = get(x_116431, NM(718), SITE(190752)); (num(t283815) - num(get(y_116432, NM(718), SITE(190753)))); }); }));
}
// rented 176806
Value w20983(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116450 = c[0]; 
Value c2_116451 = get(s2_116450, NM(2103), SITE(190799));
if (!truthy(c2_116451)) {
return ({ const Value t283857 = G.V4_6021; ({ const Value t283858[] = {s2_116450}; invoke(t283857, NM(2136), SITE(190800), t283858, uint32_t(1)); }); });
}
Value k_116452 = ({ Value t283859 = G.CARS6_5767; element(t283859, get(c2_116451, NM(532), SITE(190801))); }); Value l_116453 = ({ const Value t283864 = ({ const Value t283862 = ({ const Value t283860 = f5875(s2_116450); ({ const Value t283861[] = {Value(function(w20984, "", 1, {s2_116450}, 2))}; invoke(t283860, NM(16), SITE(190802), t283861, uint32_t(1)); }); }); ({ const Value t283863[] = {Value(function(w20985, "", 1, {}, 2))}; invoke(t283862, NM(70), SITE(190803), t283863, uint32_t(1)); }); }); ({ const Value t283865[] = {Value(function(w20986, "", 2, {}, 2))}; invoke(t283864, NM(78), SITE(190804), t283865, uint32_t(1)); }); });
return made(SHAPE(2896), {TX(16617), glue({({ const Value t283866[] = {get(c2_116451, NM(532), SITE(190805))}; call(G.carName_5773, undefined, t283866, uint32_t(1)); }), TX(16377)}), glue({TX(16618), ({ const Value t283867[] = {get(c2_116451, NM(2286), SITE(190806))}; call(G.money_5756, undefined, t283867, uint32_t(1)); }), TX(3808), (truthy(get(c2_116451, NM(2383), SITE(190808))) ? glue({TX(67), ({ const Value t283868[] = {get(c2_116451, NM(2383), SITE(190807))}; call(G.money_5756, undefined, t283868, uint32_t(1)); }), TX(16619)}) : TX(2))}), get(c2_116451, NM(532), SITE(190809)), ({ const Value t283869[] = {c2_116451}; call(G.coatOf2_5846, undefined, t283869, uint32_t(1)); }), listed({listed({TX(16620), Value(toStr(get(k_116452, NM(652), SITE(190810))))}), listed({TX(16621), glue({({ const Value t283870[] = {({ const Value t283871[] = {c2_116451}; call(G.expected_5864, undefined, t283871, uint32_t(1)); })}; call(G.sec5_5758, undefined, t283870, uint32_t(1)); }), TX(2838)})}), listed({TX(2814), ({ const Value t283872[] = {get(c2_116451, NM(2001), SITE(190811))}; call(G.cond_6012, undefined, t283872, uint32_t(1)); })}), listed({TX(2832), ({ const Value t283873[] = {get(c2_116451, NM(2008), SITE(190812))}; call(G.cond_6012, undefined, t283873, uint32_t(1)); })}), listed({TX(2847), glue({Value(Jround(num(get(get(c2_116451, NM(1845), SITE(190813)), NM(12), SITE(190814))))), TX(5114)})})}), listed({TX(3167)}), listed({made(SHAPE(850), {TX(16622), (truthy(lengthOf(l_116453, SITE(190815))) ? TX(2) : TX(16623)), ({ const Value t283874 = l_116453; ({ const Value t283875[] = {Value(function(w20987, "", 2, {s2_116450}, 2))}; invoke(t283874, NM(16), SITE(190816), t283875, uint32_t(1)); }); })})})});
}
// lose 176906
Value w21037(const Call& c) { (void)c;     Value s2_116549 = c[0]; Value n3_116550 = c[1]; 
(void)({ Value t284183 = get(s2_116549, NM(2212), SITE(191149)); ({ const Value t284182 = ({ const Value t284180 = ({ const Value t284179 = get(get(s2_116549, NM(2212), SITE(191146)), NM(1485), SITE(191147)); truthy(t284179) ? t284179 : Value(array()); }); ({ const Value t284181[] = {Value(function(w21038, "", 1, {n3_116550}, 2))}; invoke(t284180, NM(70), SITE(191148), t284181, uint32_t(1)); }); }); set(t284183, NM(1485), t284182, SITE(191150)); t284182; }); });
return undefined;
}
// function 178419
Value w21223(const Call& c) { (void)c;     Value c2_117030 = c[0]; 
return ({ const Value t285523 = get(c2_117030, NM(124), SITE(192725)); ({ const Value t285524[] = {({ const Value t285525 = c2_117030; ({ const Value t285526[] = {add(get(get(get(get(c2_117030, NM(892), SITE(192726)), NM(81), SITE(192727)), NM(3436), SITE(192728)), NM(7), SITE(192729)), Value(0.52))}; invoke(t285525, NM(481), SITE(192730), t285526, uint32_t(1)); }); }), get(get(c2_117030, NM(806), SITE(192731)), NM(456), SITE(192732)), Value(function(w21224, "", 1, {c2_117030}, 2))}; invoke(t285523, NM(81), SITE(192733), t285524, uint32_t(3)); }); });
}
// constructor 178493
Value w21238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_117067 = c[0]; Value x_117068 = c[1]; Value t285574 = c[2]; if (t285574.undef()) t285574 = Value(object()); Value o_117069 = t285574; 
(void)({ const Value t285575 = who3_117067; set(self, NM(425), t285575, SITE(192753)); t285575; });
(void)({ const Value t285576 = x_117068; set(self, NM(7), t285576, SITE(192754)); t285576; });
(void)({ const Value t285578 = ({ const Value t285577 = get(o_117069, NM(81), SITE(192755)); truthy(t285577) ? t285577 : Value(0.0); }); set(self, NM(174), t285578, SITE(192756)); t285578; });
(void)({ const Value t285579 = o_117069; set(self, NM(171), t285579, SITE(192757)); t285579; });
(void)({ const Value t285581 = (truthy(({ const bool t285580 = less(get(self, NM(174), SITE(192758)), Value(0.0), 1); !t285580 ? Value(t285580) : get(o_117069, NM(1167), SITE(192759)); })) ? listed({listed({Value(0.0), x_117068, TX(509), made(SHAPE(1061), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t285581, SITE(192760)); t285581; });
if ((less(get(self, NM(174), SITE(192761)), Value(0.0), 1) && !truthy(get(o_117069, NM(1167), SITE(192762))))) {
(void)({ const Value t285582 = get(self, NM(152), SITE(192763)); ({ const Value t285583[] = {listed({Value(0.0), x_117068, TX(509)})}; invoke(t285582, NM(2), SITE(192764), t285583, uint32_t(1)); }); });
}
return self;
}
// function 179339
Value w21350(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117291 = c.fn->held_()[0];  Value p_117292 = c[0]; 
if (!truthy(get(get(c2_117291, NM(103), SITE(193135)), NM(4399), SITE(193136)))) {
(void)({ const Value t286185[] = {p_117292, get(c2_117291, NM(174), SITE(193137)), get(get(c2_117291, NM(103), SITE(193138)), NM(4400), SITE(193139))}; call(G.kettle_6126, undefined, t286185, uint32_t(3)); });
}
return undefined;
}
// function 179617
Value w21395(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117432 = c[0]; 
const Value t286432 = c2_117432; needObject(t286432); Value P15_117433 = get(t286432, NM(892), SITE(193362)); Value w_117434 = ({ const Value t286433[] = {TX(3160), get(P15_117433, NM(690), SITE(193363))}; construct(G.Way2_6083, t286433, uint32_t(2)); }); Value x_117435 = add(get(P15_117433, NM(61), SITE(193364)), Value(0.02));
(void)({ const Value t286438 = ({ const Value t286436 = ({ const Value t286434 = w_117434; ({ const Value t286435[] = {x_117435, Value(1.0)}; invoke(t286434, NM(1136), SITE(193365), t286435, uint32_t(2)); }); }); ({ const Value t286437[] = {Value(1.0)}; invoke(t286436, NM(169), SITE(193366), t286437, uint32_t(1)); }); }); ({ const Value t286439[] = {TX(4392), Value(1.2), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t286438, NM(1140), SITE(193367), t286439, uint32_t(3)); }); });
Value t0_117436 = get(w_117434, NM(174), SITE(193368));
(void)({ const Value t286450 = ({ const Value t286448 = ({ const Value t286446 = ({ const Value t286444 = ({ const Value t286442 = ({ const Value t286440 = w_117434; ({ const Value t286441[] = {TX(808), Value(2.4)}; invoke(t286440, NM(1140), SITE(193369), t286441, uint32_t(2)); }); }); ({ const Value t286443[] = {TX(1125), Value(2.4), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286442, NM(1140), SITE(193370), t286443, uint32_t(3)); }); }); ({ const Value t286445[] = {get(P15_117433, NM(690), SITE(193371)), Value(0.95), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286444, NM(1136), SITE(193372), t286445, uint32_t(3)); }); }); ({ const Value t286447[] = {Value(1.0)}; invoke(t286446, NM(169), SITE(193373), t286447, uint32_t(1)); }); }); ({ const Value t286449[] = {TX(1213), Value(1.0)}; invoke(t286448, NM(1140), SITE(193374), t286449, uint32_t(2)); }); }); invoke(t286450, NM(101), SITE(193375), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117434, NM(174), SITE(193376)), listed({listed({add(t0_117436, Value(2.6)), TX(3160), TX(16954)})}), listed({listed({t0_117436, TX(1661), Value(3.0), Value(0.8), add(t0_117436, Value(2.4))})}), Value(function(w21396, "at", 1, {w_117434, t0_117436, x_117435}, 2))});
}
// function 179624
Value w21399(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117440 = c[0]; 
return ({ const Value t286462[] = {p2_117440, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t286462, uint32_t(2)); });
}
// chest2 180469
Value w21551(const Call& c) { (void)c;     Value p_117701 = c[0]; 
(void)({ const Value t287238 = p_117701; ({ const Value t287239[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t287238, NM(239), SITE(193979), t287239, uint32_t(3)); }); });
for (Walk t287240(listed({Value(0.08), Value(0.6)})); t287240.next();) { Value a2_117702 = t287240.now();
(void)({ const Value t287241 = p_117701; ({ const Value t287242[] = {a2_117702, Value(0.05), Value(0.05), TX(661)}; invoke(t287241, NM(171), SITE(193980), t287242, uint32_t(4)); }); });
}
(void)({ const Value t287243 = p_117701; ({ const Value t287244[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t287245 = p_117701; ({ const Value t287246[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17042)}), listed({Value(1.0), TX(17043)})}; invoke(t287245, NM(127), SITE(193981), t287246, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t287243, NM(61), SITE(193982), t287244, uint32_t(7)); }); });
(void)({ const Value t287247 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t287248[] = {Value(function(w21552, "", 3, {p_117701}, 2)), Value(0.12)}; invoke(t287247, NM(132), SITE(193983), t287248, uint32_t(2)); }); });
(void)({ const Value t287249 = p_117701; ({ const Value t287250[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4430)}; invoke(t287249, NM(61), SITE(193984), t287250, uint32_t(5)); }); });
return undefined;
}
// function 180490
Value w21555(const Call& c) { (void)c;     Value p2_117710 = c[0]; 
(void)({ const Value t287285 = p2_117710; ({ const Value t287286[] = {TX(17056), TX(17057)}; invoke(t287285, NM(473), SITE(194001), t287286, uint32_t(2)); }); });
(void)({ const Value t287287 = p2_117710; ({ const Value t287288[] = {TX(17056), Value(0.0), TX(17058), Value(0.003)}; invoke(t287287, NM(473), SITE(194002), t287288, uint32_t(4)); }); });
return undefined;
}
// function 180926
Value w21576(const Call& c) { (void)c;     Value c2_117771 = c[0]; 
return ({ const Value t287484 = c2_117771; ({ const Value t287485[] = {TX(4096), Value(function(w21577, "", 1, {c2_117771}, 2))}; invoke(t287484, NM(2445), SITE(194106), t287485, uint32_t(2)); }); });
}
// brought 181839
Value w21755(const Call& c) { (void)c;     Value d_118242 = c[0]; 
return made(SHAPE(2974), {TX(15568), listed({({ Obj* t288823 = object(6); copyInto(t288823, d_118242); t288823->put(NM(647), TX(2387)); t288823->put(NM(1145), TX(3336)); t288823->put(NM(633), Value(3.4)); t288823->put(NM(729), Value(0.0)); t288823->put(NM(1112), Value(function(w21756, "play", 1, {d_118242}, 2))); Value{t288823}; }), ({ Obj* t288824 = object(6); copyInto(t288824, d_118242); t288824->put(NM(647), TX(2387)); t288824->put(NM(1145), TX(3336)); t288824->put(NM(633), Value(7.6)); t288824->put(NM(729), Value(0.0)); t288824->put(NM(1112), Value(function(w21757, "play", 1, {d_118242}, 2))); Value{t288824}; })})});
}
// rgb11 182422
Value w21798(const Call& c) { (void)c;     Value c2_118340 = c[0]; 
return ({ const Value t288993 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t288994[] = {Value(function(w21799, "", 1, {c2_118340}, 2))}; invoke(t288993, NM(16), SITE(195089), t288994, uint32_t(1)); }); });
}
// arch3 182754
Value w21811(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118389 = c[0]; 
Value d_118390 = ({ const Value t289062[] = {G23_118389}; call(G.side7_6307, undefined, t289062, uint32_t(1)); }); double post2_118391 = (truthy(get(G23_118389, NM(148), SITE(195151))) ? ({ double t289063 = (num(get(G23_118389, NM(2149), SITE(195147))) - 1.32); Jmin(t289063, (num(get(G23_118389, NM(394), SITE(195148))) - 0.14)); }) : ({ Value t289064 = add(get(G23_118389, NM(2149), SITE(195149)), Value(1.32)); Jmax(num(t289064), num(add(get(G23_118389, NM(166), SITE(195150)), Value(0.14)))); })); double out10_118392 = std::fabs((post2_118391 - num(get(G23_118389, NM(2149), SITE(195152)))));
return made(SHAPE(2980), {d_118390, Value(post2_118391), Value(out10_118392)});
}
// about 183293
Value w21831(const Call& c) { Globals& G = *now_; (void)c;     Value who3_118438 = c[0]; Value when2_118439 = c[1]; 
return ({ const Value t289116 = ({ const Value t289114 = G.LINES8_6320; ({ const Value t289115[] = {Value(function(w21832, "", 1, {who3_118438, when2_118439}, 2))}; invoke(t289114, NM(70), SITE(195182), t289115, uint32_t(1)); }); }); ({ const Value t289117[] = {Value(function(w21833, "", 1, {}, 2))}; invoke(t289116, NM(16), SITE(195183), t289117, uint32_t(1)); }); });
}
// function 183342
Value w21844(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118458 = c.fn->held_()[0]; const bool run9_118461 = truthy(c.fn->held_()[1]);  Value p2_118464 = c[0]; 
(void)({ const Value t289141 = p2_118464; ({ const Value t289142[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t289141, NM(239), SITE(195198), t289142, uint32_t(3)); }); });
(void)({ const Value t289143[] = {p2_118464, made(SHAPE(2985), {t_118458, Value(run9_118461), Value(less(t_118458, Value(6.9), 1))})}; call(G.mouse_2481, undefined, t289143, uint32_t(2)); });
return undefined;
}
// function 183657
Value w21936(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118729 = c[0]; 
const Value t289837 = c2_118729; needObject(t289837); Value P15_118730 = get(t289837, NM(892), SITE(195761)); Value G23_118731 = get(t289837, NM(678), SITE(195762)); double d_118732 = (truthy(get(G23_118731, NM(148), SITE(195763))) ? 1.0 : (-1.0)); Value x_118733 = add(get(G23_118731, NM(186), SITE(195764)), Value((d_118732 * 0.95))); double b_118734 = 1.0; double UP3_118735 = 3.62; double t1_118736 = (b_118734 + UP3_118735); Value w_118737 = ({ const Value t289838[] = {TX(3161), get(P15_118730, NM(690), SITE(195765))}; construct(G.Way2_6083, t289838, uint32_t(2)); });
(void)({ const Value t289845 = ({ const Value t289843 = ({ const Value t289841 = ({ const Value t289839 = w_118737; ({ const Value t289840[] = {Value((-1.0))}; invoke(t289839, NM(169), SITE(195766), t289840, uint32_t(1)); }); }); ({ const Value t289842[] = {TX(4392), Value((t1_118736 + 0.3)), made(SHAPE(182), {TX(31)})}; invoke(t289841, NM(1140), SITE(195767), t289842, uint32_t(3)); }); }); ({ const Value t289844[] = {add(x_118733, Value(0.5)), Value(1.2)}; invoke(t289843, NM(1136), SITE(195768), t289844, uint32_t(2)); }); }); ({ const Value t289846[] = {Value((-1.0))}; invoke(t289845, NM(169), SITE(195769), t289846, uint32_t(1)); }); });
(void)({ const Value t289853 = ({ const Value t289851 = ({ const Value t289849 = ({ const Value t289847 = w_118737; ({ const Value t289848[] = {TX(117), Value(2.8), made(SHAPE(182), {TX(11938)})}; invoke(t289847, NM(1140), SITE(195770), t289848, uint32_t(3)); }); }); ({ const Value t289850[] = {TX(1213), Value(0.6)}; invoke(t289849, NM(1140), SITE(195771), t289850, uint32_t(2)); }); }); ({ const Value t289852[] = {get(P15_118730, NM(690), SITE(195772)), Value(1.2)}; invoke(t289851, NM(1136), SITE(195773), t289852, uint32_t(2)); }); }); ({ const Value t289854[] = {Value((-1.0))}; invoke(t289853, NM(169), SITE(195774), t289854, uint32_t(1)); }); });
Value t3_118738 = add(get(w_118737, NM(174), SITE(195775)), Value(0.3)); double DOWN4_118739 = 2.4;
(void)({ const Value t289857 = ({ const Value t289855 = w_118737; ({ const Value t289856[] = {TX(4392), Value((DOWN4_118739 + 1.1)), made(SHAPE(182), {TX(31)})}; invoke(t289855, NM(1140), SITE(195776), t289856, uint32_t(3)); }); }); invoke(t289857, NM(101), SITE(195777), nullptr, uint32_t(0)); });

return made(SHAPE(2942), {get(w_118737, NM(174), SITE(195778)), Value(array()), listed({listed({Value(b_118734), TX(4728), Value(0.0), Value(0.5)}), listed({add(t3_118738, Value(0.15)), TX(4243), Value(0.0), Value(0.5), Value((num(add(t3_118738, Value(DOWN4_118739))) - 0.08))})}), Value(function(w21938, "at", 1, {w_118737, Value(b_118734), Value(UP3_118735), t3_118738, Value(DOWN4_118739)}, 2))});
}
// put7 184170
Value w22014(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118875 = c.fn->held_()[0]; Box* miss_118886 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118901 = c[0]; Value b_118902 = c[1]; 
if (truthy(({ const Value t290333 = b_118902; !truthy(t290333) ? t290333 : Value(equal(get(self, NM(2193), SITE(196206)), c2_118875)); }))) {
{
(void)({ const Value t290334 = get(self, NM(4435), SITE(196207)); ({ const Value t290335[] = {k_118901, b_118902}; invoke(t290334, NM(76), SITE(196208), t290335, uint32_t(2)); }); });
(void)({ const Value t290336 = self; ({ const Value t290337[] = {k_118901, b_118902}; invoke(t290336, NM(2359), SITE(196209), t290337, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t290338 = get(self, NM(2269), SITE(196210)); ({ const Value t290339[] = {k_118901}; invoke(t290338, NM(115), SITE(196211), t290339, uint32_t(1)); }); });
(miss_118886->v = Value((num(miss_118886->v) + 1.0)));
}
}
return undefined;
}
// function 184710
Value w22088(const Call& c) { (void)c;     Value a2_119101 = c[0]; Value b_119102 = c[1]; 
return Value(({ double t291206 = ({ Value t291205 = ({ Value t291204 = get(a2_119101, NM(7), SITE(197080)); add(t291204, Value((num(get(a2_119101, NM(4), SITE(197081))) / 2.0))); }); (num(t291205) - num(get(b_119102, NM(7), SITE(197082)))); }); (t291206 - (num(get(b_119102, NM(4), SITE(197083))) / 2.0)); }));
}
// function 184881
Value w22120(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G23_119158 = c.fn->held_()[0]; const Value car3_119165 = c.fn->held_()[1];  Value p2_119219 = c[0]; 
Value q2_119220 = get(G23_119158, NM(158), SITE(197535));
if (equal(get(self, NM(647), SITE(197536)), TX(2387))) {
{
if ((!truthy(get(car3_119165, NM(362), SITE(197537))) && !truthy(get(car3_119165, NM(482), SITE(197538))))) {
(void)({ const Value t291686 = p2_119219; ({ const Value t291687[] = {listed({listed({({ const Value t291688[] = {get(q2_119220, NM(7), SITE(197539)), get(get(G23_119158, NM(149), SITE(197540)), NM(7), SITE(197541)), Value(0.42)}; call(G.mix28_6366, undefined, t291688, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t291689[] = {get(q2_119220, NM(7), SITE(197542)), get(get(G23_119158, NM(149), SITE(197543)), NM(7), SITE(197544)), Value(0.37)}; call(G.mix28_6366, undefined, t291689, uint32_t(3)); }), Value(0.012)})}), TX(661), Value(0.02)}; invoke(t291686, NM(496), SITE(197545), t291687, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t291690(listed({Value((-1.0)), Value(1.0)})); t291690.next();) { Value d2_119221 = t291690.now();
(void)({ const Value t291691 = p2_119219; ({ const Value t291692[] = {listed({listed({get(q2_119220, NM(7), SITE(197546)), Value((num(get(q2_119220, NM(8), SITE(197547))) * 0.95))}), listed({Value((num(({ Value t291693 = get(q2_119220, NM(7), SITE(197548)); add(t291693, Value((num(d2_119221) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(12077), Value(0.024)}; invoke(t291691, NM(496), SITE(197549), t291692, uint32_t(3)); }); });
}
(void)({ const Value t291694 = p2_119219; ({ const Value t291695[] = {listed({listed({Value((num(get(q2_119220, NM(7), SITE(197550))) - 0.22)), Value(0.015)}), listed({add(get(q2_119220, NM(7), SITE(197551)), Value(0.18)), Value(0.015)})}), TX(12077), Value(0.026)}; invoke(t291694, NM(496), SITE(197552), t291695, uint32_t(3)); }); });
return undefined;
}
// function 185149
Value w22175(const Call& c) { (void)c;     Value l_119378 = c[0]; 
return Value(equal(get(l_119378, NM(1230), SITE(197980)), TX(3356)));
}
// function 186449
Value w22372(const Call& c) { (void)c;     Value q2_120026 = c[0]; 
return ({ Value t293577 = get(q2_120026, NM(302), SITE(198970)); add(t293577, Value((num(lengthOf(get(q2_120026, NM(1510), SITE(198971)), SITE(198972))) * 0.28))); });
}
// lamps 186455
Value w22377(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120031 = c[0]; 
Value l_120032 = ({ const Value t293583 = G.lot3_6479; ({ const Value t293584[] = {c2_120031}; invoke(t293583, NM(1037), SITE(198978), t293584, uint32_t(1)); }); }); Value P15_120033 = ({ const Value t293585 = G.lot3_6479; ({ const Value t293586[] = {l_120032}; invoke(t293585, NM(1098), SITE(198979), t293586, uint32_t(1)); }); }); Value X_120034 = ({ const Value t293587 = G.lot3_6479; ({ const Value t293588[] = {l_120032}; invoke(t293587, NM(626), SITE(198980), t293588, uint32_t(1)); }); }); Value G23_120035 = ({ const Value t293589 = G.lot3_6479; ({ const Value t293590[] = {c2_120031}; invoke(t293589, NM(66), SITE(198981), t293590, uint32_t(1)); }); });
return ({ Arr* t293591 = array(2); spread(t293591, ({ const Value t293592 = P15_120033; ({ const Value t293593[] = {Value(function(w22378, "", 2, {c2_120031}, 2))}; invoke(t293592, NM(206), SITE(198982), t293593, uint32_t(1)); }); })); t293591->push(listed({X_120034, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G23_120035)))})); Value{t293591}; });
}
// function 187399
Value w22476(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_120496 = num(c.fn->held_()[0]); const Value on14_120495 = c.fn->held_()[1]; const Value T6_120491 = c.fn->held_()[2];  Value p2_120498 = c[0]; 
(void)({ const Value t294994 = p2_120498; ({ const Value t294995[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17674), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294994, NM(61), SITE(200240), t294995, uint32_t(8)); }); });
(void)({ const Value t294996 = p2_120498; ({ const Value t294997[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t294998 = p2_120498; ({ const Value t294999[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17675)}), listed({Value(1.0), TX(17676)})}; invoke(t294998, NM(127), SITE(200241), t294999, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294996, NM(61), SITE(200242), t294997, uint32_t(8)); }); });
(void)({ const Value t295000 = p2_120498; ({ const Value t295001[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17677), Value(1.0), Value(0.0), Value(0.006)}; invoke(t295000, NM(61), SITE(200243), t295001, uint32_t(8)); }); });
(void)({ const Value t295002 = p2_120498; ({ const Value t295003[] = {TX(17678), Value(0.5), Value((-0.19)), Value(0.15), TX(17679)}; invoke(t295002, NM(174), SITE(200244), t295003, uint32_t(5)); }); });
(void)({ const Value t295004 = p2_120498; ({ const Value t295005[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17271), Value(0.0)}; invoke(t295004, NM(61), SITE(200245), t295005, uint32_t(6)); }); });
(void)({ const Value t295006 = p2_120498; ({ const Value t295007[] = {Value(0.5), Value(0.012), Value(0.016), TX(12100), G.INK18_6494, Value(0.006)}; invoke(t295006, NM(171), SITE(200246), t295007, uint32_t(6)); }); });
double W9_120499 = (0.92 / 4.0); double H7_120500 = (1.06 / 5.0);
{ double i_120508 = 0.0;
for (; ({ double t295009 = i_120508; (t295009 < G.weeksOf_6516); }); (i_120508 = (i_120508 + 1.0))) {
{
double a2_120509 = (0.04 + (Jmod(i_120508, 4.0) * W9_120499)); double b_120510 = ((-0.32) - (double(i32((i_120508 / 4.0)) | i32(0.0)) * H7_120500));
(void)({ const Value t295010 = p2_120498; ({ const Value t295011[] = {Value(a2_120509), Value((b_120510 - H7_120500)), Value(W9_120499), Value(H7_120500), Value(0.0), TX(17680), Value(0.0), Value(0.007)}; invoke(t295010, NM(61), SITE(200247), t295011, uint32_t(8)); }); });
if ((z_120496 > 70.0)) {
(void)({ const Value t295012 = p2_120498; ({ const Value t295013[] = {Value(toStr(Value((i_120508 + 1.0)))), Value((a2_120509 + (W9_120499 / 2.0))), Value(((b_120510 - (H7_120500 * 0.5)) - 0.036)), Value(0.1), TX(17681)}; invoke(t295012, NM(174), SITE(200248), t295013, uint32_t(5)); }); });
}
}
} }
{ Box* i_120511 = box(Value(0.0));
for (bool t295014 = false;; t295014 = true) { if (t295014) { i_120511 = box(i_120511->v); (i_120511->v = Value((num(i_120511->v) + 1.0)));
 } if (!({ Value t295015 = i_120511->v; less(t295015, Value(G.weeksOf_6516), 0); })) break;
{
Value u_120512 = ({ const Value t295016[] = {on14_120495, Value(({ double t295018 = G.RING2_6507; (t295018 + ({ Value t295017 = i_120511->v; (num(t295017) * G.STEP18_6508); })); })), Value(({ double t295021 = ({ double t295020 = G.RING2_6507; (t295020 + ({ Value t295019 = i_120511->v; (num(t295019) * G.STEP18_6508); })); }); (t295021 + (G.STEP18_6508 * 0.92)); }))}; call(G.st4_6498, undefined, t295016, uint32_t(3)); });
if (less(u_120512, Value(0.0), 2)) {
break;
}
double a2_120513 = (0.04 + ((Jmod(num(i_120511->v), 4.0) + 0.5) * W9_120499)); double b_120514 = ((-0.32) - ((double(i32((num(i_120511->v) / 4.0)) | i32(0.0)) + 0.5) * H7_120500)); Value q2_120515 = ({ const Value t295022[] = {Value(function(w22477, "", 1, {Value(reinterpret_cast<uint64_t>(i_120511), 0), Value(a2_120513), Value(b_120514)}, 2))}; call(G.curve6_6512, undefined, t295022, uint32_t(1)); });
Value tip3_120516 = ({ const Value t295023[] = {p2_120498, q2_120515, u_120512, TX(17682), Value(0.017)}; call(G.inked_6511, undefined, t295023, uint32_t(5)); });
if (less(u_120512, Value(1.0), 0)) {
(void)({ const Value t295024 = tip3_120516; set(self, NM(278), t295024, SITE(200249)); t295024; });
}
}
} }
double busy3_120501 = ({ Value t295031 = ({ const Value t295025[] = {on14_120495, Value((G.RING2_6507 - 0.5)), Value((G.RING2_6507 - 0.05))}; call(G.st4_6498, undefined, t295025, uint32_t(3)); }); (num(t295031) * (1.0 - num(({ const Value t295026[] = {on14_120495, Value((({ double t295028 = G.RING2_6507; (t295028 + ({ double t295027 = G.weeksOf_6516; (t295027 * G.STEP18_6508); })); }) + 0.1)), Value((({ double t295030 = G.RING2_6507; (t295030 + ({ double t295029 = G.weeksOf_6516; (t295029 * G.STEP18_6508); })); }) + 0.7))}; call(G.st4_6498, undefined, t295026, uint32_t(3)); })))); }); Value hang3_120502 = listed({Value((1.035 + (0.006 * std::sin((num(T6_120491) * 0.8))))), Value((-0.78))}); Value tip2_120503 = (truthy(({ const Value t295033 = ({ const bool t295032 = (busy3_120501 > 0.0); !t295032 ? Value(t295032) : get(self, NM(278), SITE(200251)); }); !truthy(t295033) ? t295033 : Value(less(on14_120495, Value(G.RING2_6507), 1)); })) ? get(self, NM(278), SITE(200250)) : listed({Value(0.15), Value((-0.42))})); Value A3_120504 = listed({({ const Value t295034[] = {element(hang3_120502, 0.0), element(tip2_120503, 0.0), Value(busy3_120501)}; call(G.mix34_6496, undefined, t295034, uint32_t(3)); }), ({ const Value t295035[] = {element(hang3_120502, 1.0), element(tip2_120503, 1.0), Value(busy3_120501)}; call(G.mix34_6496, undefined, t295035, uint32_t(3)); })}); double l_120505 = 0.3; Value rot_120506 = ({ const Value t295036[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_120491) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_120501)}; call(G.mix34_6496, undefined, t295036, uint32_t(3)); }); Value B14_120507 = listed({Value((num(element(A3_120504, 0.0)) - (std::cos(num(rot_120506)) * l_120505))), Value((num(element(A3_120504, 1.0)) - (std::sin(num(rot_120506)) * l_120505)))});
(void)({ const Value t295037 = TX(17683); set(get(p2_120498, NM(7), SITE(200252)), NM(289), t295037, SITE(200253)); t295037; });
(void)({ const double t295038 = 0.008; set(get(p2_120498, NM(7), SITE(200254)), NM(290), Value(t295038), SITE(200255)); t295038; });
(void)({ const Value t295039 = get(p2_120498, NM(7), SITE(200256)); invoke(t295039, NM(119), SITE(200257), nullptr, uint32_t(0)); });
(void)({ const Value t295040 = get(p2_120498, NM(7), SITE(200258)); ({ const Value t295041[] = {Value(0.99), Value(0.0)}; invoke(t295040, NM(326), SITE(200259), t295041, uint32_t(2)); }); });
(void)({ const Value t295042 = get(p2_120498, NM(7), SITE(200260)); ({ Arr* t295043 = array(3); t295043->push(Value(((num(add(Value(0.99), element(B14_120507, 0.0))) / 2.0) + (0.1 * busy3_120501)))); t295043->push(Value(((num(element(B14_120507, 1.0)) / 2.0) - (0.22 * busy3_120501)))); spread(t295043, B14_120507); const Value t295043r = invoke(t295042, NM(327), SITE(200261), t295043->a, uint32_t(t295043->n)); keep(t295043); t295043r; }); });
(void)({ const Value t295044 = get(p2_120498, NM(7), SITE(200262)); invoke(t295044, NM(291), SITE(200263), nullptr, uint32_t(0)); });
(void)({ const Value t295045 = p2_120498; ({ Arr* t295046 = array(3); spread(t295046, B14_120507); t295046->push(Value(function(w22478, "", 1, {Value(l_120505)}, 2))); t295046->push(rot_120506); const Value t295046r = invoke(t295045, NM(638), SITE(200264), t295046->a, uint32_t(t295046->n)); keep(t295046); t295046r; }); });
return undefined;
}
// mug 187476
Value w22483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295131 = self; needObject(t295131); Value x_120547 = get(t295131, NM(7), SITE(200334)); Value L5_120548 = get(t295131, NM(207), SITE(200335)); Value low9_120549 = get(t295131, NM(433), SITE(200336)); Value w_120550 = get(t295131, NM(4), SITE(200337)); Value T6_120551 = get(t295131, NM(807), SITE(200338)); Value X_120552 = (truthy(low9_120549) ? get(L5_120548, NM(2409), SITE(200339)) : Value((num(w_120550) * 0.125))); Value Y_120553 = ({ Value t295132 = get(L5_120548, NM(807), SITE(200340)); add(t295132, Value((truthy(low9_120549) ? 26.0 : 34.0))); }); double k_120554 = (num(get(L5_120548, NM(152), SITE(200341))) * 0.92); Value p_120555 = ({ const Value t295133[] = {x_120547, Value(k_120554)}; construct(G.Pen5_6492, t295133, uint32_t(2)); }); double H7_120556 = (truthy(low9_120549) ? 1.0 : (-1.0));
(void)({ Value t295134 = add(X_120552, Value(5.0)); Value t295135 = add(Y_120553, Value(2.0)); f2046(x_120547, t295134, t295135, Value((0.075 * k_120554)), Value((0.03 * k_120554)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t295136 = p_120555; ({ const Value t295137[] = {X_120552, Y_120553, Value(function(w22484, "", 1, {low9_120549, Value(H7_120556)}, 2))}; invoke(t295136, NM(81), SITE(200342), t295137, uint32_t(3)); }); });
{ double n3_120559 = 0.0;
for (; (n3_120559 < 5.0); (n3_120559 = (n3_120559 + 1.0))) {
{
Value u_120560 = f379(T6_120551, 0.16, n3_120559, Value(5.0), undefined);
(void)({ Value t295142 = ({ Value t295140 = add(X_120552, Value((4.0 * std::sin(({ double t295139 = (num(u_120560) * 5.0); (t295139 + n3_120559); }))))); add(t295140, Value((3.0 * num(u_120560)))); }); double t295143 = ({ double t295141 = (num(Y_120553) - (0.1 * k_120554)); (t295141 - (num(u_120560) * 34.0)); }); double t295144 = (3.0 + (8.0 * num(u_120560))); Value t295145 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t295146 = (0.15 * std::sin((num(u_120560) * M_PI))); f417(x_120547, t295142, Value(t295143), t295144, t295145, Value(t295146), Value(n3_120559)); });
}
} }
return undefined;
}
// held 188114
Value w22590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120902 = c[0]; Value a2_120903 = c[1]; Value t296013 = c[2]; if (t296013.undef()) t296013 = Value(0.0); Value off3_120904 = t296013; 
if (!equal(Value(kindOf(get(a2_120903, NM(737), SITE(200941)))), TX(1963))) {
return undefined;
}
{ Box* i_120905 = box(Value(0.0));
for (bool t296014 = false;; t296014 = true) { if (t296014) { i_120905 = box(i_120905->v); (i_120905->v = Value((num(i_120905->v) + 1.0)));
 } if (!({ Value t296015 = i_120905->v; less(t296015, get(a2_120903, NM(737), SITE(200942)), 0); })) break;
(void)({ const Value t296016 = p_120902; ({ const Value t296017[] = {({ Value t296019 = add(get(a2_120903, NM(7), SITE(200943)), off3_120904); add(t296019, Value((({ Value t296018 = i_120905->v; (num(t296018) - ((num(get(a2_120903, NM(737), SITE(200944))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_120903, NM(8), SITE(200945)), Value(0.006)), Value(function(w22591, "", 1, {Value(reinterpret_cast<uint64_t>(i_120905), 0), self}, 2)), Value((({ Value t296020 = i_120905->v; (num(t296020) - ((num(get(a2_120903, NM(737), SITE(200946))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t296016, NM(638), SITE(200947), t296017, uint32_t(4)); }); });
} }
return undefined;
}
// function 189383
Value w22772(const Call& c) { (void)c;     Value p2_121583 = c[0]; 
(void)({ const Value t297645 = p2_121583; ({ const Value t297646[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(986), {Value(1.0), Value(1.0)})}; invoke(t297645, NM(1146), SITE(201726), t297646, uint32_t(5)); }); });
(void)({ const Value t297647 = p2_121583; ({ const Value t297648[] = {TX(17996), Value(0.0), Value(0.36), Value(0.1), TX(1843)}; invoke(t297647, NM(174), SITE(201727), t297648, uint32_t(5)); }); });
return undefined;
}
// function 189638
Value w22818(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121692 = c[0]; 
(void)({ const Value t298027 = p2_121692; ({ const Value t298028[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12121), G.INK21_6567, Value(0.01)}; invoke(t298027, NM(61), SITE(201851), t298028, uint32_t(7)); }); });
{ Box* i_121693 = box(Value(0.0));
for (bool t298029 = false;; t298029 = true) { if (t298029) { i_121693 = box(i_121693->v); (i_121693->v = Value((num(i_121693->v) + 1.0)));
 } if (!less(i_121693->v, Value(7.0), 0)) break;
(void)({ const Value t298030 = p2_121692; ({ const Value t298031[] = {Value((0.14 + (num(i_121693->v) * 0.16))), Value(0.16), Value(function(w22819, "", 1, {Value(reinterpret_cast<uint64_t>(i_121693), 0)}, 2)), Value(0.0)}; invoke(t298030, NM(638), SITE(201852), t298031, uint32_t(4)); }); });
} }
return undefined;
}
// lamp 189879
Value w22861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_121802 = c[0]; Value more8_121803 = c[1]; 
Value E2_121804 = get(self, NM(679), SITE(202047)); Value y_121805 = ({ const Value t298336 = l_121802; ({ const Value t298337[] = {TX(20)}; invoke(t298336, NM(43), SITE(202048), t298337, uint32_t(1)); }); }); Value M7_121806 = get(self, NM(1424), SITE(202049));
(void)({ const Value t298338 = TX(493); set(y_121805, NM(468), t298338, SITE(202050)); t298338; });
(void)({ const Value t298339 = glue({TX(470), get(E2_121804, NM(1252), SITE(202051)), TX(22)}); set(y_121805, NM(27), t298339, SITE(202052)); t298339; });
(void)({ const Value t298340 = y_121805; ({ const Value t298341[] = {Value(0.0), Value(0.0), get(l_121802, NM(29), SITE(202053)), get(l_121802, NM(42), SITE(202054))}; invoke(t298340, NM(46), SITE(202055), t298341, uint32_t(4)); }); });
(void)({ const Value t298342 = TX(751); set(y_121805, NM(468), t298342, SITE(202056)); t298342; });
for (Walk t298343(({ Arr* t298345 = array(2); spread(t298345, ({ const Value t298346 = get(E2_121804, NM(197), SITE(202057)); truthy(t298346) ? t298346 : Value(array()); })); spread(t298345, more8_121803); Value{t298345}; })); t298343.next();) { const Value t298344 = listOf(t298343.now()); Value a2_121807 = element(t298344, 0.0); Value b_121808 = element(t298344, 1.0); Value r4_121809 = element(t298344, 2.0); Value q2_121810 = element(t298344, 3.0); Value c2_121811 = element(t298344, 4.0); Value al_121812 = element(t298344, 5.0);
(void)({ double t298348 = (num(a2_121807) * num(M7_121806)); double t298349 = ({ Value t298347 = get(self, NM(368), SITE(202058)); (num(t298347) - (num(b_121808) * num(M7_121806))); }); double t298350 = (num(r4_121809) * num(M7_121806)); f2046(y_121805, Value(t298348), Value(t298349), Value(t298350), Value((num(q2_121810) * num(M7_121806))), c2_121811, al_121812); });
}
return undefined;
}
// chalkout 190791
Value w22981(const Call& c) { (void)c;      
return made(SHAPE(3135), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18275), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22982, "back", 3, {}, 2)), Value(function(w22983, "live", 3, {}, 2))});
}
// function 191096
Value w23035(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122336 = c.fn->held_()[0]; const Value go4_122338 = c.fn->held_()[1];  Value x_122340 = c[0]; Value k_122341 = c[1]; 
return ({ double t299762 = (num(k_122341) * 0.92); f1089(x_122340, TX(1563), Value(0.0), Value(0.0), Value(t299762), ({ Obj* t299760 = object(5); t299760->put(NM(507), t_122336); t299760->put(NM(370), Value((-1.0))); t299760->put(NM(168), Value(function(w23036, "tint", 1, {}, 2))); t299760->put(NM(80), Value(5.0)); copyInto(t299760, ((less(go4_122338, Value(0.0), 1) && less(go4_122338, Value(9.0), 0)) ? made(SHAPE(2676), {Value((num(go4_122338) * 2.6))}) : made(SHAPE(3168), {Value((0.4 * num(({ const Value t299761[] = {t_122336, Value(2.0), Value(3.0)}; call(G.st5_6524, undefined, t299761, uint32_t(3)); }))))}))); Value{t299760}; })); });
}
// lineday 191164
Value w23049(const Call& c) { (void)c;      
return made(SHAPE(3153), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18377), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23050, "back", 3, {}, 2)), Value(function(w23051, "live", 3, {}, 2))});
}
// inspect 191221
Value w23060(const Call& c) { (void)c;     Value q2_122391 = c[0]; 
return made(SHAPE(3153), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4714), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4714), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4714), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18383), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w23061, "back", 3, {q2_122391}, 2)), Value(function(w23062, "live", 3, {}, 2))});
}
// function 191622
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122605 = c[0]; 
(void)({ const Value t300437 = p2_122605; ({ const Value t300438[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4382), G.INK22_6622, Value(0.02)}; invoke(t300437, NM(61), SITE(203016), t300438, uint32_t(7)); }); });
(void)({ const Value t300439 = p2_122605; ({ const Value t300440[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18469), G.INK22_6622, Value(0.01)}; invoke(t300439, NM(61), SITE(203017), t300440, uint32_t(7)); }); });
(void)({ const Value t300441 = p2_122605; ({ const Value t300442[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.012)}; invoke(t300441, NM(275), SITE(203018), t300442, uint32_t(7)); }); });
return undefined;
}
// live 191865
Value w23177(const Call& c) { Globals& G = *now_; (void)c;     Value p_122767 = c[0]; Value t_122768 = c[1]; Value q3_122769 = c[2]; 
double y_122770 = (num(get(q3_122769, NM(552), SITE(203205))) / 2.0); double j_122771 = ({ double t300865 = (0.003 * num(({ const Value t300864[] = {Value((num(t_122768) * 17.0))}; call(G.sin12_6625, undefined, t300864, uint32_t(1)); }))); (t300865 * (truthy(get(q3_122769, NM(757), SITE(203206))) ? 0.0 : 1.0)); });
(void)f6788(p_122767, TX(265), Value((0.42 + j_122771)), Value((y_122770 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6675, NM(2223), SITE(203207)));
(void)({ const Value t300866 = p_122767; ({ const Value t300867[] = {listed({listed({Value(0.42), Value((y_122770 - 0.07))}), listed({Value(0.52), Value((y_122770 - 0.1))}), listed({Value(0.53), Value((y_122770 - 0.02))}), listed({Value(0.43), Value((y_122770 + 0.02))})}), TX(18539), Value(0.0)}; invoke(t300866, NM(124), SITE(203208), t300867, uint32_t(3)); }); });
(void)f6788(p_122767, TX(4985), Value((0.5 + j_122771)), Value((y_122770 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t300868 = object(1); copyInto(t300868, get(G.CUFF_6675, NM(2223), SITE(203209))); Value{t300868}; }));
return undefined;
}
// function 192090
Value w23223(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122916 = c[0]; 
(void)({ const Value t301233 = p2_122916; ({ const Value t301234[] = {TX(18589), TX(4033), G.INK22_6622, Value(0.003)}; invoke(t301233, NM(473), SITE(203392), t301234, uint32_t(4)); }); });
{ double i_122917 = 0.0;
for (; (i_122917 < 4.0); (i_122917 = (i_122917 + 1.0))) {
(void)({ const Value t301236 = p2_122916; ({ const Value t301237[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122917 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122917 * 0.022)))})}), TX(18590), Value(0.004)}; invoke(t301236, NM(117), SITE(203393), t301237, uint32_t(3)); }); });
} }
return undefined;
}
// talk 192408
Value w23291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123098 = c[0]; Value t_123099 = c[1]; 
return Value((equal(get(self, NM(425), SITE(203643)), who3_123098) && less(t_123099, get(self, NM(1091), SITE(203644)), 0)));
}
// field 192791
Value w23343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123240 = c[0]; 
Value e_123241 = get(s2_123240, NM(2255), SITE(204201)); Value car3_123242 = ({ const Value t302201 = get(s2_123240, NM(1516), SITE(204202)); ({ const Value t302202[] = {Value(function(w23344, "", 1, {e_123241}, 2))}; invoke(t302201, NM(208), SITE(204203), t302202, uint32_t(1)); }); }); Value key7_123243 = ({ const Value t302203 = listed({get(s2_123240, NM(516), SITE(204204)), get(e_123241, NM(516), SITE(204205)), get(e_123241, NM(80), SITE(204206)), get(car3_123242, NM(80), SITE(204207)), get(s2_123240, NM(677), SITE(204208))}); invoke(t302203, NM(17), SITE(204209), nullptr, uint32_t(0)); });
if (equal(({ Value t302205; t302205 = ({ const Value t302206 = get(self, NM(219), SITE(204210)); if (t302206.none()) goto L302204; get(t302206, NM(221), SITE(204211)); }); L302204: t302205; }), key7_123243)) {
return get(self, NM(219), SITE(204212));
}
Value q2_123244 = ({ const Value t302207 = self; ({ const Value t302208[] = {get(e_123241, NM(80), SITE(204213))}; invoke(t302207, NM(1831), SITE(204214), t302208, uint32_t(1)); }); }); Value me_123245 = ({ const Value t302209 = self; ({ const Value t302210[] = {car3_123242}; invoke(t302209, NM(1077), SITE(204215), t302210, uint32_t(1)); }); }); Value picks_123246 = ({ Value t302212 = get(q2_123244, NM(1565), SITE(204216)); Value t302213 = get(s2_123240, NM(677), SITE(204217)); f6805(me_123245, t302212, e_123241, t302213, ({ const Value t302211 = self; invoke(t302211, NM(4488), SITE(204218), nullptr, uint32_t(0)); })); });
Box* n3_123247 = box(Value(0.0));
Value mine7_123248 = ({ const Value t302220 = ({ const Value t302214[] = {get(me_123245, NM(532), SITE(204219)), (truthy(({ const Value t302217 = regex(TX(6775), ""); ({ const Value t302218[] = {Value(toStr(({ const Value t302219[] = {car3_123242}; call(G.coatOf2_5846, undefined, t302219, uint32_t(1)); })))}; invoke(t302217, NM(72), SITE(204220), t302218, uint32_t(1)); }); })) ? Value(num(({ const Value t302215[] = {car3_123242}; call(G.coatOf2_5846, undefined, t302215, uint32_t(1)); }))) : ({ const Value t302216[] = {car3_123242}; call(G.coatOf2_5846, undefined, t302216, uint32_t(1)); }))}; call(G.paintOf_378, undefined, t302214, uint32_t(2)); }); truthy(t302220) ? t302220 : made(SHAPE(1035), {TX(18669)}); }); Value l_123249 = ({ Value t302223 = ({ const Value t302221 = picks_123246; ({ const Value t302222[] = {Value(function(w23345, "", 1, {}, 2))}; invoke(t302221, NM(16), SITE(204221), t302222, uint32_t(1)); }); }); f5543(t302223, mine7_123248, Value(function(w23346, "", 0, {e_123241, Value(reinterpret_cast<uint64_t>(n3_123247), 0)}, 2)), undefined); });
(void)({ const Value t302224 = picks_123246; ({ const Value t302225[] = {Value(function(w23347, "", 2, {l_123249}, 2))}; invoke(t302224, NM(21), SITE(204222), t302225, uint32_t(1)); }); });
return ({ const Value t302227 = made(SHAPE(3228), {key7_123243, me_123245, picks_123246, l_123249, ({ const Value t302226[] = {me_123245, get(q2_123244, NM(1565), SITE(204223))}; call(G.timeFor_6693, undefined, t302226, uint32_t(2)); })}); set(self, NM(219), t302227, SITE(204224)); t302227; });
}
// function 194149
Value w23620(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_123996 = c.fn->held_()[0];  Value g_124005 = c[0]; 
return glue({TX(19009), get(get(now5_123996, NM(2398), SITE(206125)), NM(80), SITE(206126)), TX(18649), ({ const Value t304499[] = {get(g_124005, NM(107), SITE(206127))}; call(G.h3_6769, undefined, t304499, uint32_t(1)); }), TX(19010)});
}
// function 194153
Value w23621(const Call& c) { (void)c;   const Value car3_123997 = c.fn->held_()[0];  Value c2_124006 = c[0]; 
return Value(!equal(c2_124006, car3_123997));
}
// function 194214
Value w23653(const Call& c) { (void)c;   const Value main_124043 = c.fn->held_()[0]; const Value home2_124046 = c.fn->held_()[1];  Value c2_124067 = c[0]; 
return Value((!equal(c2_124067, main_124043) && !equal(c2_124067, home2_124046)));
}
// constructor 194366
Value w23722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t305188 = c[0]; if (t305188.undef()) t305188 = ({ const Value t305189[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19178)}; construct(G.ShopVoice_6347, t305189, uint32_t(3)); }); Value v_124219 = t305188; 
(void)({ const Value t305190 = v_124219; set(self, NM(296), t305190, SITE(206800)); t305190; });
(void)({ const Value t305191 = Value(function(w23723, "", 0, {}, 2)); set(self, NM(123), t305191, SITE(206801)); t305191; });
(void)({ const double t305192 = 0.0; set(self, NM(610), Value(t305192), SITE(206802)); t305192; });
(void)({ const Value t305193 = TX(2); set(self, NM(2253), t305193, SITE(206803)); t305193; });
return self;
}
// racing 194726
Value w23770(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(1230), SITE(207043)), TX(52)) && !truthy(({ Value t305417; t305417 = ({ const Value t305418 = get(G.S43_6810, NM(654), SITE(207044)); if (t305418.none()) goto L305416; get(t305418, NM(2194), SITE(207045)); }); L305416: t305417; }))));
}
// function 195489
Value w23826(const Call& c) { Globals& G = *now_; (void)c;     Value e_124392 = c[0]; 
if (truthy(({ const Value t305982 = G.owed_6887; !truthy(t305982) ? t305982 : ({ const Value t305980 = G.owed_6887; ({ const Value t305981[] = {get(e_124392, NM(3895), SITE(207550))}; invoke(t305980, NM(2097), SITE(207551), t305981, uint32_t(1)); }); }); }))) {
(void)(G.owed_6887 = null);
} else {
if (truthy(({ const Value t305988 = ({ const Value t305985 = G.given2_6888; !truthy(t305985) ? t305985 : ({ const Value t305983 = G.given2_6888; ({ const Value t305984[] = {get(e_124392, NM(3895), SITE(207552))}; invoke(t305983, NM(2097), SITE(207553), t305984, uint32_t(1)); }); }); }); !truthy(t305988) ? t305988 : Value((({ Value t305987 = ({ const Value t305986 = global(NM(218), SITE(207554)); invoke(t305986, NM(219), SITE(207555), nullptr, uint32_t(0)); }); (num(t305987) - num(G.givenAt_6889)); }) < 500.0)); }))) {
{
(void)(G.given2_6888 = null);
(void)({ const Value t305989 = e_124392; invoke(t305989, NM(2574), SITE(207556), nullptr, uint32_t(0)); });
(void)({ const Value t305990 = e_124392; invoke(t305990, NM(3917), SITE(207557), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t305999 = ({ const Value t305993 = get(G.eaten_6884, NM(111), SITE(207558)); !truthy(t305993) ? t305993 : ({ const Value t305991 = get(e_124392, NM(3895), SITE(207559)); ({ const Value t305992[] = {TX(19255)}; invoke(t305991, NM(2615), SITE(207560), t305992, uint32_t(1)); }); }); }); !truthy(t305999) ? t305999 : (({ Value t305998 = get(e_124392, NM(2575), SITE(207565)); equal(t305998, ({ 0.0; undefined; })); }) ? Value((({ Value t305995 = ({ const Value t305994 = global(NM(218), SITE(207561)); invoke(t305994, NM(219), SITE(207562), nullptr, uint32_t(0)); }); (num(t305995) - num(G.upAt_6890)); }) < 400.0)) : ({ const Value t305996 = G.eaten_6884; ({ const Value t305997[] = {get(e_124392, NM(2575), SITE(207563))}; invoke(t305996, NM(84), SITE(207564), t305997, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t306000 = G.eaten_6884; invoke(t306000, NM(478), SITE(207566), nullptr, uint32_t(0)); });
(void)({ const Value t306001 = e_124392; invoke(t306001, NM(2574), SITE(207567), nullptr, uint32_t(0)); });
(void)({ const Value t306002 = e_124392; invoke(t306002, NM(3917), SITE(207568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// aUp 195867
Value w23883(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6964 == 1.0)) {
(void)({ const Value t306294 = G.host4_6791; ({ const Value t306295[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t306294, NM(2539), SITE(207853), t306295, uint32_t(2)); }); });
}
if ((G.holdA_6964 == 5.0)) {
(void)call(G.handUp_6925, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6964 = 0.0);
return undefined;
}
// function 195976
Value w23914(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124459 = c.fn->held_()[0];   
return ({ const Value t306399 = G.tour_7129; ({ const Value t306400[] = {(truthy(i_124459) ? TX(9) : TX(13)), Value(0.0)}; invoke(t306399, NM(737), SITE(207951), t306400, uint32_t(2)); }); });
}
// driver 196487
Value w24009(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19417), ({ const Value t306905 = ({ const Value t306903 = ({ const Value t306902 = G.drivers_5173; invoke(t306902, NM(100), SITE(208400), nullptr, uint32_t(0)); }); ({ const Value t306904[] = {Value(function(w24010, "", 1, {}, 2))}; invoke(t306903, NM(16), SITE(208401), t306904, uint32_t(1)); }); }); ({ const Value t306906[] = {TX(2)}; invoke(t306905, NM(17), SITE(208402), t306906, uint32_t(1)); }); }), TX(19418), (truthy(({ const Value t306909 = regex(TX(14350), ""); ({ const Value t306910[] = {get(get(G.drivers_5173, NM(219), SITE(208407)), NM(91), SITE(208408))}; invoke(t306909, NM(72), SITE(208409), t306910, uint32_t(1)); }); })) ? glue({TX(19419), ({ const Value t306907[] = {get(get(G.drivers_5173, NM(219), SITE(208403)), NM(91), SITE(208404))}; call(G.esc3_7071, undefined, t306907, uint32_t(1)); }), TX(14832)}) : glue({TX(19420), ({ const Value t306908[] = {get(get(G.drivers_5173, NM(219), SITE(208405)), NM(91), SITE(208406))}; call(G.esc3_7071, undefined, t306908, uint32_t(1)); }), TX(14832)})), TX(19421), (less(lengthOf(({ const Value t306911 = G.drivers_5173; invoke(t306911, NM(100), SITE(208410), nullptr, uint32_t(0)); }), SITE(208411)), Value(1.0), 1) ? glue({TX(19422), (truthy(G.sureD_7113) ? TX(19423) : TX(19424)), TX(5149)}) : TX(2)), TX(19425), (truthy(get(G.S43_6810, NM(654), SITE(208412))) ? TX(2) : glue({TX(19426), (truthy(G.sure2_7112) ? TX(19427) : TX(19428)), TX(19429)}))});
}
// function 196602
Value w24067(const Call& c) { Globals& G = *now_; (void)c;     Value e_124690 = c[0]; 
if ((!truthy(G.tagged_7095) || !truthy(({ const Value t307295 = G.tagged_7095; ({ const Value t307296[] = {get(e_124690, NM(3895), SITE(208749))}; invoke(t307295, NM(2097), SITE(208750), t307296, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7095 = null);
(void)({ const Value t307297 = e_124690; invoke(t307297, NM(2574), SITE(208751), nullptr, uint32_t(0)); });
(void)({ const Value t307298 = e_124690; invoke(t307298, NM(4535), SITE(208752), nullptr, uint32_t(0)); });
return undefined;
}
// race 197326
Value w24173(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124787 = c[0]; Value o_124788 = c[1]; 
return ({ const Value t307931 = G.runs4_7137; ({ const Value t307932[] = {run9_124787, o_124788}; invoke(t307931, NM(654), SITE(209296), t307932, uint32_t(2)); }); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w75, "loads.js:50 function"},
{(const void*)w121, "traffic.js:350 function"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)w429, "germanykit.js:14 disc"},
{(const void*)f474, "waterface.js:31 lake"},
{(const void*)f526, "pumproofs.js:48 wordOf"},
{(const void*)w595, "germanyland.js:130 function"},
{(const void*)f598, "germanyland.js:142 heart"}, {(const void*)w598, "germanyland.js:142 heart"},
{(const void*)f741, "road.js:183 end0"},
{(const void*)f756, "road.js:203 tempAt"},
{(const void*)w1001, "figure.js:206 can"},
{(const void*)w1018, "figure.js:208 bucket"},
{(const void*)f1186, "moonsuit.js:8 wear4"},
{(const void*)f1248, "roadstop.js:27 lanes"},
{(const void*)g1397, "stationlocal.js:81 function"}, {(const void*)w1397, "stationlocal.js:81 function"},
{(const void*)w1410, "stationlocal.js:92 function"},
{(const void*)g1488, "stationlocal.js:135 function"}, {(const void*)w1488, "stationlocal.js:135 function"},
{(const void*)g1496, "stationlocal.js:141 function"}, {(const void*)w1496, "stationlocal.js:141 function"},
{(const void*)w1695, "stationrest.js:45 function"},
{(const void*)w1724, "stationrest.js:58 function"},
{(const void*)g1794, "stationmoonrest.js:35 function"}, {(const void*)w1794, "stationmoonrest.js:35 function"},
{(const void*)g1865, "stationmoon.js:21 function"}, {(const void*)w1865, "stationmoon.js:21 function"},
{(const void*)w1888, "stationmoon.js:31 function"},
{(const void*)w1938, "stationlife.js:238 function"},
{(const void*)f1966, "roadposts.js:5 drawPost"},
{(const void*)f1972, "roadposts.js:22 stone2"},
{(const void*)f1998, "clouds.js:105 h4"},
{(const void*)w2127, "groundwork.js:25 function"},
{(const void*)f2172, "roadpaint.js:62 strong"},
{(const void*)f2283, "roadview.js:249 deg"}, {(const void*)w2283, "roadview.js:249 deg"},
{(const void*)f2292, "roadview.js:271 rainbow"},
{(const void*)f2540, "roadview.js:803 picnic2"},
{(const void*)w2642, "roadview.js:308 function"},
{(const void*)w2703, "roadview.js:838 function"},
{(const void*)f2843, "nevadaland.js:34 season"}, {(const void*)w2843, "nevadaland.js:34 season"},
{(const void*)w2911, "nevadaland.js:158 function"},
{(const void*)w2915, "nevadaland.js:163 function"},
{(const void*)w3020, "africalittles.js:107 function"},
{(const void*)w3066, "stalls.js:36 tarp"},
{(const void*)w3085, "africamarket.js:65 function"},
{(const void*)w3117, "asiaview.js:128 function"},
{(const void*)w3187, "asiaplaces.js:50 function"},
{(const void*)f3291, "floridaview.js:83 oldbridge"},
{(const void*)w3332, "floridaview.js:333 function"},
{(const void*)w3411, "moonlock.js:62 function"},
{(const void*)f3472, "mooncity.js:70 r4"}, {(const void*)w3472, "mooncity.js:70 r4"},
{(const void*)w3526, "mooncity.js:128 function"},
{(const void*)w3531, "mooncity.js:129 function"},
{(const void*)f3606, "mooncity.js:228 streetGlass"},
{(const void*)w3633, "moonsky.js:16 function"},
{(const void*)f3654, "moonsky.js:71 guests"},
{(const void*)w3764, "dreamview.js:174 function"},
{(const void*)w3795, "japankit.js:170 function"},
{(const void*)w3872, "japantokyo.js:142 function"},
{(const void*)f3876, "japantokyo.js:161 r4"},
{(const void*)w4013, "japanplaces.js:11 function"},
{(const void*)f4035, "japanlittles.js:41 strollers"},
{(const void*)f4103, "bridges.js:19 rail4"},
{(const void*)f4122, "bridges.js:49 corner5"},
{(const void*)f4214, "earth.js:119 N36"},
{(const void*)w4235, "gorge.js:46 function"},
{(const void*)f4381, "portal.js:34 high4"},
{(const void*)w4419, "borewall.js:47 function"},
{(const void*)f4427, "borewall.js:57 Y"},
{(const void*)f4557, "stop.js:35 dim15"},
{(const void*)w4619, "form3.js:102 function"},
{(const void*)w4668, "form3.js:127 function"},
{(const void*)f4736, "houses.js:16 ds"},
{(const void*)f4782, "lineup.js:10 lamps2"},
{(const void*)f4794, "loose.js:32 hash3"},
{(const void*)f4875, "meet.js:93 on14"},
{(const void*)f4905, "gate.js:26 col"},
{(const void*)f4962, "skyline.js:12 horizon"},
{(const void*)f5009, "skin.js:10 at19"},
{(const void*)f5033, "skin.js:22 smooth3"},
{(const void*)w5075, "solid.js:19 function"},
{(const void*)w5155, "solid.js:76 plan"},
{(const void*)f5178, "solid.js:82 of4"},
{(const void*)w5191, "solid.js:88 function"},
{(const void*)f5273, "out.js:73 over21"},
{(const void*)f5313, "pits.js:6 pits"},
{(const void*)f5366, "scene.js:208 leg2"},
{(const void*)w5432, "rival.js:14 function"},
{(const void*)f5437, "together.js:12 theirs"},
{(const void*)f5456, "rivals.js:45 field4"},
{(const void*)f5474, "stage.js:13 bubble2"},
{(const void*)w5490, "board.js:53 curve5"},
{(const void*)w5689, "story.js:573 function"},
{(const void*)f5697, "story.js:531 ctx"}, {(const void*)w5697, "story.js:531 ctx"},
{(const void*)w5714, "story.js:588 standing"},
{(const void*)w5756, "careerroad.js:66 function"},
{(const void*)f5764, "career.js:20 rnd4"},
{(const void*)f5765, "career.js:75 useCars2"},
{(const void*)f5861, "career.js:520 job"},
{(const void*)w6056, "shoprudy.js:34 function"},
{(const void*)w6075, "shoprudy.js:40 function"},
{(const void*)w6171, "shopollie.js:65 function"},
{(const void*)w6185, "shopollie.js:72 function"},
{(const void*)w6199, "shopollie.js:92 function"},
{(const void*)f6275, "shophome.js:13 plan8"}, {(const void*)w6275, "shophome.js:13 plan8"},
{(const void*)w6327, "shophome.js:68 function"},
{(const void*)w6343, "shophome.js:114 function"},
{(const void*)w6364, "shopshed.js:121 at"},
{(const void*)f6538, "shoppaint.js:32 sheet10"}, {(const void*)w6538, "shoppaint.js:32 sheet10"},
{(const void*)f6696, "shopdeal.js:84 hand2"},
{(const void*)f6793, "storyart.js:153 CRASH2"},
{(const void*)w6798, "storyart.js:153 function"},
{(const void*)f6807, "careerfield.js:12 near14"},
{(const void*)w6868, "main.js:361 function"},
{(const void*)w6956, "units.js:17 set"},
{(const void*)w7002, "draw.js:109 metric"},
{(const void*)f7005, "draw.js:118 c2"},
{(const void*)w7080, "draw.js:255 function"},
{(const void*)w7105, "draw.js:291 draw"},
{(const void*)w7395, "dials.js:85 lin"},
{(const void*)w7460, "dials.js:175 back"},
{(const void*)w7844, "report.js:42 function"},
{(const void*)w7974, "paint.js:84 draw"},
{(const void*)w8257, "traffic.js:357 back"},
{(const void*)w8365, "traffic.js:544 head"},
{(const void*)w8377, "traffic.js:570 crowd"},
{(const void*)w8746, "young.js:190 draw"},
{(const void*)w8813, "bikes.js:13 function"},
{(const void*)w8954, "icons.js:174 rear"},
{(const void*)f8970, "icons.js:364 box11"},
{(const void*)w9091, "cars2.js:246 dash"},
{(const void*)w9136, "hoods.js:7 swell"},
{(const void*)w9155, "hoods.js:31 plain"},
{(const void*)f9175, "hoods.js:64 D11"},
{(const void*)w9276, "young.js:15 door"},
{(const void*)w9554, "germanchurches.js:62 function"},
{(const void*)w9589, "germanydom.js:56 function"},
{(const void*)w9638, "peoples.js:22 moneyAt"},
{(const void*)w9648, "pumproofs.js:13 brickOf"},
{(const void*)w9652, "pumproofs.js:20 h"},
{(const void*)w9671, "pumproofs.js:39 topAhead"},
{(const void*)w9686, "pumproofs.js:40 function"},
{(const void*)f9786, "alpsview.js:51 p"},
{(const void*)w9849, "alpsview.js:145 snowman"},
{(const void*)w9859, "alpsview.js:154 villagers"},
{(const void*)w9861, "alpsview.js:156 busstop"},
{(const void*)w9975, "germanyland.js:15 port"},
{(const void*)w10047, "germanyland.js:172 function"},
{(const void*)w10106, "germanylittles.js:54 hayracks"},
{(const void*)w10231, "roadside.js:55 function"},
{(const void*)w10275, "openland.js:15 cell"},
{(const void*)w10280, "openland.js:30 solids"},
{(const void*)w10300, "townside.js:24 constructor"},
{(const void*)f10350, "townside.js:85 zf"},
{(const void*)f10391, "roadfine.js:40 at19"},
{(const void*)w10623, "roadsolid.js:51 where"},
{(const void*)w10647, "roadroom.js:40 function"},
{(const void*)w10682, "roadhand.js:44 stays_"},
{(const void*)w10698, "roadhand.js:76 band"},
{(const void*)w10813, "traffic.js:83 function"},
{(const void*)w10821, "traffic.js:102 function"},
{(const void*)w10835, "traffic.js:140 function"},
{(const void*)w10904, "roadage.js:76 function"},
{(const void*)w10966, "roadage.js:161 function"},
{(const void*)w11042, "figure.js:63 trumpet"},
{(const void*)w11052, "figure.js:73 shrug"},
{(const void*)w11174, "roadbeasts.js:41 eye3"},
{(const void*)w11187, "moonsuit.js:20 outfit"},
{(const void*)w11344, "restplace.js:62 reach4"},
{(const void*)w11387, "stationrest.js:25 seats2"},
{(const void*)g11467, "stationplays.js:111 function"}, {(const void*)w11467, "stationplays.js:111 function"},
{(const void*)w11533, "stationlife.js:71 constructor"},
{(const void*)w11576, "stationlife.js:110 function"},
{(const void*)w11623, "stationlife.js:177 function"},
{(const void*)w11628, "stationlife.js:178 function"},
{(const void*)w11816, "shopwrecks.js:1 pen"},
{(const void*)w11822, "shopwrecks.js:1 starSide"},
{(const void*)w11859, "shopthings.js:1 lamp"},
{(const void*)w11949, "leaf.js:5 size"},
{(const void*)w11992, "clouds.js:194 ink"},
{(const void*)w12017, "weather.js:97 news"},
{(const void*)w12060, "wild.js:23 LANDSCAPE"},
{(const void*)w12082, "wild.js:70 tiles"},
{(const void*)w12112, "wild.js:119 function"},
{(const void*)f12127, "wild.js:145 xAt"},
{(const void*)w12144, "weatherview.js:39 blade"},
{(const void*)w12208, "shopthings.js:22 in"},
{(const void*)w12278, "shopthings.js:118 function"},
{(const void*)w12306, "shopwrecks.js:4 rng"},
{(const void*)w12364, "outside.js:10 function"},
{(const void*)f12377, "cropforms.js:9 r4"},
{(const void*)w12413, "roaddust.js:58 step_"},
{(const void*)w12487, "stills.js:23 old"},
{(const void*)w12638, "alpsvillage.js:6 at7"},
{(const void*)f12667, "alpsvillage.js:50 h4"},
{(const void*)w12799, "alpslittles.js:49 cowfight"},
{(const void*)w12908, "nevadaview.js:95 dusk2"},
{(const void*)w12915, "nevadaview.js:162 function"},
{(const void*)w12935, "nevadaview.js:218 function"},
{(const void*)w12980, "nevadaview.js:277 tortoise"},
{(const void*)w13049, "nevadaland.js:26 stem"},
{(const void*)w13089, "nevadaland.js:147 function"},
{(const void*)w13097, "nevadaland.js:181 function"},
{(const void*)w13124, "nevadaregions.js:60 species"},
{(const void*)w13237, "nevadasights.js:96 function"},
{(const void*)w13241, "nevadasights.js:102 huntlodge"},
{(const void*)f13274, "nevadasights.js:137 y"},
{(const void*)f13486, "nevadacity.js:65 at19"},
{(const void*)w13527, "nevada.js:27 species"},
{(const void*)w13530, "nevada.js:38 function"},
{(const void*)w13544, "africaplants.js:8 far4"},
{(const void*)w13606, "africahouses.js:10 spot"},
{(const void*)w13683, "africalittles.js:65 function"},
{(const void*)w13696, "africalittles.js:76 function"},
{(const void*)w13780, "africaview.js:60 pitch"},
{(const void*)w13812, "africaview.js:154 function"},
{(const void*)w13899, "africamarket.js:41 function"},
{(const void*)w13918, "africamarket.js:82 function"},
{(const void*)w14001, "asiaview.js:214 cone4"},
{(const void*)w14062, "asiaview.js:343 rear"},
{(const void*)w14143, "asiaplaces.js:140 function"},
{(const void*)w14285, "africaplaces.js:146 boma"},
{(const void*)w14305, "africaplaces.js:166 function"},
{(const void*)w14316, "africaplaces.js:182 wonderhouse"},
{(const void*)w14374, "africa.js:16 dunes"},
{(const void*)w14577, "floridaview.js:30 sabal"},
{(const void*)w14636, "floridaview.js:184 function"},
{(const void*)w14703, "floridaview.js:261 evac"},
{(const void*)w14764, "floridaplaces.js:29 function"},
{(const void*)w14885, "floridaplaces.js:242 minigolf"},
{(const void*)w14962, "floridacity.js:58 regions8"},
{(const void*)w15049, "moonplace.js:12 function"},
{(const void*)w15144, "moontown.js:40 function"},
{(const void*)w15176, "moontown.js:73 lamp5"},
{(const void*)w15186, "moontown.js:86 slide"},
{(const void*)w15319, "moonlockview.js:25 function"},
{(const void*)w15331, "moonlockview.js:64 ROOF3"},
{(const void*)w15350, "moonlockview.js:125 function"},
{(const void*)f15367, "moonsights.js:25 x"},
{(const void*)f15558, "japankit.js:85 sw"},
{(const void*)f15561, "japankit.js:91 X"},
{(const void*)w15665, "japansights.js:8 crowd3"},
{(const void*)w15671, "japansights.js:14 pole2"},
{(const void*)w15713, "japanplaces.js:47 bamboogrove"},
{(const void*)w15785, "japanlittles.js:31 diamond"},
{(const void*)w15808, "japanlittles.js:62 granny"},
{(const void*)w15895, "japanlittles.js:148 shovellers"},
{(const void*)w16117, "stand.js:7 function"},
{(const void*)f16147, "roofs.js:47 b"},
{(const void*)f16163, "roofs.js:70 head6"},
{(const void*)w16252, "borewall.js:4 dim9"},
{(const void*)w16312, "sites.js:81 banyan"},
{(const void*)w16316, "sites.js:92 tank"},
{(const void*)w16321, "sites.js:100 scaffold"},
{(const void*)w16368, "sites.js:148 cart"},
{(const void*)w16483, "close.js:19 function"},
{(const void*)f16528, "moon.js:46 pt"}, {(const void*)w16528, "moon.js:46 pt"},
{(const void*)w16561, "moon.js:74 function"},
{(const void*)w16605, "moon.js:114 function"},
{(const void*)w16687, "moon.js:158 function"},
{(const void*)f16710, "moon.js:166 P15"},
{(const void*)w16762, "moon.js:235 function"},
{(const void*)w16798, "form3.js:92 without3"},
{(const void*)w16857, "lineup.js:34 step"},
{(const void*)w16908, "tokyo.js:12 cuts"},
{(const void*)w16909, "tokyo.js:12 function"},
{(const void*)w16959, "scene.js:60 right"},
{(const void*)w17022, "scene.js:181 frost"},
{(const void*)w17116, "scene.js:258 rills"},
{(const void*)w17140, "scene.js:283 function"},
{(const void*)w17287, "scene.js:472 footAt"},
{(const void*)g17297, "sky.js:14 making"}, {(const void*)w17297, "sky.js:14 making"},
{(const void*)w17346, "pen.js:37 function"},
{(const void*)f17358, "pen.js:50 e"},
{(const void*)w17430, "out.js:65 function"},
{(const void*)w17489, "mirror.js:32 function"},
{(const void*)w17545, "moonview.js:10 function"},
{(const void*)w17595, "folk.js:26 function"},
{(const void*)w17626, "rubber.js:10 step"},
{(const void*)f17699, "rear.js:40 edge8"},
{(const void*)w17764, "view.js:80 function"},
{(const void*)w17782, "view.js:92 tone"},
{(const void*)w17855, "cab.js:28 css"},
{(const void*)w17920, "glass.js:95 function"},
{(const void*)w17969, "scene.js:136 thumb"},
{(const void*)w17973, "scene.js:140 hot"},
{(const void*)w17986, "scene.js:153 sit"},
{(const void*)w18027, "scene.js:331 settles"},
{(const void*)w18070, "scene.js:520 laid"},
{(const void*)w18134, "crash.js:33 function"},
{(const void*)w18184, "ride.js:31 there"},
{(const void*)w18190, "ride.js:51 clocks"},
{(const void*)w18224, "strip.js:23 function"},
{(const void*)w18240, "strip.js:53 function"},
{(const void*)w18247, "strip.js:92 above"},
{(const void*)w18386, "together.js:17 asked4"},
{(const void*)w18560, "evening.js:99 function"},
{(const void*)w18661, "crowd.js:278 function"},
{(const void*)w18670, "crowd.js:293 beds"},
{(const void*)w18874, "surroundlife.js:206 warm15"},
{(const void*)w18897, "surroundlife.js:211 function"},
{(const void*)w18930, "surround.js:61 function"},
{(const void*)w18974, "surround.js:107 function"},
{(const void*)w19039, "surround.js:165 function"},
{(const void*)w19108, "surround.js:259 signs"},
{(const void*)w19160, "station.js:92 pump"},
{(const void*)w19167, "station.js:112 C7"},
{(const void*)w19308, "announcer.js:67 function"},
{(const void*)w19329, "announcer.js:82 function"},
{(const void*)w19373, "announcer.js:122 figures"},
{(const void*)w19594, "board.js:40 function"},
{(const void*)f19637, "roaddock.js:56 eye5"},
{(const void*)w19709, "reins.js:43 tail"},
{(const void*)w19749, "jolt.js:17 fresh"},
{(const void*)w19847, "tour.js:216 above"},
{(const void*)f19903, "tour.js:312 put7"},
{(const void*)w19936, "jpg.js:42 wave"},
{(const void*)w20064, "news.js:11 function"},
{(const void*)w20103, "heat.js:37 function"},
{(const void*)w20181, "story.js:92 ask"},
{(const void*)w20198, "story.js:120 then"},
{(const void*)w20217, "story.js:151 none"},
{(const void*)w20248, "story.js:220 ask"},
{(const void*)w20346, "story.js:371 log"},
{(const void*)w20449, "career.js:17 sec5"},
{(const void*)w20460, "career.js:81 useNames"},
{(const void*)w20474, "career.js:115 grown5"},
{(const void*)w20537, "career.js:251 own8"},
{(const void*)w20574, "career.js:322 function"},
{(const void*)w20601, "career.js:412 sellerOf"},
{(const void*)w20636, "career.js:491 ok"},
{(const void*)w20675, "career.js:501 title"},
{(const void*)w20727, "career.js:558 function"},
{(const void*)w20735, "career.js:564 function"},
{(const void*)w20858, "career.js:901 renamed"},
{(const void*)w20902, "career.js:974 function"},
{(const void*)w20967, "career.js:1026 function"},
{(const void*)w20983, "career.js:1036 rented"},
{(const void*)w21037, "career.js:1074 lose"},
{(const void*)w21223, "shopmarta.js:45 function"},
{(const void*)w21238, "shopway.js:21 constructor"},
{(const void*)w21350, "shopollie.js:105 function"},
{(const void*)w21395, "shopollie.js:177 function"},
{(const void*)w21399, "shopollie.js:177 function"},
{(const void*)w21551, "shophome.js:31 chest2"},
{(const void*)w21555, "shophome.js:33 function"},
{(const void*)w21576, "shophome.js:88 function"},
{(const void*)w21755, "shopshed.js:113 brought"},
{(const void*)w21798, "shoppaint.js:8 rgb11"},
{(const void*)w21811, "shopacts.js:60 arch3"},
{(const void*)w21831, "shoplines.js:37 about"},
{(const void*)w21844, "shoplife.js:20 function"},
{(const void*)w21936, "shoplife.js:48 function"},
{(const void*)w22014, "shopsound.js:31 put7"},
{(const void*)w22088, "shop.js:61 function"},
{(const void*)w22120, "shop.js:93 function"},
{(const void*)w22175, "shopview.js:35 function"},
{(const void*)w22372, "firstplaces.js:117 function"},
{(const void*)w22377, "firstplaces.js:119 lamps"},
{(const void*)w22476, "firstevening.js:148 function"},
{(const void*)w22483, "firstevening.js:163 mug"},
{(const void*)w22590, "tin.js:115 held"},
{(const void*)w22772, "weekcard.js:146 function"},
{(const void*)w22818, "weekcard.js:178 function"},
{(const void*)w22861, "weekcard.js:212 lamp"},
{(const void*)w22981, "storyart.js:102 chalkout"},
{(const void*)w23035, "storyart.js:131 function"},
{(const void*)w23049, "storyart.js:135 lineday"},
{(const void*)w23060, "storyart.js:139 inspect"},
{(const void*)w23127, "storyart.js:181 function"},
{(const void*)w23177, "storyart.js:197 live"},
{(const void*)w23223, "storyart.js:214 function"},
{(const void*)w23291, "storyart.js:255 talk"},
{(const void*)w23343, "roadpages.js:27 field"},
{(const void*)w23620, "careerview.js:189 function"},
{(const void*)w23621, "careerview.js:192 function"},
{(const void*)w23653, "careerview.js:216 function"},
{(const void*)w23722, "storyvoice.js:15 constructor"},
{(const void*)w23770, "main.js:92 racing"},
{(const void*)w23826, "main.js:252 function"},
{(const void*)w23883, "main.js:301 aUp"},
{(const void*)w23914, "main.js:315 function"},
{(const void*)w24009, "main.js:417 driver"},
{(const void*)w24067, "main.js:458 function"},
{(const void*)w24173, "main.js:553 race"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
